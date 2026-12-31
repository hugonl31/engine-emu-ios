#include "game.hpp"
// function 9834
Value w31(const Call& c) { (void)c;   const Value side7_7813 = c.fn->held_()[0]; const Value X_7812 = c.fn->held_()[1];  Value q2_7814 = c[0]; 
return Value((equal(get(q2_7814, NM(115), SITE(257)), side7_7813) && (std::fabs((num(get(q2_7814, NM(114), SITE(258))) - num(X_7812))) < 7.0)));
}
// one 9971
Value f37(Value w_7867, Value c2_7868, double f3_7869, double j_7870, Value side7_7871, Value time_7872, Value a2_7873, Value b_7874, Value q2_7875, Value out10_7876, Value built3_7877) { Globals& G = *now_; 
Value T5_7879 = ({ const Value t452[] = {c2_7868}; call(G.townOf_390, undefined, t452, uint32_t(1)); }); double s0_7880 = (f3_7869 * G.FIELD2_379); double L3_7881 = (50.0 + (110.0 * Jpow(num(f38(0.0, w_7867, side7_7871, f3_7869, j_7870)), 2.0))); double x02_7882 = ((s0_7880 + ({ double t453 = G.FIELD2_379; (t453 * num(f38(1.0, w_7867, side7_7871, f3_7869, j_7870))); })) - (L3_7881 / 2.0)); double x12_7883 = (x02_7882 + L3_7881);
if ((less(Value(x12_7883), a2_7873, 0) || less(Value(x02_7882), b_7874, 1))) {
return undefined;
}
if (truthy(({ const Value t460 = ({ const Value t454 = T5_7879; !truthy(t454) ? t454 : Value((less(Value(x02_7882), add(get(T5_7879, NM(78), SITE(353)), Value(8.0)), 0) || (x12_7883 > (num(get(T5_7879, NM(76), SITE(354))) - 8.0)))); }); truthy(t460) ? t460 : Value((!truthy(({ Value t456; t456 = ({ const Value t457 = T5_7879; if (t457.none()) goto L455; get(t457, NM(125), SITE(355)); }); L455: t456; })) && !truthy(({ const Value t458 = built3_7877; ({ const Value t459[] = {Value(function(w39, "", 1, {Value(x02_7882), Value(x12_7883)}, 2))}; invoke(t458, NM(56), SITE(356), t459, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t462 = less(side7_7871, Value(0.0), 1); !t462 ? Value(t462) : ({ const Value t461[] = {w_7867, Value(x02_7882), Value(x12_7883)}; call(G.placeNear_388, undefined, t461, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t463(({ const Value t464 = w_7867; ({ const Value t465[] = {Value((x02_7882 - 150.0)), Value((x12_7883 + 150.0))}; invoke(t464, NM(75), SITE(357), t465, uint32_t(2)); }); })); t463.next();) { Value i_7902 = t463.now();
{
if ((((((equal(get(i_7902, NM(57), SITE(358)), TX(65)) || equal(get(i_7902, NM(57), SITE(359)), TX(48))) || equal(get(i_7902, NM(57), SITE(360)), TX(49))) || equal(get(i_7902, NM(57), SITE(361)), TX(66))) && less(get(i_7902, NM(78), SITE(362)), Value((x12_7883 + 6.0)), 0)) && less(({ const Value t468 = get(i_7902, NM(76), SITE(363)); !t468.none() ? t468 : ({ Value t467 = get(i_7902, NM(78), SITE(364)); add(t467, ({ const Value t466 = get(i_7902, NM(59), SITE(365)); truthy(t466) ? t466 : Value(0.0); })); }); }), Value((x02_7882 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7884 = f38(2.0, w_7867, side7_7871, f3_7869, j_7870); bool front6_7885 = less(f38(3.0, w_7867, side7_7871, f3_7869, j_7870), Value(0.5), 0); double id_7886 = (((f3_7869 * 16.0) + j_7870) + (less(side7_7871, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7887 = std::floor(({ Value t469 = f38(4.0, w_7867, side7_7871, f3_7869, j_7870); (num(t469) * G.KINDS_378); })); bool kid3_7888 = (Jmod(n3_7887, 8.0) == 7.0);


if (less(what_7884, Value(0.2), 0)) {
{
double X2_7911 = (x02_7882 + (L3_7881 * num(f38(5.0, w_7867, side7_7871, f3_7869, j_7870))));
if ((less(Value(X2_7911), a2_7873, 0) || less(Value(X2_7911), b_7874, 1))) {
return undefined;
}
bool pair3_7912 = less(f38(6.0, w_7867, side7_7871, f3_7869, j_7870), Value(0.62), 0); Value m4_7913 = f38(7.0, w_7867, side7_7871, f3_7869, j_7870);
(void)f41(X2_7911, m4_7913, made(SHAPE(4), {(pair3_7912 ? TX(67) : ({ Value t470 = listed({TX(68), TX(69), TX(70)}); element(t470, double(i32((num(f38(8.0, w_7867, side7_7871, f3_7869, j_7870)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875);
if (pair3_7912) {
(void)f41((X2_7911 + 0.95), m4_7913, made(SHAPE(5), {TX(69), Value((-1.0)), Value(({ double t471 = ((n3_7887 + 3.0) + double(i32((num(f38(9.0, w_7867, side7_7871, f3_7869, j_7870)) * 9.0)) | i32(0.0))); Jmod(t471, G.KINDS_378); })), Value((id_7886 + 0.5))}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875);
}
return undefined;
}
}
Value v_7891 = (kid3_7888 ? Value(1.15) : ({ const Value t472[] = {Value(1.05), Value(1.6), f38(5.0, w_7867, side7_7871, f3_7869, j_7870)}; call(G.mix3_257, undefined, t472, uint32_t(3)); })); double trip4_7892 = (L3_7881 / num(v_7891)); double u_7893 = Jmod(({ double t473 = (num(time_7872) / trip4_7892); (t473 + (num(f38(6.0, w_7867, side7_7871, f3_7869, j_7870)) * 2.0)); }), 2.0); double dir_7894 = ((u_7893 < 1.0) ? 1.0 : (-1.0)); double k_7895 = ((u_7893 < 1.0) ? u_7893 : (2.0 - u_7893)); double X_7896 = (x02_7882 + (L3_7881 * k_7895));
if ((less(Value(X_7896), a2_7873, 0) || less(Value(X_7896), b_7874, 1))) {
return undefined;
}
double kk_7897 = (kid3_7888 ? 0.66 : 1.0); Value m3_7898 = f38(8.0, w_7867, side7_7871, f3_7869, j_7870); double walk6_7899 = ((((Jmod(u_7893, 1.0) * L3_7881) / (0.72 * kk_7897)) * M_PI) + (num(f38(9.0, w_7867, side7_7871, f3_7869, j_7870)) * 6.0));
(void)f41(X_7896, m3_7898, made(SHAPE(6), {Value(dir_7894), Value(walk6_7899), TX(71)}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875);
if (less(what_7884, Value(0.86), 1)) {
(void)({ Value t474 = (less(m3_7898, Value(0.5), 1) ? Value((num(m3_7898) - 0.17)) : add(m3_7898, Value(0.17))); f41((X_7896 - (dir_7894 * 0.25)), t474, made(SHAPE(7), {Value(dir_7894), Value((walk6_7899 + 1.1)), TX(71), Value(Jmod((n3_7887 + 5.0), G.KINDS_378)), Value((id_7886 + 0.5))}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875); });
}
return undefined;
}
// at15 9980
double f40(double X2_7903, Value m4_7904, Value w_7867, Value side7_7871, bool front6_7885, Value q2_7875) { Globals& G = *now_; 
Value S37_7905 = ({ const Value t476 = w_7867; ({ const Value t477[] = {Value(X2_7903)}; invoke(t476, NM(147), SITE(369), t477, uint32_t(1)); }); }); double k2_7906 = (less(side7_7871, Value(0.0), 0) ? (num(({ const Value t478[] = {S37_7905}; call(G.farOf_275, undefined, t478, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t479[] = {S37_7905}; call(G.nearOf_274, undefined, t479, uint32_t(1)); }))));
return (front6_7885 ? (truthy(get(q2_7875, NM(136), SITE(370))) ? ((k2_7906 + 7.2) + (2.9 * num(m4_7904))) : Jmax((k2_7906 + 2.0), (27.4 - (3.2 * num(m4_7904))))) : ((k2_7906 + 1.5) + (4.2 * num(m4_7904))));
}
// h4 10019
Value f47(double e_7938, Value w_7921, Value side7_7935, Box* i_7929) { Globals& G = *now_; 
return ({ const Value t538[] = {get(w_7921, NM(137), SITE(412)), Value(((5600.0 + e_7938) + (less(side7_7935, Value(0.0), 1) ? 40.0 : 0.0))), i_7929->v}; call(G.hash_260, undefined, t538, uint32_t(3)); });
}
// P15 10727
Value f99(double a2_8304, double b_8305, Value x_8292, double ax2_8297, double w_8296, Box* nx_8299, double z_8295, Value y_8293, double ay2_8298, Box* ny_8300) { 
return listed({({ Value t1044 = add(x_8292, Value(((ax2_8297 * a2_8304) * w_8296))); add(t1044, Value(((num(nx_8299->v) * b_8305) * z_8295))); }), ({ Value t1045 = add(y_8293, Value(((ay2_8298 * a2_8304) * w_8296))); add(t1045, Value(((num(ny_8300->v) * b_8305) * z_8295))); })});
}
// set8 10895
Value f107(Value k_8410, Value q2_8411, Value c2_8402, Value was_8405) { 
if (truthy(({ const Value t1110 = get(get(global(NM(51), SITE(780)), NM(235), SITE(781)), NM(236), SITE(782)); ({ const Value t1111[] = {c2_8402, k_8410}; invoke(t1110, NM(237), SITE(783), t1111, uint32_t(2)); }); }))) {
(void)({ const Value t1112 = element(c2_8402, k_8410); put(was_8405, k_8410, t1112); t1112; });
}
(void)({ const Value t1113 = q2_8411; put(c2_8402, k_8410, t1113); t1113; });
return undefined;
}
// function 13203
Value w228(const Call& c) { Globals& G = *now_; (void)c;   const Value world_9349 = c.fn->held_()[0]; const Value dom_9360 = c.fn->held_()[1]; const Value c2_9357 = c.fn->held_()[2];  Value a2_9373 = c[0]; Value b_9374 = c[1]; 
return Value(({ Value t2821 = f226(1.0, ({ const Value t2817 = G.NAMES3_565; ({ const Value t2818[] = {a2_9373}; invoke(t2817, NM(383), SITE(1852), t2818, uint32_t(1)); }); }), world_9349, dom_9360, c2_9357); (num(t2821) - num(f226(1.0, ({ const Value t2819 = G.NAMES3_565; ({ const Value t2820[] = {b_9374}; invoke(t2819, NM(383), SITE(1853), t2820, uint32_t(1)); }); }), world_9349, dom_9360, c2_9357))); }));
}
// function 20595
Value w349(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; const Value a2_10372 = c.fn->held_()[1]; const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10374 = c[0]; 
return Value(std::fabs(num(element(f337(add(a2_10372, u_10374), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// owner 20409
Value f431(Value j_10616, Value key7_10617, Box* owners_10132, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { 
return ({ Value t5448 = add(j_10616, key7_10617); f394(owners_10132->v, t5448, Value(function(w432, "", 0, {j_10616, key7_10617, Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0)}, 2)), 900.0); });
}
// made4 20876
Value f448(Value s2_10681, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value c2_10682 = f436(s2_10681, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value l_10683 = get(c2_10682, NM(492), SITE(3607)); double x_10684 = (num(s2_10681) - num(get(c2_10682, NM(129), SITE(3608))));
double i_10685 = (num(lengthOf(l_10683, SITE(3609))) - 1.0);
while (((i_10685 > 0.0) && less(get(element(l_10683, i_10685), NM(7), SITE(3610)), Value(x_10684), 1))) {
(i_10685 = (i_10685 - 1.0));
}
return ({ const Value t5547 = get(element(l_10683, i_10685), NM(67), SITE(3611)); truthy(t5547) ? t5547 : (equal(get(element(l_10683, i_10685), NM(65), SITE(3612)), TX(227)) ? TX(227) : TX(30)); });
}
Value w448(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f448(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 21525
Value w509(const Call& c) { (void)c;     Value v_11087 = c[0]; 
return Value((num(v_11087) * 0.84));
}
// function 25886
Value w575(const Call& c) { (void)c;     Value t_11729 = c[0]; 
return ({ const Value t7225 = t_11729; invoke(t7225, NM(611), SITE(4591), nullptr, uint32_t(0)); });
}
// function 26421
Value w633(const Call& c) { (void)c;     Value h4_12098 = c[0]; 
return ({ const Value t8033[] = {h4_12098, Value(16.0)}; call(global(NM(687), SITE(5177)), undefined, t8033, uint32_t(2)); });
}
// function 26668
Value w653(const Call& c) { (void)c;   const Value g_12193 = c.fn->held_()[0]; const Value l_12194 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value h4_12195 = c[0]; Value n3_12196 = c[1]; 
return ({ const Value t8367 = g_12193; ({ const Value t8368[] = {Value((num(n3_12196) / (num(lengthOf(l_12194, SITE(5438))) - 1.0))), ({ const Value t8369[] = {h4_12195}; call(tone3_12027, undefined, t8369, uint32_t(1)); })}; invoke(t8367, NM(45), SITE(5439), t8368, uint32_t(2)); }); });
}
// ratchet 34030
Value w852(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11972 = listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.012))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.008))})}); f796(t11972, 0.034, ({ const Value t11971[] = {TX(84)}; call(tint4_13327, undefined, t11971, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11974 = listed({listed({add(x_13335, Value(0.05)), add(y_13336, Value(0.006))}), listed({add(x_13335, Value(0.17)), add(y_13336, Value(0.028))})}); f796(t11974, 0.02, ({ const Value t11973[] = {TX(726)}; call(tint4_13327, undefined, t11973, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11975[] = {add(x_13335, Value(0.185)), add(y_13336, Value(0.032)), Value(0.026), ({ const Value t11976[] = {TX(725)}; call(tint4_13327, undefined, t11976, uint32_t(1)); })}; call(disc_13331, undefined, t11975, uint32_t(4)); });
return undefined;
}
// function 37250
Value w984(const Call& c) { (void)c;   Box* day17_14345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_14346 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_14343 = c.fn->held_()[2]; const bool dry6_14344 = truthy(c.fn->held_()[3]);  Value d_14347 = c[0]; 
if ((!equal(d_14347, day17_14345->v) || !truthy(was_14346->v))) {
{
(void)(day17_14345->v = d_14347);
(void)(was_14346->v = f982(({ const Value t15774[] = {d_14347}; call(q2_14343, undefined, t15774, uint32_t(1)); }), Value(dry6_14344)));
}
}
return was_14346->v;
}
// drumPump 38854
Value f1052(Value K_14779, Value B13_14780, Value T5_14781, double x_14782, double n3_14783, Value filling_14784) { 
Value P15_14785 = get(T5_14781, NM(794), SITE(10981));
(void)({ const Value t16851 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t16852[] = {Value(function(w1053, "", 2, {P15_14785, filling_14784, K_14779, Value(n3_14783), B13_14780, Value(x_14782)}, 2))}; invoke(t16851, NM(21), SITE(10982), t16852, uint32_t(1)); }); });
return undefined;
}
// function 38982
Value w1075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_14870 = c.fn->held_()[0];  const Value t17058 = listOf(c[0]); Value x_14907 = element(t17058, 0.0); Value y_14908 = element(t17058, 1.0); Value q2_14909 = c[1]; 
return ({ const Value t17059 = c2_14870; const Value t17060 = element(t17059, (truthy(q2_14909) ? TX(116) : TX(117))); ({ const Value t17061[] = {({ const Value t17062 = self; ({ const Value t17063[] = {x_14907}; invoke(t17062, NM(114), SITE(11122), t17063, uint32_t(1)); }); }), ({ const Value t17064 = self; ({ const Value t17065[] = {y_14908}; invoke(t17064, NM(271), SITE(11123), t17065, uint32_t(1)); }); })}; call(t17060, t17059, t17061, uint32_t(2)); }); });
}
// function 40770
static Sleeper g1245(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15516 = c[0]; 
Value c2_15517 = listed({({ const Value t19341 = S37_15516; ({ const Value t19342[] = {TX(1338), Value((num(get(S37_15516, NM(7), SITE(12539))) - 0.7)), add(get(S37_15516, NM(139), SITE(12540)), Value(0.05))}; invoke(t19341, NM(684), SITE(12541), t19342, uint32_t(3)); }); }), ({ const Value t19343 = S37_15516; ({ const Value t19344[] = {TX(1338), add(get(S37_15516, NM(7), SITE(12542)), Value(0.7)), add(get(S37_15516, NM(139), SITE(12543)), Value(0.05)), made(SHAPE(238), {TX(1165)})}; invoke(t19343, NM(684), SITE(12544), t19344, uint32_t(4)); }); })}); Value l_15518 = ({ const Value t19345[] = {S37_15516, Value(function(w1246, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1475, undefined, t19345, uint32_t(3)); });
(void)(co_await Each{({ const Value t19346 = S37_15516; ({ const Value t19347[] = {({ const Value t19348 = element(l_15518, 1.0); ({ const Value t19349[] = {Value((num(get(S37_15516, NM(7), SITE(12545))) - 0.7)), get(S37_15516, NM(139), SITE(12546))}; invoke(t19348, NM(1062), SITE(12547), t19349, uint32_t(2)); }); }), ({ const Value t19350 = element(l_15518, 0.0); ({ const Value t19351[] = {add(get(S37_15516, NM(7), SITE(12548)), Value(0.7)), get(S37_15516, NM(139), SITE(12549))}; invoke(t19350, NM(1062), SITE(12550), t19351, uint32_t(2)); }); })}; invoke(t19346, NM(300), SITE(12551), t19347, uint32_t(2)); }); })});
(void)({ const Value t19352 = l_15518; ({ const Value t19353[] = {Value(function(w1247, "", 1, {}, 2))}; invoke(t19352, NM(21), SITE(12552), t19353, uint32_t(1)); }); });
{ double i_15521 = 0.0;
for (; (i_15521 < 6.0); (i_15521 = (i_15521 + 1.0))) {
{

(void)(co_await Each{({ const Value t19355 = S37_15516; ({ Arr* t19356 = array(1); spread(t19356, ({ const Value t19357 = l_15518; ({ const Value t19358[] = {Value(function(w1249, "", 1, {S37_15516}, 2))}; invoke(t19357, NM(16), SITE(12553), t19358, uint32_t(1)); }); })); const Value t19356r = invoke(t19355, NM(300), SITE(12554), t19356->a, uint32_t(t19356->n)); keep(t19356); t19356r; }); })});
if (truthy(({ const Value t19359 = S37_15516; ({ const Value t19360[] = {Value(0.2)}; invoke(t19359, NM(254), SITE(12555), t19360, uint32_t(1)); }); }))) {
(void)({ const Value t19361 = S37_15516; ({ const Value t19362[] = {TX(1339), Value((-26.0)), element(l_15518, 0.0)}; invoke(t19361, NM(1048), SITE(12556), t19362, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t19363 = l_15518; ({ const Value t19364[] = {Value(function(w1250, "", 1, {}, 2))}; invoke(t19363, NM(21), SITE(12557), t19364, uint32_t(1)); }); });
(void)({ const Value t19365 = c2_15517; ({ const Value t19366[] = {Value(function(w1251, "", 1, {}, 2))}; invoke(t19365, NM(21), SITE(12558), t19366, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19367 = S37_15516; ({ Arr* t19368 = array(1); spread(t19368, ({ const Value t19369 = l_15518; ({ const Value t19370[] = {Value(function(w1252, "", 1, {}, 2))}; invoke(t19369, NM(16), SITE(12559), t19370, uint32_t(1)); }); })); const Value t19368r = invoke(t19367, NM(300), SITE(12560), t19368->a, uint32_t(t19368->n)); keep(t19368); t19368r; }); })});
co_return undefined;
}
Value w1245(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1245(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41928
Value w1429(const Call& c) { (void)c;     Value a2_15910 = c[0]; 
(void)({ const double t21974 = 1.0; set(a2_15910, NM(145), Value(t21974), SITE(14324)); t21974; });
(void)({ const Value t21976 = ({ const Value t21975 = TX(361); set(a2_15910, NM(487), t21975, SITE(14325)); t21975; }); set(a2_15910, NM(144), t21976, SITE(14326)); t21976; });
(void)({ const Value t21977 = ({ 0.0; undefined; }); set(a2_15910, NM(58), t21977, SITE(14327)); t21977; });
return undefined;
}
// function 42195
Value w1442(const Call& c) { (void)c;     Value a2_15957 = c[0]; 
(void)({ const Value t22527 = TX(183); set(a2_15957, NM(58), t22527, SITE(14695)); t22527; });
(void)({ const Value t22528 = TX(714); set(a2_15957, NM(171), t22528, SITE(14696)); t22528; });
return undefined;
}
// function 42537
Value w1485(const Call& c) { (void)c;     Value a2_16035 = c[0]; 
return get(a2_16035, NM(1070), SITE(15177));
}
// function 42853
static Sleeper g1520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16132 = c.fn->held_()[0]; const Value i_16133 = c.fn->held_()[1]; const Value l_16128 = c.fn->held_()[2]; const Value S37_16126 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23723 = a2_16132; ({ const Value t23724[] = {Value(({ double t23725 = (num(get(G.WC_1448, NM(1005), SITE(15500))) - 1.1); (t23725 - (num(i_16133) * 0.75)); })), get(G.Z_1493, NM(367), SITE(15501))}; invoke(t23723, NM(1062), SITE(15502), t23724, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_16134 = lengthOf(({ const Value t23727 = l_16128; ({ const Value t23728[] = {Value(function(w1521, "", 1, {a2_16132}, 2))}; invoke(t23727, NM(53), SITE(15503), t23728, uint32_t(1)); }); }), SITE(15504));
if (!truthy(k_16134)) {
break;
}
(void)(co_await Each{({ const Value t23729 = a2_16132; ({ const Value t23730[] = {({ const Value t23731 = S37_16126; ({ const Value t23732[] = {TX(69), TX(1031), TX(68), TX(1273)}; invoke(t23731, NM(1063), SITE(15505), t23732, uint32_t(4)); }); }), ({ const Value t23733 = S37_16126; ({ const Value t23734[] = {Value(2.0), Value(4.0)}; invoke(t23733, NM(146), SITE(15506), t23734, uint32_t(2)); }); })}; invoke(t23729, NM(1066), SITE(15507), t23730, uint32_t(2)); }); })});
double to2_16135 = (({ double t23735 = (num(get(G.WC_1448, NM(1005), SITE(15508))) - 1.1); (t23735 - (num(k_16134) * 0.75)); }) + 0.75);
if (((to2_16135 - num(get(a2_16132, NM(7), SITE(15509)))) > 0.3)) {
(void)(co_await Each{({ const Value t23736 = a2_16132; ({ const Value t23737[] = {Value(to2_16135), get(G.Z_1493, NM(367), SITE(15510))}; invoke(t23736, NM(1062), SITE(15511), t23737, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t23738[] = {S37_16126, a2_16132, ({ const Value t23739 = S37_16126; ({ const Value t23740[] = {Value(9.0), Value(18.0)}; invoke(t23739, NM(146), SITE(15512), t23740, uint32_t(2)); }); })}; call(G.toilet_6620, undefined, t23738, uint32_t(3)); })});
(void)({ const bool t23741 = true; set(a2_16132, NM(1004), Value(t23741), SITE(15513)); t23741; });
(void)({ const Value t23742 = a2_16132; const Value t23744 = get(t23742, NM(7), SITE(15514)); const Value t23745 = add(t23744, Value(0.1)); set(t23742, NM(7), t23745, SITE(15515)); t23745; });
(void)(co_await Each{({ const Value t23746 = a2_16132; ({ const Value t23747[] = {add(get(a2_16132, NM(7), SITE(15516)), Value(0.8)), get(G.Z_1493, NM(142), SITE(15517))}; invoke(t23746, NM(1062), SITE(15518), t23747, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23748 = a2_16132; ({ const Value t23749[] = {Value(1.0)}; invoke(t23748, NM(581), SITE(15519), t23749, uint32_t(1)); }); })});
co_return undefined;
}
Value w1520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42951
Value w1535(const Call& c) { (void)c;   const Value S37_16166 = c.fn->held_()[0];  Value dx_16168 = c[0]; Value i_16169 = c[1]; 
Value a2_16170 = ({ const Value t23984 = S37_16166; ({ const Value t23985[] = {({ const Value t23986 = S37_16166; ({ const Value t23987[] = {TX(40), TX(995), TX(995)}; invoke(t23986, NM(1063), SITE(15660), t23987, uint32_t(3)); }); }), TX(13)}; invoke(t23984, NM(1064), SITE(15661), t23985, uint32_t(2)); }); });
(void)({ const Value t23988 = a2_16170; const Value t23990 = get(t23988, NM(7), SITE(15662)); const double t23991 = (num(t23990) - (num(i_16169) * 0.8)); set(t23988, NM(7), Value(t23991), SITE(15663)); t23991; });
(void)({ const Value t23992 = add(get(S37_16166, NM(7), SITE(15664)), dx_16168); set(a2_16170, NM(534), t23992, SITE(15665)); t23992; });
return a2_16170;
}
// function 43031
static Sleeper g1546(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_16201 = c.fn->held_()[0]; const Value p_16203 = c.fn->held_()[1];  
while (!truthy(get(a2_16201, NM(1070), SITE(15788)))) {
{
(void)({ const Value t24184 = ({ Value t24183 = get(a2_16201, NM(7), SITE(15789)); add(t24183, Value((num(get(a2_16201, NM(145), SITE(15790))) * 0.8))); }); set(p_16203, NM(7), t24184, SITE(15791)); t24184; });
(void)({ const Value t24185 = get(a2_16201, NM(145), SITE(15792)); set(p_16203, NM(145), t24185, SITE(15793)); t24185; });
(void)({ const Value t24186 = get(a2_16201, NM(1093), SITE(15794)); set(p_16203, NM(1093), t24186, SITE(15795)); t24186; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t24187 = true; set(p_16203, NM(1070), Value(t24187), SITE(15796)); t24187; });
co_return undefined;
}
Value w1546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43056
static Sleeper g1550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_16207 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_16205 = c.fn->held_()[1]; const Value b_16206 = c.fn->held_()[2];  
while (truthy(on13_16207->v)) {
{
(void)({ const Value t24235 = l_16205; ({ const Value t24236[] = {Value(function(w1551, "", 2, {b_16206}, 2))}; invoke(t24235, NM(21), SITE(15822), t24236, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 43821
static Sleeper g1631(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16461 = c[0]; Value a2_16462 = c[1]; Value b_16463 = c[2]; 
(void)(co_await Each{({ const Value t25835 = a2_16462; ({ const Value t25836[] = {({ Value t25838 = get(b_16463, NM(7), SITE(16859)); add(t25838, Value((({ Value t25837 = get(b_16463, NM(7), SITE(16860)); less(t25837, get(a2_16462, NM(7), SITE(16861)), 0); }) ? 0.5 : (-0.5)))); }), get(S37_16461, NM(139), SITE(16862))}; invoke(t25835, NM(1062), SITE(16863), t25836, uint32_t(2)); }); })});
(void)({ const double t25840 = (({ Value t25839 = get(b_16463, NM(7), SITE(16864)); less(t25839, get(a2_16462, NM(7), SITE(16865)), 0); }) ? (-1.0) : 1.0); set(a2_16462, NM(145), Value(t25840), SITE(16866)); t25840; });
(void)({ const double t25841 = 1.0; set(a2_16462, NM(673), Value(t25841), SITE(16867)); t25841; });
(void)({ const Value t25842 = TX(1252); set(a2_16462, NM(144), t25842, SITE(16868)); t25842; });
(void)({ const Value t25843[] = {S37_16461, a2_16462, b_16463}; call(G.wheel2_1499, undefined, t25843, uint32_t(3)); });
if (equal(get(get(S37_16461, NM(1071), SITE(16869)), NM(57), SITE(16870)), TX(42))) {
(void)(co_await Each{({ const Value t25844 = a2_16462; ({ const Value t25845[] = {Value(0.0), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25844, NM(581), SITE(16871), t25845, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t25846 = a2_16462; ({ const Value t25847[] = {made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25846, NM(476), SITE(16872), t25847, uint32_t(1)); }); })});
}
(void)({ const bool t25848 = true; set(b_16463, NM(1070), Value(t25848), SITE(16873)); t25848; });
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// high4 51224
double f1824(Value e_17964, Value plane2_17943, Value r_17930, Value f3_17865, double T1_17950) { 
return (truthy(plane2_17943) ? (({ Value t29962 = get(get(e_17964, NM(254), SITE(19619)), NM(1176), SITE(19620)); (num(t29962) - num(element(get(r_17930, NM(153), SITE(19621)), 0.0))); }) * num(f3_17865)) : T1_17950);
}
// blown 55114
Value f1880(Value p_18378, Value s2_18379) { Globals& G = *now_; if (missing(s2_18379)) s2_18379 = Value(object()); 
(void)f1863(p_18378, Value(1.0), made(SHAPE(359), {Value(0.0), TX(1771)}));
double a2_18380 = (-0.36); Value t_18381 = ({ const Value t30678 = get(s2_18379, NM(153), SITE(20054)); truthy(t30678) ? t30678 : Value(0.0); }); Value on13_18382 = get(s2_18379, NM(362), SITE(20055));
{ double q2_18385 = 0.0;
for (; (q2_18385 < 4.0); (q2_18385 = (q2_18385 + 1.0))) {
{
double x_18386 = ((a2_18380 + 0.1) + (q2_18385 * 0.125));
(void)({ const Value t30680 = p_18378; ({ const Value t30681[] = {glue({TX(260), Value((x_18386 + 0.03)), TX(1732), Value((x_18386 + 0.02)), TX(1772), Value((x_18386 - 0.05)), TX(1773), Value((x_18386 - 0.13)), TX(1774), Value((x_18386 - 0.16)), TX(1775)}), Value(0.0), G.INK5_1829, Value(0.062)}; invoke(t30680, NM(248), SITE(20056), t30681, uint32_t(4)); }); });
(void)({ const Value t30682 = p_18378; ({ const Value t30683[] = {glue({TX(260), Value((x_18386 + 0.03)), TX(1732), Value((x_18386 + 0.02)), TX(1772), Value((x_18386 - 0.05)), TX(1773), Value((x_18386 - 0.13)), TX(1774), Value((x_18386 - 0.16)), TX(1775)}), Value(0.0), TX(1776), Value(0.046)}; invoke(t30682, NM(248), SITE(20057), t30683, uint32_t(4)); }); });
(void)({ const Value t30684 = p_18378; ({ const Value t30685[] = {Value((x_18386 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1777), G.INK5_1829, Value(0.003)}; invoke(t30684, NM(247), SITE(20058), t30685, uint32_t(7)); }); });
if (truthy(({ const Value t30687 = on13_18382; !truthy(t30687) ? t30687 : Value((std::sin(({ double t30686 = (num(t_18381) * 40.0); (t30686 + (q2_18385 * 9.0)); })) > 0.1)); }))) {
{
double h4_18387 = (0.1 + (0.09 * std::fabs(std::sin(({ double t30688 = (num(t_18381) * 53.0); (t30688 + (q2_18385 * 5.0)); })))));
(void)({ const Value t30689 = p_18378; ({ const Value t30690[] = {glue({TX(260), Value((x_18386 - 0.185)), TX(1778), Value((x_18386 - 0.2)), TX(231), Value((0.45 + (h4_18387 * 0.6))), TX(231), Value((x_18386 - 0.19)), TX(231), Value((0.45 + h4_18387)), TX(462), Value((x_18386 - 0.15)), TX(231), Value((0.45 + (h4_18387 * 0.6))), TX(231), Value((x_18386 - 0.14)), TX(1779)}), TX(1780), Value(0.0)}; invoke(t30689, NM(248), SITE(20059), t30690, uint32_t(3)); }); });
(void)({ const Value t30691 = p_18378; ({ const Value t30692[] = {glue({TX(260), Value((x_18386 - 0.175)), TX(1778), Value((x_18386 - 0.18)), TX(231), Value((0.45 + (h4_18387 * 0.4))), TX(231), Value((x_18386 - 0.175)), TX(231), Value((0.45 + (h4_18387 * 0.6))), TX(462), Value((x_18386 - 0.155)), TX(231), Value((0.45 + (h4_18387 * 0.4))), TX(231), Value((x_18386 - 0.15)), TX(1779)}), TX(1781), Value(0.0)}; invoke(t30691, NM(248), SITE(20060), t30692, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t30693 = p_18378; ({ const Value t30694[] = {Value((a2_18380 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t30695 = p_18378; ({ const Value t30696[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1713)}), listed({Value(0.6), TX(1782)}), listed({Value(1.0), TX(1783)})}; invoke(t30695, NM(266), SITE(20061), t30696, uint32_t(7)); }); }), G.INK5_1829, Value(0.025)}; invoke(t30693, NM(158), SITE(20062), t30694, uint32_t(7)); }); });
{ double e_18388 = 0.0;
for (; (e_18388 < 8.0); (e_18388 = (e_18388 + 1.0))) {
(void)({ const Value t30698 = p_18378; ({ const Value t30699[] = {listed({listed({Value(((a2_18380 + 0.1) + (e_18388 * 0.062))), Value(0.515)}), listed({Value(((a2_18380 + 0.1) + (e_18388 * 0.062))), Value(0.685)})}), TX(1784), Value(0.009)}; invoke(t30698, NM(204), SITE(20063), t30699, uint32_t(3)); }); });
} }
(void)({ const Value t30700 = p_18378; ({ const Value t30701[] = {Value((a2_18380 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1723)}; invoke(t30700, NM(158), SITE(20064), t30701, uint32_t(5)); }); });
(void)({ const Value t30702 = p_18378; ({ const Value t30703[] = {glue({TX(260), Value((a2_18380 + 0.14)), TX(1785), Value((a2_18380 + 0.12)), TX(1786), Value((a2_18380 + 0.3)), TX(1787), Value((a2_18380 + 0.56)), TX(1788), Value((a2_18380 + 0.58)), TX(1789)}), TX(1715), G.INK5_1829, Value(0.012)}; invoke(t30702, NM(248), SITE(20065), t30703, uint32_t(4)); }); });
(void)({ const Value t30704 = p_18378; ({ const Value t30705[] = {glue({TX(260), Value((a2_18380 + 0.16)), TX(1790), Value((a2_18380 + 0.16)), TX(1791), Value((a2_18380 + 0.3)), TX(1792)}), Value(0.0), TX(1793), Value(0.012)}; invoke(t30704, NM(248), SITE(20066), t30705, uint32_t(4)); }); });
(void)({ const Value t30706 = p_18378; ({ const Value t30707[] = {Value((a2_18380 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1722)}; invoke(t30706, NM(158), SITE(20067), t30707, uint32_t(5)); }); });
for (Walk t30708(listed({Value(0.795), Value(0.855), Value(0.915)})); t30708.next();) { Value y_18389 = t30708.now();
(void)({ const Value t30709 = p_18378; ({ const Value t30710[] = {Value((a2_18380 + 0.562)), y_18389, Value(0.021), TX(1747), G.INK5_1829, Value(0.003)}; invoke(t30709, NM(143), SITE(20068), t30710, uint32_t(6)); }); });
}
(void)({ const Value t30711 = p_18378; ({ const Value t30712[] = {listed({listed({Value((a2_18380 + 0.54)), Value(0.752)}), listed({Value((a2_18380 + 0.67)), Value(0.752)}), listed({Value((a2_18380 + 0.585)), Value(0.79)})}), TX(1794), TX(1795), Value(0.004)}; invoke(t30711, NM(254), SITE(20069), t30712, uint32_t(4)); }); });
for (Walk t30713(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t30713.next();) { const Value t30714 = listOf(t30713.now()); Value x_18390 = element(t30714, 0.0); Value y_18391 = element(t30714, 1.0);
(void)({ const Value t30715 = p_18378; ({ const Value t30716[] = {add(Value(a2_18380), x_18390), y_18391, Value(0.003), TX(1795), Value(0.0)}; invoke(t30715, NM(143), SITE(20070), t30716, uint32_t(5)); }); });
}
double b_18383 = 0.385;
(void)({ const Value t30717 = p_18378; ({ const Value t30718[] = {Value((b_18383 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1796), G.INK5_1829, Value(0.035)}; invoke(t30717, NM(158), SITE(20071), t30718, uint32_t(7)); }); });
{ double y_18392 = 0.16;
for (; (y_18392 < 0.61); (void)(y_18392 = (y_18392 + 0.03))) {
(void)({ const Value t30720 = p_18378; ({ const Value t30721[] = {listed({listed({Value((b_18383 - 0.018)), Value(({ double t30722 = y_18392; (t30722 + (truthy(on13_18382) ? Jmod((num(t_18381) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_18383 + 0.048)), Value(({ double t30723 = y_18392; (t30723 + (truthy(on13_18382) ? Jmod((num(t_18381) * 3.0), 0.03) : 0.0)); }))})}), TX(1797), Value(0.007)}; invoke(t30720, NM(204), SITE(20072), t30721, uint32_t(3)); }); });
} }
for (Walk t30724(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t30724.next();) { const Value t30725 = listOf(t30724.now()); Value y_18393 = element(t30725, 0.0); Value r_18394 = element(t30725, 1.0);
(void)({ const Value t30726 = p_18378; ({ const Value t30727[] = {Value((b_18383 - 0.03)), Value((num(y_18393) - num(r_18394))), Value(0.09), Value((num(r_18394) * 2.0)), TX(1747), G.INK5_1829, Value(0.015)}; invoke(t30726, NM(158), SITE(20073), t30727, uint32_t(7)); }); });
}
if (!equal(get(s2_18379, NM(1315), SITE(20074)), Value(0.0))) {
(void)({ const Value t30728 = p_18378; ({ const Value t30729[] = {Value((b_18383 + 0.03)), Value(0.42), Value(function(w1881, "", 1, {}, 2))}; invoke(t30728, NM(458), SITE(20075), t30729, uint32_t(3)); }); });
}
(void)({ const Value t30730 = p_18378; ({ const Value t30731[] = {Value((a2_18380 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1762), Value(0.0)}; invoke(t30730, NM(158), SITE(20076), t30731, uint32_t(6)); }); });
Value R5_18384 = ({ const Value t30732[] = {Value(8.0)}; call(G.rng_1830, undefined, t30732, uint32_t(1)); });
{ double n3_18397 = 0.0;
for (; (n3_18397 < 12.0); (n3_18397 = (n3_18397 + 1.0))) {
{
double x_18398 = ((a2_18380 + 0.06) + (num(call(R5_18384, undefined, nullptr, uint32_t(0))) * 0.5)); double y_18399 = (0.275 + (num(call(R5_18384, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t30734 = p_18378; ({ const Value t30735[] = {listed({listed({Value(x_18398), Value(y_18399)}), listed({Value(((x_18398 + 0.02) + (num(call(R5_18384, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_18399 + ((num(call(R5_18384, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1798), Value(0.0025)}; invoke(t30734, NM(204), SITE(20077), t30735, uint32_t(3)); }); });
}
} }
(void)({ const Value t30736[] = {p_18378, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1837, undefined, t30736, uint32_t(3)); });
(void)({ const Value t30737 = p_18378; ({ const Value t30738[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1751), Value(0.0), Value(0.008)}; invoke(t30737, NM(158), SITE(20078), t30738, uint32_t(7)); }); });
(void)({ const Value t30739 = p_18378; ({ const Value t30740[] = {TX(1799), Value(0.0), TX(1751), Value(0.007)}; invoke(t30739, NM(248), SITE(20079), t30740, uint32_t(4)); }); });
if ((({ Value t30741 = get(p_18378, NM(164), SITE(20080)); (num(t30741) * num(get(G.Pen2_1764, NM(139), SITE(20081)))); }) > 190.0)) {
(void)({ const Value t30742 = p_18378; ({ const Value t30743[] = {TX(1800), Value((-0.025)), Value(0.132), Value(0.034), TX(1754), TX(11), Value(600.0)}; invoke(t30742, NM(153), SITE(20082), t30743, uint32_t(7)); }); });
}
return undefined;
}
Value w1880(const Call& c) { (void)c;  return Value(f1880(c[0], c[1])); }
// pt 55468
Value f1895(Value X_18476, Value v_18477, Value PX_18424, Value z_18430, Value m3_18431, Value PY_18425, Value world_18426) { 
return listed({({ const Value t31124[] = {X_18476, z_18430}; call(PX_18424, undefined, t31124, uint32_t(2)); }), Value(({ Value t31125 = f1886(X_18476, PY_18425, world_18426, z_18430); (num(t31125) - (num(v_18477) * num(m3_18431))); }))});
}
// shape11 55468
Value f1896(Value l_18478, Value c2_18420) { 
return ({ const Value t31126 = l_18478; ({ const Value t31127[] = {Value(function(w1897, "", 2, {c2_18420}, 2))}; invoke(t31126, NM(21), SITE(20262), t31127, uint32_t(1)); }); });
}
// function 55615
Value w1910(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0];  Value p_18605 = c[0]; Value i_18606 = c[1]; 
return ({ const Value t31206 = c2_18420; const Value t31207 = element(t31206, (truthy(i_18606) ? TX(116) : TX(117))); ({ const Value t31208[] = {element(p_18605, 0.0), Value((({ Value t31209 = element(p_18605, 1.0); (num(t31209) - num(element(p_18605, 2.0))); }) - 1.0))}; call(t31207, t31206, t31208, uint32_t(2)); }); });
}
// function 55640
Value w1912(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value c2_18420 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2]; const Value PX_18424 = c.fn->held_()[3]; const Value z_18430 = c.fn->held_()[4]; const Value PY_18425 = c.fn->held_()[5]; const Value world_18426 = c.fn->held_()[6];  Value X_18617 = c[0]; Value t_18618 = c[1]; Value i_18619 = c[2]; 
double v_18620 = ({ double t31222 = (num(t_18618) - 0.8); (t31222 * Jpow(num(({ const Value t31221[] = {sd_18441, Value(1062.0), i_18619}; call(G.hash_260, undefined, t31221, uint32_t(3)); })), 1.6)); }); double r_18621 = (0.14 + (0.26 * num(({ const Value t31223[] = {sd_18441, Value(1063.0), i_18619}; call(G.hash_260, undefined, t31223, uint32_t(3)); })))); const Value t31224 = listOf(f1904(X_18617, Value(v_18620), PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18622 = element(t31224, 0.0); Value y_18623 = element(t31224, 1.0);
{ double e_18624 = (-2.0);
for (; (e_18624 <= 2.0); (e_18624 = (e_18624 + 1.0))) {
{
(void)({ const Value t31226 = c2_18420; ({ const Value t31227[] = {add(x_18622, Value(((((e_18624 * 0.35) - 0.1) * r_18621) * num(m3_18431)))), y_18623}; invoke(t31226, NM(187), SITE(20284), t31227, uint32_t(2)); }); });
(void)({ const Value t31228 = c2_18420; ({ const Value t31229[] = {add(x_18622, Value((((e_18624 * 0.62) * r_18621) * num(m3_18431)))), Value((num(y_18623) - (((1.1 - ({ double t31230 = (0.16 * e_18624); (t31230 * e_18624); })) * r_18621) * num(m3_18431))))}; invoke(t31228, NM(186), SITE(20285), t31229, uint32_t(2)); }); });
(void)({ const Value t31231 = c2_18420; ({ const Value t31232[] = {add(x_18622, Value(((((e_18624 * 0.35) + 0.1) * r_18621) * num(m3_18431)))), y_18623}; invoke(t31231, NM(186), SITE(20286), t31232, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 56226
Value w1956(const Call& c) { (void)c;   const Value z_18934 = c.fn->held_()[0]; const Value e_18933 = c.fn->held_()[1];  Value X_18936 = c[0]; 
return add(add(({ const Value t31718[] = {X_18936}; call(z_18934, undefined, t31718, uint32_t(1)); }), e_18933), Value(0.3));
}
// function 56473
Value w2024(const Call& c) { (void)c;     Value q2_19215 = c[0]; 
return Value((f2013(q2_19215) - 0.5));
}
// end 59199
Value f2106(Value i_20378, double to2_20379, bool back6_20380, Value k2_20372, double m3_20360, Box* c2_19900, Value world_19902, Box* X02_20035, double dX_20034, Box* PX_19936, Value za_20358, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value P15_20038, Value V5_20039, Box* yh_19933, Box* H0_19930, Value way3_20353, Value zc_20359) { Globals& G = *now_; 
if (!truthy(k2_20372)) {
return undefined;
}
Value A_3_20381 = f2104(i_20378, k2_20372, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902); Value B_2_20382 = f2105(i_20378, k2_20372, PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930); double L__20383 = ({ double t35266 = ({ Value t35264 = element(B_2_20382, 0.0); (num(t35264) - num(element(A_3_20381, 0.0))); }); Jhypot(t35266, ({ Value t35265 = element(B_2_20382, 1.0); (num(t35265) - num(element(A_3_20381, 1.0))); })); }); double g_20384 = (1.5 * m3_20360); double N_e_20385 = Jmin(40.0, std::floor((L__20383 / g_20384)));
{ double e_20386 = 1.0;
for (; (e_20386 < N_e_20385); (e_20386 = (e_20386 + 1.0))) {
{
double j_20387 = (back6_20380 ? (N_e_20385 - e_20386) : e_20386); double v2_20388 = ((j_20387 * g_20384) / L__20383);
(void)({ const Value t35268 = c2_19900->v; ({ const Value t35269[] = {({ Value t35275 = ({ const Value t35270[] = {element(A_3_20381, 0.0), element(B_2_20382, 0.0), Value(v2_20388)}; call(G.mix3_257, undefined, t35270, uint32_t(3)); }); add(t35275, Value(({ double t35274 = (((to2_20379 * num(k2_20372)) * m3_20360) * 0.8); (t35274 * Jmax(0.0, ({ double t35273 = (0.9 + (1.4 * num(({ const Value t35271[] = {get(world_19902, NM(137), SITE(22810)), Value(1766.0), Value(((j_20387 / 2.1) + (90.0 * Jround((num(add(X02_20035->v, Value((num(i_20378) * dX_20034)))) / dX_20034)))))}; call(G.noise_261, undefined, t35271, uint32_t(3)); })))); (t35273 + (1.1 * (num(({ const Value t35272[] = {get(world_19902, NM(137), SITE(22811)), Value(1767.0), Value((j_20387 + (64.0 * Jround((num(add(X02_20035->v, Value((num(i_20378) * dX_20034)))) / dX_20034)))))}; call(G.hash_260, undefined, t35272, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t35276[] = {element(A_3_20381, 1.0), element(B_2_20382, 1.0), Value(v2_20388)}; call(G.mix3_257, undefined, t35276, uint32_t(3)); })}; invoke(t35268, NM(186), SITE(22812), t35269, uint32_t(2)); }); });
}
} }
return undefined;
}
// wires 60242
Value f2207(double z_21139, bool pole2_21140, Value world_19902, Box* s2_19923, Box* right_19935, Box* carX_19931, Box* dz_19913, Box* f3_19921, Value box10_19901, Box* tone3_20000, Box* L3_19957, Box* airy2_19998, Box* smear_20001, Value st4_19903, Box* PX_19936, Box* RG_19914, Box* land2_19918, Box* PY_19937, Box* c2_19900, Box* ground5_19993, Box* here3_19928, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
if (truthy(get(get(world_19902, NM(79), SITE(23677)), NM(996), SITE(23678)))) {
return undefined;
}
Value w0_21141 = ({ const Value t36890 = world_19902; ({ const Value t36891[] = {s2_19923->v}; invoke(t36890, NM(435), SITE(23679), t36891, uint32_t(1)); }); }); Value w1_21142 = ({ const Value t36892 = world_19902; ({ const Value t36893[] = {add(s2_19923->v, Value((({ double t36894 = (num(right_19935->v) - num(carX_19931->v)); (t36894 * num(add(Value(z_21139), dz_19913->v))); }) / num(f3_19921->v))))}; invoke(t36892, NM(435), SITE(23680), t36893, uint32_t(1)); }); }); Value use_21143 = ({ const Value t36895 = listed({w0_21141, w1_21142}); ({ const Value t36896[] = {Value(function(w2208, "", 1, {Value(pole2_21140)}, 2))}; invoke(t36895, NM(381), SITE(23681), t36896, uint32_t(1)); }); });
if (!truthy(use_21143)) {
return undefined;
}
double gap3_21144 = (pole2_21140 ? 46.0 : 300.0); double m3_21145 = (num(f3_19921->v) / num(add(Value(z_21139), dz_19913->v))); double tall2_21146 = (pole2_21140 ? 8.5 : 44.0); double i0_21147 = (std::floor(((num(s2_19923->v) - ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(23682)))) / m3_21145)) / gap3_21144)) - 1.0); double i1_21148 = (std::ceil((num(add(s2_19923->v, Value(((num(right_19935->v) - num(carX_19931->v)) / m3_21145)))) / gap3_21144)) + 1.0); Value col_21149 = ({ const Value t36897[] = {({ const Value t36898[] = {({ const Value t36899[] = {f2385(Value(z_21139), ({ const Value t36900 = L3_19957->v; ({ const Value t36901[] = {(pole2_21140 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t36900, NM(297), SITE(23683), t36901, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23684)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23685))))))}; call(G.mixc2_1897, undefined, t36899, uint32_t(3)); }), get(L3_19957->v, NM(303), SITE(23686)), Value((f2383(Value(z_21139), st4_19903, here3_19928) * 0.5))}; call(G.mixc2_1897, undefined, t36898, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t36902[] = {Value(((num(smear_20001->v) * m3_21145) / 10.0))}; call(G.clamp4_256, undefined, t36902, uint32_t(1)); }))))))}; call(G.css2_1896, undefined, t36897, uint32_t(2)); });

(void)({ const Value t36903 = col_21149; set(c2_19900->v, NM(179), t36903, SITE(23687)); t36903; });
(void)({ const double t36904 = (pole2_21140 ? 1.1 : 0.8); set(c2_19900->v, NM(183), Value(t36904), SITE(23688)); t36904; });
{ double i_21161 = i0_21147; Value o_21162 = f2210((i0_21147 - 1.0), world_19902, gap3_21144, PX_19936, z_21139, RG_19914, st4_19903, land2_19918, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, pole2_21140, yh_19933, H0_19930); Value a2_21163 = f2210(i0_21147, world_19902, gap3_21144, PX_19936, z_21139, RG_19914, st4_19903, land2_19918, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, pole2_21140, yh_19933, H0_19930); Value b_21164 = undefined;
for (; (i_21161 < i1_21148); (i_21161 = (i_21161 + 1.0)), (void)(o_21162 = a2_21163), (void)(a2_21163 = b_21164)) {
{
(void)(b_21164 = f2210((i_21161 + 1.0), world_19902, gap3_21144, PX_19936, z_21139, RG_19914, st4_19903, land2_19918, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, pole2_21140, yh_19933, H0_19930));
if ((!truthy(element(a2_21163, 3.0)) || (!truthy(element(o_21162, 3.0)) && !truthy(element(b_21164, 3.0))))) {
continue;
}
double A4_21165 = (tall2_21146 * m3_21145);
(void)({ const Value t36906 = c2_19900->v; invoke(t36906, NM(180), SITE(23689), nullptr, uint32_t(0)); });
if (pole2_21140) {
{
(void)({ const Value t36907 = c2_19900->v; ({ const Value t36908[] = {element(a2_21163, 0.0), element(a2_21163, 1.0)}; invoke(t36907, NM(187), SITE(23690), t36908, uint32_t(2)); }); });
(void)({ const Value t36909 = c2_19900->v; ({ const Value t36910[] = {element(a2_21163, 0.0), Value((num(element(a2_21163, 1.0)) - A4_21165))}; invoke(t36909, NM(186), SITE(23691), t36910, uint32_t(2)); }); });
(void)({ const Value t36911 = c2_19900->v; ({ const Value t36912[] = {Value((num(element(a2_21163, 0.0)) - 3.5)), Value((num(element(a2_21163, 1.0)) - (A4_21165 * 0.93)))}; invoke(t36911, NM(187), SITE(23692), t36912, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_19900->v; ({ const Value t36914[] = {add(element(a2_21163, 0.0), Value(3.5)), Value((num(element(a2_21163, 1.0)) - (A4_21165 * 0.93)))}; invoke(t36913, NM(186), SITE(23693), t36914, uint32_t(2)); }); });
}
} else {
{
double u_21166 = (A4_21165 / 44.0);
(void)({ const Value t36915 = c2_19900->v; ({ const Value t36916[] = {Value((num(element(a2_21163, 0.0)) - (3.4 * u_21166))), add(element(a2_21163, 1.0), Value(2.0))}; invoke(t36915, NM(187), SITE(23694), t36916, uint32_t(2)); }); });
(void)({ const Value t36917 = c2_19900->v; ({ const Value t36918[] = {Value((num(element(a2_21163, 0.0)) - (0.7 * u_21166))), Value((num(element(a2_21163, 1.0)) - (30.0 * u_21166)))}; invoke(t36917, NM(186), SITE(23695), t36918, uint32_t(2)); }); });
(void)({ const Value t36919 = c2_19900->v; ({ const Value t36920[] = {element(a2_21163, 0.0), Value((num(element(a2_21163, 1.0)) - (44.0 * u_21166)))}; invoke(t36919, NM(186), SITE(23696), t36920, uint32_t(2)); }); });
(void)({ const Value t36921 = c2_19900->v; ({ const Value t36922[] = {add(element(a2_21163, 0.0), Value((0.7 * u_21166))), Value((num(element(a2_21163, 1.0)) - (30.0 * u_21166)))}; invoke(t36921, NM(186), SITE(23697), t36922, uint32_t(2)); }); });
(void)({ const Value t36923 = c2_19900->v; ({ const Value t36924[] = {add(element(a2_21163, 0.0), Value((3.4 * u_21166))), add(element(a2_21163, 1.0), Value(2.0))}; invoke(t36923, NM(186), SITE(23698), t36924, uint32_t(2)); }); });
for (Walk t36925(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t36925.next();) { const Value t36926 = listOf(t36925.now()); Value y_21167 = element(t36926, 0.0); Value q2_21168 = element(t36926, 1.0);
{
(void)({ const Value t36927 = c2_19900->v; ({ const Value t36928[] = {Value(({ Value t36929 = element(a2_21163, 0.0); (num(t36929) - (num(q2_21168) * u_21166)); })), Value(({ Value t36930 = element(a2_21163, 1.0); (num(t36930) - (num(y_21167) * u_21166)); }))}; invoke(t36927, NM(187), SITE(23699), t36928, uint32_t(2)); }); });
(void)({ const Value t36931 = c2_19900->v; ({ const Value t36932[] = {({ Value t36933 = element(a2_21163, 0.0); add(t36933, Value((num(q2_21168) * u_21166))); }), Value(({ Value t36934 = element(a2_21163, 1.0); (num(t36934) - (num(y_21167) * u_21166)); }))}; invoke(t36931, NM(186), SITE(23700), t36932, uint32_t(2)); }); });
}
}
{ double e_21169 = 0.0;
for (; (e_21169 < 4.0); (e_21169 = (e_21169 + 1.0))) {
{
double y02_21170 = (e_21169 * 7.4); double y12_21171 = (y02_21170 + 7.4);
(void)({ const Value t36936 = c2_19900->v; ({ const Value t36937[] = {Value(({ Value t36938 = element(a2_21163, 0.0); (num(t36938) - (f2211(y02_21170) * u_21166)); })), Value((num(element(a2_21163, 1.0)) - (y02_21170 * u_21166)))}; invoke(t36936, NM(187), SITE(23701), t36937, uint32_t(2)); }); });
(void)({ const Value t36939 = c2_19900->v; ({ const Value t36940[] = {({ Value t36941 = element(a2_21163, 0.0); add(t36941, Value((f2211(y12_21171) * u_21166))); }), Value((num(element(a2_21163, 1.0)) - (y12_21171 * u_21166)))}; invoke(t36939, NM(186), SITE(23702), t36940, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_19900->v; ({ const Value t36943[] = {({ Value t36944 = element(a2_21163, 0.0); add(t36944, Value((f2211(y02_21170) * u_21166))); }), Value((num(element(a2_21163, 1.0)) - (y02_21170 * u_21166)))}; invoke(t36942, NM(187), SITE(23703), t36943, uint32_t(2)); }); });
(void)({ const Value t36945 = c2_19900->v; ({ const Value t36946[] = {Value(({ Value t36947 = element(a2_21163, 0.0); (num(t36947) - (f2211(y12_21171) * u_21166)); })), Value((num(element(a2_21163, 1.0)) - (y12_21171 * u_21166)))}; invoke(t36945, NM(186), SITE(23704), t36946, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t36948 = c2_19900->v; invoke(t36948, NM(184), SITE(23705), nullptr, uint32_t(0)); });
if (!truthy(element(b_21164, 3.0))) {
continue;
}
(void)({ const Value t36949 = c2_19900->v; invoke(t36949, NM(35), SITE(23706), nullptr, uint32_t(0)); });
(void)({ const double t36950 = 0.55; set(c2_19900->v, NM(30), Value(t36950), SITE(23707)); t36950; });
(void)({ const double t36951 = 0.7; set(c2_19900->v, NM(183), Value(t36951), SITE(23708)); t36951; });
(void)({ const Value t36952 = c2_19900->v; invoke(t36952, NM(180), SITE(23709), nullptr, uint32_t(0)); });
for (Walk t36953((pole2_21140 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t36953.next();) { Value y_21174 = t36953.now();
{
double sag_21175 = ((pole2_21140 ? 0.5 : 7.5) * m3_21145); double ya_21176 = ({ Value t36954 = element(a2_21163, 1.0); (num(t36954) - (A4_21165 * num(y_21174))); }); double yb_21177 = ({ Value t36955 = element(b_21164, 1.0); (num(t36955) - (A4_21165 * num(y_21174))); });
(void)({ const Value t36956 = c2_19900->v; ({ const Value t36957[] = {element(a2_21163, 0.0), Value(ya_21176)}; invoke(t36956, NM(187), SITE(23710), t36957, uint32_t(2)); }); });
(void)({ const Value t36958 = c2_19900->v; ({ const Value t36959[] = {Value((num(({ Value t36960 = element(a2_21163, 0.0); add(t36960, element(b_21164, 0.0)); })) / 2.0)), Value((((ya_21176 + yb_21177) / 2.0) + (2.0 * sag_21175))), element(b_21164, 0.0), Value(yb_21177)}; invoke(t36958, NM(243), SITE(23711), t36959, uint32_t(4)); }); });
}
}
(void)({ const Value t36961 = c2_19900->v; invoke(t36961, NM(184), SITE(23712), nullptr, uint32_t(0)); });
(void)({ const Value t36962 = c2_19900->v; invoke(t36962, NM(40), SITE(23713), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// verge5 62275
Value f2347(Value R02_22115, Value world_19902, Value V5_20039, Box* X02_20035, double dX_20034, double M7_20037, Value bridges_20045, Box* tunnels_20046, Box* near13_20044, Box* smear_20001, Box* RG_19914, Box* stop2_20048, Box* s2_19923, Value off3_19911, Box* bare6_19948, Box* frost_19990, Box* L3_19957, Box* dry6_19991, Box* now4_19982, Box* ground5_19993, Box* carX_19931, Value box10_19901, Box* dz_19913, Box* f3_19921, Box* right_19935, Box* bot_19934, Box* yh_19933, Box* PY_19937, Box* c2_19900, Box* PX_19936, Value N__20041, Value edge5_20122, Value back5_20123, Value P15_20038, Box* line9_19996, Box* eye4_19929, Box* WX_19958, Box* pale2_19995, Box* white2_19951, Box* autumn2_19947, Box* rock3_19994, Box* LEAFS2_19985, Box* stations_20047, Box* doy_19946, Box* here3_19928, Box* snowy7_19989, Box* H0_19930, Box* tone3_20000, Box* airy2_19998, Value st4_19903, Value rested_20105, Box* X12_20036, Box* glare2_19974, Box* land2_19918, Box* sunEl_19940, Box* rests_19904, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* v_19910, Box* stroll2_20112, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* vel_19909, Box* k_19920, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007, Box* note2_20005, Box* gone__19916, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { Globals& G = *now_; 
Value q2_22117 = ({ const Value t39810[] = {Value(((num(smear_20001->v) - 0.35) / 1.1))}; call(G.clamp4_256, undefined, t39810, uint32_t(1)); }); Value RR_22118 = element(RG_19914->v, R02_22115); bool town2_22119 = (!!truthy(get(RR_22118, NM(130), SITE(25416))) && !truthy(get(RR_22118, NM(474), SITE(25417)))); Value open__22120 = (truthy(({ const bool t39811 = town2_22119; !t39811 ? Value(t39811) : stop2_20048->v; })) ? add(get(G.STOP_813, NM(131), SITE(25418)), Value(40.0)) : Value(0.0)); bool dryland_22122 = !!truthy(get(RR_22118, NM(509), SITE(25419))); bool stony_22123 = ((!!truthy(get(RR_22118, NM(1462), SITE(25420))) || dryland_22122) || !!truthy(get(RR_22118, NM(1309), SITE(25421)))); double zA_22124 = ((num(f2409(s2_19923->v, world_19902)) - 0.9) - num(off3_19911)); double summer3_22125 = (1.0 - num(bare6_19948->v)); bool mow_22126 = ((equal(get(get(world_19902, NM(79), SITE(25422)), NM(50), SITE(25423)), TX(43)) || equal(get(get(world_19902, NM(79), SITE(25424)), NM(50), SITE(25425)), TX(36))) && !stony_22123);
Value leaf4_22127 = f2381(f2376(({ const Value t39812 = L3_19957->v; ({ const Value t39813[] = {f2382(({ const Value t39814 = f2377(get(RR_22118, NM(1447), SITE(25426)), doy_19946); truthy(t39814) ? t39814 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19902, bare6_19948, doy_19946, here3_19928)}; invoke(t39812, NM(297), SITE(25427), t39813, uint32_t(1)); }); }), L3_19957), undefined, snowy7_19989, white2_19951); Value lo_22128 = ({ const Value t39815[] = {leaf4_22127, ground5_19993->v, Value(0.35)}; call(G.mixc2_1897, undefined, t39815, uint32_t(3)); }); Value blade_22129 = Value(array());
if (town2_22119) {
{
if (truthy(open__22120)) {
{
Value zt_22156 = add(f2409(s2_19923->v, world_19902), Value(1.0)); double zl_22157 = (Jmax(3.0, ({ double t39816 = (4.6 * num(f3_19921->v)); (t39816 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); double y_22158 = (f2365(({ const Value t39817 = world_19902; ({ const Value t39818[] = {s2_19923->v}; invoke(t39817, NM(42), SITE(25428), t39818, uint32_t(1)); }); }), zt_22156, yh_19933, H0_19930, f3_19921, dz_19913) - 30.0);
(void)({ const Value t39819 = c2_19900->v; invoke(t39819, NM(35), SITE(25429), nullptr, uint32_t(0)); });
(void)({ const Value t39820 = c2_19900->v; invoke(t39820, NM(180), SITE(25430), nullptr, uint32_t(0)); });
if ((({ Value t39821 = f2364(Value((num(get(stop2_20048->v, NM(78), SITE(25431))) - num(open__22120))), zt_22156, carX_19931, s2_19923, f3_19921, dz_19913); less(t39821, get(box10_19901, NM(7), SITE(25432)), 1); }) || ({ Value t39822 = f2364(Value((num(get(stop2_20048->v, NM(78), SITE(25433))) - num(open__22120))), Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913); less(t39822, get(box10_19901, NM(7), SITE(25434)), 1); }))) {
(void)f2351(Value((num(get(stop2_20048->v, NM(78), SITE(25435))) - num(open__22120))), (-1.0), c2_19900, box10_19901, right_19935, y_22158, PX_19936, zt_22156, PY_19937, world_19902, zl_22157, bot_19934, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
if ((less(f2364(add(get(stop2_20048->v, NM(78), SITE(25436)), open__22120), zt_22156, carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 0) || less(f2364(add(get(stop2_20048->v, NM(78), SITE(25437)), open__22120), Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 0))) {
(void)f2351(add(get(stop2_20048->v, NM(78), SITE(25438)), open__22120), 1.0, c2_19900, box10_19901, right_19935, y_22158, PX_19936, zt_22156, PY_19937, world_19902, zl_22157, bot_19934, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
(void)({ const Value t39823 = c2_19900->v; invoke(t39823, NM(317), SITE(25439), nullptr, uint32_t(0)); });
}
}
Value E2_22146 = ({ const Value t39825 = G.drawRoad_6729; Value t39824 = get(t39825, NM(1502), SITE(25440)); if (!truthy(t39824)) { t39824 = ({ const Value t39826[] = {Value(400.0)}; construct(global(NM(540), SITE(25442)), t39826, uint32_t(1)); }); set(t39825, NM(1502), t39824, SITE(25441)); } t39824; }); Value E3_22147 = ({ const Value t39828 = G.drawRoad_6729; Value t39827 = get(t39828, NM(1503), SITE(25443)); if (!truthy(t39827)) { t39827 = ({ const Value t39829[] = {Value(400.0)}; construct(global(NM(540), SITE(25445)), t39829, uint32_t(1)); }); set(t39828, NM(1503), t39827, SITE(25444)); } t39827; }); double z2_22148 = (zA_22124 + 0.3); double zb_22149 = (Jmax(3.0, ({ double t39830 = (4.6 * num(f3_19921->v)); (t39830 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); Value own__22150 = f2377(({ const Value t39831 = get(RR_22118, NM(1454), SITE(25446)); !t39831.none() ? t39831 : get(get(world_19902, NM(79), SITE(25447)), NM(1454), SITE(25448)); }), doy_19946); Value floor__22151 = (truthy(({ const Value t39832 = global(NM(175), SITE(25449)); ({ const Value t39833[] = {own__22150}; invoke(t39832, NM(1504), SITE(25450), t39833, uint32_t(1)); }); })) ? own__22150 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_22152 = (({ Value t39838 = ({ const Value t39834 = global(NM(14), SITE(25451)); ({ Arr* t39835 = array(1); spread(t39835, floor__22151); const Value t39835r = invoke(t39834, NM(251), SITE(25452), t39835->a, uint32_t(t39835->n)); keep(t39835); t39835r; }); }); (num(t39838) - num(({ const Value t39836 = global(NM(14), SITE(25453)); ({ Arr* t39837 = array(1); spread(t39837, floor__22151); const Value t39837r = invoke(t39836, NM(252), SITE(25454), t39837->a, uint32_t(t39837->n)); keep(t39837); t39837r; }); }))); }) < 34.0);
{ double i_22162 = 0.0;
for (; (i_22162 <= M7_20037); (i_22162 = (i_22162 + 1.0))) {
{
(void)({ double t39841 = i_22162; ({ const double t39840 = (num(element(N__20041, i_22162)) - 0.6); put(E2_22146, Value(t39841), Value(t39840)); t39840; }); });
(void)({ double t39843 = i_22162; ({ const double t39842 = (num(element(N__20041, i_22162)) - 1.1); put(E3_22147, Value(t39843), Value(t39842)); t39842; }); });
}
} }
(void)({ const Value t39844 = c2_19900->v; invoke(t39844, NM(180), SITE(25455), nullptr, uint32_t(0)); });
(void)f2448(E2_22146, Value(0.12), M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(E3_22147, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t39845 = c2_19900->v; invoke(t39845, NM(185), SITE(25456), nullptr, uint32_t(0)); });
(void)({ Value t39850 = c2_19900->v; ({ const Value t39849 = ({ const Value t39846[] = {({ const Value t39847 = L3_19957->v; ({ const Value t39848[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t39847, NM(297), SITE(25457), t39848, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t39846, uint32_t(1)); }); set(t39850, NM(27), t39849, SITE(25458)); t39849; }); });
(void)({ const Value t39851 = c2_19900->v; invoke(t39851, NM(182), SITE(25459), nullptr, uint32_t(0)); });
(void)({ const Value t39852 = c2_19900->v; invoke(t39852, NM(180), SITE(25460), nullptr, uint32_t(0)); });
(void)f2448(E3_22147, Value(0.12), M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
{ double i_22163 = M7_20037;
for (; (i_22163 >= 0.0); (i_22163 = (i_22163 - 1.0))) {
(void)({ const Value t39854 = c2_19900->v; ({ const Value t39855[] = {f2364(add(X02_20035->v, Value((i_22163 * dX_20034))), Value(zb_22149), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(element(P15_20038, i_22163), Value(0.12)), Value(zb_22149), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t39854, NM(186), SITE(25461), t39855, uint32_t(2)); }); });
} }
(void)({ const Value t39856 = c2_19900->v; invoke(t39856, NM(185), SITE(25462), nullptr, uint32_t(0)); });
(void)({ Value t39863 = c2_19900->v; ({ const Value t39862 = ({ const Value t39857[] = {f2381(({ const Value t39858 = L3_19957->v; ({ const Value t39859[] = {({ const Value t39860 = floor__22151; ({ const Value t39861[] = {Value(function(w2352, "", 1, {}, 2))}; invoke(t39860, NM(16), SITE(25463), t39861, uint32_t(1)); }); })}; invoke(t39858, NM(297), SITE(25464), t39859, uint32_t(1)); }); }), Value(0.6), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t39857, uint32_t(1)); }); set(t39863, NM(27), t39862, SITE(25465)); t39862; }); });
(void)({ const Value t39864 = c2_19900->v; invoke(t39864, NM(182), SITE(25466), nullptr, uint32_t(0)); });
const Value t39865 = listOf(f2350(z2_22148, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22153 = element(t39865, 0.0); Value b2_22154 = element(t39865, 1.0);
double j_22155 = (1.0 - num(({ const Value t39866[] = {Value(((num(smear_20001->v) - 0.3) / 0.3))}; call(G.clamp4_256, undefined, t39866, uint32_t(1)); })));
if (slabs2_22152) {
{
(void)({ const Value t39867 = c2_19900->v; invoke(t39867, NM(180), SITE(25467), nullptr, uint32_t(0)); });
{ double e_22165 = 1.0;
for (; (e_22165 < 6.0); (e_22165 = (e_22165 + 1.0))) {
{
double zl_22166 = ((z2_22148 - 0.5) - (e_22165 * 1.5));
if ((zl_22166 < zb_22149)) {
break;
}
{ double i_22167 = 0.0;
for (; (i_22167 <= M7_20037); (i_22167 = (i_22167 + 1.0))) {
(void)({ const Value t39870 = c2_19900->v; const Value t39871 = element(t39870, (truthy(i_22167) ? TX(116) : TX(117))); ({ const Value t39872[] = {f2364(add(X02_20035->v, Value((i_22167 * dX_20034))), Value(zl_22166), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(element(P15_20038, i_22167), Value(0.12)), Value(zl_22166), yh_19933, H0_19930, f3_19921, dz_19913))}; call(t39871, t39870, t39872, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t39876 = c2_19900->v; ({ const Value t39875 = ({ const Value t39873[] = {({ const Value t39874[] = {line9_19996->v, G.BLACK7_1975, Value(0.4)}; call(G.mixc2_1897, undefined, t39874, uint32_t(3)); }), Value(0.3)}; call(G.css2_1896, undefined, t39873, uint32_t(2)); }); set(t39876, NM(179), t39875, SITE(25468)); t39875; }); });
(void)({ const double t39877 = 0.8; set(c2_19900->v, NM(183), Value(t39877), SITE(25469)); t39877; });
(void)({ const Value t39878 = c2_19900->v; invoke(t39878, NM(184), SITE(25470), nullptr, uint32_t(0)); });
}
}
if ((slabs2_22152 && (j_22155 > 0.05))) {
{
double to2_22168 = Jmax(zb_22149, (z2_22148 - 8.0));
(void)({ const Value t39879 = c2_19900->v; invoke(t39879, NM(180), SITE(25471), nullptr, uint32_t(0)); });
{ double X_22169 = (std::floor((num(a3_22153) / 1.5)) * 1.5);
for (; less(Value(X_22169), b2_22154, 0); (void)(X_22169 = (X_22169 + 1.5))) {
{
(void)({ const Value t39881 = c2_19900->v; ({ const Value t39882[] = {f2364(Value(X_22169), Value((z2_22148 - 0.5)), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(({ const Value t39883 = world_19902; ({ const Value t39884[] = {Value(X_22169)}; invoke(t39883, NM(42), SITE(25472), t39884, uint32_t(1)); }); }), Value(0.12)), Value((z2_22148 - 0.5)), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t39881, NM(187), SITE(25473), t39882, uint32_t(2)); }); });
(void)({ const Value t39885 = c2_19900->v; ({ const Value t39886[] = {f2364(Value(X_22169), Value(to2_22168), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(({ const Value t39887 = world_19902; ({ const Value t39888[] = {Value(X_22169)}; invoke(t39887, NM(42), SITE(25474), t39888, uint32_t(1)); }); }), Value(0.12)), Value(to2_22168), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t39885, NM(186), SITE(25475), t39886, uint32_t(2)); }); });
}
} }
(void)({ Value t39892 = c2_19900->v; ({ const Value t39891 = ({ const Value t39889[] = {({ const Value t39890[] = {line9_19996->v, G.BLACK7_1975, Value(0.4)}; call(G.mixc2_1897, undefined, t39890, uint32_t(3)); }), Value((0.45 * j_22155))}; call(G.css2_1896, undefined, t39889, uint32_t(2)); }); set(t39892, NM(179), t39891, SITE(25476)); t39891; }); });
(void)({ const double t39893 = 0.8; set(c2_19900->v, NM(183), Value(t39893), SITE(25477)); t39893; });
(void)({ const Value t39894 = c2_19900->v; invoke(t39894, NM(184), SITE(25478), nullptr, uint32_t(0)); });
}
}
if (truthy(open__22120)) {
(void)({ const Value t39895 = c2_19900->v; invoke(t39895, NM(40), SITE(25479), nullptr, uint32_t(0)); });
}
}
}
if (town2_22119) {
(void)({ double t39898 = (num(f2409(s2_19923->v, world_19902)) - 0.1); double t39899 = ({ double t39897 = (7.0 - num(dz_19913->v)); Jmax(t39897, (({ double t39896 = (4.6 * num(f3_19921->v)); (t39896 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); }) - num(dz_19913->v))); }); Value t39900 = get(world_19902, NM(42), SITE(25480)); f2136(Value(t39898), Value(t39899), t39900, get(world_19902, NM(42), SITE(25481)), near13_20044, box10_19901, right_19935, c2_19900, tone3_20000, line9_19996, L3_19957, airy2_19998, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, frost_19990, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928); });
}
if (town2_22119) {
(void)f2345(rested_20105, X02_20035, X12_20036, near13_20044, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, world_19902, L3_19957, line9_19996, c2_19900, box10_19901, glare2_19974, land2_19918, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946, rests_19904, airy2_19998, tone3_20000, SOFT9_19960, herd_20115, time_19915, dust2_20116, veh_20157, turn6_19917, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, carX_19931, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, vel_19909, k_19920, bot_19934, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, thick_19976, win3_19979, hour_19975, dew_20003, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, ride6_20155, lives_20107, animal_20113, headlamp_20159, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
double z0_22131 = zA_22124; double zMin_22132 = Jmax(8.5, (({ double t39901 = (num(eye4_19929->v) * num(f3_19921->v)); (t39901 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); }) - 1.0));
if (truthy(({ const bool t39902 = !town2_22119; t39902 ? Value(t39902) : open__22120; }))) {
{ double e_22171 = 0.0;
for (; (e_22171 < 12.0); (e_22171 = (e_22171 + 1.0))) {
{
double z2_22172 = f2353(e_22171, z0_22131); double m4_22173 = (num(f3_19921->v) / num(add(Value(z2_22172), dz_19913->v))); const Value t39904 = listOf(f2350(z2_22172, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22174 = element(t39904, 0.0); Value b2_22175 = element(t39904, 1.0);
if ((less(add(Value(z2_22172), dz_19913->v), Value(zMin_22132), 0) || (less(add(Value(z2_22172), dz_19913->v), Value(19.0), 0) && less(dz_19913->v, Value(0.0), 1)))) {
continue;
}
double gap3_22176 = ((dryland_22122 ? 2.2 : (stony_22123 ? 1.0 : 0.62)) * ((e_22171 > 4.0) ? 0.82 : 1.0)); double i0_22177 = std::floor((num(a3_22174) / gap3_22176)); double i1_22178 = std::ceil((num(b2_22175) / gap3_22176));
if ((less(q2_22117, Value(0.97), 0) && !truthy(get(RR_22118, NM(1309), SITE(25482))))) {
{
for (Walk t39905(listed({Value(0.0), Value(1.0)})); t39905.next();) { Value two8_22179 = t39905.now();
{
(void)({ const Value t39906 = c2_19900->v; invoke(t39906, NM(180), SITE(25483), nullptr, uint32_t(0)); });
{ double i_22180 = i0_22177;
for (; (i_22180 <= i1_22178); (i_22180 = (i_22180 + 1.0))) {
{
Value r_22181 = ({ const Value t39908[] = {get(world_19902, NM(137), SITE(25484)), Value((700.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39908, uint32_t(3)); }); double some2_22182 = (dryland_22122 ? 0.5 : (stony_22123 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t39909[] = {get(world_19902, NM(137), SITE(25485)), Value((704.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39909, uint32_t(3)); }), Value(0.5), 0))), two8_22179) || less(r_22181, Value(some2_22182), 1)) || ((mow_22126 && (e_22171 > 2.0)) && less(({ const Value t39910[] = {get(world_19902, NM(137), SITE(25486)), Value((708.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39910, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_22183 = (({ double t39911 = i_22180; (t39911 + (num(r_22181) / some2_22182)); }) * gap3_22176);
if (f2348(X_22183, z2_22172, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) {
continue;
}
double zi_22184 = ((e_22171 > 2.0) ? (z2_22172 * (1.0 - (0.11 * num(({ const Value t39912[] = {get(world_19902, NM(137), SITE(25487)), Value(703.0), Value(i_22180)}; call(G.hash_260, undefined, t39912, uint32_t(3)); }))))) : z2_22172); Value x_22185 = f2364(Value(X_22183), Value(zi_22184), carX_19931, s2_19923, f3_19921, dz_19913); double y_22186 = (f2365(({ const Value t39913 = world_19902; ({ const Value t39914[] = {Value(X_22183)}; invoke(t39913, NM(42), SITE(25488), t39914, uint32_t(1)); }); }), Value(zi_22184), yh_19933, H0_19930, f3_19921, dz_19913) + 1.5); double t_22187 = (((0.12 + (0.34 * Jpow(num(({ const Value t39915[] = {get(world_19902, NM(137), SITE(25489)), Value((706.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39915, uint32_t(3)); })), 1.6))) * m4_22173) * (dryland_22122 ? 1.2 : 1.0)); double sway2_22188 = ({ double t39918 = (truthy(WX_19958->v) ? (num(({ const Value t39916 = WX_19958->v; ({ const Value t39917[] = {Value(X_22183), Value(i_22180)}; invoke(t39916, NM(1447), SITE(25490), t39917, uint32_t(2)); }); })) * t_22187) : 0.0); (t39918 - (num(q2_22117) * 10.0)); }); double nb_22189 = (3.0 + double(i32((i_22180 * 7.0)) & i32(3.0)));
{ double j_22190 = 0.0;
for (; (j_22190 < nb_22189); (j_22190 = (j_22190 + 1.0))) {
{
Value u_22191 = ({ const Value t39920[] = {Value(i_22180), Value(j_22190), Value(e_22171)}; call(G.hash_260, undefined, t39920, uint32_t(3)); }); Value X13_22192 = add(x_22185, Value(((((num(u_22191) - 0.5) * gap3_22176) * m4_22173) * 0.7))); double T6_22193 = (t_22187 * (0.55 + (0.6 * num(({ const Value t39921[] = {Value(i_22180), Value(j_22190), Value(9.0)}; call(G.hash_260, undefined, t39921, uint32_t(3)); })))));
(void)({ const Value t39922 = c2_19900->v; ({ const Value t39923[] = {X13_22192, Value(y_22186)}; invoke(t39922, NM(187), SITE(25491), t39923, uint32_t(2)); }); });
(void)({ const Value t39924 = c2_19900->v; ({ const Value t39925[] = {X13_22192, Value((y_22186 - (T6_22193 * 0.7))), ({ Value t39926 = add(X13_22192, Value(sway2_22188)); add(t39926, Value(((num(u_22191) - 0.5) * 5.0))); }), Value((y_22186 - T6_22193))}; invoke(t39924, NM(243), SITE(25492), t39925, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t39931 = c2_19900->v; ({ const Value t39930 = ({ const Value t39927[] = {(truthy(two8_22179) ? leaf4_22127 : ({ const Value t39928[] = {leaf4_22127, (truthy(double(i32(e_22171) & i32(1.0))) ? G.BLACK7_1975 : pale2_19995->v), Value((truthy(double(i32(e_22171) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1897, undefined, t39928, uint32_t(3)); })), Value(({ double t39929 = (0.6 + (0.3 * num(get(L3_19957->v, NM(293), SITE(25493))))); (t39929 * (1.0 - num(q2_22117))); }))}; call(G.css2_1896, undefined, t39927, uint32_t(2)); }); set(t39931, NM(179), t39930, SITE(25494)); t39930; }); });
(void)({ const double t39932 = 1.0; set(c2_19900->v, NM(183), Value(t39932), SITE(25495)); t39932; });
(void)({ const Value t39933 = c2_19900->v; invoke(t39933, NM(184), SITE(25496), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_22117, Value(0.03), 1)) {
{
(void)({ const Value t39934 = c2_19900->v; invoke(t39934, NM(180), SITE(25497), nullptr, uint32_t(0)); });
double g2_22194 = (gap3_22176 * 2.2);
{ double i_22195 = std::floor(((num(a3_22174) - num(smear_20001->v)) / g2_22194));
for (; ({ double t39936 = i_22195; (t39936 <= ((num(b2_22175) / g2_22194) + 1.0)); }); (i_22195 = (i_22195 + 1.0))) {
{
Value r_22196 = ({ const Value t39937[] = {get(world_19902, NM(137), SITE(25498)), Value((712.0 + e_22171)), Value(i_22195)}; call(G.hash_260, undefined, t39937, uint32_t(3)); });
if (less(r_22196, Value(0.8), 1)) {
continue;
}
double X_22197 = (({ double t39938 = i_22195; (t39938 + (num(r_22196) / 0.8)); }) * g2_22194);
if (f2348(X_22197, z2_22172, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) {
continue;
}
double y_22198 = ({ double t39942 = f2365(({ const Value t39939 = world_19902; ({ const Value t39940[] = {Value(X_22197)}; invoke(t39939, NM(42), SITE(25499), t39940, uint32_t(1)); }); }), Value(z2_22172), yh_19933, H0_19930, f3_19921, dz_19913); (t39942 - ((0.08 + (0.3 * num(({ const Value t39941[] = {get(world_19902, NM(137), SITE(25500)), Value((718.0 + e_22171)), Value(i_22195)}; call(G.hash_260, undefined, t39941, uint32_t(3)); })))) * m4_22173)); }); double W9_22199 = (num(smear_20001->v) * (0.5 + (0.72 * num(({ const Value t39943[] = {get(world_19902, NM(137), SITE(25501)), Value((719.0 + e_22171)), Value(i_22195)}; call(G.hash_260, undefined, t39943, uint32_t(3)); })))));
(void)({ const Value t39944 = c2_19900->v; ({ const Value t39945[] = {f2364(Value((X_22197 - W9_22199)), Value(z2_22172), carX_19931, s2_19923, f3_19921, dz_19913), Value((y_22198 - (({ Value t39950 = ({ const Value t39946 = world_19902; ({ const Value t39947[] = {Value((X_22197 - W9_22199))}; invoke(t39946, NM(42), SITE(25502), t39947, uint32_t(1)); }); }); (num(t39950) - num(({ const Value t39948 = world_19902; ({ const Value t39949[] = {Value(X_22197)}; invoke(t39948, NM(42), SITE(25503), t39949, uint32_t(1)); }); }))); }) * m4_22173)))}; invoke(t39944, NM(187), SITE(25504), t39945, uint32_t(2)); }); });
(void)({ const Value t39951 = c2_19900->v; ({ const Value t39952[] = {f2364(Value((X_22197 + W9_22199)), Value(z2_22172), carX_19931, s2_19923, f3_19921, dz_19913), Value((y_22198 - (({ Value t39957 = ({ const Value t39953 = world_19902; ({ const Value t39954[] = {Value((X_22197 + W9_22199))}; invoke(t39953, NM(42), SITE(25505), t39954, uint32_t(1)); }); }); (num(t39957) - num(({ const Value t39955 = world_19902; ({ const Value t39956[] = {Value(X_22197)}; invoke(t39955, NM(42), SITE(25506), t39956, uint32_t(1)); }); }))); }) * m4_22173)))}; invoke(t39951, NM(186), SITE(25507), t39952, uint32_t(2)); }); });
}
} }
(void)({ Value t39961 = c2_19900->v; ({ const Value t39960 = ({ const Value t39958[] = {(truthy(double(i32(e_22171) & i32(1.0))) ? leaf4_22127 : lo_22128), Value(({ double t39959 = (0.62 * num(q2_22117)); (t39959 * (0.4 + (0.6 * Jmax(num(get(L3_19957->v, NM(293), SITE(25508))), 0.35)))); }))}; call(G.css2_1896, undefined, t39958, uint32_t(2)); }); set(t39961, NM(179), t39960, SITE(25509)); t39960; }); });
(void)({ const double t39962 = 1.5; set(c2_19900->v, NM(183), Value(t39962), SITE(25510)); t39962; });
(void)({ const Value t39963 = c2_19900->v; invoke(t39963, NM(184), SITE(25511), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t39971 = ({ const Value t39970 = ({ const Value t39969 = ({ const Value t39968 = ({ const Value t39967 = ({ const Value t39966 = ({ const Value t39965 = ({ const bool t39964 = !town2_22119; t39964 ? Value(t39964) : open__22120; }); !truthy(t39965) ? t39965 : Value(!dryland_22122); }); !truthy(t39966) ? t39966 : Value(!truthy(get(RR_22118, NM(1309), SITE(25512)))); }); !truthy(t39967) ? t39967 : Value(less(white2_19951->v, Value(0.15), 0)); }); !truthy(t39968) ? t39968 : Value((summer3_22125 > 0.3)); }); !truthy(t39969) ? t39969 : Value(less(autumn2_19947->v, Value(0.7), 0)); }); !truthy(t39970) ? t39970 : Value(less(q2_22117, Value(0.55), 0)); }); !truthy(t39971) ? t39971 : Value(less(get(L3_19957->v, NM(224), SITE(25513)), Value(0.99), 0)); }))) {
{
Value cols3_22200 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_22201 = 0.0;
for (; (e_22201 < 9.0); (e_22201 = (e_22201 + 1.0))) {
{
double z2_22202 = ((e_22201 < 3.0) ? ((zA_22124 - 1.0) - (e_22201 * 2.0)) : (f2353((e_22201 + 2.0), z0_22131) - 0.3));
if (less(add(Value(z2_22202), dz_19913->v), Value(zMin_22132), 0)) {
break;
}
double m4_22203 = (num(f3_19921->v) / num(add(Value(z2_22202), dz_19913->v))); const Value t39973 = listOf(f2350(z2_22202, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22204 = element(t39973, 0.0); Value b2_22205 = element(t39973, 1.0);
{ double i_22206 = std::floor((num(a3_22204) / 1.3));
for (; ({ double t39975 = i_22206; (t39975 < (num(b2_22205) / 1.3)); }); (i_22206 = (i_22206 + 1.0))) {
{
Value r_22207 = ({ const Value t39976[] = {get(world_19902, NM(137), SITE(25514)), Value((724.0 + e_22201)), Value(i_22206)}; call(G.hash_260, undefined, t39976, uint32_t(3)); }); double X_22208 = (num(add(Value(i_22206), r_22207)) * 1.3);
if ((less(r_22207, Value(({ double t39979 = (0.1 + (0.4 * num(({ const Value t39977[] = {get(world_19902, NM(137), SITE(25515)), Value(727.0), Value((X_22208 / 60.0))}; call(G.noise_261, undefined, t39977, uint32_t(3)); })))); (t39979 * num(({ const Value t39978 = get(RR_22118, NM(1328), SITE(25516)); !t39978.none() ? t39978 : Value(1.0); }))); })), 1) || f2348(X_22208, z2_22202, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048))) {
continue;
}
(void)({ Value t39989 = c2_19900->v; ({ const Value t39988 = ({ const Value t39980[] = {({ const Value t39981 = L3_19957->v; ({ const Value t39982[] = {element(cols3_22200, double(i32(num(({ double t39985 = ((num(({ const Value t39983[] = {get(world_19902, NM(137), SITE(25517)), Value(728.0), Value((X_22208 / 90.0))}; call(G.noise_261, undefined, t39983, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t39985), ({ const Value t39984[] = {get(world_19902, NM(137), SITE(25518)), Value(729.0), Value(i_22206)}; call(G.hash_260, undefined, t39984, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t39981, NM(297), SITE(25519), t39982, uint32_t(1)); }); }), Value(({ double t39987 = (0.9 * (1.0 - (num(q2_22117) / 0.55))); (t39987 * (1.0 - num(({ const Value t39986[] = {get(L3_19957->v, NM(224), SITE(25520)), Value(0.4), Value(0.99)}; call(G.ease_259, undefined, t39986, uint32_t(3)); })))); }))}; call(G.css2_1896, undefined, t39980, uint32_t(2)); }); set(t39989, NM(27), t39988, SITE(25521)); t39988; }); });
Value x_22209 = f2364(Value(X_22208), Value(z2_22202), carX_19931, s2_19923, f3_19921, dz_19913); double y_22210 = f2365(({ const Value t39990 = world_19902; ({ const Value t39991[] = {Value(X_22208)}; invoke(t39990, NM(42), SITE(25522), t39991, uint32_t(1)); }); }), Value(z2_22202), yh_19933, H0_19930, f3_19921, dz_19913); double up6_22211 = ((0.22 + (((e_22201 < 3.0) ? 0.4 : 0.2) * num(r_22207))) * m4_22203);
if (((m4_22203 > 16.0) && less(q2_22117, Value(0.3), 0))) {
{
(void)({ const Value t39992 = c2_19900->v; invoke(t39992, NM(180), SITE(25523), nullptr, uint32_t(0)); });
(void)({ const Value t39993 = c2_19900->v; ({ const Value t39994[] = {add(x_22209, Value(((num(r_22207) - 0.3) * 5.0))), Value(y_22210)}; invoke(t39993, NM(187), SITE(25524), t39994, uint32_t(2)); }); });
(void)({ const Value t39995 = c2_19900->v; ({ const Value t39996[] = {x_22209, Value((y_22210 - (up6_22211 * 0.5))), x_22209, Value((y_22210 - up6_22211))}; invoke(t39995, NM(243), SITE(25525), t39996, uint32_t(4)); }); });
(void)({ Value t39999 = c2_19900->v; ({ const Value t39998 = ({ const Value t39997[] = {lo_22128, Value(0.8)}; call(G.css2_1896, undefined, t39997, uint32_t(2)); }); set(t39999, NM(179), t39998, SITE(25526)); t39998; }); });
(void)({ const double t40000 = 1.0; set(c2_19900->v, NM(183), Value(t40000), SITE(25527)); t40000; });
(void)({ const Value t40001 = c2_19900->v; invoke(t40001, NM(184), SITE(25528), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40002 = c2_19900->v; invoke(t40002, NM(180), SITE(25529), nullptr, uint32_t(0)); });
(void)({ const Value t40003 = c2_19900->v; ({ const Value t40004[] = {x_22209, Value((y_22210 - up6_22211)), Value(Jmax(1.3, (0.055 * m4_22203))), Value(0.0), Value(G.TAU34_1959)}; invoke(t40003, NM(196), SITE(25530), t40004, uint32_t(5)); }); });
(void)({ const Value t40005 = c2_19900->v; invoke(t40005, NM(182), SITE(25531), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t40007 = stony_22123; !t40007 ? Value(t40007) : ({ const bool t40006 = !town2_22119; t40006 ? Value(t40006) : open__22120; }); }))) {
{
Value tops2_22212 = Value(array());
(void)({ const Value t40008 = c2_19900->v; invoke(t40008, NM(180), SITE(25532), nullptr, uint32_t(0)); });
{ double e_22213 = 0.0;
for (; (e_22213 < 7.0); (e_22213 = (e_22213 + 1.0))) {
{
double z2_22214 = ((e_22213 < 3.0) ? ((zA_22124 - 0.6) - (e_22213 * 2.1)) : (f2353((e_22213 + 3.0), z0_22131) - 0.5));
if (less(add(Value(z2_22214), dz_19913->v), Value(zMin_22132), 0)) {
break;
}
double m4_22215 = (num(f3_19921->v) / num(add(Value(z2_22214), dz_19913->v))); const Value t40010 = listOf(f2350(z2_22214, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22216 = element(t40010, 0.0); Value b2_22217 = element(t40010, 1.0);
{ double i_22218 = std::floor((num(a3_22216) / 2.3));
for (; ({ double t40012 = i_22218; (t40012 < (num(b2_22217) / 2.3)); }); (i_22218 = (i_22218 + 1.0))) {
{
Value r_22219 = ({ const Value t40013[] = {get(world_19902, NM(137), SITE(25533)), Value((734.0 + e_22213)), Value(i_22218)}; call(G.hash_260, undefined, t40013, uint32_t(3)); }); double X_22220 = (num(add(Value(i_22218), r_22219)) * 2.3);
if ((less(r_22219, Value(0.45), 1) || f2348(X_22220, z2_22214, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048))) {
continue;
}
Value x_22221 = f2364(Value(X_22220), Value(z2_22214), carX_19931, s2_19923, f3_19921, dz_19913); double y_22222 = (f2365(({ const Value t40014 = world_19902; ({ const Value t40015[] = {Value(X_22220)}; invoke(t40014, NM(42), SITE(25534), t40015, uint32_t(1)); }); }), Value(z2_22214), yh_19933, H0_19930, f3_19921, dz_19913) + 1.0); double u_22223 = (((0.12 + (((0.8 * num(r_22219)) * num(r_22219)) * 2.0)) * m4_22215) * 0.6); double W9_22224 = (u_22223 + ((num(smear_20001->v) * m4_22215) * 0.25));
if ((u_22223 > 1.0)) {
(void)({ const Value t40016 = tops2_22212; ({ const Value t40017[] = {x_22221, Value(y_22222), Value(u_22223), Value(W9_22224)}; invoke(t40016, NM(2), SITE(25535), t40017, uint32_t(4)); }); });
}
(void)({ const Value t40018 = c2_19900->v; ({ const Value t40019[] = {Value((num(x_22221) - W9_22224)), Value(y_22222)}; invoke(t40018, NM(187), SITE(25536), t40019, uint32_t(2)); }); });
(void)({ const Value t40020 = c2_19900->v; ({ const Value t40021[] = {Value((num(x_22221) - (W9_22224 * 0.6))), Value((y_22222 - (u_22223 * 0.75)))}; invoke(t40020, NM(186), SITE(25537), t40021, uint32_t(2)); }); });
(void)({ const Value t40022 = c2_19900->v; ({ const Value t40023[] = {add(x_22221, Value((W9_22224 * 0.3))), Value((y_22222 - (u_22223 * 0.9)))}; invoke(t40022, NM(186), SITE(25538), t40023, uint32_t(2)); }); });
(void)({ const Value t40024 = c2_19900->v; ({ const Value t40025[] = {add(x_22221, Value(W9_22224)), Value((y_22222 - (u_22223 * 0.2)))}; invoke(t40024, NM(186), SITE(25539), t40025, uint32_t(2)); }); });
(void)({ const Value t40026 = c2_19900->v; ({ const Value t40027[] = {add(x_22221, Value((W9_22224 * 0.9))), Value(y_22222)}; invoke(t40026, NM(186), SITE(25540), t40027, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t40031 = c2_19900->v; ({ const Value t40030 = ({ const Value t40028[] = {({ const Value t40029[] = {rock3_19994->v, G.BLACK7_1975, Value(0.16)}; call(G.mixc2_1897, undefined, t40029, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_22117))))}; call(G.css2_1896, undefined, t40028, uint32_t(2)); }); set(t40031, NM(27), t40030, SITE(25541)); t40030; }); });
(void)({ const Value t40032 = c2_19900->v; invoke(t40032, NM(182), SITE(25542), nullptr, uint32_t(0)); });
(void)({ Value t40035 = c2_19900->v; ({ const Value t40034 = ({ const Value t40033[] = {line9_19996->v, Value((0.35 * (1.0 - num(q2_22117))))}; call(G.css2_1896, undefined, t40033, uint32_t(2)); }); set(t40035, NM(179), t40034, SITE(25543)); t40034; }); });
(void)({ const double t40036 = 0.8; set(c2_19900->v, NM(183), Value(t40036), SITE(25544)); t40036; });
(void)({ const Value t40037 = c2_19900->v; invoke(t40037, NM(184), SITE(25545), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_22212, SITE(25546)))) {
{
(void)({ const Value t40038 = c2_19900->v; invoke(t40038, NM(180), SITE(25547), nullptr, uint32_t(0)); });
{ double i_22225 = 0.0;
for (; ({ double t40040 = i_22225; less(Value(t40040), lengthOf(tops2_22212, SITE(25548)), 0); }); (void)(i_22225 = (i_22225 + 4.0))) {
{
Value x_22226 = element(tops2_22212, i_22225); Value y_22227 = element(tops2_22212, (i_22225 + 1.0)); Value u_22228 = element(tops2_22212, (i_22225 + 2.0)); Value W9_22229 = element(tops2_22212, (i_22225 + 3.0));
(void)({ const Value t40041 = c2_19900->v; ({ const Value t40042[] = {Value((num(x_22226) - (num(W9_22229) * 0.6))), Value((num(y_22227) - (num(u_22228) * 0.75)))}; invoke(t40041, NM(187), SITE(25549), t40042, uint32_t(2)); }); });
(void)({ const Value t40043 = c2_19900->v; ({ const Value t40044[] = {add(x_22226, Value((num(W9_22229) * 0.3))), Value((num(y_22227) - (num(u_22228) * 0.9)))}; invoke(t40043, NM(186), SITE(25550), t40044, uint32_t(2)); }); });
(void)({ const Value t40045 = c2_19900->v; ({ const Value t40046[] = {add(x_22226, W9_22229), Value((num(y_22227) - (num(u_22228) * 0.2)))}; invoke(t40045, NM(186), SITE(25551), t40046, uint32_t(2)); }); });
(void)({ const Value t40047 = c2_19900->v; ({ const Value t40048[] = {add(x_22226, Value((num(W9_22229) * 0.25))), Value((num(y_22227) - (num(u_22228) * 0.52)))}; invoke(t40047, NM(186), SITE(25552), t40048, uint32_t(2)); }); });
(void)({ const Value t40049 = c2_19900->v; ({ const Value t40050[] = {Value((num(x_22226) - (num(W9_22229) * 0.55))), Value((num(y_22227) - (num(u_22228) * 0.5)))}; invoke(t40049, NM(186), SITE(25553), t40050, uint32_t(2)); }); });
(void)({ const Value t40051 = c2_19900->v; invoke(t40051, NM(185), SITE(25554), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t40055 = c2_19900->v; ({ const Value t40054 = ({ const Value t40052[] = {({ const Value t40053[] = {rock3_19994->v, pale2_19995->v, Value((0.13 + (0.15 * num(get(L3_19957->v, NM(293), SITE(25555))))))}; call(G.mixc2_1897, undefined, t40053, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_22117))))}; call(G.css2_1896, undefined, t40052, uint32_t(2)); }); set(t40055, NM(27), t40054, SITE(25556)); t40054; }); });
(void)({ const Value t40056 = c2_19900->v; invoke(t40056, NM(182), SITE(25557), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t40058 = ({ const Value t40057 = get(RR_22118, NM(218), SITE(25558)); !truthy(t40057) ? t40057 : Value(!town2_22119); }); !truthy(t40058) ? t40058 : Value(less(q2_22117, Value(0.97), 0)); }))) {
for (Walk t40059(get(RR_22118, NM(218), SITE(25559))); t40059.next();) { const Value t40060 = listOf(t40059.now()); Value name_22230 = element(t40060, 0.0); Value lo2_22231 = element(t40060, 1.0); Value hi_22232 = element(t40060, 2.0); Value share9_22233 = element(t40060, 3.0); Value col_22234 = element(t40060, 4.0);
{
Value G18_22235 = element(G.SHAPES2_2002, name_22230); Value C6_22236 = ({ const Value t40062 = ({ const Value t40061 = f2377(col_22234, doy_19946); truthy(t40061) ? t40061 : element(LEAFS2_19985->v, name_22230); }); truthy(t40062) ? t40062 : get(LEAFS2_19985->v, NM(1035), SITE(25560)); });
{ double e_22237 = 3.0;
for (; (e_22237 < 12.0); (e_22237 = (e_22237 + 1.0))) {
{
double z2_22238 = (f2353(e_22237, z0_22131) - 0.7); double m4_22239 = (num(f3_19921->v) / num(add(Value(z2_22238), dz_19913->v))); const Value t40064 = listOf(f2350(z2_22238, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22240 = element(t40064, 0.0); Value b2_22241 = element(t40064, 1.0); double gap3_22242 = 3.1; double grow3_22243 = Jmin(1.0, ((num(add(Value(z2_22238), dz_19913->v)) - zMin_22132) / 0.8));
if ((grow3_22243 <= 0.0)) {
break;
}
(void)({ const Value t40065 = c2_19900->v; invoke(t40065, NM(180), SITE(25561), nullptr, uint32_t(0)); });
{ double i_22244 = std::floor(((num(a3_22240) - (num(hi_22232) * 1.5)) / gap3_22242));
for (; ({ double t40067 = i_22244; (t40067 <= (num(add(b2_22241, Value((num(hi_22232) * 1.5)))) / gap3_22242)); }); (i_22244 = (i_22244 + 1.0))) {
{
Value r_22245 = ({ const Value t40068[] = {get(world_19902, NM(137), SITE(25562)), Value(({ double t40069 = (760.0 + e_22237); (t40069 + (num(lo2_22231) * 90.0)); })), Value(i_22244)}; call(G.hash_260, undefined, t40068, uint32_t(3)); });
if (less(r_22245, Value((num(share9_22233) * ((0.35 + (1.3 * num(({ const Value t40070[] = {get(world_19902, NM(137), SITE(25563)), Value(758.0), Value(({ double t40071 = (i_22244 / 9.0); (t40071 + (e_22237 * 3.3)); }))}; call(G.noise_261, undefined, t40070, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_22246 = (({ double t40072 = i_22244; (t40072 + (num(r_22245) / num(share9_22233))); }) * gap3_22242);
if (f2348(X_22246, z2_22238, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) {
continue;
}
double zi_22247 = (z2_22238 * (1.0 - (0.1 * num(({ const Value t40073[] = {get(world_19902, NM(137), SITE(25564)), Value(759.0), Value(i_22244)}; call(G.hash_260, undefined, t40073, uint32_t(3)); }))))); double T6_22248 = (num(({ const Value t40074[] = {lo2_22231, hi_22232, ({ const Value t40075[] = {get(world_19902, NM(137), SITE(25565)), Value((757.0 + e_22237)), Value(i_22244)}; call(G.hash_260, undefined, t40075, uint32_t(3)); })}; call(G.mix3_257, undefined, t40074, uint32_t(3)); })) * m4_22239);
if (truthy(WX_19958->v)) {
{
(void)({ const double t40076 = m4_22239; set(WX_19958->v, NM(1417), Value(t40076), SITE(25566)); t40076; });
(void)({ const Value t40077 = f2364(s2_19923->v, Value(zi_22247), carX_19931, s2_19923, f3_19921, dz_19913); set(WX_19958->v, NM(620), t40077, SITE(25567)); t40077; });
(void)(G.BEND_2011 = ({ const Value t40078 = WX_19958->v; ({ const Value t40079[] = {f2364(Value(X_22246), Value(zi_22247), carX_19931, s2_19923, f3_19921, dz_19913), Value(i_22244), name_22230}; invoke(t40078, NM(465), SITE(25568), t40079, uint32_t(3)); }); }));
}
}
(void)({ const Value t40080[] = {c2_19900->v, ({ const Value t40084 = ({ const bool t40082 = (T6_22248 < 44.0); !t40082 ? Value(t40082) : get(element(G18_22235, double(i32(({ double t40081 = (i_22244 * 3.0); (t40081 + e_22237); })) & i32(3.0))), NM(620), SITE(25569)); }); truthy(t40084) ? t40084 : element(G18_22235, double(i32(({ double t40083 = (i_22244 * 3.0); (t40083 + e_22237); })) & i32(3.0))); }), f2364(Value(X_22246), Value(zi_22247), carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t40085 = world_19902; ({ const Value t40086[] = {Value(X_22246)}; invoke(t40085, NM(42), SITE(25570), t40086, uint32_t(1)); }); }), Value(zi_22247), yh_19933, H0_19930, f3_19921, dz_19913) + 2.0)), Value((T6_22248 * grow3_22243)), Value((1.15 + (((num(smear_20001->v) * m4_22239) * 0.3) / T6_22248)))}; call(G.poly_2012, undefined, t40080, uint32_t(6)); });
}
} }
(void)({ Value t40092 = c2_19900->v; ({ const Value t40091 = ({ const Value t40087[] = {({ const Value t40088[] = {f2381(({ const Value t40089 = L3_19957->v; ({ const Value t40090[] = {C6_22236}; invoke(t40089, NM(297), SITE(25571), t40090, uint32_t(1)); }); }), Value(0.8), snowy7_19989, white2_19951), get(L3_19957->v, NM(79), SITE(25572)), Value((0.3 * (1.0 - num(get(L3_19957->v, NM(293), SITE(25573))))))}; call(G.mixc2_1897, undefined, t40088, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_22117))))}; call(G.css2_1896, undefined, t40087, uint32_t(2)); }); set(t40092, NM(27), t40091, SITE(25574)); t40091; }); });
(void)({ const Value t40093 = c2_19900->v; invoke(t40093, NM(182), SITE(25575), nullptr, uint32_t(0)); });
if ((less(q2_22117, Value(0.5), 0) && !truthy(get(G18_22235, NM(305), SITE(25576))))) {
{
(void)({ Value t40096 = c2_19900->v; ({ const Value t40095 = ({ const Value t40094[] = {line9_19996->v, Value((0.3 * (1.0 - (2.0 * num(q2_22117)))))}; call(G.css2_1896, undefined, t40094, uint32_t(2)); }); set(t40096, NM(179), t40095, SITE(25577)); t40095; }); });
(void)({ const double t40097 = 0.8; set(c2_19900->v, NM(183), Value(t40097), SITE(25578)); t40097; });
(void)({ const Value t40098 = c2_19900->v; invoke(t40098, NM(184), SITE(25579), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2011 = Value(0.0));
}
} }
}
}
}
double G17_22134 = 340.0; double z_22135 = Jmin((zA_22124 - 3.6), (21.6 - num(off3_19911))); double m3_22136 = (num(f3_19921->v) / num(add(Value(z_22135), dz_19913->v))); const Value t40099 = listOf(f2350(z_22135, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a2_22137 = element(t40099, 0.0); Value b_22138 = element(t40099, 1.0);
{ Box* j_22249 = box(Value(std::floor((num(a2_22137) / G17_22134))));
for (bool t40100 = false;; t40100 = true) { if (t40100) { j_22249 = box(j_22249->v); (j_22249->v = Value((num(j_22249->v) + 1.0)));
 } if (!({ Value t40101 = j_22249->v; less(t40101, Value(std::floor((num(b_22138) / G17_22134))), 2); })) break;
{
Value r_22250 = ({ const Value t40102[] = {get(world_19902, NM(137), SITE(25580)), Value(740.0), j_22249->v}; call(G.hash_260, undefined, t40102, uint32_t(3)); }); Value RF_22251 = element(RG_19914->v, get(({ const Value t40103 = world_19902; ({ const Value t40104[] = {Value((num(add(j_22249->v, Value(0.5))) * G17_22134)), Value(12.0)}; invoke(t40103, NM(54), SITE(25581), t40104, uint32_t(2)); }); }), NM(404), SITE(25582))); bool dryland2_22252 = !!truthy(get(RF_22251, NM(509), SITE(25583)));
if (truthy(({ const Value t40111 = ({ const Value t40108 = ({ const Value t40106 = ({ const Value t40105 = get(RF_22251, NM(130), SITE(25584)); !truthy(t40105) ? t40105 : Value(!truthy(get(RF_22251, NM(474), SITE(25585)))); }); truthy(t40106) ? t40106 : Value(town2_22119); }); truthy(t40108) ? t40108 : Value(less(r_22250, ({ const Value t40107 = get(RF_22251, NM(1505), SITE(25586)); !t40107.none() ? t40107 : Value((dryland2_22252 ? 0.55 : (less(get(RF_22251, NM(250), SITE(25587)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t40111) ? t40111 : ({ const Value t40109 = stations_20047->v; ({ const Value t40110[] = {Value(function(w2354, "", 1, {Value(reinterpret_cast<uint64_t>(j_22249), 0), Value(G17_22134)}, 2))}; invoke(t40109, NM(56), SITE(25588), t40110, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_22253 = (truthy(get(RF_22251, NM(1462), SITE(25589))) ? (less(r_22250, Value(0.3), 0) ? TX(1409) : TX(1934)) : ((dryland2_22252 || less(r_22250, Value(0.36), 0)) ? TX(339) : TX(1934))); Value runs5_22255 = Value(array());
{
double A4_22258 = ((num(j_22249->v) * G17_22134) + 12.0); double B14_22259 = ({ double t40113 = (((num(j_22249->v) * G17_22134) + G17_22134) - 12.0); (t40113 - (90.0 * num(({ const Value t40112[] = {get(world_19902, NM(137), SITE(25590)), Value(741.0), j_22249->v}; call(G.hash_260, undefined, t40112, uint32_t(3)); })))); });
Value from3_22260 = null;
{ double X_22261 = A4_22258;
for (; (X_22261 < (B14_22259 + 12.0)); (void)(X_22261 = (X_22261 + 12.0))) {
{
bool ok2_22262 = ((((X_22261 + 12.0) <= B14_22259) && !f2348(X_22261, MISSING, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) && !f2348((X_22261 + 12.0), MISSING, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048));
if ((ok2_22262 && equal(from3_22260, null))) {
(void)(from3_22260 = Value(X_22261));
}
if ((!ok2_22262 && !equal(from3_22260, null))) {
{
double g_22263 = (equal(kind3_22253, TX(1409)) ? 0.0 : (equal(kind3_22253, TX(339)) ? 3.2 : 2.4)); Value A5_22264 = (truthy(g_22263) ? Value((std::ceil((num(from3_22260) / g_22263)) * g_22263)) : from3_22260); double B15_22265 = (truthy(g_22263) ? (std::floor((X_22261 / g_22263)) * g_22263) : X_22261);
if ((less(Value(B15_22265), a2_22137, 1) && less(A5_22264, b_22138, 0))) {
(void)({ const Value t40115 = runs5_22255; ({ const Value t40116[] = {listed({Value(Jmax(num(A5_22264), num(a2_22137))), Value(Jmin(B15_22265, num(b_22138))), A5_22264, Value(B15_22265)})}; invoke(t40115, NM(2), SITE(25591), t40116, uint32_t(1)); }); });
}
(void)(from3_22260 = null);
}
}
}
} }
}
for (Walk t40117(runs5_22255); t40117.next();) { const Value t40118 = listOf(t40117.now()); Value xa_22266 = element(t40118, 0.0); Value xb_22267 = element(t40118, 1.0); Value A4_22268 = element(t40118, 2.0); Value B14_22269 = element(t40118, 3.0);
{
if (((num(xb_22267) - num(xa_22266)) < 0.1)) {
continue;
}
double n3_22270 = Jmax(2.0, std::ceil(((num(xb_22267) - num(xa_22266)) / 3.0)));
if (equal(kind3_22253, TX(1409))) {
{
Value XS_22281 = Value(array());
{
Value X_22289 = xa_22266;
while (less(X_22289, xb_22267, 0)) {
{
(void)({ const Value t40119 = XS_22281; ({ const Value t40120[] = {X_22289}; invoke(t40119, NM(2), SITE(25592), t40120, uint32_t(1)); }); });
double st5_22290 = ((std::floor(((num(X_22289) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_22117, Value(0.6), 0) && less(Value(st5_22290), xb_22267, 0))) {
(void)({ const Value t40121 = XS_22281; ({ const Value t40122[] = {Value((st5_22290 - 0.05))}; invoke(t40121, NM(2), SITE(25593), t40122, uint32_t(1)); }); });
}
(void)(X_22289 = (less(q2_22117, Value(0.6), 0) ? Value(st5_22290) : add(X_22289, Value(1.86))));
}
}
(void)({ const Value t40123 = XS_22281; ({ const Value t40124[] = {xb_22267}; invoke(t40123, NM(2), SITE(25594), t40124, uint32_t(1)); }); });
}

(void)({ const Value t40125 = c2_19900->v; invoke(t40125, NM(180), SITE(25595), nullptr, uint32_t(0)); });
(void)({ const Value t40126 = XS_22281; ({ const Value t40127[] = {Value(function(w2361, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), world_19902, q2_22117, A4_22268, B14_22269, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(z_22135), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(m3_22136), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t40126, NM(21), SITE(25596), t40127, uint32_t(1)); }); });
{ double i_22299 = (num(lengthOf(XS_22281, SITE(25597))) - 1.0);
for (; (i_22299 >= 0.0); (i_22299 = (i_22299 - 1.0))) {
{
const Value t40129 = listOf(f2359(element(XS_22281, i_22299), Value(0.0), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); Value x_22300 = element(t40129, 0.0); Value y_22301 = element(t40129, 1.0);
(void)({ const Value t40130 = c2_19900->v; ({ const Value t40131[] = {x_22300, add(y_22301, Value(2.0))}; invoke(t40130, NM(186), SITE(25598), t40131, uint32_t(2)); }); });
}
} }
(void)({ const Value t40132 = c2_19900->v; invoke(t40132, NM(185), SITE(25599), nullptr, uint32_t(0)); });
(void)({ Value t40136 = c2_19900->v; ({ const Value t40135 = ({ const Value t40133[] = {({ const Value t40134[] = {rock3_19994->v, G.BLACK7_1975, Value(0.1)}; call(G.mixc2_1897, undefined, t40134, uint32_t(3)); })}; call(G.css2_1896, undefined, t40133, uint32_t(1)); }); set(t40136, NM(27), t40135, SITE(25600)); t40135; }); });
(void)({ const Value t40137 = c2_19900->v; invoke(t40137, NM(182), SITE(25601), nullptr, uint32_t(0)); });
(void)({ const Value t40138 = c2_19900->v; invoke(t40138, NM(180), SITE(25602), nullptr, uint32_t(0)); });
(void)({ const Value t40139 = XS_22281; ({ const Value t40140[] = {Value(function(w2362, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), world_19902, q2_22117, A4_22268, B14_22269, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(z_22135), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(m3_22136), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t40139, NM(21), SITE(25603), t40140, uint32_t(1)); }); });
(void)({ Value t40145 = c2_19900->v; ({ const Value t40144 = ({ const Value t40141[] = {(less(white2_19951->v, Value(0.3), 1) ? ({ const Value t40142[] = {get(L3_19957->v, NM(79), SITE(25604)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_19957->v, NM(293), SITE(25605))))))}; call(G.mixc2_1897, undefined, t40142, uint32_t(3)); }) : ({ const Value t40143[] = {rock3_19994->v, pale2_19995->v, Value((0.16 + (0.16 * num(get(L3_19957->v, NM(293), SITE(25606))))))}; call(G.mixc2_1897, undefined, t40143, uint32_t(3)); })), Value(0.9)}; call(G.css2_1896, undefined, t40141, uint32_t(2)); }); set(t40145, NM(179), t40144, SITE(25607)); t40144; }); });
(void)({ Value t40147 = c2_19900->v; ({ const double t40146 = Jmax(1.0, ((less(white2_19951->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_22136)); set(t40147, NM(183), Value(t40146), SITE(25608)); t40146; }); });
(void)({ const Value t40148 = c2_19900->v; invoke(t40148, NM(184), SITE(25609), nullptr, uint32_t(0)); });
(void)f2360(0.2, ({ const Value t40149[] = {rock3_19994->v, G.BLACK7_1975, Value(0.5)}; call(G.mixc2_1897, undefined, t40149, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_22136)), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2360(0.44, ({ const Value t40150[] = {rock3_19994->v, G.BLACK7_1975, Value(0.45)}; call(G.mixc2_1897, undefined, t40150, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_22136)), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
if (less(q2_22117, Value(0.2), 1)) {
{
(void)({ Value t40152 = ({ const Value t40151[] = {rock3_19994->v, G.BLACK7_1975, Value(0.3)}; call(G.mixc2_1897, undefined, t40151, uint32_t(3)); }); f2360(0.1, t40152, (0.5 * num(q2_22117)), (0.06 * m3_22136), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); });
(void)({ Value t40154 = ({ const Value t40153[] = {rock3_19994->v, pale2_19995->v, Value(0.2)}; call(G.mixc2_1897, undefined, t40153, uint32_t(3)); }); f2360(0.32, t40154, (0.4 * num(q2_22117)), (0.08 * m3_22136), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); });
(void)({ Value t40156 = ({ const Value t40155[] = {rock3_19994->v, G.BLACK7_1975, Value(0.24)}; call(G.mixc2_1897, undefined, t40155, uint32_t(3)); }); f2360(0.55, t40156, (0.5 * num(q2_22117)), (0.05 * m3_22136), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); });
}
}
if (less(q2_22117, Value(0.8), 0)) {
{
(void)({ const Value t40157 = c2_19900->v; invoke(t40157, NM(180), SITE(25610), nullptr, uint32_t(0)); });
{ double i_22304 = std::floor((num(xa_22266) / 0.62));
for (; ({ double t40159 = i_22304; (t40159 < (num(xb_22267) / 0.62)); }); (i_22304 = (i_22304 + 1.0))) {
{ double e_22305 = 0.0;
for (; (e_22305 < 3.0); (e_22305 = (e_22305 + 1.0))) {
{
double X_22306 = (({ double t40163 = ({ double t40161 = i_22304; (t40161 + (0.5 * double(i32(e_22305) & i32(1.0)))); }); (t40163 + (0.3 * num(({ const Value t40162[] = {get(world_19902, NM(137), SITE(25611)), Value((744.0 + e_22305)), Value(i_22304)}; call(G.hash_260, undefined, t40162, uint32_t(3)); })))); }) * 0.62); Value u_22307 = ({ Value t40164 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t40164, e_22305); }); double t_22308 = f2358(Value(X_22306), world_19902, q2_22117, A4_22268, B14_22269);
if ((less(Value(X_22306), xa_22266, 0) || less(Value(t_22308), add(u_22307, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t40165 = c2_19900->v; ({ Arr* t40166 = array(1); spread(t40166, f2359(Value(X_22306), u_22307, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40166r = invoke(t40165, NM(187), SITE(25612), t40166->a, uint32_t(t40166->n)); keep(t40166); t40166r; }); });
(void)({ const Value t40167 = c2_19900->v; ({ Arr* t40168 = array(1); spread(t40168, f2359(Value((X_22306 + 0.05)), Value(Jmin(t_22308, num(add(u_22307, Value(((e_22305 == 1.0) ? 0.24 : 0.2)))))), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40168r = invoke(t40167, NM(186), SITE(25613), t40168->a, uint32_t(t40168->n)); keep(t40168); t40168r; }); });
}
} }
} }
(void)({ Value t40172 = c2_19900->v; ({ const Value t40171 = ({ const Value t40169[] = {({ const Value t40170[] = {rock3_19994->v, G.BLACK7_1975, Value(0.6)}; call(G.mixc2_1897, undefined, t40170, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_22117))))}; call(G.css2_1896, undefined, t40169, uint32_t(2)); }); set(t40172, NM(179), t40171, SITE(25614)); t40171; }); });
(void)({ const double t40173 = 1.0; set(c2_19900->v, NM(183), Value(t40173), SITE(25615)); t40173; });
(void)({ const Value t40174 = c2_19900->v; invoke(t40174, NM(184), SITE(25616), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40175 = c2_19900->v; invoke(t40175, NM(180), SITE(25617), nullptr, uint32_t(0)); });
for (Walk t40176(listed({listed({A4_22268, Value(1.0)}), listed({B14_22269, Value((-1.0))})})); t40176.next();) { const Value t40177 = listOf(t40176.now()); Value E2_22309 = element(t40177, 0.0); Value d_22310 = element(t40177, 1.0);
{ double e_22311 = 0.0;
for (; (e_22311 < 7.0); (e_22311 = (e_22311 + 1.0))) {
{
Value X_22312 = add(E2_22309, Value((num(d_22310) * ((9.0 * num(({ const Value t40179[] = {get(world_19902, NM(137), SITE(25618)), Value(747.0), Value(e_22311)}; call(G.hash_260, undefined, t40179, uint32_t(3)); }))) - 2.2)))); double u_22313 = (0.1 + (0.16 * num(({ const Value t40180[] = {get(world_19902, NM(137), SITE(25619)), Value(748.0), Value(e_22311)}; call(G.hash_260, undefined, t40180, uint32_t(3)); })))); double w2_22314 = ((u_22313 * 1.5) + (num(smear_20001->v) * 0.25));
if ((less(X_22312, Value((num(xa_22266) - 3.0)), 0) || less(X_22312, add(xb_22267, Value(3.0)), 1))) {
continue;
}
const Value t40181 = listOf(f2359(X_22312, Value(0.0), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); Value x_22315 = element(t40181, 0.0); Value y_22316 = element(t40181, 1.0);
(void)({ const Value t40182 = c2_19900->v; ({ const Value t40183[] = {Value((num(x_22315) - (w2_22314 * m3_22136))), add(y_22316, Value(2.0))}; invoke(t40182, NM(187), SITE(25620), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_19900->v; ({ const Value t40185[] = {Value((num(x_22315) - (u_22313 * m3_22136))), Value((num(y_22316) - ((u_22313 * m3_22136) * 0.8)))}; invoke(t40184, NM(186), SITE(25621), t40185, uint32_t(2)); }); });
(void)({ const Value t40186 = c2_19900->v; ({ const Value t40187[] = {add(x_22315, Value(((u_22313 * 0.5) * m3_22136))), Value((num(y_22316) - (u_22313 * m3_22136)))}; invoke(t40186, NM(186), SITE(25622), t40187, uint32_t(2)); }); });
(void)({ const Value t40188 = c2_19900->v; ({ const Value t40189[] = {add(x_22315, Value((w2_22314 * m3_22136))), add(y_22316, Value(2.0))}; invoke(t40188, NM(186), SITE(25623), t40189, uint32_t(2)); }); });
}
} }
}
(void)({ Value t40193 = c2_19900->v; ({ const Value t40192 = ({ const Value t40190[] = {({ const Value t40191[] = {rock3_19994->v, G.BLACK7_1975, Value(0.04)}; call(G.mixc2_1897, undefined, t40191, uint32_t(3)); })}; call(G.css2_1896, undefined, t40190, uint32_t(1)); }); set(t40193, NM(27), t40192, SITE(25624)); t40192; }); });
(void)({ const Value t40194 = c2_19900->v; invoke(t40194, NM(182), SITE(25625), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_22317 = ({ const Value t40195 = L3_19957->v; ({ const Value t40196[] = {(equal(kind3_22253, TX(339)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t40195, NM(297), SITE(25626), t40196, uint32_t(1)); }); }); double gap3_22318 = (equal(kind3_22253, TX(339)) ? 3.2 : 2.4); double W9_22319 = ((equal(kind3_22253, TX(339)) ? 0.08 : 0.12) * m3_22136); double sm_22320 = ((num(smear_20001->v) * m3_22136) * 0.12);
if (equal(kind3_22253, TX(339))) {
for (Walk t40197(listed({Value(0.35), Value(0.62), Value(0.88)})); t40197.next();) { Value u_22321 = t40197.now();
(void)f2356(u_22321, Jmax(0.8, (0.028 * m3_22136)), ({ const Value t40198 = L3_19957->v; ({ const Value t40199[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t40198, NM(297), SITE(25627), t40199, uint32_t(1)); }); }), 0.7, c2_19900, n3_22270, xa_22266, xb_22267, PX_19936, z_22135, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
} else {
for (Walk t40200(listed({Value(0.42), Value(0.8)})); t40200.next();) { Value u_22322 = t40200.now();
(void)f2356(u_22322, (0.11 * m3_22136), wood4_22317, 0.95, c2_19900, n3_22270, xa_22266, xb_22267, PX_19936, z_22135, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
}
(void)({ const Value t40201 = c2_19900->v; invoke(t40201, NM(180), SITE(25628), nullptr, uint32_t(0)); });
{ double X_22323 = (std::ceil(((num(xa_22266) / gap3_22318) - 0.001)) * gap3_22318);
for (; ({ double t40203 = X_22323; less(Value(t40203), add(xb_22267, Value(0.01)), 0); }); (void)(X_22323 = (X_22323 + gap3_22318))) {
{
Value x_22324 = f2364(Value(X_22323), Value(z_22135), carX_19931, s2_19923, f3_19921, dz_19913); double y_22325 = f2365(Value(f2355(Value(X_22323), world_19902)), Value(z_22135), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ const Value t40204 = c2_19900->v; ({ const Value t40205[] = {Value(((num(x_22324) - (W9_22319 / 2.0)) - (sm_22320 / 2.0))), Value((y_22325 - (0.98 * m3_22136))), Value((W9_22319 + sm_22320)), Value(((0.98 * m3_22136) + 2.0))}; invoke(t40204, NM(245), SITE(25629), t40205, uint32_t(4)); }); });
}
} }
(void)({ Value t40208 = c2_19900->v; ({ const Value t40207 = ({ const Value t40206[] = {wood4_22317, Value(Jmax(0.7, (W9_22319 / (W9_22319 + (sm_22320 * 0.8)))))}; call(G.css2_1896, undefined, t40206, uint32_t(2)); }); set(t40208, NM(27), t40207, SITE(25630)); t40207; }); });
(void)({ const Value t40209 = c2_19900->v; invoke(t40209, NM(182), SITE(25631), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// PY 58311
double f2365(Value H6_22330, Value z_22331, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913) { 
return (num(yh_19933->v) - ({ double t40287 = ((num(H6_22330) - num(H0_19930->v)) * num(f3_19921->v)); (t40287 / num(add(z_22331, dz_19913->v))); }));
}
Value w2365(const Call& c) { (void)c; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2365(c[0], c[1], yh_19933, H0_19930, f3_19921, dz_19913)); }
// signAt 58804
Value f2410(Value X_22486, Value world_19902, Box* land2_19918) { Globals& G = *now_; 
Value q2_22487 = ({ const Value t40543 = world_19902; ({ const Value t40544[] = {X_22486}; invoke(t40543, NM(147), SITE(25810), t40544, uint32_t(1)); }); });
return ({ Value t40549 = ({ const Value t40545[] = {q2_22487}; call(G.farOf_275, undefined, t40545, uint32_t(1)); }); add(t40549, ({ const Value t40546[] = {q2_22487, Value((-1.0)), ({ const Value t40547 = get(land2_19918->v, NM(115), SITE(25811)); ({ const Value t40548[] = {X_22486, Value((-1.0))}; invoke(t40547, NM(535), SITE(25812), t40548, uint32_t(2)); }); })}; call(G.signOff_1331, undefined, t40546, uint32_t(3)); })); });
}
// function 58857
Value w2424(const Call& c) { (void)c;     Value i_22519 = c[0]; 
return Value(less(get(i_22519, NM(139), SITE(25866)), Value(45.0), 1));
}
// asphaltOf 58902
Value w2434(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t40623[] = {f2381(({ const Value t40624 = L3_19957->v; ({ const Value t40625[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t40624, NM(297), SITE(25875), t40625, uint32_t(1)); }); }), Value(0.3), snowy7_19989, white2_19951), get(L3_19957->v, NM(49), SITE(25876)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19957->v, NM(352), SITE(25877)))))))}; call(G.mixc2_1897, undefined, t40623, uint32_t(3)); });
}
// function 59003
Value w2438(const Call& c) { (void)c;   const Value R5_22561 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22558 = num(c.fn->held_()[4]);  Value k2_22588 = c[0]; 
return ({ Value t40647 = get(R5_22561, NM(488), SITE(25894)); element(t40647, ({ const Value t40645 = land2_19918->v; ({ const Value t40646[] = {n3_22555->v, f3_19921->v, add(Value(i0_22558), k2_22588)}; invoke(t40645, NM(1417), SITE(25895), t40646, uint32_t(3)); }); })); });
}
// function 61392
Value w2460(const Call& c) { (void)c;   const double M7_20037 = num(c.fn->held_()[0]); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value A3_20040 = c.fn->held_()[3]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_20038 = c.fn->held_()[6]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_22729 = 0.0;
for (; (i_22729 <= M7_20037); (i_22729 = (i_22729 + 1.0))) {
{
double X_22730 = num(add(X02_20035->v, Value((i_22729 * dX_20034)))); Value z_22731 = add(element(A3_20040, i_22729), Value(4.6)); Value x_22732 = f2364(Value(X_22730), z_22731, carX_19931, s2_19923, f3_19921, dz_19913); double y_22733 = f2365(element(P15_20038, i_22729), z_22731, yh_19933, H0_19930, f3_19921, dz_19913);
if (truthy(i_22729)) { (void)({ const Value t40695 = c2_19900->v; ({ const Value t40696[] = {x_22732, Value(y_22733)}; invoke(t40695, NM(186), SITE(25913), t40696, uint32_t(2)); }); });
 } else { (void)({ const Value t40697 = c2_19900->v; ({ const Value t40698[] = {x_22732, Value(y_22733)}; invoke(t40697, NM(187), SITE(25914), t40698, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t40699 = c2_19900->v; ({ const Value t40700[] = {add(right_19935->v, Value(20.0)), add(bot_19934->v, Value(2.0))}; invoke(t40699, NM(186), SITE(25915), t40700, uint32_t(2)); }); });
(void)({ const Value t40701 = c2_19900->v; ({ const Value t40702[] = {Value((num(get(box10_19901, NM(7), SITE(25916))) - 20.0)), add(bot_19934->v, Value(2.0))}; invoke(t40701, NM(186), SITE(25917), t40702, uint32_t(2)); }); });
(void)({ const Value t40703 = c2_19900->v; invoke(t40703, NM(185), SITE(25918), nullptr, uint32_t(0)); });
return undefined;
}
// function 62184
Value w2473(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19902 = c.fn->held_()[2]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_22763 = c[0]; Value z_22764 = c[1]; 
return listed({f2364(s3_22763, z_22764, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t40748 = world_19902; ({ const Value t40749[] = {s3_22763}; invoke(t40748, NM(42), SITE(25935), t40749, uint32_t(1)); }); }), z_22764, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// q2 73703
Value f2745(double n3_24552, Value s2_24538) { Globals& G = *now_; 
return ({ const Value t44603[] = {s2_24538, Value(n3_24552)}; call(G.hash_260, undefined, t44603, uint32_t(2)); });
}
// function 74561
Value w2774(const Call& c) { (void)c;   const Value K_24739 = c.fn->held_()[0]; const Value X_24740 = c.fn->held_()[1]; const Value z_24741 = c.fn->held_()[2]; const Value i_24742 = c.fn->held_()[3];   
(void)({ const Value t45021 = K_24739; ({ const Value t45022[] = {Value((num(X_24740) - 2.9)), z_24741, ({ Obj* t45023 = object(3); copyInto(t45023, ({ const Value t45024 = K_24739; ({ const Value t45025[] = {i_24742}; invoke(t45024, NM(379), SITE(28685), t45025, uint32_t(1)); }); })); t45023->put(NM(144), TX(1197)); t45023->put(NM(718), TX(1375)); Value{t45023}; })}; invoke(t45021, NM(157), SITE(28686), t45022, uint32_t(3)); }); });
(void)({ const Value t45026 = K_24739; ({ const Value t45027[] = {add(X_24740, Value(3.8)), z_24741, ({ Obj* t45028 = object(4); copyInto(t45028, ({ const Value t45029 = K_24739; ({ const Value t45030[] = {add(i_24742, Value(1.0))}; invoke(t45029, NM(379), SITE(28687), t45030, uint32_t(1)); }); })); t45028->put(NM(58), ((Jmod(num(get(K_24739, NM(154), SITE(28688))), 20.0) < 9.0) ? TX(950) : TX(949))); t45028->put(NM(104), Value(2.0)); t45028->put(NM(105), TX(2056)); Value{t45028}; })}; invoke(t45026, NM(157), SITE(28689), t45027, uint32_t(3)); }); });
return undefined;
}
// function 75899
Value w2819(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_25077 = c.fn->held_()[0]; const double out10_25079 = num(c.fn->held_()[1]); const Value P15_25074 = c.fn->held_()[2]; const Value K_25066 = c.fn->held_()[3]; const double m3_25071 = num(c.fn->held_()[4]);  Value x_25100 = c[0]; Value b_25101 = c[1]; Value t45767 = c[2]; if (t45767.undef()) t45767 = Value(2.6); Value R5_25102 = t45767; Value t45768 = c[3]; if (t45768.undef()) t45768 = G.WARM13_2473; Value col_25103 = t45768; 
if (less(get(L3_25077, NM(224), SITE(29153)), Value(0.03), 0)) {
return undefined;
}
double v_25104 = (num(get(L3_25077, NM(224), SITE(29154))) * (0.35 + (0.65 * out10_25079)));
(void)({ const Value t45769 = P15_25074; ({ const Value t45770[] = {x_25100, b_25101, Value(0.1), ({ const Value t45771 = K_25066; ({ const Value t45772[] = {col_25103, Value((0.95 * v_25104))}; invoke(t45771, NM(263), SITE(29155), t45772, uint32_t(2)); }); }), Value(false)}; invoke(t45769, NM(262), SITE(29156), t45770, uint32_t(5)); }); });
(void)({ const Value t45773[] = {K_25066, ({ const Value t45774 = P15_25074; ({ const Value t45775[] = {x_25100}; invoke(t45774, NM(114), SITE(29157), t45775, uint32_t(1)); }); }), ({ const Value t45776 = P15_25074; ({ const Value t45777[] = {b_25101}; invoke(t45776, NM(271), SITE(29158), t45777, uint32_t(1)); }); }), Value((num(R5_25102) * m3_25071)), col_25103, Value((0.34 * v_25104))}; call(G.glow2_2166, undefined, t45773, uint32_t(6)); });
return undefined;
}
// put7 77092
Value f2875(Value key7_25498, Value p_25499, Value G17_25478) { 
Value l_25500 = ({ const Value t46545 = G17_25478; ({ const Value t46546[] = {key7_25498}; invoke(t46545, NM(197), SITE(29625), t46546, uint32_t(1)); }); });
if (!truthy(l_25500)) {
(void)({ const Value t46547 = G17_25478; ({ const Value t46548[] = {key7_25498, (l_25500 = Value(array()))}; invoke(t46547, NM(200), SITE(29626), t46548, uint32_t(2)); }); });
}
(void)({ const Value t46549 = l_25500; ({ const Value t46550[] = {p_25499}; invoke(t46549, NM(2), SITE(29627), t46550, uint32_t(1)); }); });
return undefined;
}
// bad 77415
Value f2911(Value X_25776, Value world_25759) { 
return ({ const Value t47126 = world_25759; ({ const Value t47127[] = {X_25776, Value(function(w2912, "", 1, {}, 2))}; invoke(t47126, NM(329), SITE(29988), t47127, uint32_t(2)); }); });
}
// function 79243
Value w2932(const Call& c) { (void)c;     Value q2_25996 = c[0]; 
return ({ const Value t47696 = get(q2_25996, NM(1602), SITE(30294)); truthy(t47696) ? t47696 : Value(0.0); });
}
// vinerows 81118
Value f2997(Value K_26583, Value z_26584, Value i0_26585, Value N8_26586, Value x02_26587, Value dx_26588, Value SP_26589, Value Y_26590) { Globals& G = *now_; 
const Value t48897 = K_26583; needObject(t48897); Value c2_26591 = get(t48897, NM(160), SITE(30946)); Value css12_26592 = get(t48897, NM(263), SITE(30947)); Value mixc17_26593 = get(t48897, NM(264), SITE(30948)); Value L3_26594 = get(t48897, NM(192), SITE(30949)); Value tone3_26595 = get(t48897, NM(313), SITE(30950)); Value world_26596 = get(t48897, NM(150), SITE(30951)); Value PX_26597 = get(t48897, NM(323), SITE(30952)); Value sd_26598 = get(world_26596, NM(137), SITE(30953)); Value D10_26599 = element(made(SHAPE(476), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_26584); double doy_26600 = Jmod(num(({ Value t48898 = get(world_26596, NM(377), SITE(30954)); add(t48898, Value((num(get(get(K_26583, NM(152), SITE(30955)), NM(153), SITE(30956))) / 24.0))); })), 365.0); double gold2_26601 = ({ Value t48901 = ({ const Value t48899[] = {Value(doy_26600), Value(95.0), Value(125.0)}; call(G.ease_259, undefined, t48899, uint32_t(3)); }); (num(t48901) * (1.0 - num(({ const Value t48900[] = {Value(doy_26600), Value(150.0), Value(175.0)}; call(G.ease_259, undefined, t48900, uint32_t(3)); })))); }); double bare__26602 = ({ Value t48904 = ({ const Value t48902[] = {Value(doy_26600), Value(150.0), Value(180.0)}; call(G.ease_259, undefined, t48902, uint32_t(3)); }); (num(t48904) * (1.0 - num(({ const Value t48903[] = {Value(doy_26600), Value(240.0), Value(270.0)}; call(G.ease_259, undefined, t48903, uint32_t(3)); })))); }); Value leaf4_26603 = ({ const Value t48905[] = {({ const Value t48906[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_26601)}; call(mixc17_26593, undefined, t48906, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__26602)}; call(mixc17_26593, undefined, t48905, uint32_t(3)); }); double field4_26604 = 170.0;
if (!truthy(D10_26599)) {
return undefined;
}
{ double j_26605 = (std::floor(((num(i0_26585) * num(dx_26588)) / field4_26604)) - 1.0);
for (; ({ double t48908 = j_26605; (t48908 <= std::ceil(((num(add(i0_26585, N8_26586)) * num(dx_26588)) / field4_26604))); }); (j_26605 = (j_26605 + 1.0))) {
{
if (less(({ const Value t48909[] = {sd_26598, add(Value(2530.0), z_26584), Value(j_26605)}; call(G.hash_260, undefined, t48909, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_26606 = ((j_26605 * field4_26604) + 8.0); double X12_26607 = ((X02_26606 + field4_26604) - 20.0); double G17_26608 = (less(z_26584, Value(200.0), 1) ? 5.4 : (less(z_26584, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t48910 = world_26596; ({ const Value t48911[] = {Value(((X02_26606 + X12_26607) / 2.0)), Value(function(w2998, "", 1, {}, 2))}; invoke(t48910, NM(329), SITE(30957), t48911, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_26609 = ((num(({ const Value t48912[] = {sd_26598, Value(2531.0), Value(j_26605)}; call(G.hash_260, undefined, t48912, uint32_t(3)); })) - 0.5) * 1.1); Value rows4_26610 = Value(array());
{ double X_26616 = X02_26606;
for (; (X_26616 < X12_26607); (void)(X_26616 = (X_26616 + G17_26608))) {
{
if (!truthy(({ const Value t48914 = K_26583; ({ const Value t48915[] = {Value(X_26616), Value(24.0)}; invoke(t48914, NM(332), SITE(30958), t48915, uint32_t(2)); }); }))) {
continue;
}
double u_26617 = ((X_26616 / num(dx_26588)) - num(i0_26585));
if (((u_26617 < 0.0) || (u_26617 > (num(N8_26586) - 2.0)))) {
continue;
}
Value y_26618 = ({ const Value t48916[] = {element(Y_26590, double(i32(u_26617) | i32(0.0))), element(Y_26590, (double(i32(u_26617) | i32(0.0)) + 1.0)), Value(Jmod(u_26617, 1.0))}; call(G.mix3_257, undefined, t48916, uint32_t(3)); }); Value x_26619 = ({ const Value t48917[] = {Value(X_26616), z_26584}; call(PX_26597, undefined, t48917, uint32_t(2)); }); double Xb_26620 = ({ double t48918 = X_26616; (t48918 + ((lean5_26609 * num(D10_26599)) * 1.0)); }); Value zb_26621 = add(z_26584, D10_26599); Value yb_26622 = ({ const Value t48919 = K_26583; ({ const Value t48920[] = {({ const Value t48921 = get(K_26583, NM(79), SITE(30959)); ({ const Value t48922[] = {Value(Xb_26620), zb_26621}; invoke(t48921, NM(54), SITE(30960), t48922, uint32_t(2)); }); }), zb_26621}; invoke(t48919, NM(324), SITE(30961), t48920, uint32_t(2)); }); }); Value xb_26623 = ({ const Value t48923[] = {Value(Xb_26620), zb_26621}; call(PX_26597, undefined, t48923, uint32_t(2)); });
(void)({ const Value t48924 = rows4_26610; ({ const Value t48925[] = {listed({x_26619, y_26618, xb_26623, Value(Jmin(num(yb_26622), (num(y_26618) - 1.0)))})}; invoke(t48924, NM(2), SITE(30962), t48925, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows4_26610, SITE(30963)))) {
continue;
}
double m3_26611 = ({ Value t48926 = get(K_26583, NM(202), SITE(30964)); (num(t48926) / num(add(z_26584, get(K_26583, NM(314), SITE(30965))))); }); double w_26612 = Jmax(1.0, (0.95 * m3_26611)); double w2_26613 = Jmax(0.5, (0.5 * m3_26611));
if ((bare__26602 > 0.02)) {
(void)({ double t48930 = ({ double t48928 = (m3_26611 * num(add(z_26584, get(K_26583, NM(314), SITE(30966))))); (t48928 / num(({ Value t48927 = add(z_26584, D10_26599); add(t48927, get(K_26583, NM(314), SITE(30967))); }))); }); f3000(c2_26591, rows4_26610, m3_26611, t48930, ({ const Value t48929[] = {f2999(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc17_26593, tone3_26595, z_26584, L3_26594), Value((0.9 * bare__26602))}; call(css12_26592, undefined, t48929, uint32_t(2)); })); });
}
if ((bare__26602 > 0.98)) {
continue;
}
(void)({ const Value t48931 = c2_26591; invoke(t48931, NM(180), SITE(30968), nullptr, uint32_t(0)); });
for (Walk t48932(rows4_26610); t48932.next();) { const Value t48933 = listOf(t48932.now()); Value x_26625 = element(t48933, 0.0); Value y_26626 = element(t48933, 1.0); Value xb_26627 = element(t48933, 2.0); Value yb_26628 = element(t48933, 3.0);
{
double h4_26629 = (1.35 * m3_26611);
(void)({ const Value t48934 = c2_26591; ({ const Value t48935[] = {Value((num(x_26625) - (w_26612 / 2.0))), y_26626}; invoke(t48934, NM(187), SITE(30969), t48935, uint32_t(2)); }); });
(void)({ const Value t48936 = c2_26591; ({ const Value t48937[] = {Value((num(x_26625) - (w_26612 / 2.0))), Value((num(y_26626) - (h4_26629 * 0.8)))}; invoke(t48936, NM(186), SITE(30970), t48937, uint32_t(2)); }); });
(void)({ const Value t48938 = c2_26591; ({ const Value t48939[] = {Value((num(xb_26627) - (w2_26613 / 2.0))), Value((num(yb_26628) - (h4_26629 * 0.5)))}; invoke(t48938, NM(186), SITE(30971), t48939, uint32_t(2)); }); });
(void)({ const Value t48940 = c2_26591; ({ const Value t48941[] = {add(xb_26627, Value((w2_26613 / 2.0))), Value((num(yb_26628) - (h4_26629 * 0.5)))}; invoke(t48940, NM(186), SITE(30972), t48941, uint32_t(2)); }); });
(void)({ const Value t48942 = c2_26591; ({ const Value t48943[] = {add(x_26625, Value((w_26612 / 2.0))), Value((num(y_26626) - h4_26629))}; invoke(t48942, NM(186), SITE(30973), t48943, uint32_t(2)); }); });
(void)({ const Value t48944 = c2_26591; ({ const Value t48945[] = {add(x_26625, Value((w_26612 / 2.0))), y_26626}; invoke(t48944, NM(186), SITE(30974), t48945, uint32_t(2)); }); });
(void)({ const Value t48946 = c2_26591; invoke(t48946, NM(185), SITE(30975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48954 = ({ const Value t48947[] = {({ const Value t48948[] = {({ const Value t48949[] = {z_26584, ({ const Value t48950 = L3_26594; ({ const Value t48951[] = {leaf4_26603}; invoke(t48950, NM(297), SITE(30976), t48951, uint32_t(1)); }); })}; call(tone3_26595, undefined, t48949, uint32_t(2)); }), get(L3_26594, NM(79), SITE(30977)), Value(({ double t48953 = (0.1 + (0.34 * (1.0 - num(get(L3_26594, NM(293), SITE(30978)))))); (t48953 + (0.1 * num(({ const Value t48952[] = {sd_26598, Value(2532.0), Value(j_26605)}; call(G.hash_260, undefined, t48952, uint32_t(3)); })))); }))}; call(mixc17_26593, undefined, t48948, uint32_t(3)); }), Value((0.92 * (1.0 - bare__26602)))}; call(css12_26592, undefined, t48947, uint32_t(2)); }); set(c2_26591, NM(27), t48954, SITE(30979)); t48954; });
(void)({ const Value t48955 = c2_26591; invoke(t48955, NM(182), SITE(30980), nullptr, uint32_t(0)); });
if (less(z_26584, Value(100.0), 0)) {
{
(void)({ const Value t48957 = ({ const Value t48956[] = {get(K_26583, NM(49), SITE(30981)), Value((0.16 * (1.0 - bare__26602)))}; call(css12_26592, undefined, t48956, uint32_t(2)); }); set(c2_26591, NM(179), t48957, SITE(30982)); t48957; });
(void)({ const double t48958 = 0.6; set(c2_26591, NM(183), Value(t48958), SITE(30983)); t48958; });
(void)({ const Value t48959 = c2_26591; invoke(t48959, NM(184), SITE(30984), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// fronts9 81425
Value f3029(Value K_26872) { Globals& G = *now_; 
Value t_26873 = ({ const Value t49530 = get(K_26872, NM(218), SITE(31233)); ({ const Value t49531[] = {Value(function(w3030, "", 1, {K_26872}, 2))}; invoke(t49530, NM(381), SITE(31234), t49531, uint32_t(1)); }); }); Value look7_26874 = ({ const Value t49535 = t_26873; !truthy(t49535) ? t49535 : get(get(({ const Value t49532 = get(K_26872, NM(150), SITE(31235)); ({ const Value t49533[] = {Value((num(({ Value t49534 = get(t_26873, NM(78), SITE(31236)); add(t49534, get(t_26873, NM(76), SITE(31237))); })) / 2.0))}; invoke(t49532, NM(118), SITE(31238), t49533, uint32_t(1)); }); }), NM(121), SITE(31239)), NM(122), SITE(31240)); });
if (equal(look7_26874, TX(2114))) {
(void)f3020(K_26872, 7.4, G.medinahouse_6848, 0.95, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(2115))) {
(void)f3020(K_26872, 8.2, G.coralhouse_6849, 0.94, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(188))) {
(void)f3020(K_26872, 25.0, G.cityblock_6850, 0.97, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(2062))) {
(void)f3020(K_26872, 10.4, G.bazaar_6810, 0.97, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(2063))) {
(void)f3020(K_26872, 8.6, G.clayhouse_6852, 0.95, G.ROOM6_2650);
} else {
(void)({ const Value t49536 = G.view4_2471; ({ const Value t49537[] = {K_26872}; invoke(t49536, NM(1405), SITE(31241), t49537, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3029(const Call& c) { (void)c;  return Value(f3029(c[0])); }
// state4 87720
Value f3105(double X_27634, Value sd_27623, Value n3_27605, Value F7_27622) { Globals& G = *now_; 
return ({ const Value t51067[] = {sd_27623, add(Value(1760.0), n3_27605), Value(std::floor((X_27634 / num(F7_27622))))}; call(G.hash_260, undefined, t51067, uint32_t(3)); });
}
// ground5 87791
Value f3111(double X_27683, Value PY_27675, Value K_27657, Value z_27659) { 
return add(({ const Value t51117[] = {({ const Value t51118 = get(K_27657, NM(79), SITE(32212)); ({ const Value t51119[] = {Value(X_27683), z_27659}; invoke(t51118, NM(54), SITE(32213), t51119, uint32_t(2)); }); }), z_27659}; call(PY_27675, undefined, t51117, uint32_t(2)); }), Value(1.0));
}
// house4 93010
Value f3227(Value B13_28642, double w_28643, double h4_28644, double sd_28645, bool rock3_28646, Value n3_28647) { Globals& G = *now_; if (missing(n3_28647)) n3_28647 = Value(0.0); 
Value st4_28649 = ({ Value t53435 = listed({element(G.STONE3_2969, 0.0), element(G.STONE3_2969, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t53435, double(i32((num(f3228(1.0, sd_28645)) * 6.0)) | i32(0.0))); }); Value what_28650 = ({ const Value t53436[] = {G.SHOPS2_3040, n3_28647}; call(G.nameAt_2995, undefined, t53436, uint32_t(2)); }); double a2_28651 = ((-w_28643) / 2.0); double g_28652 = 4.1; Value tint4_28653 = ({ Value t53437 = listed({G.WARM20_2962, G.WARM20_2962, G.COOL2_2963, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t53437, double(i32((num(f3228(3.0, sd_28645)) * 4.0)) | i32(0.0))); }); Value sign4_28654 = ({ Value t53438 = listed({G.TEAL_2965, G.ROSE_2964, G.AMBER_2966, G.WARM20_2962, G.VIOLET_2967, G.COOL2_2963}); element(t53438, double(i32((num(f3228(4.0, sd_28645)) * 6.0)) | i32(0.0))); }); double floors2_28655 = Jround(((h4_28644 - g_28652) / 3.3));
if (less(f3228(5.0, sd_28645), Value(0.3), 0)) {
(void)({ const Value t53439 = B13_28642; ({ const Value t53440[] = {listed({listed({Value(a2_28651), Value(0.0)}), listed({Value(a2_28651), Value((h4_28644 - 3.0))}), listed({Value(a2_28651), Value(h4_28644), Value((a2_28651 + 3.0)), Value(h4_28644)}), listed({Value(((-a2_28651) - 3.0)), Value(h4_28644)}), listed({Value((-a2_28651)), Value(h4_28644), Value((-a2_28651)), Value((h4_28644 - 3.0))}), listed({Value((-a2_28651)), Value(0.0)})}), st4_28649}; invoke(t53439, NM(275), SITE(33630), t53440, uint32_t(2)); }); });
} else {
(void)({ const Value t53441 = B13_28642; ({ const Value t53442[] = {Value(a2_28651), Value(0.0), Value(w_28643), Value(h4_28644), st4_28649}; invoke(t53441, NM(113), SITE(33631), t53442, uint32_t(5)); }); });
}
(void)({ const Value t53443 = B13_28642; ({ const Value t53444[] = {Value((a2_28651 + 0.5)), Value(0.35), Value((w_28643 - 1.0)), Value((g_28652 - 1.0)), ({ const Value t53445 = B13_28642; ({ const Value t53446[] = {tint4_28653, Value(1.0), Value(0.42)}; invoke(t53445, NM(132), SITE(33632), t53446, uint32_t(3)); }); }), Value(0.6)}; invoke(t53443, NM(113), SITE(33633), t53444, uint32_t(6)); }); });
{ double e_28657 = 0.0;
for (; (e_28657 < 3.0); (e_28657 = (e_28657 + 1.0))) {
{
double y_28658 = (0.75 + (e_28657 * 0.72)); double X02_28659 = (a2_28651 + 1.0); double n4_28660 = std::floor(((w_28643 * 0.42) / 0.42));
(void)({ const Value t53448 = B13_28642; ({ const Value t53449[] = {Value(X02_28659), Value((y_28658 - 0.1)), Value((n4_28660 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t53448, NM(113), SITE(33634), t53449, uint32_t(6)); }); });
{ double i_28661 = 0.0;
for (; (i_28661 < n4_28660); (i_28661 = (i_28661 + 1.0))) {
{
if (less(({ const Value t53451[] = {Value(sd_28645), Value(81.0), Value(i_28661), Value(e_28657)}; call(G.hash_260, undefined, t53451, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_28662 = ({ Value t53453 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t53453, double(i32((num(({ const Value t53452[] = {Value(sd_28645), Value(82.0), Value(i_28661), Value(e_28657)}; call(G.hash_260, undefined, t53452, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t53454 = B13_28642; ({ const Value t53455[] = {Value(((X02_28659 + (i_28661 * 0.42)) + 0.04)), Value(y_28658), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t53456[] = {Value(sd_28645), Value(83.0), Value(i_28661), Value(e_28657)}; call(G.hash_260, undefined, t53456, uint32_t(4)); }))))), (truthy(get(B13_28642, NM(146), SITE(33635))) ? ({ const Value t53457[] = {listed({Value(((num(element(q2_28662, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_28662, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_28662, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3042, undefined, t53457, uint32_t(1)); }) : q2_28662), Value(0.0)}; invoke(t53454, NM(113), SITE(33636), t53455, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t53458 = B13_28642; ({ const Value t53459[] = {Value((w_28643 * 0.08)), Value(0.35), Value((w_28643 * 0.22)), Value(1.05), (truthy(get(B13_28642, NM(146), SITE(33637))) ? ({ const Value t53460[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3042, undefined, t53460, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t53458, NM(113), SITE(33638), t53459, uint32_t(6)); }); });
{ double i_28663 = 0.0;
for (; (i_28663 < 4.0); (i_28663 = (i_28663 + 1.0))) {
{
double x_28664 = ((a2_28651 + 1.5) + ((i_28663 * (w_28643 - 3.0)) / 3.0));
(void)({ const Value t53462 = B13_28642; ({ const Value t53463[] = {listed({listed({Value(x_28664), Value((g_28652 - 0.7))}), listed({Value(x_28664), Value((g_28652 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t53462, NM(49), SITE(33639), t53463, uint32_t(3)); }); });
(void)({ const Value t53464 = B13_28642; ({ const Value t53465[] = {Value(x_28664), Value((g_28652 - 1.4)), Value(0.22), ({ const Value t53466 = B13_28642; ({ const Value t53467[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t53466, NM(132), SITE(33640), t53467, uint32_t(3)); }); })}; invoke(t53464, NM(262), SITE(33641), t53465, uint32_t(4)); }); });
if (truthy(get(B13_28642, NM(146), SITE(33642)))) {
(void)({ const Value t53468 = B13_28642; ({ const Value t53469[] = {Value(x_28664), Value((g_28652 - 1.4)), Value(2.2), tint4_28653, Value(0.5)}; invoke(t53468, NM(240), SITE(33643), t53469, uint32_t(5)); }); });
}
}
} }
{ double x_28665 = (a2_28651 + 0.5);
for (; (x_28665 <= ((-a2_28651) - 0.4)); (void)(x_28665 = (x_28665 + ((w_28643 - 1.0) / 4.0)))) {
(void)({ const Value t53471 = B13_28642; ({ const Value t53472[] = {listed({listed({Value(x_28665), Value(0.35)}), listed({Value(x_28665), Value((g_28652 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t53471, NM(49), SITE(33644), t53472, uint32_t(3)); }); });
} }
(void)({ const Value t53473 = B13_28642; ({ const Value t53474[] = {Value(((-a2_28651) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t53475 = B13_28642; ({ const Value t53476[] = {tint4_28653, Value(1.0), Value(0.5)}; invoke(t53475, NM(132), SITE(33645), t53476, uint32_t(3)); }); }), Value(0.7)}; invoke(t53473, NM(113), SITE(33646), t53474, uint32_t(6)); }); });
(void)({ const Value t53477 = B13_28642; ({ const Value t53478[] = {Value(a2_28651), Value((g_28652 - 0.7)), Value(w_28643), Value(0.75), (less(f3228(6.0, sd_28645), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t53479 = sign4_28654; ({ const Value t53480[] = {Value(function(w3229, "", 1, {}, 2))}; invoke(t53479, NM(16), SITE(33647), t53480, uint32_t(1)); }); })), Value(0.4)}; invoke(t53477, NM(113), SITE(33648), t53478, uint32_t(6)); }); });
(void)({ const Value t53481 = B13_28642; ({ const Value t53482[] = {what_28650, Value((a2_28651 + (w_28643 * 0.36))), Value((g_28652 - 0.55)), Value(0.66), (truthy(get(B13_28642, NM(146), SITE(33650))) ? ({ const Value t53483 = sign4_28654; ({ const Value t53484[] = {Value(function(w3230, "", 1, {}, 2))}; invoke(t53483, NM(16), SITE(33649), t53484, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t53481, NM(39), SITE(33651), t53482, uint32_t(5)); }); });
if (less(f3228(7.0, sd_28645), Value(0.5), 0)) {
(void)({ const Value t53485 = B13_28642; ({ const Value t53486[] = {listed({listed({Value((a2_28651 + 0.3)), Value((g_28652 - 0.7))}), listed({Value(((a2_28651 - 0.2) + 0.3)), Value((g_28652 - 1.4))}), listed({Value((a2_28651 + (w_28643 * 0.62))), Value((g_28652 - 1.4))}), listed({Value((a2_28651 + (w_28643 * 0.6))), Value((g_28652 - 0.7))})}), ({ Value t53487 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t53487, double(i32((num(f3228(8.0, sd_28645)) * 3.0)) | i32(0.0))); })}; invoke(t53485, NM(275), SITE(33652), t53486, uint32_t(2)); }); });
}
{ double f3_28668 = 0.0;
for (; (f3_28668 < floors2_28655); (f3_28668 = (f3_28668 + 1.0))) {
{
double y_28669 = ((g_28652 + 0.5) + (f3_28668 * 3.3)); Value k_28670 = f3228((20.0 + f3_28668), sd_28645);
(void)({ const Value t53489 = B13_28642; ({ const Value t53490[] = {Value((a2_28651 + 0.5)), Value(((-a2_28651) - 0.5)), Value(y_28669), Value((y_28669 + 2.7)), Value((2.2 + (1.2 * num(f3228(9.0, sd_28645))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_28645 + (f3_28668 * 5.0))), Value((rock3_28646 ? 0.72 : 0.56))}; invoke(t53489, NM(1643), SITE(33653), t53490, uint32_t(10)); }); });
if (less(k_28670, Value(0.62), 0)) {
{
double X_28671 = (a2_28651 + (w_28643 * (0.06 + (0.3 * num(f3228((30.0 + f3_28668), sd_28645)))))); double W9_28672 = (w_28643 * (0.3 + (0.4 * num(f3228((40.0 + f3_28668), sd_28645)))));
(void)({ const Value t53491 = B13_28642; ({ const Value t53492[] = {Value(X_28671), Value((y_28669 - 0.35)), Value(W9_28672), Value(0.22), element(G.STONE3_2969, 2.0), Value(0.5)}; invoke(t53491, NM(113), SITE(33654), t53492, uint32_t(6)); }); });
(void)({ const Value t53493 = B13_28642; ({ const Value t53494[] = {listed({listed({Value(X_28671), Value((y_28669 + 0.65))}), listed({Value((X_28671 + W9_28672)), Value((y_28669 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t53493, NM(49), SITE(33655), t53494, uint32_t(3)); }); });
{ double e_28673 = 0.0;
for (; (e_28673 <= W9_28672); (void)(e_28673 = (e_28673 + 0.5))) {
(void)({ const Value t53496 = B13_28642; ({ const Value t53497[] = {listed({listed({Value((X_28671 + e_28673)), Value((y_28669 - 0.2))}), listed({Value((X_28671 + e_28673)), Value((y_28669 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t53496, NM(49), SITE(33656), t53497, uint32_t(4)); }); });
} }
if (less(k_28670, Value(0.34), 0)) {
(void)({ const Value t53498 = B13_28642; ({ const Value t53499[] = {Value((X_28671 + 0.1)), Value((y_28669 - 0.15)), Value((W9_28672 * 0.6)), Value(0.8), Value((sd_28645 + f3_28668))}; invoke(t53498, NM(72), SITE(33657), t53499, uint32_t(5)); }); });
} else {
if (less(k_28670, Value(0.5), 0)) {
{
(void)({ const Value t53500 = B13_28642; ({ const Value t53501[] = {listed({listed({Value((X_28671 + 0.3)), Value((y_28669 + 1.5))}), listed({Value(((X_28671 + W9_28672) - 0.3)), Value((y_28669 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t53500, NM(49), SITE(33658), t53501, uint32_t(3)); }); });
{ double e_28674 = 0.0;
for (; (e_28674 < ((W9_28672 / 0.7) - 1.0)); (e_28674 = (e_28674 + 1.0))) {
{
Value q2_28675 = ({ Value t53504 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t53504, double(i32((num(({ const Value t53503[] = {Value(sd_28645), Value(84.0), Value(e_28674), Value(f3_28668)}; call(G.hash_260, undefined, t53503, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t53505 = B13_28642; ({ const Value t53506[] = {Value(((X_28671 + 0.5) + (e_28674 * 0.7))), Value((y_28669 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_28674) & i32(1.0))))), q2_28675, Value(0.0)}; invoke(t53505, NM(113), SITE(33659), t53506, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3228(10.0, sd_28645), Value(0.6), 0)) {
(void)({ const Value t53507 = B13_28642; ({ const Value t53508[] = {Value(a2_28651), Value(h4_28644), Value(w_28643), Value(1.5), Value(sd_28645)}; invoke(t53507, NM(72), SITE(33660), t53508, uint32_t(5)); }); });
} else {
{
(void)({ const Value t53509 = B13_28642; ({ const Value t53510[] = {Value((a2_28651 + 1.0)), Value(h4_28644), Value(2.0), Value(1.4), element(G.METAL2_2970, 0.0)}; invoke(t53509, NM(113), SITE(33661), t53510, uint32_t(5)); }); });
(void)({ const Value t53511 = B13_28642; ({ const Value t53512[] = {listed({listed({Value(((-a2_28651) - 2.0)), Value(h4_28644)}), listed({Value(((-a2_28651) - 2.0)), Value((h4_28644 + 4.0))})}), null}; invoke(t53511, NM(49), SITE(33662), t53512, uint32_t(2)); }); });
}
}
if (less(f3228(11.0, sd_28645), Value(0.4), 0)) {
{
(void)({ const Value t53513 = B13_28642; ({ const Value t53514[] = {Value(((-a2_28651) - 1.1)), Value((g_28652 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_28644 - g_28652) - 2.0))), (truthy(get(B13_28642, NM(146), SITE(33664))) ? ({ const Value t53515[] = {({ const Value t53516 = sign4_28654; ({ const Value t53517[] = {Value(function(w3231, "", 1, {}, 2))}; invoke(t53516, NM(16), SITE(33663), t53517, uint32_t(1)); }); })}; call(G.css32_3042, undefined, t53515, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t53513, NM(113), SITE(33665), t53514, uint32_t(6)); }); });
{ double e_28677 = 0.0;
for (; (e_28677 < 3.0); (e_28677 = (e_28677 + 1.0))) {
(void)({ const Value t53519 = B13_28642; ({ const Value t53520[] = {Value(((-a2_28651) - 0.7)), Value(((g_28652 + 1.7) + (e_28677 * 1.4))), Value(0.26), ({ const Value t53521 = B13_28642; ({ const Value t53522[] = {sign4_28654, Value(1.0), Value(0.7)}; invoke(t53521, NM(132), SITE(33666), t53522, uint32_t(3)); }); })}; invoke(t53519, NM(262), SITE(33667), t53520, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B13_28642, NM(146), SITE(33668)))) {
(void)({ const Value t53523 = B13_28642; ({ const Value t53524[] = {Value(0.0), Value(0.4), Value((w_28643 * 0.6)), tint4_28653, Value(0.22)}; invoke(t53523, NM(240), SITE(33669), t53524, uint32_t(5)); }); });
}
return undefined;
}
// function 93274
Value w3255(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28688 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const Value thing2_28690 = c.fn->held_()[2]; const Value r_28765 = c.fn->held_()[3]; const Value busy3_28685 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value i_28764 = c.fn->held_()[6]; const Value Q6_28679 = c.fn->held_()[7];   
if (!f3234(Value(X_28766), Value(43.0), undefined, K_28678, Q6_28679)) {
return undefined;
}
(void)f3237(TX(1897), Value(X_28766), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_3045, seen2_28688, K_28678, Q6_28679);
if (less(({ const Value t53826[] = {Value(21.0)}; call(r_28765, undefined, t53826, uint32_t(1)); }), busy3_28685, 0)) {
(void)f3219(K_28678, Value((X_28766 - 0.4)), Value(42.9), ({ Obj* t53827 = object(4); copyInto(t53827, f3216(Value(std::floor((num(({ const Value t53828[] = {Value(22.0)}; call(r_28765, undefined, t53828, uint32_t(1)); })) * 1000000.0))))); t53827->put(NM(144), ({ Value t53830 = listed({TX(1197), TX(1341), TX(1342), TX(1197)}); element(t53830, double(i32((num(({ const Value t53829[] = {Value(23.0)}; call(r_28765, undefined, t53829, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53827->put(NM(145), Value(1.0)); t53827->put(NM(50), i_28764); Value{t53827}; }), MISSING);
}
if (({ Value t53832 = ({ const Value t53831[] = {Value(24.0)}; call(r_28765, undefined, t53831, uint32_t(1)); }); less(t53832, Value((num(busy3_28685) * 0.5)), 0); })) {
(void)f3219(K_28678, Value((X_28766 + 0.5)), Value(42.9), ({ Obj* t53833 = object(4); copyInto(t53833, f3216(Value(std::floor((num(({ const Value t53834[] = {Value(25.0)}; call(r_28765, undefined, t53834, uint32_t(1)); })) * 1000000.0))))); t53833->put(NM(144), TX(1342)); t53833->put(NM(145), Value((-1.0))); t53833->put(NM(50), add(i_28764, Value(4.0))); Value{t53833}; }), MISSING);
}
return undefined;
}
// function 96699
Value w3497(const Call& c) { (void)c;   const Value x_30490 = c.fn->held_()[0]; const Value R5_30491 = c.fn->held_()[1]; const Value h4_30497 = c.fn->held_()[2];  Value __30504 = c[0]; Value i_30505 = c[1]; 
double a2_30506 = (M_PI * (1.0 - (num(i_30505) / 24.0)));
return listed({add(x_30490, Value((std::cos(a2_30506) * num(R5_30491)))), Value(((std::sin(a2_30506) * num(R5_30491)) * num(h4_30497)))});
}
// function 99380
Value w3652(const Call& c) { (void)c;   const Value c2_31549 = c.fn->held_()[0]; const Value PX_31554 = c.fn->held_()[1]; const Value zn_31574 = c.fn->held_()[2]; const double Zn_31546 = num(c.fn->held_()[3]); const double H6_31548 = num(c.fn->held_()[4]); const Value a0_31571 = c.fn->held_()[5]; const Value b0_31572 = c.fn->held_()[6]; const Value PY_31555 = c.fn->held_()[7]; const Value world_31553 = c.fn->held_()[8];  Value X_31616 = c[0]; Value i_31617 = c[1]; 
return ({ const Value t60272 = c2_31549; const Value t60273 = element(t60272, (truthy(i_31617) ? TX(116) : TX(117))); ({ const Value t60274[] = {({ const Value t60275[] = {X_31616, Value(f3642(X_31616, Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60275, uint32_t(2)); }), ({ double t60276 = f3642(X_31616, Zn_31546, H6_31548, a0_31571, b0_31572); f3643(X_31616, Value(t60276), Value((f3641(X_31616, H6_31548, a0_31571, b0_31572) - 0.1)), PY_31555, world_31553); })}; call(t60273, t60272, t60274, uint32_t(2)); }); });
}
// function 100002
Value w3711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_32035 = c[0]; Value P15_32036 = c[1]; Value r_32037 = c[2]; Value i_32038 = c[3]; Value G17_32039 = c[4]; Value X_32040 = c[5]; 
double n3_32041 = std::fabs(num(i_32038));
if (less(({ const Value t61313[] = {Value(1.0)}; call(r_32037, undefined, t61313, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t61314[] = {K2_32035, P15_32036, Value((num(G17_32039) * 0.4)), Value(7.0), TX(2365), ({ const Value t61315[] = {Value(n3_32041), Value(6.0)}; call(G.mod2_3296, undefined, t61315, uint32_t(2)); })}; call(G.grow2_3283, undefined, t61314, uint32_t(6)); });
(void)({ const Value t61316[] = {K2_32035, P15_32036, Value((num(G17_32039) * 0.78)), Value(2.0)}; call(G.lantern_3343, undefined, t61316, uint32_t(4)); });
(void)({ const Value t61317 = P15_32036; ({ const Value t61318[] = {({ Arr* t61319 = array(3); t61319->push(listed({listed({Value(0.0), Value(0.5)}), listed({G17_32039, Value(0.5)})})); t61319->push(listed({listed({Value(0.0), Value(1.0)}), listed({G17_32039, Value(1.0)})})); spread(t61319, ({ const Value t61320 = global(NM(175), SITE(38092)); ({ const Value t61321[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3712, "", 2, {G17_32039}, 2))}; invoke(t61320, NM(131), SITE(38093), t61321, uint32_t(2)); }); })); Value{t61319}; }), ({ const Value t61323 = ({ const Value t61322[] = {K2_32035}; call(G.near6_2510, undefined, t61322, uint32_t(1)); }); ({ const Value t61324[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t61323, undefined, t61324, uint32_t(1)); }); }), Value(1.3)}; invoke(t61317, NM(276), SITE(38094), t61318, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t61325[] = {Value(1.0)}; call(r_32037, undefined, t61325, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t61326[] = {K2_32035, P15_32036, Value(0.6), Value((num(G17_32039) - 1.4)), Value(n3_32041)}; call(G.storehouse_3348, undefined, t61326, uint32_t(5)); });
} else {
(void)f3705(K2_32035, P15_32036, 0.2, (num(G17_32039) - 0.5), n3_32041, X_32040);
}
}
return undefined;
}
// old2 105431
Value f3913(Value sc_33757, Value L3_33758, Value out10_33759) { Globals& G = *now_; 
Value w_33760 = get(sc_33757, NM(4), SITE(39942));
if (truthy(({ const bool t64855 = !equal(get(get(w_33760, NM(79), SITE(39943)), NM(50), SITE(39944)), TX(34)); t64855 ? Value(t64855) : get(w_33760, NM(123), SITE(39945)); }))) {
return undefined;
}
double G17_33761 = 13.0; double deck4_33762 = 4.6; double O2_33763 = (-74.0); double half6_33764 = 3.0; Value col_33765 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C6_33766 = construct(global(NM(423), SITE(39946)), nullptr, uint32_t(0));
for (Walk t64856(({ const Value t64857 = w_33760; ({ const Value t64858[] = {get(out10_33759, NM(78), SITE(39947)), ({ Value t64859 = get(out10_33759, NM(78), SITE(39948)); add(t64859, get(out10_33759, NM(59), SITE(39949))); }), TX(65)}; invoke(t64857, NM(75), SITE(39950), t64858, uint32_t(3)); }); })); t64856.next();) { Value b_33779 = t64856.now();
{
if (((!truthy(get(b_33779, NM(399), SITE(39951))) || !less(get(b_33779, NM(59), SITE(39952)), Value(1450.0), 1)) || ({ Value t64860 = get(b_33779, NM(76), SITE(39953)); less(t64860, get(out10_33759, NM(78), SITE(39954)), 0); }))) {
continue;
}
Value gone2_33780 = ({ Value t64863 = get(b_33779, NM(78), SITE(39955)); add(t64863, Value(({ Value t64862 = get(b_33779, NM(59), SITE(39956)); (num(t64862) * (0.38 + (0.24 * num(({ const Value t64861[] = {Value(double(i32(num(get(b_33779, NM(78), SITE(39957)))) | i32(0.0))), Value(9.0)}; call(G.hash_260, undefined, t64861, uint32_t(2)); }))))); }))); });
{ double i_33783 = std::ceil((num(get(out10_33759, NM(78), SITE(39958))) / G17_33761));
for (; ({ double t64866 = (i_33783 * G17_33761); less(Value(t64866), ({ Value t64865 = get(out10_33759, NM(78), SITE(39959)); add(t64865, get(out10_33759, NM(59), SITE(39960))); }), 0); }); (i_33783 = (i_33783 + 1.0))) {
{
double X_33784 = (i_33783 * G17_33761);
if ((less(Value(X_33784), add(get(b_33779, NM(78), SITE(39961)), Value(40.0)), 0) || (X_33784 > (num(get(b_33779, NM(76), SITE(39962))) - 40.0)))) {
continue;
}
double top3_33785 = (f3916(X_33784, gone2_33780, G17_33761) ? 2.0 : (deck4_33762 - 0.9));
(void)({ Value t64867 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64868 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64869 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64867, t64868, t64869, f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.78), L3_33758, col_33765); });
(void)({ Value t64870 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 - half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64871 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64872 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64870, t64871, t64872, f3914(Value((X_33784 - 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.66), L3_33758, col_33765); });
(void)({ Value t64873 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 - half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64874 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64875 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64873, t64874, t64875, f3914(Value((X_33784 + 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.66), L3_33758, col_33765); });
(void)({ Value t64876 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); Value t64877 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); Value t64878 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64876, t64877, t64878, f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.95), L3_33758, col_33765); });
double a2_33786 = X_33784; double c2_33787 = (X_33784 + G17_33761);
if (((f3916(a2_33786, gone2_33780, G17_33761) || f3916(c2_33787, gone2_33780, G17_33761)) || (c2_33787 > (num(get(b_33779, NM(76), SITE(39963))) - 40.0)))) {
continue;
}
for (Walk t64879(listed({listed({Value(((O2_33763 + half6_33764) + 0.2)), Value(0.9)}), listed({Value(((O2_33763 - half6_33764) - 0.2)), Value(0.8)})})); t64879.next();) { const Value t64880 = listOf(t64879.now()); Value o_33788 = element(t64880, 0.0); Value k_33789 = element(t64880, 1.0);
(void)({ Value t64881 = f3914(Value(a2_33786), o_33788, Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64882 = f3914(Value(c2_33787), o_33788, Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64883 = f3914(Value(c2_33787), o_33788, Value(deck4_33762), C6_33766, sc_33757, out10_33759); f3915(t64881, t64882, t64883, f3914(Value(a2_33786), o_33788, Value(deck4_33762), C6_33766, sc_33757, out10_33759), k_33789, L3_33758, col_33765); });
}
(void)({ Value t64884 = f3914(Value(a2_33786), Value(((O2_33763 - half6_33764) - 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759); Value t64885 = f3914(Value(c2_33787), Value(((O2_33763 - half6_33764) - 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759); Value t64886 = f3914(Value(c2_33787), Value(((O2_33763 + half6_33764) + 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759); f3915(t64884, t64885, t64886, f3914(Value(a2_33786), Value(((O2_33763 + half6_33764) + 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759), Value(1.02), L3_33758, col_33765); });
(void)({ Value t64887 = f3914(Value(a2_33786), Value((O2_33763 - half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64888 = f3914(Value(c2_33787), Value((O2_33763 - half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64889 = f3914(Value(c2_33787), Value((O2_33763 + half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); f3915(t64887, t64888, t64889, f3914(Value(a2_33786), Value((O2_33763 + half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759), Value(0.5), L3_33758, col_33765); });
for (Walk t64890(listed({Value((O2_33763 + half6_33764)), Value((O2_33763 - half6_33764))})); t64890.next();) { Value o_33790 = t64890.now();
{
for (Walk t64891(listed({Value(0.55), Value(1.0)})); t64891.next();) { Value y_33791 = t64891.now();
(void)({ const Value t64892 = L3_33758; ({ const Value t64893[] = {f3914(Value(a2_33786), o_33790, Value((num(add(Value(deck4_33762), y_33791)) - 0.05)), C6_33766, sc_33757, out10_33759), f3914(Value(c2_33787), o_33790, Value((num(add(Value(deck4_33762), y_33791)) - 0.05)), C6_33766, sc_33757, out10_33759), f3914(Value(c2_33787), o_33790, add(add(Value(deck4_33762), y_33791), Value(0.04)), C6_33766, sc_33757, out10_33759), f3914(Value(a2_33786), o_33790, add(add(Value(deck4_33762), y_33791), Value(0.04)), C6_33766, sc_33757, out10_33759), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t64892, NM(1663), SITE(39964), t64893, uint32_t(6)); }); });
}
for (Walk t64894(listed({Value(a2_33786), Value((a2_33786 + (G17_33761 / 2.0)))})); t64894.next();) { Value X2_33792 = t64894.now();
(void)({ const Value t64895 = L3_33758; ({ const Value t64896[] = {f3914(Value((num(X2_33792) - 0.05)), o_33790, Value(deck4_33762), C6_33766, sc_33757, out10_33759), f3914(add(X2_33792, Value(0.05)), o_33790, Value(deck4_33762), C6_33766, sc_33757, out10_33759), f3914(add(X2_33792, Value(0.05)), o_33790, Value((deck4_33762 + 1.1)), C6_33766, sc_33757, out10_33759), f3914(Value((num(X2_33792) - 0.05)), o_33790, Value((deck4_33762 + 1.1)), C6_33766, sc_33757, out10_33759), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t64895, NM(1663), SITE(39965), t64896, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 105777
Value w3993(const Call& c) { (void)c;     Value e_34103 = c[0]; 
return ({ const Value t65583 = get(e_34103, NM(620), SITE(40634)); truthy(t65583) ? t65583 : Value(!equal(get(e_34103, NM(520), SITE(40635)), null)); });
}
// F7 106562
Value f4039(Value s2_34535, Value C6_34526, Value sc_34514, Value out10_34516) { 
Value p_34536 = ({ const Value t66286 = C6_34526; ({ const Value t66287[] = {s2_34535}; invoke(t66286, NM(197), SITE(41057), t66287, uint32_t(1)); }); });
if (!truthy(p_34536)) {
(void)({ const Value t66288 = C6_34526; ({ const Value t66289[] = {s2_34535, (p_34536 = ({ const Value t66290 = sc_34514; ({ const Value t66291[] = {s2_34535, out10_34516}; invoke(t66290, NM(194), SITE(41058), t66291, uint32_t(2)); }); }))}; invoke(t66288, NM(200), SITE(41059), t66289, uint32_t(2)); }); });
}
return p_34536;
}
// marks3 107025
Value f4054(Value w_34596, Value a2_34597, Value b_34598) { Globals& G = *now_; 
Value l_34599 = Value(array());
for (Walk t66334((truthy(({ const Value t66337 = get(w_34596, NM(123), SITE(41084)); truthy(t66337) ? t66337 : get(get(w_34596, NM(79), SITE(41085)), NM(996), SITE(41086)); })) ? G.NONE5_3629 : ({ const Value t66335 = w_34596; ({ const Value t66336[] = {Value((num(a2_34597) - 90.0)), add(b_34598, Value(90.0)), TX(48)}; invoke(t66335, NM(75), SITE(41083), t66336, uint32_t(3)); }); }))); t66334.next();) { Value t_34600 = t66334.now();
for (Walk t66338(listed({listed({get(t_34600, NM(78), SITE(41087)), Value(1.0)}), listed({get(t_34600, NM(76), SITE(41088)), Value((-1.0))})})); t66338.next();) { const Value t66339 = listOf(t66338.now()); Value m3_34601 = element(t66339, 0.0); Value dir_34602 = element(t66339, 1.0);
for (Walk t66340(listed({Value((-26.0)), Value((-G.RUN3_3625)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t66340.next();) { Value e_34603 = t66340.now();
(void)({ const Value t66341 = l_34599; ({ const Value t66342[] = {add(m3_34601, Value((num(dir_34602) * num(e_34603))))}; invoke(t66341, NM(2), SITE(41089), t66342, uint32_t(1)); }); });
}
}
}
return l_34599;
}
// function 112977
Value w4354(const Call& c) { (void)c;     Value v_36789 = c[0]; 
return element(v_36789, 2.0);
}
// T5 113594
double f4457(Value y_37394, Value c2_37381) { 
return ({ double t70871 = (num(get(c2_37381, NM(258), SITE(44185))) - num(y_37394)); (t70871 / ({ Value t70870 = get(c2_37381, NM(258), SITE(44186)); (num(t70870) - num(get(c2_37381, NM(257), SITE(44187)))); })); });
}
// carla 114256
Value w4481(const Call& c) { Globals& G = *now_; (void)c;     Value K_37568 = c[0]; const Value t71245 = c[1]; needObject(t71245); Value X_37569 = get(t71245, NM(114), SITE(44428)); Value d_37570 = get(t71245, NM(248), SITE(44429)); 
(void)({ const Value t71246 = K_37568; ({ const Value t71247[] = {X_37569, d_37570}; invoke(t71246, NM(54), SITE(44430), t71247, uint32_t(2)); }); });

(void)({ Value t71248 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4482(t71248, get(G.C3_3875, NM(98), SITE(44431)), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71250 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4482(t71250, ({ const Value t71249[] = {get(G.C3_3875, NM(98), SITE(44432)), Value(0.9)}; call(G.dim11_3874, undefined, t71249, uint32_t(2)); }), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71252 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4482(t71252, ({ const Value t71251[] = {get(G.C3_3875, NM(98), SITE(44433)), Value(0.9)}; call(G.dim11_3874, undefined, t71251, uint32_t(2)); }), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71253 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4482(t71253, get(G.C3_3875, NM(1805), SITE(44434)), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71254 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4482(t71254, get(G.C3_3875, NM(1805), SITE(44435)), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71255 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4482(t71255, get(G.C3_3875, NM(1160), SITE(44436)), 0.01, K_37568, X_37569, d_37570); });
(void)({ Value t71256 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4482(t71256, get(G.C3_3875, NM(92), SITE(44437)), 0.015, K_37568, X_37569, d_37570); });
(void)({ Value t71258 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4482(t71258, ({ const Value t71257[] = {get(G.C3_3875, NM(1160), SITE(44438)), Value(0.84)}; call(G.dim11_3874, undefined, t71257, uint32_t(2)); }), 0.02, K_37568, X_37569, d_37570); });
(void)({ Value t71260 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4482(t71260, ({ const Value t71259[] = {get(G.C3_3875, NM(1160), SITE(44439)), Value(0.9)}; call(G.dim11_3874, undefined, t71259, uint32_t(2)); }), 0.025, K_37568, X_37569, d_37570); });
(void)({ const Value t71261 = K_37568; ({ const Value t71262[] = {add(X_37569, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_37570) - 0.035)), get(G.C3_3875, NM(814), SITE(44440))}; invoke(t71261, NM(262), SITE(44441), t71262, uint32_t(5)); }); });
(void)({ Value t71264 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4482(t71264, ({ const Value t71263[] = {get(G.C3_3875, NM(90), SITE(44442)), Value(0.85)}; call(G.dim11_3874, undefined, t71263, uint32_t(2)); }), 0.01, K_37568, X_37569, d_37570); });
(void)({ const Value t71265 = K_37568; ({ const Value t71266[] = {add(X_37569, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_37570) - 0.012)), get(G.C3_3875, NM(162), SITE(44443))}; invoke(t71265, NM(262), SITE(44444), t71266, uint32_t(5)); }); });
(void)({ const Value t71267 = K_37568; ({ const Value t71268[] = {Value((num(X_37569) - 0.01)), Value(1.63), Value(0.105), Value((num(d_37570) - 0.02)), get(G.C3_3875, NM(90), SITE(44445))}; invoke(t71267, NM(262), SITE(44446), t71268, uint32_t(5)); }); });
(void)({ Value t71269 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4482(t71269, get(G.C3_3875, NM(162), SITE(44447)), 0.03, K_37568, X_37569, d_37570); });
(void)({ Value t71271 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4482(t71271, ({ const Value t71270[] = {get(G.C3_3875, NM(162), SITE(44448)), Value(0.9)}; call(G.dim11_3874, undefined, t71270, uint32_t(2)); }), 0.008, K_37568, X_37569, d_37570); });
return undefined;
}
// function 114781
Value w4523(const Call& c) { (void)c;   const Value y_37779 = c.fn->held_()[0]; const Value s2_37764 = c.fn->held_()[1]; const Value out10_37722 = c.fn->held_()[2]; const Value cache2_37727 = c.fn->held_()[3]; const Value sc_37720 = c.fn->held_()[4]; const Value S03_37724 = c.fn->held_()[5];  Value v_37781 = c[0]; 
return ({ Value t71971 = element(v_37781, 0.0); Value t71972 = f4521(element(v_37781, 2.0), s2_37764); f4535(t71971, t71972, add(element(v_37781, 1.0), y_37779), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// hh 115413
double f4605(Value X_38372, double H6_38351, Value a0_38363, Value b0_38364) { Globals& G = *now_; 
return (H6_38351 * num(({ const Value t72800[] = {Value(({ double t72801 = (num(X_38372) - num(a0_38363)); Jmin(t72801, (num(b0_38364) - num(X_38372))); })), Value(0.0), Value(190.0)}; call(G.ease_259, undefined, t72800, uint32_t(3)); })));
}
Value w4605(const Call& c) { (void)c; const double H6_38351 = num(c.fn->held_()[0]); const Value a0_38363 = c.fn->held_()[1]; const Value b0_38364 = c.fn->held_()[2]; return Value(f4605(c[0], H6_38351, a0_38363, b0_38364)); }
// tile 118966
Value f4743(double q2_39137, double r_39138, Value f3_39139, Value lit7_39140, Value n3_39141, double tw_39085, double sideY_39084, double th2_39086, Value c2_39088, Value E2_39069, Value body3_39070, Value cut3_39091, double kE_39087, Box* more8_39073, Value ink2_39074, Value note2_39093, Value wheels2_39095, Value wheelsF_39096, Value pipes_39097) { Globals& G = *now_; 
double x_39142 = (q2_39137 * tw_39085); double y_39143 = (sideY_39084 + (r_39138 * th2_39086));
(void)({ const Value t74516 = c2_39088; invoke(t74516, NM(35), SITE(46388), nullptr, uint32_t(0)); });
(void)({ const Value t74517 = c2_39088; ({ const Value t74518[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74517, NM(568), SITE(46389), t74518, uint32_t(6)); }); });
(void)({ const Value t74519 = c2_39088; invoke(t74519, NM(180), SITE(46390), nullptr, uint32_t(0)); });
(void)({ const Value t74520 = c2_39088; ({ const Value t74521[] = {Value(x_39142), Value(y_39143), Value(tw_39085), Value(th2_39086)}; invoke(t74520, NM(245), SITE(46391), t74521, uint32_t(4)); }); });
(void)({ const Value t74522 = c2_39088; invoke(t74522, NM(317), SITE(46392), nullptr, uint32_t(0)); });
if (!truthy(get(E2_39069, NM(573), SITE(46393)))) {
{
(void)({ const Value t74526 = ({ const Value t74523[] = {({ const Value t74524 = body3_39070; ({ const Value t74525[] = {Value(function(w4744, "", 1, {}, 2))}; invoke(t74524, NM(16), SITE(46394), t74525, uint32_t(1)); }); })}; call(G.css5_4016, undefined, t74523, uint32_t(1)); }); set(c2_39088, NM(27), t74526, SITE(46395)); t74526; });
if (!truthy(cut3_39091)) {
(void)({ const Value t74527 = c2_39088; ({ const Value t74528[] = {Value(x_39142), Value(y_39143), Value(tw_39085), Value(th2_39086)}; invoke(t74527, NM(46), SITE(46396), t74528, uint32_t(4)); }); });
} else {
{
(void)({ const Value t74529 = c2_39088; invoke(t74529, NM(180), SITE(46397), nullptr, uint32_t(0)); });
Value s2_39148 = get(E2_39069, NM(1854), SITE(46398)); Value l_39149 = ({ Arr* t74530 = array(2); t74530->push(listed({add(element(element(s2_39148, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_39148, 0.0), 1.0)) - 3.0))})); spread(t74530, ({ const Value t74531 = s2_39148; ({ const Value t74532[] = {Value(function(w4747, "", 2, {s2_39148}, 2))}; invoke(t74531, NM(16), SITE(46399), t74532, uint32_t(1)); }); })); Value{t74530}; });
(void)({ const Value t74533 = l_39149; ({ const Value t74534[] = {Value(function(w4748, "", 2, {c2_39088, Value(x_39142), Value(tw_39085), Value(kE_39087), Value(y_39143), Value(th2_39086)}, 2))}; invoke(t74533, NM(21), SITE(46400), t74534, uint32_t(1)); }); });
for (Walk t74535(({ const Value t74538 = ({ const Value t74537 = l_39149; invoke(t74537, NM(232), SITE(46401), nullptr, uint32_t(0)); }); invoke(t74538, NM(222), SITE(46402), nullptr, uint32_t(0)); })); t74535.next();) { const Value t74536 = listOf(t74535.now()); Value a2_39158 = element(t74536, 0.0); Value b_39159 = element(t74536, 1.0);
(void)({ const Value t74539 = c2_39088; ({ const Value t74540[] = {Value(f4745(Value((-num(a2_39158))), x_39142, tw_39085, kE_39087)), Value(f4746(b_39159, y_39143, th2_39086, kE_39087))}; invoke(t74539, NM(186), SITE(46403), t74540, uint32_t(2)); }); });
}
(void)({ const Value t74541 = c2_39088; invoke(t74541, NM(185), SITE(46404), nullptr, uint32_t(0)); });
(void)({ const Value t74542 = c2_39088; invoke(t74542, NM(182), SITE(46405), nullptr, uint32_t(0)); });
(void)({ const Value t74543 = c2_39088; invoke(t74543, NM(180), SITE(46406), nullptr, uint32_t(0)); });
(void)({ const Value t74544 = c2_39088; ({ const Value t74545[] = {Value(x_39142), Value(y_39143), Value(tw_39085), Value(th2_39086)}; invoke(t74544, NM(245), SITE(46407), t74545, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t74546 = c2_39088; ({ const Value t74547[] = {Value(kE_39087), Value(0.0), Value(0.0), Value((-kE_39087)), Value((x_39142 + (tw_39085 / 2.0))), Value(((y_39143 + th2_39086) - 2.0))}; invoke(t74546, NM(568), SITE(46408), t74547, uint32_t(6)); }); });
Value P15_39144 = ({ const Value t74548[] = {c2_39088, ({ Obj* t74549 = object(7); copyInto(t74549, more8_39073->v); t74549->put(NM(6), body3_39070); t74549->put(NM(611), ink2_39074); t74549->put(NM(225), lit7_39140); t74549->put(NM(507), n3_39141); t74549->put(NM(1120), Value(1.0)); t74549->put(NM(665), Value((r_39138 == 0.0))); Value{t74549}; })}; construct(G.Pen3_4011, t74548, uint32_t(2)); });
if (truthy(n3_39141)) {
{
Value o_39160 = ({ const Value t74550 = get(P15_39144, NM(719), SITE(46409)); ({ const Value t74551[] = {P15_39144}; invoke(t74550, NM(1862), SITE(46410), t74551, uint32_t(1)); }); }); Value l_39161 = (equal(n3_39141, note2_39093) ? wheels2_39095 : wheelsF_39096);
(void)({ const Value t74552 = Value(function(w4749, "", 0, {l_39161, o_39160}, 2)); set(P15_39144, NM(719), t74552, SITE(46411)); t74552; });
if (equal(n3_39141, note2_39093)) {
{
Value t_39163 = ({ const Value t74553 = get(P15_39144, NM(898), SITE(46412)); ({ const Value t74554[] = {P15_39144}; invoke(t74553, NM(1862), SITE(46413), t74554, uint32_t(1)); }); });
(void)({ const Value t74555 = Value(function(w4750, "", 3, {pipes_39097, t_39163}, 2)); set(P15_39144, NM(898), t74555, SITE(46414)); t74555; });
}
}
}
}
(void)({ const Value t74556 = f3_39139; ({ const Value t74557[] = {E2_39069, P15_39144}; invoke(t74556, NM(237), SITE(46415), t74557, uint32_t(2)); }); });
(void)({ const Value t74558 = c2_39088; invoke(t74558, NM(40), SITE(46416), nullptr, uint32_t(0)); });
return undefined;
}
// function 119724
Value w4897(const Call& c) { (void)c;   const Value len2_39081 = c.fn->held_()[0];  Value a2_40037 = c[0]; 
return Value((({ double t75149 = (num(len2_39081) / 2.0); (t75149 - num(get(a2_40037, NM(7), SITE(46678)))); }) / 100.0));
}
// PARTS 124721
Value f4963(Value k_40358, Value rear2_40359, Value land2_40360) { Globals& G = *now_; 
if (equal(k_40358, TX(141))) {
return listed({TX(2642), (truthy(element(G.KINDS8_4051, rear2_40359)) ? rear2_40359 : TX(60))});
}
if (equal(k_40358, TX(1882))) {
return listed({TX(1881), TX(1883)});
}
if (equal(k_40358, TX(2643))) {
return listed({TX(2644), TX(2645)});
}
if (equal(k_40358, TX(640))) {
return listed({(truthy(({ const Value t76231 = Value(toStr(({ const Value t76230 = rear2_40359; truthy(t76230) ? t76230 : TX(2); }))); ({ const Value t76232[] = {TX(2131)}; invoke(t76231, NM(380), SITE(47140), t76232, uint32_t(1)); }); })) ? TX(2131) : TX(2133)), (truthy(({ const Value t76234 = Value(toStr(({ const Value t76233 = rear2_40359; truthy(t76233) ? t76233 : TX(2); }))); ({ const Value t76235[] = {TX(2647)}; invoke(t76234, NM(614), SITE(47141), t76235, uint32_t(1)); }); })) ? TX(2646) : TX(640))});
}
if ((equal(k_40358, TX(2648)) && equal(land2_40360, TX(64)))) {
return listed({TX(2649), null});
}
return listed({k_40358, ({ const Value t76236 = element(G.TOWS_4151, k_40358); truthy(t76236) ? t76236 : null; })});
}
// function 142925
Value w5044(const Call& c) { (void)c;     const Value t77429 = listOf(c[0]); Value x_40998 = element(t77429, 0.0); Value y_40999 = element(t77429, 1.0); Value n3_41000 = c[1]; 
return ({ Value t77435 = add(({ Value t77432 = (truthy(n3_41000) ? TX(1973) : TX(260)); add(t77432, ({ const Value t77430 = x_40998; ({ const Value t77431[] = {Value(2.0)}; invoke(t77430, NM(195), SITE(48000), t77431, uint32_t(1)); }); })); }), TX(1)); add(t77435, ({ const Value t77433 = y_40999; ({ const Value t77434[] = {Value(2.0)}; invoke(t77433, NM(195), SITE(48001), t77434, uint32_t(1)); }); })); });
}
// portrait2 148522
Value f5114(Value el2_41504, Value i_41505, Value o_41506) { Globals& G = *now_; if (missing(o_41506)) o_41506 = Value(object()); 
Value out10_41507 = element(G.OUT2_1851, i_41505);
if (truthy(({ const Value t78505 = out10_41507; !truthy(t78505) ? t78505 : Value(!truthy(call(G.ready4_1859, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t78506 = call(G.fetchOut_1855, undefined, nullptr, uint32_t(0)); ({ const Value t78507[] = {Value(function(w5115, "", 0, {el2_41504, o_41506, i_41505}, 2))}; invoke(t78506, NM(1255), SITE(48676), t78507, uint32_t(1)); }); });
}
Value r_41508 = ({ const Value t78508 = el2_41504; invoke(t78508, NM(11), SITE(48677), nullptr, uint32_t(0)); }); double d_41509 = Jmin(3.0, num(({ const Value t78509 = global(NM(694), SITE(48678)); truthy(t78509) ? t78509 : Value(1.0); }))); Value w_41510 = get(r_41508, NM(29), SITE(48679)); Value h4_41511 = get(r_41508, NM(42), SITE(48680));
if ((!truthy(w_41510) || !truthy(h4_41511))) {
return undefined;
}
(void)({ const double t78510 = Jround((num(w_41510) * d_41509)); set(el2_41504, NM(29), Value(t78510), SITE(48681)); t78510; });
(void)({ const double t78511 = Jround((num(h4_41511) * d_41509)); set(el2_41504, NM(42), Value(t78511), SITE(48682)); t78511; });
Value x_41512 = ({ const Value t78512 = el2_41504; ({ const Value t78513[] = {TX(20)}; invoke(t78512, NM(43), SITE(48683), t78513, uint32_t(1)); }); }); Value a2_41513 = element(G.ART_971, i_41505); Value q2_41514 = ({ Value t78519 = ({ const Value t78514 = get(a2_41513, NM(1908), SITE(48684)); !t78514.none() ? t78514 : get(a2_41513, NM(716), SITE(48685)); }); add(t78519, ({ const Value t78518 = ({ Value t78516; t78516 = ({ const Value t78517 = out10_41507; if (t78517.none()) goto L78515; element(t78517, 2.0); }); L78515: t78516; }); truthy(t78518) ? t78518 : Value(0.0); })); }); double l_41515 = ({ Value t78529 = ({ const Value t78520 = global(NM(14), SITE(48686)); ({ Arr* t78521 = array(2); t78521->push(({ const Value t78522 = get(a2_41513, NM(1932), SITE(48687)); !t78522.none() ? t78522 : get(a2_41513, NM(665), SITE(48688)); })); spread(t78521, ({ const Value t78523 = get(a2_41513, NM(603), SITE(48689)); ({ const Value t78524[] = {Value(function(w5117, "", 1, {}, 2))}; invoke(t78523, NM(16), SITE(48690), t78524, uint32_t(1)); }); })); const Value t78521r = invoke(t78520, NM(252), SITE(48691), t78521->a, uint32_t(t78521->n)); keep(t78521); t78521r; }); }); (num(t78529) - num(({ const Value t78528 = ({ Value t78526; t78526 = ({ const Value t78527 = out10_41507; if (t78527.none()) goto L78525; element(t78527, 1.0); }); L78525: t78526; }); truthy(t78528) ? t78528 : Value(0.0); }))); }); double tall2_41516 = ({ double t78536 = ({ Value t78531 = get(a2_41513, NM(42), SITE(48692)); (num(t78531) * (({ Value t78530 = get(a2_41513, NM(13), SITE(48693)); less(t78530, get(a2_41513, NM(42), SITE(48694)), 1); }) ? 1.1 : 1.03)); }); Jmax(t78536, (truthy(get(a2_41513, NM(684), SITE(48703))) ? ({ double t78535 = ({ double t78534 = ({ Value t78532 = get(get(a2_41513, NM(684), SITE(48695)), NM(8), SITE(48696)); (num(t78532) * std::cos(num(get(a2_41513, NM(594), SITE(48697))))); }); (t78534 + ({ Value t78533 = get(get(a2_41513, NM(684), SITE(48698)), NM(7), SITE(48699)); (num(t78533) * std::sin(num(get(a2_41513, NM(594), SITE(48700))))); })); }); (t78535 + (num(get(get(a2_41513, NM(684), SITE(48701)), NM(158), SITE(48702))) * 1.02)); }) : 0.0)); }); double k_41517 = ({ Value t78541 = ({ const Value t78537 = get(o_41506, NM(164), SITE(48704)); truthy(t78537) ? t78537 : Value(1000000000.0); }); double t78542 = ({ double t78538 = (truthy(get(o_41506, NM(585), SITE(48705))) ? (num(w_41510) * 0.95) : (num(w_41510) - 4.0)); (t78538 / (num(q2_41514) - l_41515)); }); Jmin(Jmin(num(t78541), t78542), (({ double t78540 = (num(h4_41511) - 1.5); (t78540 - num(({ const Value t78539 = get(o_41506, NM(450), SITE(48706)); truthy(t78539) ? t78539 : Value(1.5); }))); }) / tall2_41516)); });
(void)({ const Value t78543 = x_41512; ({ const Value t78544[] = {Value(d_41509), Value(d_41509)}; invoke(t78543, NM(176), SITE(48707), t78544, uint32_t(2)); }); });
double X_41518 = (((num(w_41510) - ((num(q2_41514) - l_41515) * k_41517)) / 2.0) - (l_41515 * k_41517)); double Y_41519 = (num(h4_41511) - num(({ const Value t78545 = get(o_41506, NM(450), SITE(48708)); truthy(t78545) ? t78545 : Value(1.5); }))); Value opt_41520 = made(SHAPE(721), {get(o_41506, NM(49), SITE(48709)), get(o_41506, NM(646), SITE(48710)), Value(false), ({ const Value t78547 = get(o_41506, NM(297), SITE(48711)); truthy(t78547) ? t78547 : ({ const Value t78546[] = {i_41505}; call(G.worn_924, undefined, t78546, uint32_t(1)); }); }), Value(!!truthy(get(o_41506, NM(585), SITE(48712)))), Value(less(({ const Value t78548 = get(o_41506, NM(164), SITE(48713)); truthy(t78548) ? t78548 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t78549 = get(o_41506, NM(164), SITE(48714)); truthy(t78549) ? t78549 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_41506, NM(585), SITE(48715)))) {
(void)f5112(x_41512, i_41505, X_41518, Y_41519, k_41517, w_41510, d_41509, opt_41520, get(o_41506, NM(450), SITE(48716)));
}
if (truthy(out10_41507)) {
(void)f1883(x_41512, i_41505, Value(X_41518), Value(Y_41519), Value(k_41517), made(SHAPE(719), {({ Value t78551; t78551 = ({ const Value t78554 = ({ const Value t78553 = get(o_41506, NM(297), SITE(48717)); truthy(t78553) ? t78553 : ({ const Value t78552[] = {i_41505}; call(G.worn_924, undefined, t78552, uint32_t(1)); }); }); if (t78554.none()) goto L78550; get(t78554, NM(160), SITE(48718)); }); L78550: t78551; })}));
}
(void)f626(x_41512, i_41505, Value(X_41518), Value(Y_41519), Value(k_41517), opt_41520);
return made(SHAPE(722), {x_41512, Value(k_41517), w_41510, h4_41511, a2_41513, q2_41514, Value(l_41515)});
}
// function 158449
Value w5239(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42074 = c.fn->held_()[0]; const Value s2_42072 = c.fn->held_()[1];  Value k2_42076 = c[0]; 
return Value(((({ Value t79614 = get(element(G.KITS_122, k2_42076), NM(6), SITE(49682)); equal(t79614, get(c2_42074, NM(141), SITE(49683))); }) && !truthy(element(f5218(s2_42072), k2_42076))) && f5219(s2_42072, k2_42076)));
}
// function 160744
Value w5392(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42585 = c.fn->held_()[0];  Value l_42593 = c[0]; 
return ({ const Value t81109[] = {i_42585, l_42593}; call(G.sellsFor_5228, undefined, t81109, uint32_t(2)); });
}
// p 162193
Value f5479(Value s2_42875) { 
return ({ const Value t82114 = ({ Value t82112; t82112 = ({ const Value t82113 = get(s2_42875, NM(2027), SITE(51967)); if (t82113.none()) goto L82111; get(t82113, NM(2202), SITE(51968)); }); L82111: t82112; }); truthy(t82114) ? t82114 : Value(0.0); });
}
// function 163768
Value w5591(const Call& c) { (void)c;   const Value d_43264 = c.fn->held_()[0];  Value q2_43276 = c[0]; 
return Value(double(i32((num(q2_43276) * (0.22 + (0.78 * num(d_43264))))) | i32(0.0)));
}
// function 165290
Value w5732(const Call& c) { (void)c;     Value p2_43804 = c[0]; 
(void)({ const Value t84879 = p2_43804; ({ const Value t84880[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4058)}; invoke(t84879, NM(158), SITE(54267), t84880, uint32_t(5)); }); });
(void)({ const Value t84881 = p2_43804; ({ const Value t84882[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4059)}; invoke(t84881, NM(158), SITE(54268), t84882, uint32_t(5)); }); });
return undefined;
}
// function 165518
Value w5761(const Call& c) { (void)c;   const Value n3_43875 = c.fn->held_()[0]; const Value c2_43874 = c.fn->held_()[1]; const Value d_43857 = c.fn->held_()[2];  Value p3_43876 = c[0]; 
return ({ const Value t85145 = p3_43876; ({ const Value t85146[] = {(equal(n3_43875, Value(0.0)) ? TX(4135) : TX(4136)), f5754(c2_43874, d_43857), Value(0.0)}; invoke(t85145, NM(248), SITE(54381), t85146, uint32_t(3)); }); });
}
// function 166195
Value w5809(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1];  Value p2_44084 = c[0]; 
(void)({ const Value t85610 = p2_44084; ({ const Value t85611[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t85612[] = {get(D10_44030, NM(611), SITE(54669))}; call(dim15_44032, undefined, t85612, uint32_t(1)); })}; invoke(t85610, NM(158), SITE(54670), t85611, uint32_t(5)); }); });
(void)({ const Value t85613 = p2_44084; ({ const Value t85614[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t85615[] = {get(D10_44030, NM(611), SITE(54671))}; call(dim15_44032, undefined, t85615, uint32_t(1)); })}; invoke(t85613, NM(158), SITE(54672), t85614, uint32_t(5)); }); });
return undefined;
}
// function 167010
Value w5867(const Call& c) { (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44255 = c[0]; 
(void)({ const Value t86320 = p2_44255; ({ const Value t86321[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4329)}; invoke(t86320, NM(158), SITE(55010), t86321, uint32_t(5)); }); });
(void)({ const Value t86322 = p2_44255; ({ const Value t86323[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4330), Value(0.0)}; invoke(t86322, NM(158), SITE(55011), t86323, uint32_t(6)); }); });
(void)({ const Value t86324 = p2_44255; ({ const Value t86325[] = {TX(4331), Value(0.15), Value(0.33), Value(0.055), TX(4138)}; invoke(t86324, NM(153), SITE(55012), t86325, uint32_t(5)); }); });
{ double n3_44256 = 0.0;
for (; (n3_44256 < 6.0); (n3_44256 = (n3_44256 + 1.0))) {
(void)({ const Value t86327 = p2_44255; ({ const Value t86328[] = {listed({listed({Value(0.04), Value((0.28 - (n3_44256 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_44256 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_44256 * 0.035)))})}), TX(4332), Value(0.005)}; invoke(t86327, NM(204), SITE(55013), t86328, uint32_t(3)); }); });
} }
(void)({ const Value t86329 = p2_44255; ({ const Value t86330[] = {(less(get(H6_44191, NM(1151), SITE(55015)), Value(1.0), 1) ? add(get(H6_44191, NM(1151), SITE(55014)), TX(4333)) : TX(4334)), Value(0.15), Value(0.03), Value(0.05), TX(4312)}; invoke(t86329, NM(153), SITE(55016), t86330, uint32_t(5)); }); });
return undefined;
}
// function 167349
Value w5903(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p2_44326 = c[0]; 
(void)({ const Value t86559 = p2_44326; ({ const Value t86560[] = {Value(0.0), Value(0.0), Value(function(w5904, "", 1, {t_44317}, 2)), Value((0.06 * std::sin((num(t_44317) * 1.4))))}; invoke(t86559, NM(458), SITE(55153), t86560, uint32_t(4)); }); });
return undefined;
}
// function 168125
Value w5931(const Call& c) { (void)c;   const Value u_44419 = c.fn->held_()[0]; const Value t_44418 = c.fn->held_()[1];  Value p2_44425 = c[0]; 
return f5921(p2_44425, Value(0.42), Value(0.62), u_44419, 0.72, 0.92, t_44418);
}
// function 168142
Value w5938(const Call& c) { (void)c;     Value p2_44437 = c[0]; 
(void)({ const Value t86878 = p2_44437; ({ const Value t86879[] = {TX(4436), TX(4427)}; invoke(t86878, NM(248), SITE(55292), t86879, uint32_t(2)); }); });
return undefined;
}
// x 168538
double f6052(Value t_44779, double hit3_44774) { Globals& G = *now_; 
return (less(t_44779, Value(hit3_44774), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44779) / hit3_44774)), 1.15)) : ({ double t87499 = (0.32 * (1.0 - std::exp(((-(num(t_44779) - hit3_44774)) * 6.0)))); (t87499 - (0.22 * num(({ const Value t87498[] = {t_44779, Value((hit3_44774 + 0.3)), Value((hit3_44774 + 1.4))}; call(G.S19_5543, undefined, t87498, uint32_t(3)); })))); }));
}
// function 168545
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44792 = c[0]; 
return ({ const Value t87522[] = {p2_44792, Value(0.36)}; call(G.packed_1850, undefined, t87522, uint32_t(2)); });
}
// fx 168551
Value w6061(const Call& c) { (void)c;   const double hit3_44774 = num(c.fn->held_()[0]); const Value t_44782 = c.fn->held_()[1];  Value x__44795 = c[0]; Value V5_44796 = c[1]; 
{ double n3_44797 = 0.0;
for (; (n3_44797 < 10.0); (n3_44797 = (n3_44797 + 1.0))) {
{
double s2_44798 = ((n3_44797 / 10.0) * hit3_44774); double u_44799 = ((num(t_44782) - s2_44798) / 1.7);
if (((u_44799 > 0.0) && (u_44799 < 1.0))) {
(void)({ Value t87538 = ({ const Value t87535 = V5_44796; ({ const Value t87536[] = {Value((f6052(Value(s2_44798), hit3_44774) + 0.2))}; invoke(t87535, NM(114), SITE(55752), t87536, uint32_t(1)); }); }); double t87539 = ({ Value t87537 = get(V5_44796, NM(8), SITE(55753)); (num(t87537) - ((0.15 + (u_44799 * 0.6)) * num(get(V5_44796, NM(164), SITE(55754))))); }); double t87540 = ((0.2 + (u_44799 * 0.5)) * num(get(V5_44796, NM(164), SITE(55755)))); Value t87541 = listed({Value(206.0), Value(184.0), Value(138.0)}); f69(x__44795, t87538, Value(t87539), t87540, t87541, Value((0.55 * (1.0 - u_44799))), Value(n3_44797)); });
}
}
} }
return undefined;
}
// rebuild 180014
Value f6381() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_6039, NM(156), SITE(57619)), get(G.S36_6039, NM(141), SITE(57620)));
(void)({ const Value t90127 = G.store4_4778; ({ const Value t90128[] = {TX(4814), get(G.S36_6039, NM(156), SITE(57621))}; invoke(t90127, NM(200), SITE(57622), t90128, uint32_t(2)); }); });
(void)({ Value t90131 = G.S36_6039; ({ const Value t90130 = ({ const Value t90129 = global(NM(576), SITE(57623)); invoke(t90129, NM(577), SITE(57624), nullptr, uint32_t(0)); }); set(t90131, NM(2394), t90130, SITE(57625)); t90130; }); });
(void)({ const Value t90132 = G.host3_6020; ({ const Value t90133[] = {TX(3264)}; invoke(t90132, NM(2387), SITE(57626), t90133, uint32_t(1)); }); });
return undefined;
}
// bare5 182679
Value f6435() { Globals& G = *now_; 
bool h4_46285 = ((!!truthy(get(G.pad2_6356, NM(132), SITE(58515))) && !!truthy(get(get(G.S36_6039, NM(2427), SITE(58516)), NM(1483), SITE(58517)))) && !truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t90957 = get(G.body2_6013, NM(18), SITE(58518)); ({ const Value t90958[] = {TX(4821)}; invoke(t90957, NM(2414), SITE(58519), t90958, uint32_t(1)); }); }), Value(h4_46285))) {
{
(void)({ const Value t90959 = get(G.body2_6013, NM(18), SITE(58520)); ({ const Value t90960[] = {TX(4821), Value(h4_46285)}; invoke(t90959, NM(19), SITE(58521), t90960, uint32_t(2)); }); });
if (truthy(get(G.S36_6039, NM(1072), SITE(58522)))) {
{
(void)({ Value t90962 = G.mini_6027; ({ const Value t90961 = call(G.sideWant_6235, undefined, nullptr, uint32_t(0)); set(t90962, NM(2384), t90961, SITE(58523)); t90961; }); });
(void)({ const Value t90963 = G.mini_6027; ({ const Value t90964[] = {get(G.S36_6039, NM(1072), SITE(58524)), get(get(get(G.S36_6039, NM(1072), SITE(58525)), NM(2195), SITE(58526)), NM(1923), SITE(58527))}; invoke(t90963, NM(2385), SITE(58528), t90964, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t90967 = G.tour_6330; ({ const double t90966 = ({ const double t90965 = 0.0; set(G.strip4_6031, NM(1733), Value(t90965), SITE(58529)); t90965; }); set(t90967, NM(1733), Value(t90966), SITE(58530)); t90966; }); });
return undefined;
}
// ask 183420
Value w6459(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t91904 = G.tilt_6241; invoke(t91904, NM(2492), SITE(59617), nullptr, uint32_t(0)); });
return ({ const Value t91905 = G.tilt_6241; ({ const Value t91906[] = {Value(true)}; invoke(t91905, NM(200), SITE(59618), t91906, uint32_t(1)); }); });
}
// fingerTime 310
Value w6511(const Call& c) { (void)c;     Value e_46483 = c[0]; 
return ({ const Value t92199 = ({ Value t92197; t92197 = ({ const Value t92198 = get(e_46483, NM(2527), SITE(59912)); if (t92198.none()) goto L92196; get(t92198, NM(2518), SITE(59913)); }); L92196: t92197; }); truthy(t92199) ? t92199 : get(e_46483, NM(2517), SITE(59914)); });
}
// function 705
Value w6562(const Call& c) { (void)c;   const Value all6_46652 = c.fn->held_()[0];  Value k_46656 = c[0]; 
return element(all6_46652, k_46656);
}
// figure 866
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value x_46760 = c[0]; const Value t92852 = listOf(c[1]); Value name_46761 = element(t92852, 0.0); Value text2_46762 = element(t92852, 1.0); Value unit3_46763 = element(t92852, 2.0); Value c2_46764 = element(t92852, 3.0); Value most2_46765 = element(t92852, 4.0); Value l_46766 = c[2]; Value y_46767 = c[3]; Value t92853 = c[4]; if (t92853.undef()) t92853 = Value(19.0); Value fz_46768 = t92853; Value t92854 = c[5]; if (t92854.undef()) t92854 = TX(5182); Value grey2_46769 = t92854; 
(void)({ const Value t92855[] = {x_46760, name_46761, l_46766, Value(((num(y_46767) - (num(fz_46768) * 0.8)) - 3.5)), Value(12.0), grey2_46769}; call(G.label_55, undefined, t92855, uint32_t(6)); });
(void)({ const Value t92857 = ({ const Value t92856[] = {fz_46768, Value(600.0)}; call(G.F_31, undefined, t92856, uint32_t(2)); }); set(x_46760, NM(26), t92857, SITE(60517)); t92857; });
Value n3_46770 = get(({ const Value t92858 = x_46760; ({ const Value t92859[] = {TX(10)}; invoke(t92858, NM(28), SITE(60518), t92859, uint32_t(1)); }); }), NM(29), SITE(60519)); Value W9_46771 = ({ const Value t92862 = ({ Arr* t92860 = array(1); spread(t92860, Value(toStr(({ const Value t92861 = most2_46765; !t92861.none() ? t92861 : text2_46762; })))); Value{t92860}; }); ({ const Value t92863[] = {Value(function(w6590, "", 2, {n3_46770, x_46760}, 2)), Value(0.0)}; invoke(t92862, NM(470), SITE(60520), t92863, uint32_t(2)); }); });
(void)({ Value t92866 = add(l_46766, W9_46771); Value t92867 = ({ const Value t92864[] = {fz_46768, Value(600.0)}; call(G.F_31, undefined, t92864, uint32_t(2)); }); f4(x_46760, text2_46762, t92866, y_46767, t92867, ({ const Value t92865 = c2_46764; truthy(t92865) ? t92865 : get(G.C_30, NM(39), SITE(60521)); }), undefined); });
if (truthy(unit3_46763)) {
(void)({ const Value t92868[] = {x_46760, unit3_46763, add(add(l_46766, W9_46771), Value(3.0)), y_46767, Value(11.5), grey2_46769}; call(G.label_55, undefined, t92868, uint32_t(6)); });
}
return undefined;
}
// figured 1461
Value w6686(const Call& c) { (void)c;   const Value SANS3_47206 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value mix40_47193 = c.fn->held_()[2]; const Value U2_47203 = c.fn->held_()[3];  Value p_47243 = c[0]; Value x_47244 = c[1]; Value y_47245 = c[2]; Value r_47246 = c[3]; Value km_47247 = c[4]; const Value t93773 = c[5]; needObject(t93773); Value a0_47248 = get(t93773, NM(2579), SITE(61372)); Value a1_47249 = get(t93773, NM(2580), SITE(61373)); Value t93774 = get(t93773, NM(331), SITE(61374)); if (t93774.undef()) t93774 = Value(20.0); Value every2_47250 = t93774; Value t93775 = get(t93773, NM(203), SITE(61375)); if (t93775.undef()) t93775 = Value(9.0); Value h4_47251 = t93775; Value t93776 = get(t93773, NM(269), SITE(61376)); if (t93776.undef()) t93776 = TX(5256); Value ink2_47252 = t93776; Value t93777 = get(t93773, NM(152), SITE(61377)); if (t93777.undef()) t93777 = SANS3_47206; Value st4_47253 = t93777; Value t93778 = get(t93773, NM(458), SITE(61378)); if (t93778.undef()) t93778 = Value(0.7); Value q2_47254 = t93778; Value t93779 = get(t93773, NM(192), SITE(61379)); if (t93779.undef()) t93779 = listed({Value(0.15), Value(0.1)}); Value L3_47255 = t93779; Value t93780 = get(t93773, NM(924), SITE(61380)); if (t93780.undef()) t93780 = listed({Value(2.6), Value(1.6)}); Value W9_47256 = t93780; Value t93781 = get(t93773, NM(370), SITE(61381)); if (t93781.undef()) t93781 = Value(999.0); Value thin2_47257 = t93781; Value t93782 = get(t93773, NM(2433), SITE(61382)); if (t93782.undef()) t93782 = Value(0.34); Value fit4_47258 = t93782; Value t93783 = get(t93773, NM(1671), SITE(61383)); if (t93783.undef()) t93783 = Value(0.0); Value skip_47259 = t93783; Value t93784 = get(t93773, NM(119), SITE(61384)); if (t93784.undef()) t93784 = Value(0.0); Value base10_47260 = t93784; 
Value top3_47261 = f6684(km_47247, U2_47203); Value from3_47262 = (f6683(U2_47203) ? Value(0.0) : base10_47260); double n3_47263 = (num(top3_47261) / 10.0); double H6_47264 = Jmax(num(h4_47251), (7.0 / num(get(p_47243, NM(164), SITE(61385)))));

Value l_47269 = f6689(every2_47250, thin2_47257, n3_47263, skip_47259, from3_47262);
for (Walk t93785(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t93785.next();) { Value e_47288 = t93785.now();
{
if (truthy(f6690(l_47269, H6_47264, clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245, st4_47253, fit4_47258))) {
break;
}
if (less(e_47288, every2_47250, 3)) {
(void)(l_47269 = f6689(e_47288, Value(999.0), n3_47263, skip_47259, from3_47262));
}
}
}
{ double i_47289 = 0.0;
for (; (i_47289 <= n3_47263); (i_47289 = (i_47289 + 1.0))) {
{
Value a2_47290 = ({ const Value t93787[] = {({ const Value t93788[] = {a0_47248, a1_47249, Value((i_47289 / n3_47263))}; call(mix40_47193, undefined, t93788, uint32_t(3)); })}; call(clk2_47192, undefined, t93787, uint32_t(1)); }); double c2_47291 = std::cos(num(a2_47290)); double s2_47292 = std::sin(num(a2_47290)); double b_47293 = Jmod(i_47289, 2.0);
(void)({ const Value t93789 = p_47243; ({ const Value t93790[] = {ink2_47252, element(W9_47256, b_47293), add(x_47244, Value((c2_47291 * num(r_47246)))), add(y_47245, Value((s2_47292 * num(r_47246)))), add(x_47244, Value(({ double t93791 = (c2_47291 * num(r_47246)); (t93791 * (1.0 - num(element(L3_47255, b_47293)))); }))), add(y_47245, Value(({ double t93792 = (s2_47292 * num(r_47246)); (t93792 * (1.0 - num(element(L3_47255, b_47293)))); })))}; invoke(t93789, NM(49), SITE(61386), t93790, uint32_t(6)); }); });
}
} }
for (Walk t93793(l_47269); t93793.next();) { Value i_47294 = t93793.now();
{
const Value t93794 = listOf(f6688(i_47294, clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245)); Value a2_47295 = element(t93794, 0.0); Value b_47296 = element(t93794, 1.0);
(void)({ const Value t93795 = p_47243; ({ const Value t93796[] = {Value(toStr(Value((num(i_47294) * 10.0)))), a2_47295, b_47296, h4_47251, ink2_47252, ({ Obj* t93797 = object(2); copyInto(t93797, st4_47253); t93797->put(NM(2433), Value((num(r_47246) * num(fit4_47258)))); Value{t93797}; })}; invoke(t93795, NM(2582), SITE(61387), t93796, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1976
Value w6729(const Call& c) { (void)c;   const Value p_47509 = c.fn->held_()[0]; const Value dim15_47515 = c.fn->held_()[1]; const Value W9_47514 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3];  const Value t94544 = listOf(c[0]); Value n3_47516 = element(t94544, 0.0); Value s2_47517 = element(t94544, 1.0); Value f3_47518 = element(t94544, 2.0); Value i_47519 = c[1]; 
double y_47520 = ((-35.0) + (num(i_47519) * 34.0));
bool low9_47521 = less(get(p_47509, NM(164), SITE(61817)), Value(0.82), 0);
(void)({ const Value t94545 = p_47509; ({ const Value t94546[] = {n3_47516, Value((-131.0)), Value((low9_47521 ? (y_47520 + 6.0) : (y_47520 - 1.0))), Value((low9_47521 ? 9.0 : 7.0)), dim15_47515, made(SHAPE(1183), {TX(13), Value(30.0), Value(9.0)})}; invoke(t94545, NM(109), SITE(61818), t94546, uint32_t(6)); }); });
if (!low9_47521) {
(void)({ const Value t94547 = p_47509; ({ const Value t94548[] = {s2_47517, Value((-131.0)), Value((y_47520 + 11.0)), Value(10.0), W9_47514, made(SHAPE(1184), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t94547, NM(39), SITE(61819), t94548, uint32_t(6)); }); });
}
(void)({ const Value t94549 = p_47509; ({ const Value t94550[] = {Value((-131.0)), Value((y_47520 + 19.0)), Value(32.0), Value(2.2), TX(5473)}; invoke(t94549, NM(245), SITE(61820), t94550, uint32_t(5)); }); });
(void)({ const Value t94551 = p_47509; ({ const Value t94552[] = {Value((-131.0)), Value((y_47520 + 19.0)), Value((32.0 * num(({ const Value t94553[] = {f3_47518}; call(clamp54_47194, undefined, t94553, uint32_t(1)); })))), Value(2.2), ((equal(n3_47516, TX(5226)) ? less(f3_47518, Value(0.12), 0) : less(f3_47518, Value(0.92), 1)) ? TX(5465) : W9_47514)}; invoke(t94551, NM(245), SITE(61821), t94552, uint32_t(5)); }); });
return undefined;
}
// back 2184
Value w6740(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47607 = c[0]; Value S37_47608 = c[1]; Value D10_47609 = c[2]; 
Value W9_47610 = TX(5523); Value st4_47611 = made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t94809 = p_47607; ({ const Value t94810[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t94811 = p_47607; ({ const Value t94812[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5524), TX(5525), TX(5526)}; invoke(t94811, NM(618), SITE(61972), t94812, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t94809, NM(307), SITE(61973), t94810, uint32_t(5)); }); });
for (Walk t94813(listed({Value((-96.0)), Value(40.0)})); t94813.next();) { Value X_47618 = t94813.now();
{
(void)({ const Value t94814 = p_47607; ({ const Value t94815[] = {f6741(X_47618, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5528)}; invoke(t94814, NM(307), SITE(61974), t94815, uint32_t(3)); }); });
(void)({ const Value t94816 = p_47607; ({ const Value t94817[] = {f6741(X_47618, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t94818 = p_47607; ({ const Value t94819[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1796), TX(5435)}; invoke(t94818, NM(618), SITE(61975), t94819, uint32_t(6)); }); }), TX(5253), Value(1.0)}; invoke(t94816, NM(307), SITE(61976), t94817, uint32_t(5)); }); });
}
}
(void)({ const Value t94820 = p_47607; ({ const Value t94821[] = {f6741(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5528)}; invoke(t94820, NM(307), SITE(61977), t94821, uint32_t(3)); }); });
(void)({ const Value t94822 = p_47607; ({ const Value t94823[] = {f6741(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t94824 = p_47607; ({ const Value t94825[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1796), TX(5435)}; invoke(t94824, NM(618), SITE(61978), t94825, uint32_t(6)); }); }), TX(5253), Value(1.0)}; invoke(t94822, NM(307), SITE(61979), t94823, uint32_t(5)); }); });
(void)({ const Value t94826[] = {p_47607, Value((-96.0)), Value((-6.0)), Value(57.0), f6681(D10_47609, TOP13_47214, bodyOf3_47204), made(SHAPE(1187), {Value((-132.0)), Value(132.0), Value(8.4), st4_47611, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_47222, undefined, t94826, uint32_t(6)); });
(void)({ const Value t94827 = p_47607; ({ const Value t94828[] = {get(U2_47203, NM(146), SITE(61980)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_47610}; invoke(t94827, NM(109), SITE(61981), t94828, uint32_t(5)); }); });
(void)({ const Value t94829 = p_47607; ({ const Value t94830[] = {S37_47608, Value(57.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_47610, W9_47610, W9_47610}), TX(5529)})}; invoke(t94829, NM(2583), SITE(61982), t94830, uint32_t(3)); }); });
(void)({ const Value t94831 = p_47607; ({ const Value t94832[] = {S37_47608, get(S37_47608, NM(24), SITE(61983)), get(S37_47608, NM(251), SITE(61984)), Value(58.4), Value(3.0), TX(5530)}; invoke(t94831, NM(1047), SITE(61985), t94832, uint32_t(6)); }); });
(void)({ const Value t94833 = p_47607; ({ const Value t94834[] = {S37_47608, Value(41.0), Value(10.4), W9_47610, made(SHAPE(1163), {st4_47611, TX(5531)})}; invoke(t94833, NM(2584), SITE(61986), t94834, uint32_t(5)); }); });
(void)({ const Value t94835 = p_47607; ({ const Value t94836[] = {add(TX(5532), get(S37_47608, NM(2585), SITE(61987))), Value(40.0), Value((-26.0)), Value(7.0), W9_47610, made(SHAPE(1166), {Value(48.0)})}; invoke(t94835, NM(109), SITE(61988), t94836, uint32_t(6)); }); });
(void)({ const Value t94837 = get(self, NM(1191), SITE(61989)); ({ const Value t94838[] = {Value(function(w6742, "", 2, {clk2_47192, p_47607, W9_47610}, 2))}; invoke(t94837, NM(21), SITE(61990), t94838, uint32_t(1)); }); });
{ double i_47627 = 0.0;
for (; (i_47627 < 4.0); (i_47627 = (i_47627 + 1.0))) {
{
(void)({ const Value t94840 = p_47607; ({ const Value t94841[] = {Value(((-158.0) + (i_47627 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_47627 < 2.0) ? TX(5533) : TX(5534)), TX(5535), Value(0.8)}; invoke(t94840, NM(113), SITE(61991), t94841, uint32_t(8)); }); });
if ((i_47627 < 2.0)) {
(void)({ const Value t94842 = p_47607; ({ const Value t94843[] = {Value(((-155.4) + (i_47627 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_47627) ? TX(535) : TX(5536))}; invoke(t94842, NM(113), SITE(61992), t94843, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// amp 4244
Value w6879(const Call& c) { (void)c;     Value p_48557 = c[0]; Value x_48558 = c[1]; Value y_48559 = c[2]; Value h4_48560 = c[3]; Value c2_48561 = c[4]; Value w_48562 = c[5]; 
double q2_48563 = (num(h4_48560) / 2.0);
(void)({ const Value t97024 = p_48557; ({ const Value t97025[] = {c2_48561, w_48562, Value((num(x_48558) - (q2_48563 * 0.62))), add(y_48559, Value((q2_48563 * 0.85))), x_48558, Value((num(y_48559) - (q2_48563 * 0.85))), add(x_48558, Value((q2_48563 * 0.62))), add(y_48559, Value((q2_48563 * 0.85)))}; invoke(t97024, NM(49), SITE(63256), t97025, uint32_t(8)); }); });
(void)({ const Value t97026 = p_48557; ({ const Value t97027[] = {c2_48561, w_48562, Value((num(x_48558) - (q2_48563 * 0.38))), add(y_48559, Value((q2_48563 * 0.2))), add(x_48558, Value((q2_48563 * 0.38))), add(y_48559, Value((q2_48563 * 0.2)))}; invoke(t97026, NM(49), SITE(63257), t97027, uint32_t(6)); }); });
return undefined;
}
// constructor 4775
Value w6937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_48965 = c[0]; Value k_48966 = c[1]; Value n3_48967 = c[2]; Value f3_48968 = c[3]; 
(void)({ const Value t97734[] = {x_48965, k_48966}; superCall(self, c.fn, t97734, uint32_t(2), fresh); });
(void)({ const Value t97735 = n3_48967; set(self, NM(146), t97735, SITE(63744)); t97735; });
(void)({ const Value t97736 = f3_48968; set(self, NM(202), t97736, SITE(63745)); t97736; });
(void)({ const bool t97737 = true; set(self, NM(225), Value(t97737), SITE(63746)); t97737; });
return self;
}
// back 6305
Value w7082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49660 = c[0]; Value S37_49661 = c[1]; Value D10_49662 = c[2]; 
(void)({ const Value t100009 = p_49660; ({ const Value t100010[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6293), TX(6294), Value(1.4)}; invoke(t100009, NM(307), SITE(65190), t100010, uint32_t(5)); }); });
(void)({ const Value t100011 = p_49660; ({ const Value t100012[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6295), TX(6296)}; invoke(t100011, NM(113), SITE(65191), t100012, uint32_t(7)); }); });
(void)({ const Value t100013 = p_49660; ({ const Value t100014[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t100015 = p_49660; ({ const Value t100016[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6297), TX(6298)}; invoke(t100015, NM(618), SITE(65192), t100016, uint32_t(6)); }); }), TX(4125)}; invoke(t100013, NM(307), SITE(65193), t100014, uint32_t(4)); }); });
(void)({ const Value t100017 = get(p_49660, NM(7), SITE(65194)); invoke(t100017, NM(35), SITE(65195), nullptr, uint32_t(0)); });
(void)({ const Value t100018 = get(p_49660, NM(7), SITE(65196)); invoke(t100018, NM(317), SITE(65197), nullptr, uint32_t(0)); });
for (Walk t100019(listed({Value((-1.0)), Value(1.0)})); t100019.next();) { Value m3_49665 = t100019.now();
(void)({ const Value t100020 = p_49660; ({ const Value t100021[] = {TX(6299), Value(1.4), Value((num(m3_49665) * 12.0)), Value((-32.0)), Value((num(m3_49665) * 66.0)), Value(92.0)}; invoke(t100020, NM(49), SITE(65198), t100021, uint32_t(6)); }); });
}
(void)({ const Value t100022 = p_49660; ({ const Value t100023[] = {TX(6300), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t100022, NM(49), SITE(65199), t100023, uint32_t(6)); }); });
(void)({ const Value t100024 = get(p_49660, NM(7), SITE(65200)); invoke(t100024, NM(40), SITE(65201), nullptr, uint32_t(0)); });
(void)({ const Value t100025[] = {Value(26.0), Value(function(w7083, "", 2, {p_49660, S37_49661, self}, 2))}; call(G.rowOf_167, undefined, t100025, uint32_t(2)); });
(void)({ const Value t100026[] = {Value(14.0), Value(function(w7084, "", 2, {p_49660, self}, 2))}; call(G.rowOf_167, undefined, t100026, uint32_t(2)); });
double n3_49663 = ({ Value t100027 = get(S37_49661, NM(251), SITE(65202)); (num(t100027) / num(get(S37_49661, NM(2605), SITE(65203)))); }); double e_49664 = Jmax(num(({ const Value t100028 = p_49660; ({ const Value t100029[] = {S37_49661, Value((108.0 / n3_49663)), Value(9.0), Value(0.75)}; invoke(t100028, NM(331), SITE(65204), t100029, uint32_t(4)); }); })), 1.0);
{ double i_49670 = 0.0;
for (; (i_49670 <= n3_49663); (void)(i_49670 = (i_49670 + e_49664))) {
(void)({ const Value t100031 = p_49660; ({ const Value t100032[] = {Value(({ double t100034 = ({ double t100033 = i_49670; (t100033 * num(get(S37_49661, NM(2605), SITE(65205)))); }); (t100034 / num(get(S37_49661, NM(2585), SITE(65206)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_49670 / n3_49663)))) - 13.0)), Value((79.0 - (98.0 * (i_49670 / n3_49663)))), Value(9.0), (({ double t100036 = ({ double t100035 = i_49670; (t100035 * num(get(S37_49661, NM(2605), SITE(65207)))); }); less(Value(t100036), get(S37_49661, NM(24), SITE(65208)), 3); }) ? TX(6301) : TX(6302)), ({ Obj* t100037 = object(2); copyInto(t100037, G.SQUARE_161); t100037->put(NM(301), Value(1.0)); Value{t100037}; })}; invoke(t100031, NM(2582), SITE(65209), t100032, uint32_t(6)); }); });
} }
(void)({ const Value t100038 = p_49660; ({ const Value t100039[] = {({ const Value t100040[] = {D10_49662}; call(G.two_152, undefined, t100040, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6303), made(SHAPE(1166), {Value(32.0)})}; invoke(t100038, NM(109), SITE(65210), t100039, uint32_t(6)); }); });
return undefined;
}
// function 6571
Value w7116(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49790 = c.fn->held_()[0]; const Value S37_49791 = c.fn->held_()[1];  Value i_49795 = c[0]; Value f3_49796 = c[1]; 
return ({ const Value t100415 = self; ({ const Value t100416[] = {p_49790, f3_49796, (({ double t100417 = (num(f3_49796) * num(get(S37_49791, NM(251), SITE(65462)))); less(Value(t100417), get(S37_49791, NM(24), SITE(65463)), 3); }) ? TX(6366) : TX(6367))}; invoke(t100415, NM(1639), SITE(65464), t100416, uint32_t(3)); }); });
}
// pos 6683
Value w7130(const Call& c) { (void)c; Value self = c.self;    Value S37_49850 = c[0]; Value r_49851 = c[1]; Value now4_49852 = c[2]; 
const Value t100571 = listOf(({ const Value t100569 = self; ({ const Value t100570[] = {S37_49850, r_49851, now4_49852}; invoke(t100569, NM(794), SITE(65578), t100570, uint32_t(3)); }); })); Value a2_49853 = element(t100571, 0.0); Value x_49854 = element(t100571, 1.0);
return ((std::fabs(num(a2_49853)) > 0.95) ? null : listed({x_49854, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 8433
Value w7321(const Call& c) { (void)c;     Value p_50832 = c[0]; Value q2_50833 = c[1]; 
return Value((num(p_50832) - num(q2_50833)));
}
// spring 9085
Value w7415(const Call& c) { (void)c;     Value q2_51096 = c[0]; Value to2_51097 = c[1]; Value w_51098 = c[2]; Value dt_51099 = c[3]; 
double e_51100 = std::exp(((-num(w_51098)) * num(dt_51099))); double d_51101 = (num(get(q2_51096, NM(7), SITE(68378))) - num(to2_51097)); double j_51102 = (num(({ Value t103513 = get(q2_51096, NM(188), SITE(68379)); add(t103513, Value((num(w_51098) * d_51101))); })) * num(dt_51099));
(void)({ const double t103515 = (({ Value t103514 = get(q2_51096, NM(188), SITE(68380)); (num(t103514) - (num(w_51098) * j_51102)); }) * e_51100); set(q2_51096, NM(188), Value(t103515), SITE(68381)); t103515; });
(void)({ const Value t103516 = add(to2_51097, Value(((d_51101 + j_51102) * e_51100))); set(q2_51096, NM(7), t103516, SITE(68382)); t103516; });
return undefined;
}
// both 9248
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_51163 = c[0]; Value k_51164 = c[1]; Value w_51165 = c[2]; Value at15_51166 = c[3]; Value len2_51167 = c[4]; Value dt_51168 = c[5]; 
double need3_51169 = ((equal(gap3_51163, null) || !truthy(get(self, NM(132), SITE(68570)))) ? 1.0 : (less(gap3_51163, Value(0.0), 1) ? ({ double t103757 = ((num(w_51165) * (1.0 - num(at15_51166))) - 14.0); (t103757 / Jmax(1.0, (num(gap3_51163) * num(k_51164)))); }) : ({ double t103758 = ((num(w_51165) * num(at15_51166)) - 14.0); (t103758 / Jmax(1.0, ((num(len2_51167) - num(gap3_51163)) * num(k_51164)))); }))); Value R5_51170 = ({ const Value t103760 = self; Value t103759 = get(t103760, NM(121), SITE(68571)); if (!truthy(t103759)) { t103759 = made(SHAPE(1276), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t103760, NM(121), t103759, SITE(68572)); } t103759; });
if ((need3_51169 < 0.5)) {
(void)({ const bool t103761 = false; set(R5_51170, NM(1482), Value(t103761), SITE(68573)); t103761; });
} else {
if ((need3_51169 > 0.66)) {
(void)({ const bool t103762 = true; set(R5_51170, NM(1482), Value(t103762), SITE(68574)); t103762; });
}
}
double goal_51171 = (((need3_51169 >= 1.0) || !truthy(get(R5_51170, NM(1482), SITE(68575)))) ? 1.0 : Jmax(0.62, need3_51169));
if (((less(Value(goal_51171), get(R5_51170, NM(534), SITE(68576)), 0) || less(Value(goal_51171), add(get(R5_51170, NM(534), SITE(68577)), Value(0.1)), 1)) || ((goal_51171 == 1.0) && ((need3_51169 > 1.12) || !truthy(get(R5_51170, NM(1482), SITE(68578))))))) {
(void)({ const double t103763 = goal_51171; set(R5_51170, NM(534), Value(t103763), SITE(68579)); t103763; });
}
Value to2_51172 = get(R5_51170, NM(534), SITE(68580));
if (!truthy(get(self, NM(132), SITE(68581)))) {
{
(void)({ const double t103764 = 1.0; set(get(self, NM(121), SITE(68582)), NM(7), Value(t103764), SITE(68583)); t103764; });
(void)({ const double t103765 = 0.0; set(get(self, NM(121), SITE(68584)), NM(188), Value(t103765), SITE(68585)); t103765; });
}
} else {
(void)({ const Value t103766[] = {get(self, NM(121), SITE(68586)), to2_51172, Value(1.8), ({ const Value t103767[] = {dt_51168, Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t103767, uint32_t(3)); })}; call(G.spring_309, undefined, t103766, uint32_t(4)); });
}
return get(get(self, NM(121), SITE(68587)), NM(7), SITE(68588));
}
// mm 9665
Value w7463(const Call& c) { Globals& G = *now_; (void)c;     Value p_51511 = c[0]; 
return ({ const Value t104287[] = {Value((Jround((num(p_51511) * 17.4)) * 100.0)), TX(1)}; call(G.dots_339, undefined, t104287, uint32_t(2)); });
}
// moneyAt 9666
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value w_51522 = c[0]; Value X_51523 = c[1]; Value p_51524 = c[2]; 
Value f3_51525 = ({ Value t104306 = G.MONEY_340; element(t104306, ({ const Value t104305[] = {w_51522, X_51523}; call(G.peopleAt_338, undefined, t104305, uint32_t(2)); })); });
return (truthy(f3_51525) ? ({ const Value t104307[] = {p_51524}; call(f3_51525, undefined, t104307, uint32_t(1)); }) : null);
}
// rimOf 13954
Value w7753(const Call& c) { (void)c;     Value S37_52919 = c[0]; 
return (truthy(get(S37_52919, NM(716), SITE(71091))) ? listed({listed({get(S37_52919, NM(126), SITE(71067)), get(S37_52919, NM(1018), SITE(71068))}), listed({get(S37_52919, NM(126), SITE(71069)), ({ Value t107369 = get(S37_52919, NM(1017), SITE(71070)); add(t107369, get(S37_52919, NM(716), SITE(71071))); })}), listed({({ Value t107370 = get(S37_52919, NM(126), SITE(71072)); add(t107370, get(S37_52919, NM(716), SITE(71073))); }), get(S37_52919, NM(1017), SITE(71074))}), listed({Value(({ Value t107371 = get(S37_52919, NM(127), SITE(71075)); (num(t107371) - num(get(S37_52919, NM(716), SITE(71076)))); })), get(S37_52919, NM(1017), SITE(71077))}), listed({get(S37_52919, NM(127), SITE(71078)), ({ Value t107372 = get(S37_52919, NM(1017), SITE(71079)); add(t107372, get(S37_52919, NM(716), SITE(71080))); })}), listed({get(S37_52919, NM(127), SITE(71081)), get(S37_52919, NM(1018), SITE(71082))})}) : listed({listed({get(S37_52919, NM(126), SITE(71083)), get(S37_52919, NM(1018), SITE(71084))}), listed({get(S37_52919, NM(126), SITE(71085)), get(S37_52919, NM(1017), SITE(71086))}), listed({get(S37_52919, NM(127), SITE(71087)), get(S37_52919, NM(1017), SITE(71088))}), listed({get(S37_52919, NM(127), SITE(71089)), get(S37_52919, NM(1018), SITE(71090))})}));
}
// reachOf 14037
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52975 = c[0]; Value i_52976 = c[1]; 
Value k_52977 = ({ const Value t107506[] = {land2_52975, i_52976}; call(G.kindOf_641, undefined, t107506, uint32_t(2)); }); Value S37_52978 = element(G.SLABS_606, k_52977);
return (truthy(S37_52978) ? listed({add(get(S37_52978, NM(126), SITE(71184)), Value(1.0)), Value((num(get(S37_52978, NM(127), SITE(71185))) - 1.0))}) : (equal(k_52977, TX(149)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_52977, TX(139)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_52977, TX(148)) ? listed({add(get(G.FAMILY_628, NM(126), SITE(71186)), Value(0.4)), Value((num(get(G.FAMILY_628, NM(127), SITE(71187))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// dogsled 15889
Value w7956(const Call& c) { Globals& G = *now_; (void)c;     Value K_53934 = c[0]; Value q2_53935 = c[1]; Value T5_53936 = c[2]; 
Value a2_53937 = ({ const Value t110242[] = {K_53934, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t110243 = T5_53936; ({ const Value t110244[] = {Value(1.0)}; invoke(t110243, NM(158), SITE(73054), t110244, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110242, uint32_t(5)); }); const Value t110245 = K_53934; needObject(t110245); Value c2_53938 = get(t110245, NM(160), SITE(73055)); const Value t110246 = T5_53936; needObject(t110246); Value m3_53939 = get(t110246, NM(265), SITE(73056)); Value d_53940 = get(a2_53937, NM(145), SITE(73057));
{ double j_53943 = 0.0;
for (; (j_53943 < 6.0); (j_53943 = (j_53943 + 1.0))) {
(void)({ const Value t110248 = K_53934; ({ const Value t110249[] = {TX(841), ({ Value t110252 = ({ Value t110250 = get(q2_53935, NM(78), SITE(73058)); add(t110250, get(a2_53937, NM(7), SITE(73059))); }); add(t110252, Value((num(d_53940) * ({ double t110251 = (2.4 + (double(i32(j_53943) >> (u32(1.0) & 31)) * 1.5)); (t110251 + (double(i32(j_53943) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t110253 = get(q2_53935, NM(139), SITE(73060)); (num(t110253) - (double(i32(j_53943) & i32(1.0)) * 0.5)); })), made(SHAPE(427), {d_53940, Value(({ double t110254 = (num(get(a2_53937, NM(111), SITE(73061))) * 4.0); (t110254 + j_53943); })), (truthy(double(i32(j_53943) & i32(1.0))) ? TX(6679) : TX(6680)), Value((num(get(K_53934, NM(154), SITE(73062))) * 6.0))})}; invoke(t110248, NM(1087), SITE(73063), t110249, uint32_t(4)); }); });
} }
const Value t110258 = listOf(({ const Value t110255 = T5_53936; ({ const Value t110256[] = {({ Value t110257 = get(q2_53935, NM(78), SITE(73064)); add(t110257, get(a2_53937, NM(7), SITE(73065))); })}; invoke(t110255, NM(54), SITE(73066), t110256, uint32_t(1)); }); })); Value x_53941 = element(t110258, 0.0); Value y_53942 = element(t110258, 1.0);
(void)({ const Value t110261 = ({ const Value t110259 = T5_53936; ({ const Value t110260[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t110259, NM(182), SITE(73067), t110260, uint32_t(1)); }); }); set(c2_53938, NM(179), t110261, SITE(73068)); t110261; });
(void)({ const double t110262 = Jmax(1.2, (0.1 * num(m3_53939))); set(c2_53938, NM(183), Value(t110262), SITE(73069)); t110262; });
(void)({ const Value t110263 = c2_53938; invoke(t110263, NM(180), SITE(73070), nullptr, uint32_t(0)); });
(void)({ const Value t110264 = c2_53938; ({ const Value t110265[] = {Value((num(x_53941) - ((num(d_53940) * 1.4) * num(m3_53939)))), y_53942}; invoke(t110264, NM(187), SITE(73071), t110265, uint32_t(2)); }); });
(void)({ const Value t110266 = c2_53938; ({ const Value t110267[] = {add(x_53941, Value(((num(d_53940) * 1.0) * num(m3_53939)))), y_53942}; invoke(t110266, NM(186), SITE(73072), t110267, uint32_t(2)); }); });
(void)({ const Value t110268 = c2_53938; ({ const Value t110269[] = {add(x_53941, Value(((num(d_53940) * 1.5) * num(m3_53939)))), Value((num(y_53942) - (0.1 * num(m3_53939)))), add(x_53941, Value(((num(d_53940) * 1.3) * num(m3_53939)))), Value((num(y_53942) - (0.6 * num(m3_53939))))}; invoke(t110268, NM(243), SITE(73073), t110269, uint32_t(4)); }); });
(void)({ const Value t110270 = c2_53938; ({ const Value t110271[] = {Value((num(x_53941) - ((num(d_53940) * 1.0) * num(m3_53939)))), Value((num(y_53942) - (0.4 * num(m3_53939))))}; invoke(t110270, NM(186), SITE(73074), t110271, uint32_t(2)); }); });
(void)({ const Value t110272 = c2_53938; ({ const Value t110273[] = {Value((num(x_53941) - ((num(d_53940) * 1.0) * num(m3_53939)))), y_53942}; invoke(t110272, NM(187), SITE(73075), t110273, uint32_t(2)); }); });
(void)({ const Value t110274 = c2_53938; ({ const Value t110275[] = {Value((num(x_53941) - ((num(d_53940) * 1.2) * num(m3_53939)))), Value((num(y_53942) - (1.1 * num(m3_53939))))}; invoke(t110274, NM(186), SITE(73076), t110275, uint32_t(2)); }); });
(void)({ const Value t110276 = c2_53938; invoke(t110276, NM(184), SITE(73077), nullptr, uint32_t(0)); });
(void)({ const Value t110277 = K_53934; ({ const Value t110278[] = {Value(({ Value t110280 = ({ Value t110279 = get(q2_53935, NM(78), SITE(73078)); add(t110279, get(a2_53937, NM(7), SITE(73079))); }); (num(t110280) - (num(d_53940) * 1.4)); })), get(q2_53935, NM(139), SITE(73080)), ({ Obj* t110281 = object(4); copyInto(t110281, ({ const Value t110282 = K_53934; ({ const Value t110283[] = {get(q2_53935, NM(141), SITE(73081))}; invoke(t110282, NM(379), SITE(73082), t110283, uint32_t(1)); }); })); t110281->put(NM(145), d_53940); t110281->put(NM(104), Value(3.0)); t110281->put(NM(105), element(G.HATS_693, 0.0)); Value{t110281}; })}; invoke(t110277, NM(157), SITE(73083), t110278, uint32_t(3)); }); });
return undefined;
}
// abbey 16972
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value K_54415 = c[0]; Value i_54416 = c[1]; Value T5_54417 = c[2]; 
Value P15_54418 = f139(K_54415, T5_54417, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111736 = T5_54417; ({ const Value t111737[] = {Value(1.0)}; invoke(t111736, NM(158), SITE(74083), t111737, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54419 = element(listed({(less(({ const Value t111738 = T5_54417; ({ const Value t111739[] = {Value(2.0)}; invoke(t111738, NM(158), SITE(74084), t111739, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_54420 = (less(({ const Value t111740 = T5_54417; ({ const Value t111741[] = {Value(3.0)}; invoke(t111740, NM(158), SITE(74085), t111741, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_714 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t111742 = P15_54418; ({ const Value t111743[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall5_54419, G.TILE_464, Value(3.0)}; invoke(t111742, NM(96), SITE(74086), t111743, uint32_t(8)); }); });
(void)({ const Value t111744 = P15_54418; ({ const Value t111745[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_54416, NM(137), SITE(74087))}; invoke(t111744, NM(284), SITE(74088), t111745, uint32_t(9)); }); });
(void)({ const Value t111746 = P15_54418; ({ const Value t111747[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall5_54419, G.TILE_464, Value(3.0)}; invoke(t111746, NM(96), SITE(74089), t111747, uint32_t(8)); }); });
(void)({ const Value t111748 = P15_54418; ({ const Value t111749[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_54416, NM(137), SITE(74090)), Value(1.0))}; invoke(t111748, NM(284), SITE(74091), t111749, uint32_t(9)); }); });
(void)({ const Value t111750 = P15_54418; ({ const Value t111751[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall5_54419, G.TILE_464, Value(0.0)}; invoke(t111750, NM(96), SITE(74092), t111751, uint32_t(8)); }); });
for (Walk t111752(listed({Value((-13.0)), Value(14.0)})); t111752.next();) { Value a2_54421 = t111752.now();
{
(void)({ const Value t111753 = P15_54418; ({ const Value t111754[] = {a2_54421, Value(0.0), Value(9.0), Value(38.0), wall5_54419}; invoke(t111753, NM(113), SITE(74093), t111754, uint32_t(5)); }); });
(void)({ const Value t111755 = P15_54418; ({ const Value t111756[] = {listed({listed({listed({Value((num(a2_54421) - 0.4)), Value(21.0)}), listed({add(a2_54421, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_54421) - 0.4)), Value(31.0)}), listed({add(a2_54421, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54417, NM(265), SITE(74094))))))}; invoke(t111755, NM(276), SITE(74095), t111756, uint32_t(3)); }); });
(void)({ const Value t111757 = P15_54418; ({ const Value t111758[] = {listed({listed({Value((num(a2_54421) - 0.6)), Value(38.0)}), listed({Value((num(a2_54421) - 0.8)), Value(41.0)}), listed({add(a2_54421, Value(1.4)), Value(46.0)}), listed({add(a2_54421, Value(3.0)), Value(47.6)}), listed({add(a2_54421, Value(3.0)), Value(50.0)}), listed({add(a2_54421, Value(4.5)), Value(56.0)}), listed({add(a2_54421, Value(6.0)), Value(50.0)}), listed({add(a2_54421, Value(6.0)), Value(47.6)}), listed({add(a2_54421, Value(7.6)), Value(46.0)}), listed({add(a2_54421, Value(9.8)), Value(41.0)}), listed({add(a2_54421, Value(9.6)), Value(38.0)})}), cap4_54420}; invoke(t111757, NM(275), SITE(74096), t111758, uint32_t(2)); }); });
(void)({ const Value t111759 = P15_54418; ({ const Value t111760[] = {add(a2_54421, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_54416, NM(137), SITE(74097)), a2_54421), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t111759, NM(284), SITE(74098), t111760, uint32_t(10)); }); });
(void)({ const Value t111761 = P15_54418; ({ const Value t111762[] = {add(a2_54421, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t111761, NM(262), SITE(74099), t111762, uint32_t(5)); }); });
}
}
(void)({ const Value t111763 = P15_54418; ({ const Value t111764[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall5_54419}; invoke(t111763, NM(275), SITE(74100), t111764, uint32_t(2)); }); });
(void)({ const Value t111765 = P15_54418; ({ const Value t111766[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t111765, NM(113), SITE(74101), t111766, uint32_t(5)); }); });
(void)({ const Value t111767 = P15_54418; ({ const Value t111768[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_54416, NM(137), SITE(74102)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t111767, NM(284), SITE(74103), t111768, uint32_t(10)); }); });
(void)({ const Value t111769 = P15_54418; ({ const Value t111770[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t111769, NM(282), SITE(74104), t111770, uint32_t(3)); }); });
(void)({ const Value t111771 = P15_54418; ({ const Value t111772[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111771, NM(282), SITE(74105), t111772, uint32_t(3)); }); });
(void)({ const Value t111773 = P15_54418; ({ const Value t111774[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111773, NM(282), SITE(74106), t111774, uint32_t(3)); }); });
return undefined;
}
// winter 18663
Value w8155(const Call& c) { (void)c;     Value e_55348 = c[0]; 
return Value(less(get(e_55348, NM(358), SITE(75583)), Value(0.4), 1));
}
// draw 22992
Value w8367(const Call& c) { (void)c;     Value x_56307 = c[0]; Value w_56308 = c[1]; Value h4_56309 = c[2]; 
Value g_56310 = ({ const Value t116247 = x_56307; ({ const Value t116248[] = {Value(0.0), Value(0.0), Value(0.0), h4_56309}; invoke(t116247, NM(295), SITE(76704), t116248, uint32_t(4)); }); });
(void)({ const Value t116249 = listed({listed({TX(6818), Value(0.0)}), listed({TX(6819), Value(0.3)}), listed({TX(6820), Value(0.46)}), listed({TX(4596), Value(0.5)}), listed({TX(6821), Value(0.62)}), listed({TX(6822), Value(0.82)}), listed({TX(6823), Value(1.0)})}); ({ const Value t116250[] = {Value(function(w8368, "", 1, {g_56310}, 2))}; invoke(t116249, NM(21), SITE(76705), t116250, uint32_t(1)); }); });
(void)({ const Value t116251 = g_56310; set(x_56307, NM(27), t116251, SITE(76706)); t116251; });
(void)({ const Value t116252 = x_56307; ({ const Value t116253[] = {Value(0.0), Value(0.0), w_56308, h4_56309}; invoke(t116252, NM(46), SITE(76707), t116253, uint32_t(4)); }); });
return undefined;
}
// function 26293
Value w8421(const Call& c) { (void)c;     const Value t116679 = listOf(c[0]); Value x_56517 = element(t116679, 0.0); Value y_56518 = element(t116679, 1.0); 
return made(SHAPE(93), {Value((num(x_56517) / 100.0)), Value((num(y_56518) / 100.0))});
}
// feel 30426
Value w8655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_57411 = c[0]; Value white2_57412 = c[1]; Value made4_57413 = c[2]; 
(void)({ const double t118989 = Jmax(0.45, ({ double t118988 = ({ double t118987 = (1.0 - (0.32 * Jmin(1.0, ({ Value t118985 = ({ const Value t118983 = get(here3_57411, NM(134), SITE(79152)); truthy(t118983) ? t118983 : Value(0.0); }); Jmax(num(t118985), (num(({ const Value t118984 = get(here3_57411, NM(520), SITE(79153)); truthy(t118984) ? t118984 : Value(0.0); })) * 0.8)); })))); (t118987 - (0.5 * num(({ const Value t118986 = white2_57412; truthy(t118986) ? t118986 : Value(0.0); })))); }); (t118988 * (equal(made4_57413, TX(29)) ? 0.75 : 1.0)); })); set(self, NM(799), Value(t118989), SITE(79154)); t118989; });
return undefined;
}
// function 30670
Value w8690(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_57602 = c[0]; 
return ({ const Value t119353 = self; ({ const Value t119354[] = {o_57602}; invoke(t119353, NM(690), SITE(79447), t119354, uint32_t(1)); }); });
}
// at 31369
Value w8740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57932 = c[0]; 
return (less(get(o_57932, NM(145), SITE(80526)), Value(0.0), 1) ? get(o_57932, NM(54), SITE(80522)) : ({ Value t120349 = get(o_57932, NM(54), SITE(80523)); add(t120349, get(get(o_57932, NM(726), SITE(80524)), NM(265), SITE(80525))); }));
}
// broad 31796
Value w8785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58147 = c[0]; 
return Value((num(({ Value t121028 = add(({ const Value t121022[] = {o_58147}; call(G.halfOf_1136, undefined, t121022, uint32_t(1)); }), Value(0.05)); add(t121028, Value(({ double t121027 = (num(get(o_58147, NM(59), SITE(81182))) / 2.0); (t121027 * std::fabs(std::sin(num(({ const Value t121026 = ({ Value t121024; t121024 = ({ const Value t121025 = get(o_58147, NM(773), SITE(81183)); if (t121025.none()) goto L121023; get(t121025, NM(767), SITE(81184)); }); L121023: t121024; }); truthy(t121026) ? t121026 : Value(0.0); }))))); }))); })) / 3.7));
}
// swat 33246
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value t_58693 = c[0]; 
return made(SHAPE(1445), {listed({Value((0.3 + (0.16 * num(({ const Value t122775[] = {Value((num(t_58693) * 11.0))}; call(G.sin2_1192, undefined, t122775, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t122776[] = {Value((num(t_58693) * 9.0))}; call(G.cos2_1193, undefined, t122776, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t122777[] = {Value((num(t_58693) * 8.0))}; call(G.sin2_1192, undefined, t122777, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t122778[] = {Value((num(t_58693) * 4.0))}; call(G.sin2_1192, undefined, t122778, uint32_t(1)); })))), Value((0.05 * num(({ const Value t122779[] = {Value((num(t_58693) * 6.0))}; call(G.sin2_1192, undefined, t122779, uint32_t(1)); }))))});
}
// function 36923
Value w9013(const Call& c) { (void)c;   const double X_58957 = num(c.fn->held_()[0]); const double Y_58958 = num(c.fn->held_()[1]);  Value p_58962 = c[0]; 
return Value(({ double t123227 = (num(element(p_58962, 0.0)) - X_58957); Jhypot(t123227, (num(element(p_58962, 1.0)) - Y_58958)); }));
}
// postOff 37293
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59010 = c[0]; Value side7_59011 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t123300[] = {q2_59010, side7_59011}; call(G.paved_1328, undefined, t123300, uint32_t(2)); })))));
}
// edge 37562
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value d_59224 = c[0]; Value side7_59225 = c[1]; 
return Value((30.0 - num(({ const Value t123738[] = {({ Value t123742 = ({ const Value t123739[] = {d_59224, get(G.STOP_813, NM(706), SITE(83656))}; call(G.lat_1353, undefined, t123739, uint32_t(2)); }); add(t123742, Value((2.2 * (({ Value t123741 = ({ const Value t123740[] = {d_59224}; call(G.abs4_1340, undefined, t123740, uint32_t(1)); }); less(t123741, Value((num(get(G.STOP_813, NM(131), SITE(83657))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t123743[] = {d_59224, add(get(G.STOP_813, NM(706), SITE(83658)), side7_59225)}; call(G.lat_1353, undefined, t123743, uint32_t(2)); })}; call(G.max5_1344, undefined, t123738, uint32_t(2)); }))));
}
// function 38592
Value w9160(const Call& c) { (void)c;     Value v_59575 = c[0]; 
return Value((num(v_59575) * 0.8));
}
// function 39467
Value w9231(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_59859 = c.fn->held_()[0]; const Value i_59860 = c.fn->held_()[1]; Box* r_59910 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_59912 = c[0]; 
return ({ const Value t126107 = ({ const Value t126103 = ({ const Value t126102 = ({ const bool t126101 = ((!equal(q3_59912, g_59859) && !truthy(get(q3_59912, NM(2905), SITE(85399)))) && !truthy(get(q3_59912, NM(391), SITE(85400)))); !t126101 ? Value(t126101) : ({ const bool t126100 = less(get(q3_59912, NM(153), SITE(85401)), Value(0.0), 0); t126100 ? Value(t126100) : get(q3_59912, NM(1070), SITE(85402)); }); }); !truthy(t126102) ? t126102 : Value((std::fabs(num(get(q3_59912, NM(188), SITE(85403)))) < 0.1)); }); !truthy(t126103) ? t126103 : Value(!less(get(q3_59912, NM(653), SITE(85404)), Value(0.0), 1)); }); !truthy(t126107) ? t126107 : Value(({ Value t126106 = get(q3_59912, NM(113), SITE(85405)); f995(t126106, ({ const Value t126104 = self; ({ const Value t126105[] = {g_59859, i_59860, add(r_59910->v, Value(0.5))}; invoke(t126104, NM(727), SITE(85406), t126105, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 40050
static Sleeper g9268(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_60038 = c.fn->held_()[0]; const Value o_60039 = c.fn->held_()[1]; Value S37_60040 = c[0]; 
Value s2_60041 = ({ const Value t126402 = S37_60040; ({ const Value t126403[] = {Value((-1.0)), Value(1.0)}; invoke(t126402, NM(1063), SITE(85662), t126403, uint32_t(2)); }); }); Value X_60042 = ({ const Value t126404 = Value(function(w9269, "", 1, {S37_60040}, 2)); ({ const Value t126405[] = {Value(({ Value t126415 = ({ const Value t126409 = ({ Value t126407; t126407 = ({ const Value t126408 = get(get(S37_60040, NM(1071), SITE(85663)), NM(219), SITE(85664)); if (t126408.none()) goto L126406; element(t126408, 0.0); }); L126406: t126407; }); !t126409.none() ? t126409 : Value((-12.0)); }); Jmax(num(t126415), ({ Value t126414 = ({ const Value t126413 = ({ Value t126411; t126411 = ({ const Value t126412 = get(get(S37_60040, NM(1071), SITE(85665)), NM(219), SITE(85666)); if (t126412.none()) goto L126410; element(t126412, 1.0); }); L126410: t126411; }); !t126413.none() ? t126413 : Value(12.0); }); Jmin(num(t126414), num(get(S37_60040, NM(7), SITE(85667)))); })); }))}; call(t126404, undefined, t126405, uint32_t(1)); }); }); Value y_60043 = ({ const Value t126421 = ({ Value t126417; t126417 = ({ const Value t126418 = get(S37_60040, NM(1071), SITE(85668)); const Value t126419 = get(t126418, NM(279), SITE(85669)); if (t126419.none()) goto L126416; ({ const Value t126420[] = {X_60042}; call(t126419, t126418, t126420, uint32_t(1)); }); }); L126416: t126417; }); !t126421.none() ? t126421 : Value(5.45); }); Value b_60044 = ({ const Value t126422 = S37_60040; ({ const Value t126423[] = {kind3_60038, null, made(SHAPE(1509), {Value((num(X_60042) - (num(s2_60041) * 15.0))), Value(14.25), add(y_60043, ({ const Value t126424 = S37_60040; ({ const Value t126425[] = {Value(2.5), Value(6.0)}; invoke(t126424, NM(146), SITE(85670), t126425, uint32_t(2)); }); })), s2_60041, ({ const Value t126426 = get(o_60039, NM(164), SITE(85671)); truthy(t126426) ? t126426 : Value(1.0); }), Value(0.02)})}; invoke(t126422, NM(1065), SITE(85672), t126423, uint32_t(3)); }); });
(void)({ const bool t126427 = true; set(S37_60040, NM(326), Value(t126427), SITE(85673)); t126427; });
(void)(co_await Each{({ const Value t126428 = b_60044; ({ const Value t126429[] = {X_60042, y_60043, made(SHAPE(302), {Value(true)})}; invoke(t126428, NM(1081), SITE(85674), t126429, uint32_t(3)); }); })});
Value T5_60045 = ({ const Value t126430 = S37_60040; ({ const Value t126431[] = {Value(18.0), Value(55.0)}; invoke(t126430, NM(146), SITE(85675), t126431, uint32_t(2)); }); });
{ double t_60047 = 0.0;
for (; less(Value(t_60047), T5_60045, 0); (void)(t_60047 = (t_60047 + 4.0))) {
{
if ((t_60047 > 13.0)) {
(void)({ const bool t126433 = false; set(S37_60040, NM(326), Value(t126433), SITE(85676)); t126433; });
}
if (truthy(({ const Value t126436 = ({ const Value t126434 = S37_60040; ({ const Value t126435[] = {Value(0.35)}; invoke(t126434, NM(254), SITE(85677), t126435, uint32_t(1)); }); }); !truthy(t126436) ? t126436 : get(o_60039, NM(1048), SITE(85678)); }))) {
(void)({ const Value t126437 = S37_60040; ({ const Value t126438[] = {({ const Value t126439 = S37_60040; ({ const Value t126440[] = {get(o_60039, NM(1048), SITE(85679))}; invoke(t126439, NM(1063), SITE(85680), t126440, uint32_t(1)); }); }), ({ const Value t126441 = get(o_60039, NM(1049), SITE(85681)); truthy(t126441) ? t126441 : Value((-16.0)); }), b_60044}; invoke(t126437, NM(1048), SITE(85682), t126438, uint32_t(3)); }); });
}
if (truthy(({ const Value t126442 = S37_60040; ({ const Value t126443[] = {Value(0.3)}; invoke(t126442, NM(254), SITE(85683), t126443, uint32_t(1)); }); }))) {
(void)({ const double t126444 = (-num(get(b_60044, NM(145), SITE(85684)))); set(b_60044, NM(145), Value(t126444), SITE(85685)); t126444; });
}
(void)({ const double t126447 = (truthy(({ const Value t126445 = S37_60040; ({ const Value t126446[] = {Value(0.3)}; invoke(t126445, NM(254), SITE(85686), t126446, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_60044, NM(916), Value(t126447), SITE(85687)); t126447; });
(void)(co_await Each{({ const Value t126448 = S37_60040; ({ const Value t126449[] = {({ const Value t126450 = S37_60040; ({ const Value t126451[] = {Value(2.0), Value(5.0)}; invoke(t126450, NM(146), SITE(85688), t126451, uint32_t(2)); }); })}; invoke(t126448, NM(1001), SITE(85689), t126449, uint32_t(1)); }); })});
if (truthy(({ const Value t126452 = get(get(S37_60040, NM(577), SITE(85690)), NM(939), SITE(85691)); truthy(t126452) ? t126452 : Value(less(get(get(S37_60040, NM(577), SITE(85692)), NM(1088), SITE(85693)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t126453 = S37_60040; ({ const Value t126454[] = {Value(0.06)}; invoke(t126453, NM(254), SITE(85694), t126454, uint32_t(1)); }); }))) {
(void)({ const Value t126455 = S37_60040; ({ const Value t126456[] = {TX(1327), get(b_60044, NM(7), SITE(85695)), Value(14.0), Value(60.0), made(SHAPE(245), {Value(0.08)})}; invoke(t126455, NM(1075), SITE(85696), t126456, uint32_t(5)); }); });
}
}
} }
(void)({ const double t126457 = 0.0; set(b_60044, NM(916), Value(t126457), SITE(85697)); t126457; });
(void)(co_await Each{({ const Value t126458 = b_60044; ({ const Value t126459[] = {({ Value t126462 = get(b_60044, NM(7), SITE(85698)); add(t126462, Value((num(({ const Value t126460 = S37_60040; ({ const Value t126461[] = {Value((-1.0)), Value(1.0)}; invoke(t126460, NM(1063), SITE(85699), t126461, uint32_t(2)); }); })) * 17.0))); }), add(y_60043, ({ const Value t126463 = S37_60040; ({ const Value t126464[] = {Value(3.0), Value(7.0)}; invoke(t126463, NM(146), SITE(85700), t126464, uint32_t(2)); }); })), made(SHAPE(303), {Value(false)})}; invoke(t126458, NM(1081), SITE(85701), t126459, uint32_t(3)); }); })});
(void)({ const bool t126465 = true; set(b_60044, NM(1070), Value(t126465), SITE(85702)); t126465; });
co_return undefined;
}
Value w9268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40051
Value w9269(const Call& c) { (void)c;   const Value S37_60040 = c.fn->held_()[0];  Value q2_60046 = c[0]; 
return ((equal(get(get(S37_60040, NM(577), SITE(85704)), NM(79), SITE(85705)), TX(35)) && (std::fabs(num(q2_60046)) < 5.0)) ? Value(({ double t126468 = (less(q2_60046, Value(0.0), 0) ? (-1.0) : 1.0); (t126468 * num(({ const Value t126466 = S37_60040; ({ const Value t126467[] = {Value(5.5), Value(10.0)}; invoke(t126466, NM(146), SITE(85703), t126467, uint32_t(2)); }); }))); })) : q2_60046);
}
// table3 40165
Value w9281(const Call& c) { (void)c;     Value S37_60079 = c[0]; Value t126704 = c[1]; if (t126704.undef()) t126704 = Value(1.8); Value w_60080 = t126704; 
return ({ const Value t126705 = S37_60079; ({ const Value t126706[] = {(equal(get(get(S37_60079, NM(1071), SITE(85887)), NM(57), SITE(85888)), TX(42)) ? TX(985) : ({ const Value t126707 = S37_60079; ({ const Value t126708[] = {TX(6966), TX(985)}; invoke(t126707, NM(1063), SITE(85886), t126708, uint32_t(2)); }); })), get(S37_60079, NM(7), SITE(85889)), Value((num(get(S37_60079, NM(139), SITE(85890))) - 0.04)), made(SHAPE(1511), {({ const Value t126709 = S37_60079; ({ const Value t126710[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t126709, NM(1063), SITE(85891), t126710, uint32_t(3)); }); })})}; invoke(t126705, NM(684), SITE(85892), t126706, uint32_t(4)); }); });
}
// function 42687
static Sleeper g9303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_60139 = c.fn->held_()[0]; const Value Q6_60131 = c.fn->held_()[1]; const Value i_60140 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t126963 = a2_60139; ({ const Value t126964[] = {element(element(Q6_60131, i_60140), 0.0), element(element(Q6_60131, i_60140), 1.0)}; invoke(t126963, NM(1062), SITE(86062), t126964, uint32_t(2)); }); })});
(void)({ const Value t126965 = element(element(Q6_60131, i_60140), 2.0); set(a2_60139, NM(145), t126965, SITE(86063)); t126965; });
(void)({ const Value t126967 = ({ const Value t126966 = TX(1197); set(a2_60139, NM(144), t126966, SITE(86064)); t126966; }); set(a2_60139, NM(487), t126967, SITE(86065)); t126967; });
co_return undefined;
}
Value w9303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44431
static Sleeper g9343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60255 = c[0]; 
Value a2_60256 = ({ const Value t127574 = S37_60255; ({ const Value t127575[] = {({ const Value t127576 = S37_60255; ({ const Value t127577[] = {TX(1219), TX(996), TX(995)}; invoke(t127576, NM(1063), SITE(86521), t127577, uint32_t(3)); }); }), ({ const Value t127578 = S37_60255; ({ const Value t127579[] = {TX(13), TX(9)}; invoke(t127578, NM(1063), SITE(86522), t127579, uint32_t(2)); }); })}; invoke(t127574, NM(1064), SITE(86523), t127575, uint32_t(2)); }); }); Value c2_60257 = ({ const Value t127580 = S37_60255; ({ const Value t127581[] = {TX(1551), ({ Value t127582 = get(a2_60256, NM(7), SITE(86524)); add(t127582, Value((num(get(a2_60256, NM(145), SITE(86525))) * 0.7))); }), Value((num(get(S37_60255, NM(139), SITE(86526))) - 0.05)), made(SHAPE(238), {({ const Value t127583 = S37_60255; ({ const Value t127584[] = {TX(6977), TX(1188), TX(6752)}; invoke(t127583, NM(1063), SITE(86527), t127584, uint32_t(3)); }); })})}; invoke(t127580, NM(684), SITE(86528), t127581, uint32_t(4)); }); });
(void)({ const Value t127585 = S37_60255; ({ const Value t127586[] = {({ const Value t127587 = Value(function(w9344, "", 0, {a2_60256, c2_60257}, 0)); call(t127587, undefined, nullptr, uint32_t(0)); })}; invoke(t127585, NM(343), SITE(86529), t127586, uint32_t(1)); }); });
(void)({ const Value t127588 = TX(1252); set(a2_60256, NM(144), t127588, SITE(86530)); t127588; });
(void)({ const double t127589 = 1.0; set(a2_60256, NM(673), Value(t127589), SITE(86531)); t127589; });
(void)(co_await Each{({ const Value t127590 = a2_60256; ({ const Value t127591[] = {get(S37_60255, NM(7), SITE(86532)), get(S37_60255, NM(139), SITE(86533)), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t127590, NM(1062), SITE(86534), t127591, uint32_t(3)); }); })});
if (truthy(({ const Value t127592 = S37_60255; ({ const Value t127593[] = {Value(0.6)}; invoke(t127592, NM(254), SITE(86535), t127593, uint32_t(1)); }); }))) {
{
(void)({ const Value t127594 = S37_60255; ({ const Value t127595[] = {TX(1552), Value((-22.0)), c2_60257}; invoke(t127594, NM(1048), SITE(86536), t127595, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127596 = a2_60256; ({ const Value t127597[] = {TX(212), Value(3.0)}; invoke(t127596, NM(1066), SITE(86537), t127597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127598 = a2_60256; ({ const Value t127599[] = {TX(1553), ({ const Value t127600 = S37_60255; ({ const Value t127601[] = {Value(8.0), Value(16.0)}; invoke(t127600, NM(146), SITE(86538), t127601, uint32_t(2)); }); }), made(SHAPE(140), {TX(6978)})}; invoke(t127598, NM(1066), SITE(86539), t127599, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127602 = a2_60256; ({ const Value t127603[] = {TX(212), Value(2.0)}; invoke(t127602, NM(1066), SITE(86540), t127603, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t127604 = a2_60256; ({ const Value t127605[] = {TX(212), Value(3.0)}; invoke(t127604, NM(1066), SITE(86541), t127605, uint32_t(2)); }); })});
}
(void)({ const Value t127606 = TX(1252); set(a2_60256, NM(144), t127606, SITE(86542)); t127606; });
(void)(co_await Each{({ const Value t127607 = a2_60256; ({ const Value t127608[] = {Value((equal(get(a2_60256, NM(131), SITE(86543)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t127607, NM(581), SITE(86544), t127608, uint32_t(2)); }); })});
co_return undefined;
}
Value w9343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44918
static Sleeper g9391(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60384 = c[0]; 
Value a2_60385 = ({ const Value t128584 = S37_60384; ({ const Value t128585[] = {TX(1008)}; invoke(t128584, NM(1064), SITE(87224), t128585, uint32_t(1)); }); }); Value b_60386 = ({ const Value t128586 = S37_60384; ({ const Value t128587[] = {TX(1008)}; invoke(t128586, NM(1064), SITE(87225), t128587, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128588 = S37_60384; ({ const Value t128589[] = {({ const Value t128590 = a2_60385; ({ const Value t128591[] = {Value((num(get(S37_60384, NM(7), SITE(87226))) - 0.5)), get(S37_60384, NM(139), SITE(87227))}; invoke(t128590, NM(1062), SITE(87228), t128591, uint32_t(2)); }); }), ({ const Value t128592 = b_60386; ({ const Value t128593[] = {add(get(S37_60384, NM(7), SITE(87229)), Value(0.5)), get(S37_60384, NM(139), SITE(87230))}; invoke(t128592, NM(1062), SITE(87231), t128593, uint32_t(2)); }); })}; invoke(t128588, NM(300), SITE(87232), t128589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128594 = S37_60384; ({ const Value t128595[] = {({ const Value t128596 = a2_60385; ({ const Value t128597[] = {TX(361), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128596, NM(1066), SITE(87233), t128597, uint32_t(3)); }); }), ({ const Value t128598 = b_60386; ({ const Value t128599[] = {TX(1114), Value(2.0)}; invoke(t128598, NM(1066), SITE(87234), t128599, uint32_t(2)); }); })}; invoke(t128594, NM(300), SITE(87235), t128595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128600[] = {S37_60384, a2_60385, b_60386, ({ const Value t128601 = S37_60384; ({ const Value t128602[] = {Value(14.0), Value(30.0)}; invoke(t128601, NM(146), SITE(87236), t128602, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t128600, uint32_t(4)); })});
(void)(co_await Each{({ const Value t128603 = S37_60384; ({ const Value t128604[] = {({ const Value t128605 = a2_60385; ({ const Value t128606[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128605, NM(581), SITE(87237), t128606, uint32_t(2)); }); }), ({ const Value t128607 = b_60386; ({ const Value t128608[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t128607, NM(581), SITE(87238), t128608, uint32_t(2)); }); })}; invoke(t128603, NM(300), SITE(87239), t128604, uint32_t(2)); }); })});
co_return undefined;
}
Value w9391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45125
static Sleeper g9413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60444 = c[0]; 
Value a2_60445 = ({ const Value t129024 = S37_60444; ({ const Value t129025[] = {TX(1008), ({ const Value t129026 = S37_60444; ({ const Value t129027[] = {TX(13), TX(9)}; invoke(t129026, NM(1063), SITE(87530), t129027, uint32_t(2)); }); })}; invoke(t129024, NM(1064), SITE(87531), t129025, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t129028 = a2_60445; ({ const Value t129029[] = {Value((num(get(get(S37_60444, NM(1071), SITE(87532)), NM(1005), SITE(87533))) - 1.4)), get(G.Z_1493, NM(367), SITE(87534)), made(SHAPE(240), {Value(true)})}; invoke(t129028, NM(1062), SITE(87535), t129029, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129030 = a2_60445; ({ const Value t129031[] = {TX(1031), ({ const Value t129032 = S37_60444; ({ const Value t129033[] = {Value(2.0), Value(5.0)}; invoke(t129032, NM(146), SITE(87536), t129033, uint32_t(2)); }); })}; invoke(t129030, NM(1066), SITE(87537), t129031, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129034 = a2_60445; ({ const Value t129035[] = {({ const Value t129036 = S37_60444; ({ const Value t129037[] = {Value(18.0), Value(40.0)}; invoke(t129036, NM(146), SITE(87538), t129037, uint32_t(2)); }); }), made(SHAPE(1513), {Value(true), Value(true)})}; invoke(t129034, NM(388), SITE(87539), t129035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129038 = a2_60445; ({ const Value t129039[] = {TX(1055), Value(3.0)}; invoke(t129038, NM(1066), SITE(87540), t129039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129040 = a2_60445; ({ const Value t129041[] = {TX(69), Value(1.0)}; invoke(t129040, NM(1066), SITE(87541), t129041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129042 = a2_60445; ({ const Value t129043[] = {Value(0.0), made(SHAPE(229), {Value(1.0)})}; invoke(t129042, NM(581), SITE(87542), t129043, uint32_t(2)); }); })});
co_return undefined;
}
Value w9413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 46194
Value w9456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_60618 = get(get(self, NM(577), SITE(88014)), NM(79), SITE(88015));
return ((equal(L3_60618, TX(35)) || equal(L3_60618, TX(34))) ? ({ const Value t129607 = self; ({ const Value t129608[] = {TX(996), made(SHAPE(1529), {TX(7002), (equal(L3_60618, TX(35)) ? TX(7003) : TX(6999)), Value((equal(L3_60618, TX(35)) ? 5.0 : 2.0)), TX(7004), TX(7005), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t129607, NM(696), SITE(88016), t129608, uint32_t(2)); }); }) : ({ const Value t129609 = self; ({ const Value t129610[] = {TX(996), made(SHAPE(1530), {(equal(L3_60618, TX(79)) ? TX(7006) : (equal(L3_60618, TX(146)) ? TX(7007) : TX(7008))), (equal(L3_60618, TX(79)) ? TX(7009) : TX(7010)), Value(1.0), TX(7011), TX(7012), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t129609, NM(696), SITE(88017), t129610, uint32_t(2)); }); }));
}
// wait 46247
static Sleeper g9464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_60651 = c[0]; 
Value t_60652 = Value(0.0);
while (less(t_60652, secs2_60651, 0)) {
(void)(t_60652 = ({ Value t129688 = t_60652; add(t129688, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46558
Value w9507(const Call& c) { (void)c;     Value t2_60775 = c[0]; 
return Value(!truthy(get(t2_60775, NM(1543), SITE(88565))));
}
// sign 47173
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value K_61366 = c[0]; Value a2_61367 = c[1]; Value x_61368 = c[2]; Value y_61369 = c[3]; Value m3_61370 = c[4]; Value t_61371 = c[5]; Value line9_61372 = c[6]; 
Value P15_61373 = ({ const Value t131202[] = {K_61366, a2_61367, x_61368, y_61369, m3_61370, line9_61372}; call(G.pen2_1554, undefined, t131202, uint32_t(6)); });
(void)({ const Value t131203 = P15_61373; ({ const Value t131204[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t131205[] = {TX(7052)}; call(t_61371, undefined, t131205, uint32_t(1)); })}; invoke(t131203, NM(307), SITE(89331), t131204, uint32_t(2)); }); });
(void)({ const Value t131206 = P15_61373; ({ const Value t131207[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t131208[] = {TX(7053)}; call(t_61371, undefined, t131208, uint32_t(1)); }), Value(false)}; invoke(t131206, NM(113), SITE(89332), t131207, uint32_t(6)); }); });
return undefined;
}
// function 47852
Value w9686(const Call& c) { (void)c;     const Value t132225 = listOf(c[0]); Value x_61720 = element(t132225, 0.0); Value y_61721 = element(t132225, 1.0); Value a2_61722 = element(t132225, 2.0); Value b_61723 = element(t132225, 3.0); Value t132226 = element(t132225, 4.0); if (t132226.undef()) t132226 = Value(0.0); Value k_61724 = t132226; 
return glue({TX(260), x_61720, TX(231), y_61721, TX(462), add(Value((num(add(x_61720, a2_61722)) / 2.0)), k_61724), TX(231), Value((num(add(y_61721, b_61723)) / 2.0)), TX(231), a2_61722, TX(231), b_61723});
}
// ready3 48162
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61725 = c[0]; 
if (truthy(get(q2_61725, NM(1251), SITE(90036)))) {
return q2_61725;
}
if (equal(Value(kindOf(get(q2_61725, NM(939), SITE(90037)))), TX(112))) {
(void)({ const Value t132233 = ({ const Value t132231 = ({ const Value t132229 = ({ const Value t132227 = get(q2_61725, NM(939), SITE(90038)); ({ const Value t132228[] = {regex(TX(6861), "g")}; invoke(t132227, NM(598), SITE(90039), t132228, uint32_t(1)); }); }); ({ const Value t132230[] = {Value(0.0), Value(2.0)}; invoke(t132229, NM(232), SITE(90040), t132230, uint32_t(2)); }); }); ({ const Value t132232[] = {global(NM(597), SITE(90041))}; invoke(t132231, NM(16), SITE(90042), t132232, uint32_t(1)); }); }); set(q2_61725, NM(1143), t132233, SITE(90043)); t132233; });
}
for (Walk t132234(listed({TX(246), TX(850), TX(7066), TX(7067), TX(648), TX(6923), TX(7068), TX(7069), TX(7070), TX(1840), TX(7071), TX(7072)})); t132234.next();) { Value k_61726 = t132234.now();
if (equal(Value(kindOf(element(q2_61725, k_61726))), TX(112))) {
(void)({ const Value t132236 = ({ const Value t132235[] = {element(q2_61725, k_61726)}; call(G.P9_1566, undefined, t132235, uint32_t(1)); }); put(q2_61725, k_61726, t132236); t132236; });
}
}
if (truthy(get(q2_61725, NM(932), SITE(90044)))) {
(void)({ const Value t132238 = listed({({ const Value t132237[] = {element(get(q2_61725, NM(932), SITE(90045)), 0.0)}; call(G.P9_1566, undefined, t132237, uint32_t(1)); }), element(get(q2_61725, NM(932), SITE(90046)), 1.0)}); set(q2_61725, NM(932), t132238, SITE(90047)); t132238; });
}
if (truthy(get(q2_61725, NM(1151), SITE(90048)))) {
(void)({ const Value t132241 = ({ const Value t132239 = get(q2_61725, NM(1151), SITE(90049)); ({ const Value t132240[] = {Value(function(w9688, "", 1, {}, 2))}; invoke(t132239, NM(16), SITE(90050), t132240, uint32_t(1)); }); }); set(q2_61725, NM(1151), t132241, SITE(90051)); t132241; });
}
(void)({ const bool t132242 = true; set(q2_61725, NM(1251), Value(t132242), SITE(90052)); t132242; });
return q2_61725;
}
// a2 48527
Value f9691(Value v_61744, double s2_61745, Value f3_61739, Value n3_61741) { if (missing(s2_61745)) s2_61745 = 1.0; 
return ({ const Value t132252[] = {listed({Value(((num(element(v_61744, 0.0)) * num(n3_61741)) * s2_61745)), Value(((num(element(v_61744, 1.0)) * num(n3_61741)) * s2_61745)), Value(((num(element(v_61744, 2.0)) * num(n3_61741)) * s2_61745))})}; call(f3_61739, undefined, t132252, uint32_t(1)); });
}
// function 48717
Value w9712(const Call& c) { (void)c;     Value q2_61867 = c[0]; 
return get(q2_61867, NM(139), SITE(90336));
}
// bottles 48976
Value w9742(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1795;
}
// dog 48988
Value w9754(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1814;
}
// tins 49021
Value w9787(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1811;
}
// function 49216
Value w9830(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0]; const Value u_62009 = c.fn->held_()[1];   
return Value((num(add(o_62002, u_62009)) - 0.2));
}
// lanes2 49262
Value f9846(Value X_62076, Value w_62017) { Globals& G = *now_; 
Value q2_62077 = ({ const Value t132960 = w_62017; ({ const Value t132961[] = {X_62076}; invoke(t132960, NM(147), SITE(90664), t132961, uint32_t(1)); }); });
return listed({({ const Value t132962[] = {q2_62077, Value(1.0)}; call(G.lanesOf_276, undefined, t132962, uint32_t(2)); }), ({ const Value t132963[] = {q2_62077, Value((-1.0))}; call(G.lanesOf_276, undefined, t132963, uint32_t(2)); }), q2_62077});
}
// byHand 50836
Value w9991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_63098 = c[0]; Value W9_63099 = c[1]; Value dt_63100 = c[2]; Value here3_63101 = c[3]; 
if ((equal(({ Value t134460; t134460 = ({ const Value t134461 = W9_63099; if (t134461.none()) goto L134459; get(t134461, NM(577), SITE(91012)); }); L134459: t134460; }), TX(7084)) && !truthy(kind3_63098))) {
{
Value e2_63109 = ({ const Value t134462[] = {Value(1.0), ({ const Value t134463[] = {get(get(W9_63099, NM(2955), SITE(91013)), NM(995), SITE(91014)), Value(0.0), Value(0.14)}; call(G.ease_259, undefined, t134463, uint32_t(3)); }), ({ const Value t134464 = get(W9_63099, NM(569), SITE(91015)); !t134464.none() ? t134464 : Value(1.0); })}; call(G.mix3_257, undefined, t134462, uint32_t(3)); });
if (less(e2_63109, Value(1.0), 0)) {
for (Walk t134465(G.OF2_1673); t134465.next();) { Value k_63110 = t134465.now();
(void)({ const Value t134466 = get(get(self, NM(121), SITE(91016)), NM(126), SITE(91017)); const Value t134467 = k_63110; const Value t134468 = element(t134466, t134467); const double t134469 = (num(t134468) * num(e2_63109)); put(t134466, t134467, Value(t134469)); t134469; });
}
}
}
}
Value q2_63102 = ({ const Value t134471 = self; Value t134470 = get(t134471, NM(681), SITE(91018)); if (!truthy(t134470)) { t134470 = made(SHAPE(1600), {Value(0.0), Value(object())}); set(t134471, NM(681), t134470, SITE(91019)); } t134470; }); bool first3_63103 = less(get(self, NM(146), SITE(91020)), Value(2.0), 0); double e_63104 = (first3_63103 ? 1.0 : (1.0 - std::exp(((-num(dt_63100)) / 1.6)))); Value to2_63105 = (truthy(kind3_63098) ? element(G.SKIES_1671, kind3_63098) : null);
(void)({ const Value t134472 = q2_63102; const Value t134474 = get(t134472, NM(132), SITE(91021)); const Value t134475 = add(t134474, Value((({ double t134476 = (truthy(to2_63105) ? 1.0 : 0.0); (t134476 - num(get(q2_63102, NM(132), SITE(91022)))); }) * e_63104))); set(t134472, NM(132), t134475, SITE(91023)); t134475; });
if (less(get(q2_63102, NM(132), SITE(91024)), Value(0.001), 0)) {
{
(void)({ const double t134477 = 0.0; set(q2_63102, NM(132), Value(t134477), SITE(91025)); t134477; });
(void)({ const Value t134478 = Value(object()); set(q2_63102, NM(126), t134478, SITE(91026)); t134478; });
return undefined;
}
}
Value size2_63106 = (truthy(({ const Value t134482 = ({ const Value t134481 = to2_63105; !truthy(t134481) ? t134481 : Value(equal(get(W9_63099, NM(577), SITE(91030)), TX(7084))); }); !truthy(t134482) ? t134482 : Value(less(element(get(to2_63105, NM(160), SITE(91031)), 0.0), Value(0.1), 1)); })) ? ({ const Value t134479[] = {Value((0.25 + ({ double t134480 = (0.75 * num(get(get(W9_63099, NM(2955), SITE(91027)), NM(995), SITE(91028)))); (t134480 / num(element(get(to2_63105, NM(160), SITE(91029)), 0.0))); })))}; call(G.clamp4_256, undefined, t134479, uint32_t(1)); }) : Value(1.0)); double on13_63107 = ({ double t134488 = ({ Value t134485 = get(q2_63102, NM(132), SITE(91032)); (num(t134485) * (1.0 - num(({ const Value t134483[] = {({ const Value t134484 = get(here3_63101, NM(134), SITE(91033)); truthy(t134484) ? t134484 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t134483, uint32_t(3)); })))); }); (t134488 * (1.0 - num(({ const Value t134486[] = {({ const Value t134487 = get(here3_63101, NM(210), SITE(91034)); truthy(t134487) ? t134487 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t134486, uint32_t(3)); })))); }); Value a2_63108 = get(get(self, NM(121), SITE(91035)), NM(126), SITE(91036));
for (Walk t134489(G.OF2_1673); t134489.next();) { Value k_63111 = t134489.now();
{
if (truthy(to2_63105)) {
(void)({ Value t134497 = get(q2_63102, NM(126), SITE(91040)); ({ const Value t134496 = ({ Value t134495 = ({ const Value t134490 = element(get(q2_63102, NM(126), SITE(91037)), k_63111); truthy(t134490) ? t134490 : Value(0.0); }); add(t134495, Value(({ double t134494 = ({ double t134493 = (num(({ const Value t134491 = element(to2_63105, k_63111); truthy(t134491) ? t134491 : Value(0.0); })) * num(size2_63106)); (t134493 - num(({ const Value t134492 = element(get(q2_63102, NM(126), SITE(91038)), k_63111); truthy(t134492) ? t134492 : Value(0.0); }))); }); (t134494 * (less(get(q2_63102, NM(132), SITE(91039)), Value(0.02), 0) ? 1.0 : e_63104)); }))); }); put(t134497, k_63111, t134496); t134496; }); });
}
(void)({ const Value t134500 = ({ const Value t134498[] = {element(a2_63108, k_63111), ({ const Value t134499 = element(get(q2_63102, NM(126), SITE(91041)), k_63111); truthy(t134499) ? t134499 : Value(0.0); }), Value(on13_63107)}; call(G.mix3_257, undefined, t134498, uint32_t(3)); }); put(a2_63108, k_63111, t134500); t134500; });
}
}
return undefined;
}
// function 51984
Value w10043(const Call& c) { (void)c;     Value q2_63399 = c[0]; 
return Value((equal(get(q2_63399, NM(164), SITE(92230)), Value(0.0)) && !truthy(get(q2_63399, NM(208), SITE(92231)))));
}
// function 53008
Value w10129(const Call& c) { (void)c;   const Value K_63800 = c.fn->held_()[0];  Value i_63808 = c[0]; 
return Value((equal(get(i_63808, NM(57), SITE(93304)), TX(41)) && (std::fabs(({ Value t137081 = get(i_63808, NM(78), SITE(93305)); (num(t137081) - num(get(K_63800, NM(994), SITE(93306)))); })) < 95.0)));
}
// sky 53333
Value w10157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63993 = c[0]; 
const Value t137491 = K_63993; needObject(t137491); Value c2_63994 = get(t137491, NM(160), SITE(93656)); Value box10_63995 = get(t137491, NM(113), SITE(93657)); Value right_63996 = get(t137491, NM(327), SITE(93658)); Value css12_63997 = get(t137491, NM(263), SITE(93659)); Value mixc17_63998 = get(t137491, NM(264), SITE(93660)); Value L3_63999 = get(t137491, NM(192), SITE(93661)); Value yh_64000 = get(t137491, NM(776), SITE(93662)); Value s2_64001 = get(t137491, NM(78), SITE(93663)); Value here3_64002 = get(t137491, NM(151), SITE(93664)); double H6_64003 = (num(yh_64000) - num(get(box10_63995, NM(8), SITE(93665)))); double hide_64004 = ({ double t137495 = (0.96 * num(get(self, NM(984), SITE(93666)))); double t137496 = (0.8 * num(({ const Value t137492[] = {get(self, NM(3014), SITE(93667)), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t137492, uint32_t(3)); }))); double t137497 = (0.97 * num(({ const Value t137493[] = {get(here3_64002, NM(210), SITE(93668)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t137493, uint32_t(3)); }))); Jmax(Jmax(Jmax(t137495, t137496), t137497), (0.5 * num(({ const Value t137494[] = {get(here3_64002, NM(134), SITE(93669)), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t137494, uint32_t(3)); })))); });
if ((hide_64004 > 0.02)) {
{
Value g_64006 = ({ const Value t137498 = c2_63994; ({ const Value t137499[] = {Value(0.0), get(box10_63995, NM(8), SITE(93670)), Value(0.0), add(yh_64000, Value(2.0))}; invoke(t137498, NM(295), SITE(93671), t137499, uint32_t(4)); }); });
(void)({ const Value t137500 = g_64006; ({ const Value t137501[] = {Value(0.0), ({ const Value t137502[] = {get(L3_63999, NM(13), SITE(93672)), Value(hide_64004)}; call(css12_63997, undefined, t137502, uint32_t(2)); })}; invoke(t137500, NM(45), SITE(93673), t137501, uint32_t(2)); }); });
(void)({ const Value t137503 = g_64006; ({ const Value t137504[] = {Value(1.0), ({ const Value t137505[] = {get(L3_63999, NM(303), SITE(93674)), Value(hide_64004)}; call(css12_63997, undefined, t137505, uint32_t(2)); })}; invoke(t137503, NM(45), SITE(93675), t137504, uint32_t(2)); }); });
(void)({ const Value t137506 = g_64006; set(c2_63994, NM(27), t137506, SITE(93676)); t137506; });
(void)({ const Value t137507 = c2_63994; ({ const Value t137508[] = {get(box10_63995, NM(7), SITE(93677)), get(box10_63995, NM(8), SITE(93678)), Value((num(right_63996) - num(get(box10_63995, NM(7), SITE(93679))))), Value((H6_64003 + 2.0))}; invoke(t137507, NM(46), SITE(93680), t137508, uint32_t(4)); }); });
}
}
double h4_64005 = ({ double t137510 = ({ Value t137509 = get(self, NM(755), SITE(93681)); (num(t137509) * (1.0 - num(get(self, NM(984), SITE(93682))))); }); (t137510 * (1.0 - num(get(here3_64002, NM(210), SITE(93683))))); });
if ((h4_64005 > 0.04)) {
for (Walk t137511(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t137511.next();) { const Value t137512 = listOf(t137511.now()); Value e_64007 = element(t137512, 0.0); Value low9_64008 = element(t137512, 1.0); Value sc_64009 = element(t137512, 2.0); Value al_64010 = element(t137512, 3.0); Value sp_64011 = element(t137512, 4.0);
{
Value y02_64012 = ({ Value t137513 = get(box10_63995, NM(8), SITE(93684)); add(t137513, Value(((H6_64003 * num(low9_64008)) * (0.55 + (0.45 * h4_64005))))); }); double off3_64013 = ({ double t137515 = ({ double t137514 = ((num(s2_64001) * 0.05) * num(sp_64011)); (t137514 - ((num(get(self, NM(1228), SITE(93685))) * 1.6) * num(sp_64011))); }); (t137515 + (900.0 * num(e_64007))); }); Value col_64014 = ({ const Value t137516[] = {({ const Value t137517[] = {get(L3_63999, NM(13), SITE(93686)), get(L3_63999, NM(79), SITE(93687)), Value((0.3 + (0.12 * num(e_64007))))}; call(mixc17_63998, undefined, t137517, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_63999, NM(293), SITE(93688)))))}; call(mixc17_63998, undefined, t137516, uint32_t(3)); }); Value g_64015 = ({ const Value t137518 = c2_63994; ({ const Value t137519[] = {Value(0.0), get(box10_63995, NM(8), SITE(93689)), Value(0.0), add(y02_64012, Value(34.0))}; invoke(t137518, NM(295), SITE(93690), t137519, uint32_t(4)); }); });
(void)({ const Value t137520 = g_64015; ({ const Value t137521[] = {Value(0.0), ({ const Value t137522[] = {col_64014, Value((num(al_64010) * h4_64005))}; call(css12_63997, undefined, t137522, uint32_t(2)); })}; invoke(t137520, NM(45), SITE(93691), t137521, uint32_t(2)); }); });
(void)({ const Value t137523 = g_64015; ({ const Value t137524[] = {Value(0.62), ({ const Value t137525[] = {col_64014, Value(((num(al_64010) * h4_64005) * 0.9))}; call(css12_63997, undefined, t137525, uint32_t(2)); })}; invoke(t137523, NM(45), SITE(93692), t137524, uint32_t(2)); }); });
(void)({ const Value t137526 = g_64015; ({ const Value t137527[] = {Value(1.0), ({ const Value t137528[] = {col_64014, Value(0.0)}; call(css12_63997, undefined, t137528, uint32_t(2)); })}; invoke(t137526, NM(45), SITE(93693), t137527, uint32_t(2)); }); });
(void)({ const Value t137529 = g_64015; set(c2_63994, NM(27), t137529, SITE(93694)); t137529; });
(void)({ const Value t137530 = c2_63994; invoke(t137530, NM(180), SITE(93695), nullptr, uint32_t(0)); });
double x02_64016 = ({ double t137531 = (num(get(box10_63995, NM(7), SITE(93696))) - 12.0); (t137531 - Jmod((Jmod(num(add(get(box10_63995, NM(7), SITE(93697)), Value(off3_64013))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t137532 = c2_63994; ({ const Value t137533[] = {Value(x02_64016), get(box10_63995, NM(8), SITE(93698))}; invoke(t137532, NM(187), SITE(93699), t137533, uint32_t(2)); }); });
{ double x_64017 = x02_64016;
for (; ({ double t137535 = x_64017; less(Value(t137535), add(right_63996, Value(12.0)), 2); }); (void)(x_64017 = (x_64017 + 12.0))) {
{
double u_64018 = ((x_64017 + off3_64013) / num(sc_64009));
(void)({ const Value t137536 = c2_63994; ({ const Value t137537[] = {Value(x_64017), Value(({ double t137543 = ({ double t137541 = ({ double t137539 = (num(y02_64012) - 14.0); (t137539 + (34.0 * std::fabs(num(({ const Value t137538[] = {Value(61.0), e_64007, Value(u_64018)}; call(G.noise_261, undefined, t137538, uint32_t(3)); }))))); }); (t137541 + (15.0 * std::fabs(num(({ const Value t137540[] = {Value(62.0), e_64007, Value((u_64018 * 2.7))}; call(G.noise_261, undefined, t137540, uint32_t(3)); }))))); }); (t137543 + (4.0 * num(({ const Value t137542[] = {Value(63.0), e_64007, Value((u_64018 * 7.0))}; call(G.noise_261, undefined, t137542, uint32_t(3)); })))); }))}; invoke(t137536, NM(186), SITE(93700), t137537, uint32_t(2)); }); });
}
} }
(void)({ const Value t137544 = c2_63994; ({ const Value t137545[] = {add(right_63996, Value(12.0)), get(box10_63995, NM(8), SITE(93701))}; invoke(t137544, NM(186), SITE(93702), t137545, uint32_t(2)); }); });
(void)({ const Value t137546 = c2_63994; invoke(t137546, NM(185), SITE(93703), nullptr, uint32_t(0)); });
(void)({ const Value t137547 = c2_63994; invoke(t137547, NM(182), SITE(93704), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t137548 = self; ({ const Value t137549[] = {K_63993}; invoke(t137548, NM(1405), SITE(93705), t137549, uint32_t(1)); }); });
return undefined;
}
// sunk 53678
Value w10186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64303 = c[0]; Value A3_64304 = c[1]; 
const Value t138068 = K_64303; needObject(t138068); Value c2_64305 = get(t138068, NM(160), SITE(94148)); Value css12_64306 = get(t138068, NM(263), SITE(94149)); Value mixc17_64307 = get(t138068, NM(264), SITE(94150)); Value L3_64308 = get(t138068, NM(192), SITE(94151)); Value PX_64309 = get(t138068, NM(323), SITE(94152)); Value PY_64310 = get(t138068, NM(324), SITE(94153)); Value WHITE34_64311 = get(t138068, NM(1162), SITE(94154)); Value time_64312 = get(t138068, NM(154), SITE(94155));
for (Walk t138069(({ const Value t138070 = get(self, NM(1893), SITE(94156)); truthy(t138070) ? t138070 : Value(array()); })); t138069.next();) { Value q2_64313 = t138069.now();
{
if (((({ Value t138072 = ({ Value t138071 = get(K_64303, NM(994), SITE(94157)); add(t138071, get(A3_64304, NM(59), SITE(94158))); }); less(t138072, get(q2_64313, NM(131), SITE(94159)), 0); }) || ({ double t138074 = ({ Value t138073 = get(K_64303, NM(994), SITE(94160)); (num(t138073) - num(get(A3_64304, NM(59), SITE(94161)))); }); less(Value(t138074), get(q2_64313, NM(534), SITE(94162)), 1); })) || (({ Value t138077 = get(q2_64313, NM(13), SITE(94163)); (num(t138077) - num(({ const Value t138075 = get(self, NM(4), SITE(94164)); ({ const Value t138076[] = {get(K_64303, NM(994), SITE(94165))}; invoke(t138075, NM(42), SITE(94166), t138076, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_64314 = (num(get(A3_64304, NM(1441), SITE(94167))) - 1.0); Value y02_64315 = ({ const Value t138078[] = {get(q2_64313, NM(13), SITE(94168)), Value(z_64314)}; call(PY_64310, undefined, t138078, uint32_t(2)); }); Value y12_64316 = ({ const Value t138079[] = {get(q2_64313, NM(13), SITE(94169)), Value(24.5)}; call(PY_64310, undefined, t138079, uint32_t(2)); }); Value g_64317 = ({ const Value t138080 = c2_64305; ({ const Value t138081[] = {Value(0.0), y02_64315, Value(0.0), y12_64316}; invoke(t138080, NM(295), SITE(94170), t138081, uint32_t(4)); }); }); Value mud_64318 = ({ const Value t138082[] = {({ const Value t138083 = L3_64308; ({ const Value t138084[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t138083, NM(297), SITE(94171), t138084, uint32_t(1)); }); }), get(L3_64308, NM(303), SITE(94172)), Value(0.42)}; call(mixc17_64307, undefined, t138082, uint32_t(3)); }); double a2_64319 = ({ Value t138085 = get(K_64303, NM(148), SITE(94173)); Jmax(num(t138085), num(get(q2_64313, NM(131), SITE(94174)))); }); double b_64320 = ({ Value t138086 = get(K_64303, NM(149), SITE(94175)); Jmin(num(t138086), num(get(q2_64313, NM(534), SITE(94176)))); });
(void)({ const Value t138087 = g_64317; ({ const Value t138088[] = {Value(0.0), ({ const Value t138089[] = {mud_64318, Value(0.92)}; call(css12_64306, undefined, t138089, uint32_t(2)); })}; invoke(t138087, NM(45), SITE(94177), t138088, uint32_t(2)); }); });
(void)({ const Value t138090 = g_64317; ({ const Value t138091[] = {Value(1.0), ({ const Value t138092[] = {mud_64318, Value(0.0)}; call(css12_64306, undefined, t138092, uint32_t(2)); })}; invoke(t138090, NM(45), SITE(94178), t138091, uint32_t(2)); }); });
(void)({ const Value t138093 = g_64317; set(c2_64305, NM(27), t138093, SITE(94179)); t138093; });
(void)({ const Value t138094 = c2_64305; invoke(t138094, NM(180), SITE(94180), nullptr, uint32_t(0)); });
(void)({ const Value t138095 = c2_64305; ({ const Value t138096[] = {({ const Value t138097[] = {Value(a2_64319), Value(z_64314)}; call(PX_64309, undefined, t138097, uint32_t(2)); }), ({ const Value t138098[] = {get(q2_64313, NM(13), SITE(94181)), Value(z_64314)}; call(PY_64310, undefined, t138098, uint32_t(2)); })}; invoke(t138095, NM(187), SITE(94182), t138096, uint32_t(2)); }); });
for (Walk t138099(((b_64320 > a2_64319) ? ({ const Value t138100 = K_64303; ({ const Value t138101[] = {Value(a2_64319), Value(b_64320), Value(1.2)}; invoke(t138100, NM(394), SITE(94183), t138101, uint32_t(3)); }); }) : Value(array()))); t138099.next();) { Value X2_64324 = t138099.now();
{
(void)({ const Value t138102 = c2_64305; ({ const Value t138103[] = {({ const Value t138104[] = {X2_64324, Value(z_64314)}; call(PX_64309, undefined, t138104, uint32_t(2)); }), add(y02_64315, Value((0.7 * std::sin(({ double t138105 = (num(X2_64324) * 1.3); (t138105 + (num(time_64312) * 3.0)); })))))}; invoke(t138102, NM(186), SITE(94184), t138103, uint32_t(2)); }); });
}
}
(void)({ const Value t138106 = c2_64305; ({ const Value t138107[] = {({ const Value t138108[] = {Value(b_64320), Value(24.5)}; call(PX_64309, undefined, t138108, uint32_t(2)); }), y12_64316}; invoke(t138106, NM(186), SITE(94185), t138107, uint32_t(2)); }); });
(void)({ const Value t138109 = c2_64305; ({ const Value t138110[] = {({ const Value t138111[] = {Value(a2_64319), Value(24.5)}; call(PX_64309, undefined, t138111, uint32_t(2)); }), y12_64316}; invoke(t138109, NM(186), SITE(94186), t138110, uint32_t(2)); }); });
(void)({ const Value t138112 = c2_64305; invoke(t138112, NM(185), SITE(94187), nullptr, uint32_t(0)); });
(void)({ const Value t138113 = c2_64305; invoke(t138113, NM(182), SITE(94188), nullptr, uint32_t(0)); });
(void)({ const Value t138116 = ({ const Value t138114[] = {({ const Value t138115[] = {get(L3_64308, NM(303), SITE(94189)), WHITE34_64311, Value(0.5)}; call(mixc17_64307, undefined, t138115, uint32_t(3)); }), Value(0.5)}; call(css12_64306, undefined, t138114, uint32_t(2)); }); set(c2_64305, NM(179), t138116, SITE(94190)); t138116; });
(void)({ const double t138117 = 0.9; set(c2_64305, NM(183), Value(t138117), SITE(94191)); t138117; });
(void)({ const Value t138118 = c2_64305; invoke(t138118, NM(180), SITE(94192), nullptr, uint32_t(0)); });
Value m3_64321 = get(A3_64304, NM(994), SITE(94193)); Value v_64322 = ({ const Value t138119[] = {Value((num(get(K_64303, NM(188), SITE(94194))) / 12.0))}; call(G.clamp4_256, undefined, t138119, uint32_t(1)); }); Value X_64323 = ({ Value t138120 = get(A3_64304, NM(1223), SITE(94195)); add(t138120, Value(((num(get(A3_64304, NM(59), SITE(94196))) * 0.5) * num(m3_64321)))); });
(void)({ const Value t138121 = c2_64305; ({ const Value t138122[] = {add(X_64323, Value((((6.0 * num(v_64322)) * num(m3_64321)) * 0.3))), Value((num(y02_64315) - 1.0))}; invoke(t138121, NM(187), SITE(94197), t138122, uint32_t(2)); }); });
(void)({ const Value t138123 = c2_64305; ({ const Value t138124[] = {X_64323, add(y02_64315, Value(1.0)), Value((num(X_64323) - ((num(get(A3_64304, NM(59), SITE(94198))) * num(m3_64321)) * 1.1))), ({ Value t138125 = add(y02_64315, Value(3.0)); add(t138125, Value((5.0 * num(v_64322)))); })}; invoke(t138123, NM(243), SITE(94199), t138124, uint32_t(4)); }); });
(void)({ const Value t138126 = c2_64305; invoke(t138126, NM(184), SITE(94200), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hoist 54590
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value p_65013 = c[0]; Value t139276 = c[1]; if (t139276.undef()) t139276 = Value(object()); Value s2_65014 = t139276; 
Value a2_65015 = ({ const Value t139277 = get(s2_65014, NM(682), SITE(95102)); truthy(t139277) ? t139277 : Value(0.0); }); Value L3_65016 = ({ const Value t139278 = get(s2_65014, NM(581), SITE(95103)); !t139278.none() ? t139278 : Value(1.05); }); Value e_65017 = listed({Value(((-num(add(L3_65016, Value(0.2)))) * std::cos(num(a2_65015)))), Value((1.42 + (num(add(L3_65016, Value(0.2))) * std::sin(num(a2_65015)))))}); Value Y_65018 = TX(4142);
(void)({ const Value t139279 = p_65013; ({ const Value t139280[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t139279, NM(341), SITE(95104), t139280, uint32_t(3)); }); });
(void)({ const Value t139281 = p_65013; ({ const Value t139282[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_65018, Value(0.07)}; invoke(t139281, NM(285), SITE(95105), t139282, uint32_t(3)); }); });
(void)({ const Value t139283 = p_65013; ({ const Value t139284[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_65018, Value(0.075)}; invoke(t139283, NM(285), SITE(95106), t139284, uint32_t(3)); }); });
(void)({ const Value t139285 = p_65013; ({ const Value t139286[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_65018, Value(0.04)}; invoke(t139285, NM(285), SITE(95107), t139286, uint32_t(3)); }); });
for (Walk t139287(listed({Value((-1.27)), Value(0.2)})); t139287.next();) { Value q2_65020 = t139287.now();
(void)({ const Value t139288 = p_65013; ({ const Value t139289[] = {q2_65020, Value(0.045), Value(0.045), TX(535)}; invoke(t139288, NM(143), SITE(95108), t139289, uint32_t(4)); }); });
}
Value m3_65019 = listed({Value(((-0.62) * std::cos(num(a2_65015)))), Value(((1.42 + (0.62 * std::sin(num(a2_65015)))) - 0.04))});
(void)({ const Value t139290 = p_65013; ({ const Value t139291[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t139292[] = {Value(0.06), element(m3_65019, 0.0), Value(0.62)}; call(G.mix6_1758, undefined, t139292, uint32_t(3)); }), ({ const Value t139293[] = {Value(0.62), element(m3_65019, 1.0), Value(0.62)}; call(G.mix6_1758, undefined, t139293, uint32_t(3)); })})}), TX(4190), Value(0.075)}; invoke(t139290, NM(285), SITE(95109), t139291, uint32_t(3)); }); });
(void)({ const Value t139294 = p_65013; ({ const Value t139295[] = {listed({listed({({ const Value t139296[] = {Value(0.06), element(m3_65019, 0.0), Value(0.55)}; call(G.mix6_1758, undefined, t139296, uint32_t(3)); }), ({ const Value t139297[] = {Value(0.62), element(m3_65019, 1.0), Value(0.55)}; call(G.mix6_1758, undefined, t139297, uint32_t(3)); })}), m3_65019}), TX(7162), Value(0.032)}; invoke(t139294, NM(285), SITE(95110), t139295, uint32_t(3)); }); });
(void)({ const Value t139298 = p_65013; ({ const Value t139299[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_65015)))), Value((1.42 + (0.62 * std::sin(num(a2_65015)))))})}), Y_65018, Value(0.085)}; invoke(t139298, NM(285), SITE(95111), t139299, uint32_t(3)); }); });
(void)({ const Value t139300 = p_65013; ({ const Value t139301[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_65015)))), Value((1.42 + (0.6 * std::sin(num(a2_65015)))))}), e_65017}), TX(7163), Value(0.06)}; invoke(t139300, NM(285), SITE(95112), t139301, uint32_t(3)); }); });
(void)({ const Value t139302 = p_65013; ({ const Value t139303[] = {Value(0.0), Value(1.42), Value(0.035), TX(1723)}; invoke(t139302, NM(143), SITE(95113), t139303, uint32_t(4)); }); });
if (({ Value t139304 = get(s2_65014, NM(1027), SITE(95114)); !equal(t139304, ({ 0.0; undefined; })); })) {
(void)({ const Value t139305 = p_65013; ({ const Value t139306[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_65014, NM(1027), SITE(95115))))))})}), G.STEEL3_1765, Value(0.022)}; invoke(t139305, NM(285), SITE(95116), t139306, uint32_t(3)); }); });
}
return e_65017;
}
// television 54748
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value p_65077 = c[0]; Value s2_65078 = c[1]; 
(void)({ const Value t139533 = p_65077; ({ const Value t139534[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3783)}; invoke(t139533, NM(158), SITE(95234), t139534, uint32_t(5)); }); });
(void)({ const Value t139535 = p_65077; ({ const Value t139536[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t139537 = p_65077; ({ const Value t139538[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7199)}), listed({Value(1.0), TX(7200)})}; invoke(t139537, NM(266), SITE(95235), t139538, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t139535, NM(158), SITE(95236), t139536, uint32_t(7)); }); });
(void)({ const Value t139539 = p_65077; ({ const Value t139540[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5646), Value(1.0), Value(0.04)}; invoke(t139539, NM(158), SITE(95237), t139540, uint32_t(7)); }); });
for (Walk t139541(listed({Value(0.37), Value(0.28)})); t139541.next();) { Value y_65079 = t139541.now();
{
(void)({ const Value t139542 = p_65077; ({ const Value t139543[] = {Value(0.53), y_65079, Value(0.026), TX(7201)}; invoke(t139542, NM(143), SITE(95238), t139543, uint32_t(4)); }); });
(void)({ const Value t139544 = p_65077; ({ const Value t139545[] = {listed({listed({Value(0.53), y_65079}), listed({Value(0.53), add(y_65079, Value(0.02))})}), G.BLACK5_1770, Value(0.008)}; invoke(t139544, NM(204), SITE(95239), t139545, uint32_t(3)); }); });
}
}
{ double n3_65080 = 0.0;
for (; (n3_65080 < 5.0); (n3_65080 = (n3_65080 + 1.0))) {
(void)({ const Value t139547 = p_65077; ({ const Value t139548[] = {listed({listed({Value(0.495), Value((0.1 + (n3_65080 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_65080 * 0.025)))})}), TX(3783), Value(0.008)}; invoke(t139547, NM(204), SITE(95240), t139548, uint32_t(3)); }); });
} }
for (Walk t139549(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t139549.next();) { Value e_65081 = t139549.now();
{
(void)({ const Value t139550 = p_65077; ({ const Value t139551[] = {listed({listed({Value(0.31), Value(0.47)}), e_65081}), TX(7202), Value(0.01)}; invoke(t139550, NM(204), SITE(95241), t139551, uint32_t(3)); }); });
(void)({ const Value t139552 = p_65077; ({ Arr* t139553 = array(4); spread(t139553, e_65081); t139553->push(Value(0.01)); t139553->push(TX(7202)); t139553->push(Value(0.0)); const Value t139553r = invoke(t139552, NM(143), SITE(95242), t139553->a, uint32_t(t139553->n)); keep(t139553); t139553r; }); });
}
}
if (truthy(get(s2_65078, NM(706), SITE(95243)))) {
{
(void)({ const Value t139554 = p_65077; ({ const Value t139555[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7203), Value(0.02)}; invoke(t139554, NM(204), SITE(95244), t139555, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t139556 = p_65077; ({ const Value t139557[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w10278, "", 1, {s2_65078}, 2)), Value(0.035)}; invoke(t139556, NM(317), SITE(95245), t139557, uint32_t(6)); }); });
(void)({ const Value t139558 = p_65077; ({ const Value t139559[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1735), Value(0.008)}; invoke(t139558, NM(204), SITE(95246), t139559, uint32_t(3)); }); });
return undefined;
}
// function 54953
Value w10307(const Call& c) { (void)c;     Value p2_65188 = c[0]; 
return ({ const Value t139896 = p2_65188; ({ const Value t139897[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7285), Value(1.0), Value(0.01)}; invoke(t139896, NM(158), SITE(95439), t139897, uint32_t(7)); }); });
}
// function 54995
Value w10317(const Call& c) { (void)c;   Box* s2_65202 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_65202->v = Value(Jmod((num(s2_65202->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// bolts 55004
Value w10324(const Call& c) { (void)c;     Value p_65207 = c[0]; Value l_65208 = c[1]; Value r_65209 = c[2]; 
return ({ const Value t139949 = l_65208; ({ const Value t139950[] = {Value(function(w10325, "", 2, {p_65207, r_65209}, 2))}; invoke(t139949, NM(21), SITE(95465), t139950, uint32_t(1)); }); });
}
// set3 58156
Value w10525(const Call& c) { (void)c;     Value n3_66238 = c[0]; Value f3_66239 = c[1]; 
return ({ const Value t141942 = global(NM(175), SITE(96713)); ({ const Value t141943[] = {made(SHAPE(12), {n3_66238}), Value(function(w10526, "", 2, {f3_66239}, 2))}; invoke(t141942, NM(131), SITE(96714), t141943, uint32_t(2)); }); });
}
// frac_ 58275
Value w10540(const Call& c) { (void)c;     Value x_66294 = c[0]; 
return Value((num(x_66294) - std::floor(num(x_66294))));
}
// river3 62905
Value w10544(const Call& c) { (void)c;     Value K_66304 = c[0]; 
return ({ const Value t142132 = get(({ Value t142130 = get(K_66304, NM(400), SITE(96814)); element(t142130, get(K_66304, NM(401), SITE(96815))); }), NM(448), SITE(96816)); truthy(t142132) ? t142132 : get(({ Value t142131 = get(K_66304, NM(400), SITE(96817)); element(t142131, get(K_66304, NM(403), SITE(96818))); }), NM(448), SITE(96819)); });
}
// function 63316
Value w10578(const Call& c) { (void)c;     Value v2_66600 = c[0]; 
return Value((num(v2_66600) * 0.93));
}
// skijump 63569
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_66764 = c[0]; Value i_66765 = c[1]; Value T5_66766 = c[2]; 
Value g_66767 = ({ const Value t143362 = K_66764; ({ const Value t143363[] = {Value(0.5), get(T5_66766, NM(265), SITE(97507))}; invoke(t143362, NM(34), SITE(97508), t143363, uint32_t(2)); }); }); Value P15_66768 = f139(K_66764, T5_66766, made(SHAPE(1332), {g_66767, Value((less(({ const Value t143364 = T5_66766; ({ const Value t143365[] = {Value(1.0)}; invoke(t143364, NM(158), SITE(97509), t143365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__66769 = ({ const Value t143366 = K_66764; ({ const Value t143367[] = {(less(get(K_66764, NM(358), SITE(97517)), Value(0.3), 1) ? ({ const Value t143368 = K_66764; ({ const Value t143369[] = {get(get(K_66764, NM(192), SITE(97510)), NM(79), SITE(97511)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_66764, NM(192), SITE(97512)), NM(293), SITE(97513))))))}; invoke(t143368, NM(264), SITE(97514), t143369, uint32_t(3)); }); }) : ({ const Value t143370 = get(K_66764, NM(192), SITE(97515)); ({ const Value t143371[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t143370, NM(297), SITE(97516), t143371, uint32_t(1)); }); }))}; invoke(t143366, NM(263), SITE(97518), t143367, uint32_t(1)); }); });
(void)({ const Value t143372 = P15_66768; ({ const Value t143373[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t143374[] = {K_66764, get(i_66765, NM(139), SITE(97519)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__690, undefined, t143374, uint32_t(3)); })}; invoke(t143372, NM(275), SITE(97520), t143373, uint32_t(2)); }); });
(void)({ const Value t143375 = P15_66768; ({ const Value t143376[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t143375, NM(275), SITE(97521), t143376, uint32_t(2)); }); });
(void)({ const Value t143377 = P15_66768; ({ const Value t143378[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__66769}; invoke(t143377, NM(275), SITE(97522), t143378, uint32_t(2)); }); });
(void)({ const Value t143379 = P15_66768; ({ const Value t143380[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t143379, NM(113), SITE(97523), t143380, uint32_t(5)); }); });
(void)({ const Value t143381 = P15_66768; ({ const Value t143382[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143381, NM(275), SITE(97524), t143382, uint32_t(2)); }); });
(void)({ const Value t143383 = P15_66768; ({ const Value t143384[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_66765, NM(137), SITE(97525)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143383, NM(284), SITE(97526), t143384, uint32_t(10)); }); });
(void)({ const Value t143385 = P15_66768; ({ const Value t143386[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t143385, NM(275), SITE(97527), t143386, uint32_t(2)); }); });
(void)({ const Value t143387 = P15_66768; ({ const Value t143388[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_66768, NM(265), SITE(97528))))))}; invoke(t143387, NM(276), SITE(97529), t143388, uint32_t(3)); }); });
(void)({ const Value t143389 = P15_66768; ({ const Value t143390[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t143389, NM(287), SITE(97530), t143390, uint32_t(4)); }); });
(void)({ const Value t143391 = P15_66768; ({ const Value t143392[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_460, Value(0.3)}; invoke(t143391, NM(289), SITE(97531), t143392, uint32_t(5)); }); });
if ((less(get(K_66764, NM(358), SITE(97532)), Value(0.4), 1) && less(get(get(K_66764, NM(192), SITE(97533)), NM(378), SITE(97534)), Value((-6.0)), 1))) {
{
double u_66770 = Jmod(num(({ double t143395 = (num(get(K_66764, NM(154), SITE(97535))) / 9.0); add(Value(t143395), ({ const Value t143393 = T5_66766; ({ const Value t143394[] = {Value(6.0)}; invoke(t143393, NM(158), SITE(97536), t143394, uint32_t(1)); }); })); })), 1.0); Value v_66771 = ({ const Value t143396[] = {Value((u_66770 / 0.5))}; call(G.clamp4_256, undefined, t143396, uint32_t(1)); });
if ((u_66770 < 0.5)) {
{
Value a2_66772 = ({ const Value t143397[] = {Value(118.0), Value(20.0), v_66771}; call(G.mix3_257, undefined, t143397, uint32_t(3)); }); Value b_66773 = (less(v_66771, Value(0.45), 0) ? ({ const Value t143398[] = {Value(112.0), Value(60.0), Value((num(v_66771) / 0.45))}; call(G.mix3_257, undefined, t143398, uint32_t(3)); }) : ({ const Value t143399[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_66771) - 0.45) / 0.55), 1.4))}; call(G.mix3_257, undefined, t143399, uint32_t(3)); }));
(void)({ const Value t143400 = P15_66768; ({ const Value t143401[] = {a2_66772, b_66773, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t143400, NM(113), SITE(97537), t143401, uint32_t(6)); }); });
(void)({ const Value t143402 = P15_66768; ({ const Value t143403[] = {listed({listed({listed({Value((num(a2_66772) - 2.6)), Value((num(b_66773) - 0.2))}), listed({add(a2_66772, Value(2.0)), add(b_66773, Value(0.7))})})}), get(P15_66768, NM(269), SITE(97538)), Value(1.0)}; invoke(t143402, NM(276), SITE(97539), t143403, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// foot3 63970
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_67003 = c[0]; Value i_67004 = c[1]; 
double z_67005 = 66.0; Value sd_67006 = get(i_67004, NM(137), SITE(97953)); Value P15_67007 = ({ const Value t143982[] = {K_67003, get(i_67004, NM(78), SITE(97954)), Value(z_67005), sd_67006}; call(G.at4_2057, undefined, t143982, uint32_t(4)); });
if (truthy(({ const Value t143983[] = {K_67003}; call(G.snowy_2058, undefined, t143983, uint32_t(1)); }))) {
{
(void)({ const Value t143984 = P15_67007; ({ const Value t143985[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t143984, NM(113), SITE(97955), t143985, uint32_t(5)); }); });
(void)({ const Value t143986 = P15_67007; ({ const Value t143987[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t143988 = P15_67007; ({ const Value t143989[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t143988, NM(279), SITE(97956), t143989, uint32_t(1)); }); })}; invoke(t143986, NM(275), SITE(97957), t143987, uint32_t(2)); }); });
(void)({ const Value t143990 = P15_67007; ({ const Value t143991[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t143992 = K_67003; ({ const Value t143993[] = {({ const Value t143994 = K_67003; ({ const Value t143995[] = {({ const Value t143996 = get(K_67003, NM(192), SITE(97958)); ({ const Value t143997[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t143996, NM(297), SITE(97959), t143997, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t143998 = get(K_67003, NM(192), SITE(97960)); ({ const Value t143999[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t143998, NM(132), SITE(97961), t143999, uint32_t(4)); }); }))))}; invoke(t143994, NM(264), SITE(97962), t143995, uint32_t(3)); }); })}; invoke(t143992, NM(263), SITE(97963), t143993, uint32_t(1)); }); })}; invoke(t143990, NM(113), SITE(97964), t143991, uint32_t(5)); }); });
(void)({ const Value t144000 = P15_67007; ({ const Value t144001[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED9_2052}; invoke(t144000, NM(113), SITE(97965), t144001, uint32_t(5)); }); });
(void)({ const Value t144002 = P15_67007; ({ const Value t144003[] = {TX(7389), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t144002, NM(39), SITE(97966), t144003, uint32_t(4)); }); });
(void)({ const Value t144004 = P15_67007; ({ const Value t144005[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t144004, NM(275), SITE(97967), t144005, uint32_t(2)); }); });
(void)({ const Value t144006 = P15_67007; ({ const Value t144007[] = {({ Arr* t144008 = array(2); t144008->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t144008, ({ const Value t144009 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t144010[] = {Value(function(w10644, "", 1, {}, 2))}; invoke(t144009, NM(16), SITE(97968), t144010, uint32_t(1)); }); })); Value{t144008}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t144006, NM(276), SITE(97969), t144007, uint32_t(3)); }); });
if (truthy(({ const Value t144012 = ({ const Value t144011[] = {K_67003}; call(G.out3_2059, undefined, t144011, uint32_t(1)); }); !truthy(t144012) ? t144012 : Value(less(get(get(K_67003, NM(192), SITE(97970)), NM(378), SITE(97971)), Value((-3.0)), 1)); }))) {
{
{ double e_67012 = 0.0;
for (; (e_67012 < 6.0); (e_67012 = (e_67012 + 1.0))) {
{
double u_67013 = Jmod(({ double t144016 = ((num(get(K_67003, NM(154), SITE(97972))) * 0.6) / 26.0); (t144016 + (({ double t144015 = e_67012; (t144015 + (0.7 * num(({ const Value t144014[] = {sd_67006, Value(e_67012), Value(41.0)}; call(G.hash_260, undefined, t144014, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_67014 = ((-20.0) + (26.0 * u_67013)); double y_67015 = (0.5 + (2.1 * u_67013)); double w_67016 = (1.1 * num(get(P15_67007, NM(265), SITE(97973))));
(void)({ const Value t144017[] = {K_67003, ({ const Value t144018 = P15_67007; ({ const Value t144019[] = {Value(x_67014)}; invoke(t144018, NM(114), SITE(97974), t144019, uint32_t(1)); }); }), ({ const Value t144020 = P15_67007; ({ const Value t144021[] = {Value(y_67015)}; invoke(t144020, NM(271), SITE(97975), t144021, uint32_t(1)); }); }), Value(w_67016), Value(0.0), ({ const Value t144022 = K_67003; ({ const Value t144023[] = {({ const Value t144024 = get(K_67003, NM(192), SITE(97976)); ({ const Value t144025[] = {({ const Value t144026[] = {({ Value t144027 = G.SUITS2_2055; element(t144027, Jmod(num(add(Value((e_67012 * 2.0)), sd_67006)), 9.0)); })}; call(G.hex4_2073, undefined, t144026, uint32_t(1)); })}; invoke(t144024, NM(297), SITE(97977), t144025, uint32_t(1)); }); })}; invoke(t144022, NM(263), SITE(97978), t144023, uint32_t(1)); }); })}; call(G.rider3_2072, undefined, t144017, uint32_t(6)); });
}
} }
Value g_67011 = ({ const Value t144028[] = {K_67003, Value(9.0), Value(0.8), Value((num(f10643(1.0, sd_67006)) * 2.0))}; call(G.toFro_467, undefined, t144028, uint32_t(4)); });
{ double e_67017 = 0.0;
for (; (e_67017 < 6.0); (e_67017 = (e_67017 + 1.0))) {
{
double x_67018 = ({ Value t144031 = add(Value(20.0), get(g_67011, NM(7), SITE(97979))); (num(t144031) - (({ Value t144030 = get(g_67011, NM(145), SITE(97980)); (num(t144030) * e_67017); }) * 1.9)); });
(void)({ const Value t144032[] = {K_67003, ({ const Value t144033 = P15_67007; ({ const Value t144034[] = {Value(x_67018)}; invoke(t144033, NM(114), SITE(97981), t144034, uint32_t(1)); }); }), ({ const Value t144035 = P15_67007; ({ const Value t144036[] = {Value((-0.3))}; invoke(t144035, NM(271), SITE(97982), t144036, uint32_t(1)); }); }), Value(({ double t144037 = (truthy(e_67017) ? 1.12 : 1.76); (t144037 * num(get(P15_67007, NM(265), SITE(97983)))); })), Value((0.5 * std::sin(({ double t144038 = (num(get(K_67003, NM(154), SITE(97984))) * 1.4); (t144038 + e_67017); })))), ({ const Value t144039 = K_67003; ({ const Value t144040[] = {({ const Value t144041 = get(K_67003, NM(192), SITE(97985)); ({ const Value t144042[] = {(truthy(e_67017) ? ({ const Value t144043[] = {({ Value t144044 = G.SUITS2_2055; element(t144044, Jmod(num(add(Value(e_67017), sd_67006)), 9.0)); })}; call(G.hex4_2073, undefined, t144043, uint32_t(1)); }) : G.RED9_2052)}; invoke(t144041, NM(297), SITE(97986), t144042, uint32_t(1)); }); })}; invoke(t144039, NM(263), SITE(97987), t144040, uint32_t(1)); }); })}; call(G.rider3_2072, undefined, t144032, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t144045 = P15_67007; ({ const Value t144046[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t144045, NM(285), SITE(97988), t144046, uint32_t(5)); }); });
(void)({ const Value t144047 = P15_67007; ({ const Value t144048[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t144047, NM(277), SITE(97989), t144048, uint32_t(6)); }); });
(void)({ const Value t144049 = P15_67007; ({ const Value t144050[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t144049, NM(262), SITE(97990), t144050, uint32_t(4)); }); });
if ((less(get(get(K_67003, NM(151), SITE(97991)), NM(135), SITE(97992)), Value((-1.5)), 0) && (less(get(get(K_67003, NM(192), SITE(97993)), NM(224), SITE(97994)), Value(0.2), 1) || less(f10643(2.0, sd_67006), Value(0.4), 0)))) {
{ double e_67019 = 0.0;
for (; (e_67019 < 16.0); (e_67019 = (e_67019 + 1.0))) {
{
Value u_67020 = ({ Value t144052 = get(K_67003, NM(154), SITE(97995)); f61(t144052, 0.32, e_67019, Value(16.0), sd_67006); });
(void)({ Value t144061 = get(K_67003, NM(160), SITE(97996)); Value t144062 = ({ const Value t144053 = P15_67007; ({ const Value t144054[] = {Value((37.0 - (13.0 * num(u_67020))))}; invoke(t144053, NM(114), SITE(97997), t144054, uint32_t(1)); }); }); Value t144063 = ({ const Value t144055 = P15_67007; ({ const Value t144056[] = {Value(({ double t144057 = (2.6 + (5.2 * num(u_67020))); (t144057 - ((5.4 * num(u_67020)) * num(u_67020))); }))}; invoke(t144055, NM(271), SITE(97998), t144056, uint32_t(1)); }); }); double t144064 = ({ double t144058 = (0.5 + (2.6 * num(u_67020))); (t144058 * num(get(P15_67007, NM(265), SITE(97999)))); }); Value t144065 = ({ const Value t144059 = K_67003; ({ const Value t144060[] = {get(get(K_67003, NM(192), SITE(98000)), NM(303), SITE(98001)), G.WHITE2_459, Value(0.5)}; invoke(t144059, NM(264), SITE(98002), t144060, uint32_t(3)); }); }); double t144066 = (0.3 * (1.0 - num(u_67020))); f69(t144061, t144062, t144063, t144064, t144065, Value(t144066), Value(e_67019)); });
}
} }
}
for (Walk t144067(listed({Value(27.0), Value(31.6)})); t144067.next();) { Value a2_67021 = t144067.now();
{
(void)({ const Value t144068 = P15_67007; ({ const Value t144069[] = {listed({listed({listed({a2_67021, Value(0.9)}), listed({add(a2_67021, Value(3.6)), Value(0.9)})}), listed({listed({a2_67021, Value(0.0)}), listed({a2_67021, Value(0.9)})}), listed({listed({add(a2_67021, Value(3.6)), Value(0.0)}), listed({add(a2_67021, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t144068, NM(276), SITE(98003), t144069, uint32_t(3)); }); });
(void)({ const Value t144070 = P15_67007; ({ const Value t144071[] = {({ const Value t144072 = global(NM(175), SITE(98004)); ({ const Value t144073[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w10645, "", 2, {a2_67021}, 2))}; invoke(t144072, NM(131), SITE(98005), t144073, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t144070, NM(276), SITE(98006), t144071, uint32_t(3)); }); });
(void)({ const Value t144074 = P15_67007; ({ const Value t144075[] = {({ const Value t144076 = global(NM(175), SITE(98007)); ({ const Value t144077[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10646, "", 2, {a2_67021}, 2))}; invoke(t144076, NM(131), SITE(98008), t144077, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t144074, NM(276), SITE(98009), t144075, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t144078 = P15_67007; ({ const Value t144079[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t144078, NM(113), SITE(98010), t144079, uint32_t(5)); }); });
(void)({ const Value t144080 = P15_67007; ({ const Value t144081[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t144082 = P15_67007; ({ const Value t144083[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t144082, NM(279), SITE(98011), t144083, uint32_t(1)); }); })}; invoke(t144080, NM(275), SITE(98012), t144081, uint32_t(2)); }); });
(void)({ const Value t144084 = P15_67007; ({ const Value t144085[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t144086 = K_67003; ({ const Value t144087[] = {({ const Value t144088 = K_67003; ({ const Value t144089[] = {({ const Value t144090 = get(K_67003, NM(192), SITE(98013)); ({ const Value t144091[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t144090, NM(297), SITE(98014), t144091, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t144092 = get(K_67003, NM(192), SITE(98015)); ({ const Value t144093[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t144092, NM(132), SITE(98016), t144093, uint32_t(4)); }); }))))}; invoke(t144088, NM(264), SITE(98017), t144089, uint32_t(3)); }); })}; invoke(t144086, NM(263), SITE(98018), t144087, uint32_t(1)); }); })}; invoke(t144084, NM(113), SITE(98019), t144085, uint32_t(5)); }); });
(void)({ const Value t144094 = P15_67007; ({ const Value t144095[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t144094, NM(113), SITE(98020), t144095, uint32_t(5)); }); });
(void)({ const Value t144096 = P15_67007; ({ const Value t144097[] = {TX(7390), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t144096, NM(39), SITE(98021), t144097, uint32_t(4)); }); });
(void)({ const Value t144098 = P15_67007; ({ const Value t144099[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t144098, NM(275), SITE(98022), t144099, uint32_t(2)); }); });
(void)({ const Value t144100 = P15_67007; ({ const Value t144101[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_67007, NM(269), SITE(98023)), Value(1.0)}; invoke(t144100, NM(276), SITE(98024), t144101, uint32_t(3)); }); });
(void)({ const Value t144102 = P15_67007; ({ const Value t144103[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t144102, NM(276), SITE(98025), t144103, uint32_t(3)); }); });
for (Walk t144104(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t144104.next();) { const Value t144105 = listOf(t144104.now()); Value b_67026 = element(t144105, 0.0); Value d_67027 = element(t144105, 1.0);
(void)({ const Value t144106 = P15_67007; ({ const Value t144107[] = {listed({listed({Value(14.0), b_67026}), listed({Value(14.0), add(b_67026, Value(0.36))}), listed({Value((14.0 + (num(d_67027) * 1.5))), add(b_67026, Value(0.36))}), listed({Value((14.0 + (num(d_67027) * 1.8))), add(b_67026, Value(0.18))}), listed({Value((14.0 + (num(d_67027) * 1.5))), b_67026})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t144106, NM(275), SITE(98026), t144107, uint32_t(2)); }); });
}
if (truthy(({ const Value t144108[] = {K_67003}; call(G.out3_2059, undefined, t144108, uint32_t(1)); }))) {
{ double e_67028 = 0.0;
for (; (e_67028 < 8.0); (e_67028 = (e_67028 + 1.0))) {
{
Value v_67029 = ({ const Value t144110[] = {K_67003, Value(13.0), Value(1.25), Value((num(f10643((e_67028 + 30.0), sd_67006)) * 2.0))}; call(G.toFro_467, undefined, t144110, uint32_t(4)); }); Value x_67030 = ({ double t144111 = ((-16.0) + (e_67028 * 6.0)); add(Value(t144111), (truthy(Jmod(e_67028, 3.0)) ? get(v_67029, NM(7), SITE(98027)) : Value(0.0))); });
(void)({ const Value t144112 = K_67003; ({ const Value t144113[] = {add(get(i_67004, NM(78), SITE(98028)), x_67030), Value((z_67005 - 1.0)), ({ Obj* t144114 = object(6); copyInto(t144114, ({ const Value t144115 = K_67003; ({ const Value t144116[] = {Value(double(i32(num(add(sd_67006, Value((e_67028 * 3.0))))) & i32(4095.0)))}; invoke(t144115, NM(379), SITE(98029), t144116, uint32_t(1)); }); })); t144114->put(NM(145), get(v_67029, NM(145), SITE(98030))); t144114->put(NM(142), (truthy(Jmod(e_67028, 3.0)) ? Value(((num(get(v_67029, NM(111), SITE(98031))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t144114->put(NM(58), ((Jmod(e_67028, 3.0) == 1.0) ? TX(945) : ({ 0.0; undefined; }))); t144114->put(NM(169), (truthy(double(i32(e_67028) & i32(1.0))) ? ({ Value t144117 = G.SUITS2_2055; element(t144117, Jmod(e_67028, 9.0)); }) : ({ 0.0; undefined; }))); t144114->put(NM(104), Value(((Jmod(e_67028, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t144114}; })}; invoke(t144112, NM(157), SITE(98032), t144113, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// hill2 64179
Value f10673(Value b_67140, Value base10_67130, Value V5_67124, Value z_67129, Value soft9_67127, Value low9_67125, Value more8_67126, double R5_67135) { Globals& G = *now_; 
return ({ Value t144377 = ({ const Value t144374[] = {Value((num(base10_67130) - 1.5)), add(V5_67124, Value(3.0)), ({ const Value t144375[] = {b_67140, Value(80.0), Value(200.0)}; call(G.ease_259, undefined, t144375, uint32_t(3)); })}; call(G.mix3_257, undefined, t144374, uint32_t(3)); }); add(t144377, Value(({ double t144376 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_67129) - Jmax(70.0, num(b_67140))) - 20.0))) / num(soft9_67127)))); (t144376 * num(add(low9_67125, Value((num(more8_67126) * R5_67135))))); }))); });
}
// function 64220
Value w10682(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67185 = c.fn->held_()[0];  Value K_67186 = c[0]; Value l_67187 = c[1]; Value T5_67188 = c[2]; 
for (Walk t144420(l_67187); t144420.next();) { Value p_67189 = t144420.now();
{
Value P15_67190 = ({ const Value t144421 = global(NM(51), SITE(98187)); ({ const Value t144422[] = {f139(K_67186, made(SHAPE(38), {get(p_67189, NM(7), SITE(98188)), get(p_67189, NM(8), SITE(98189)), get(T5_67188, NM(265), SITE(98190)), ({ const Value t144423[] = {K_67186, get(T5_67188, NM(139), SITE(98191))}; call(G.near23_2096, undefined, t144423, uint32_t(2)); }), get(T5_67188, NM(269), SITE(98192)), get(T5_67188, NM(158), SITE(98193))}), undefined), made(SHAPE(449), {K_67186})}; invoke(t144421, NM(454), SITE(98194), t144422, uint32_t(2)); }); });
(void)({ const Value t144424[] = {P15_67190, p_67189, T5_67188}; call(f3_67185, undefined, t144424, uint32_t(3)); });
}
}
return undefined;
}
// function 64310
Value w10698(const Call& c) { (void)c;     Value R6_67276 = c[0]; 
return ({ const Value t144623 = get(R6_67276, NM(1044), SITE(98320)); truthy(t144623) ? t144623 : Value(0.0); });
}
// function 64786
Value w10742(const Call& c) { (void)c;     Value e_67401 = c[0]; 
return Value(less(get(e_67401, NM(358), SITE(98476)), Value(0.5), 1));
}
// pinyon 65930
Value w10874(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145977[] = {Value(6.0), G.pinyon_2183}; call(G.set4_2170, undefined, t145977, uint32_t(2)); });
}
// tiedhorse 67052
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_68483 = c[0]; Value q2_68484 = c[1]; Value T5_68485 = c[2]; 
Value P15_68486 = ({ const Value t147667[] = {K_68483, q2_68484, T5_68485}; call(G.straight_2202, undefined, t147667, uint32_t(3)); }); Value wood4_68487 = ({ const Value t147668 = T5_68485; ({ const Value t147669[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t147668, NM(182), SITE(100241), t147669, uint32_t(1)); }); });
(void)({ const Value t147670 = P15_68486; ({ const Value t147671[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_68487, Value(Jmax(1.6, (0.1 * num(get(T5_68485, NM(265), SITE(100242))))))}; invoke(t147670, NM(276), SITE(100243), t147671, uint32_t(3)); }); });
{ double j_68488 = 0.0;
for (; ({ double t147675 = j_68488; (t147675 < (1.0 + double(i32((num(({ const Value t147673 = T5_68485; ({ const Value t147674[] = {Value(1.0)}; invoke(t147673, NM(158), SITE(100244), t147674, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_68488 = (j_68488 + 1.0))) {
(void)({ const Value t147676 = K_68483; ({ const Value t147677[] = {TX(2021), Value(({ double t147678 = (num(get(q2_68484, NM(78), SITE(100245))) - 1.2); (t147678 + (j_68488 * 2.6)); })), add(get(q2_68484, NM(139), SITE(100246)), Value(0.4)), made(SHAPE(1684), {Value((truthy(j_68488) ? (-1.0) : 1.0)), Value(0.28), ({ Value t147681 = listed({TX(7590), TX(7591), TX(771)}); element(t147681, double(i32((num(({ const Value t147679 = T5_68485; ({ const Value t147680[] = {Value((2.0 + j_68488))}; invoke(t147679, NM(158), SITE(100247), t147680, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7593), Value(({ double t147682 = (num(get(K_68483, NM(154), SITE(100248))) * 1.6); (t147682 + j_68488); }))})}; invoke(t147676, NM(1087), SITE(100249), t147677, uint32_t(4)); }); });
} }
if (less(({ const Value t147683 = T5_68485; ({ const Value t147684[] = {Value(5.0)}; invoke(t147683, NM(158), SITE(100250), t147684, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147685 = K_68483; ({ const Value t147686[] = {add(get(q2_68484, NM(78), SITE(100251)), Value(3.0)), get(q2_68484, NM(139), SITE(100252)), ({ Obj* t147687 = object(3); copyInto(t147687, ({ const Value t147688[] = {K_68483, Value(Jmod(num(get(q2_68484, NM(141), SITE(100253))), 61.0))}; call(G.cowboy_2204, undefined, t147688, uint32_t(2)); })); t147687->put(NM(144), TX(70)); t147687->put(NM(145), Value((-1.0))); Value{t147687}; })}; invoke(t147685, NM(157), SITE(100254), t147686, uint32_t(3)); }); });
}
return undefined;
}
// mat5 67478
Value f10991(Value q2_68697, Value K_68685, Value T5_68688) { 
return ({ const Value t148308 = K_68685; ({ const Value t148309[] = {({ const Value t148310 = T5_68688; ({ const Value t148311[] = {q2_68697}; invoke(t148310, NM(794), SITE(100667), t148311, uint32_t(1)); }); })}; invoke(t148308, NM(263), SITE(100668), t148309, uint32_t(1)); }); });
}
// function 67589
Value w11015(const Call& c) { (void)c;   const Value k_68809 = c.fn->held_()[0];  Value R5_68811 = c[0]; 
return Value((truthy(element(R5_68811, k_68809)) ? 1.0 : 0.0));
}
// species 69280
Value w11113(const Call& c) { (void)c;     Value r_69116 = c[0]; Value d_69117 = c[1]; Value H6_69118 = c[2]; 
return (less(H6_69118, Value(1990.0), 0) ? listed({TX(1912), Value(0.5), Value(1.4)}) : (less(r_69116, Value(0.34), 0) ? listed({TX(7891), Value(11.0), Value(24.0)}) : (less(r_69116, Value(0.62), 0) ? listed({TX(7865), Value(3.0), Value(6.4)}) : (less(r_69116, Value(0.8), 0) ? listed({TX(123), Value(2.4), Value(5.4)}) : (less(r_69116, Value(0.92), 0) ? listed({TX(1912), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))))));
}
// umbrella3 70947
Value w11286(const Call& c) { (void)c;     Value P15_70177 = c[0]; Value a2_70178 = c[1]; Value h4_70179 = c[2]; Value w_70180 = c[3]; Value q2_70181 = c[4]; 
(void)({ const Value t151746 = P15_70177; ({ const Value t151747[] = {listed({listed({listed({a2_70178, Value(0.0)}), listed({a2_70178, h4_70179})})}), get(P15_70177, NM(269), SITE(102688)), Value(1.0)}; invoke(t151746, NM(276), SITE(102689), t151747, uint32_t(3)); }); });
(void)({ const Value t151748 = P15_70177; ({ const Value t151749[] = {listed({listed({Value((num(a2_70178) - num(w_70180))), Value((num(h4_70179) - 0.5))}), listed({Value((num(a2_70178) - (num(w_70180) * 0.5))), Value((num(h4_70179) - 0.05))}), listed({a2_70178, add(h4_70179, Value(0.15))}), listed({add(a2_70178, Value((num(w_70180) * 0.5))), Value((num(h4_70179) - 0.05))}), listed({add(a2_70178, w_70180), Value((num(h4_70179) - 0.5))})}), q2_70181}; invoke(t151748, NM(275), SITE(102690), t151749, uint32_t(2)); }); });
return undefined;
}
// thorn 73519
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71504 = c[0]; 
Value L3_71506 = Value(array()); Value W9_71507 = Value(array()); double n3_71508 = (3.0 + double(i32((num(f11519(1.0, s2_71504)) * 2.0)) | i32(0.0)));
{ double i_71510 = 0.0;
for (; (i_71510 < n3_71508); (i_71510 = (i_71510 + 1.0))) {
{
double a2_71511 = ({ double t154944 = ((i_71510 - ((n3_71508 - 1.0) / 2.0)) * 0.5); (t154944 + (0.3 * (num(f11519((2.0 + i_71510), s2_71504)) - 0.5))); }); double l_71512 = (0.62 + (0.22 * num(f11519((8.0 + i_71510), s2_71504)))); double x_71513 = ((std::sin(a2_71511) * l_71512) * 0.8); double y_71514 = (std::cos(a2_71511) * l_71512);
(void)({ const Value t154945 = W9_71507; ({ const Value t154946[] = {({ const Value t154947[] = {Value(0.0), Value(0.0), Value((x_71513 * 0.5)), Value((y_71514 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2394, undefined, t154947, uint32_t(6)); }), ({ const Value t154948[] = {Value((x_71513 * 0.5)), Value((y_71514 * 0.62)), Value(x_71513), Value(y_71514), Value(0.015), Value(0.006)}; call(G.stick2_2394, undefined, t154948, uint32_t(6)); })}; invoke(t154945, NM(2), SITE(104639), t154946, uint32_t(2)); }); });
{ double e_71515 = 0.0;
for (; (e_71515 < 2.0); (e_71515 = (e_71515 + 1.0))) {
(void)({ const Value t154950 = L3_71506; ({ const Value t154951[] = {({ const Value t154952[] = {Value(({ double t154954 = ({ double t154953 = (num(s2_71504) * 5.0); (t154953 + (i_71510 * 3.0)); }); (t154954 + e_71515); })), Value((x_71513 + (0.16 * (num(f11519(({ double t154955 = (20.0 + (i_71510 * 2.0)); (t154955 + e_71515); }), s2_71504)) - 0.5)))), Value(((y_71514 + 0.06) + (0.12 * (num(f11519(({ double t154956 = (40.0 + (i_71510 * 2.0)); (t154956 + e_71515); }), s2_71504)) - 0.3)))), Value((0.2 + (0.07 * num(f11519((60.0 + i_71510), s2_71504))))), Value((0.1 + (0.05 * num(f11519((70.0 + i_71510), s2_71504))))), Value(11.0), Value(0.22)}; call(G.lobe_2395, undefined, t154952, uint32_t(7)); })}; invoke(t154950, NM(2), SITE(104640), t154951, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t154957[] = {({ const Value t154958[] = {L3_71506, W9_71507}; call(G.many2_2393, undefined, t154958, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154957, uint32_t(2)); });
}
// function 73659
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71650 = c[0]; 
return ({ const Value t155126[] = {add(s2_71650, Value(80.0)), made(SHAPE(1775), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2401, undefined, t155126, uint32_t(2)); });
}
// function 74506
Value w11685(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72218 = c.fn->held_()[0]; const Value q2_72219 = c.fn->held_()[1]; const Value T5_72220 = c.fn->held_()[2];   
{ double j_72225 = 0.0;
for (; (j_72225 < 2.0); (j_72225 = (j_72225 + 1.0))) {
(void)({ const Value t156505 = K_72218; ({ const Value t156506[] = {Value(({ double t156507 = (num(get(q2_72219, NM(78), SITE(105497))) - 1.5); (t156507 + (j_72225 * 3.0)); })), get(q2_72219, NM(139), SITE(105498)), ({ Obj* t156508 = object(3); copyInto(t156508, ({ const Value t156509 = K_72218; ({ const Value t156510[] = {({ Value t156511 = get(q2_72219, NM(141), SITE(105499)); add(t156511, Value(j_72225)); })}; invoke(t156509, NM(379), SITE(105500), t156510, uint32_t(1)); }); })); t156508->put(NM(144), TX(1197)); t156508->put(NM(145), Value((truthy(j_72225) ? (-1.0) : 1.0))); Value{t156508}; })}; invoke(t156505, NM(157), SITE(105501), t156506, uint32_t(3)); }); });
} }
(void)({ const Value t156512[] = {K_72218, q2_72219, made(SHAPE(1801), {({ Value t156515 = listed({TX(2038), TX(2131), TX(1614)}); element(t156515, double(i32((num(({ const Value t156513 = T5_72220; ({ const Value t156514[] = {Value(3.0)}; invoke(t156513, NM(158), SITE(105502), t156514, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_72219, NM(78), SITE(105503)), Value(6.0)), Value(4.8), TX(8129)})}; call(G.van_2450, undefined, t156512, uint32_t(3)); });
return undefined;
}
// windpump 74820
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_72420 = c[0]; Value i_72421 = c[1]; Value T5_72422 = c[2]; 
if (!truthy(({ const Value t157058[] = {K_72420, i_72421, Value((-16.0)), Value(16.0)}; call(G.wide2_2457, undefined, t157058, uint32_t(4)); }))) {
return undefined;
}
Value P15_72423 = ({ const Value t157059[] = {K_72420, i_72421, T5_72422}; call(G.at6_2456, undefined, t157059, uint32_t(3)); });
(void)({ const Value t157060[] = {K_72420, P15_72423, get(T5_72422, NM(270), SITE(105890)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t157061 = T5_72422; ({ const Value t157062[] = {Value(1.0)}; invoke(t157061, NM(158), SITE(105891), t157062, uint32_t(1)); }); })))))}; call(G.pumpWheel_2459, undefined, t157060, uint32_t(5)); });
(void)({ const Value t157063[] = {K_72420, P15_72423, get(T5_72422, NM(270), SITE(105892)), Value(2.4), Value(7.0)}; call(G.dam_2460, undefined, t157063, uint32_t(5)); });
(void)({ const Value t157064 = P15_72423; ({ const Value t157065[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T5_72422, NM(49), SITE(105893)), Value(1.4)}; invoke(t157064, NM(276), SITE(105894), t157065, uint32_t(3)); }); });
(void)({ const Value t157066 = P15_72423; ({ const Value t157067[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t157068 = T5_72422; ({ const Value t157069[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t157068, NM(270), SITE(105895), t157069, uint32_t(1)); }); })}; invoke(t157066, NM(113), SITE(105896), t157067, uint32_t(5)); }); });
Value k_72424 = (equal(get(get(K_72420, NM(151), SITE(105897)), NM(404), SITE(105898)), TX(8137)) ? TX(1564) : TX(1488));
(void)({ const Value t157070[] = {K_72420, ({ const Value t157071[] = {K_72420, get(i_72421, NM(137), SITE(105899)), Value((-2.0))}; call(G.day10_2419, undefined, t157071, uint32_t(3)); }), Value(function(w11725, "", 0, {K_72420, k_72424, i_72421}, 2))}; call(G.show_2421, undefined, t157070, uint32_t(3)); });
(void)({ Value t157072 = add(get(i_72421, NM(78), SITE(105900)), Value(12.0)); Value t157073 = get(i_72421, NM(139), SITE(105901)); Value t157074 = get(i_72421, NM(137), SITE(105902)); f2757(K_72420, TX(2112), t157072, t157073, Value(5.0), t157074, get(T5_72422, NM(270), SITE(105903)), undefined, undefined); });
return undefined;
}
// q2 75220
Value f11760(double n3_72668, Value i_72657, Box* e_72660) { Globals& G = *now_; 
return ({ const Value t157926[] = {get(i_72657, NM(137), SITE(106503)), Value((870.0 + n3_72668)), e_72660->v}; call(G.hash_260, undefined, t157926, uint32_t(3)); });
}
// shipwreck 75292
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_72715 = c[0]; Value i_72716 = c[1]; Value T03_72717 = c[2]; 
if (!truthy(({ const Value t158081[] = {K_72715, i_72716, Value((-46.0)), Value(46.0)}; call(G.wide2_2457, undefined, t158081, uint32_t(4)); }))) {
return undefined;
}
Value T5_72718 = ({ const Value t158082[] = {K_72715, i_72716, T03_72717, Value(12.0)}; call(G.shoreline_2468, undefined, t158082, uint32_t(4)); }); Value y_72719 = ({ Value t158085 = ({ const Value t158083 = K_72715; ({ const Value t158084[] = {Value((-0.4)), get(T5_72718, NM(139), SITE(106590))}; invoke(t158083, NM(324), SITE(106591), t158084, uint32_t(2)); }); }); add(t158085, Value((0.6 * std::sin(num(get(K_72715, NM(154), SITE(106592))))))); }); Value P15_72720 = ({ const Value t158086[] = {K_72715, get(T5_72718, NM(114), SITE(106593)), y_72719, get(T5_72718, NM(265), SITE(106594)), get(T5_72718, NM(49), SITE(106595))}; call(G.pen4_2165, undefined, t158086, uint32_t(5)); }); Value rust2_72721 = ({ const Value t158087 = T5_72718; ({ const Value t158088[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t158087, NM(270), SITE(106596), t158088, uint32_t(1)); }); }); Value dark5_72722 = ({ const Value t158089 = T5_72718; ({ const Value t158090[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t158089, NM(270), SITE(106597), t158090, uint32_t(1)); }); });
(void)({ const Value t158091 = P15_72720; ({ const Value t158092[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_72721}; invoke(t158091, NM(275), SITE(106598), t158092, uint32_t(2)); }); });
(void)({ const Value t158093 = P15_72720; ({ const Value t158094[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t158095 = T5_72718; ({ const Value t158096[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t158095, NM(270), SITE(106599), t158096, uint32_t(1)); }); })}; invoke(t158093, NM(275), SITE(106600), t158094, uint32_t(2)); }); });
(void)({ const Value t158097 = P15_72720; ({ const Value t158098[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T5_72718, NM(49), SITE(106601)), Value(1.0)}; invoke(t158097, NM(276), SITE(106602), t158098, uint32_t(3)); }); });
(void)({ const Value t158099 = P15_72720; ({ const Value t158100[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_72721}; invoke(t158099, NM(275), SITE(106603), t158100, uint32_t(2)); }); });
(void)({ const Value t158101 = P15_72720; ({ const Value t158102[] = {({ const Value t158103 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t158104[] = {Value(function(w11768, "", 1, {}, 2))}; invoke(t158103, NM(16), SITE(106604), t158104, uint32_t(1)); }); }), dark5_72722, Value(Jmax(1.0, (0.5 * num(get(P15_72720, NM(265), SITE(106605))))))}; invoke(t158101, NM(276), SITE(106606), t158102, uint32_t(3)); }); });
for (Walk t158105(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t158105.next();) { const Value t158106 = listOf(t158105.now()); Value a2_72724 = element(t158106, 0.0); Value b_72725 = element(t158106, 1.0); Value w_72726 = element(t158106, 2.0); Value h4_72727 = element(t158106, 3.0);
(void)({ const Value t158107 = P15_72720; ({ const Value t158108[] = {listed({listed({a2_72724, b_72725}), listed({add(a2_72724, Value(0.8)), add(b_72725, h4_72727)}), listed({add(a2_72724, w_72726), add(b_72725, Value((num(h4_72727) * 0.8)))}), listed({add(a2_72724, Value((num(w_72726) * 0.9))), Value((num(b_72725) - 0.4))})}), dark5_72722, Value(false)}; invoke(t158107, NM(275), SITE(106607), t158108, uint32_t(3)); }); });
}
{ double e_72728 = 0.0;
for (; (e_72728 < 8.0); (e_72728 = (e_72728 + 1.0))) {
{
const Value t158111 = listOf(({ Value t158110 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t158110, e_72728); })); Value a2_72729 = element(t158111, 0.0); Value b_72730 = element(t158111, 1.0);
(void)({ const Value t158112 = P15_72720; ({ const Value t158113[] = {a2_72729, add(b_72730, Value(0.35)), Value(0.32), ({ const Value t158114 = T5_72718; ({ const Value t158115[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t158114, NM(270), SITE(106608), t158115, uint32_t(1)); }); })}; invoke(t158112, NM(262), SITE(106609), t158113, uint32_t(4)); }); });
}
} }
(void)({ Value t158119 = get(K_72715, NM(160), SITE(106613)); ({ const Value t158118 = ({ const Value t158116 = K_72715; ({ const Value t158117[] = {G.WHITE11_2424, Value((0.55 * (0.35 + (0.65 * num(get(get(K_72715, NM(192), SITE(106610)), NM(293), SITE(106611)))))))}; invoke(t158116, NM(263), SITE(106612), t158117, uint32_t(2)); }); }); set(t158119, NM(179), t158118, SITE(106614)); t158118; }); });
(void)({ Value t158121 = get(K_72715, NM(160), SITE(106616)); ({ const double t158120 = Jmax(1.4, (0.5 * num(get(T5_72718, NM(265), SITE(106615))))); set(t158121, NM(183), Value(t158120), SITE(106617)); t158120; }); });
(void)({ const Value t158122 = get(K_72715, NM(160), SITE(106618)); invoke(t158122, NM(180), SITE(106619), nullptr, uint32_t(0)); });
{ double e_72731 = 0.0;
for (; (e_72731 <= 16.0); (e_72731 = (e_72731 + 1.0))) {
{
double a2_72732 = ((-38.0) + (e_72731 * 4.6));
(void)({ const Value t158124 = get(K_72715, NM(160), SITE(106620)); ({ const Value t158125[] = {({ const Value t158126 = P15_72720; ({ const Value t158127[] = {Value(a2_72732)}; invoke(t158126, NM(114), SITE(106621), t158127, uint32_t(1)); }); }), ({ const Value t158128 = P15_72720; ({ const Value t158129[] = {Value((0.5 + (0.7 * std::sin(({ double t158130 = (num(get(K_72715, NM(154), SITE(106622))) * 1.2); (t158130 + (e_72731 * 1.4)); })))))}; invoke(t158128, NM(271), SITE(106623), t158129, uint32_t(1)); }); })}; invoke(t158124, NM(186), SITE(106624), t158125, uint32_t(2)); }); });
}
} }
(void)({ const Value t158131 = get(K_72715, NM(160), SITE(106625)); invoke(t158131, NM(184), SITE(106626), nullptr, uint32_t(0)); });
return undefined;
}
// function 75863
Value w11805(const Call& c) { (void)c;   const Value X_72881 = c.fn->held_()[0]; const Value z_72882 = c.fn->held_()[1]; const Value o_72883 = c.fn->held_()[2];  Value K2_72884 = c[0]; 
return f11803(K2_72884, X_72881, z_72882, Value(function(w11806, "", 0, {K2_72884, X_72881, z_72882, o_72883}, 2)));
}
// function 76163
Value w11846(const Call& c) { (void)c;   const Value K_72999 = c.fn->held_()[0]; const Value S37_72996 = c.fn->held_()[1];   
(void)({ const Value t158909 = K_72999; ({ const Value t158910[] = {add(get(S37_72996, NM(114), SITE(107113)), Value(0.1)), add(get(S37_72996, NM(139), SITE(107114)), Value(0.5)), ({ Obj* t158911 = object(3); copyInto(t158911, ({ const Value t158912 = K_72999; ({ const Value t158913[] = {Value(double(i32(num(get(S37_72996, NM(141), SITE(107115)))) & i32(1023.0)))}; invoke(t158912, NM(379), SITE(107116), t158913, uint32_t(1)); }); })); t158911->put(NM(8), Value(0.0)); t158911->put(NM(145), Value(1.0)); Value{t158911}; })}; invoke(t158909, NM(157), SITE(107117), t158910, uint32_t(3)); }); });
(void)({ const Value t158914 = K_72999; ({ const Value t158915[] = {add(get(S37_72996, NM(114), SITE(107118)), Value(1.9)), Value((num(get(S37_72996, NM(139), SITE(107119))) - 0.6)), ({ Obj* t158916 = object(3); copyInto(t158916, ({ const Value t158917 = K_72999; ({ const Value t158918[] = {Value(double(i32(num(add(get(S37_72996, NM(141), SITE(107120)), Value(5.0)))) & i32(1023.0)))}; invoke(t158917, NM(379), SITE(107121), t158918, uint32_t(1)); }); })); t158916->put(NM(144), TX(68)); t158916->put(NM(145), Value((-1.0))); Value{t158916}; })}; invoke(t158914, NM(157), SITE(107122), t158915, uint32_t(3)); }); });
return undefined;
}
// taro 76789
Value w11925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73358 = c[0]; 
Value m3_73359 = Value(array()); double n3_73360 = 5.0;
{ double i_73361 = 0.0;
for (; (i_73361 < n3_73360); (i_73361 = (i_73361 + 1.0))) {
{
double u_73362 = (((i_73361 / (n3_73360 - 1.0)) * 2.0) - 1.0); double y_73363 = (0.5 + ((0.42 * num(({ const Value t159731[] = {s2_73358, Value(i_73361)}; call(G.hash_260, undefined, t159731, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_73362))))); double x_73364 = (u_73362 * 0.52); double d_73365 = ((u_73362 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t159732 = m3_73359; ({ const Value t159733[] = {({ const Value t159734[] = {Value(0.0), Value(0.0), Value((x_73364 * 0.9)), Value(y_73363), Value(0.014), Value(0.01)}; call(G.stick3_2524, undefined, t159734, uint32_t(6)); })}; invoke(t159732, NM(2), SITE(107545), t159733, uint32_t(1)); }); });
(void)({ const Value t159735 = m3_73359; ({ const Value t159736[] = {listed({listed({Value((x_73364 - (0.02 * d_73365))), Value((y_73363 + 0.1))}), listed({Value((x_73364 + (0.13 * d_73365))), Value((y_73363 + 0.11))}), listed({Value((x_73364 + (0.27 * d_73365))), Value((y_73363 - 0.04))}), listed({Value((x_73364 + (0.33 * d_73365))), Value((y_73363 - 0.24))}), listed({Value((x_73364 + (0.16 * d_73365))), Value((y_73363 - 0.14))}), listed({Value((x_73364 - (0.02 * d_73365))), Value((y_73363 - 0.1))}), listed({Value((x_73364 + (0.01 * d_73365))), Value(y_73363)})})}; invoke(t159735, NM(2), SITE(107546), t159736, uint32_t(1)); }); });
}
} }
return ({ const Value t159737[] = {m3_73359}; call(G.many3_2523, undefined, t159737, uint32_t(1)); });
}
// shopAt 77452
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value K_73445 = c[0]; Value X_73446 = c[1]; Value i_73447 = c[2]; 
return ({ const Value t159903[] = {({ const Value t159905 = ({ const Value t159904[] = {get(K_73445, NM(150), SITE(107617)), X_73446, TX(2057)}; call(G.wordAt_343, undefined, t159904, uint32_t(3)); }); truthy(t159905) ? t159905 : listed({TX(8175)}); }), i_73447}; call(G.pickOf_345, undefined, t159903, uint32_t(2)); });
}
// function 81668
Value w12238(const Call& c) { (void)c;     Value a2_75711 = c[0]; 
return listed({listed({a2_75711, Value(0.0)}), listed({a2_75711, Value(1.1)})});
}
// function 82236
Value w12299(const Call& c) { (void)c;   const Value c2_76123 = c.fn->held_()[0]; const Value T5_76118 = c.fn->held_()[1]; const Value K_76116 = c.fn->held_()[2]; const Value q2_76117 = c.fn->held_()[3];  const Value t167692 = listOf(c[0]); Value a2_76129 = element(t167692, 0.0); Value b_76130 = element(t167692, 1.0); Value k_76131 = element(t167692, 2.0); Value j_76132 = c[1]; 
(void)({ const Value t167693 = c2_76123; invoke(t167693, NM(35), SITE(112488), nullptr, uint32_t(0)); });
(void)({ const Value t167694 = c2_76123; ({ const Value t167695[] = {Value(0.0), Value(({ double t167696 = (-num(b_76130)); (t167696 * num(get(T5_76118, NM(265), SITE(112489)))); }))}; invoke(t167694, NM(201), SITE(112490), t167695, uint32_t(2)); }); });
(void)f12298(a2_76129, b_76130, k_76131, j_76132, K_76116, q2_76117);
(void)({ const Value t167697 = c2_76123; invoke(t167697, NM(40), SITE(112491), nullptr, uint32_t(0)); });
return undefined;
}
// season 83653
Value w12380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_76408 = c[0]; Value d_76409 = c[1]; 
double k_76410 = Jround(num(d_76409));
if (equal(({ Value t168159; t168159 = ({ const Value t168160 = get(self, NM(3110), SITE(112743)); if (t168160.none()) goto L168158; get(t168160, NM(164), SITE(112744)); }); L168158: t168159; }), Value(k_76410))) {
return get(get(self, NM(3110), SITE(112745)), NM(204), SITE(112746));
}
Value g_76411 = ({ const Value t168161[] = {d_76409}; call(G.green2_2661, undefined, t168161, uint32_t(1)); }); Value l_76412 = ({ Obj* t168162 = object(1); copyInto(t168162, leaf4_76408); Value{t168162}; });
(void)f12381(TX(8269), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(8135), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_76412, g_76411);
(void)f12381(TX(82), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_76412, g_76411);
(void)f12381(TX(2112), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_76412, g_76411);
(void)f12381(TX(2051), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_76412, g_76411);
(void)f12381(TX(8272), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_76412, g_76411);
(void)f12381(TX(8110), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(8274), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_76412, g_76411);
(void)f12381(TX(8268), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_76412, g_76411);
(void)f12381(TX(8273), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(8271), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(1893), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(97), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_76412, g_76411);
if (truthy(get(l_76412, NM(941), SITE(112747)))) {
(void)({ const Value t168164 = ({ const Value t168163[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_76411}; call(G.rgb6_2662, undefined, t168163, uint32_t(3)); }); set(l_76412, NM(941), t168164, SITE(112748)); t168164; });
}
if (truthy(({ const Value t168166 = ({ const Value t168165 = get(l_76412, NM(3111), SITE(112749)); !truthy(t168165) ? t168165 : Value(less(d_76409, Value(268.0), 1)); }); !truthy(t168166) ? t168166 : Value(less(d_76409, Value(322.0), 0)); }))) {
(void)({ const Value t168168 = ({ const Value t168167[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_76412, NM(3111), SITE(112750)), Value(((std::fabs((num(d_76409) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2662, undefined, t168167, uint32_t(3)); }); set(l_76412, NM(3111), t168168, SITE(112751)); t168168; });
}
(void)({ const Value t168169 = made(SHAPE(811), {Value(k_76410), l_76412}); set(self, NM(3110), t168169, SITE(112752)); t168169; });
return l_76412;
}
// cart 83736
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76434 = c[0]; Value x_76435 = c[1]; Value w_76436 = c[2]; Value q2_76437 = c[3]; 
const Value t168226 = S37_76434; needObject(t168226); Value P15_76438 = get(t168226, NM(794), SITE(112787)); Value mat5_76439 = get(t168226, NM(270), SITE(112788));
(void)({ const Value t168227 = P15_76438; ({ const Value t168228[] = {Value((num(x_76435) - (num(w_76436) / 2.0))), Value(0.5), w_76436, Value(0.62), ({ const Value t168229[] = {q2_76437}; call(mat5_76439, undefined, t168229, uint32_t(1)); })}; invoke(t168227, NM(113), SITE(112789), t168228, uint32_t(5)); }); });
if (truthy(get(S37_76434, NM(34), SITE(112790)))) {
(void)({ const Value t168230 = P15_76438; ({ const Value t168231[] = {listed({listed({listed({Value((num(x_76435) - (num(w_76436) / 2.0))), Value(0.8)}), listed({add(x_76435, Value((num(w_76436) / 2.0))), Value(0.8)})})}), ({ const Value t168232[] = {S37_76434, Value(0.2)}; call(G.K__2483, undefined, t168232, uint32_t(2)); }), Value(0.8)}; invoke(t168230, NM(276), SITE(112791), t168231, uint32_t(3)); }); });
}
for (Walk t168233(listed({Value((-0.32)), Value(0.32)})); t168233.next();) { Value a2_76440 = t168233.now();
{
(void)({ const Value t168234 = P15_76438; ({ const Value t168235[] = {add(x_76435, Value((num(a2_76440) * num(w_76436)))), Value(0.3), Value(0.3), get(S37_76434, NM(269), SITE(112792)), Value(false)}; invoke(t168234, NM(262), SITE(112793), t168235, uint32_t(5)); }); });
(void)({ const Value t168236 = P15_76438; ({ const Value t168237[] = {add(x_76435, Value((num(a2_76440) * num(w_76436)))), Value(0.3), Value(0.2), ({ const Value t168238[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_76439, undefined, t168238, uint32_t(1)); }), Value(false)}; invoke(t168236, NM(262), SITE(112794), t168237, uint32_t(5)); }); });
}
}
(void)({ const Value t168239 = P15_76438; ({ const Value t168240[] = {listed({listed({listed({add(x_76435, Value((num(w_76436) / 2.0))), Value(1.0)}), listed({add(add(x_76435, Value((num(w_76436) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_76434, NM(269), SITE(112795)), Value(1.4)}; invoke(t168239, NM(276), SITE(112796), t168240, uint32_t(3)); }); });
return undefined;
}
// function 84046
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76568 = c.fn->held_()[0]; const Value sd_76570 = c.fn->held_()[1];  Value i_76576 = c[0]; Value X_76577 = c[1]; Value m3_76578 = c[2]; 
if ((!truthy(({ const Value t168652[] = {K_76568, X_76577, Value(40.0)}; call(G.isTown_2702, undefined, t168652, uint32_t(3)); })) || !truthy(({ const Value t168653[] = {K_76568, add(X_76577, Value(2.6)), Value(2.4)}; call(G.room3_2705, undefined, t168653, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t168664 = ({ const Value t168654[] = {K_76568, ({ const Value t168655 = K_76568; ({ const Value t168656[] = {X_76577, Value(60.0)}; invoke(t168655, NM(323), SITE(113047), t168656, uint32_t(2)); }); }), add(({ const Value t168657 = K_76568; ({ const Value t168658[] = {({ const Value t168659 = get(K_76568, NM(150), SITE(113048)); ({ const Value t168660[] = {add(X_76577, Value(2.6))}; invoke(t168659, NM(42), SITE(113049), t168660, uint32_t(1)); }); }), Value(60.0)}; invoke(t168657, NM(324), SITE(113050), t168658, uint32_t(2)); }); }), Value(2.0)), m3_76578, ({ const Value t168661 = K_76568; ({ const Value t168662[] = {get(K_76568, NM(49), SITE(113051)), Value(0.7)}; invoke(t168661, NM(263), SITE(113052), t168662, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t168654, uint32_t(5)); }); Value t168665 = Value(function(w12437, "", 1, {sd_76570, i_76576}, 2)); f2927(K_76568, t168664, t168665, ({ const Value t168663[] = {K_76568}; call(G.near6_2510, undefined, t168663, uint32_t(1)); }), i_76576, 5.2, X_76577); });
return undefined;
}
// wood 84212
Value w12463(const Call& c) { Globals& G = *now_; (void)c;     Value X_76700 = c[0]; Value z_76701 = c[1]; Value base10_76702 = c[2]; Value k_76703 = c[3]; Value sd_76704 = c[4]; 
Value n3_76705 = ({ const Value t168976[] = {sd_76704, k_76703, X_76700, Value(((num(z_76701) * 0.42) + 200.0)), Value(((num(z_76701) * 0.15) + 60.0)), Value(((num(z_76701) * 0.05) + 20.0))}; call(G.N3_2726, undefined, t168976, uint32_t(6)); }); double off3_76706 = Jmax(0.0, (num(z_76701) - 40.0)); Value r_76707 = ({ const Value t168977[] = {sd_76704, add(k_76703, Value(100.0)), X_76700, Value(((num(z_76701) * 0.3) + 260.0))}; call(G.ridge5_2727, undefined, t168977, uint32_t(4)); });
return add(base10_76702, Value((less(z_76701, Value(60.0), 0) ? 0.0 : ({ double t168981 = ((Jmin(off3_76706, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_76705)))); (t168981 + ({ double t168980 = ((Jmin(num(z_76701), 9000.0) * 0.034) * num(({ const Value t168978[] = {z_76701, Value(90.0), Value(900.0)}; call(G.ease_259, undefined, t168978, uint32_t(3)); }))); (t168980 * ({ double t168979 = (0.2 + ((0.9 * num(r_76707)) * num(r_76707))); (t168979 + (0.7 * num(n3_76705))); })); })); }))));
}
// function 85267
Value w12542(const Call& c) { (void)c;     Value c2_76946 = c[0]; Value a2_76947 = c[1]; Value b_76948 = c[2]; Value y_76949 = c[3]; 
(void)({ const Value t169334 = c2_76946; ({ const Value t169335[] = {Value((num(a2_76947) - 0.3)), add(y_76949, Value(0.14))}; invoke(t169334, NM(187), SITE(113377), t169335, uint32_t(2)); }); });
(void)({ const Value t169336 = c2_76946; ({ const Value t169337[] = {Value((num(add(a2_76947, b_76948)) / 2.0)), add(y_76949, Value(0.3)), add(b_76948, Value(0.5)), add(y_76949, Value(0.22))}; invoke(t169336, NM(243), SITE(113378), t169337, uint32_t(4)); }); });
(void)({ const Value t169338 = c2_76946; ({ const Value t169339[] = {Value((num(add(a2_76947, b_76948)) / 2.0)), add(y_76949, Value(0.1)), Value((num(a2_76947) - 0.3)), add(y_76949, Value(0.14))}; invoke(t169338, NM(243), SITE(113379), t169339, uint32_t(4)); }); });
return Value(true);
}
// reeflight 85997
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_77263 = c[0]; Value i_77264 = c[1]; Value T5_77265 = c[2]; 
Value P15_77266 = ({ const Value t170214[] = {K_77263, i_77264, T5_77265}; call(G.float_2760, undefined, t170214, uint32_t(3)); }); Value q2_77267 = ({ const Value t170215 = T5_77265; ({ const Value t170216[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t170215, NM(270), SITE(113896), t170216, uint32_t(1)); }); }); const Value t170217 = K_77263; needObject(t170217); Value L3_77268 = get(t170217, NM(192), SITE(113897)); Value time_77269 = get(t170217, NM(154), SITE(113898));
(void)({ const Value t170218 = P15_77266; ({ const Value t170219[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_77267, Value(1.1)}; invoke(t170218, NM(276), SITE(113899), t170219, uint32_t(3)); }); });
(void)({ const Value t170220 = P15_77266; ({ const Value t170221[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t170222 = T5_77265; ({ const Value t170223[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t170222, NM(270), SITE(113900), t170223, uint32_t(1)); }); })}; invoke(t170220, NM(113), SITE(113901), t170221, uint32_t(5)); }); });
(void)({ const Value t170224 = P15_77266; ({ const Value t170225[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t170226 = K_77263; ({ const Value t170227[] = {({ const Value t170228 = K_77263; ({ const Value t170229[] = {({ const Value t170230 = L3_77268; ({ const Value t170231[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t170230, NM(297), SITE(113902), t170231, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_77268, NM(224), SITE(113903)))))}; invoke(t170228, NM(264), SITE(113904), t170229, uint32_t(3)); }); })}; invoke(t170226, NM(263), SITE(113905), t170227, uint32_t(1)); }); })}; invoke(t170224, NM(113), SITE(113906), t170225, uint32_t(5)); }); });
(void)({ const Value t170232 = P15_77266; ({ const Value t170233[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_77267}; invoke(t170232, NM(275), SITE(113907), t170233, uint32_t(2)); }); });
double a2_77270 = Jpow(Jmax(0.0, std::sin(num(({ double t170234 = (num(time_77269) * 0.9); add(Value(t170234), get(i_77264, NM(137), SITE(113908))); })))), 10.0);
(void)({ const Value t170235[] = {K_77263, ({ const Value t170236 = P15_77266; ({ const Value t170237[] = {Value(0.0)}; invoke(t170236, NM(114), SITE(113909), t170237, uint32_t(1)); }); }), ({ const Value t170238 = P15_77266; ({ const Value t170239[] = {Value(30.0)}; invoke(t170238, NM(271), SITE(113910), t170239, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_77270))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_77270)) * num(get(L3_77268, NM(224), SITE(113911)))))}; call(G.glow3_2514, undefined, t170235, uint32_t(6)); });
return undefined;
}
// spiraltower 86144
Value w12593(const Call& c) { Globals& G = *now_; (void)c;     Value K_77353 = c[0]; Value i_77354 = c[1]; Value T5_77355 = c[2]; 
Value P15_77356 = ({ const Value t170629[] = {K_77353, i_77354, T5_77355}; call(G.begin_2758, undefined, t170629, uint32_t(3)); }); Value q2_77357 = ({ const Value t170630 = T5_77355; ({ const Value t170631[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t170630, NM(270), SITE(114129), t170631, uint32_t(1)); }); });
(void)({ const Value t170632 = P15_77356; ({ const Value t170633[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_77357, Value(Jmax(1.6, (0.9 * num(get(P15_77356, NM(265), SITE(114130))))))}; invoke(t170632, NM(276), SITE(114131), t170633, uint32_t(3)); }); });
(void)({ const Value t170634 = P15_77356; ({ const Value t170635[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_77357, Value(Jmax(1.1, (0.7 * num(get(P15_77356, NM(265), SITE(114132))))))}; invoke(t170634, NM(276), SITE(114133), t170635, uint32_t(3)); }); });
(void)({ const Value t170636 = P15_77356; ({ const Value t170637[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_77357}; invoke(t170636, NM(113), SITE(114134), t170637, uint32_t(5)); }); });
(void)({ const Value t170638 = P15_77356; ({ const Value t170639[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_77357}; invoke(t170638, NM(113), SITE(114135), t170639, uint32_t(5)); }); });
(void)({ const Value t170640 = P15_77356; ({ const Value t170641[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_77357}; invoke(t170640, NM(113), SITE(114136), t170641, uint32_t(5)); }); });
(void)({ const Value t170642 = P15_77356; ({ const Value t170643[] = {({ const Value t170644 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t170645[] = {Value(function(w12594, "", 1, {}, 2))}; invoke(t170644, NM(16), SITE(114137), t170645, uint32_t(1)); }); })}; invoke(t170642, NM(276), SITE(114138), t170643, uint32_t(1)); }); });
return undefined;
}
// icecream 86681
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value K_77724 = c[0]; Value q2_77725 = c[1]; Value T5_77726 = c[2]; 
(void)({ const Value t171814[] = {K_77724, made(SHAPE(1320), {TX(1039), get(q2_77725, NM(78), SITE(114847)), Value(1.0), Value(0.0), Value(5.4), TX(8472), Value(0.0), Value(1.0)}), Value((num(get(q2_77725, NM(139), SITE(114848))) - 1.2)), (less(get(q2_77725, NM(139), SITE(114851)), Value(52.0), 0) ? get(get(K_77724, NM(150), SITE(114849)), NM(42), SITE(114850)) : Value(function(w12635, "", 1, {K_77724, q2_77725}, 2)))}; call(G.park_2762, undefined, t171814, uint32_t(4)); });
double n3_77727 = (2.0 + double(i32((num(({ const Value t171815 = T5_77726; ({ const Value t171816[] = {Value(1.0)}; invoke(t171815, NM(158), SITE(114852), t171816, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77729 = 0.0;
for (; (j_77729 < n3_77727); (j_77729 = (j_77729 + 1.0))) {
(void)({ const Value t171818 = K_77724; ({ const Value t171819[] = {Value(({ double t171820 = (num(get(q2_77725, NM(78), SITE(114853))) - 1.6); (t171820 - (j_77729 * 0.9)); })), add(get(q2_77725, NM(139), SITE(114854)), Value(0.8)), ({ Obj* t171821 = object(3); copyInto(t171821, ({ const Value t171822 = K_77724; ({ const Value t171823[] = {({ Value t171824 = get(q2_77725, NM(141), SITE(114855)); add(t171824, Value((j_77729 * 3.0))); })}; invoke(t171822, NM(379), SITE(114856), t171823, uint32_t(1)); }); })); t171821->put(NM(164), Value((truthy(double(i32(j_77729) & i32(1.0))) ? 0.68 : 1.0))); t171821->put(NM(145), Value(1.0)); Value{t171821}; })}; invoke(t171818, NM(157), SITE(114857), t171819, uint32_t(3)); }); });
} }
if (less(get(get(K_77724, NM(192), SITE(114858)), NM(224), SITE(114859)), Value(0.02), 1)) {
{
Value P15_77730 = ({ const Value t171825[] = {K_77724, T5_77726}; call(G.small6_2759, undefined, t171825, uint32_t(2)); });
(void)({ const Value t171826[] = {K_77724, P15_77730, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2508, NM(957), SITE(114860)), Value(1.2)}; call(G.tube4_2515, undefined, t171826, uint32_t(5)); });
}
}
return undefined;
}
// cabrio 86742
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K_77779 = c[0]; Value q2_77780 = c[1]; Value T5_77781 = c[2]; 
Value old3_77782 = ({ const Value t171954 = T5_77781; ({ const Value t171955[] = {Value(1.0)}; invoke(t171954, NM(158), SITE(114955), t171955, uint32_t(1)); }); });
(void)({ const Value t171956[] = {K_77779, made(SHAPE(462), {(less(old3_77782, Value(0.4), 0) ? TX(239) : Value((less(old3_77782, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_77780, NM(78), SITE(114956)), Value(1.0), Value(0.0), Value(5.0), ({ Value t171957 = G.COATS4_2763; element(t171957, double(i32(num(get(q2_77780, NM(141), SITE(114957)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77780, NM(139), SITE(114958))) - 0.6)), (less(get(q2_77780, NM(139), SITE(114961)), Value(52.0), 0) ? get(get(K_77779, NM(150), SITE(114959)), NM(42), SITE(114960)) : Value(function(w12644, "", 1, {K_77779, q2_77780}, 2)))}; call(G.park_2762, undefined, t171956, uint32_t(4)); });
if (less(({ const Value t171958 = T5_77781; ({ const Value t171959[] = {Value(2.0)}; invoke(t171958, NM(158), SITE(114962), t171959, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t171960 = K_77779; ({ const Value t171961[] = {Value((num(get(q2_77780, NM(78), SITE(114963))) - 3.0)), get(q2_77780, NM(139), SITE(114964)), ({ Obj* t171962 = object(3); copyInto(t171962, ({ const Value t171963 = K_77779; ({ const Value t171964[] = {get(q2_77780, NM(141), SITE(114965))}; invoke(t171963, NM(379), SITE(114966), t171964, uint32_t(1)); }); })); t171962->put(NM(58), TX(950)); t171962->put(NM(145), Value(1.0)); Value{t171962}; })}; invoke(t171960, NM(157), SITE(114967), t171961, uint32_t(3)); }); });
}
return undefined;
}
// bridgefishers 86755
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_77790 = c[0]; Value q2_77791 = c[1]; Value T5_77792 = c[2]; 
{ double j_77793 = 0.0;
for (; (j_77793 < 3.0); (j_77793 = (j_77793 + 1.0))) {
{
double a2_77794 = ((-3.0) + (j_77793 * 3.0)); Value P15_77795 = ({ const Value t171977[] = {K_77790, T5_77792}; call(G.small6_2759, undefined, t171977, uint32_t(2)); });
(void)({ const Value t171978 = K_77790; ({ const Value t171979[] = {add(get(q2_77791, NM(78), SITE(114975)), Value(a2_77794)), get(q2_77791, NM(139), SITE(114976)), ({ Obj* t171980 = object(4); copyInto(t171980, ({ const Value t171981 = K_77790; ({ const Value t171982[] = {({ Value t171983 = get(q2_77791, NM(141), SITE(114977)); add(t171983, Value(j_77793)); })}; invoke(t171981, NM(379), SITE(114978), t171982, uint32_t(1)); }); })); t171980->put(NM(104), Value((truthy(double(i32(j_77793) & i32(1.0))) ? 2.0 : 1.0))); t171980->put(NM(105), TX(8152)); t171980->put(NM(144), ((j_77793 == 1.0) ? TX(1197) : TX(70))); Value{t171980}; })}; invoke(t171978, NM(157), SITE(114979), t171979, uint32_t(3)); }); });
double Y_77796 = ((j_77793 == 1.0) ? (-0.4) : 0.0); Value tip2_77797 = listed({({ const Value t171984 = P15_77795; ({ const Value t171985[] = {Value((a2_77794 + 1.5))}; invoke(t171984, NM(114), SITE(114980), t171985, uint32_t(1)); }); }), ({ const Value t171986 = P15_77795; ({ const Value t171987[] = {Value((2.9 + Y_77796))}; invoke(t171986, NM(271), SITE(114981), t171987, uint32_t(1)); }); })}); Value far7_77798 = listed({({ const Value t171988 = K_77790; ({ const Value t171989[] = {add(add(get(q2_77791, NM(78), SITE(114982)), Value(a2_77794)), Value(3.4)), Value(104.0)}; invoke(t171988, NM(323), SITE(114983), t171989, uint32_t(2)); }); }), ({ const Value t171990 = K_77790; ({ const Value t171991[] = {Value(0.0), Value(104.0)}; invoke(t171990, NM(324), SITE(114984), t171991, uint32_t(2)); }); })});
(void)({ const Value t171992 = P15_77795; ({ const Value t171993[] = {listed({listed({listed({Value((a2_77794 + 0.22)), Value((1.0 + Y_77796))}), listed({Value((a2_77794 + 1.5)), Value((2.9 + Y_77796))})})}), ({ const Value t171994 = K_77790; ({ const Value t171995[] = {get(K_77790, NM(49), SITE(114985)), Value(0.8)}; invoke(t171994, NM(263), SITE(114986), t171995, uint32_t(2)); }); }), Value(0.9)}; invoke(t171992, NM(276), SITE(114987), t171993, uint32_t(3)); }); });
(void)({ Value t171999 = get(K_77790, NM(160), SITE(114990)); ({ const Value t171998 = ({ const Value t171996 = K_77790; ({ const Value t171997[] = {get(K_77790, NM(49), SITE(114988)), Value(0.45)}; invoke(t171996, NM(263), SITE(114989), t171997, uint32_t(2)); }); }); set(t171999, NM(179), t171998, SITE(114991)); t171998; }); });
(void)({ const double t172000 = 0.6; set(get(K_77790, NM(160), SITE(114992)), NM(183), Value(t172000), SITE(114993)); t172000; });
(void)({ const Value t172001 = get(K_77790, NM(160), SITE(114994)); invoke(t172001, NM(180), SITE(114995), nullptr, uint32_t(0)); });
(void)({ const Value t172002 = get(K_77790, NM(160), SITE(114996)); ({ Arr* t172003 = array(1); spread(t172003, tip2_77797); const Value t172003r = invoke(t172002, NM(187), SITE(114997), t172003->a, uint32_t(t172003->n)); keep(t172003); t172003r; }); });
(void)({ const Value t172004 = get(K_77790, NM(160), SITE(114998)); ({ Arr* t172005 = array(3); t172005->push(({ Value t172007 = element(tip2_77797, 0.0); add(t172007, Value((({ Value t172006 = element(far7_77798, 0.0); (num(t172006) - num(element(tip2_77797, 0.0))); }) * 0.7))); })); t172005->push(element(tip2_77797, 1.0)); spread(t172005, far7_77798); const Value t172005r = invoke(t172004, NM(243), SITE(114999), t172005->a, uint32_t(t172005->n)); keep(t172005); t172005r; }); });
(void)({ const Value t172008 = get(K_77790, NM(160), SITE(115000)); invoke(t172008, NM(184), SITE(115001), nullptr, uint32_t(0)); });
(void)({ const Value t172009 = P15_77795; ({ const Value t172010[] = {Value((a2_77794 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t172011 = T5_77792; ({ const Value t172012[] = {({ Value t172014 = G.SHADE_2754; element(t172014, Jmod(num(({ double t172013 = j_77793; add(Value(t172013), get(q2_77791, NM(141), SITE(115002))); })), 6.0)); })}; invoke(t172011, NM(182), SITE(115003), t172012, uint32_t(1)); }); })}; invoke(t172009, NM(113), SITE(115004), t172010, uint32_t(5)); }); });
}
} }
return undefined;
}
// roosters 87055
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value K_78032 = c[0]; Value q2_78033 = c[1]; Value T5_78034 = c[2]; 
Value f3_78035 = get(T5_78034, NM(182), SITE(115499));
{ double j_78036 = 0.0;
for (; (j_78036 < 5.0); (j_78036 = (j_78036 + 1.0))) {
{
Value X_78037 = ({ Value t172735 = ({ Value t172733 = get(q2_78033, NM(78), SITE(115500)); add(t172733, Value(((num(({ const Value t172731 = T5_78034; ({ const Value t172732[] = {Value(j_78036)}; invoke(t172731, NM(158), SITE(115501), t172732, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t172735, Value((0.4 * std::sin(({ double t172734 = (num(get(K_78032, NM(154), SITE(115502))) * 0.7); (t172734 + (j_78036 * 2.0)); }))))); }); const Value t172737 = listOf(({ const Value t172736[] = {K_78032, X_78037, get(q2_78033, NM(139), SITE(115503))}; call(G.foot4_2560, undefined, t172736, uint32_t(3)); })); Value x_78038 = element(t172737, 0.0); Value y_78039 = element(t172737, 1.0); Value m3_78040 = element(t172737, 2.0); Value P15_78041 = ({ const Value t172738[] = {K_78032, x_78038, y_78039, m3_78040, get(T5_78034, NM(269), SITE(115504)), Value((less(({ const Value t172739 = T5_78034; ({ const Value t172740[] = {Value((10.0 + j_78036))}; invoke(t172739, NM(158), SITE(115505), t172740, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t172738, uint32_t(6)); }); double k_78042 = (truthy(j_78036) ? 0.8 : 1.15); double peck_78043 = (truthy(({ const double t172742 = j_78036; !truthy(t172742) ? Value(t172742) : Value((std::sin(({ double t172741 = (num(get(K_78032, NM(154), SITE(115506))) * 2.2); (t172741 + j_78036); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t172743 = P15_78041; ({ const Value t172744[] = {listed({f12683(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_78042), f12683(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_78042)}), ({ const Value t172745[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_78035, undefined, t172745, uint32_t(1)); }), Value(1.0)}; invoke(t172743, NM(276), SITE(115507), t172744, uint32_t(3)); }); });
(void)({ const Value t172746 = P15_78041; ({ const Value t172747[] = {f12683(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_78043))}), listed({Value(0.26), Value((0.54 - peck_78043))}), listed({Value(0.36), Value((0.48 - peck_78043))}), listed({Value(0.28), Value((0.6 - peck_78043))}), listed({Value(0.14), Value((0.62 - peck_78043)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_78042), ({ const Value t172748[] = {(truthy(j_78036) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_78035, undefined, t172748, uint32_t(1)); }), Value(less(m3_78040, Value(5.0), 1))}; invoke(t172746, NM(513), SITE(115508), t172747, uint32_t(3)); }); });
if (!truthy(j_78036)) {
(void)({ const Value t172749 = P15_78041; ({ const Value t172750[] = {f12683(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_78042), ({ const Value t172751[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_78035, undefined, t172751, uint32_t(1)); })}; invoke(t172749, NM(513), SITE(115509), t172750, uint32_t(2)); }); });
}
(void)({ const Value t172752 = P15_78041; ({ const Value t172753[] = {listed({f12683(listed({listed({Value(0.2), Value((0.62 - peck_78043))}), listed({Value(0.28), Value((0.66 - peck_78043))})}), k_78042)}), ({ const Value t172754[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_78035, undefined, t172754, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_78040))))}; invoke(t172752, NM(276), SITE(115510), t172753, uint32_t(3)); }); });
}
} }
return undefined;
}
// oysterdock 88577
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K_78572 = c[0]; Value i_78573 = c[1]; Value T5_78574 = c[2]; 
Value F7_78575 = ({ const Value t174264[] = {K_78572, i_78573, T5_78574}; call(G.float_2760, undefined, t174264, uint32_t(3)); }); Value P15_78576 = ({ const Value t174265[] = {K_78572, ({ const Value t174266 = F7_78575; ({ const Value t174267[] = {Value(0.0)}; invoke(t174266, NM(114), SITE(116335), t174267, uint32_t(1)); }); }), ({ const Value t174268 = F7_78575; ({ const Value t174269[] = {Value(1.2)}; invoke(t174268, NM(271), SITE(116336), t174269, uint32_t(1)); }); }), get(F7_78575, NM(265), SITE(116337)), get(T5_78574, NM(49), SITE(116338))}; call(G.pen5_2513, undefined, t174265, uint32_t(5)); }); const Value t174270 = T5_78574; needObject(t174270); Value mat5_78577 = get(t174270, NM(270), SITE(116339)); Value r_78578 = get(t174270, NM(158), SITE(116340)); Value wood4_78579 = ({ const Value t174271[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_78577, undefined, t174271, uint32_t(1)); }); Value Q6_78580 = ({ const Value t174272[] = {K_78572, i_78573, T5_78574, add(get(i_78573, NM(139), SITE(116341)), Value(6.0))}; call(G.float_2760, undefined, t174272, uint32_t(4)); });
(void)({ const Value t174273 = P15_78576; ({ const Value t174274[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_78579}; invoke(t174273, NM(113), SITE(116342), t174274, uint32_t(5)); }); });
(void)({ const Value t174275 = P15_78576; ({ const Value t174276[] = {({ const Value t174277[] = {P15_78576, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2862, undefined, t174277, uint32_t(6)); }), wood4_78579, Value(Jmax(1.3, (0.24 * num(get(P15_78576, NM(265), SITE(116343))))))}; invoke(t174275, NM(276), SITE(116344), t174276, uint32_t(3)); }); });
(void)({ const Value t174278[] = {K_78572, P15_78576, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t174279[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_78577, undefined, t174279, uint32_t(1)); }), ({ const Value t174280[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_78577, undefined, t174280, uint32_t(1)); }), Value(double(i32(num(get(i_78573, NM(137), SITE(116345)))) & i32(1023.0))), made(SHAPE(1886), {Value(3.0), Value(2.0)})}; call(G.cabin_2861, undefined, t174278, uint32_t(10)); });
(void)({ const Value t174281 = P15_78576; ({ const Value t174282[] = {({ Value t174283 = listed({TX(8531), TX(8532), TX(8533)}); element(t174283, Jmod(num(get(i_78573, NM(137), SITE(116346))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t174284[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_78577, undefined, t174284, uint32_t(1)); })}; invoke(t174281, NM(39), SITE(116347), t174282, uint32_t(5)); }); });
(void)({ const Value t174285 = P15_78576; ({ const Value t174286[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t174287[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_78577, undefined, t174287, uint32_t(1)); })}; invoke(t174285, NM(275), SITE(116348), t174286, uint32_t(2)); }); });
{ double e_78581 = 0.0;
for (; (e_78581 < 14.0); (e_78581 = (e_78581 + 1.0))) {
(void)({ const Value t174289 = P15_78576; ({ const Value t174290[] = {Value(((-2.6) + (7.0 * num(({ const Value t174291[] = {Value(e_78581)}; call(r_78578, undefined, t174291, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t174292[] = {Value((e_78581 + 20.0))}; call(r_78578, undefined, t174292, uint32_t(1)); }))))), Value(0.2), ({ const Value t174293[] = {(truthy(double(i32(e_78581) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_78577, undefined, t174293, uint32_t(1)); }), Value(false)}; invoke(t174289, NM(262), SITE(116349), t174290, uint32_t(5)); }); });
} }
{ double e_78582 = 0.0;
for (; (e_78582 < 3.0); (e_78582 = (e_78582 + 1.0))) {
{
double x_78583 = (10.0 + (e_78582 * 9.0)); double b_78584 = (0.06 * std::sin(num(({ Value t174295 = get(K_78572, NM(154), SITE(116350)); add(t174295, Value((e_78582 * 2.0))); })))); Value B13_78585 = ({ const Value t174296[] = {K_78572, ({ const Value t174297 = Q6_78580; ({ const Value t174298[] = {Value(0.0)}; invoke(t174297, NM(114), SITE(116351), t174298, uint32_t(1)); }); }), ({ const Value t174299 = Q6_78580; ({ const Value t174300[] = {Value(b_78584)}; invoke(t174299, NM(271), SITE(116352), t174300, uint32_t(1)); }); }), get(Q6_78580, NM(265), SITE(116353)), get(Q6_78580, NM(269), SITE(116354))}; call(G.pen5_2513, undefined, t174296, uint32_t(5)); });
(void)({ const Value t174301[] = {K_78572, B13_78585, Value(x_78583), Value(6.6), ({ const Value t174302[] = {(truthy(double(i32(e_78582) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_78577, undefined, t174302, uint32_t(1)); }), made(SHAPE(517), {Value(0.6)})}; call(G.boat2_2745, undefined, t174301, uint32_t(6)); });
(void)({ const Value t174303 = B13_78585; ({ const Value t174304[] = {Value((x_78583 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t174305[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_78577, undefined, t174305, uint32_t(1)); })}; invoke(t174303, NM(113), SITE(116355), t174304, uint32_t(5)); }); });
if (truthy(({ const bool t174307 = !(e_78582 == 1.0); !t174307 ? Value(t174307) : ({ const Value t174306[] = {K_78572}; call(G.day13_2827, undefined, t174306, uint32_t(1)); }); }))) {
{
(void)({ const Value t174308[] = {K_78572, B13_78585, Value((x_78583 - 1.6)), Value(0.7), ({ const Value t174309[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_78577, undefined, t174309, uint32_t(1)); }), ({ const Value t174310[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78577, undefined, t174310, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t174308, uint32_t(7)); });
double s2_78586 = (0.4 * std::sin(({ double t174311 = (num(get(K_78572, NM(154), SITE(116356))) * 1.4); (t174311 + e_78582); })));
(void)({ const Value t174312 = B13_78585; ({ const Value t174313[] = {listed({listed({listed({Value((x_78583 - 1.5)), Value(1.6)}), listed({Value((x_78583 - 4.6)), Value(((-0.3) + (s2_78586 * 0.2)))})}), listed({listed({Value((x_78583 - 1.7)), Value((3.6 + s2_78586))}), listed({Value((x_78583 - 3.9)), Value((-0.3))})})}), ({ const Value t174314[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78577, undefined, t174314, uint32_t(1)); }), Value(1.2)}; invoke(t174312, NM(276), SITE(116357), t174313, uint32_t(3)); }); });
}
} else {
(void)({ const Value t174315 = B13_78585; ({ const Value t174316[] = {listed({listed({listed({Value((x_78583 - 3.0)), Value(1.0)}), listed({Value((x_78583 + 1.0)), Value(3.4)})})}), ({ const Value t174317[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78577, undefined, t174317, uint32_t(1)); }), Value(1.2)}; invoke(t174315, NM(276), SITE(116358), t174316, uint32_t(3)); }); });
}
}
} }
for (Walk t174318(listed({Value(7.0), Value(13.0)})); t174318.next();) { Value a2_78587 = t174318.now();
(void)({ const Value t174319 = K_78572; ({ const Value t174320[] = {TX(1124), add(get(i_78573, NM(78), SITE(116359)), a2_78587), get(i_78573, NM(139), SITE(116360)), made(SHAPE(1873), {({ const Value t174321 = P15_78576; ({ const Value t174322[] = {Value(1.05)}; invoke(t174321, NM(271), SITE(116361), t174322, uint32_t(1)); }); }), Value(1.0), TX(8482)})}; invoke(t174319, NM(1087), SITE(116362), t174320, uint32_t(4)); }); });
}
(void)({ const Value t174323[] = {K_78572, P15_78576, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174323, uint32_t(6)); });
return undefined;
}
// function 88815
Value w12798(const Call& c) { (void)c;   const double x12_78761 = num(c.fn->held_()[0]);  Value x_78769 = c[0]; 
return Value(((std::fabs(num(x_78769)) > 190.0) && less(x_78769, Value(x12_78761), 2)));
}
// S10 89615
Value w12883(const Call& c) { (void)c;     Value w_79344 = c[0]; Value d_79345 = c[1]; Value h4_79346 = c[2]; Value m3_79347 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_79344, d_79345, h4_79346}), Value(1.0), m3_79347});
}
// back2 89760
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value K_79378 = c[0]; Value z_79379 = c[1]; 
if (!equal(z_79379, Value(95.0))) {
return undefined;
}
(void)({ const Value t176753[] = {K_79378, Value(88.0), Value(36.0), Value(function(w12894, "", 3, {K_79378}, 2))}; call(G.each3_2884, undefined, t176753, uint32_t(4)); });
return undefined;
}
// function 90861
Value w12981(const Call& c) { (void)c;     Value p_79581 = c[0]; 
return add(({ const Value t177121 = Value((std::floor((num(p_79581) * 190.0)) / 100.0)); ({ const Value t177122[] = {Value(2.0)}; invoke(t177121, NM(195), SITE(117945), t177122, uint32_t(1)); }); }), TX(14));
}
// fresh2 90960
Value w12993(const Call& c) { (void)c;     Value q2_79619 = c[0]; 
return made(SHAPE(1894), {q2_79619, ({ const Value t177158 = get(q2_79619, NM(1622), SITE(117975)); ({ const Value t177159[] = {Value(function(w12994, "", 0, {}, 2))}; invoke(t177158, NM(16), SITE(117976), t177159, uint32_t(1)); }); }), ({ const Value t177160 = get(q2_79619, NM(1622), SITE(117977)); ({ const Value t177161[] = {Value(function(w12995, "", 0, {}, 2))}; invoke(t177160, NM(16), SITE(117978), t177161, uint32_t(1)); }); }), ({ const Value t177162 = global(NM(175), SITE(117979)); ({ const Value t177163[] = {made(SHAPE(12), {get(q2_79619, NM(1623), SITE(117980))}), Value(function(w12996, "", 2, {q2_79619}, 2))}; invoke(t177162, NM(131), SITE(117981), t177163, uint32_t(2)); }); }), ({ const Value t177164[] = {get(q2_79619, NM(1623), SITE(117982))}; construct(global(NM(540), SITE(117983)), t177164, uint32_t(1)); }), ({ const Value t177165[] = {get(q2_79619, NM(1623), SITE(117984))}; construct(global(NM(575), SITE(117985)), t177165, uint32_t(1)); }), ({ const Value t177166 = get(q2_79619, NM(1622), SITE(117986)); ({ const Value t177167[] = {Value(function(w12997, "", 0, {}, 2))}; invoke(t177166, NM(16), SITE(117987), t177167, uint32_t(1)); }); }), construct(global(NM(423), SITE(117988)), nullptr, uint32_t(0)), ({ const Value t177168[] = {lengthOf(get(q2_79619, NM(1622), SITE(117989)), SITE(117990))}; construct(global(NM(1174), SITE(117991)), t177168, uint32_t(1)); }), ({ const Value t177169[] = {lengthOf(get(q2_79619, NM(1622), SITE(117992)), SITE(117993))}; construct(global(NM(1174), SITE(117994)), t177169, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t177170[] = {get(q2_79619, NM(1623), SITE(117995))}; construct(global(NM(540), SITE(117996)), t177170, uint32_t(1)); }), Value(0.0)});
}
// hang 91646
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79936 = c[0]; Value w_79937 = c[1]; Value h4_79938 = c[2]; Value sd_79939 = c[3]; 
double n3_79941 = Jmax(3.0, Jround((num(h4_79938) / 16.0))); Value st4_79942 = ({ Value t177717 = G.STONE3_2969; element(t177717, Jmod(num(add(sd_79939, Value(3.0))), 5.0)); });
double y_79943 = 8.0;
{ double i_79946 = 0.0;
for (; (i_79946 < n3_79941); (i_79946 = (i_79946 + 1.0))) {
{
double W9_79947 = ({ double t177719 = (num(w_79937) * (1.0 - (0.62 * Jpow((i_79946 / n3_79941), 1.2)))); (t177719 * (0.94 + (0.12 * num(f13064(i_79946, sd_79939))))); }); double hh_79948 = (num(h4_79938) / n3_79941);
(void)({ const Value t177720 = B13_79936; ({ const Value t177721[] = {Value(((-W9_79947) / 2.0)), Value(((-y_79943) - hh_79948)), Value(W9_79947), Value((hh_79948 + (truthy(i_79946) ? 0.0 : 8.0))), (truthy(double(i32(i_79946) & i32(1.0))) ? ({ const Value t177722[] = {st4_79942, element(G.METAL2_2970, 0.0), Value(0.3)}; call(G.mixc3_2961, undefined, t177722, uint32_t(3)); }) : st4_79942)}; invoke(t177720, NM(113), SITE(118320), t177721, uint32_t(5)); }); });
(void)({ const Value t177723 = B13_79936; ({ const Value t177724[] = {Value((((-W9_79947) / 2.0) + 0.8)), Value(((W9_79947 / 2.0) - 0.8)), Value((((-y_79943) - hh_79948) + 0.8)), Value(((-y_79943) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79939, Value(i_79946)), Value(0.66)}; invoke(t177723, NM(1643), SITE(118321), t177724, uint32_t(10)); }); });
if (truthy(({ const double t177725 = i_79946; !truthy(t177725) ? Value(t177725) : Value(less(f13064((i_79946 + 9.0), sd_79939), Value(0.6), 0)); }))) {
(void)({ const Value t177726 = B13_79936; ({ const Value t177727[] = {Value((((-W9_79947) / 2.0) - 0.6)), Value(((-y_79943) - 0.8)), Value((W9_79947 + 1.2)), Value(1.4), add(sd_79939, Value(i_79946))}; invoke(t177726, NM(72), SITE(118322), t177727, uint32_t(5)); }); });
}
(void)(y_79943 = (y_79943 + hh_79948));
}
} }
(void)({ const Value t177728 = B13_79936; ({ const Value t177729[] = {Value(((-num(w_79937)) / 2.0)), Value((-y_79943)), w_79937, Value(y_79943), Value(0.24)}; invoke(t177728, NM(15), SITE(118323), t177729, uint32_t(5)); }); });
double R5_79944 = (num(w_79937) * 0.2);
(void)({ const Value t177730 = B13_79936; ({ const Value t177731[] = {listed({listed({Value((-R5_79944)), Value((-y_79943))}), listed({Value(((-R5_79944) * 1.2)), Value(((-y_79943) - (R5_79944 * 1.6))), Value(0.0), Value(((-y_79943) - (R5_79944 * 1.9)))}), listed({Value((R5_79944 * 1.2)), Value(((-y_79943) - (R5_79944 * 1.6))), Value(R5_79944), Value((-y_79943))})}), ({ const Value t177732 = B13_79936; ({ const Value t177733[] = {G.WARM20_2962, Value(0.9), Value(0.3)}; invoke(t177732, NM(132), SITE(118324), t177733, uint32_t(3)); }); })}; invoke(t177730, NM(275), SITE(118325), t177731, uint32_t(2)); }); });
(void)({ const Value t177734 = B13_79936; ({ const Value t177735[] = {listed({listed({Value(((-R5_79944) * 1.05)), Value(((-y_79943) - (R5_79944 * 0.7)))}), listed({Value((R5_79944 * 1.05)), Value(((-y_79943) - (R5_79944 * 0.7)))})})}; invoke(t177734, NM(49), SITE(118326), t177735, uint32_t(1)); }); });
if (truthy(get(B13_79936, NM(146), SITE(118327)))) {
(void)({ const Value t177736 = B13_79936; ({ const Value t177737[] = {Value(0.0), Value(((-y_79943) - R5_79944)), Value((R5_79944 * 3.0)), G.WARM20_2962, Value(0.5)}; invoke(t177736, NM(240), SITE(118328), t177737, uint32_t(5)); }); });
}
(void)({ const Value t177738 = B13_79936; ({ const Value t177739[] = {listed({listed({Value(0.0), Value(((-y_79943) - (R5_79944 * 1.9)))}), listed({Value(0.0), Value((((-y_79943) - (R5_79944 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t177738, NM(49), SITE(118329), t177739, uint32_t(3)); }); });
return undefined;
}
// wash 92234
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80338 = c[0]; 
(void)({ const Value t178595 = E2_80338; ({ const Value t178596[] = {TX(840), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t178595, NM(477), SITE(118683), t178596, uint32_t(5)); }); });
(void)({ const Value t178597[] = {E2_80338, Value(5.0)}; call(G.cloth2_3006, undefined, t178597, uint32_t(2)); });
if (less(get(E2_80338, NM(1067), SITE(118684)), Value(0.4), 1)) {
(void)({ const Value t178598 = E2_80338; ({ const Value t178599[] = {Value(1.0), Value(2.9), made(SHAPE(1903), {TX(361), Value((-1.0)), Value(0.0)})}; invoke(t178598, NM(696), SITE(118685), t178599, uint32_t(3)); }); });
}
return undefined;
}
// guide 92498
Value w13165(const Call& c) { (void)c;     Value E2_80459 = c[0]; 
if (less(get(E2_80459, NM(1067), SITE(118955)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t178953 = E2_80459; ({ const Value t178954[] = {Value(1.0), Value((-2.0)), made(SHAPE(1927), {TX(800), Value(1.0), TX(1658), Value(4.0), TX(7953), Value(0.0)})}; invoke(t178953, NM(696), SITE(118956), t178954, uint32_t(3)); }); });
{ double k_80460 = 0.0;
for (; (k_80460 < 5.0); (k_80460 = (k_80460 + 1.0))) {
(void)({ const Value t178956 = E2_80459; ({ const Value t178957[] = {Value((2.0 + k_80460)), Value(((-0.4) + (k_80460 * 0.8))), ({ Obj* t178958 = object(3); t178958->put(NM(144), ({ Value t178960 = listed({TX(70), TX(946), TX(69), TX(67), TX(361)}); element(t178960, Jmod((({ double t178959 = k_80460; (t178959 + Jmod(num(get(E2_80459, NM(141), SITE(118957))), 5.0)); }) + 5.0), 5.0)); })); t178958->put(NM(145), Value((truthy(double(i32(k_80460) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t178958, ((k_80460 == 2.0) ? made(SHAPE(537), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178958}; })}; invoke(t178956, NM(696), SITE(118958), t178957, uint32_t(3)); }); });
} }
return undefined;
}
// function 92528
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value e_80474 = c[0]; 
return Value(!truthy(({ const Value t178982 = G.ONCE_3011; ({ const Value t178983[] = {element(e_80474, 0.0)}; invoke(t178982, NM(306), SITE(118971), t178983, uint32_t(1)); }); })));
}
// function 92634
Value w13175(const Call& c) { (void)c;   const Value s2_80481 = c.fn->held_()[0];  Value i_80482 = c[0]; 
return ({ const Value t178989[] = {({ const Value t178990 = s2_80481; ({ const Value t178991[] = {i_80482, add(i_80482, Value(2.0))}; invoke(t178990, NM(232), SITE(118974), t178991, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(118973)), undefined, t178989, uint32_t(2)); });
}
// function 94012
Value w13232(const Call& c) { (void)c;   const Value K_80642 = c.fn->held_()[0];  Value h4_80644 = c[0]; 
return Value((({ Value t179252 = get(K_80642, NM(148), SITE(119172)); less(t179252, add(get(h4_80644, NM(126), SITE(119173)), Value(14.0)), 1); }) && ({ Value t179253 = get(K_80642, NM(149), SITE(119174)); less(t179253, Value((num(get(h4_80644, NM(127), SITE(119175))) - 14.0)), 0); })));
}
// base5 94801
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80712 = c[0]; Value col_80713 = c[1]; Value low9_80714 = c[2]; 
(void)({ const Value t179355 = B13_80712; ({ const Value t179356[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_80714, Value(0.3)}; invoke(t179355, NM(113), SITE(119256), t179356, uint32_t(6)); }); });
(void)({ const Value t179357 = B13_80712; ({ const Value t179358[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_3087 - 1.2)), col_80713, Value(0.0)}; invoke(t179357, NM(113), SITE(119257), t179358, uint32_t(6)); }); });
for (Walk t179359(listed({Value(2.9), Value(4.7)})); t179359.next();) { Value y_80715 = t179359.now();
(void)({ const Value t179360 = B13_80712; ({ const Value t179361[] = {listed({listed({Value((-6.0)), y_80715}), listed({Value(6.0), y_80715})}), null, Value(0.0), Value(0.22)}; invoke(t179360, NM(49), SITE(119258), t179361, uint32_t(4)); }); });
}
(void)({ const Value t179362 = B13_80712; ({ const Value t179363[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t179362, NM(113), SITE(119259), t179363, uint32_t(6)); }); });
return undefined;
}
// function 97340
Value w13437(const Call& c) { (void)c;     Value s2_81749 = c[0]; 
return f3522(s2_81749, 0.8);
}
// newyear 97688
Value w13478(const Call& c) { (void)c;     Value d_81860 = c[0]; 
return Value((less(d_81860, Value(361.0), 1) || less(d_81860, Value(8.0), 0)));
}
// rgb7 97697
Value w13482(const Call& c) { (void)c;     Value a2_81867 = c[0]; Value b_81868 = c[1]; Value t_81869 = c[2]; 
return ({ const Value t182377 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t182378[] = {Value(function(w13483, "", 1, {a2_81867, b_81868, t_81869}, 2))}; invoke(t182377, NM(16), SITE(120985), t182378, uint32_t(1)); }); });
}
// sasa 98031
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value set__82194 = c[0]; Value h4_82195 = c[1]; Value all6_82196 = c[2]; 
(void)(G.POOL3_3276 = all6_82196);
Value l_82197 = ({ const Value t182939[] = {Value(6.0), G.sasa_3272}; call(set__82194, undefined, t182939, uint32_t(2)); });
(void)({ const bool t182940 = true; set(l_82197, NM(305), Value(t182940), SITE(121233)); t182940; });
return l_82197;
}
// signOn 98547
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value K_82309 = c[0]; 
Value t_82310 = ({ const Value t183196[] = {K_82309}; call(G.hourOf_3231, undefined, t183196, uint32_t(1)); });
return Value(((less(t_82310, Value(5.0), 1) && less(t_82310, Value(15.5), 0)) ? 0.35 : ((less(t_82310, Value(2.0), 0) || less(t_82310, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// tex 98597
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value K_82357 = c[0]; Value kind3_82358 = c[1]; Value px3_82359 = c[2]; 
Value key7_82360 = ({ Value t183242 = add(kind3_82358, px3_82359); add(t183242, Value(equal(get(get(K_82357, NM(160), SITE(121386)), NM(339), SITE(121387)), Value(true)))); });
if (isIn(key7_82360, G.TEX_3305)) {
return element(G.TEX_3305, key7_82360);
}
Value o_82361 = ({ const Value t183243[] = {Value((16.0 * num(px3_82359))), Value((32.0 * num(px3_82359)))}; call(G.can3_3306, undefined, t183243, uint32_t(2)); }); Value g_82362 = ({ Value t183245; t183245 = ({ const Value t183246 = o_82361; if (t183246.none()) goto L183244; const Value t183247 = get(t183246, NM(43), SITE(121388)); if (t183247.none()) goto L183244; ({ const Value t183248[] = {TX(20)}; call(t183247, t183246, t183248, uint32_t(1)); }); }); L183244: t183245; });
if ((!truthy(g_82362) || !truthy(get(get(K_82357, NM(160), SITE(121389)), NM(3034), SITE(121390))))) {
return ({ const Value t183249 = null; put(G.TEX_3305, key7_82360, t183249); t183249; });
}

{ double e_82367 = 0.0;
for (; (e_82367 < 32.0); (e_82367 = (e_82367 + 1.0))) {
{ double k_82368 = 0.0;
for (; (k_82368 < 16.0); (k_82368 = (k_82368 + 1.0))) {
{
Value v_82369 = ({ double t183252 = e_82367; f13563(t183252, k_82368, 1.0); }); double x_82370 = (k_82368 * num(px3_82359)); double y_82371 = (e_82367 * num(px3_82359));
if (equal(kind3_82358, TX(2283))) {
{
(void)({ const Value t183253 = glue({TX(94), Value(double(i32((30.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(2709)}); set(g_82362, NM(27), t183253, SITE(121391)); t183253; });
(void)({ const Value t183254 = g_82362; ({ const Value t183255[] = {Value((x_82370 + (num(px3_82359) * 0.2))), Value((y_82371 + (num(px3_82359) * 0.24))), Value((num(px3_82359) * 0.6)), Value((num(px3_82359) * 0.54))}; invoke(t183254, NM(46), SITE(121392), t183255, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82358, TX(2284))) {
{
(void)({ const Value t183256 = glue({TX(94), Value(double(i32((34.0 + (34.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_82369)))) | i32(0.0))), TX(8734)}); set(g_82362, NM(27), t183256, SITE(121393)); t183256; });
(void)({ const Value t183257 = g_82362; ({ const Value t183258[] = {Value(x_82370), Value((y_82371 + (num(px3_82359) * 0.3))), px3_82359, Value((num(px3_82359) * 0.5))}; invoke(t183257, NM(46), SITE(121394), t183258, uint32_t(4)); }); });
if (less(px3_82359, Value(7.0), 1)) {
{
(void)({ const Value t183259 = TX(8735); set(g_82362, NM(27), t183259, SITE(121395)); t183259; });
(void)({ const Value t183260 = g_82362; ({ const Value t183261[] = {Value(x_82370), Value((y_82371 + (num(px3_82359) * 0.3))), Value((num(px3_82359) * 0.06)), Value((num(px3_82359) * 0.5))}; invoke(t183260, NM(46), SITE(121396), t183261, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_82358, TX(2282))) {
{
(void)({ const Value t183262 = (less(v_82369, Value(0.5), 0) ? glue({TX(8736), Value((0.05 + (0.2 * num(v_82369)))), TX(22)}) : glue({TX(8737), Value((0.12 * (num(v_82369) - 0.5))), TX(22)})); set(g_82362, NM(27), t183262, SITE(121397)); t183262; });
(void)({ const Value t183263 = g_82362; ({ const Value t183264[] = {Value(x_82370), Value(y_82371), px3_82359, px3_82359}; invoke(t183263, NM(46), SITE(121398), t183264, uint32_t(4)); }); });
(void)({ const Value t183265 = TX(8738); set(g_82362, NM(27), t183265, SITE(121399)); t183265; });
(void)({ const Value t183266 = g_82362; ({ const Value t183267[] = {Value(x_82370), Value(y_82371), Value(Jmax(0.6, (num(px3_82359) * 0.07))), px3_82359}; invoke(t183266, NM(46), SITE(121400), t183267, uint32_t(4)); }); });
(void)({ const Value t183268 = g_82362; ({ const Value t183269[] = {Value(x_82370), Value((y_82371 + (num(px3_82359) * 0.82))), px3_82359, Value((num(px3_82359) * 0.18))}; invoke(t183268, NM(46), SITE(121401), t183269, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82358, TX(2285))) {
{
(void)({ const Value t183270 = TX(8739); set(g_82362, NM(27), t183270, SITE(121402)); t183270; });
(void)({ const Value t183271 = g_82362; ({ const Value t183272[] = {Value((x_82370 + (num(px3_82359) * 0.05))), Value((y_82371 + (num(px3_82359) * 0.1))), Value((num(px3_82359) * 0.9)), Value((num(px3_82359) * 0.5))}; invoke(t183271, NM(46), SITE(121403), t183272, uint32_t(4)); }); });
(void)({ const Value t183273 = glue({TX(94), Value(double(i32((200.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(2650)}); set(g_82362, NM(27), t183273, SITE(121404)); t183273; });
(void)({ const Value t183274 = g_82362; ({ const Value t183275[] = {Value((x_82370 + (num(px3_82359) * 0.02))), Value((y_82371 + (num(px3_82359) * 0.56))), Value((num(px3_82359) * 0.96)), Value((num(px3_82359) * 0.3))}; invoke(t183274, NM(46), SITE(121405), t183275, uint32_t(4)); }); });
if (less(v_82369, Value(0.16), 0)) {
{
(void)({ const Value t183277 = ({ Value t183276 = listed({TX(8740), TX(8741), TX(8742)}); element(t183276, Jmod(k_82368, 3.0)); }); set(g_82362, NM(27), t183277, SITE(121406)); t183277; });
(void)({ const Value t183278 = g_82362; ({ const Value t183279[] = {Value((x_82370 + (num(px3_82359) * 0.2))), Value((y_82371 + (num(px3_82359) * 0.5))), Value((num(px3_82359) * 0.5)), Value((num(px3_82359) * 0.24))}; invoke(t183278, NM(46), SITE(121407), t183279, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t183283 = G.TEX_3305; ({ const Value t183282 = ({ const Value t183280 = get(K_82357, NM(160), SITE(121408)); ({ const Value t183281[] = {o_82361, TX(7383)}; invoke(t183280, NM(3034), SITE(121409), t183281, uint32_t(2)); }); }); put(t183283, key7_82360, t183282); t183282; }); });
}
// koiriver 100934
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K_82838 = c[0]; Value i_82839 = c[1]; Value T5_82840 = c[2]; 
Value P15_82841 = ({ const Value t184201[] = {K_82838, T5_82840}; call(G.at7_3349, undefined, t184201, uint32_t(2)); }); Value f3_82842 = ({ const Value t184202[] = {K_82838}; call(G.near6_2510, undefined, t184202, uint32_t(1)); }); Value s2_82843 = get(i_82839, NM(137), SITE(121862));
(void)({ const Value t184203 = P15_82841; ({ const Value t184204[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t184205[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_82842, undefined, t184205, uint32_t(1)); })}; invoke(t184203, NM(275), SITE(121863), t184204, uint32_t(2)); }); });
(void)({ const Value t184206 = P15_82841; ({ const Value t184207[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t184208[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_82842, undefined, t184208, uint32_t(1)); }), Value(false)}; invoke(t184206, NM(113), SITE(121864), t184207, uint32_t(6)); }); });
{ double e_82845 = 0.0;
for (; (e_82845 < 13.0); (e_82845 = (e_82845 + 1.0))) {
(void)({ const Value t184210[] = {K_82838, P15_82841, Value(({ double t184213 = ((-64.0) + (e_82845 * 10.6)); (t184213 + (2.0 * num(({ const Value t184211 = T5_82840; ({ const Value t184212[] = {Value(e_82845)}; invoke(t184211, NM(158), SITE(121865), t184212, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t184214 = T5_82840; ({ const Value t184215[] = {Value((20.0 + e_82845))}; invoke(t184214, NM(158), SITE(121866), t184215, uint32_t(1)); }); }))))), TX(1701), ({ const Value t184216[] = {add(s2_82843, Value(e_82845)), Value(6.0)}; call(G.mod2_3296, undefined, t184216, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3283, undefined, t184210, uint32_t(8)); });
} }
Value d_82844 = ({ const Value t184217[] = {K_82838}; call(G.dayOf2_3230, undefined, t184217, uint32_t(1)); });
if (truthy(({ const Value t184218 = G.WHEN_3235; ({ const Value t184219[] = {d_82844}; invoke(t184218, NM(1690), SITE(121867), t184219, uint32_t(1)); }); }))) {
{
Value w_82846 = ({ const Value t184220[] = {Value((num(({ const Value t184221 = get(get(K_82838, NM(151), SITE(121868)), NM(302), SITE(121869)); truthy(t184221) ? t184221 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_256, undefined, t184220, uint32_t(3)); });
(void)({ const Value t184222 = P15_82841; ({ const Value t184223[] = {({ const Value t184224 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t184225[] = {Value(function(w13643, "", 1, {}, 2))}; invoke(t184224, NM(16), SITE(121870), t184225, uint32_t(1)); }); }), ({ const Value t184226[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_82842, undefined, t184226, uint32_t(1)); }), Value(1.6)}; invoke(t184222, NM(276), SITE(121871), t184223, uint32_t(3)); }); });
Value l_82847 = Value(array());
{ Box* q2_82849 = box(Value(0.0));
for (bool t184227 = false;; t184227 = true) { if (t184227) { q2_82849 = box(q2_82849->v); (q2_82849->v = Value((num(q2_82849->v) + 1.0)));
 } if (!less(q2_82849->v, Value(2.0), 0)) break;
{

(void)({ const Value t184228 = l_82847; ({ const Value t184229[] = {({ const Value t184230 = global(NM(175), SITE(121872)); ({ const Value t184231[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13645, "", 2, {Value(reinterpret_cast<uint64_t>(q2_82849), 0)}, 2))}; invoke(t184230, NM(131), SITE(121873), t184231, uint32_t(2)); }); })}; invoke(t184228, NM(2), SITE(121874), t184229, uint32_t(1)); }); });
{ double e_82854 = 0.0;
for (; (e_82854 < 17.0); (e_82854 = (e_82854 + 1.0))) {
{
double u_82855 = ((e_82854 + 0.5) / 17.0); double x_82856 = ((-66.0) + (132.0 * u_82855)); double y_82857 = f13644(u_82855, q2_82849); double Ln_82858 = 3.2; double a2_82859 = ({ double t184235 = ((-(1.0 - num(w_82846))) * 1.1); (t184235 + (0.16 * std::sin(num(({ double t184234 = ({ double t184233 = (num(get(K_82838, NM(154), SITE(121875))) * 2.0); (t184233 + (e_82854 * 1.7)); }); add(Value(t184234), q2_82849->v); }))))); });
double ex_82860 = (x_82856 + (std::cos(a2_82859) * Ln_82858)); double ey_82861 = ((y_82857 - 0.3) + (std::sin(a2_82859) * Ln_82858));
(void)({ const Value t184236 = P15_82841; ({ const Value t184237[] = {listed({listed({Value(x_82856), Value(y_82857)}), listed({({ const Value t184238[] = {Value(x_82856), Value(ex_82860), Value(0.6)}; call(G.mix3_257, undefined, t184238, uint32_t(3)); }), add(({ const Value t184239[] = {Value(y_82857), Value(ey_82861), Value(0.6)}; call(G.mix3_257, undefined, t184239, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_82860), Value((ey_82861 + 0.4))}), listed({({ const Value t184240[] = {Value(x_82856), Value(ex_82860), Value(0.94)}; call(G.mix3_257, undefined, t184240, uint32_t(3)); }), Value(ey_82861)}), listed({Value(ex_82860), Value((ey_82861 - 0.4))}), listed({({ const Value t184241[] = {Value(x_82856), Value(ex_82860), Value(0.6)}; call(G.mix3_257, undefined, t184241, uint32_t(3)); }), Value((num(({ const Value t184242[] = {Value(y_82857), Value(ey_82861), Value(0.6)}; call(G.mix3_257, undefined, t184242, uint32_t(3)); })) - 0.45))}), listed({Value(x_82856), Value((y_82857 - 0.7))})}), ({ const Value t184243[] = {({ Value t184245 = G.BAND_3229; element(t184245, Jmod(({ double t184244 = (e_82854 * 3.0); (t184244 + (num(q2_82849->v) * 2.0)); }), 8.0)); })}; call(f3_82842, undefined, t184243, uint32_t(1)); }), Value(less(get(P15_82841, NM(265), SITE(121876)), Value(4.0), 1))}; invoke(t184236, NM(275), SITE(121877), t184237, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t184246 = P15_82841; ({ const Value t184247[] = {l_82847, get(T5_82840, NM(49), SITE(121878)), Value(0.8)}; invoke(t184246, NM(276), SITE(121879), t184247, uint32_t(3)); }); });
}
}
if ((less(({ const Value t184248 = G.WHEN_3235; ({ const Value t184249[] = {d_82844}; invoke(t184248, NM(3139), SITE(121880), t184249, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_82838, NM(192), SITE(121881)), NM(293), SITE(121882)), Value(0.4), 1))) {
(void)({ const Value t184250[] = {K_82838, get(i_82839, NM(78), SITE(121883)), get(i_82839, NM(139), SITE(121884)), Value(6.0), s2_82843, Value(70.0), made(SHAPE(1971), {Value(1.0)})}; call(G.crowd_3351, undefined, t184250, uint32_t(7)); });
}
return undefined;
}
// laketorii 101181
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K_83027 = c[0]; Value i_83028 = c[1]; Value T5_83029 = c[2]; 
Value P15_83030 = ({ const Value t184723[] = {K_83027, get(T5_83029, NM(114), SITE(122113)), ({ const Value t184724 = K_83027; ({ const Value t184725[] = {Value(0.0), get(i_83028, NM(139), SITE(122114))}; invoke(t184724, NM(324), SITE(122115), t184725, uint32_t(2)); }); }), get(T5_83029, NM(265), SITE(122116)), get(T5_83029, NM(49), SITE(122117))}; call(G.pen6_3233, undefined, t184723, uint32_t(5)); });
(void)({ const Value t184726[] = {K_83027, P15_83030, Value(0.0), Value(9.0), G.VERM_3227, made(SHAPE(1973), {Value(1.0)})}; call(G.torii_3253, undefined, t184726, uint32_t(6)); });
(void)({ const Value t184727[] = {K_83027, P15_83030, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3371, undefined, t184727, uint32_t(4)); });
(void)({ const Value t184728 = P15_83030; ({ const Value t184729[] = {({ const Value t184730[] = {get(i_83028, NM(137), SITE(122118)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t184730, uint32_t(7)); }), ({ const Value t184731 = T5_83029; ({ const Value t184732[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t184731, NM(270), SITE(122119), t184732, uint32_t(1)); }); })}; invoke(t184728, NM(275), SITE(122120), t184729, uint32_t(2)); }); });
return undefined;
}
// skihill 101557
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K_83296 = c[0]; Value i_83297 = c[1]; Value T5_83298 = c[2]; 
Value P15_83299 = ({ const Value t185602[] = {K_83296, T5_83298}; call(G.at7_3349, undefined, t185602, uint32_t(2)); }); Value q2_83300 = get(T5_83298, NM(270), SITE(122591)); bool white2_83301 = less(get(K_83296, NM(358), SITE(122592)), Value(0.3), 1); Value s2_83302 = get(i_83297, NM(137), SITE(122593)); Value col_83303 = ({ const Value t185603 = K_83296; ({ const Value t185604[] = {({ const Value t185605 = K_83296; ({ const Value t185606[] = {get(i_83297, NM(139), SITE(122594)), ({ const Value t185607 = get(K_83296, NM(192), SITE(122595)); ({ const Value t185608[] = {(white2_83301 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t185607, NM(297), SITE(122596), t185608, uint32_t(1)); }); })}; invoke(t185605, NM(313), SITE(122597), t185606, uint32_t(2)); }); })}; invoke(t185603, NM(263), SITE(122598), t185604, uint32_t(1)); }); }); Value out10_83305 = Value(array());
{ double e_83309 = 0.0;
for (; (e_83309 <= 30.0); (e_83309 = (e_83309 + 1.0))) {
(void)({ const Value t185610 = out10_83305; ({ const Value t185611[] = {listed({Value(((-100.0) + (e_83309 * 6.6))), Value(f13703(((-100.0) + (e_83309 * 6.6))))})}; invoke(t185610, NM(2), SITE(122599), t185611, uint32_t(1)); }); });
} }
(void)({ const Value t185612 = P15_83299; ({ const Value t185613[] = {({ Arr* t185614 = array(3); t185614->push(listed({Value((-100.0)), Value((-6.0))})); spread(t185614, out10_83305); t185614->push(listed({Value(98.0), Value((-6.0))})); Value{t185614}; }), ({ const Value t185615[] = {(white2_83301 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_83300, undefined, t185615, uint32_t(1)); }), Value(false)}; invoke(t185612, NM(275), SITE(122600), t185613, uint32_t(3)); }); });
{ double y_83310 = 0.0;
for (; (y_83310 < 5.0); (y_83310 = (y_83310 + 1.0))) {
{ double e_83311 = 0.0;
for (; (e_83311 < 38.0); (e_83311 = (e_83311 + 1.0))) {
{
double x_83312 = ({ double t185618 = ((-96.0) + (e_83311 * 5.0)); (t185618 + (2.4 * double(i32(y_83310) & i32(1.0)))); }); double h4_83313 = ({ double t185619 = f13703(x_83312); (t185619 * (1.0 - (y_83310 * 0.2))); });
if ((h4_83313 > 3.0)) {
(void)({ const Value t185620[] = {K_83296, P15_83299, Value(x_83312), Value((9.0 + (4.0 * num(({ const Value t185621[] = {s2_83302, Value(e_83311), Value(y_83310)}; call(G.hash_260, undefined, t185621, uint32_t(3)); }))))), (less(({ const Value t185622[] = {s2_83302, Value(e_83311), Value((y_83310 + 9.0))}; call(G.hash_260, undefined, t185622, uint32_t(3)); }), Value(0.7), 0) ? TX(2401) : TX(8728)), ({ const Value t185623[] = {Value(({ double t185624 = e_83311; (t185624 + y_83310); })), Value(6.0)}; call(G.mod2_3296, undefined, t185623, uint32_t(2)); }), (white2_83301 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_83313 - 3.0))}; call(G.grow2_3283, undefined, t185620, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t185625 = P15_83299; ({ const Value t185626[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_83303, Value(false)}; invoke(t185625, NM(275), SITE(122601), t185626, uint32_t(3)); }); });
(void)({ const Value t185627 = P15_83299; ({ const Value t185628[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_83303, Value(false)}; invoke(t185627, NM(275), SITE(122602), t185628, uint32_t(3)); }); });
Value l_83306 = Value(array()); double n3_83307 = 7.0;
{ double e_83314 = 0.0;
for (; (e_83314 <= n3_83307); (e_83314 = (e_83314 + 1.0))) {
{
double u_83315 = (e_83314 / n3_83307);
(void)({ const Value t185630 = l_83306; ({ const Value t185631[] = {listed({listed({Value(((-30.0) + (25.0 * u_83315))), Value(((62.0 * u_83315) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_83315))), Value(((62.0 * u_83315) + 6.0))})})}; invoke(t185630, NM(2), SITE(122603), t185631, uint32_t(1)); }); });
}
} }
(void)({ const Value t185632 = P15_83299; ({ const Value t185633[] = {l_83306, ({ const Value t185634[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_83300, undefined, t185634, uint32_t(1)); }), Value(1.0)}; invoke(t185632, NM(276), SITE(122604), t185633, uint32_t(3)); }); });
(void)({ const Value t185635 = P15_83299; ({ const Value t185636[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T5_83298, NM(49), SITE(122605)), Value(0.7)}; invoke(t185635, NM(276), SITE(122606), t185636, uint32_t(3)); }); });
{ double e_83316 = 0.0;
for (; (e_83316 < 9.0); (e_83316 = (e_83316 + 1.0))) {
{
double u_83317 = Jmod(({ double t185638 = (num(get(K_83296, NM(154), SITE(122607))) * 0.008); (t185638 + (e_83316 / 9.0)); }), 1.0);
(void)({ const Value t185639 = P15_83299; ({ const Value t185640[] = {Value(((-31.0) + (25.0 * u_83317))), Value(((62.0 * u_83317) + 2.4)), Value(1.8), Value(1.4), ({ const Value t185641[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_83300, undefined, t185641, uint32_t(1)); }), Value(false)}; invoke(t185639, NM(113), SITE(122608), t185640, uint32_t(6)); }); });
}
} }
(void)({ const Value t185642 = P15_83299; ({ const Value t185643[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t185644[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_83300, undefined, t185644, uint32_t(1)); })}; invoke(t185642, NM(113), SITE(122609), t185643, uint32_t(5)); }); });
(void)({ const Value t185645 = P15_83299; ({ const Value t185646[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t185647[] = {(white2_83301 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_83300, undefined, t185647, uint32_t(1)); })}; invoke(t185645, NM(275), SITE(122610), t185646, uint32_t(2)); }); });
if ((white2_83301 && less(get(get(K_83296, NM(192), SITE(122611)), NM(293), SITE(122612)), Value(0.3), 1))) {
{ double e_83318 = 0.0;
for (; (e_83318 < 14.0); (e_83318 = (e_83318 + 1.0))) {
{
const Value t185650 = listOf(({ Value t185649 = get(K_83296, NM(154), SITE(122613)); f62(t185649, Value(0.022), Value(e_83318), Value(47.0)); })); Value u_83319 = element(t185650, 0.0); Value r_83320 = element(t185650, 1.0); double a2_83321 = ({ double t185651 = (num(u_83319) * 10.0); Jmin(Jmin(1.0, t185651), ((1.0 - num(u_83319)) * 10.0)); });
(void)({ const Value t185652 = P15_83299; ({ const Value t185653[] = {({ Value t185660 = ({ const Value t185654[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t185655[] = {Value(1.0)}; call(r_83320, undefined, t185655, uint32_t(1)); }))))), u_83319}; call(G.mix3_257, undefined, t185654, uint32_t(3)); }); add(t185660, Value(({ double t185659 = (2.5 + (3.0 * num(({ const Value t185656[] = {Value(2.0)}; call(r_83320, undefined, t185656, uint32_t(1)); })))); (t185659 * std::sin(({ double t185658 = (num(u_83319) * (24.0 + (12.0 * num(({ const Value t185657[] = {Value(3.0)}; call(r_83320, undefined, t185657, uint32_t(1)); }))))); (t185658 + e_83318); }))); }))); }), Value((58.0 - (56.0 * num(u_83319)))), Value(0.7), ({ const Value t185661 = K_83296; ({ const Value t185662[] = {({ const Value t185663 = K_83296; ({ const Value t185664[] = {get(({ const Value t185665 = K_83296; ({ const Value t185666[] = {Value(e_83318)}; invoke(t185665, NM(379), SITE(122614), t185666, uint32_t(1)); }); }), NM(92), SITE(122615))}; invoke(t185663, NM(1511), SITE(122616), t185664, uint32_t(1)); }); }), Value(a2_83321)}; invoke(t185661, NM(263), SITE(122617), t185662, uint32_t(2)); }); }), Value(false)}; invoke(t185652, NM(262), SITE(122618), t185653, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t185667[] = {K_83296}; call(G.eve3_3242, undefined, t185667, uint32_t(1)); }), Value(0.2), 1) && white2_83301) && less(({ const Value t185668[] = {K_83296}; call(G.hourOf_3231, undefined, t185668, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t185669[] = {K_83296}; call(G.hourOf_3231, undefined, t185669, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_83322 = 0.0;
for (; (e_83322 < 7.0); (e_83322 = (e_83322 + 1.0))) {
(void)({ const Value t185671 = T5_83298; ({ const Value t185672[] = {({ const Value t185673 = P15_83299; ({ const Value t185674[] = {Value(((-28.0) + (4.0 * e_83322)))}; invoke(t185673, NM(114), SITE(122619), t185674, uint32_t(1)); }); }), ({ const Value t185675 = P15_83299; ({ const Value t185676[] = {Value((6.0 + (9.0 * e_83322)))}; invoke(t185675, NM(271), SITE(122620), t185676, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t185671, NM(225), SITE(122621), t185672, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 103430
Value w13903(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_84473 = c.fn->held_()[0]; const Value X_84469 = c.fn->held_()[1];  Value q2_84480 = c[0]; 
return ({ const Value t188664[] = {({ const Value t188665[] = {sd_84473, Value(610.0), Value((num(add(X_84469, q2_84480)) / 1300.0))}; call(G.noise_261, undefined, t188665, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_259, undefined, t188664, uint32_t(3)); });
}
// go4 104416
Value w13967(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_84662 = c.fn->held_()[0]; const Value at15_84633 = c.fn->held_()[1]; Box* text2_84666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_84647 = c.fn->held_()[3]; const double w_84649 = num(c.fn->held_()[4]); const Value j_84665 = c.fn->held_()[5]; const double h4_84650 = num(c.fn->held_()[6]); Box* m3_84638 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_84663 = num(c.fn->held_()[8]); const double oy_84664 = num(c.fn->held_()[9]); const double kx2_84659 = num(c.fn->held_()[10]); const double ky2_84660 = num(c.fn->held_()[11]);  Value time_84719 = c[0]; 
(void)({ const Value t189100 = null; set(self, NM(972), t189100, SITE(124590)); t189100; });
Value t2_84720 = get(self, NM(154), SITE(124591));
if (!equal(time_84719, ({ 0.0; undefined; }))) {
(void)({ const Value t189101 = time_84719; set(self, NM(154), t189101, SITE(124592)); t189101; });
}
(void)({ const Value t189102 = self; ({ const Value t189103[] = {Value(true)}; invoke(t189102, NM(317), SITE(124593), t189103, uint32_t(1)); }); });
Value own9_84721 = ({ const Value t189104 = global(NM(51), SITE(124594)); ({ const Value t189105[] = {out10_84662}; invoke(t189104, NM(233), SITE(124595), t189105, uint32_t(1)); }); }); bool left_84722 = ({ Value t189107 = ({ const Value t189106[] = {get(self, NM(4), SITE(124596))}; call(G.leftHand_3481, undefined, t189106, uint32_t(1)); }); !equal(t189107, Value(!!truthy(get(at15_84633, NM(391), SITE(124597))))); });
(void)({ const Value t189108 = f13968(TX(8893), text2_84666, left_84722, own9_84721, out10_84662); set(out10_84662, NM(33), t189108, SITE(124598)); t189108; });
(void)({ const Value t189109 = f13968(TX(8894), text2_84666, left_84722, own9_84721, out10_84662); set(out10_84662, NM(1804), t189109, SITE(124599)); t189109; });
{ Finally fin_189110([&] {
(void)eraseName(out10_84662, NM(33));
(void)eraseName(out10_84662, NM(1804));
(void)({ const Value t189111 = self; ({ const Value t189112[] = {Value(false)}; invoke(t189111, NM(317), SITE(124600), t189112, uint32_t(1)); }); });
(void)({ const Value t189113 = t2_84720; set(self, NM(154), t189113, SITE(124601)); t189113; });
});
{
(void)({ const Value t189114[] = {out10_84662, Value((w_84649 * num(j_84665))), Value((h4_84650 * num(j_84665))), Value((num(m3_84638->v) * num(j_84665))), Value((ox_84663 * num(j_84665))), Value((oy_84664 * num(j_84665))), Value((kx2_84659 / num(j_84665))), Value((ky2_84660 / num(j_84665))), get(at15_84633, NM(3167), SITE(124602))}; call(run9_84647, undefined, t189114, uint32_t(9)); });
}
}
return undefined;
}
// function 104619
Value w13993(const Call& c) { (void)c;   const Value faces3_84811 = c.fn->held_()[0];  Value g_84826 = c[0]; Value i_84827 = c[1]; 
(void)({ const Value t189318 = g_84826; put(faces3_84811, i_84827, t189318); t189318; });
return undefined;
}
// COVER 104794
Value w14005(const Call& c) { (void)c;     Value R5_84859 = c[0]; 
return Value((truthy(get(R5_84859, NM(130), SITE(124828))) ? 0.1 : (({ Value t189355 = get(R5_84859, NM(1044), SITE(124827)); !equal(t189355, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R5_84859, NM(1044), SITE(124821))))) : (less(get(R5_84859, NM(1040), SITE(124826)), Value(0.5), 1) ? 1.0 : (truthy(get(R5_84859, NM(1450), SITE(124825))) ? 0.85 : (truthy(get(R5_84859, NM(1591), SITE(124824))) ? 0.8 : (truthy(({ const Value t189354 = get(R5_84859, NM(1592), SITE(124822)); truthy(t189354) ? t189354 : get(R5_84859, NM(1588), SITE(124823)); })) ? 0.5 : 0.65)))))));
}
// lodge 105918
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85016 = c[0]; Value sc_85017 = c[1]; Value L3_85018 = c[2]; Value i_85019 = c[3]; 
const Value t189569 = T5_85016; needObject(t189569); Value a2_85020 = get(t189569, NM(126), SITE(124959)); Value box10_85021 = get(t189569, NM(113), SITE(124960)); Value m3_85022 = get(i_85019, NM(78), SITE(124961)); Value M7_85023 = get(G.THATCH2_644, NM(620), SITE(124962)); Value R5_85024 = get(G.THATCH2_644, NM(220), SITE(124963)); Value reed3_85025 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood4_85028 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r_85036 = 0.0;
for (; (r_85036 < 2.0); (r_85036 = (r_85036 + 1.0))) {
{
const Value t189571 = listOf(element(R5_85024, r_85036)); Value x02_85037 = element(t189571, 0.0); Value o0_85038 = element(t189571, 1.0); Value y02_85039 = element(t189571, 2.0); const Value t189572 = listOf(element(R5_85024, (r_85036 + 1.0))); Value x12_85040 = element(t189572, 0.0); Value o1_85041 = element(t189572, 1.0); Value y12_85042 = element(t189572, 2.0); double N8_85043 = 6.0;
for (Walk t189573(listed({Value((-1.0)), Value(1.0)})); t189573.next();) { Value e_85044 = t189573.now();
{
{ double n3_85045 = 0.0;
for (; (n3_85045 < N8_85043); (n3_85045 = (n3_85045 + 1.0))) {
{
double u_85046 = (((n3_85045 / N8_85043) * 2.0) - 1.0); double v_85047 = ((((n3_85045 + 1.0) / N8_85043) * 2.0) - 1.0); Value c2_85048 = f14050(({ const Value t189575[] = {reed3_85025, Value(({ double t189578 = f14051(({ double t189577 = ({ double t189576 = n3_85045; (t189576 + (r_85036 * 7.0)); }); (t189577 + (less(e_85044, Value(0.0), 1) ? 3.0 : 0.0)); })); (t189578 * (less(e_85044, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3568, undefined, t189575, uint32_t(2)); }), sc_85017);
(void)({ const Value t189579 = L3_85018; ({ const Value t189580[] = {({ const Value t189581[] = {add(m3_85022, Value((u_85046 * num(x02_85037)))), add(M7_85023, Value((num(e_85044) * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189581, uint32_t(3)); }), ({ const Value t189582[] = {add(m3_85022, Value((v_85047 * num(x02_85037)))), add(M7_85023, Value((num(e_85044) * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189582, uint32_t(3)); }), ({ const Value t189583[] = {add(m3_85022, Value((v_85047 * num(x12_85040)))), add(M7_85023, Value((num(e_85044) * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189583, uint32_t(3)); }), ({ const Value t189584[] = {add(m3_85022, Value((u_85046 * num(x12_85040)))), add(M7_85023, Value((num(e_85044) * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189584, uint32_t(3)); }), c2_85048, Value(3.0)}; invoke(t189579, NM(1663), SITE(124964), t189580, uint32_t(6)); }); });
}
} }
{ double n3_85049 = 0.0;
for (; (n3_85049 < 3.0); (n3_85049 = (n3_85049 + 1.0))) {
{
double u_85050 = (((n3_85049 / 3.0) * 2.0) - 1.0); double v_85051 = ((((n3_85049 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t189586 = L3_85018; ({ const Value t189587[] = {({ const Value t189588[] = {add(m3_85022, Value((num(e_85044) * num(x02_85037)))), add(M7_85023, Value((u_85050 * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189588, uint32_t(3)); }), ({ const Value t189589[] = {add(m3_85022, Value((num(e_85044) * num(x02_85037)))), add(M7_85023, Value((v_85051 * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189589, uint32_t(3)); }), ({ const Value t189590[] = {add(m3_85022, Value((num(e_85044) * num(x12_85040)))), add(M7_85023, Value((v_85051 * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189590, uint32_t(3)); }), ({ const Value t189591[] = {add(m3_85022, Value((num(e_85044) * num(x12_85040)))), add(M7_85023, Value((u_85050 * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189591, uint32_t(3)); }), f14050(({ const Value t189592[] = {reed3_85025, Value(({ double t189594 = f14051((({ double t189593 = n3_85049; (t189593 + (r_85036 * 5.0)); }) + 2.0)); (t189594 * (less(e_85044, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim4_3568, undefined, t189592, uint32_t(2)); }), sc_85017), Value(3.0)}; invoke(t189586, NM(1663), SITE(124965), t189587, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t189595 = listOf(element(R5_85024, 0.0)); Value x_85029 = element(t189595, 0.0); Value o_85030 = element(t189595, 1.0); Value y_85031 = element(t189595, 2.0); double f3_85032 = (num(y_85031) - 0.34); Value d_85033 = listed({listed({Value((-num(x_85029))), Value((-num(o_85030)))}), listed({x_85029, Value((-num(o_85030)))}), listed({x_85029, o_85030}), listed({Value((-num(x_85029))), o_85030})});
{ double n3_85052 = 0.0;
for (; (n3_85052 < 4.0); (n3_85052 = (n3_85052 + 1.0))) {
{
Value p_85053 = element(d_85033, n3_85052); Value q2_85054 = element(d_85033, Jmod((n3_85052 + 1.0), 4.0));
(void)({ const Value t189597 = L3_85018; ({ const Value t189598[] = {({ const Value t189599[] = {add(m3_85022, element(p_85053, 0.0)), add(M7_85023, element(p_85053, 1.0)), Value(f3_85032)}; call(a2_85020, undefined, t189599, uint32_t(3)); }), ({ const Value t189600[] = {add(m3_85022, element(q2_85054, 0.0)), add(M7_85023, element(q2_85054, 1.0)), Value(f3_85032)}; call(a2_85020, undefined, t189600, uint32_t(3)); }), ({ const Value t189601[] = {add(m3_85022, element(q2_85054, 0.0)), add(M7_85023, element(q2_85054, 1.0)), y_85031}; call(a2_85020, undefined, t189601, uint32_t(3)); }), ({ const Value t189602[] = {add(m3_85022, element(p_85053, 0.0)), add(M7_85023, element(p_85053, 1.0)), y_85031}; call(a2_85020, undefined, t189602, uint32_t(3)); }), ({ const Value t189603[] = {reed3_85025, Value((truthy(double(i32(n3_85052) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim4_3568, undefined, t189603, uint32_t(2)); }), Value(3.0)}; invoke(t189597, NM(1663), SITE(124966), t189598, uint32_t(6)); }); });
}
} }
(void)({ const Value t189604[] = {T5_85016, L3_85018, m3_85022, listed({listed({x_85029, Value((num(M7_85023) - num(o_85030)))}), listed({x_85029, add(M7_85023, o_85030)}), listed({Value((-num(x_85029))), add(M7_85023, o_85030)}), listed({Value((-num(x_85029))), Value((num(M7_85023) - num(o_85030)))})}), Value(function(w14052, "", 0, {Value(f3_85032)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_85029))), x_85029, Value((num(M7_85023) - num(o_85030))), add(M7_85023, o_85030)}), Value(10.0)}; call(G.soffit_3573, undefined, t189604, uint32_t(8)); });
(void)({ const Value t189605[] = {Value(((num(m3_85022) - num(element(element(R5_85024, 2.0), 0.0))) - 0.3)), add(add(m3_85022, element(element(R5_85024, 2.0), 0.0)), Value(0.3)), Value((num(M7_85023) - 0.5)), add(M7_85023, Value(0.5)), Value((num(element(element(R5_85024, 2.0), 2.0)) - 0.3)), add(element(element(R5_85024, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box10_85021, undefined, t189605, uint32_t(7)); });
for (Walk t189606(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189606.next();) { Value s2_85055 = t189606.now();
{
(void)({ const Value t189607[] = {Value((num(add(m3_85022, s2_85055)) - 0.16)), add(add(m3_85022, s2_85055), Value(0.16)), Value((G.P13_3567 - 0.16)), Value((G.P13_3567 + 0.16)), Value(0.15), Value(f3_85032), wood4_85028}; call(box10_85021, undefined, t189607, uint32_t(7)); });
for (Walk t189608(listed({Value((-1.0)), Value(1.0)})); t189608.next();) { Value e_85056 = t189608.now();
(void)({ const Value t189609[] = {L3_85018, a2_85020, listed({add(m3_85022, s2_85055), Value(G.P13_3567), Value(2.6)}), listed({add(m3_85022, s2_85055), Value(({ double t189610 = G.P13_3567; (t189610 + (num(e_85056) * 1.7)); })), Value(f3_85032)}), Value(0.07), wood4_85028}; call(G.strut_3571, undefined, t189609, uint32_t(6)); });
}
}
}
return Value(f3_85032);
}
// function 106522
Value w14111(const Call& c) { (void)c;   const Value k_85423 = c.fn->held_()[0];  Value v_85424 = c[0]; 
return Value((num(v_85424) * num(k_85423)));
}
// near9 106525
Value w14112(const Call& c) { Globals& G = *now_; (void)c;     Value w_85425 = c[0]; Value X_85426 = c[1]; 
if (truthy(({ const bool t190166 = !equal(get(get(w_85425, NM(79), SITE(125250)), NM(50), SITE(125251)), TX(43)); t190166 ? Value(t190166) : get(w_85425, NM(123), SITE(125252)); }))) {
return G.NONE4_3604;
}
Value m3_85427 = ({ const Value t190167 = G.M4_3603; ({ const Value t190168[] = {w_85425}; invoke(t190167, NM(197), SITE(125253), t190168, uint32_t(1)); }); });
if (!truthy(m3_85427)) {
(void)({ const Value t190169 = G.M4_3603; ({ const Value t190170[] = {w_85425, (m3_85427 = construct(global(NM(423), SITE(125254)), nullptr, uint32_t(0)))}; invoke(t190169, NM(200), SITE(125255), t190170, uint32_t(2)); }); });
}
double k_85428 = std::floor((num(X_85426) / G.CELL11_3596));
Value l_85429 = ({ const Value t190171 = m3_85427; ({ const Value t190172[] = {Value(k_85428)}; invoke(t190171, NM(197), SITE(125256), t190172, uint32_t(1)); }); });
if (!truthy(l_85429)) {
{
if (less(get(m3_85427, NM(198), SITE(125257)), Value(400.0), 1)) {
(void)({ const Value t190173 = m3_85427; invoke(t190173, NM(199), SITE(125258), nullptr, uint32_t(0)); });
}
(void)({ const Value t190174 = m3_85427; ({ const Value t190175[] = {Value(k_85428), (l_85429 = ({ const Value t190176 = w_85425; ({ const Value t190177[] = {Value((({ double t190178 = (k_85428 * G.CELL11_3596); (t190178 - G.REACH5_3597); }) - 2.0)), Value((({ double t190179 = ((k_85428 + 1.0) * G.CELL11_3596); (t190179 + G.REACH5_3597); }) + 2.0)), TX(49)}; invoke(t190176, NM(75), SITE(125259), t190177, uint32_t(3)); }); }))}; invoke(t190174, NM(200), SITE(125260), t190175, uint32_t(2)); }); });
}
}
return l_85429;
}
// p 106924
Value f14162(double q2_85770) { 
return listed({Value((1.5 * std::cos((((q2_85770 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_85770 * M_PI) / 5.0) - 0.5)))))});
}
// car 107925
Value w14200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85939 = c[0]; Value d_85940 = c[1]; Value c2_85941 = c[2]; Value t190820 = c[3]; if (t190820.undef()) t190820 = Value(0.0); Value kind3_85942 = t190820; 
(void)({ const Value t190821 = self; ({ const Value t190822[] = {X_85939, d_85940}; invoke(t190821, NM(54), SITE(125693), t190822, uint32_t(2)); }); });
Value D10_85943 = add(d_85940, Value(1.75)); double L3_85944 = 4.3; double y_85945 = 0.88; double h4_85946 = 1.42; double a2_85947 = (truthy(kind3_85942) ? 0.15 : 0.75); double b_85948 = (truthy(kind3_85942) ? 2.9 : 3.15);
(void)({ const Value t190823 = self; ({ const Value t190824[] = {X_85939, add(X_85939, Value(L3_85944)), d_85940, D10_85943, Value(0.3), Value(y_85945), c2_85941}; invoke(t190823, NM(113), SITE(125694), t190824, uint32_t(7)); }); });
(void)({ const Value t190825 = self; ({ const Value t190826[] = {listed({listed({add(X_85939, Value(a2_85947)), Value(y_85945), add(d_85940, Value(0.08))}), listed({add(X_85939, Value(b_85948)), Value(y_85945), add(d_85940, Value(0.08))}), listed({Value((num(add(X_85939, Value(b_85948))) - 0.75)), Value(h4_85946), add(d_85940, Value(0.2))}), listed({add(add(X_85939, Value(a2_85947)), Value(0.45)), Value(h4_85946), add(d_85940, Value(0.2))})}), get(G.C2_3670, NM(296), SITE(125695))}; invoke(t190825, NM(801), SITE(125696), t190826, uint32_t(2)); }); });
(void)({ const Value t190827 = self; ({ const Value t190828[] = {add(add(X_85939, Value(a2_85947)), Value(0.45)), Value((num(add(X_85939, Value(b_85948))) - 0.75)), add(d_85940, Value(0.2)), Value((num(D10_85943) - 0.2)), Value(h4_85946), Value(h4_85946), c2_85941}; invoke(t190827, NM(445), SITE(125697), t190828, uint32_t(7)); }); });
(void)({ const Value t190829 = self; ({ const Value t190830[] = {listed({listed({add(X_85939, Value(b_85948)), Value(y_85945), add(d_85940, Value(0.08))}), listed({add(X_85939, Value(b_85948)), Value(y_85945), Value((num(D10_85943) - 0.08))}), listed({Value((num(add(X_85939, Value(b_85948))) - 0.75)), Value(h4_85946), Value((num(D10_85943) - 0.2))}), listed({Value((num(add(X_85939, Value(b_85948))) - 0.75)), Value(h4_85946), add(d_85940, Value(0.2))})}), get(G.C2_3670, NM(296), SITE(125698))}; invoke(t190829, NM(801), SITE(125699), t190830, uint32_t(2)); }); });
(void)({ const Value t190831 = self; ({ const Value t190832[] = {listed({listed({add(X_85939, Value(a2_85947)), Value(y_85945), add(d_85940, Value(0.08))}), listed({add(X_85939, Value(a2_85947)), Value(y_85945), Value((num(D10_85943) - 0.08))}), listed({add(add(X_85939, Value(a2_85947)), Value(0.45)), Value(h4_85946), Value((num(D10_85943) - 0.2))}), listed({add(add(X_85939, Value(a2_85947)), Value(0.45)), Value(h4_85946), add(d_85940, Value(0.2))})}), get(G.C2_3670, NM(296), SITE(125700))}; invoke(t190831, NM(801), SITE(125701), t190832, uint32_t(2)); }); });
(void)({ const Value t190833 = self; ({ const Value t190834[] = {listed({add(X_85939, Value(0.85)), Value((num(add(X_85939, Value(L3_85944))) - 0.85))}), Value((num(d_85940) - 0.03)), Value(0.32)}; invoke(t190833, NM(1470), SITE(125702), t190834, uint32_t(3)); }); });
return undefined;
}
// conc 108540
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value K_86405 = c[0]; Value a2_86406 = c[1]; Value b_86407 = c[2]; 
{ Value X_86408 = a2_86406;
for (; ({ Value t191816 = X_86408; less(t191816, Value((num(b_86407) - 0.1)), 0); }); (void)(X_86408 = add(X_86408, Value(10.0)))) {
{
double i_86409 = Jround((num(X_86408) / 10.0)); Value p_86410 = ((less(X_86408, Value(140.0), 0) || (std::fabs(({ Value t191817 = X_86408; (num(t191817) - num(get(K_86405, NM(312), SITE(126156)))); })) < 90.0)) ? Value(double(i32(i_86409) & i32(1.0))) : Value((Jmod(i_86409, 5.0) == 0.0))); Value c2_86411 = (truthy(p_86410) ? ({ const Value t191818[] = {({ Value t191820 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t191820, double(i32((num(({ const Value t191819[] = {Value(77.0), Value(i_86409), add(get(K_86405, NM(78), SITE(126157)), Value(2.0))}; call(G.hash_260, undefined, t191819, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim8_3669, undefined, t191818, uint32_t(2)); }) : ({ const Value t191821[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim8_3669, undefined, t191821, uint32_t(2)); }));
(void)({ const Value t191822 = K_86405; ({ const Value t191823[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t191824[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim8_3669, undefined, t191824, uint32_t(2)); })}; invoke(t191822, NM(367), SITE(126158), t191823, uint32_t(6)); }); });
(void)({ const Value t191825 = K_86405; ({ const Value t191826[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_86411}; invoke(t191825, NM(367), SITE(126159), t191826, uint32_t(6)); }); });
(void)({ const Value t191827 = K_86405; ({ const Value t191828[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t191829[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim8_3669, undefined, t191829, uint32_t(2)); })}; invoke(t191827, NM(445), SITE(126160), t191828, uint32_t(7)); }); });
(void)({ const Value t191830 = K_86405; ({ const Value t191831[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t191832[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim8_3669, undefined, t191832, uint32_t(2)); })}; invoke(t191830, NM(367), SITE(126161), t191831, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 108646
Value w14276(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1]; const Value B13_86515 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3];  Value X_86516 = c[0]; Value i_86517 = c[1]; Value h4_86518 = c[2]; 
Value c2_86519 = ({ Value t191994 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3670, NM(2331), SITE(126229)), lime_86457, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t191994, double(i32((num(call(h4_86518, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_86520 = less(({ const Value t191995[] = {Value(4.0)}; call(h4_86518, undefined, t191995, uint32_t(1)); }), Value(0.14), 0); double k_86521 = (0.2 * num(({ const Value t191996[] = {Value(5.0)}; call(h4_86518, undefined, t191996, uint32_t(1)); })));
if (lies3_86520) {
{
(void)({ const Value t191997 = K_86453; ({ const Value t191998[] = {add(X_86516, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_86521)), c2_86519}; invoke(t191997, NM(262), SITE(126230), t191998, uint32_t(5)); }); });
(void)({ const Value t191999 = K_86453; ({ const Value t192000[] = {X_86516, add(X_86516, Value(0.6)), Value((0.05 + k_86521)), Value((0.95 + k_86521)), Value(0.58), Value(0.58), ({ const Value t192001[] = {c2_86519, Value(0.9)}; call(G.dim8_3669, undefined, t192001, uint32_t(2)); })}; invoke(t191999, NM(445), SITE(126231), t192000, uint32_t(7)); }); });
(void)({ const Value t192002 = K_86453; ({ const Value t192003[] = {X_86516, Value((0.05 + k_86521)), Value((0.95 + k_86521)), Value(0.0), Value(0.5), ({ const Value t192004[] = {c2_86519, Value(0.7)}; call(G.dim8_3669, undefined, t192004, uint32_t(2)); })}; invoke(t192002, NM(115), SITE(126232), t192003, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t192005(listed({listed({Value(0.0), Value(0.3), ({ const Value t192007[] = {c2_86519, Value(0.9)}; call(G.dim8_3669, undefined, t192007, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t192008[] = {Value(6.0)}; call(h4_86518, undefined, t192008, uint32_t(1)); }), Value(0.5), 0) ? lime_86457 : c2_86519)}), listed({Value(0.6), Value(0.88), ({ const Value t192009[] = {c2_86519, Value(0.96)}; call(G.dim8_3669, undefined, t192009, uint32_t(2)); })})})); t192005.next();) { const Value t192006 = listOf(t192005.now()); Value y02_86522 = element(t192006, 0.0); Value y12_86523 = element(t192006, 1.0); Value q2_86524 = element(t192006, 2.0);
(void)({ const Value t192010 = K_86453; ({ const Value t192011[] = {add(X_86516, Value(0.29)), Value((0.34 + k_86521)), y02_86522, y12_86523, Value(0.29), q2_86524, Value(less(y12_86523, Value(0.8), 1))}; invoke(t192010, NM(899), SITE(126233), t192011, uint32_t(7)); }); });
}
if ((((Jmod(num(i_86517), 3.0) == 0.0) && less(add(X_86516, Value(4.0)), B13_86515, 0)) && !truthy(({ const Value t192014 = ({ const Value t192013 = g_86456; !truthy(t192013) ? t192013 : Value(({ Value t192012 = add(X_86516, Value(4.0)); less(t192012, element(g_86456, 0.0), 1); })); }); !truthy(t192014) ? t192014 : Value(less(X_86516, element(g_86456, 1.0), 0)); })))) {
(void)({ const Value t192015 = K_86453; ({ const Value t192016[] = {add(X_86516, Value(0.2)), Value(0.89), Value(0.3), add(X_86516, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t192017[] = {get(G.C2_3670, NM(785), SITE(126234)), Value((0.9 + (0.3 * num(({ const Value t192018[] = {Value(7.0)}; call(h4_86518, undefined, t192018, uint32_t(1)); })))))}; call(G.dim8_3669, undefined, t192017, uint32_t(2)); })}; invoke(t192015, NM(741), SITE(126235), t192016, uint32_t(8)); }); });
}
return undefined;
}
// paint 110181
Value w14355(const Call& c) { (void)c;   const Value K_86929 = c.fn->held_()[0]; const Value B13_86956 = c.fn->held_()[1]; const Value kind3_86946 = c.fn->held_()[2]; const Value v_86941 = c.fn->held_()[3]; const Value o_86949 = c.fn->held_()[4];   
(void)({ const double t193527 = 1.0; set(get(K_86929, NM(160), SITE(127039)), NM(30), Value(t193527), SITE(127040)); t193527; });
if (truthy(B13_86956)) { (void)({ const Value t193528 = K_86929; ({ const Value t193529[] = {kind3_86946, get(K_86929, NM(78), SITE(127041)), get(v_86941, NM(139), SITE(127042)), o_86949}; invoke(t193528, NM(1087), SITE(127043), t193529, uint32_t(4)); }); });
 } else { (void)({ const Value t193530 = K_86929; ({ const Value t193531[] = {get(K_86929, NM(78), SITE(127044)), get(v_86941, NM(139), SITE(127045)), o_86949}; invoke(t193530, NM(157), SITE(127046), t193531, uint32_t(3)); }); });
 }
return undefined;
}
// function 110798
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87073 = c[0]; Value p_87074 = c[1]; 
double w_87075 = (0.75 + (0.5 * num(({ const Value t193698[] = {p_87074, Value(1.0), Value(31.0)}; call(G.hash_260, undefined, t193698, uint32_t(3)); })))); Value P15_87077 = listed({listed({Value((-w_87075)), Value(0.0)}), listed({Value((((-w_87075) * 0.92) * f14396(1.0, p_87074))), Value((0.42 * f14396(2.0, p_87074)))}), listed({Value(((-w_87075) * 0.45)), Value((0.86 * f14396(3.0, p_87074)))}), listed({Value((w_87075 * 0.25)), Value(0.98)}), listed({Value((w_87075 * 0.82)), Value((0.62 * f14396(4.0, p_87074)))}), listed({Value(w_87075), Value(0.16)}), listed({Value((w_87075 * 0.94)), Value(0.0)})});
(void)({ const Value t193699 = c2_87073; invoke(t193699, NM(180), SITE(127154), nullptr, uint32_t(0)); });
(void)({ const Value t193700 = P15_87077; ({ const Value t193701[] = {Value(function(w14397, "", 2, {c2_87073}, 2))}; invoke(t193700, NM(21), SITE(127155), t193701, uint32_t(1)); }); });
(void)({ const Value t193702 = c2_87073; invoke(t193702, NM(185), SITE(127156), nullptr, uint32_t(0)); });
(void)({ const Value t193703 = TX(8944); set(c2_87073, NM(27), t193703, SITE(127157)); t193703; });
(void)({ const Value t193704 = c2_87073; invoke(t193704, NM(182), SITE(127158), nullptr, uint32_t(0)); });
(void)({ const Value t193705 = c2_87073; invoke(t193705, NM(180), SITE(127159), nullptr, uint32_t(0)); });
(void)({ const Value t193706 = c2_87073; ({ Arr* t193707 = array(1); spread(t193707, element(P15_87077, 1.0)); const Value t193707r = invoke(t193706, NM(187), SITE(127160), t193707->a, uint32_t(t193707->n)); keep(t193707); t193707r; }); });
(void)({ const Value t193708 = c2_87073; ({ Arr* t193709 = array(1); spread(t193709, element(P15_87077, 2.0)); const Value t193709r = invoke(t193708, NM(186), SITE(127161), t193709->a, uint32_t(t193709->n)); keep(t193709); t193709r; }); });
(void)({ const Value t193710 = c2_87073; ({ Arr* t193711 = array(1); spread(t193711, element(P15_87077, 3.0)); const Value t193711r = invoke(t193710, NM(186), SITE(127162), t193711->a, uint32_t(t193711->n)); keep(t193711); t193711r; }); });
(void)({ const Value t193712 = c2_87073; ({ Arr* t193713 = array(1); spread(t193713, element(P15_87077, 4.0)); const Value t193713r = invoke(t193712, NM(186), SITE(127163), t193713->a, uint32_t(t193713->n)); keep(t193713); t193713r; }); });
(void)({ const Value t193714 = c2_87073; ({ const Value t193715[] = {Value((w_87075 * 0.3)), Value(0.62)}; invoke(t193714, NM(186), SITE(127164), t193715, uint32_t(2)); }); });
(void)({ const Value t193716 = c2_87073; ({ const Value t193717[] = {Value(((-w_87075) * 0.3)), Value(0.56)}; invoke(t193716, NM(186), SITE(127165), t193717, uint32_t(2)); }); });
(void)({ const Value t193718 = c2_87073; invoke(t193718, NM(185), SITE(127166), nullptr, uint32_t(0)); });
(void)({ const Value t193719 = TX(8945); set(c2_87073, NM(27), t193719, SITE(127167)); t193719; });
(void)({ const Value t193720 = c2_87073; invoke(t193720, NM(182), SITE(127168), nullptr, uint32_t(0)); });
(void)({ const Value t193721 = c2_87073; invoke(t193721, NM(180), SITE(127169), nullptr, uint32_t(0)); });
(void)({ const Value t193722 = c2_87073; ({ const Value t193723[] = {Value((w_87075 * 0.3)), Value(0.62)}; invoke(t193722, NM(187), SITE(127170), t193723, uint32_t(2)); }); });
(void)({ const Value t193724 = c2_87073; ({ Arr* t193725 = array(1); spread(t193725, element(P15_87077, 4.0)); const Value t193725r = invoke(t193724, NM(186), SITE(127171), t193725->a, uint32_t(t193725->n)); keep(t193725); t193725r; }); });
(void)({ const Value t193726 = c2_87073; ({ Arr* t193727 = array(1); spread(t193727, element(P15_87077, 5.0)); const Value t193727r = invoke(t193726, NM(186), SITE(127172), t193727->a, uint32_t(t193727->n)); keep(t193727); t193727r; }); });
(void)({ const Value t193728 = c2_87073; ({ Arr* t193729 = array(1); spread(t193729, element(P15_87077, 6.0)); const Value t193729r = invoke(t193728, NM(186), SITE(127173), t193729->a, uint32_t(t193729->n)); keep(t193729); t193729r; }); });
(void)({ const Value t193730 = c2_87073; ({ const Value t193731[] = {Value((w_87075 * 0.4)), Value(0.0)}; invoke(t193730, NM(186), SITE(127174), t193731, uint32_t(2)); }); });
(void)({ const Value t193732 = c2_87073; invoke(t193732, NM(185), SITE(127175), nullptr, uint32_t(0)); });
(void)({ const Value t193733 = TX(8946); set(c2_87073, NM(27), t193733, SITE(127176)); t193733; });
(void)({ const Value t193734 = c2_87073; invoke(t193734, NM(182), SITE(127177), nullptr, uint32_t(0)); });
return undefined;
}
// function 111468
Value w14526(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_87720 = c.fn->held_()[0]; const Value S110_87721 = c.fn->held_()[1]; const Value F7_87713 = c.fn->held_()[2]; const Value r0_87728 = c.fn->held_()[3]; const Value L3_87712 = c.fn->held_()[4]; const Value pt_87714 = c.fn->held_()[5]; const double l0_87727 = num(c.fn->held_()[6]); const double H6_87724 = num(c.fn->held_()[7]); const Value fine_87718 = c.fn->held_()[8]; const Value sc_87711 = c.fn->held_()[9]; const Value at15_87729 = c.fn->held_()[10]; const bool glass3_87726 = truthy(c.fn->held_()[11]); const Value q2_87710 = c.fn->held_()[12];  Value g_87777 = c[0]; Value n3_87778 = c[1]; 
if ((less(g_87777, S03_87720, 0) || less(g_87777, S110_87721, 3))) {
return undefined;
}
Value f3_87779 = ({ const Value t194842[] = {Value((num(g_87777) - 0.6))}; call(F7_87713, undefined, t194842, uint32_t(1)); }); Value e_87780 = ({ const Value t194843[] = {add(g_87777, Value(0.6))}; call(F7_87713, undefined, t194843, uint32_t(1)); }); double jl_87781 = (-7.7); Value jr_87782 = add(get(f3_87779, NM(1714), SITE(127876)), Value(0.7)); double G17_87783 = 5.6; Value c2_87784 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_87785 = f14512(f3_87779);
for (Walk t194844(listed({listed({f3_87779, Value(1.0)}), listed({e_87780, Value(0.94)})})); t194844.next();) { const Value t194845 = listOf(t194844.now()); Value p_87787 = element(t194845, 0.0); Value s2_87788 = element(t194845, 1.0);
{

(void)f14527(Value(l0_87727), Value(jl_87781), 0.0, H6_87724, c2_87784, L3_87712, pt_87714, p_87787, s2_87788);
(void)f14527(jr_87782, rr2_87785, 0.0, H6_87724, c2_87784, L3_87712, pt_87714, p_87787, s2_87788);
(void)f14527(Value(jl_87781), jr_87782, G17_87783, H6_87724, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_87712, pt_87714, p_87787, s2_87788);
}
}
for (Walk t194846(listed({listed({Value(jl_87781), Value(0.0), Value(jl_87781), Value(G17_87783), Value(0.7)}), listed({jr_87782, Value(0.0), jr_87782, Value(G17_87783), Value(0.62)}), listed({Value(jl_87781), Value(G17_87783), jr_87782, Value(G17_87783), Value(0.42)})})); t194846.next();) { const Value t194847 = listOf(t194846.now()); Value x02_87795 = element(t194847, 0.0); Value y02_87796 = element(t194847, 1.0); Value x12_87797 = element(t194847, 2.0); Value y12_87798 = element(t194847, 3.0); Value s2_87799 = element(t194847, 4.0);
(void)({ const Value t194848 = L3_87712; ({ const Value t194849[] = {({ const Value t194850[] = {f3_87779, x02_87795, y02_87796}; call(pt_87714, undefined, t194850, uint32_t(3)); }), ({ const Value t194851[] = {e_87780, x02_87795, y02_87796}; call(pt_87714, undefined, t194851, uint32_t(3)); }), ({ const Value t194852[] = {e_87780, x12_87797, y12_87798}; call(pt_87714, undefined, t194852, uint32_t(3)); }), ({ const Value t194853[] = {f3_87779, x12_87797, y12_87798}; call(pt_87714, undefined, t194853, uint32_t(3)); }), ({ const Value t194854[] = {c2_87784, s2_87799}; call(G.dim10_3767, undefined, t194854, uint32_t(2)); }), Value(18.0)}; invoke(t194848, NM(1663), SITE(127877), t194849, uint32_t(6)); }); });
}

(void)f14528((-0.9), 0.9, jl_87781, jr_87782, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F7_87713, g_87777, L3_87712, pt_87714);
(void)f14528((-0.33), 0.33, jl_87781, jr_87782, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F7_87713, g_87777, L3_87712, pt_87714);
if (truthy(fine_87718)) {
{
{ double x_87808 = jl_87781;
for (; ({ double t194856 = x_87808; (t194856 < (num(jr_87782) - 0.3)); }); (void)(x_87808 = (x_87808 + 1.2))) {
{
(void)({ double t194857 = x_87808; double t194858 = Jmin(num(jr_87782), (x_87808 + 0.6)); f14528((-0.9), (-0.5), t194857, Value(t194858), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_87713, g_87777, L3_87712, pt_87714); });
(void)({ double t194859 = Jmin(num(jr_87782), (x_87808 + 0.6)); double t194860 = Jmin(num(jr_87782), (x_87808 + 1.2)); f14528(0.5, 0.9, t194859, Value(t194860), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_87713, g_87777, L3_87712, pt_87714); });
}
} }
}
}
(void)({ const Value t194861 = sc_87711; ({ const Value t194862[] = {L3_87712, ({ const Value t194863[] = {Value((num(g_87777) - 0.98))}; call(F7_87713, undefined, t194863, uint32_t(1)); }), at15_87729, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t194861, NM(1031), SITE(127878), t194862, uint32_t(10)); }); });
(void)({ const Value t194864 = sc_87711; ({ const Value t194865[] = {L3_87712, ({ const Value t194866[] = {Value((num(g_87777) - 0.9))}; call(F7_87713, undefined, t194866, uint32_t(1)); }), at15_87729, Value((num(jr_87782) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t194864, NM(1031), SITE(127879), t194865, uint32_t(10)); }); });
if (glass3_87726) {
{
double h1_87809 = 9.9; double lo_87810 = (-8.85); Value ro_87811 = add(get(f3_87779, NM(1714), SITE(127880)), Value(1.85)); Value p_87812 = ({ const Value t194867[] = {Value((num(g_87777) - 1.5))}; call(F7_87713, undefined, t194867, uint32_t(1)); }); Value r_87813 = ({ const Value t194868[] = {add(g_87777, Value(1.5))}; call(F7_87713, undefined, t194868, uint32_t(1)); }); Value W9_87814 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t194869(listed({p_87812, r_87813})); t194869.next();) { Value m3_87819 = t194869.now();
{
(void)({ Value t194870 = listed({m3_87819, Value(lo_87810), Value(7.6)}); f14529(t194870, listed({m3_87819, ro_87811}), W9_87814, L3_87712, pt_87714, h1_87809); });
(void)({ const Value t194871 = L3_87712; ({ const Value t194872[] = {({ const Value t194873[] = {m3_87819, Value(lo_87810), Value((-1.6))}; call(pt_87714, undefined, t194873, uint32_t(3)); }), ({ const Value t194874[] = {m3_87819, Value((lo_87810 + 0.32)), Value((-1.6))}; call(pt_87714, undefined, t194874, uint32_t(3)); }), ({ const Value t194875[] = {m3_87819, Value((lo_87810 + 0.32)), Value(7.7)}; call(pt_87714, undefined, t194875, uint32_t(3)); }), ({ const Value t194876[] = {m3_87819, Value(lo_87810), Value(7.7)}; call(pt_87714, undefined, t194876, uint32_t(3)); }), W9_87814, Value(3.0)}; invoke(t194871, NM(1663), SITE(127881), t194872, uint32_t(6)); }); });
(void)({ const Value t194877 = L3_87712; ({ const Value t194878[] = {({ const Value t194879[] = {m3_87819, Value((num(ro_87811) - 0.32)), Value((-1.6))}; call(pt_87714, undefined, t194879, uint32_t(3)); }), ({ const Value t194880[] = {m3_87819, ro_87811, Value((-1.6))}; call(pt_87714, undefined, t194880, uint32_t(3)); }), ({ const Value t194881[] = {m3_87819, ro_87811, Value(7.7)}; call(pt_87714, undefined, t194881, uint32_t(3)); }), ({ const Value t194882[] = {m3_87819, Value((num(ro_87811) - 0.32)), Value(7.7)}; call(pt_87714, undefined, t194882, uint32_t(3)); }), W9_87814, Value(3.0)}; invoke(t194877, NM(1663), SITE(127882), t194878, uint32_t(6)); }); });
}
}
(void)({ Value t194884 = listed({p_87812, Value(lo_87810), Value((-1.6))}); Value t194885 = listed({r_87813, Value(lo_87810)}); f14529(t194884, t194885, ({ const Value t194883[] = {W9_87814, Value(0.84)}; call(G.dim10_3767, undefined, t194883, uint32_t(2)); }), L3_87712, pt_87714, h1_87809); });
(void)({ Value t194887 = listed({p_87812, ro_87811, Value((-1.6))}); Value t194888 = listed({r_87813, ro_87811}); f14529(t194887, t194888, ({ const Value t194886[] = {W9_87814, Value(0.74)}; call(G.dim10_3767, undefined, t194886, uint32_t(2)); }), L3_87712, pt_87714, h1_87809); });
(void)({ const Value t194889 = L3_87712; ({ const Value t194890[] = {({ const Value t194891[] = {p_87812, Value(lo_87810), Value(h1_87809)}; call(pt_87714, undefined, t194891, uint32_t(3)); }), ({ const Value t194892[] = {p_87812, ro_87811, Value(h1_87809)}; call(pt_87714, undefined, t194892, uint32_t(3)); }), ({ const Value t194893[] = {r_87813, ro_87811, Value(h1_87809)}; call(pt_87714, undefined, t194893, uint32_t(3)); }), ({ const Value t194894[] = {r_87813, Value(lo_87810), Value(h1_87809)}; call(pt_87714, undefined, t194894, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t194889, NM(1663), SITE(127883), t194890, uint32_t(6)); }); });
for (Walk t194895(listed({p_87812, r_87813})); t194895.next();) { Value m3_87820 = t194895.now();
{
Value m22_87821 = ({ const Value t194896[] = {({ Value t194897 = get(m3_87820, NM(78), SITE(127884)); add(t194897, Value((equal(m3_87820, p_87812) ? (-0.03) : 0.03))); })}; call(F7_87713, undefined, t194896, uint32_t(1)); });
(void)({ const Value t194898 = L3_87712; ({ const Value t194899[] = {({ const Value t194900[] = {m22_87821, Value(lo_87810), Value(7.95)}; call(pt_87714, undefined, t194900, uint32_t(3)); }), ({ const Value t194901[] = {m22_87821, ro_87811, Value(7.95)}; call(pt_87714, undefined, t194901, uint32_t(3)); }), ({ const Value t194902[] = {m22_87821, ro_87811, Value(8.25)}; call(pt_87714, undefined, t194902, uint32_t(3)); }), ({ const Value t194903[] = {m22_87821, Value(lo_87810), Value(8.25)}; call(pt_87714, undefined, t194903, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t194898, NM(1663), SITE(127885), t194899, uint32_t(6)); }); });
}
}
if ((({ Value t194904 = get(q2_87710, NM(115), SITE(127886)); equal(t194904, Value((truthy(n3_87778) ? (-1.0) : 1.0))); }) && (equal(n3_87778, Value(0.0)) || equal(n3_87778, Value((num(lengthOf(get(q2_87710, NM(1622), SITE(127887)), SITE(127888))) - 1.0)))))) {
{
Value s2_87822 = (truthy(n3_87778) ? r_87813 : p_87812);
(void)({ const Value t194905 = sc_87711; ({ const Value t194906[] = {L3_87712, s2_87822, at15_87729, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87809), Value(3.0)}; invoke(t194905, NM(1031), SITE(127889), t194906, uint32_t(10)); }); });
(void)({ const Value t194907 = sc_87711; ({ const Value t194908[] = {L3_87712, s2_87822, at15_87729, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87809), Value(3.0)}; invoke(t194907, NM(1031), SITE(127890), t194908, uint32_t(10)); }); });
(void)({ const Value t194909 = L3_87712; ({ const Value t194910[] = {({ const Value t194911[] = {s2_87822, Value((-5.8)), Value(10.2)}; call(pt_87714, undefined, t194911, uint32_t(3)); }), ({ const Value t194912[] = {s2_87822, Value(0.6), Value(10.2)}; call(pt_87714, undefined, t194912, uint32_t(3)); }), ({ const Value t194913[] = {s2_87822, Value(0.6), Value(11.25)}; call(pt_87714, undefined, t194913, uint32_t(3)); }), ({ const Value t194914[] = {s2_87822, Value((-5.8)), Value(11.25)}; call(pt_87714, undefined, t194914, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t194909, NM(1663), SITE(127891), t194910, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// lp 111559
Value f14548(Value a3_87923, Value b2_87924, Value t_87925) { Globals& G = *now_; 
return listed({({ const Value t195056[] = {element(a3_87923, 0.0), element(b2_87924, 0.0), t_87925}; call(G.mix3_257, undefined, t195056, uint32_t(3)); }), ({ const Value t195057[] = {element(a3_87923, 1.0), element(b2_87924, 1.0), t_87925}; call(G.mix3_257, undefined, t195057, uint32_t(3)); }), ({ const Value t195058[] = {element(a3_87923, 2.0), element(b2_87924, 2.0), t_87925}; call(G.mix3_257, undefined, t195058, uint32_t(3)); })});
}
// function 111730
Value w14612(const Call& c) { (void)c;   const Value h4_88186 = c.fn->held_()[0];  Value s2_88193 = c[0]; 
return Value((less(s2_88193, add(get(h4_88186, NM(126), SITE(128206)), Value(14.0)), 1) && less(s2_88193, Value((num(get(h4_88186, NM(127), SITE(128207))) - 14.0)), 0)));
}
// P15 111757
Value f14625(Value e_88243, double r_88244, double u_88245, Value pt_88231, Value f3_88239, Value o_88240) { 
Value p_88246 = ({ const Value t195440[] = {f3_88239, add(o_88240, Value(((std::sin(num(e_88243)) * r_88244) * 0.5))), Value(u_88245)}; call(pt_88231, undefined, t195440, uint32_t(3)); }); double d_88247 = (std::cos(num(e_88243)) * r_88244);
return listed({({ Value t195441 = element(p_88246, 0.0); add(t195441, Value((num(get(f3_88239, NM(146), SITE(128252))) * d_88247))); }), element(p_88246, 1.0), Value(({ Value t195442 = element(p_88246, 2.0); (num(t195442) - (num(get(f3_88239, NM(160), SITE(128253))) * d_88247)); }))});
}
// curled 112450
Value w14707(const Call& c) { Globals& G = *now_; (void)c;     Value r_88683 = c[0]; 
if ((((less(lengthOf(get(r_88683, NM(254), SITE(128861)), SITE(128862)), Value(8.0), 0) || ({ Value t196077 = get(r_88683, NM(203), SITE(128863)); less(t196077, Value((0.95 * num(get(r_88683, NM(4), SITE(128864))))), 1); })) || ({ Value t196078 = get(r_88683, NM(203), SITE(128865)); less(t196078, Value((0.22 * num(get(r_88683, NM(4), SITE(128866))))), 0); })) || ({ Value t196079 = get(r_88683, NM(13), SITE(128867)); less(t196079, Value((0.5 * num(get(r_88683, NM(479), SITE(128868))))), 1); }))) {
return Value(false);
}
Value p_88684 = ({ const Value t196080[] = {get(r_88683, NM(254), SITE(128869))}; call(G.ccw_3803, undefined, t196080, uint32_t(1)); }); Value b_88685 = ({ const Value t196081[] = {p_88684, ({ Value t196082 = get(r_88683, NM(257), SITE(128870)); add(t196082, Value((0.03 * num(get(r_88683, NM(203), SITE(128871)))))); })}; call(G.span5_3789, undefined, t196081, uint32_t(2)); });
if ((!truthy(b_88685) || ({ double t196084 = ({ Value t196083 = element(b_88685, 1.0); (num(t196083) - num(element(b_88685, 0.0))); }); (t196084 < (0.93 * num(get(r_88683, NM(4), SITE(128872))))); }))) {
return Value(false);
}
double n3_88686 = 0.0;
{ double i_88687 = 0.0;
for (; ({ double t196086 = i_88687; less(Value(t196086), lengthOf(p_88684, SITE(128873)), 0); }); (i_88687 = (i_88687 + 1.0))) {
{
Value a2_88688 = element(p_88684, i_88687); Value c2_88689 = element(p_88684, ({ double t196087 = (i_88687 + 1.0); Jmod(t196087, num(lengthOf(p_88684, SITE(128874)))); })); Value e_88690 = element(p_88684, ({ double t196088 = (i_88687 + 2.0); Jmod(t196088, num(lengthOf(p_88684, SITE(128875)))); })); Value u_88691 = listed({Value(({ Value t196089 = element(c2_88689, 0.0); (num(t196089) - num(element(a2_88688, 0.0))); })), Value(({ Value t196090 = element(c2_88689, 1.0); (num(t196090) - num(element(a2_88688, 1.0))); }))}); Value v_88692 = listed({Value(({ Value t196091 = element(e_88690, 0.0); (num(t196091) - num(element(c2_88689, 0.0))); })), Value(({ Value t196092 = element(e_88690, 1.0); (num(t196092) - num(element(c2_88689, 1.0))); }))});
if ((({ double t196102 = ({ double t196095 = ({ Value t196093 = element(u_88691, 0.0); (num(t196093) * num(element(v_88692, 1.0))); }); (t196095 - ({ Value t196094 = element(u_88691, 1.0); (num(t196094) * num(element(v_88692, 0.0))); })); }); (t196102 / ({ const double t196101 = ({ Value t196100 = ({ const Value t196096 = global(NM(14), SITE(128876)); ({ Arr* t196097 = array(1); spread(t196097, u_88691); const Value t196097r = invoke(t196096, NM(1789), SITE(128877), t196097->a, uint32_t(t196097->n)); keep(t196097); t196097r; }); }); (num(t196100) * num(({ const Value t196098 = global(NM(14), SITE(128878)); ({ Arr* t196099 = array(1); spread(t196099, v_88692); const Value t196099r = invoke(t196098, NM(1789), SITE(128879), t196099->a, uint32_t(t196099->n)); keep(t196099); t196099r; }); }))); }); truthy(t196101) ? t196101 : 1.0; })); }) < (-0.08))) {
(n3_88686 = (n3_88686 + 1.0));
}
}
} }
return Value((n3_88686 > 1.0));
}
// chute 113645
Value w14755(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_7231;
}
// ease6 113661
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value x_88821 = c[0]; 
(void)(x_88821 = ({ const Value t196334[] = {x_88821}; call(G.clamp12_3831, undefined, t196334, uint32_t(1)); }));
return Value(({ double t196336 = ({ Value t196335 = x_88821; (num(t196335) * num(x_88821)); }); (t196336 * (3.0 - (2.0 * num(x_88821)))); }));
}
// function 115471
Value w14834(const Call& c) { (void)c;   const double mid5_89086 = num(c.fn->held_()[0]);  Value K_89089 = c[0]; 
return f3587(K_89089, mid5_89086, 1700.0);
}
// function 116057
Value w14895(const Call& c) { (void)c;     Value t_89361 = c[0]; 
return listed({Value((num(get(t_89361, NM(78), SITE(130002))) - 56.0)), Value((num(get(t_89361, NM(78), SITE(130003))) - 40.0)), Value((num(get(t_89361, NM(78), SITE(130004))) - 26.0)), Value((num(get(t_89361, NM(78), SITE(130005))) - 16.0)), Value((num(get(t_89361, NM(78), SITE(130006))) - 9.0)), Value((num(get(t_89361, NM(78), SITE(130007))) - 4.0)), Value((num(get(t_89361, NM(78), SITE(130008))) - 0.01)), add(get(t_89361, NM(78), SITE(130009)), Value(0.01)), Value((num(get(t_89361, NM(76), SITE(130010))) - 0.01)), add(get(t_89361, NM(76), SITE(130011)), Value(0.01)), add(get(t_89361, NM(76), SITE(130012)), Value(4.0)), add(get(t_89361, NM(76), SITE(130013)), Value(9.0)), add(get(t_89361, NM(76), SITE(130014)), Value(16.0)), add(get(t_89361, NM(76), SITE(130015)), Value(26.0)), add(get(t_89361, NM(76), SITE(130016)), Value(40.0)), add(get(t_89361, NM(76), SITE(130017)), Value(56.0))});
}
// f3 116154
Value f14907(Value l_89428, Value X_89425, Value z_89426, Value side7_89423, Value d_89427) { 
(void)({ const double t197800 = 0.0; set(l_89428, NM(3041), Value(t197800), SITE(130154)); t197800; });
Value v_89431 = ({ const Value t197801 = l_89428; ({ const Value t197802[] = {X_89425, z_89426, side7_89423}; invoke(t197801, NM(333), SITE(130155), t197802, uint32_t(3)); }); }); Value fan3_89432 = (less(v_89431, Value(9.0), 1) ? get(l_89428, NM(3041), SITE(130156)) : Value(0.0)); double r_89433 = (2.5 + (num(d_89427) * 0.04));
return listed({v_89431, ({ const Value t197803 = l_89428; ({ const Value t197804[] = {Value((num(X_89425) - 3.0)), z_89426, side7_89423}; invoke(t197803, NM(333), SITE(130157), t197804, uint32_t(3)); }); }), ({ const Value t197805 = l_89428; ({ const Value t197806[] = {add(X_89425, Value(3.0)), z_89426, side7_89423}; invoke(t197805, NM(333), SITE(130158), t197806, uint32_t(3)); }); }), ({ const Value t197807 = l_89428; ({ const Value t197808[] = {X_89425, Value((num(z_89426) - r_89433)), side7_89423}; invoke(t197807, NM(333), SITE(130159), t197808, uint32_t(3)); }); }), ({ const Value t197809 = l_89428; ({ const Value t197810[] = {X_89425, add(z_89426, Value(r_89433)), side7_89423}; invoke(t197809, NM(333), SITE(130160), t197810, uint32_t(3)); }); }), fan3_89432});
}
// function 116439
Value w14955(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89757 = c.fn->held_()[0]; const Value b_89758 = c.fn->held_()[1]; const Value u_89756 = c.fn->held_()[2]; const Value m__89741 = c.fn->held_()[3];  Value v_89760 = c[0]; Value i_89761 = c[1]; 
return ({ const Value t198733[] = {v_89760, ({ const Value t198734[] = {element(get(a2_89757, NM(254), SITE(130960)), i_89761), element(get(b_89758, NM(254), SITE(130961)), i_89761), u_89756}; call(G.mix3_257, undefined, t198734, uint32_t(3)); }), m__89741}; call(G.mix3_257, undefined, t198733, uint32_t(3)); });
}
// W9 116620
Value f14980(Value e_89900, Value b_89894, Value a2_89893) { Globals& G = *now_; 
return listed({({ const Value t198813[] = {get(e_89900, NM(78), SITE(131053))}; call(G.toFro3_3986, undefined, t198813, uint32_t(1)); }), Value((equal(e_89900, b_89894) ? (0.5 * num(get(b_89894, NM(923), SITE(131054)))) : (0.5 * num(get(a2_89893, NM(923), SITE(131055))))))});
}
// function 116660
Value w14994(const Call& c) { (void)c;   const Value at15_89689 = c.fn->held_()[0]; const Value oy_89667 = c.fn->held_()[1];  Value p_89930 = c[0]; Value o_89931 = c[1]; Value h4_89932 = c[2]; Value along3_89933 = c[3]; 
Value q2_89934 = f14949(p_89930, o_89931, h4_89932, oy_89667);
return listed({({ Value t198836 = element(q2_89934, 0.0); add(t198836, Value((num(get(p_89930, NM(146), SITE(131078))) * num(along3_89933)))); }), element(q2_89934, 1.0), Value(({ Value t198837 = element(q2_89934, 2.0); (num(t198837) - (num(get(p_89930, NM(160), SITE(131079))) * num(along3_89933))); }))});
}
// seaOf 116835
Value w15025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90035 = c[0]; 
Value W9_90036 = get(get(get(self, NM(4), SITE(131285)), NM(79), SITE(131286)), NM(360), SITE(131287)); const Value t199030 = listOf(({ const Value t199028 = get(self, NM(4), SITE(131288)); ({ const Value t199029[] = {s2_90035}; invoke(t199028, NM(427), SITE(131289), t199029, uint32_t(1)); }); })); Value a2_90037 = element(t199030, 0.0); Value b_90038 = element(t199030, 1.0); Value G17_90039 = get(get(self, NM(79), SITE(131290)), NM(400), SITE(131291)); Value own9_90040 = ({ const Value t199037 = ({ Value t199032; t199032 = ({ const Value t199033 = get(element(G17_90039, a2_90037), NM(448), SITE(131292)); if (t199033.none()) goto L199031; get(t199033, NM(318), SITE(131293)); }); L199031: t199032; }); truthy(t199037) ? t199037 : ({ Value t199035; t199035 = ({ const Value t199036 = get(element(G17_90039, b_90038), NM(448), SITE(131294)); if (t199036.none()) goto L199034; get(t199036, NM(318), SITE(131295)); }); L199034: t199035; }); });
if (truthy(own9_90040)) {
return own9_90040;
}
return (truthy(W9_90036) ? ({ const Value t199040 = ({ const Value t199039 = ({ const Value t199038 = element(W9_90036, a2_90037); truthy(t199038) ? t199038 : element(W9_90036, b_90038); }); truthy(t199039) ? t199039 : element(W9_90036, TX(2)); }); truthy(t199040) ? t199040 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t199041 = get(element(G17_90039, a2_90037), NM(448), SITE(131296)); truthy(t199041) ? t199041 : get(element(G17_90039, b_90038), NM(448), SITE(131297)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// lifeOf 117986
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value p_91191 = c[0]; 
return Value(({ Value t201345 = ({ const Value t201343[] = {Value((num(p_91191) / 0.16))}; call(G.soft7_3996, undefined, t201343, uint32_t(1)); }); (num(t201345) * num(({ const Value t201344[] = {Value(((1.0 - num(p_91191)) / 0.2))}; call(G.soft7_3996, undefined, t201344, uint32_t(1)); }))); }));
}
// constructor 118107
Value w15201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_91232 = c[0]; 
(void)({ const Value t201481 = ask2_91232; set(self, NM(547), t201481, SITE(133818)); t201481; });
(void)({ const Value t201482 = listed({null, null}); set(self, NM(164), t201482, SITE(133819)); t201482; });
(void)({ const double t201483 = 1.0; set(self, NM(153), Value(t201483), SITE(133820)); t201483; });
(void)({ const double t201484 = 0.0; set(self, NM(1173), Value(t201484), SITE(133821)); t201484; });
(void)({ const double t201485 = 0.0; set(self, NM(146), Value(t201485), SITE(133822)); t201485; });
(void)({ const double t201486 = 14.0; set(self, NM(511), Value(t201486), SITE(133823)); t201486; });
(void)({ const bool t201487 = true; set(self, NM(1313), Value(t201487), SITE(133824)); t201487; });
return self;
}
// function 118318
Value w15214(const Call& c) { (void)c;     Value e_91302 = c[0]; 
return listed({get(e_91302, NM(141), SITE(134174)), get(e_91302, NM(2273), SITE(134175))});
}
// wheel 118534
Value w15255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91467 = c[0]; Value r_91468 = c[1]; Value w_91469 = c[2]; 
double a2_91470 = (num(x_91467) - (num(w_91469) / 2.0)); Value b_91471 = add(x_91467, Value((num(w_91469) / 2.0))); double q2_91472 = Jmin(4.0, (num(w_91469) * 0.16)); Value d_91473 = glue({TX(260), Value(a2_91470), TX(1), Value(q2_91472), TX(261), Value(a2_91470), TX(2687), Value((a2_91470 + q2_91472)), TX(6776), Value((num(b_91471) - q2_91472)), TX(6764), b_91471, TX(2687), b_91471, TX(1), Value(q2_91472), TX(241), b_91471, TX(1), Value(((2.0 * num(r_91468)) - q2_91472)), TX(261), b_91471, TX(1), Value((2.0 * num(r_91468))), TX(231), Value((num(b_91471) - q2_91472)), TX(1), Value((2.0 * num(r_91468))), TX(241), Value((a2_91470 + q2_91472)), TX(1), Value((2.0 * num(r_91468))), TX(261), Value(a2_91470), TX(1), Value((2.0 * num(r_91468))), TX(231), Value(a2_91470), TX(1), Value(((2.0 * num(r_91468)) - q2_91472)), TX(262)});
(void)({ const Value t202162 = self; ({ const Value t202163[] = {d_91473, TX(2621)}; invoke(t202162, NM(127), SITE(134444), t202163, uint32_t(2)); }); });
{ double i_91474 = 1.0;
for (; (i_91474 < 5.0); (i_91474 = (i_91474 + 1.0))) {
(void)({ const Value t202165 = self; ({ const Value t202166[] = {glue({TX(260), ({ const Value t202167[] = {Value(a2_91470), b_91471, Value((i_91474 / 5.0))}; call(G.mix10_4005, undefined, t202167, uint32_t(3)); }), TX(9001), ({ const Value t202168[] = {Value(a2_91470), b_91471, Value((i_91474 / 5.0))}; call(G.mix10_4005, undefined, t202168, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_91468)) - 2.0))}), Value(0.7), TX(242), Value(0.9)}; invoke(t202165, NM(570), SITE(134445), t202166, uint32_t(4)); }); });
} }
return undefined;
}
// pipe 118544
Value w15257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91480 = c[0]; Value y_91481 = c[1]; Value r_91482 = c[2]; Value t202173 = c[3]; if (t202173.undef()) t202173 = r_91482; Value ry_91483 = t202173; Value t202174 = c[4]; if (t202174.undef()) t202174 = Value(true); Value both_91484 = t202174; 
Value F7_91486 = (truthy(both_91484) ? TX(246) : TX(329));
(void)({ const Value t202175 = self; const Value t202176 = element(t202175, F7_91486); ({ const Value t202177[] = {f15258(r_91482, ry_91483, x_91480, y_91481), TX(2602)}; call(t202176, t202175, t202177, uint32_t(2)); }); });
(void)({ const Value t202178 = self; const Value t202179 = element(t202178, F7_91486); ({ const Value t202180[] = {({ double t202181 = (num(r_91482) * 0.82); f15258(Value(t202181), Value((num(ry_91483) * 0.82)), x_91480, y_91481); }), TX(242)}; call(t202179, t202178, t202180, uint32_t(2)); }); });
(void)({ const Value t202182 = self; const Value t202183 = element(t202182, (truthy(both_91484) ? TX(9002) : TX(2450))); ({ const Value t202184[] = {f15258(r_91482, ry_91483, x_91480, y_91481), Value(0.4), TX(242), Value(0.8)}; call(t202183, t202182, t202184, uint32_t(4)); }); });
return undefined;
}
// pp 119754
Value w15278(const Call& c) { (void)c;     Value p_91549 = restArgs(c, 0); 
Box* t_91550 = box(TX(2));
Value n3_91551 = lengthOf(p_91549, SITE(134486));
(void)({ const Value t202253 = p_91549; ({ const Value t202254[] = {Value(function(w15279, "", 2, {p_91549, n3_91551, Value(reinterpret_cast<uint64_t>(t_91550), 0)}, 2))}; invoke(t202253, NM(21), SITE(134487), t202254, uint32_t(1)); }); });
return add(t_91550->v, TX(3766));
}
// lid 120783
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91795 = c[0]; 
(void)({ const Value t203175 = P15_91795; ({ const Value t203176[] = {({ const Value t203177[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_4024, undefined, t203177, uint32_t(6)); }), TX(2632), Value(0.9)}; invoke(t203175, NM(202), SITE(134760), t203176, uint32_t(3)); }); });
(void)({ const Value t203178 = P15_91795; ({ const Value t203179[] = {({ const Value t203180[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_4024, undefined, t203180, uint32_t(8)); }), TX(2632), Value(0.5)}; invoke(t203178, NM(202), SITE(134761), t203179, uint32_t(3)); }); });
return undefined;
}
// back 120958
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91835 = c[0]; 
(void)({ const Value t203387 = P15_91835; ({ const Value t203388[] = {({ const Value t203389[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx2_4025, undefined, t203389, uint32_t(4)); }), TX(242), Value(0.35)}; invoke(t203387, NM(202), SITE(134815), t203388, uint32_t(3)); }); });
(void)({ const Value t203390[] = {P15_91835, ({ const Value t203391[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_4027, undefined, t203391, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_4068, undefined, t203390, uint32_t(5)); });
(void)({ const Value t203392 = P15_91835; ({ const Value t203393[] = {({ const Value t203394[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_4027, undefined, t203394, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t203392, NM(202), SITE(134816), t203393, uint32_t(3)); }); });
(void)({ const Value t203395[] = {P15_91835, ({ const Value t203396[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx2_4025, undefined, t203396, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_4068, undefined, t203395, uint32_t(5)); });
(void)({ const Value t203397[] = {P15_91835, ({ const Value t203398[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx2_4025, undefined, t203398, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_4068, undefined, t203397, uint32_t(5)); });
(void)({ const Value t203399 = P15_91835; ({ const Value t203400[] = {({ const Value t203401[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx2_4025, undefined, t203401, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t203399, NM(204), SITE(134817), t203400, uint32_t(4)); }); });
(void)({ const Value t203402 = P15_91835; ({ const Value t203403[] = {({ const Value t203404[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx2_4025, undefined, t203404, uint32_t(5)); }), TX(2581)}; invoke(t203402, NM(202), SITE(134818), t203403, uint32_t(2)); }); });
(void)({ const Value t203405[] = {P15_91835, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(9086), Value(true), Value(1.4)}; call(G.lam_7252, undefined, t203405, uint32_t(5)); });
(void)({ const Value t203406[] = {P15_91835, Value(34.0), Value(47.0), TX(2603), Value(73.0), Value(64.0)}; call(G.bump2_7255, undefined, t203406, uint32_t(6)); });
(void)({ const Value t203407 = P15_91835; ({ const Value t203408[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t203407, NM(631), SITE(134819), t203408, uint32_t(4)); }); });
(void)({ const Value t203409 = P15_91835; ({ const Value t203410[] = {({ const Value t203411[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx2_4025, undefined, t203411, uint32_t(5)); }), G.KEI_4044}; invoke(t203409, NM(202), SITE(134820), t203410, uint32_t(2)); }); });
(void)({ const Value t203412 = P15_91835; ({ const Value t203413[] = {TX(362), ({ const Value t203414[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx2_4025, undefined, t203414, uint32_t(5)); })}; invoke(t203412, NM(287), SITE(134821), t203413, uint32_t(2)); }); });
return undefined;
}
// back 121269
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91871 = c[0]; 
(void)({ const Value t203752 = P15_91871; ({ const Value t203753[] = {({ const Value t203754[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx2_4025, undefined, t203754, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.5)}; invoke(t203752, NM(204), SITE(134915), t203753, uint32_t(4)); }); });
(void)({ const Value t203755[] = {P15_91871, ({ const Value t203756[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx2_4025, undefined, t203756, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_4068, undefined, t203755, uint32_t(5)); });
(void)({ const Value t203757 = P15_91871; ({ const Value t203758[] = {({ const Value t203759[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx2_4025, undefined, t203759, uint32_t(5)); }), TX(263), Value(0.14)}; invoke(t203757, NM(202), SITE(134916), t203758, uint32_t(3)); }); });
for (Walk t203760(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t203760.next();) { const Value t203761 = listOf(t203760.now()); Value x_91872 = element(t203761, 0.0); Value c2_91873 = element(t203761, 1.0);
{
(void)({ const Value t203762 = P15_91871; ({ const Value t203763[] = {({ const Value t203764[] = {listed({x_91872, Value(112.0), Value(0.0)}), listed({add(x_91872, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_91872) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_4024, undefined, t203764, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203762, NM(202), SITE(134917), t203763, uint32_t(2)); }); });
(void)({ const Value t203765 = P15_91871; ({ const Value t203766[] = {({ const Value t203767[] = {x_91872, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov2_4026, undefined, t203767, uint32_t(4)); }), c2_91873}; invoke(t203765, NM(202), SITE(134918), t203766, uint32_t(2)); }); });
}
}
(void)({ const Value t203768[] = {P15_91871, Value(40.0), Value(58.0), TX(363), Value(98.0), Value(88.0)}; call(G.bump2_7255, undefined, t203768, uint32_t(6)); });
(void)({ const Value t203769[] = {P15_91871, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(9107), Value(true), Value(1.4), TX(2581)}; call(G.lam_7252, undefined, t203769, uint32_t(6)); });
(void)({ const Value t203770 = P15_91871; ({ const Value t203771[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t203770, NM(631), SITE(134919), t203771, uint32_t(4)); }); });
(void)({ const Value t203772 = P15_91871; ({ const Value t203773[] = {({ const Value t203774[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx2_4025, undefined, t203774, uint32_t(5)); }), TX(46)}; invoke(t203772, NM(127), SITE(134920), t203773, uint32_t(2)); }); });
(void)({ const Value t203775 = P15_91871; ({ const Value t203776[] = {({ const Value t203777[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx2_4025, undefined, t203777, uint32_t(5)); }), TX(2581)}; invoke(t203775, NM(202), SITE(134921), t203776, uint32_t(2)); }); });
(void)({ const Value t203778[] = {P15_91871, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203778, uint32_t(4)); });
return undefined;
}
// back 122103
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92017 = c[0]; 
(void)f4940(P15_92017, MISSING);
(void)({ const Value t204681 = P15_92017; ({ const Value t204682[] = {({ const Value t204683[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx2_4025, undefined, t204683, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t204681, NM(202), SITE(135177), t204682, uint32_t(2)); }); });
(void)({ const Value t204684 = P15_92017; ({ const Value t204685[] = {({ const Value t204686[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx2_4025, undefined, t204686, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t204684, NM(202), SITE(135178), t204685, uint32_t(2)); }); });
(void)({ const Value t204687 = P15_92017; ({ const Value t204688[] = {({ const Value t204689[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204689, uint32_t(5)); }), TX(2603)}; invoke(t204687, NM(127), SITE(135179), t204688, uint32_t(2)); }); });
(void)f4933(P15_92017, 132.0, undefined);
(void)({ const Value t204690[] = {P15_92017, Value(116.0), Value(126.0)}; call(G.tops_4104, undefined, t204690, uint32_t(3)); });
return undefined;
}
// mirrorglass 123433
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92299 = c[0]; Value x_92300 = c[1]; Value y_92301 = c[2]; 
return ({ const Value t206052 = P15_92299; ({ const Value t206053[] = {({ const Value t206054[] = {x_92300, y_92301, Value(5.0), Value(3.2)}; call(G.ov2_4026, undefined, t206054, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t206052, NM(127), SITE(135630), t206053, uint32_t(2)); }); });
}
// back 123765
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92348 = c[0]; 
Value d_92349 = ({ const Value t206550[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_4027, undefined, t206550, uint32_t(5)); });
(void)({ const Value t206551 = P15_92348; ({ const Value t206552[] = {d_92349, Value(0.7), TX(2576), Value(0.8)}; invoke(t206551, NM(204), SITE(135841), t206552, uint32_t(4)); }); });
(void)({ const Value t206553 = P15_92348; ({ const Value t206554[] = {d_92349, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206553, NM(266), SITE(135842), t206554, uint32_t(4)); }); });
(void)({ const Value t206555 = P15_92348; ({ const Value t206556[] = {({ const Value t206557[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx2_4025, undefined, t206557, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206555, NM(202), SITE(135843), t206556, uint32_t(3)); }); });
(void)({ const Value t206558[] = {P15_92348, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9281), Value(true), Value(1.6), TX(363)}; call(G.lam_7252, undefined, t206558, uint32_t(6)); });
(void)({ const Value t206559 = P15_92348; ({ const Value t206560[] = {({ const Value t206561[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4025, undefined, t206561, uint32_t(5)); }), TX(363)}; invoke(t206559, NM(202), SITE(135844), t206560, uint32_t(2)); }); });
(void)({ const Value t206562 = P15_92348; ({ const Value t206563[] = {({ const Value t206564[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4025, undefined, t206564, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.6), TX(263), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206562, NM(266), SITE(135845), t206563, uint32_t(4)); }); });
(void)({ const Value t206565 = P15_92348; ({ const Value t206566[] = {({ const Value t206567[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4025, undefined, t206567, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t206565, NM(204), SITE(135846), t206566, uint32_t(4)); }); });
(void)({ const Value t206568 = P15_92348; ({ const Value t206569[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t206568, NM(631), SITE(135847), t206569, uint32_t(4)); }); });
for (Walk t206570(listed({Value(16.0), Value(28.0), Value(40.0)})); t206570.next();) { Value x_92350 = t206570.now();
(void)({ const Value t206571 = P15_92348; ({ const Value t206572[] = {({ const Value t206573[] = {x_92350, Value(95.0), Value(2.4)}; call(G.ov2_4026, undefined, t206573, uint32_t(3)); }), (equal(x_92350, Value(28.0)) ? TX(365) : TX(46))}; invoke(t206571, NM(127), SITE(135848), t206572, uint32_t(2)); }); });
}
(void)({ const Value t206574[] = {P15_92348, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_4040, undefined, t206574, uint32_t(4)); });
return undefined;
}
// back 124647
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92513 = c[0]; 
Value d_92514 = ({ const Value t207503[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx2_4025, undefined, t207503, uint32_t(5)); });
(void)({ const Value t207504 = P15_92513; ({ const Value t207505[] = {d_92514, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t207504, NM(202), SITE(136135), t207505, uint32_t(2)); }); });
(void)({ const Value t207506 = P15_92513; ({ const Value t207507[] = {d_92514, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207506, NM(266), SITE(136136), t207507, uint32_t(4)); }); });
{ double x_92515 = 12.0;
for (; (x_92515 < 120.0); (void)(x_92515 = (x_92515 + 18.0))) {
(void)({ const Value t207509 = P15_92513; ({ const Value t207510[] = {glue({TX(260), Value(x_92515), TX(9329), Value(x_92515), TX(9330)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t207509, NM(570), SITE(136137), t207510, uint32_t(4)); }); });
} }
for (Walk t207511(listed({Value(186.0), Value(250.0)})); t207511.next();) { Value y_92516 = t207511.now();
(void)({ const Value t207512 = P15_92513; ({ const Value t207513[] = {({ const Value t207514[] = {Value((-120.0)), y_92516, Value(120.0), add(y_92516, Value(9.0))}; call(G.bx2_4025, undefined, t207514, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t207512, NM(202), SITE(136138), t207513, uint32_t(2)); }); });
}
(void)({ const Value t207515 = P15_92513; ({ const Value t207516[] = {d_92514, Value(0.9), TX(242), Value(0.8)}; invoke(t207515, NM(204), SITE(136139), t207516, uint32_t(4)); }); });
(void)({ const Value t207517 = P15_92513; ({ const Value t207518[] = {({ const Value t207519[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx2_4025, undefined, t207519, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207517, NM(202), SITE(136140), t207518, uint32_t(2)); }); });
(void)({ const Value t207520 = P15_92513; ({ const Value t207521[] = {({ const Value t207522[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov2_4026, undefined, t207522, uint32_t(4)); }), TX(2603)}; invoke(t207520, NM(202), SITE(136141), t207521, uint32_t(2)); }); });
(void)({ const Value t207523 = P15_92513; ({ const Value t207524[] = {({ const Value t207525[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx2_4025, undefined, t207525, uint32_t(4)); }), TX(242)}; invoke(t207523, NM(202), SITE(136142), t207524, uint32_t(2)); }); });
(void)({ const Value t207526[] = {P15_92513, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_4149, undefined, t207526, uint32_t(5)); });
(void)({ const Value t207527[] = {P15_92513, Value(120.0), Value(92.0)}; call(G.moontail_4147, undefined, t207527, uint32_t(3)); });
return undefined;
}
// nose 124697
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92523 = c[0]; 
for (Walk t207562(listed({Value(0.0), Value(46.0), Value(92.0)})); t207562.next();) { Value x_92524 = t207562.now();
(void)({ const Value t207563 = P15_92523; ({ const Value t207564[] = {({ const Value t207565[] = {listed({Value((num(x_92524) - (truthy(x_92524) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92524, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92524) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207566 = (num(x_92524) * 1.24); (t207566 - (truthy(x_92524) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4024, undefined, t207565, uint32_t(4)); }), TX(356)}; invoke(t207563, NM(127), SITE(136150), t207564, uint32_t(2)); }); });
}
(void)({ const Value t207567 = P15_92523; ({ const Value t207568[] = {({ const Value t207569[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t207569, uint32_t(5)); }), TX(289)}; invoke(t207567, NM(202), SITE(136151), t207568, uint32_t(2)); }); });
(void)({ const Value t207570 = P15_92523; ({ const Value t207571[] = {({ const Value t207572[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx2_4025, undefined, t207572, uint32_t(4)); }), TX(2581)}; invoke(t207570, NM(127), SITE(136152), t207571, uint32_t(2)); }); });
return undefined;
}
// under8 127089
Value w15776(const Call& c) { (void)c;     Value P15_93272 = c[0]; 
const Value t212320 = listOf(get(get(P15_93272, NM(164), SITE(137801)), NM(6), SITE(137802))); Value r_93273 = element(t212320, 0.0); Value g_93274 = element(t212320, 1.0); Value b_93275 = element(t212320, 2.0);
return (less(b_93275, add(r_93273, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_93273, add(g_93274, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P15_93272, NM(164), SITE(137803)), NM(6), SITE(137804))));
}
// rear 132917
Value w16021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94614 = c[0]; 
Value D10_94615 = ({ const Value t222879[] = {G.B37_4302}; call(G.sym_4232, undefined, t222879, uint32_t(1)); });
(void)({ const Value t222880 = P15_94614; ({ const Value t222881[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t222880, NM(719), SITE(141683), t222881, uint32_t(3)); }); });
(void)({ const Value t222882[] = {P15_94614, Value(118.0), Value(14.0), Value(30.0)}; call(G.under9_4238, undefined, t222882, uint32_t(4)); });
Value X_94616 = TX(12346);
(void)({ const Value t222883 = P15_94614; ({ const Value t222884[] = {X_94616, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2603)})})}; invoke(t222883, NM(266), SITE(141684), t222884, uint32_t(4)); }); });
(void)({ const Value t222885 = P15_94614; ({ const Value t222886[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t222885, NM(898), SITE(141685), t222886, uint32_t(5)); }); });
(void)({ const Value t222887 = P15_94614; ({ const Value t222888[] = {D10_94615}; invoke(t222887, NM(202), SITE(141686), t222888, uint32_t(1)); }); });
(void)({ const Value t222889[] = {P15_94614, D10_94615, Value(83.2), Value(30.0), Value(133.0)}; call(G.round12_4236, undefined, t222889, uint32_t(5)); });
(void)({ const Value t222890 = P15_94614; ({ const Value t222891[] = {TX(12347), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t222890, NM(127), SITE(141687), t222891, uint32_t(3)); }); });
Value V5_94617 = TX(12348);
(void)({ const Value t222892 = P15_94614; ({ const Value t222893[] = {V5_94617, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222892, NM(127), SITE(141688), t222893, uint32_t(2)); }); });
for (Walk t222894(listed({Value(87.0), Value(89.6), Value(92.2)})); t222894.next();) { Value y_94623 = t222894.now();
(void)({ const Value t222895 = P15_94614; ({ const Value t222896[] = {glue({TX(12349), y_94623, TX(241), Value((69.4 - ((num(y_94623) - 87.0) * 0.56))), TX(1), y_94623}), Value(0.5), TX(242), Value(0.9)}; invoke(t222895, NM(570), SITE(141689), t222896, uint32_t(4)); }); });
}
(void)({ const Value t222897 = P15_94614; ({ const Value t222898[] = {V5_94617, Value(0.35), TX(2576), Value(0.7)}; invoke(t222897, NM(570), SITE(141690), t222898, uint32_t(4)); }); });
(void)({ const Value t222899 = P15_94614; ({ const Value t222900[] = {TX(12350), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(356), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t222899, NM(1869), SITE(141691), t222900, uint32_t(4)); }); });
(void)({ const Value t222901 = P15_94614; ({ const Value t222902[] = {TX(12351), Value(0.5), TX(2576), Value(0.8)}; invoke(t222901, NM(570), SITE(141692), t222902, uint32_t(4)); }); });
(void)({ const Value t222903 = P15_94614; ({ const Value t222904[] = {TX(12352), Value(0.5), TX(2576), Value(0.7)}; invoke(t222903, NM(204), SITE(141693), t222904, uint32_t(4)); }); });
Value W9_94618 = TX(12353);
(void)({ const Value t222905[] = {P15_94614, W9_94618, TX(12354), Value(100.0), Value(125.0)}; call(G.pane7_4239, undefined, t222905, uint32_t(5)); });
(void)({ const Value t222906 = P15_94614; ({ const Value t222907[] = {W9_94618, Value(0.5), TX(2581), Value(0.8)}; invoke(t222906, NM(204), SITE(141694), t222907, uint32_t(4)); }); });
{ double y_94624 = 103.0;
for (; (y_94624 < 124.0); (void)(y_94624 = (y_94624 + 3.0))) {
(void)({ const Value t222909 = P15_94614; ({ const Value t222910[] = {glue({TX(12355), Value(y_94624), TX(2600), Value((y_94624 + 1.4)), TX(12356), Value(y_94624)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t222909, NM(204), SITE(141695), t222910, uint32_t(4)); }); });
} }
Value L3_94619 = TX(12357);
(void)({ const Value t222911 = P15_94614; ({ const Value t222912[] = {L3_94619, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t222911, NM(266), SITE(141696), t222912, uint32_t(4)); }); });
(void)({ const Value t222913 = P15_94614; ({ const Value t222914[] = {TX(12358), Value(0.35), TX(289), Value(0.7)}; invoke(t222913, NM(204), SITE(141697), t222914, uint32_t(4)); }); });
(void)({ const Value t222915 = P15_94614; ({ const Value t222916[] = {TX(12359), Value(0.55), TX(2576), Value(0.85)}; invoke(t222915, NM(204), SITE(141698), t222916, uint32_t(4)); }); });
(void)({ const Value t222917 = P15_94614; ({ const Value t222918[] = {({ const Value t222919[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_4234, undefined, t222919, uint32_t(4)); }), TX(2619)}; invoke(t222917, NM(202), SITE(141699), t222918, uint32_t(2)); }); });
(void)({ const Value t222920 = P15_94614; ({ const Value t222921[] = {({ const Value t222922[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_4234, undefined, t222922, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t222920, NM(202), SITE(141700), t222921, uint32_t(2)); }); });
(void)({ const Value t222923 = P15_94614; ({ const Value t222924[] = {({ const Value t222925[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4234, undefined, t222925, uint32_t(3)); }), TX(242)}; invoke(t222923, NM(202), SITE(141701), t222924, uint32_t(2)); }); });
(void)({ const Value t222926 = P15_94614; ({ const Value t222927[] = {({ const Value t222928[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4234, undefined, t222928, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.8)}; invoke(t222926, NM(204), SITE(141702), t222927, uint32_t(4)); }); });
(void)({ const Value t222929 = P15_94614; ({ const Value t222930[] = {({ const Value t222931[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_4235, undefined, t222931, uint32_t(5)); }), TX(2619), Value(0.9)}; invoke(t222929, NM(202), SITE(141703), t222930, uint32_t(3)); }); });
(void)({ const Value t222932 = P15_94614; ({ const Value t222933[] = {({ const Value t222934[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_4235, undefined, t222934, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t222932, NM(202), SITE(141704), t222933, uint32_t(2)); }); });
(void)({ const Value t222935 = P15_94614; ({ const Value t222936[] = {TX(12360), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t222935, NM(266), SITE(141705), t222936, uint32_t(4)); }); });
Value R5_94620 = TX(12361);
(void)({ const Value t222937 = P15_94614; ({ const Value t222938[] = {R5_94620, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.7), TX(356), Value(0.26)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t222937, NM(266), SITE(141706), t222938, uint32_t(4)); }); });
(void)({ const Value t222939 = P15_94614; ({ const Value t222940[] = {TX(12362), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t222939, NM(1869), SITE(141707), t222940, uint32_t(4)); }); });
(void)({ const Value t222941 = P15_94614; ({ const Value t222942[] = {R5_94620, Value(0.35), TX(2576), Value(0.5)}; invoke(t222941, NM(204), SITE(141708), t222942, uint32_t(4)); }); });
(void)({ const Value t222943 = P15_94614; ({ const Value t222944[] = {({ const Value t222945[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_4235, undefined, t222945, uint32_t(5)); }), TX(242)}; invoke(t222943, NM(202), SITE(141709), t222944, uint32_t(2)); }); });
Value T5_94621 = TX(12363);
(void)({ const Value t222946 = P15_94614; ({ const Value t222947[] = {T5_94621, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t222946, NM(127), SITE(141710), t222947, uint32_t(2)); }); });
(void)({ const Value t222948 = P15_94614; ({ const Value t222949[] = {T5_94621, Value(0.4), TX(2576), Value(0.8)}; invoke(t222948, NM(570), SITE(141711), t222949, uint32_t(4)); }); });
(void)({ const Value t222950 = P15_94614; ({ const Value t222951[] = {TX(47), TX(12364), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t222950, NM(287), SITE(141712), t222951, uint32_t(3)); }); });
(void)({ const Value t222952 = P15_94614; ({ const Value t222953[] = {TX(12365), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t222952, NM(127), SITE(141713), t222953, uint32_t(3)); }); });
for (Walk t222954(listed({Value(44.8), Value(57.6)})); t222954.next();) { Value x_94625 = t222954.now();
(void)({ const Value t222955 = P15_94614; ({ const Value t222956[] = {glue({TX(260), x_94625, TX(12366), x_94625, TX(12367)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t222955, NM(570), SITE(141714), t222956, uint32_t(4)); }); });
}
{ double y_94626 = 70.0;
for (; (y_94626 < 78.0); (void)(y_94626 = (y_94626 + 1.3))) {
(void)({ const Value t222958 = P15_94614; ({ const Value t222959[] = {glue({TX(12368), Value(y_94626), TX(241), Value((70.0 - (Jmax(0.0, (y_94626 - 70.0)) * 0.95))), TX(1), Value(y_94626)}), Value(0.2), TX(242), Value(0.35)}; invoke(t222958, NM(570), SITE(141715), t222959, uint32_t(4)); }); });
} }
(void)({ const Value t222960 = P15_94614; ({ const Value t222961[] = {TX(1937), TX(12369), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t222960, NM(287), SITE(141716), t222961, uint32_t(3)); }); });
(void)({ const Value t222962 = P15_94614; ({ const Value t222963[] = {TX(2595), TX(12370), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t222962, NM(287), SITE(141717), t222963, uint32_t(3)); }); });
(void)({ const Value t222964 = P15_94614; ({ const Value t222965[] = {TX(12371), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(242), Value(0.24)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t222964, NM(1869), SITE(141718), t222965, uint32_t(4)); }); });
(void)({ const Value t222966 = P15_94614; ({ const Value t222967[] = {TX(12372), Value(0.7), TX(242), Value(0.9)}; invoke(t222966, NM(570), SITE(141719), t222967, uint32_t(4)); }); });
(void)({ const Value t222968 = P15_94614; ({ const Value t222969[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t222968, NM(631), SITE(141720), t222969, uint32_t(4)); }); });
(void)({ const Value t222970 = P15_94614; ({ const Value t222971[] = {TX(12373), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t222970, NM(266), SITE(141721), t222971, uint32_t(4)); }); });
Value U2_94622 = ({ const Value t222972[] = {TX(12374)}; call(G.sym_4232, undefined, t222972, uint32_t(1)); });
(void)({ const Value t222973 = P15_94614; ({ const Value t222974[] = {U2_94622, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t222973, NM(202), SITE(141722), t222974, uint32_t(2)); }); });
(void)({ const Value t222975 = P15_94614; ({ const Value t222976[] = {U2_94622, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.3), TX(242), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t222975, NM(266), SITE(141723), t222976, uint32_t(4)); }); });
(void)({ const Value t222977 = P15_94614; ({ const Value t222978[] = {TX(12375), Value(0.5), TX(242), Value(0.9)}; invoke(t222977, NM(204), SITE(141724), t222978, uint32_t(4)); }); });
(void)({ const Value t222979 = P15_94614; ({ const Value t222980[] = {TX(12376), Value(0.4), TX(2619), Value(0.55)}; invoke(t222979, NM(204), SITE(141725), t222980, uint32_t(4)); }); });
(void)({ const Value t222981 = P15_94614; ({ const Value t222982[] = {TX(12377), Value(0.9), TX(242), Value(0.95)}; invoke(t222981, NM(204), SITE(141726), t222982, uint32_t(4)); }); });
(void)({ const Value t222983 = P15_94614; ({ const Value t222984[] = {TX(12378), Value(0.4), TX(2603), Value(0.8)}; invoke(t222983, NM(204), SITE(141727), t222984, uint32_t(4)); }); });
(void)({ const Value t222985 = P15_94614; ({ const Value t222986[] = {TX(12379), TX(242), Value(0.45)}; invoke(t222985, NM(127), SITE(141728), t222986, uint32_t(3)); }); });
(void)({ const Value t222987 = P15_94614; ({ const Value t222988[] = {TX(12380), Value(0.35), TX(2603), Value(0.55)}; invoke(t222987, NM(570), SITE(141729), t222988, uint32_t(4)); }); });
(void)({ const Value t222989 = P15_94614; ({ const Value t222990[] = {U2_94622, Value(0.35), TX(2576), Value(0.8)}; invoke(t222989, NM(204), SITE(141730), t222990, uint32_t(4)); }); });
(void)({ const Value t222991 = P15_94614; ({ const Value t222992[] = {({ const Value t222993[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_4235, undefined, t222993, uint32_t(5)); }), TX(242)}; invoke(t222991, NM(127), SITE(141731), t222992, uint32_t(2)); }); });
return undefined;
}
// draw 133792
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94844 = c[0]; 
(void)({ const Value t224460 = P15_94844; ({ const Value t224461[] = {({ const Value t224462[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t224462, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t224460, NM(204), SITE(142308), t224461, uint32_t(4)); }); });
(void)({ const Value t224463 = P15_94844; ({ const Value t224464[] = {({ const Value t224465[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4234, undefined, t224465, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t224463, NM(204), SITE(142309), t224464, uint32_t(4)); }); });
(void)({ const Value t224466 = P15_94844; ({ const Value t224467[] = {({ const Value t224468[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_4234, undefined, t224468, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t224466, NM(204), SITE(142310), t224467, uint32_t(4)); }); });
for (Walk t224469(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t224469.next();) { const Value t224470 = listOf(t224469.now()); Value x_94846 = element(t224470, 0.0); Value y_94847 = element(t224470, 1.0);
(void)({ const Value t224471 = P15_94844; ({ const Value t224472[] = {glue({TX(260), Value((num(x_94846) * 6.0)), TX(1), Value(((num(y_94847) * 8.0) + 1.8)), TX(241), Value((num(x_94846) * (less(y_94847, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_94847) * 17.0) + 2.0)), TX(241), Value((num(x_94846) * (less(y_94847, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_94847) * 17.0) - 1.6)), TX(241), Value((num(x_94846) * 7.0)), TX(1), Value(((num(y_94847) * 8.0) - 2.0)), TX(262)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t224471, NM(202), SITE(142311), t224472, uint32_t(2)); }); });
}
Value H6_94845 = TX(12675);
(void)({ const Value t224473 = P15_94844; ({ const Value t224474[] = {H6_94845, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224473, NM(202), SITE(142312), t224474, uint32_t(2)); }); });
(void)({ const Value t224475 = P15_94844; ({ const Value t224476[] = {H6_94845, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t224475, NM(266), SITE(142313), t224476, uint32_t(4)); }); });
(void)({ const Value t224477 = P15_94844; ({ const Value t224478[] = {H6_94845, Value(0.4), TX(242), Value(0.85)}; invoke(t224477, NM(204), SITE(142314), t224478, uint32_t(4)); }); });
(void)({ const Value t224479 = P15_94844; ({ const Value t224480[] = {TX(12676), Value(0.3), TX(242), Value(0.5)}; invoke(t224479, NM(204), SITE(142315), t224480, uint32_t(4)); }); });
(void)({ const Value t224481 = P15_94844; ({ const Value t224482[] = {({ const Value t224483[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_4235, undefined, t224483, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t224481, NM(202), SITE(142316), t224482, uint32_t(2)); }); });
return undefined;
}
// q2 134235
Value f16059(Value a2_94981, Value s2_94978) { 
return ({ const Value t225244 = ({ const Value t225242 = a2_94981; ({ const Value t225243[] = {Value(function(w16060, "", 1, {s2_94978}, 2))}; invoke(t225242, NM(16), SITE(142616), t225243, uint32_t(1)); }); }); ({ const Value t225245[] = {TX(231)}; invoke(t225244, NM(17), SITE(142617), t225245, uint32_t(1)); }); });
}
// rear 135362
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95206 = c[0]; 
(void)({ const Value t227426 = P15_95206; ({ const Value t227427[] = {({ const Value t227428[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_4186, undefined, t227428, uint32_t(4)); }), TX(242)}; invoke(t227426, NM(202), SITE(143351), t227427, uint32_t(2)); }); });
(void)({ const Value t227429 = P15_95206; ({ const Value t227430[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t227429, NM(719), SITE(143352), t227430, uint32_t(3)); }); });
(void)({ const Value t227431[] = {P15_95206, ({ const Value t227432[] = {G.E54r_4329}; call(G.half2_4181, undefined, t227432, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_4188, undefined, t227431, uint32_t(6)); });
Value T5_95207 = ({ const Value t227433[] = {TX(13215)}; call(G.half2_4181, undefined, t227433, uint32_t(1)); });
(void)({ const Value t227434 = P15_95206; ({ const Value t227435[] = {T5_95207, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227434, NM(202), SITE(143353), t227435, uint32_t(2)); }); });
(void)({ const Value t227436 = P15_95206; ({ const Value t227437[] = {T5_95207, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t227436, NM(266), SITE(143354), t227437, uint32_t(4)); }); });
(void)({ const Value t227438[] = {P15_95206, ({ const Value t227439[] = {TX(13216)}; call(G.half2_4181, undefined, t227439, uint32_t(1)); }), ({ const Value t227440[] = {TX(13217)}; call(G.half2_4181, undefined, t227440, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane6_4190, undefined, t227438, uint32_t(5)); });
for (Walk t227441(listed({Value(96.0), Value(101.0), Value(106.0)})); t227441.next();) { Value y_95211 = t227441.now();
(void)({ const Value t227442 = P15_95206; ({ const Value t227443[] = {({ const Value t227444[] = {glue({TX(9606), add(y_95211, Value(0.3)), TX(231), Value((66.0 - ((num(y_95211) - 80.0) * 0.74))), TX(1), y_95211})}; call(G.arch2_4182, undefined, t227444, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t227442, NM(204), SITE(143355), t227443, uint32_t(4)); }); });
}
Value H6_95208 = ({ const Value t227445[] = {TX(13218)}; call(G.half2_4181, undefined, t227445, uint32_t(1)); });
(void)({ const Value t227446 = P15_95206; ({ const Value t227447[] = {H6_95208, TX(1850)}; invoke(t227446, NM(202), SITE(143356), t227447, uint32_t(2)); }); });
(void)({ const Value t227448 = P15_95206; ({ const Value t227449[] = {({ const Value t227450[] = {TX(13219)}; call(G.half2_4181, undefined, t227450, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(387), Value(0.9)})})}; invoke(t227448, NM(266), SITE(143357), t227449, uint32_t(4)); }); });
(void)({ const Value t227451 = P15_95206; ({ const Value t227452[] = {H6_95208, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t227451, NM(266), SITE(143358), t227452, uint32_t(4)); }); });
Value W9_95209 = ({ const Value t227453[] = {TX(13220)}; call(G.half2_4181, undefined, t227453, uint32_t(1)); });
(void)({ const Value t227454 = P15_95206; ({ const Value t227455[] = {W9_95209}; invoke(t227454, NM(202), SITE(143359), t227455, uint32_t(1)); }); });
(void)({ const Value t227456 = P15_95206; ({ const Value t227457[] = {W9_95209, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.55), TX(356), Value(0.1)}), listed({Value(0.8), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(1.0)})})}; invoke(t227456, NM(266), SITE(143360), t227457, uint32_t(4)); }); });
(void)({ const Value t227458 = P15_95206; ({ const Value t227459[] = {({ const Value t227460[] = {TX(13221)}; call(G.half2_4181, undefined, t227460, uint32_t(1)); }), Value(0.5), TX(242), Value(0.85)}; invoke(t227458, NM(204), SITE(143361), t227459, uint32_t(4)); }); });
(void)({ const Value t227461 = P15_95206; ({ const Value t227462[] = {({ const Value t227463[] = {TX(13222)}; call(G.arch2_4182, undefined, t227463, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t227461, NM(204), SITE(143362), t227462, uint32_t(4)); }); });
Value B13_95210 = ({ const Value t227464[] = {TX(13223)}; call(G.half2_4181, undefined, t227464, uint32_t(1)); });
(void)({ const Value t227465 = P15_95206; ({ const Value t227466[] = {B13_95210, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t227465, NM(202), SITE(143363), t227466, uint32_t(2)); }); });
(void)({ const Value t227467 = P15_95206; ({ const Value t227468[] = {TX(192), ({ const Value t227469[] = {TX(13224)}; call(G.shut_4183, undefined, t227469, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t227467, NM(287), SITE(143364), t227468, uint32_t(3)); }); });
(void)({ const Value t227470 = P15_95206; ({ const Value t227471[] = {TX(192), ({ const Value t227472[] = {TX(13225)}; call(G.shut_4183, undefined, t227472, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t227470, NM(287), SITE(143365), t227471, uint32_t(3)); }); });
(void)({ const Value t227473 = P15_95206; ({ const Value t227474[] = {TX(47), ({ const Value t227475[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227475, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t227473, NM(287), SITE(143366), t227474, uint32_t(3)); }); });
(void)({ const Value t227476 = P15_95206; ({ const Value t227477[] = {TX(1937), ({ const Value t227478[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227478, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t227476, NM(287), SITE(143367), t227477, uint32_t(3)); }); });
(void)({ const Value t227479 = P15_95206; ({ const Value t227480[] = {TX(2595), ({ const Value t227481[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227481, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t227479, NM(287), SITE(143368), t227480, uint32_t(3)); }); });
(void)({ const Value t227482 = P15_95206; ({ const Value t227483[] = {({ const Value t227484[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227484, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t227482, NM(202), SITE(143369), t227483, uint32_t(2)); }); });
(void)({ const Value t227485 = P15_95206; ({ const Value t227486[] = {({ const Value t227487[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227487, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t227485, NM(204), SITE(143370), t227486, uint32_t(4)); }); });
for (Walk t227488(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t227488.next();) { Value x_95212 = t227488.now();
(void)({ const Value t227489 = P15_95206; ({ const Value t227490[] = {glue({TX(260), x_95212, TX(13226)}), Value(0.6), TX(242), Value(0.85)}; invoke(t227489, NM(570), SITE(143371), t227490, uint32_t(4)); }); });
}
for (Walk t227491(listed({Value(71.0), Value(73.8), Value(76.6)})); t227491.next();) { Value y_95213 = t227491.now();
(void)({ const Value t227492 = P15_95206; ({ const Value t227493[] = {glue({TX(13227), y_95213, TX(13104)}), Value(0.22), TX(242), Value(0.45)}; invoke(t227492, NM(570), SITE(143372), t227493, uint32_t(4)); }); });
}
(void)({ const Value t227494 = P15_95206; ({ const Value t227495[] = {B13_95210, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(263), Value(0.0)}), listed({Value(0.62), TX(263), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t227494, NM(266), SITE(143373), t227495, uint32_t(4)); }); });
(void)({ const Value t227496 = P15_95206; ({ const Value t227497[] = {({ const Value t227498[] = {TX(13228)}; call(G.half2_4181, undefined, t227498, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227496, NM(204), SITE(143374), t227497, uint32_t(4)); }); });
(void)({ const Value t227499 = P15_95206; ({ const Value t227500[] = {({ const Value t227501[] = {TX(13229)}; call(G.half2_4181, undefined, t227501, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.28)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t227499, NM(266), SITE(143375), t227500, uint32_t(4)); }); });
(void)({ const Value t227502 = P15_95206; ({ const Value t227503[] = {({ const Value t227504[] = {TX(13230)}; call(G.arch2_4182, undefined, t227504, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t227502, NM(204), SITE(143376), t227503, uint32_t(4)); }); });
(void)({ const Value t227505 = P15_95206; ({ const Value t227506[] = {({ const Value t227507[] = {TX(13231)}; call(G.half2_4181, undefined, t227507, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.42)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t227505, NM(266), SITE(143377), t227506, uint32_t(4)); }); });
(void)({ const Value t227508 = P15_95206; ({ const Value t227509[] = {({ const Value t227510[] = {TX(13232)}; call(G.half2_4181, undefined, t227510, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t227508, NM(266), SITE(143378), t227509, uint32_t(4)); }); });
(void)({ const Value t227511 = P15_95206; ({ const Value t227512[] = {({ const Value t227513[] = {TX(13233)}; call(G.half2_4181, undefined, t227513, uint32_t(1)); }), TX(242)}; invoke(t227511, NM(202), SITE(143379), t227512, uint32_t(2)); }); });
(void)({ const Value t227514 = P15_95206; ({ const Value t227515[] = {({ const Value t227516[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_4186, undefined, t227516, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t227514, NM(266), SITE(143380), t227515, uint32_t(4)); }); });
(void)({ const Value t227517 = P15_95206; ({ const Value t227518[] = {({ const Value t227519[] = {TX(13234)}; call(G.arch2_4182, undefined, t227519, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227517, NM(204), SITE(143381), t227518, uint32_t(4)); }); });
(void)({ const Value t227520 = P15_95206; ({ const Value t227521[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t227520, NM(898), SITE(143382), t227521, uint32_t(4)); }); });
(void)({ const Value t227522 = P15_95206; ({ const Value t227523[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t227522, NM(631), SITE(143383), t227523, uint32_t(4)); }); });
(void)({ const Value t227524 = P15_95206; ({ const Value t227525[] = {({ const Value t227526[] = {TX(13235)}; call(G.run4_4184, undefined, t227526, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227524, NM(570), SITE(143384), t227525, uint32_t(4)); }); });
return undefined;
}
// draw 136420
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95650 = c[0]; Value L3_95651 = c[1]; Value X_95652 = c[2]; 
Value q2_95653 = ({ const Value t229392[] = {Value((num(L3_95651) * 0.5))}; call(X_95652, undefined, t229392, uint32_t(1)); }); double y_95654 = (num(L3_95651) * 0.34);
for (Walk t229393(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t229393.next();) { Value e_95655 = t229393.now();
(void)({ const Value t229394[] = {P15_95650, Value((num(e_95655) * 24.0)), Value(y_95654), Value((y_95654 + (num(L3_95651) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_4360, undefined, t229394, uint32_t(7)); });
}
(void)({ const Value t229395[] = {P15_95650, Value((num(q2_95653) * 0.86)), Value((num(q2_95653) * 0.84)), Value(0.0), add(L3_95651, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229395, uint32_t(8)); });
(void)({ const Value t229396[] = {P15_95650, glue({TX(260), ({ const Value t229397[] = {Value((num(q2_95653) * 0.74))}; call(G.N5_4351, undefined, t229397, uint32_t(1)); }), TX(6776), ({ const Value t229398[] = {Value((num(q2_95653) * 0.62))}; call(G.N5_4351, undefined, t229398, uint32_t(1)); }), TX(1), ({ const Value t229399[] = {Value((num(L3_95651) - 12.0))}; call(G.N5_4351, undefined, t229399, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_4357, undefined, t229396, uint32_t(4)); });
(void)({ const Value t229400[] = {P15_95650, Value((num(q2_95653) * 0.44)), Value((num(q2_95653) * 0.8)), Value((num(L3_95651) * 0.7)), Value((num(L3_95651) * 0.9))}; call(G.lid4_4362, undefined, t229400, uint32_t(5)); });
return undefined;
}
// lean3 137288
Value w16307(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230492; t230492 = ({ const Value t230493 = G.spare2_4395; if (t230493.none()) goto L230491; invoke(t230493, NM(3357), SITE(144601), nullptr, uint32_t(0)); }); L230491: t230492; });
(void)({ Value t230495; t230495 = ({ const Value t230496 = G.spare22_4396; if (t230496.none()) goto L230494; invoke(t230496, NM(3357), SITE(144602), nullptr, uint32_t(0)); }); L230494: t230495; });
(void)(G.spare2_4395 = (G.spare22_4396 = null));
return undefined;
}
// function 137620
Value w16341(const Call& c) { Globals& G = *now_; (void)c;   const Value r_96292 = c.fn->held_()[0];  const Value t230866 = listOf(c[0]); Value k_96294 = element(t230866, 0.0); Value n3_96295 = element(t230866, 3.0); 
return listed({n3_96295, (truthy(({ const Value t230868 = listed({TX(1441), TX(13522), TX(3165)}); ({ const Value t230869[] = {k_96294}; invoke(t230868, NM(306), SITE(144955), t230869, uint32_t(1)); }); })) ? ({ Value t230867 = G.DAMAGE_4407; element(t230867, element(r_96292, k_96294)); }) : (equal(k_96294, TX(41)) ? Value((1.0 - num(element(r_96292, k_96294)))) : element(r_96292, k_96294)))});
}
// function 139473
Value w16476(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_97176 = c.fn->held_()[0]; const bool still12_97175 = truthy(c.fn->held_()[1]); const Value o_97170 = c.fn->held_()[2]; const Value t_97139 = c.fn->held_()[3]; const Value i_97169 = c.fn->held_()[4]; const Value l_97140 = c.fn->held_()[5]; const Value s2_97136 = c.fn->held_()[6]; const Value H6_97143 = c.fn->held_()[7]; const Value lie2_97177 = c.fn->held_()[8]; const Value w_97138 = c.fn->held_()[9];  Value p_97179 = c[0]; Value n3_97180 = c[1]; 
Value q2_97181 = ({ const Value t233188 = element(st4_97176, n3_97180); truthy(t233188) ? t233188 : element(st4_97176, 0.0); }); Value X_97182 = (still12_97175 ? get(o_97170, NM(78), SITE(146911)) : ({ Value t233189 = get(q2_97181, NM(114), SITE(146912)); add(t233189, (truthy(get(o_97170, NM(1433), SITE(146914))) ? Value(0.0) : get(p_97179, NM(620), SITE(146913)))); })); Value at15_97183 = ({ const Value t233190 = t_97139; ({ const Value t233191[] = {X_97182, Value(object())}; invoke(t233190, NM(54), SITE(146915), t233191, uint32_t(2)); }); }); Value y_97184 = (still12_97175 ? get(o_97170, NM(706), SITE(146916)) : ({ const Value t233192[] = {Value((num(X_97182) - num(get(i_97169, NM(78), SITE(146917))))), get(o_97170, NM(706), SITE(146918))}; call(G.lat_1353, undefined, t233192, uint32_t(2)); }));
(void)({ const Value t233193 = l_97140; ({ const Value t233194[] = {made(SHAPE(2219), {o_97170, p_97179, n3_97180, Value((num(X_97182) - num(s2_97136))), ({ Value t233195 = get(at15_97183, NM(7), SITE(146919)); add(t233195, Value((std::cos(num(get(at15_97183, NM(126), SITE(146920)))) * num(y_97184)))); }), (still12_97175 ? f16470(get(o_97170, NM(78), SITE(146921)), w_97138) : ({ Value t233197 = get(q2_97181, NM(203), SITE(146922)); add(t233197, Value(({ double t233196 = (num(X_97182) - num(get(q2_97181, NM(114), SITE(146923)))); (t233196 * std::tan(num(get(q2_97181, NM(126), SITE(146924))))); }))); })), ({ Value t233198 = get(at15_97183, NM(139), SITE(146925)); add(t233198, Value((std::sin(num(get(at15_97183, NM(126), SITE(146926)))) * num(y_97184)))); }), ({ Value t233200 = add(get(at15_97183, NM(126), SITE(146927)), lie2_97177); add(t233200, ({ const Value t233199 = get(o_97170, NM(767), SITE(146928)); truthy(t233199) ? t233199 : Value(0.0); })); }), (still12_97175 ? Value(0.0) : get(q2_97181, NM(126), SITE(146929))), Value(0.0)})}; invoke(t233193, NM(2), SITE(146930), t233194, uint32_t(1)); }); });
return undefined;
}
// stir 140843
Value w16608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97862 = c[0]; Value L3_97863 = c[1]; Value st4_97864 = c[2]; Value s2_97865 = c[3]; Value side7_97866 = c[4]; Value wind_97867 = c[5]; Value time_97868 = c[6]; 
Value C6_97869 = get(self, NM(2954), SITE(148697)); Value T5_97870 = get(self, NM(1471), SITE(148698)); Value W9_97871 = get(self, NM(4), SITE(148699)); Value here3_97872 = get(K_97862, NM(151), SITE(148700)); Value O2_97873 = get(self, NM(1121), SITE(148701)); Value D10_97874 = ({ const Value t235171[] = {W9_97871}; call(G.dustOf_1871, undefined, t235171, uint32_t(1)); });
(void)({ const Value t235172 = C6_97869; ({ const Value t235173[] = {self}; invoke(t235172, NM(1224), SITE(148702), t235173, uint32_t(1)); }); });
(void)({ const Value t235174 = D10_97874; ({ const Value t235175[] = {K_97862, get(O2_97873, NM(562), SITE(148703)), made(SHAPE(404), {s2_97865, ({ const Value t235176 = get(st4_97864, NM(188), SITE(148704)); truthy(t235176) ? t235176 : Value(0.0); }), Value((30.0 - num(side7_97866))), ({ const Value t235177 = get(st4_97864, NM(59), SITE(148705)); truthy(t235177) ? t235177 : Value(4.5); }), Value(less(({ const Value t235178 = get(st4_97864, NM(706), SITE(148706)); truthy(t235178) ? t235178 : Value(0.0); }), Value(0.4), 1)), get(K_97862, NM(358), SITE(148707)), ({ const Value t235179 = get(st4_97864, NM(147), SITE(148708)); truthy(t235179) ? t235179 : Value(0.0); })})}; invoke(t235174, NM(424), SITE(148709), t235175, uint32_t(3)); }); });
for (Walk t235180(get(D10_97874, NM(204), SITE(148710))); t235180.next();) { Value p_97880 = t235180.now();
{
if (equal(get(p_97880, NM(57), SITE(148711)), TX(1090))) {
continue;
}
Value q2_97881 = ({ const Value t235181 = T5_97870; ({ const Value t235182[] = {get(p_97880, NM(114), SITE(148712)), Value(object())}; invoke(t235181, NM(54), SITE(148713), t235182, uint32_t(2)); }); }); double l_97882 = (30.0 - num(get(p_97880, NM(139), SITE(148714)))); Value x_97883 = ({ Value t235183 = get(q2_97881, NM(7), SITE(148715)); add(t235183, Value((std::cos(num(get(q2_97881, NM(126), SITE(148716)))) * l_97882))); }); Value z_97884 = ({ Value t235184 = get(q2_97881, NM(139), SITE(148717)); add(t235184, Value((std::sin(num(get(q2_97881, NM(126), SITE(148718)))) * l_97882))); }); double u_97885 = ({ Value t235185 = get(p_97880, NM(153), SITE(148719)); (num(t235185) / num(get(p_97880, NM(76), SITE(148720)))); });
if (truthy(get(p_97880, NM(1344), SITE(148721)))) {
(void)({ const Value t235186 = C6_97869; ({ const Value t235187[] = {x_97883, ({ Value t235188 = get(q2_97881, NM(8), SITE(148722)); add(t235188, get(p_97880, NM(203), SITE(148723))); }), z_97884, Value(Jmax(0.03, (num(get(p_97880, NM(158), SITE(148724))) * 1.5))), ({ const Value t235189 = K_97862; ({ const Value t235190[] = {get(p_97880, NM(194), SITE(148725)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t235189, NM(264), SITE(148726), t235190, uint32_t(3)); }); }), Value(0.95)}; invoke(t235186, NM(864), SITE(148727), t235187, uint32_t(6)); }); });
} else {
if (equal(get(p_97880, NM(57), SITE(148728)), TX(7382))) {
{
double deep4_97886 = ({ double t235193 = ({ double t235191 = (num(x_97883) - num(element(get(self, NM(954), SITE(148729)), 0.0))); (t235191 * num(element(get(self, NM(1733), SITE(148730)), 0.0))); }); (t235193 + ({ double t235192 = (num(z_97884) - num(element(get(self, NM(954), SITE(148731)), 2.0))); (t235192 * num(element(get(self, NM(1733), SITE(148732)), 2.0))); })); });
(void)({ const Value t235194 = C6_97869; ({ const Value t235195[] = {x_97883, ({ Value t235197 = get(q2_97881, NM(8), SITE(148733)); add(t235197, Value(({ Value t235196 = get(p_97880, NM(203), SITE(148734)); Jmax(num(t235196), (num(get(p_97880, NM(158), SITE(148735))) * 0.55)); }))); }), z_97884, Value((num(get(p_97880, NM(158), SITE(148736))) * 1.25)), get(p_97880, NM(194), SITE(148737)), Value(({ double t235203 = (({ Value t235198 = get(p_97880, NM(164), SITE(148738)); (num(t235198) * Jmin(1.0, (num(get(p_97880, NM(153), SITE(148739))) * 30.0))); }) * Jpow((1.0 - u_97885), 1.2)); (t235203 * (less(get(p_97880, NM(158), SITE(148740)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t235199[] = {Value(((deep4_97886 - 5.0) / 14.0))}; call(G.clamp4_256, undefined, t235199, uint32_t(1)); })))) : ({ Value t235202 = ({ const Value t235200[] = {Value(((deep4_97886 - 0.9) / 0.9))}; call(G.clamp4_256, undefined, t235200, uint32_t(1)); }); (num(t235202) / Jmax(0.05, num(({ const Value t235201[] = {Value(((deep4_97886 - 0.6) / 2.4))}; call(G.clamp4_256, undefined, t235201, uint32_t(1)); })))); }))); }))}; invoke(t235194, NM(864), SITE(148741), t235195, uint32_t(6)); }); });
}
} else {
(void)({ const Value t235204 = C6_97869; ({ const Value t235205[] = {x_97883, ({ Value t235207 = ({ Value t235206 = get(q2_97881, NM(8), SITE(148742)); add(t235206, get(p_97880, NM(203), SITE(148743))); }); add(t235207, Value((num(get(p_97880, NM(158), SITE(148744))) * 0.4))); }), z_97884, Value((num(get(p_97880, NM(158), SITE(148745))) * 1.1)), get(p_97880, NM(194), SITE(148746)), Value((({ Value t235208 = get(p_97880, NM(164), SITE(148747)); (num(t235208) * Jmin(1.0, (num(get(p_97880, NM(153), SITE(148748))) * 14.0))); }) * Jpow((1.0 - u_97885), 1.3)))}; invoke(t235204, NM(864), SITE(148749), t235205, uint32_t(6)); }); });
}
}
}
}
for (Walk t235209(({ const Value t235211 = get(st4_97864, NM(3447), SITE(148750)); truthy(t235211) ? t235211 : Value(array()); })); t235209.next();) { const Value t235210 = listOf(t235209.now()); Value w_97887 = element(t235210, 0.0); Value q2_97888 = element(t235210, 1.0);
{
(void)({ const Value t235212 = w_97887; ({ const Value t235213[] = {self, q2_97888, L3_97863}; invoke(t235212, NM(290), SITE(148751), t235213, uint32_t(3)); }); });
(void)({ const Value t235214 = w_97887; ({ const Value t235215[] = {self, q2_97888, L3_97863}; invoke(t235214, NM(1055), SITE(148752), t235215, uint32_t(3)); }); });
}
}
double wet7_97875 = ({ Value t235220 = ({ const Value t235216[] = {({ const Value t235217 = get(here3_97872, NM(520), SITE(148753)); truthy(t235217) ? t235217 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t235216, uint32_t(3)); }); (num(t235220) * (1.0 - num(({ const Value t235218[] = {({ const Value t235219 = get(here3_97872, NM(1307), SITE(148754)); truthy(t235219) ? t235219 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t235218, uint32_t(3)); })))); }); Value snow2_97876 = ({ const Value t235221[] = {({ const Value t235222 = get(here3_97872, NM(1307), SITE(148755)); truthy(t235222) ? t235222 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t235221, uint32_t(3)); }); Value sand3_97877 = ({ const Value t235223 = get(here3_97872, NM(821), SITE(148756)); truthy(t235223) ? t235223 : Value(0.0); }); double much2_97878 = (truthy(({ const Value t235224 = get(here3_97872, NM(482), SITE(148757)); truthy(t235224) ? t235224 : get(here3_97872, NM(279), SITE(148758)); })) ? (0.2 * wet7_97875) : Jmax(Jmax(wet7_97875, num(snow2_97876)), (0.7 * num(sand3_97877)))); double dry6_97879 = (truthy(({ const bool t235230 = ((!truthy(get(here3_97872, NM(482), SITE(148759))) && !truthy(get(here3_97872, NM(279), SITE(148760)))) && less(({ const Value t235225 = get(here3_97872, NM(520), SITE(148761)); truthy(t235225) ? t235225 : Value(0.0); }), Value(0.1), 0)); !t235230 ? Value(t235230) : ({ Value t235227; t235227 = ({ const Value t235229 = ({ Value t235228 = get(K_97862, NM(400), SITE(148762)); element(t235228, get(here3_97872, NM(404), SITE(148763))); }); if (t235229.none()) goto L235226; get(t235229, NM(509), SITE(148764)); }); L235226: t235227; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t235231 = (much2_97878 > 0.04); t235231 ? Value(t235231) : Value(dry6_97879); }))) {
{
Value col_97889 = ((much2_97878 <= 0.04) ? ({ const Value t235232 = L3_97863; ({ const Value t235233[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t235232, NM(297), SITE(148765), t235233, uint32_t(1)); }); }) : ((less(snow2_97876, Value(wet7_97875), 3) && less(snow2_97876, sand3_97877, 3)) ? ({ const Value t235234 = K_97862; ({ const Value t235235[] = {get(L3_97863, NM(303), SITE(148766)), ({ const Value t235236 = L3_97863; ({ const Value t235237[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t235236, NM(297), SITE(148767), t235237, uint32_t(1)); }); }), Value(0.6)}; invoke(t235234, NM(264), SITE(148768), t235235, uint32_t(3)); }); }) : (less(sand3_97877, Value(wet7_97875), 1) ? ({ const Value t235238 = L3_97863; ({ const Value t235239[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t235238, NM(297), SITE(148769), t235239, uint32_t(1)); }); }) : ({ const Value t235240 = K_97862; ({ const Value t235241[] = {get(L3_97863, NM(303), SITE(148770)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_97863, NM(293), SITE(148771))))))}; invoke(t235240, NM(264), SITE(148772), t235241, uint32_t(3)); }); }))));
for (Walk t235242((truthy(get(O2_97873, NM(994), SITE(148776))) ? ({ Arr* t235243 = array(2); spread(t235243, get(O2_97873, NM(204), SITE(148773))); t235243->push(get(O2_97873, NM(994), SITE(148774))); Value{t235243}; }) : get(O2_97873, NM(204), SITE(148775)))); t235242.next();) { Value q2_97890 = t235242.now();
{
Value o_97891 = get(q2_97890, NM(143), SITE(148777)); Value v_97892 = (truthy(o_97891) ? Value(({ Value t235244 = get(o_97891, NM(188), SITE(148778)); (num(t235244) * num(get(o_97891, NM(145), SITE(148779)))); })) : ({ const Value t235245 = get(st4_97864, NM(188), SITE(148780)); truthy(t235245) ? t235245 : Value(0.0); }));
if (truthy(({ const bool t235249 = (((std::fabs(num(v_97892)) < 6.0) || less(get(q2_97890, NM(248), SITE(148781)), Value(190.0), 1)) || less(get(q2_97890, NM(248), SITE(148782)), Value((-30.0)), 0)); t235249 ? Value(t235249) : ({ Value t235247; t235247 = ({ const Value t235248 = o_97891; if (t235248.none()) goto L235246; get(t235248, NM(553), SITE(148783)); }); L235246: t235247; }); }))) {
continue;
}
Value big3_97893 = ({ const Value t235250 = o_97891; !truthy(t235250) ? t235250 : Value(less(get(get(q2_97890, NM(254), SITE(148784)), NM(203), SITE(148785)), Value(2.3), 1)); });
if (((much2_97878 <= 0.04) && !truthy(big3_97893))) {
continue;
}
(void)({ const Value t235251 = C6_97869; ({ const Value t235252[] = {Value(0.0), listed({get(q2_97890, NM(7), SITE(148786)), get(q2_97890, NM(8), SITE(148787)), get(q2_97890, NM(139), SITE(148788))}), listed({Value((std::sin(num(get(({ const Value t235253 = T5_97870; ({ const Value t235254[] = {add(s2_97865, get(q2_97890, NM(248), SITE(148789))), Value(object())}; invoke(t235253, NM(54), SITE(148790), t235254, uint32_t(2)); }); }), NM(126), SITE(148791)))) * num(v_97892))), Value(0.0), Value(((-std::cos(num(get(({ const Value t235255 = T5_97870; ({ const Value t235256[] = {add(s2_97865, get(q2_97890, NM(248), SITE(148792))), Value(object())}; invoke(t235255, NM(54), SITE(148793), t235256, uint32_t(2)); }); }), NM(126), SITE(148794))))) * num(v_97892)))}), made(SHAPE(2241), {get(get(q2_97890, NM(254), SITE(148795)), NM(59), SITE(148796)), get(get(q2_97890, NM(254), SITE(148797)), NM(4), SITE(148798)), Value(({ double t235259 = ({ double t235258 = Jmax(much2_97878, (truthy(big3_97893) ? dry6_97879 : 0.0)); (t235258 * num(({ const Value t235257[] = {Value(std::fabs(num(v_97892))), Value(7.0), Value(26.0)}; call(G.ease_259, undefined, t235257, uint32_t(3)); }))); }); (t235259 * (truthy(o_97891) ? 1.0 : 0.55)); })), col_97889, time_97868, wind_97867, Value((truthy(big3_97893) ? ((much2_97878 > 0.04) ? 2.1 : 0.35) : (truthy(o_97891) ? 0.85 : 0.5))), Value((truthy(o_97891) ? ({ double t235260 = Jmod(double(i32(num(get(o_97891, NM(50), SITE(148799)))) | i32(0.0)), 97.0); (t235260 + (num(get(q2_97890, NM(146), SITE(148800))) * 7.0)); }) : 3.0))})}; invoke(t235251, NM(1496), SITE(148801), t235252, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235261 = self; ({ const Value t235262[] = {TX(13580), Value(function(w16609, "", 0, {C6_97869, K_97862, L3_97863, s2_97865, time_97868, self}, 2))}; invoke(t235261, NM(328), SITE(148802), t235262, uint32_t(2)); }); });
(void)({ const Value t235263 = C6_97869; ({ const Value t235264[] = {get(self, NM(339), SITE(148803))}; invoke(t235263, NM(334), SITE(148804), t235264, uint32_t(1)); }); });
return undefined;
}
// broken 145405
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99727 = c[0]; Value dt_99728 = c[1]; Value v_99729 = c[2]; 
Value g_99730 = get(self, NM(3236), SITE(152681)); Value x_99731 = get(self, NM(255), SITE(152682)); Value e_99732 = add(x_99731, get(get(self, NM(160), SITE(152683)), NM(1996), SITE(152684))); Value c2_99733 = get(self, NM(2060), SITE(152685));
if (truthy(get(self, NM(2099), SITE(152686)))) {
{
Value b_99735 = get(self, NM(2099), SITE(152687));
(void)({ const Value t241033 = b_99735; const Value t241035 = get(t241033, NM(153), SITE(152688)); const Value t241036 = add(t241035, dt_99728); set(t241033, NM(153), t241036, SITE(152689)); t241036; });
double s3_99736 = std::exp(({ double t241037 = (-num(get(b_99735, NM(153), SITE(152690)))); (t241037 * (equal(get(b_99735, NM(1158), SITE(152691)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_99736 > 0.04)) {
{ Value n3_99737 = ({ const Value t241039 = self; ({ const Value t241040[] = {Value(0.0), Value(((equal(get(b_99735, NM(1158), SITE(152692)), Value(3.0)) ? 12.0 : 34.0) * s3_99736)), dt_99728}; invoke(t241039, NM(2876), SITE(152693), t241040, uint32_t(3)); }); });
for (; truthy(({ const double t241041 = num(n3_99737); n3_99737 = Value((t241041 - 1.0)); t241041; })); ) {
(void)({ const Value t241042 = self; ({ const Value t241043[] = {Value((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t241045 = get(g_99730, NM(455), SITE(152694)); (num(t241045) * num(({ const Value t241044[] = {Value(0.3), Value(0.7)}; call(G.between3_3856, undefined, t241044, uint32_t(2)); }))); })), Value(({ double t241046 = (num(v_99729) * 0.8); (t241046 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t241047[] = {Value(0.6), Value(1.8)}; call(G.between3_3856, undefined, t241047, uint32_t(2)); }), ({ const Value t241048[] = {Value(1.2), Value(2.6)}; call(G.between3_3856, undefined, t241048, uint32_t(2)); }), Value((0.8 + (s3_99736 * 0.5)))}; invoke(t241042, NM(946), SITE(152695), t241043, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_99735, NM(1158), SITE(152696)), Value(1.0)) && less(v_99729, Value(2.0), 1)) && less(get(b_99735, NM(153), SITE(152697)), Value(0.15), 1)) && less(get(b_99735, NM(153), SITE(152698)), Value(2.6), 0)) && ({ Value t241049 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241049, Value(((16.0 * std::exp(((-num(get(b_99735, NM(153), SITE(152699)))) * 0.9))) * num(dt_99728))), 0); }))) {
(void)({ const Value t241050 = self; ({ const Value t241051[] = {get(G.BIT_3862, NM(3238), SITE(152700)), e_99732, Value(0.25), Value((num(v_99729) * num(({ const Value t241052[] = {Value(0.7), Value(1.0)}; call(G.between3_3856, undefined, t241052, uint32_t(2)); })))), ({ const Value t241053[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3856, undefined, t241053, uint32_t(2)); }), ({ const Value t241054[] = {Value(0.02), Value(0.05)}; call(G.between3_3856, undefined, t241054, uint32_t(2)); }), Value(0.03)}; invoke(t241050, NM(3237), SITE(152701), t241051, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2271), SITE(152702)), Value(0.0), 1) && less(v_99729, Value(0.5), 1))) {
{
(void)({ const Value t241057 = ({ const Value t241055 = self; ({ const Value t241056[] = {get(self, NM(3543), SITE(152703)), e_99732, Value((0.35 + (0.5 * num(get(self, NM(2271), SITE(152704)))))), Value(1.0)}; invoke(t241055, NM(912), SITE(152705), t241056, uint32_t(4)); }); }); set(self, NM(3543), t241057, SITE(152706)); t241057; });
(void)({ const double t241059 = Jmax(0.0, ({ Value t241058 = get(self, NM(2271), SITE(152707)); (num(t241058) - (num(dt_99728) * 0.12)); })); set(self, NM(2271), Value(t241059), SITE(152708)); t241059; });
if ((less(get(self, NM(2271), SITE(152709)), Value(0.3), 1) && ({ Value t241060 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241060, Value((num(dt_99728) * 20.0)), 0); }))) {
(void)({ const Value t241061 = self; ({ const Value t241062[] = {Value(3.0), Value((num(e_99732) - 0.5)), Value(0.1), Value((num(v_99729) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t241061, NM(946), SITE(152710), t241062, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(113), SITE(152711)))) {
{
Value b_99738 = get(self, NM(113), SITE(152712));
(void)({ const Value t241063 = b_99738; const Value t241065 = get(t241063, NM(153), SITE(152713)); const Value t241066 = add(t241065, dt_99728); set(t241063, NM(153), t241066, SITE(152714)); t241066; });
if ((((equal(get(b_99738, NM(1158), SITE(152715)), Value(2.0)) && !truthy(get(b_99738, NM(3555), SITE(152716)))) && less(get(b_99738, NM(153), SITE(152717)), Value(3.0), 0)) && less(v_99729, Value(1.5), 1))) {
{
double a2_99739 = (num(get(self, NM(154), SITE(152718))) * 26.0);
(void)({ const double t241067 = (0.06 + (0.1 * std::fabs(std::sin(a2_99739)))); set(b_99738, NM(8), Value(t241067), SITE(152719)); t241067; });
if ((std::sin(a2_99739) < 0.3)) {
{ Value n3_99740 = ({ const Value t241069 = self; ({ const Value t241070[] = {Value(1.0), Value(90.0), dt_99728}; invoke(t241069, NM(2876), SITE(152720), t241070, uint32_t(3)); }); });
for (; truthy(({ const double t241071 = num(n3_99740); n3_99740 = Value((t241071 - 1.0)); t241071; })); ) {
(void)({ const Value t241072 = self; ({ const Value t241073[] = {add(x_99731, Value((num(get(self, NM(701), SITE(152721))) * 0.62))), Value(0.03), Value((num(v_99729) * num(({ const Value t241074[] = {Value(0.5), Value(0.9)}; call(G.between3_3856, undefined, t241074, uint32_t(2)); })))), ({ const Value t241075[] = {Value(0.5), Value(3.2)}; call(G.between3_3856, undefined, t241075, uint32_t(2)); }), ({ const Value t241076[] = {Value(0.2), Value(0.5)}; call(G.between3_3856, undefined, t241076, uint32_t(2)); })}; invoke(t241072, NM(3241), SITE(152722), t241073, uint32_t(5)); }); });
} }
}
(void)({ const Value t241079 = ({ const Value t241077 = self; ({ const Value t241078[] = {get(self, NM(1873), SITE(152723)), add(x_99731, Value((num(get(self, NM(701), SITE(152724))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t241077, NM(912), SITE(152725), t241078, uint32_t(4)); }); }); set(self, NM(1873), t241079, SITE(152726)); t241079; });
}
} else {
(void)({ const double t241080 = 0.05; set(b_99738, NM(8), Value(t241080), SITE(152727)); t241080; });
}
}
}
if (less(get(self, NM(3530), SITE(152728)), Value(0.0), 1)) {
{
(void)({ const Value t241081 = self; const Value t241083 = get(t241081, NM(3530), SITE(152729)); const double t241084 = (num(t241083) - (num(dt_99728) * 0.5)); set(t241081, NM(3530), Value(t241084), SITE(152730)); t241084; });
{ Value n3_99741 = ({ const Value t241086 = self; ({ const Value t241087[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3530), SITE(152731)))))), dt_99728}; invoke(t241086, NM(2876), SITE(152732), t241087, uint32_t(3)); }); });
for (; truthy(({ const double t241088 = num(n3_99741); n3_99741 = Value((t241088 - 1.0)); t241088; })); ) {
(void)({ const Value t241089 = self; ({ const Value t241090[] = {Value((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t241092 = add(x_99731, Value(({ Value t241091 = get(self, NM(701), SITE(152733)); (num(t241091) * (equal(get(self, NM(1925), SITE(152734)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t241092, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t241093 = (num(v_99729) * 0.7); (t241093 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t241094[] = {Value(0.1), Value(0.9)}; call(G.between3_3856, undefined, t241094, uint32_t(2)); }), ({ const Value t241095[] = {Value(1.2), Value(2.2)}; call(G.between3_3856, undefined, t241095, uint32_t(2)); }), Value(1.1)}; invoke(t241089, NM(946), SITE(152735), t241090, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2149), SITE(152736)))) {
{
Value b_99742 = get(self, NM(2149), SITE(152737));
(void)({ const Value t241096 = b_99742; const Value t241098 = get(t241096, NM(153), SITE(152738)); const Value t241099 = add(t241098, dt_99728); set(t241096, NM(153), t241099, SITE(152739)); t241099; });
if ((less(v_99729, Value(1.5), 1) && !truthy(c2_99733))) {
{
Value wx_99743 = add(x_99731, (truthy(get(b_99742, NM(54), SITE(152742))) ? get(g_99730, NM(387), SITE(152740)) : get(g_99730, NM(727), SITE(152741))));
{ Value n3_99744 = ({ const Value t241101 = self; ({ const Value t241102[] = {Value(2.0), Value((num(({ const Value t241103[] = {Value((num(v_99729) / 25.0))}; call(G.clamp19_4647, undefined, t241103, uint32_t(1)); })) * 70.0)), dt_99728}; invoke(t241101, NM(2876), SITE(152743), t241102, uint32_t(3)); }); });
for (; truthy(({ const double t241104 = num(n3_99744); n3_99744 = Value((t241104 - 1.0)); t241104; })); ) {
(void)({ const Value t241105 = self; ({ const Value t241106[] = {Value((num(wx_99743) - 0.05)), Value(0.03), Value((num(v_99729) * num(({ const Value t241107[] = {Value(0.4), Value(0.85)}; call(G.between3_3856, undefined, t241107, uint32_t(2)); })))), ({ const Value t241108[] = {Value(0.4), Value(4.0)}; call(G.between3_3856, undefined, t241108, uint32_t(2)); }), ({ const Value t241109[] = {Value(0.2), Value(0.55)}; call(G.between3_3856, undefined, t241109, uint32_t(2)); })}; invoke(t241105, NM(3241), SITE(152744), t241106, uint32_t(5)); }); });
} }
if (({ Value t241111 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241111, Value(((num(dt_99728) * num(({ const Value t241110[] = {Value((num(v_99729) / 15.0))}; call(G.clamp19_4647, undefined, t241110, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t241112 = self; ({ const Value t241113[] = {get(G.BIT_3862, NM(1205), SITE(152745)), wx_99743, Value(0.3), Value((num(v_99729) * num(({ const Value t241114[] = {Value(0.4), Value(0.9)}; call(G.between3_3856, undefined, t241114, uint32_t(2)); })))), ({ const Value t241115[] = {Value(1.0), Value(4.0)}; call(G.between3_3856, undefined, t241115, uint32_t(2)); }), ({ const Value t241116[] = {Value(0.06), Value(0.26)}; call(G.between3_3856, undefined, t241116, uint32_t(2)); }), Value(0.045)}; invoke(t241112, NM(3237), SITE(152746), t241113, uint32_t(7)); }); });
}
{ Value n3_99745 = ({ const Value t241118 = self; ({ const Value t241119[] = {Value(3.0), Value(14.0), dt_99728}; invoke(t241118, NM(2876), SITE(152747), t241119, uint32_t(3)); }); });
for (; truthy(({ const double t241120 = num(n3_99745); n3_99745 = Value((t241120 - 1.0)); t241120; })); ) {
(void)({ const Value t241121 = self; ({ const Value t241122[] = {Value(0.0), wx_99743, Value(0.08), Value((num(v_99729) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t241121, NM(946), SITE(152748), t241122, uint32_t(7)); }); });
} }
(void)({ const Value t241125 = ({ const Value t241123 = self; ({ const Value t241124[] = {get(self, NM(3542), SITE(152749)), wx_99743, Value(0.7), Value(2.0)}; invoke(t241123, NM(912), SITE(152750), t241124, uint32_t(4)); }); }); set(self, NM(3542), t241125, SITE(152751)); t241125; });
}
}
}
}
if (less(get(self, NM(3528), SITE(152752)), Value(0.0), 3)) {
{
(void)({ const Value t241126 = self; const Value t241128 = get(t241126, NM(3528), SITE(152753)); const Value t241129 = add(t241128, dt_99728); set(t241126, NM(3528), t241129, SITE(152754)); t241129; });
double s3_99746 = std::exp(((-num(get(self, NM(3528), SITE(152755)))) * 0.3));
if (((s3_99746 > 0.08) && less(get(t_99727, NM(2391), SITE(152756)), Value(0.0), 1))) {
{ Value n3_99747 = ({ const Value t241131 = self; ({ const Value t241132[] = {Value(6.0), Value((42.0 * s3_99746)), dt_99728}; invoke(t241131, NM(2876), SITE(152757), t241132, uint32_t(3)); }); });
for (; truthy(({ const double t241133 = num(n3_99747); n3_99747 = Value((t241133 - 1.0)); t241133; })); ) {
(void)({ const Value t241134 = self; ({ const Value t241135[] = {Value(3.0), Value((1.6 + s3_99746)), Value(1.1), Value(1.3)}; invoke(t241134, NM(3552), SITE(152758), t241135, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_99727, NM(2540), SITE(152759)), Value(114.0), 1) && !truthy(({ const Value t241136 = G.AIR_4; ({ const Value t241137[] = {get(self, NM(141), SITE(152760))}; invoke(t241136, NM(58), SITE(152761), t241137, uint32_t(1)); }); }))) && !truthy(c2_99733))) {
{ Value n3_99748 = ({ const Value t241139 = self; ({ const Value t241140[] = {Value(6.0), Value((10.0 + ((num(get(t_99727, NM(2540), SITE(152762))) - 114.0) * 2.0))), dt_99728}; invoke(t241139, NM(2876), SITE(152763), t241140, uint32_t(3)); }); });
for (; truthy(({ const double t241141 = num(n3_99748); n3_99748 = Value((t241141 - 1.0)); t241141; })); ) {
(void)({ const Value t241142 = self; ({ const Value t241143[] = {Value(1.0), add(x_99731, (({ Value t241144 = get(get(self, NM(160), SITE(152767)), NM(1996), SITE(152768)); less(t241144, Value((num(get(self, NM(701), SITE(152769))) * 0.45)), 1); }) ? Value((num(get(g_99730, NM(716), SITE(152764))) - 0.35)) : get(get(self, NM(160), SITE(152765)), NM(1996), SITE(152766)))), Value((num(get(g_99730, NM(455), SITE(152770))) * 0.55)), add(v_99729, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t241145[] = {Value(1.5), Value(3.0)}; call(G.between3_3856, undefined, t241145, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t241142, NM(946), SITE(152771), t241143, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1055), SITE(152772)), Value(0.0), 1)) {
{
(void)({ const Value t241146 = self; const Value t241148 = get(t241146, NM(1055), SITE(152773)); const double t241149 = (num(t241148) - (num(dt_99728) * 0.3)); set(t241146, NM(1055), Value(t241149), SITE(152774)); t241149; });
{ Value n3_99749 = ({ const Value t241151 = self; ({ const Value t241152[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1055), SITE(152775)))))), dt_99728}; invoke(t241151, NM(2876), SITE(152776), t241152, uint32_t(3)); }); });
for (; truthy(({ const double t241153 = num(n3_99749); n3_99749 = Value((t241153 - 1.0)); t241153; })); ) {
(void)({ const Value t241154 = self; ({ const Value t241155[] = {Value((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_99730, NM(455), SITE(152777))) * 0.6)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t241156[] = {Value(1.5), Value(3.0)}; call(G.between3_3856, undefined, t241156, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t241154, NM(946), SITE(152778), t241155, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3539), SITE(152779)))) {
(void)({ const Value t241158 = ({ const Value t241157 = get(t_99727, NM(1241), SITE(152780)); truthy(t241157) ? t241157 : Value(0.0); }); set(self, NM(1355), t241158, SITE(152781)); t241158; });
}
double s2_99734 = ({ const double t241162 = ({ Value t241161 = ({ const Value t241159 = get(t_99727, NM(1241), SITE(152782)); truthy(t241159) ? t241159 : Value(0.0); }); Jmin(num(t241161), ({ Value t241160 = get(self, NM(1355), SITE(152783)); (num(t241160) * (1.0 - num(get(self, NM(3539), SITE(152784))))); })); }); set(self, NM(1241), Value(t241162), SITE(152785)); t241162; });
if ((s2_99734 > 0.02)) {
{
{ Value n3_99750 = ({ const Value t241164 = self; ({ const Value t241165[] = {Value(7.0), Value((8.0 + (34.0 * s2_99734))), dt_99728}; invoke(t241164, NM(2876), SITE(152786), t241165, uint32_t(3)); }); });
for (; truthy(({ const double t241166 = num(n3_99750); n3_99750 = Value((t241166 - 1.0)); t241166; })); ) {
(void)({ const Value t241167 = self; ({ const Value t241168[] = {Value(2.0), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_99734))))), Value((num(get(g_99730, NM(455), SITE(152787))) * (0.5 + (0.4 * s2_99734)))), Value(({ double t241169 = (num(v_99729) * 0.6); (t241169 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t241170[] = {Value(1.6), Value(3.2)}; call(G.between3_3856, undefined, t241170, uint32_t(2)); }), ({ const Value t241171[] = {Value(1.6), Value(3.0)}; call(G.between3_3856, undefined, t241171, uint32_t(2)); }), Value((0.7 + s2_99734))}; invoke(t241167, NM(946), SITE(152788), t241168, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(853), SITE(152789))) && less(v_99729, Value(0.5), 0)) && less(get(t_99727, NM(1820), SITE(152790)), Value(4.0), 3))) {
(void)({ const Value t241172 = self; ({ const Value t241173[] = {x_99731}; invoke(t241172, NM(3562), SITE(152791), t241173, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t241179 = ({ const bool t241174 = less(get(self, NM(3539), SITE(152792)), Value(0.9), 1); !t241174 ? Value(t241174) : get(self, NM(853), SITE(152793)); }); !truthy(t241179) ? t241179 : Value(less(({ const Value t241175 = self; const Value t241177 = get(t241175, NM(3538), SITE(152794)); const Value t241178 = add(t241177, dt_99728); set(t241175, NM(3538), t241178, SITE(152795)); t241178; }), Value(14.0), 0)); }))) {
{ Value n3_99751 = ({ const Value t241181 = self; ({ const Value t241182[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3538), SITE(152796)))) / 4.5)))), dt_99728}; invoke(t241181, NM(2876), SITE(152797), t241182, uint32_t(3)); }); });
for (; truthy(({ const double t241183 = num(n3_99751); n3_99751 = Value((t241183 - 1.0)); t241183; })); ) {
(void)({ const Value t241184 = self; ({ const Value t241185[] = {Value(1.0), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_99730, NM(455), SITE(152798))) * 0.6)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t241186[] = {Value(0.8), Value(1.6)}; call(G.between3_3856, undefined, t241186, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t241184, NM(946), SITE(152799), t241185, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 146533
Value w17049(const Call& c) { (void)c;   const Value t_100283 = c.fn->held_()[0];  Value i_100284 = c[0]; 
return ({ const Value t242660 = ({ const Value t242658 = Value(Jmin(255.0, (Jround((num(({ const Value t242655[] = {({ const Value t242656 = t_100283; ({ const Value t242657[] = {i_100284, add(i_100284, Value(2.0))}; invoke(t242656, NM(232), SITE(154142), t242657, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(154141)), undefined, t242655, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t242659[] = {Value(16.0)}; invoke(t242658, NM(1128), SITE(154143), t242659, uint32_t(1)); }); }); ({ const Value t242661[] = {Value(2.0), TX(10)}; invoke(t242660, NM(1129), SITE(154144), t242661, uint32_t(2)); }); });
}
// strip5 146957
Value w17080(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_100533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_100529 = c.fn->held_()[1]; const Value A3_100524 = c.fn->held_()[2]; const Value q2_100525 = c.fn->held_()[3]; const Value e_100530 = c.fn->held_()[4];  Value x02_100538 = c[0]; Value z0_100539 = c[1]; Value x12_100540 = c[2]; Value z1_100541 = c[3]; Value w_100542 = c[4]; Value c2_100543 = c[5]; Value a2_100544 = c[6]; 
if (({ Value t243325 = add(j_100533->v, Value(54.0)); less(t243325, lengthOf(l_100529, SITE(154792)), 1); })) {
return undefined;
}
double n3_100545 = ({ const double t243327 = ({ double t243326 = (num(x12_100540) - num(x02_100538)); Jhypot(t243326, (num(z1_100541) - num(z0_100539))); }); truthy(t243327) ? t243327 : 1.0; }); double ox_100546 = (((-(num(z1_100541) - num(z0_100539))) / n3_100545) * num(w_100542)); double oz_100547 = (((num(x12_100540) - num(x02_100538)) / n3_100545) * num(w_100542)); Value p_100548 = listed({({ const Value t243328 = self; ({ const Value t243329[] = {A3_100524, q2_100525, Value((num(x02_100538) - ox_100546)), Value((num(z0_100539) - oz_100547)), Value(0.022)}; invoke(t243328, NM(54), SITE(154793), t243329, uint32_t(5)); }); }), ({ const Value t243330 = self; ({ const Value t243331[] = {A3_100524, q2_100525, Value((num(x12_100540) - ox_100546)), Value((num(z1_100541) - oz_100547)), Value(0.022)}; invoke(t243330, NM(54), SITE(154794), t243331, uint32_t(5)); }); }), ({ const Value t243332 = self; ({ const Value t243333[] = {A3_100524, q2_100525, add(x12_100540, Value(ox_100546)), add(z1_100541, Value(oz_100547)), Value(0.022)}; invoke(t243332, NM(54), SITE(154795), t243333, uint32_t(5)); }); }), ({ const Value t243334 = self; ({ const Value t243335[] = {A3_100524, q2_100525, add(x02_100538, Value(ox_100546)), add(z0_100539, Value(oz_100547)), Value(0.022)}; invoke(t243334, NM(54), SITE(154796), t243335, uint32_t(5)); }); })});
for (Walk t243336(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t243336.next();) { const Value t243337 = listOf(t243336.now()); Value i_100549 = element(t243337, 0.0); Value v_100550 = element(t243337, 1.0);
{
(void)({ double t243341 = ({ const double t243339 = num(j_100533->v); j_100533->v = Value((t243339 + 1.0)); t243339; }); ({ const double t243340 = ({ Value t243338 = element(element(p_100548, i_100549), 0.0); (num(t243338) - num(element(e_100530, 0.0))); }); put(l_100529, Value(t243341), Value(t243340)); t243340; }); });
(void)({ double t243345 = ({ const double t243343 = num(j_100533->v); j_100533->v = Value((t243343 + 1.0)); t243343; }); ({ const double t243344 = ({ Value t243342 = element(element(p_100548, i_100549), 1.0); (num(t243342) - num(element(e_100530, 1.0))); }); put(l_100529, Value(t243345), Value(t243344)); t243344; }); });
(void)({ double t243349 = ({ const double t243347 = num(j_100533->v); j_100533->v = Value((t243347 + 1.0)); t243347; }); ({ const double t243348 = ({ Value t243346 = element(element(p_100548, i_100549), 2.0); (num(t243346) - num(element(e_100530, 2.0))); }); put(l_100529, Value(t243349), Value(t243348)); t243348; }); });
(void)({ const double t243351 = 0.0; put(l_100529, Value(({ const double t243350 = num(j_100533->v); j_100533->v = Value((t243350 + 1.0)); t243350; })), Value(t243351)); t243351; });
(void)({ const Value t243353 = v_100550; put(l_100529, Value(({ const double t243352 = num(j_100533->v); j_100533->v = Value((t243352 + 1.0)); t243352; })), t243353); t243353; });
(void)({ double t243356 = ({ const double t243354 = num(j_100533->v); j_100533->v = Value((t243354 + 1.0)); t243354; }); ({ const Value t243355 = element(c2_100543, 0.0); put(l_100529, Value(t243356), t243355); t243355; }); });
(void)({ double t243359 = ({ const double t243357 = num(j_100533->v); j_100533->v = Value((t243357 + 1.0)); t243357; }); ({ const Value t243358 = element(c2_100543, 1.0); put(l_100529, Value(t243359), t243358); t243358; }); });
(void)({ double t243362 = ({ const double t243360 = num(j_100533->v); j_100533->v = Value((t243360 + 1.0)); t243360; }); ({ const Value t243361 = element(c2_100543, 2.0); put(l_100529, Value(t243362), t243361); t243361; }); });
(void)({ const Value t243364 = a2_100544; put(l_100529, Value(({ const double t243363 = num(j_100533->v); j_100533->v = Value((t243363 + 1.0)); t243363; })), t243364); t243364; });
}
}
return undefined;
}
// function 147513
Value w17133(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100867 = c[0]; Value k_100868 = c[1]; 
return Value(((num(n3_100867) * num(element(G.LAMPS_322, k_100868))) * 1.18));
}
// end 148627
Value w17248(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_101299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_101301 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_101296 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_101300 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside6_101305 = c.fn->held_()[6]; const Value settle3_101309 = c.fn->held_()[7]; Box* land2_101302 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_101303 = c.fn->held_()[9]; const Value side7_101304 = c.fn->held_()[10];  Value keep4_101323 = c[0]; 
(void)(id_101293->v = null);
if (!truthy(on13_101299->v)) {
return undefined;
}
(void)(on13_101299->v = Value(false));
double d_101324 = num((truthy(({ const Value t245602 = ({ const Value t245599 = keep4_101323; !truthy(t245599) ? t245599 : way3_101301->v; }); !truthy(t245602) ? t245602 : Value((({ double t245600 = std::fabs(num(dx_101296->v)); (t245600 > (num(W9_101300->v) * 0.28)); }) || ((std::fabs(num(vx_101297->v)) > 0.35) && (({ Value t245601 = vx_101297->v; (num(t245601) * num(dx_101296->v)); }) > 0.0)))); })) ? way3_101301->v : Value(0.0))); Value to2_101325 = (truthy(d_101324) ? ({ const Value t245603[] = {Value(d_101324)}; call(beside6_101305, undefined, t245603, uint32_t(1)); }) : Value((-1.0))); double ms_101326 = (equal(({ Value t245605; t245605 = ({ const Value t245606 = get(self, NM(3636), SITE(157047)); const Value t245607 = get(t245606, NM(2435), SITE(157048)); if (t245607.none()) goto L245604; call(t245607, t245606, nullptr, uint32_t(0)); }); L245604: t245605; }), Value(false)) ? 0.0 : 200.0);
(void)f17245((((-d_101324) * num(W9_101300->v)) * 1.08), ms_101326, at15_101303);
Value f3_101327 = Value(function(w17249, "f3", 0, {Value(d_101324), to2_101325, side7_101304, at15_101303, self}, 2));
(void)(land2_101302->v = made(SHAPE(2332), {f3_101327, ({ const Value t245608[] = {settle3_101309, Value(ms_101326)}; call(global(NM(579), SITE(157049)), undefined, t245608, uint32_t(2)); })}));
return undefined;
}
// function 148801
Value w17275(const Call& c) { (void)c;   const Value done2_101385 = c.fn->held_()[0];   
return ({ const Value t245898[] = {Value(true)}; call(done2_101385, undefined, t245898, uint32_t(1)); });
}
// bears2 148905
Value w17289(const Call& c) { Globals& G = *now_; (void)c;     Value i_101430 = c[0]; 
Value r_101431 = ({ const Value t246034 = element(G.REAR2_4794, i_101430); !t246034.none() ? t246034 : Value(0.56); }); Value l_101432 = ({ const Value t246035 = element(G.LIFT2_4795, i_101430); !t246035.none() ? t246035 : Value(0.2); });
return Value((less(r_101431, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_101431, Value((num(l_101432) * 0.15)))))));
}
// scene 149180
Value w17308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246147 = c[0]; if (t246147.undef()) t246147 = Value(object()); const Value t246148 = t246147; needObject(t246148); Value mode_101484 = get(t246148, NM(1158), SITE(157617)); Value seats2_101485 = get(t246148, NM(3689), SITE(157618)); Value car3_101486 = get(t246148, NM(1072), SITE(157619)); Value finish2_101487 = get(t246148, NM(1763), SITE(157620)); Value barrier2_101488 = get(t246148, NM(2410), SITE(157621)); 
if ((!looseEqual(car3_101486, null) && !equal(car3_101486, get(self, NM(1072), SITE(157622))))) {
{
(void)({ const Value t246149 = car3_101486; set(self, NM(1072), t246149, SITE(157623)); t246149; });
(void)({ const bool t246150 = true; set(self, NM(3703), Value(t246150), SITE(157624)); t246150; });
}
}
if (truthy(finish2_101487)) {
(void)({ const Value t246151 = finish2_101487; set(self, NM(1763), t246151, SITE(157625)); t246151; });
}
if (truthy(barrier2_101488)) {
(void)({ const Value t246152 = barrier2_101488; set(self, NM(2410), t246152, SITE(157626)); t246152; });
}
if (!looseEqual(seats2_101485, null)) {
(void)({ const Value t246153 = seats2_101485; set(self, NM(2384), t246153, SITE(157627)); t246153; });
}
Value w_101489 = ({ const Value t246154 = get(self, NM(2384), SITE(157628)); !t246154.none() ? t246154 : TX(381); }); Value love_101490 = get(self, NM(3704), SITE(157629));
(void)({ const Value t246157 = (equal(w_101489, TX(381)) ? Value((less(love_101490, Value(0.9), 3) ? 3.0 : (less(love_101490, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_101489)), TX(112)) ? ({ const Value t246155 = element(G.SEATS_4811, w_101489); !t246155.none() ? t246155 : Value(2.0); }) : ({ const Value t246156[] = {Value(Jround(num(w_101489))), Value(0.0), Value(3.0)}; call(G.lim2_4822, undefined, t246156, uint32_t(3)); }))); set(self, NM(3689), t246157, SITE(157630)); t246157; });
if ((!looseEqual(mode_101484, null) && !equal(mode_101484, get(self, NM(1158), SITE(157631))))) {
{
(void)({ const Value t246158 = self; invoke(t246158, NM(2446), SITE(157632), nullptr, uint32_t(0)); });
(void)({ const Value t246159 = mode_101484; set(self, NM(1158), t246159, SITE(157633)); t246159; });
(void)({ const Value t246160 = self; invoke(t246160, NM(1313), SITE(157634), nullptr, uint32_t(0)); });
(void)({ const Value t246161 = add(get(self, NM(153), SITE(157635)), Value(5.0)); set(self, NM(3699), t246161, SITE(157636)); t246161; });
(void)({ const bool t246162 = equal(mode_101484, TX(39)); set(self, NM(3703), Value(t246162), SITE(157637)); t246162; });
}
}
return undefined;
}
// young2 149808
Value w17364(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_101660 = truthy(c.fn->held_()[0]);  Value v2_101665 = c[0]; 
return Value((!shock_101660 && (({ Value t247125 = get(self, NM(153), SITE(158528)); (num(t247125) - num(get(v2_101665, NM(131), SITE(158529)))); }) < 1.6)));
}
// function 150167
Value w17417(const Call& c) { (void)c;     Value e_101815 = c[0]; 
return Value(({ double t247653 = (({ double t247652 = ({ Value t247649 = ({ const Value t247645 = e_101815; ({ const Value t247646[] = {TX(1934), TX(1882), TX(14139), TX(61)}; invoke(t247645, NM(54), SITE(159034), t247646, uint32_t(4)); }); }); (num(t247649) * num(({ const Value t247647 = e_101815; ({ const Value t247648[] = {Value((-3.0)), Value(3.0)}; invoke(t247647, NM(405), SITE(159035), t247648, uint32_t(2)); }); }))); }); (t247652 * num(({ const Value t247650 = e_101815; ({ const Value t247651[] = {Value(94.0), Value(202.0)}; invoke(t247650, NM(422), SITE(159036), t247651, uint32_t(2)); }); }))); }) * 0.8); (t247653 * double(less(get(e_101815, NM(203), SITE(159037)), Value(1500.0), 0))); }));
}
// function 150186
Value w17436(const Call& c) { Globals& G = *now_; (void)c;     Value e_101834 = c[0]; 
return Value((({ double t247826 = ({ Value t247823 = ({ Value t247820 = ({ const Value t247818[] = {e_101834, TX(2097), TX(6626)}; call(G.at13_4830, undefined, t247818, uint32_t(3)); }); add(t247820, Value((0.6 * num(({ const Value t247819[] = {e_101834, TX(198), TX(14142)}; call(G.at13_4830, undefined, t247819, uint32_t(3)); }))))); }); (num(t247823) * num(({ const Value t247821 = e_101834; ({ const Value t247822[] = {Value(2.0), Value(8.0)}; invoke(t247821, NM(405), SITE(159121), t247822, uint32_t(2)); }); }))); }); (t247826 * num(({ const Value t247824 = e_101834; ({ const Value t247825[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t247824, NM(422), SITE(159122), t247825, uint32_t(3)); }); }))); }) * 0.5));
}
// function 150238
Value w17484(const Call& c) { Globals& G = *now_; (void)c;     Value e_101882 = c[0]; 
return Value(({ Value t248177 = ({ const Value t248174[] = {e_101882, TX(14156), TX(1982)}; call(G.at13_4830, undefined, t248174, uint32_t(3)); }); (num(t248177) * ({ double t248176 = ({ double t248175 = (num(get(e_101882, NM(3773), SITE(159290))) * 1.5); (t248175 + (num(get(e_101882, NM(3774), SITE(159291))) * 1.2)); }); (t248176 + (0.12 * num(get(e_101882, NM(293), SITE(159292))))); })); }));
}
// function 150255
Value w17500(const Call& c) { Globals& G = *now_; (void)c;     Value e_101898 = c[0]; 
return Value(({ double t248270 = ({ double t248267 = ({ Value t248265 = ({ const Value t248263[] = {e_101898, TX(14156), TX(1982), TX(8133), TX(14157), TX(14161)}; call(G.at13_4830, undefined, t248263, uint32_t(6)); }); (num(t248265) * (truthy(({ const Value t248264 = get(e_101898, NM(1365), SITE(159334)); truthy(t248264) ? t248264 : Value(less(get(e_101898, NM(134), SITE(159335)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t248267 * num(({ Value t248266 = get(e_101898, NM(352), SITE(159336)); add(t248266, Value((0.9 * num(get(e_101898, NM(3774), SITE(159337)))))); }))); }); (t248270 * num((equal(get(e_101898, NM(404), SITE(159339)), TX(14157)) ? Value(1.0) : ({ const Value t248268 = e_101898; ({ const Value t248269[] = {Value(270.0), Value(95.0)}; invoke(t248268, NM(422), SITE(159338), t248269, uint32_t(2)); }); })))); }));
}
// function 150293
Value w17535(const Call& c) { Globals& G = *now_; (void)c;     Value e_101933 = c[0]; 
return Value((({ double t248506 = ({ Value t248503 = ({ const Value t248500[] = {e_101933, TX(14169), TX(207), TX(14167), TX(2097), TX(14168)}; call(G.at13_4830, undefined, t248500, uint32_t(6)); }); (num(t248503) * num(({ const Value t248501 = e_101933; ({ const Value t248502[] = {Value((-2.0)), Value(3.0)}; invoke(t248501, NM(405), SITE(159451), t248502, uint32_t(2)); }); }))); }); (t248506 * num(({ const Value t248504 = e_101933; ({ const Value t248505[] = {Value(112.0), Value(206.0)}; invoke(t248504, NM(422), SITE(159452), t248505, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150499
Value w17678(const Call& c) { (void)c;     Value e_102084 = c[0]; 
return Value(({ double t249414 = ({ Value t249411 = ({ Value t249408 = ({ const Value t249404 = e_102084; ({ const Value t249405[] = {TX(1845)}; invoke(t249404, NM(54), SITE(159877), t249405, uint32_t(1)); }); }); add(t249408, Value((0.3 * num(({ const Value t249406 = e_102084; ({ const Value t249407[] = {TX(1912)}; invoke(t249406, NM(54), SITE(159878), t249407, uint32_t(1)); }); }))))); }); (num(t249411) * num(({ const Value t249409 = e_102084; ({ const Value t249410[] = {Value(0.0), Value(5.0)}; invoke(t249409, NM(405), SITE(159879), t249410, uint32_t(2)); }); }))); }); (t249414 * num(add(Value(0.25), ({ const Value t249412 = e_102084; ({ const Value t249413[] = {Value(60.0), Value(220.0)}; invoke(t249412, NM(422), SITE(159880), t249413, uint32_t(2)); }); })))); }));
}
// function 150527
Value w17704(const Call& c) { (void)c;     Value e_102110 = c[0]; 
return Value((({ double t249575 = ({ double t249573 = (num(({ const Value t249569 = e_102110; ({ const Value t249570[] = {TX(1845)}; invoke(t249569, NM(54), SITE(159967), t249570, uint32_t(1)); }); })) * 1.3); (t249573 + (0.3 * num(({ const Value t249571 = e_102110; ({ const Value t249572[] = {TX(1982), TX(97)}; invoke(t249571, NM(54), SITE(159968), t249572, uint32_t(2)); }); })))); }); (t249575 * num(({ Value t249574 = get(e_102110, NM(293), SITE(159969)); add(t249574, get(e_102110, NM(3774), SITE(159970))); }))); }) * 0.7));
}
// function 150557
Value w17731(const Call& c) { (void)c;     Value e_102137 = c[0]; 
return Value((({ double t249746 = ({ Value t249743 = ({ const Value t249740 = e_102137; ({ const Value t249741[] = {TX(1934), TX(66)}; invoke(t249740, NM(54), SITE(160068), t249741, uint32_t(2)); }); }); (num(t249743) * num(({ Value t249742 = get(e_102137, NM(352), SITE(160069)); add(t249742, Value((0.4 * num(get(e_102137, NM(3774), SITE(160070)))))); }))); }); (t249746 * num(add(Value(0.6), ({ const Value t249744 = e_102137; ({ const Value t249745[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t249744, NM(422), SITE(160071), t249745, uint32_t(3)); }); })))); }) * 1.2));
}
// function 150582
Value w17755(const Call& c) { Globals& G = *now_; (void)c;     Value e_102161 = c[0]; 
return Value(({ double t249931 = ({ double t249929 = ({ double t249926 = ({ Value t249924 = ({ const Value t249920 = e_102161; ({ const Value t249921[] = {Value(196.0), Value(280.0)}; invoke(t249920, NM(422), SITE(160167), t249921, uint32_t(2)); }); }); (num(t249924) * (0.5 + (0.5 * num(({ const Value t249922 = e_102161; ({ const Value t249923[] = {Value(51.0)}; invoke(t249922, NM(71), SITE(160168), t249923, uint32_t(1)); }); }))))); }); (t249926 * num(({ Value t249925 = get(e_102161, NM(3774), SITE(160169)); add(t249925, get(e_102161, NM(352), SITE(160170))); }))); }); (t249929 * num(({ const Value t249927 = e_102161; ({ const Value t249928[] = {TX(239), TX(1882), TX(14139), TX(14143), TX(61)}; invoke(t249927, NM(54), SITE(160171), t249928, uint32_t(5)); }); }))); }); (t249931 * num(({ const Value t249930[] = {get(e_102161, NM(135), SITE(160172)), Value(9.0), Value(14.0)}; call(G.up4_4850, undefined, t249930, uint32_t(3)); }))); }));
}
// at 150682
Value w17786(const Call& c) { (void)c;   const Value tags_102201 = c.fn->held_()[0];  Value t_102212 = restArgs(c, 0); 
return Value((truthy(({ const Value t250263 = t_102212; ({ const Value t250264[] = {Value(function(w17787, "", 1, {tags_102201}, 2))}; invoke(t250263, NM(56), SITE(160398), t250264, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// scan 150779
Value w17798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102247 = c[0]; 
Value w_102248 = get(o_102247, NM(150), SITE(160530)); Value L3_102249 = Value(array());
if (truthy(({ Value t250405; t250405 = ({ const Value t250406 = w_102248; if (t250406.none()) goto L250404; get(t250406, NM(75), SITE(160531)); }); L250404: t250405; }))) {
for (Walk t250407(({ const Value t250408 = w_102248; ({ const Value t250409[] = {Value((num(get(self, NM(1819), SITE(160532))) - 6500.0)), add(get(self, NM(1819), SITE(160533)), Value(6500.0)), TX(204)}; invoke(t250408, NM(75), SITE(160534), t250409, uint32_t(3)); }); })); t250407.next();) { Value i_102250 = t250407.now();
(void)({ const Value t250410 = L3_102249; ({ const Value t250411[] = {i_102250}; invoke(t250410, NM(2), SITE(160535), t250411, uint32_t(1)); }); });
}
}
(void)({ const Value t250412 = L3_102249; set(self, NM(484), t250412, SITE(160536)); t250412; });
(void)({ const Value t250415 = ({ const Value t250413 = L3_102249; ({ const Value t250414[] = {Value(function(w17799, "", 1, {self}, 2))}; invoke(t250413, NM(53), SITE(160537), t250414, uint32_t(1)); }); }); set(self, NM(117), t250415, SITE(160538)); t250415; });
if (truthy(({ Value t250417; t250417 = ({ const Value t250418 = w_102248; if (t250418.none()) goto L250416; get(t250418, NM(75), SITE(160539)); }); L250416: t250417; }))) {
{
Value T5_102252 = element(({ const Value t250419 = w_102248; ({ const Value t250420[] = {Value((num(get(self, NM(1819), SITE(160540))) - 1500.0)), add(get(self, NM(1819), SITE(160541)), Value(1500.0)), TX(61)}; invoke(t250419, NM(75), SITE(160542), t250420, uint32_t(3)); }); }), 0.0);
if (truthy(T5_102252)) {
(void)({ const Value t250421 = get(self, NM(117), SITE(160543)); ({ const Value t250422[] = {made(SHAPE(2362), {({ const Value t250423[] = {get(self, NM(1819), SITE(160544)), get(T5_102252, NM(78), SITE(160545)), ({ const Value t250424 = get(T5_102252, NM(76), SITE(160546)); !t250424.none() ? t250424 : get(T5_102252, NM(78), SITE(160547)); })}; call(G.lim4_4849, undefined, t250423, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T5_102252, NM(78), SITE(160548))))) & i32(65535.0))), TX(214), get(T5_102252, NM(65), SITE(160549))})}; invoke(t250421, NM(2), SITE(160550), t250422, uint32_t(1)); }); });
}
(void)({ const Value t250427 = ({ const Value t250425 = w_102248; ({ const Value t250426[] = {Value((num(get(self, NM(1819), SITE(160551))) - 260.0)), add(get(self, NM(1819), SITE(160552)), Value(260.0)), TX(65)}; invoke(t250425, NM(75), SITE(160553), t250426, uint32_t(3)); }); }); set(self, NM(481), t250427, SITE(160554)); t250427; });
}
}
return undefined;
}
// sing 151707
static Sleeper g17912(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_102693 = c[0]; 
if (!truthy(({ const Value t252028 = self; invoke(t252028, NM(942), SITE(162063), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t252029 = self; invoke(t252029, NM(3555), SITE(162064), nullptr, uint32_t(0)); });
Value c2_102694 = get(self, NM(2070), SITE(162065)); Value t0_102695 = get(self, NM(153), SITE(162066)); Value buf2_102696 = (co_await Wait{({ const Value t252030 = self; ({ const Value t252031[] = {add(TX(14242), get(m3_102693, NM(164), SITE(162067)))}; invoke(t252030, NM(3757), SITE(162068), t252031, uint32_t(1)); }); })});
if (truthy(({ const Value t252032 = get(m3_102693, NM(2210), SITE(162069)); truthy(t252032) ? t252032 : Value(!equal(get(self, NM(577), SITE(162070)), m3_102693)); }))) {
co_return undefined;
}
if ((!truthy(buf2_102696) || !equal(c2_102694, get(self, NM(2070), SITE(162071))))) {
{
(void)({ const Value t252033 = null; set(self, NM(577), t252033, SITE(162072)); t252033; });
(void)({ const Value t252034 = add(get(self, NM(153), SITE(162073)), Value(15.0)); set(self, NM(3831), t252034, SITE(162074)); t252034; });
co_return undefined;
}
}
Value s2_102697 = ({ const Value t252035 = c2_102694; invoke(t252035, NM(3758), SITE(162075), nullptr, uint32_t(0)); }); Value g_102698 = ({ const Value t252036 = c2_102694; invoke(t252036, NM(3753), SITE(162076), nullptr, uint32_t(0)); }); Value a2_102699 = add(get(c2_102694, NM(3735), SITE(162077)), Value(0.02));
(void)({ const double t252039 = ({ double t252038 = (num(({ Value t252037 = get(m3_102693, NM(54), SITE(162078)); add(t252037, get(self, NM(153), SITE(162079))); })) - num(t0_102695)); Jmin(t252038, (num(get(buf2_102696, NM(3762), SITE(162080))) - 5.0)); }); set(m3_102693, NM(54), Value(t252039), SITE(162081)); t252039; });
(void)({ const double t252042 = ({ Value t252041 = ({ Value t252040 = get(self, NM(153), SITE(162082)); add(t252040, get(buf2_102696, NM(3762), SITE(162083))); }); (num(t252041) - num(get(m3_102693, NM(54), SITE(162084)))); }); set(m3_102693, NM(534), Value(t252042), SITE(162085)); t252042; });
(void)({ const Value t252043 = buf2_102696; set(s2_102697, NM(1695), t252043, SITE(162086)); t252043; });
(void)({ const Value t252044 = get(g_102698, NM(790), SITE(162087)); ({ const Value t252045[] = {Value(0.0), a2_102699}; invoke(t252044, NM(3760), SITE(162088), t252045, uint32_t(2)); }); });
(void)({ const Value t252046 = get(g_102698, NM(790), SITE(162089)); ({ const Value t252047[] = {Value(1.0), add(a2_102699, Value(0.25))}; invoke(t252046, NM(3761), SITE(162090), t252047, uint32_t(2)); }); });
(void)({ const Value t252048 = get(get(self, NM(611), SITE(162091)), NM(790), SITE(162092)); ({ const Value t252049[] = {({ const Value t252050[] = {({ const Value t252052 = get(({ Value t252051 = get(self, NM(3816), SITE(162093)); element(t252051, get(m3_102693, NM(164), SITE(162094))); }), NM(1049), SITE(162095)); truthy(t252052) ? t252052 : Value(0.0); })}; call(G.db2_4863, undefined, t252050, uint32_t(1)); }), a2_102699}; invoke(t252048, NM(3760), SITE(162096), t252049, uint32_t(2)); }); });
(void)({ const Value t252053 = s2_102697; ({ const Value t252054[] = {g_102698}; invoke(t252053, NM(3745), SITE(162097), t252054, uint32_t(1)); }); });
(void)({ const Value t252055 = g_102698; ({ const Value t252056[] = {get(self, NM(939), SITE(162098))}; invoke(t252055, NM(3745), SITE(162099), t252056, uint32_t(1)); }); });
(void)({ const Value t252057 = Value(function(w17913, "", 0, {g_102698, s2_102697}, 2)); set(s2_102697, NM(3765), t252057, SITE(162100)); t252057; });
(void)({ const Value t252058 = s2_102697; ({ const Value t252059[] = {a2_102699, get(m3_102693, NM(54), SITE(162101))}; invoke(t252058, NM(1074), SITE(162102), t252059, uint32_t(2)); }); });
(void)({ const Value t252060 = get(self, NM(153), SITE(162103)); set(m3_102693, NM(3833), t252060, SITE(162104)); t252060; });
(void)({ const Value t252061 = s2_102697; set(m3_102693, NM(993), t252061, SITE(162105)); t252061; });
(void)({ const Value t252062 = g_102698; set(m3_102693, NM(790), t252062, SITE(162106)); t252062; });
co_return undefined;
}
Value w17912(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17912(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// local 152699
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103118 = c[0]; 
Value l_103119 = ({ Value t253430; t253430 = element(({ const Value t253431 = get(self, NM(794), SITE(163452)); if (t253431.none()) goto L253429; get(t253431, NM(561), SITE(163453)); }), g_103118); L253429: t253430; });
if (!truthy(l_103119)) {
return null;
}
Value t_103120 = ({ const Value t253432 = global(NM(541), SITE(163454)); invoke(t253432, NM(577), SITE(163455), nullptr, uint32_t(0)); }); Value H6_103121 = get(self, NM(1976), SITE(163456)); Value m3_103122 = ({ Value t253434; t253434 = ({ const Value t253435 = self; const Value t253436 = get(t253435, NM(2089), SITE(163457)); if (t253436.none()) goto L253433; call(t253436, t253435, nullptr, uint32_t(0)); }); L253433: t253434; }); Value lim9_103123 = ({ Value t253437 = G.LIMIT_4895; element(t253437, get(get(self, NM(200), SITE(163458)), NM(595), SITE(163459))); }); Value ok2_103124 = ({ const Value t253438 = l_103119; ({ const Value t253439[] = {Value(function(w18018, "", 1, {m3_103122}, 2))}; invoke(t253438, NM(53), SITE(163460), t253439, uint32_t(1)); }); }); Value fresh4_103125 = ({ const Value t253440 = ok2_103124; ({ const Value t253441[] = {Value(function(w18019, "", 1, {t_103120, H6_103121}, 2))}; invoke(t253440, NM(53), SITE(163461), t253441, uint32_t(1)); }); });
if (truthy(({ const bool t253444 = !truthy(lengthOf(fresh4_103125, SITE(163462))); !t253444 ? Value(t253444) : ({ const Value t253442 = G.ONCE2_4899; ({ const Value t253443[] = {g_103118}; invoke(t253442, NM(58), SITE(163463), t253443, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_103126 = ({ const Value t253445 = fresh4_103125; ({ const Value t253446[] = {Value(function(w18020, "", 1, {lim9_103123}, 2))}; invoke(t253445, NM(53), SITE(163464), t253446, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_103126, SITE(163465)))) {
(void)(pool4_103126 = (truthy(lengthOf(fresh4_103125, SITE(163470))) ? fresh4_103125 : ({ const Value t253450 = ({ const Value t253448 = ({ const Value t253447 = ok2_103124; invoke(t253447, NM(232), SITE(163466), nullptr, uint32_t(0)); }); ({ const Value t253449[] = {Value(function(w18021, "", 2, {H6_103121}, 2))}; invoke(t253448, NM(68), SITE(163467), t253449, uint32_t(1)); }); }); ({ const Value t253451[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_103124, SITE(163468)))) >> (u32(1.0) & 31))))}; invoke(t253450, NM(232), SITE(163469), t253451, uint32_t(2)); }); })));
}
Value c2_103127 = ({ Value t253454 = pool4_103126; element(t253454, std::floor(({ Value t253453 = ({ const Value t253452 = self; invoke(t253452, NM(1305), SITE(163471), nullptr, uint32_t(0)); }); (num(t253453) * num(lengthOf(pool4_103126, SITE(163472)))); }))); });
if (truthy(c2_103127)) {
{
(void)({ const Value t253455 = t_103120; put(H6_103121, get(c2_103127, NM(50), SITE(163473)), t253455); t253455; });
(void)({ const Value t253456 = self; invoke(t253456, NM(673), SITE(163474), nullptr, uint32_t(0)); });
}
}
return ({ const Value t253457 = c2_103127; truthy(t253457) ? t253457 : null; });
}
// function 152828
Value w18051(const Call& c) { (void)c;   Box* g_103219 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_103237 = c[0]; 
return Value(({ Value t253770 = get(c3_103237, NM(65), SITE(163665)); equal(t253770, g_103219->v); }));
}
// function 152903
Value w18077(const Call& c) { Globals& G = *now_; (void)c;     Value w_103287 = c[0]; 
return element(G.DUO_4897, w_103287);
}
// play 152909
Value w18078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103288 = c[0]; Value cut3_103289 = c[1]; Value who3_103290 = c[2]; 
if (truthy(({ Value t253917; t253917 = ({ const Value t253918 = self; const Value t253919 = get(t253918, NM(1486), SITE(163778)); if (t253919.none()) goto L253916; call(t253919, t253918, nullptr, uint32_t(0)); }); L253916: t253917; }))) {
return Value(false);
}
if (truthy(({ const Value t253920 = l_103288; ({ const Value t253921[] = {Value(function(w18079, "", 1, {}, 2))}; invoke(t253920, NM(56), SITE(163779), t253921, uint32_t(1)); }); }))) {
{
Value t_103294 = ({ const Value t253922 = l_103288; ({ const Value t253923[] = {Value(function(w18080, "", 1, {}, 2))}; invoke(t253922, NM(53), SITE(163780), t253923, uint32_t(1)); }); }); Value sec8_103295 = ({ const Value t253924 = t_103294; ({ const Value t253925[] = {Value(function(w18081, "", 2, {}, 2)), Value(0.0)}; invoke(t253924, NM(470), SITE(163781), t253925, uint32_t(2)); }); }); Value now5_103296 = ({ const Value t253926 = global(NM(576), SITE(163782)); invoke(t253926, NM(577), SITE(163783), nullptr, uint32_t(0)); }); Value at15_103297 = (truthy(cut3_103289) ? now5_103296 : Value(Jmax(num(now5_103296), num(({ const Value t253927 = get(self, NM(1077), SITE(163784)); truthy(t253927) ? t253927 : Value(0.0); })))));
if (((num(at15_103297) - num(now5_103296)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t253928 = self; ({ const Value t253929[] = {Value((num(at15_103297) - num(now5_103296))), listed({({ const Value t253932 = ({ const Value t253930 = t_103294; ({ const Value t253931[] = {Value(function(w18082, "", 1, {}, 2))}; invoke(t253930, NM(16), SITE(163785), t253931, uint32_t(1)); }); }); ({ const Value t253933[] = {TX(231)}; invoke(t253932, NM(17), SITE(163786), t253933, uint32_t(1)); }); }), sec8_103295, ({ const Value t253937 = ({ Value t253935; t253935 = ({ const Value t253936 = get(self, NM(794), SITE(163787)); if (t253936.none()) goto L253934; get(t253936, NM(1395), SITE(163788)); }); L253934: t253935; }); truthy(t253937) ? t253937 : TX(2); })}), cut3_103289}; invoke(t253928, NM(1808), SITE(163789), t253929, uint32_t(3)); }); });
(void)({ const Value t253938 = add(add(at15_103297, Value((num(sec8_103295) * 1000.0))), Value(250.0)); set(self, NM(1077), t253938, SITE(163790)); t253938; });
(void)({ const Value t253939 = get(self, NM(1077), SITE(163791)); set(self, NM(2181), t253939, SITE(163792)); t253939; });
(void)({ const Value t253940 = get(self, NM(1993), SITE(163793)); ({ const Value t253941[] = {({ const Value t253944 = ({ const Value t253942 = t_103294; ({ const Value t253943[] = {Value(function(w18083, "", 1, {}, 2))}; invoke(t253942, NM(16), SITE(163794), t253943, uint32_t(1)); }); }); ({ const Value t253945[] = {TX(231)}; invoke(t253944, NM(17), SITE(163795), t253945, uint32_t(1)); }); })}; invoke(t253940, NM(2), SITE(163796), t253941, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_103291 = ({ const Value t253946 = global(NM(576), SITE(163797)); invoke(t253946, NM(577), SITE(163798), nullptr, uint32_t(0)); }); Value sec7_103292 = ({ const Value t253947 = l_103288; ({ const Value t253948[] = {Value(function(w18084, "", 2, {}, 2)), Value(0.0)}; invoke(t253947, NM(470), SITE(163799), t253948, uint32_t(2)); }); });
(void)({ const Value t253949 = get(self, NM(203), SITE(163800)); ({ const Value t253950[] = {TX(14261), made(SHAPE(2433), {({ const Value t253951 = l_103288; ({ const Value t253952[] = {Value(function(w18085, "", 1, {}, 2))}; invoke(t253951, NM(16), SITE(163801), t253952, uint32_t(1)); }); }), ({ const Value t253953 = l_103288; ({ const Value t253954[] = {Value(function(w18086, "", 1, {}, 2))}; invoke(t253953, NM(16), SITE(163802), t253954, uint32_t(1)); }); }), cut3_103289})}; invoke(t253949, NM(2387), SITE(163803), t253950, uint32_t(2)); }); });
(void)({ const Value t253956 = add(({ Value t253955 = (truthy(cut3_103289) ? now4_103291 : Value(Jmax(num(now4_103291), num(get(self, NM(1077), SITE(163804)))))); add(t253955, Value((num(sec7_103292) * 1000.0))); }), Value(250.0)); set(self, NM(1077), t253956, SITE(163805)); t253956; });
(void)({ const Value t253957 = get(self, NM(1077), SITE(163806)); set(self, NM(2181), t253957, SITE(163807)); t253957; });
(void)({ const Value t253958 = who3_103290; set(self, NM(696), t253958, SITE(163808)); t253958; });
(void)({ const Value t253959 = get(self, NM(1993), SITE(163809)); ({ const Value t253960[] = {({ const Value t253963 = ({ const Value t253961 = l_103288; ({ const Value t253962[] = {Value(function(w18087, "", 1, {}, 2))}; invoke(t253961, NM(16), SITE(163810), t253962, uint32_t(1)); }); }); ({ const Value t253964[] = {TX(231)}; invoke(t253963, NM(17), SITE(163811), t253964, uint32_t(1)); }); })}; invoke(t253959, NM(2), SITE(163812), t253960, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1993), SITE(163813)), SITE(163814)), Value(60.0), 1)) {
(void)({ const Value t253965 = get(self, NM(1993), SITE(163815)); invoke(t253965, NM(272), SITE(163816), nullptr, uint32_t(0)); });
}
return Value(true);
}
// idle 152959
Value w18098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_103335 = restArgs(c, 0); 
if (truthy(({ const Value t254054 = ({ const bool t254047 = (!truthy(get(self, NM(1958), SITE(163883))) || !truthy(get(get(self, NM(200), SITE(163884)), NM(2357), SITE(163885)))); t254047 ? Value(t254047) : ({ const Value t254046 = self; invoke(t254046, NM(1067), SITE(163886), nullptr, uint32_t(0)); }); }); truthy(t254054) ? t254054 : Value(({ double t254053 = ({ Value t254049 = ({ const Value t254048 = global(NM(576), SITE(163887)); invoke(t254048, NM(577), SITE(163888), nullptr, uint32_t(0)); }); (num(t254049) - num(get(self, NM(2181), SITE(163889)))); }); (t254053 < ({ double t254052 = (num(({ Value t254050 = G.IDLE2_4894; element(t254050, get(get(self, NM(200), SITE(163890)), NM(2357), SITE(163891))); })) * 1000.0); (t254052 * (0.7 + (num(({ const Value t254051 = self; invoke(t254051, NM(1305), SITE(163892), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t254059 = ({ const Value t254055 = groups_103335; ({ const Value t254056[] = {TX(69)}; invoke(t254055, NM(306), SITE(163893), t254056, uint32_t(1)); }); }); !truthy(t254059) ? t254059 : ({ const Value t254057 = self; ({ const Value t254058[] = {TX(69), Value(0.3)}; invoke(t254057, NM(3870), SITE(163894), t254058, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t254064 = ({ Value t254061; t254061 = get(({ const Value t254062 = get(self, NM(794), SITE(163895)); if (t254062.none()) goto L254060; get(t254062, NM(561), SITE(163896)); }), NM(2146), SITE(163897)); L254060: t254061; }); !truthy(t254064) ? t254064 : Value(less(({ const Value t254063 = self; invoke(t254063, NM(1305), SITE(163898), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_103337 = ({ const Value t254065 = self; ({ const Value t254066[] = {TX(14263)}; invoke(t254065, NM(3358), SITE(163899), t254066, uint32_t(1)); }); });
if (truthy(c2_103337)) {
{
(void)({ const Value t254067 = self; ({ const Value t254068[] = {listed({c2_103337}), Value(false), get(get(self, NM(794), SITE(163900)), NM(50), SITE(163901))}; invoke(t254067, NM(1037), SITE(163902), t254068, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_103336 = ({ const Value t254069 = groups_103335; ({ const Value t254070[] = {Value(function(w18099, "", 1, {self}, 2))}; invoke(t254069, NM(53), SITE(163903), t254070, uint32_t(1)); }); });
if (truthy(lengthOf(g_103336, SITE(163904)))) {
{
Value n3_103339 = ({ const Value t254071 = g_103336; ({ const Value t254072[] = {Value(function(w18100, "", 1, {self}, 2))}; invoke(t254071, NM(16), SITE(163905), t254072, uint32_t(1)); }); });
double r_103340 = ({ Value t254076 = ({ const Value t254073 = self; invoke(t254073, NM(1305), SITE(163906), nullptr, uint32_t(0)); }); (num(t254076) * num(({ const Value t254074 = n3_103339; ({ const Value t254075[] = {Value(function(w18103, "", 2, {}, 2)), Value(0.0)}; invoke(t254074, NM(470), SITE(163907), t254075, uint32_t(2)); }); }))); }); double j_103341 = 0.0;
while ((({ double t254077 = j_103341; (t254077 < (num(lengthOf(g_103336, SITE(163908))) - 1.0)); }) && ((r_103340 = ({ double t254078 = r_103340; (t254078 - num(element(n3_103339, j_103341))); })) > 0.0))) {
(j_103341 = (j_103341 + 1.0));
}
Value k_103342 = element(g_103336, j_103341); Value who3_103343 = ({ const Value t254079 = self; ({ const Value t254080[] = {k_103342}; invoke(t254079, NM(3869), SITE(163909), t254080, uint32_t(1)); }); }); Value c2_103344 = ({ const Value t254081 = self; ({ const Value t254082[] = {who3_103343, k_103342}; invoke(t254081, NM(1063), SITE(163910), t254082, uint32_t(2)); }); });
if (truthy(c2_103344)) {
(void)({ const Value t254083 = self; ({ const Value t254084[] = {listed({c2_103344}), Value(false), who3_103343}; invoke(t254083, NM(1037), SITE(163911), t254084, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t254086 = ({ const Value t254085 = global(NM(576), SITE(163912)); invoke(t254085, NM(577), SITE(163913), nullptr, uint32_t(0)); }); set(self, NM(2181), t254086, SITE(163914)); t254086; });
}
return undefined;
}
// function 152969
Value w18099(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103338 = c[0]; 
return ({ const Value t254087 = self; ({ const Value t254088[] = {k_103338}; invoke(t254087, NM(58), SITE(163915), t254088, uint32_t(1)); }); });
}
// boots 153255
Value w18127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103431 = c[0]; Value dt_103432 = c[1]; 
Value sc_103433 = get(self, NM(2067), SITE(164247)); Value open11_103434 = ({ const Value t254382 = ({ const Value t254379 = ({ const bool t254378 = less(get(t_103431, NM(1917), SITE(164248)), Value(0.0), 2); !t254378 ? Value(t254378) : get(sc_103433, NM(2099), SITE(164249)); }); !truthy(t254379) ? t254379 : Value(less(get(get(sc_103433, NM(2099), SITE(164250)), NM(1158), SITE(164251)), Value(3.0), 0)); }); truthy(t254382) ? t254382 : ({ const Value t254381 = ({ const bool t254380 = less(get(t_103431, NM(1924), SITE(164252)), Value(0.0), 2); !t254380 ? Value(t254380) : get(sc_103433, NM(113), SITE(164253)); }); !truthy(t254381) ? t254381 : Value(equal(get(get(sc_103433, NM(113), SITE(164254)), NM(1158), SITE(164255)), Value(1.0))); }); }); Value at15_103435 = ({ Value t254383 = get(sc_103433, NM(255), SITE(164256)); add(t254383, (less(get(t_103431, NM(1917), SITE(164260)), Value(0.0), 2) ? get(get(sc_103433, NM(160), SITE(164257)), NM(1996), SITE(164258)) : Value((num(get(sc_103433, NM(701), SITE(164259))) * 0.5)))); });
if (!truthy(open11_103434)) {
{
(void)({ const double t254384 = 0.0; set(self, NM(1727), Value(t254384), SITE(164261)); t254384; });
(void)({ const Value t254385 = Value(array()); set(self, NM(789), t254385, SITE(164262)); t254385; });
(void)({ const Value t254386 = null; set(self, NM(1764), t254386, SITE(164263)); t254386; });
return undefined;
}
}
(void)({ const double t254389 = Jmin(1.0, num(({ Value t254388 = ({ const Value t254387 = get(self, NM(1727), SITE(164264)); truthy(t254387) ? t254387 : Value(0.0); }); add(t254388, Value((num(dt_103432) / 7.0))); }))); set(self, NM(1727), Value(t254389), SITE(164265)); t254389; });
(void)({ const Value t254390 = at15_103435; set(self, NM(3876), t254390, SITE(164266)); t254390; });
if (!truthy(get(self, NM(1764), SITE(164267)))) {
(void)({ const Value t254391 = construct(global(NM(423), SITE(164268)), nullptr, uint32_t(0)); set(self, NM(1764), t254391, SITE(164269)); t254391; });
}
Value m3_103436 = get(self, NM(1692), SITE(164270)); Value who3_103437 = ({ const Value t254394 = ({ const Value t254392 = get(sc_103433, NM(161), SITE(164271)); ({ const Value t254393[] = {Value(function(w18128, "", 1, {}, 2))}; invoke(t254392, NM(53), SITE(164272), t254393, uint32_t(1)); }); }); ({ const Value t254395[] = {Value(function(w18129, "", 1, {}, 2))}; invoke(t254394, NM(16), SITE(164273), t254395, uint32_t(1)); }); });
if (!equal(get(m3_103436, NM(7), SITE(164274)), null)) {
(void)({ const Value t254396 = who3_103437; ({ const Value t254397[] = {listed({m3_103436, get(m3_103436, NM(7), SITE(164275))})}; invoke(t254396, NM(2), SITE(164276), t254397, uint32_t(1)); }); });
}
for (Walk t254398(who3_103437); t254398.next();) { const Value t254399 = listOf(t254398.now()); Value a2_103440 = element(t254399, 0.0); Value x_103441 = element(t254399, 1.0);
{
Value f3_103442 = ({ const Value t254400 = get(self, NM(1764), SITE(164277)); ({ const Value t254401[] = {a2_103440}; invoke(t254400, NM(197), SITE(164278), t254401, uint32_t(1)); }); });
if (!truthy(f3_103442)) {
(void)({ const Value t254402 = get(self, NM(1764), SITE(164279)); ({ const Value t254403[] = {a2_103440, (f3_103442 = made(SHAPE(2449), {x_103441, Value(0.0), Value(0.0)}))}; invoke(t254402, NM(200), SITE(164280), t254403, uint32_t(2)); }); });
}
if (({ double t254404 = std::fabs((num(x_103441) - num(at15_103435))); (t254404 < (0.3 + (0.62 * num(get(self, NM(1727), SITE(164281)))))); })) {
(void)({ const double t254405 = 1.0; set(f3_103442, NM(520), Value(t254405), SITE(164282)); t254405; });
}
double d_103443 = (num(x_103441) - num(get(f3_103442, NM(7), SITE(164283))));
if ((std::fabs(d_103443) >= 0.68)) {
{
(void)({ const Value t254406 = x_103441; set(f3_103442, NM(7), t254406, SITE(164284)); t254406; });
(void)({ const Value t254407 = f3_103442; const Value t254409 = get(t254407, NM(115), SITE(164285)); const double t254410 = double(i32(num(t254409)) ^ i32(1.0)); set(t254407, NM(115), Value(t254410), SITE(164286)); t254410; });
if (less(get(f3_103442, NM(520), SITE(164287)), Value(0.1), 1)) {
{
(void)({ const Value t254411 = get(self, NM(789), SITE(164288)); ({ const Value t254412[] = {listed({x_103441, Value(Jsign(d_103443)), get(f3_103442, NM(115), SITE(164289)), get(f3_103442, NM(520), SITE(164290))})}; invoke(t254411, NM(2), SITE(164291), t254412, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(789), SITE(164292)), SITE(164293)), Value(60.0), 1)) {
(void)({ const Value t254413 = get(self, NM(789), SITE(164294)); invoke(t254413, NM(272), SITE(164295), nullptr, uint32_t(0)); });
}
(void)({ const Value t254414 = f3_103442; const Value t254416 = get(t254414, NM(520), SITE(164296)); const double t254417 = (num(t254416) * 0.86); set(t254414, NM(520), Value(t254417), SITE(164297)); t254417; });
}
}
}
}
}
}
return undefined;
}
// function 153921
Value w18170(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const Value a3_103740 = c.fn->held_()[1]; const double y2_103741 = num(c.fn->held_()[2]); const Value k_103712 = c.fn->held_()[3]; const double shake_103719 = num(c.fn->held_()[4]);   
(void)({ const Value t255271 = x_103710; invoke(t255271, NM(180), SITE(164938), nullptr, uint32_t(0)); });
(void)({ const Value t255272 = x_103710; ({ const Value t255273[] = {a3_103740, Value((y2_103741 - (0.12 * num(k_103712))))}; invoke(t255272, NM(187), SITE(164939), t255273, uint32_t(2)); }); });
(void)({ const Value t255274 = x_103710; ({ const Value t255275[] = {add(a3_103740, Value(shake_103719)), Value((-9.0))}; invoke(t255274, NM(186), SITE(164940), t255275, uint32_t(2)); }); });
return undefined;
}
// tell 154389
Value w18214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103921 = c[0]; Value t255952 = c[1]; if (t255952.undef()) t255952 = Value(true); Value strip5_103922 = t255952; 
if ((Jmod(num(get(self, NM(146), SITE(165492))), 60.0) == 1.0)) {
{
(void)f1838();
(void)({ const Value t255953 = Value(object()); set(self, NM(2117), t255953, SITE(165493)); t255953; });
}
}
Value h4_103923 = get(self, NM(151), SITE(165494)); Value own9_103924 = ({ const Value t255955 = ({ const Value t255954 = strip5_103922; !truthy(t255954) ? t255954 : Value(!truthy(get(self, NM(1198), SITE(165495)))); }); !truthy(t255955) ? t255955 : Value(!truthy(get(self, NM(2206), SITE(165496)))); });
if (truthy(strip5_103922)) {
(void)({ const Value t255956 = self; ({ const Value t255957[] = {send2_103921}; invoke(t255956, NM(1229), SITE(165497), t255957, uint32_t(1)); }); });
}
(void)({ const Value t255958 = get(get(self, NM(3629), SITE(165498)), NM(2315), SITE(165499)); ({ const Value t255959[] = {send2_103921, made(SHAPE(880), {({ Obj* t255960 = object(5); copyInto(t255960, h4_103923); t255960->put(NM(115), Value(0.0)); t255960->put(NM(1934), (truthy(strip5_103922) ? get(h4_103923, NM(1934), SITE(165500)) : Value(0.0))); t255960->put(NM(667), (truthy(own9_103924) ? get(h4_103923, NM(302), SITE(165501)) : Value(0.0))); t255960->put(NM(522), (truthy(own9_103924) ? get(h4_103923, NM(135), SITE(165502)) : Value(20.0))); Value{t255960}; })})}; invoke(t255958, NM(2190), SITE(165503), t255959, uint32_t(2)); }); });
return undefined;
}
// function 154905
Value w18284(const Call& c) { (void)c;   const Value f3_104391 = c.fn->held_()[0];  Value v_104394 = c[0]; Value i_104395 = c[1]; 
return Value(Jmin(250.0, (num(v_104394) * num(element(f3_104391, i_104395)))));
}
// lampPost 155025
Value w18299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104480 = c[0]; Value y_104481 = c[1]; Value m3_104482 = c[2]; Value ink2_104483 = c[3]; Value S37_104484 = c[4]; 
const Value t257111 = get(self, NM(1130), SITE(166489)); needObject(t257111); Value c2_104485 = get(t257111, NM(160), SITE(166490));
if (truthy(get(S37_104484, NM(681), SITE(166491)))) {
{
for (Walk t257112(listed({Value((-0.18)), Value(0.14)})); t257112.next();) { Value e_104492 = t257112.now();
(void)({ Value t257113 = add(e_104492, Value(0.05)); f18300(e_104492, t257113, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481); });
}
(void)f18300(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
(void)f18300(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
{ double i_104493 = 0.0;
for (; (i_104493 < 3.0); (i_104493 = (i_104493 + 1.0))) {
(void)({ double t257115 = ((-0.3) + (i_104493 * 0.3)); double t257116 = ((-0.02) + (i_104493 * 0.3)); f18300(Value(t257115), Value(t257116), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481); });
} }
}
} else {
{
(void)f18300(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
(void)f18300(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
(void)f18300(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
}
}
if (truthy(get(S37_104484, NM(681), SITE(166492)))) {
{
Value bk_104494 = Value(function(w18301, "bk", 2, {x_104480, m3_104482, y_104481}, 2));
(void)({ const Value t257118 = ({ const Value t257117[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_104483, undefined, t257117, uint32_t(1)); }); set(c2_104485, NM(179), t257118, SITE(166493)); t257118; });
(void)({ const double t257119 = Jmax(1.0, (0.05 * num(m3_104482))); set(c2_104485, NM(183), Value(t257119), SITE(166494)); t257119; });
for (Walk t257120(listed({Value(0.0), Value(1.05)})); t257120.next();) { Value q2_104497 = t257120.now();
{
(void)({ const Value t257121 = c2_104485; invoke(t257121, NM(180), SITE(166495), nullptr, uint32_t(0)); });
(void)({ const Value t257122 = c2_104485; ({ Arr* t257123 = array(4); spread(t257123, ({ const Value t257124[] = {q2_104497, Value(0.33)}; call(bk_104494, undefined, t257124, uint32_t(2)); })); t257123->push(Value((0.33 * num(m3_104482)))); t257123->push(Value(0.0)); t257123->push(Value(G.TAU66_4919)); const Value t257123r = invoke(t257122, NM(196), SITE(166496), t257123->a, uint32_t(t257123->n)); keep(t257123); t257123r; }); });
(void)({ const Value t257125 = c2_104485; invoke(t257125, NM(184), SITE(166497), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257127 = ({ const Value t257126[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_104483, undefined, t257126, uint32_t(1)); }); set(c2_104485, NM(179), t257127, SITE(166498)); t257127; });
(void)({ const Value t257128 = c2_104485; invoke(t257128, NM(180), SITE(166499), nullptr, uint32_t(0)); });
for (Walk t257129(({ const Value t257131 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t257131, NM(52), SITE(166500), nullptr, uint32_t(0)); })); t257129.next();) { const Value t257130 = listOf(t257129.now()); Value i_104498 = element(t257130, 0.0); Value q2_104499 = element(t257130, 1.0);
if (truthy(i_104498)) { (void)({ const Value t257132 = c2_104485; ({ Arr* t257133 = array(1); spread(t257133, ({ Arr* t257134 = array(1); spread(t257134, q2_104499); const Value t257134r = call(bk_104494, undefined, t257134->a, uint32_t(t257134->n)); keep(t257134); t257134r; })); const Value t257133r = invoke(t257132, NM(186), SITE(166501), t257133->a, uint32_t(t257133->n)); keep(t257133); t257133r; }); });
 } else { (void)({ const Value t257135 = c2_104485; ({ Arr* t257136 = array(1); spread(t257136, ({ Arr* t257137 = array(1); spread(t257137, q2_104499); const Value t257137r = call(bk_104494, undefined, t257137->a, uint32_t(t257137->n)); keep(t257137); t257137r; })); const Value t257136r = invoke(t257135, NM(187), SITE(166502), t257136->a, uint32_t(t257136->n)); keep(t257136); t257136r; }); });
 }
}
(void)({ const Value t257138 = c2_104485; invoke(t257138, NM(184), SITE(166503), nullptr, uint32_t(0)); });
(void)f18300(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
}
} else {
{ double i_104500 = 0.0;
for (; (i_104500 < 7.0); (i_104500 = (i_104500 + 1.0))) {
(void)({ double t257140 = (2.62 - (i_104500 * 0.28)); double t257141 = (2.74 - (i_104500 * 0.28)); f18300(Value((-0.16)), Value((-0.08)), t257140, t257141, ((i_104500 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_104500 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_104483, c2_104485, x_104480, m3_104482, y_104481); });
} }
}
return undefined;
}
// function 156652
Value w18447(const Call& c) { (void)c;     Value q2_105180 = c[0]; Value i2_105181 = c[1]; 
return Value((less(i2_105181, Value(0.0), 1) && !truthy(element(q2_105180, 0.0))));
}
// only 158949
Value w18658(const Call& c) { (void)c;     Value x_105884 = c[0]; 
return Value(!truthy(get(get(x_105884, NM(78), SITE(171075)), NM(2104), SITE(171076))));
}
// none 159020
Value w18681(const Call& c) { (void)c;      
return TX(14766);
}
// lines 159082
Value w18699(const Call& c) { (void)c;     Value x_105919 = c[0]; 
return listed({listed({TX(2), TX(14841)}), listed({TX(327), TX(3047)}), listed({TX(2), TX(14842)}), listed({TX(2), TX(14843)}), listed({TX(2), TX(14844)}), listed({TX(2), TX(14845)}), listed({TX(2), (truthy(get(get(x_105919, NM(202), SITE(171113)), NM(719), SITE(171114))) ? TX(14846) : TX(14847))})});
}
// tease 159267
Value w18757(const Call& c) { (void)c;      
return TX(15072);
}
// lines 159329
Value w18781(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15147)}), listed({TX(3045), TX(15148), TX(15149)}), listed({TX(327), TX(15150)}), listed({TX(3045), TX(15151), TX(6500)}), listed({TX(3045), TX(15152), TX(6500)}), listed({TX(3045), TX(15153), TX(15154)})});
}
// lines 159654
Value w18868(const Call& c) { (void)c;      
return listed({listed({TX(3639), TX(15525), TX(14606)}), listed({TX(15526), TX(15527), TX(15528)}), listed({TX(2), TX(15529)}), listed({TX(15526), TX(15530), TX(15531)})});
}
// log 159655
Value w18869(const Call& c) { (void)c;      
return TX(15532);
}
// spell2 160487
Value w19041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106377 = c[0]; Value car3_106378 = c[1]; Value x_106379 = c[2]; Value t262029 = c[3]; if (t262029.undef()) t262029 = Value(true); Value sum5_106380 = t262029; 
Value w_106381 = ({ const Value t262030[] = {get(x_106379, NM(202), SITE(171690)), get(car3_106378, NM(141), SITE(171691))}; call(G.faultOf_5102, undefined, t262030, uint32_t(2)); });
if (!truthy(get(x_106379, NM(1956), SITE(171692)))) {
return (truthy(get(x_106379, NM(1976), SITE(171695))) ? get(w_106381, NM(160), SITE(171693)) : get(w_106381, NM(2152), SITE(171694)));
}
Value p_106382 = ({ const Value t262039 = sum5_106380; !truthy(t262039) ? t262039 : ({ const Value t262031 = global(NM(14), SITE(171696)); ({ Arr* t262032 = array(1); spread(t262032, ({ const Value t262037 = ({ const Value t262035 = ({ const Value t262033 = listed({TX(2957), TX(2958)}); ({ const Value t262034[] = {Value(function(w19042, "", 1, {s2_106377, car3_106378, x_106379}, 2))}; invoke(t262033, NM(16), SITE(171697), t262034, uint32_t(1)); }); }); ({ const Value t262036[] = {Value(function(w19043, "", 1, {}, 2))}; invoke(t262035, NM(53), SITE(171698), t262036, uint32_t(1)); }); }); ({ const Value t262038[] = {Value(function(w19044, "", 1, {}, 2))}; invoke(t262037, NM(16), SITE(171699), t262038, uint32_t(1)); }); })); const Value t262032r = invoke(t262031, NM(252), SITE(171700), t262032->a, uint32_t(t262032->n)); keep(t262032); t262032r; }); }); });
return add(({ Value t262041 = get(w_106381, NM(65), SITE(171701)); add(t262041, (truthy(p_106382) ? glue({TX(15578), ({ const Value t262040[] = {p_106382}; call(G.money_5059, undefined, t262040, uint32_t(1)); })}) : TX(2))); }), TX(2873));
}
// function 160910
Value w19110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106470 = c.fn->held_()[0];  Value c2_106471 = c[0]; 
return ({ const Value t262206 = ({ const Value t262205[] = {s2_106470, c2_106471}; call(G.fit2_5238, undefined, t262205, uint32_t(2)); }); !truthy(t262206) ? t262206 : Value((f5342(c2_106471) > 1200.0)); });
}
// evening 161041
Value w19174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106516 = c[0]; Value t262286 = c[1]; if (t262286.undef()) t262286 = Value(1.0); Value n3_106517 = t262286; 
(void)({ const Value t262287[] = {Value(less(get(s2_106516, NM(2036), SITE(171904)), n3_106517, 3)), TX(2997)}; call(G.need2_5246, undefined, t262287, uint32_t(2)); });
(void)({ const Value t262288 = s2_106516; const Value t262290 = get(t262288, NM(2036), SITE(171905)); const double t262291 = (num(t262290) - num(n3_106517)); set(t262288, NM(2036), Value(t262291), SITE(171906)); t262291; });
(void)({ const Value t262292 = G.TALE_5326; ({ const Value t262293[] = {s2_106516}; invoke(t262292, NM(2047), SITE(171907), t262293, uint32_t(1)); }); });
return undefined;
}
// u 161896
Value f19291(double k_106836, Value s2_106831, Value day17_106834, Value id_106832) { Globals& G = *now_; 
return ({ const Value t263536[] = {({ const Value t263537 = get(s2_106831, NM(137), SITE(172856)); truthy(t263537) ? t263537 : Value(1.0); }), add(day17_106834, Value((400.0 * num(get(s2_106831, NM(422), SITE(172857)))))), Value(double(i32(num(id_106832)) | i32(0.0))), Value(k_106836)}; call(G.hash_260, undefined, t263536, uint32_t(4)); });
}
// function 162993
Value w19356(const Call& c) { (void)c;     Value x_106975 = c[0]; 
return get(x_106975, NM(726), SITE(173243));
}
// function 163074
Value w19394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107043 = c.fn->held_()[0]; const Value c2_107046 = c.fn->held_()[1];  Value x_107066 = c[0]; 
return ({ const Value t264379[] = {s2_107043, c2_107046, x_107066}; call(G.spell2_5203, undefined, t264379, uint32_t(3)); });
}
// function 163106
Value w19428(const Call& c) { (void)c;     Value x_107125 = c[0]; 
return get(get(x_107125, NM(726), SITE(174090)), NM(555), SITE(174091));
}
// function 164393
Value w19639(const Call& c) { (void)c;   const Value n3_107564 = c.fn->held_()[0]; const Value p_107571 = c.fn->held_()[1]; const Value paper2_107565 = c.fn->held_()[2];  Value w_107601 = c[0]; Value i_107602 = c[1]; 
if (less(n3_107564, Value((0.5 + (0.2 * num(i_107602)))), 0)) {
return undefined;
}
Value r_107603 = add(get(w_107601, NM(158), SITE(175698)), Value(0.025));
(void)({ const Value t266171 = p_107571; ({ const Value t266172[] = {get(w_107601, NM(7), SITE(175699)), get(w_107601, NM(158), SITE(175700)), Value(function(w19640, "", 1, {r_107603, i_107602, w_107601, paper2_107565}, 2))}; invoke(t266171, NM(458), SITE(175701), t266172, uint32_t(3)); }); });
return undefined;
}
// function 164422
Value w19642(const Call& c) { (void)c;     Value p_107622 = c[0]; 
return ({ const Value t266258 = ({ const Value t266256 = p_107622; ({ const Value t266257[] = {Value(function(w19643, "", 1, {}, 2))}; invoke(t266256, NM(16), SITE(175767), t266257, uint32_t(1)); }); }); ({ const Value t266259[] = {TX(231)}; invoke(t266258, NM(17), SITE(175768), t266259, uint32_t(1)); }); });
}
// function 164661
Value w19668(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107680 = c.fn->held_()[0]; const double dir_107688 = num(c.fn->held_()[1]);  Value p_107690 = c[0]; 
return ({ const Value t266385[] = {p_107690, made(SHAPE(2652), {get(c2_107680, NM(153), SITE(175918)), Value(dir_107688)})}; call(G.robot_1818, undefined, t266385, uint32_t(2)); });
}
// function 164669
Value w19671(const Call& c) { (void)c;     Value c2_107693 = c[0]; 
if (truthy(({ Value t266395; t266395 = ({ const Value t266396 = get(get(c2_107693, NM(78), SITE(175929)), NM(1483), SITE(175930)); if (t266396.none()) goto L266394; ({ const Value t266397[] = {TX(1119)}; invoke(t266396, NM(306), SITE(175931), t266397, uint32_t(1)); }); }); L266394: t266395; }))) {
return undefined;
}
Value st4_107694 = get(c2_107693, NM(1530), SITE(175932)); Value a2_107695 = get(st4_107694, NM(522), SITE(175933)); Value t_107696 = get(st4_107694, NM(154), SITE(175934));
(void)({ const double t266398 = (0.1 + (0.06 * std::sin((num(get(c2_107693, NM(153), SITE(175935))) * 0.5)))); set(st4_107694, NM(522), Value(t266398), SITE(175936)); t266398; });
(void)({ const Value t266399 = get(c2_107693, NM(153), SITE(175937)); set(st4_107694, NM(154), t266399, SITE(175938)); t266399; });
(void)({ const double t266400 = (num(get(c2_107693, NM(153), SITE(175939))) * 3.0); set(st4_107694, NM(1720), Value(t266400), SITE(175940)); t266400; });
(void)({ const double t266402 = ({ double t266401 = (9.25 * num(get(c2_107693, NM(153), SITE(175941)))); (t266401 - (2.7 * std::cos((num(get(c2_107693, NM(153), SITE(175942))) * 0.5)))); }); set(st4_107694, NM(3872), Value(t266402), SITE(175943)); t266402; });
(void)({ const double t266404 = ({ double t266403 = (1.35 * num(get(c2_107693, NM(153), SITE(175944)))); (t266403 - (1.62 * std::cos((num(get(c2_107693, NM(153), SITE(175945))) * 0.5)))); }); set(st4_107694, NM(1070), Value(t266404), SITE(175946)); t266404; });
(void)({ const Value t266405 = st4_107694; ({ const Value t266406[] = {get(c2_107693, NM(7), SITE(175947))}; invoke(t266405, NM(3881), SITE(175948), t266406, uint32_t(1)); }); });
(void)({ const Value t266407 = a2_107695; set(st4_107694, NM(522), t266407, SITE(175949)); t266407; });
(void)({ const Value t266408 = t_107696; set(st4_107694, NM(154), t266408, SITE(175950)); t266408; });
return undefined;
}
// function 164847
Value w19734(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107767 = c[0]; 
(void)({ const Value t266513 = p2_107767; ({ const Value t266514[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t266513, NM(341), SITE(176039), t266514, uint32_t(3)); }); });
(void)({ const Value t266515[] = {p2_107767}; call(G.creeper_1779, undefined, t266515, uint32_t(1)); });
return undefined;
}
// function 165635
Value w19810(const Call& c) { (void)c;   const Value c2_107983 = c.fn->held_()[0];  Value p_107984 = c[0]; 
return ({ const Value t267112 = p_107984; ({ const Value t267113[] = {Value(0.36), Value(0.685), Value(function(w19811, "", 1, {c2_107983}, 2))}; invoke(t267112, NM(458), SITE(176409), t267113, uint32_t(3)); }); });
}
// function 167457
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108565 = c[0]; 
const Value t268712 = c2_108565; needObject(t268712); Value P15_108566 = get(t268712, NM(794), SITE(177628)); Value w_108567 = ({ const Value t268713[] = {TX(2952), get(P15_108566, NM(476), SITE(177629)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268713, uint32_t(3)); }); double x_108568 = (num(get(get(get(P15_108566, NM(54), SITE(177630)), NM(4071), SITE(177631)), NM(7), SITE(177632))) - 0.22);
(void)({ const Value t268716 = ({ const Value t268714 = w_108567; ({ const Value t268715[] = {Value(x_108568), Value(1.1)}; invoke(t268714, NM(1062), SITE(177633), t268715, uint32_t(2)); }); }); ({ const Value t268717[] = {Value(1.0)}; invoke(t268716, NM(801), SITE(177634), t268717, uint32_t(1)); }); });
Value t0_108569 = get(w_108567, NM(153), SITE(177635));
(void)({ const Value t268726 = ({ const Value t268724 = ({ const Value t268722 = ({ const Value t268720 = ({ const Value t268718 = w_108567; ({ const Value t268719[] = {TX(212), Value(3.6)}; invoke(t268718, NM(1066), SITE(177636), t268719, uint32_t(2)); }); }); ({ const Value t268721[] = {TX(1086), Value(1.2)}; invoke(t268720, NM(1066), SITE(177637), t268721, uint32_t(2)); }); }); ({ const Value t268723[] = {TX(998), Value(2.6), made(SHAPE(143), {TX(949), TX(16657)})}; invoke(t268722, NM(1066), SITE(177638), t268723, uint32_t(3)); }); }); ({ const Value t268725[] = {get(P15_108566, NM(476), SITE(177639)), Value(1.1)}; invoke(t268724, NM(1062), SITE(177640), t268725, uint32_t(2)); }); }); invoke(t268726, NM(76), SITE(177641), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108567, NM(153), SITE(177642)), Value(array()), listed({listed({add(t0_108569, Value(0.2)), TX(1263), Value(2.0), Value(0.9)}), listed({add(t0_108569, Value(3.5)), TX(16583), Value(2.0), Value(0.9)})}), Value(function(w20078, "at", 1, {w_108567, t0_108569}, 2))});
}
// function 167528
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108628 = c[0]; 
const Value t268936 = c2_108628; needObject(t268936); Value P15_108629 = get(t268936, NM(794), SITE(177779)); Value w_108630 = ({ const Value t268937[] = {TX(2952), get(P15_108629, NM(476), SITE(177780))}; construct(G.Way2_5384, t268937, uint32_t(2)); });
(void)({ const Value t268948 = ({ const Value t268946 = ({ const Value t268944 = ({ const Value t268942 = ({ const Value t268940 = ({ const Value t268938 = w_108630; ({ const Value t268939[] = {Value(1.0)}; invoke(t268938, NM(801), SITE(177781), t268939, uint32_t(1)); }); }); ({ const Value t268941[] = {TX(1055), Value(3.0)}; invoke(t268940, NM(1066), SITE(177782), t268941, uint32_t(2)); }); }); ({ const Value t268943[] = {TX(1547), Value(3.0)}; invoke(t268942, NM(1066), SITE(177783), t268943, uint32_t(2)); }); }); ({ const Value t268945[] = {TX(1282), Value(1.6)}; invoke(t268944, NM(1066), SITE(177784), t268945, uint32_t(2)); }); }); ({ const Value t268947[] = {TX(1385), Value(2.6)}; invoke(t268946, NM(1066), SITE(177785), t268947, uint32_t(2)); }); }); invoke(t268948, NM(76), SITE(177786), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108630, NM(153), SITE(177787)), Value(array()), Value(array()), Value(function(w20103, "at", 1, {w_108630}, 2))});
}
// tyre2 168006
Value f20176(double x_108823, Value y_108824, double l_108825, Value p_108819) { Globals& G = *now_; if (missing(l_108825)) l_108825 = 1.0; 
(void)({ const Value t269540 = p_108819; ({ const Value t269541[] = {Value((x_108823 - (l_108825 / 2.0))), y_108824, Value(l_108825), Value(0.3), TX(1796), G.INK14_5542, Value(0.05)}; invoke(t269540, NM(158), SITE(178138), t269541, uint32_t(7)); }); });
{ double a2_108826 = (((-l_108825) / 2.0) + 0.06);
for (; (a2_108826 < ((l_108825 / 2.0) - 0.04)); (void)(a2_108826 = (a2_108826 + 0.09))) {
(void)({ const Value t269543 = p_108819; ({ const Value t269544[] = {listed({listed({Value((x_108823 + a2_108826)), add(y_108824, Value(0.03))}), listed({Value((x_108823 + a2_108826)), add(y_108824, Value(0.27))})}), TX(16853), Value(0.02)}; invoke(t269543, NM(204), SITE(178139), t269544, uint32_t(3)); }); });
} }
return undefined;
}
// dead 168206
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value d_108945 = c[0]; Value G17_108946 = c[1]; Value t269766 = c[2]; if (t269766.undef()) t269766 = Value(0.0); Value t_108947 = t269766; Value run9_108948 = c[3]; 
return made(SHAPE(2696), {({ const Value t269767[] = {d_108945, G17_108946}; call(G.wrecked_5578, undefined, t269767, uint32_t(2)); }), (equal(get(d_108945, NM(164), SITE(178264)), TX(4461)) ? listed({({ const Value t269768[] = {d_108945, G17_108946, Value(G.UP_5567), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5568, undefined, t269768, uint32_t(6)); }), Value(function(w20227, "", 1, {G17_108946, t_108947, run9_108948}, 2))}) : listed({({ const Value t269769[] = {d_108945, G17_108946, (equal(get(d_108945, NM(164), SITE(178263)), TX(2655)) ? get(({ const Value t269770[] = {d_108945}; call(G.low7_5565, undefined, t269770, uint32_t(1)); }), NM(190), SITE(178262)) : Value(G.CHIN_5564)), Value(0.0), Value(0.0), made(SHAPE(954), {Value(0.25)})}; call(G.ghost_5568, undefined, t269769, uint32_t(6)); })}))});
}
// on7 168680
Value w20245(const Call& c) { (void)c;     Value t_109003 = c[0]; Value a2_109004 = c[1]; Value b_109005 = c[2]; 
return Value((less(t_109003, a2_109004, 3) && less(t_109003, b_109005, 0)));
}
// function 169955
Value w20407(const Call& c) { (void)c;     Value c2_109430 = c[0]; 
return Value((less(get(c2_109430, NM(133), SITE(179038)), Value(1.0), 3) && less(get(c2_109430, NM(133), SITE(179039)), Value(4.0), 0)));
}
// set 170070
Value w20422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270807 = c[0]; if (t270807.undef()) t270807 = Value(object()); const Value t270808 = t270807; needObject(t270808); Value level2_109451 = get(t270808, NM(449), SITE(179059)); Value volume_109452 = get(t270808, NM(2398), SITE(179060)); 
if (!looseEqual(level2_109451, null)) {
(void)({ const Value t270810 = ({ const Value t270809[] = {Value(num(level2_109451)), Value(0.0), Value(1.6)}; call(G.lim7_5641, undefined, t270809, uint32_t(3)); }); set(self, NM(449), t270810, SITE(179061)); t270810; });
}
if (!looseEqual(volume_109452, null)) {
(void)({ const Value t270812 = ({ const Value t270811[] = {Value(num(volume_109452)), Value(0.0), Value(1.6)}; call(G.lim7_5641, undefined, t270811, uint32_t(3)); }); set(self, NM(2398), t270812, SITE(179062)); t270812; });
}
if (truthy(get(self, NM(581), SITE(179063)))) {
{ try {
(void)({ const Value t270814 = get(get(self, NM(581), SITE(179064)), NM(790), SITE(179065)); ({ const Value t270815[] = {({ const Value t270816 = self; invoke(t270816, NM(790), SITE(179066), nullptr, uint32_t(0)); }), get(get(self, NM(2070), SITE(179067)), NM(3735), SITE(179068)), Value(0.05)}; invoke(t270814, NM(3737), SITE(179069), t270815, uint32_t(3)); }); });
}
 catch (Thrown& t270813) { (void)t270813; 
} }
}
if (!truthy(({ const Value t270817 = self; invoke(t270817, NM(790), SITE(179070), nullptr, uint32_t(0)); }))) {
(void)({ const Value t270818 = self; invoke(t270818, NM(1085), SITE(179071), nullptr, uint32_t(0)); });
}
return undefined;
}
// ctx 170393
Value w20450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_109536 = get(self, NM(152), SITE(179349));
return (truthy(({ Value t271127; t271127 = ({ const Value t271128 = s2_109536; if (t271128.none()) goto L271126; const Value t271129 = get(t271128, NM(942), SITE(179352)); if (t271129.none()) goto L271126; call(t271129, t271128, nullptr, uint32_t(0)); }); L271126: t271127; })) ? get(get(s2_109536, NM(203), SITE(179350)), NM(2070), SITE(179351)) : null);
}
// at 170808
Value w20506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109702 = c[0]; 
return made(SHAPE(2670), {made(SHAPE(2742), {TX(2956), get(get(self, NM(474), SITE(179969)), NM(476), SITE(179970)), Value(1.0), TX(4152), t_109702, made(SHAPE(2663), {listed({Value(0.34), Value(0.06)}), Value((less(t_109702, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w20507, "", 1, {self}, 2))})});
}
// function 171035
Value w20547(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_109806 = c[0]; 
return ({ const Value t272254 = ({ Value t272252; t272252 = ({ const Value t272253 = element(get(self, NM(1363), SITE(180484)), id_109806); if (t272253.none()) goto L272251; get(t272253, NM(146), SITE(180485)); }); L272251: t272252; }); truthy(t272254) ? t272254 : Value(0.0); });
}
// room 171370
Value w20611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_110013 = get(get(get(self, NM(388), SITE(181072)), NM(2694), SITE(181073)), NM(446), SITE(181074));
return (truthy(element(G.ROOM12_5672, r_110013)) ? r_110013 : TX(3406));
}
// now 172140
Value w20737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(577), SITE(181731));
}
// live 172562
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value p_110576 = c[0]; Value c2_110577 = c[1]; 
const Value t274211 = c2_110577; needObject(t274211); Value t_110578 = get(t274211, NM(153), SITE(182052)); Value T5_110579 = get(t274211, NM(562), SITE(182053)); Value L3_110580 = ({ const Value t274212 = G.barn_5776; ({ const Value t274213[] = {c2_110577}; invoke(t274212, NM(242), SITE(182054), t274213, uint32_t(1)); }); }); Value car3_110581 = ({ const Value t274215 = c2_110577; Value t274214 = get(t274215, NM(1072), SITE(182055)); if (!truthy(t274214)) { t274214 = ({ const Value t274216 = construct(G.ShopCar_5362, nullptr, uint32_t(0)); ({ const Value t274217[] = {get(get(get(c2_110577, NM(248), SITE(182057)), NM(2101), SITE(182058)), NM(141), SITE(182059)), get(get(get(c2_110577, NM(248), SITE(182060)), NM(2101), SITE(182061)), NM(1160), SITE(182062)), ({ const Value t274223 = ({ Value t274219; t274219 = ({ const Value t274220 = get(c2_110577, NM(248), SITE(182063)); const Value t274221 = get(t274220, NM(3526), SITE(182064)); if (t274221.none()) goto L274218; ({ const Value t274222[] = {get(get(get(c2_110577, NM(248), SITE(182065)), NM(2101), SITE(182066)), NM(141), SITE(182067))}; call(t274221, t274220, t274222, uint32_t(1)); }); }); L274218: t274219; }); truthy(t274223) ? t274223 : Value(object()); })}; invoke(t274216, NM(200), SITE(182068), t274217, uint32_t(3)); }); }); set(t274215, NM(1072), t274214, SITE(182056)); } t274214; }); double u_110582 = Jpow(num(({ const Value t274224[] = {t_110578, Value((G.PULL_5764 + 0.1)), Value((G.PULL_5764 + 1.35))}; call(G.st_5743, undefined, t274224, uint32_t(3)); })), 1.25); Value run9_110583 = get(c2_110577, NM(362), SITE(182069)); Value turn6_110584 = get(c2_110577, NM(4122), SITE(182070)); double jolt_110585 = (truthy(turn6_110584) ? ({ double t274225 = (std::sin((num(T5_110579) * 46.0)) * 0.006); (t274225 + (std::sin((num(T5_110579) * 31.0)) * 0.004)); }) : (truthy(run9_110583) ? ({ double t274227 = (std::sin((num(T5_110579) * 83.0)) * 0.0022); (t274227 * (1.0 + (2.5 * std::exp(((-num(({ const Value t274226 = get(c2_110577, NM(2214), SITE(182071)); truthy(t274226) ? t274226 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t274228 = p_110576; ({ const Value t274229[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274230 = G.D1_5769; (t274230 - G.D0_5768); })), Value((({ double t274231 = G.DH_5770; (t274231 - G.FLOOR2_5771); }) + 0.0)), Value(function(w20799, "", 1, {t_110578, Value(jolt_110585), car3_110581, c2_110577, Value(u_110582), T5_110579, L3_110580}, 2))}; invoke(t274228, NM(317), SITE(182072), t274229, uint32_t(5)); }); });
(void)({ const Value t274232[] = {p_110576, c2_110577, Value(true)}; call(G.hens_5775, undefined, t274232, uint32_t(3)); });
return undefined;
}
// all 172909
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110793 = c[0]; 
return Value((num(({ Value t274794 = ({ const Value t274790 = G.bank6_5789; ({ const Value t274791[] = {c2_110793, Value(0.0)}; invoke(t274790, NM(407), SITE(182392), t274791, uint32_t(2)); }); }); add(t274794, ({ const Value t274792 = G.bank6_5789; ({ const Value t274793[] = {c2_110793, Value(3.0)}; invoke(t274792, NM(407), SITE(182393), t274793, uint32_t(2)); }); })); })) / 2.0));
}
// canvas 173335
Value w20900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110955 = c[0]; Value h4_110956 = c[1]; 
Value c2_110957 = ({ const Value t275345 = global(NM(5), SITE(182934)); ({ const Value t275346[] = {TX(19)}; invoke(t275345, NM(41), SITE(182935), t275346, uint32_t(1)); }); });
(void)({ const double t275347 = Jmax(1.0, Jround(num(w_110955))); set(c2_110957, NM(29), Value(t275347), SITE(182936)); t275347; });
(void)({ const double t275348 = Jmax(1.0, Jround(num(h4_110956))); set(c2_110957, NM(42), Value(t275348), SITE(182937)); t275348; });
return c2_110957;
}
// calendar 173658
Value w20923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275872 = self; needObject(t275872); Value x_111156 = get(t275872, NM(7), SITE(183450)); Value L3_111157 = get(t275872, NM(192), SITE(183451)); Value T5_111158 = get(t275872, NM(562), SITE(183452)); Value c2_111159 = get(L3_111157, NM(703), SITE(183453)); Value k_111160 = get(c2_111159, NM(4), SITE(183454)); Value p_111161 = ({ const Value t275873[] = {x_111156, k_111160}; construct(G.Pen5_5793, t275873, uint32_t(2)); }); Value on13_111162 = (equal(get(self, NM(132), SITE(183456)), TX(3085)) ? get(self, NM(153), SITE(183455)) : Value((-1.0))); double z_111163 = (num(k_111160) * num(get(get(self, NM(1380), SITE(183457)), NM(78), SITE(183458))));
(void)({ const Value t275874 = p_111161; ({ const Value t275875[] = {add(get(c2_111159, NM(7), SITE(183459)), Value(2.0)), add(get(c2_111159, NM(8), SITE(183460)), Value(4.0)), Value(function(w20924, "", 1, {}, 2))}; invoke(t275874, NM(54), SITE(183461), t275875, uint32_t(3)); }); });
(void)({ const Value t275876 = p_111161; ({ const Value t275877[] = {get(c2_111159, NM(7), SITE(183462)), get(c2_111159, NM(8), SITE(183463)), Value(function(w20925, "", 1, {Value(z_111163), on13_111162, T5_111158, self}, 2))}; invoke(t275876, NM(54), SITE(183464), t275877, uint32_t(3)); }); });
return undefined;
}
// function 174087
Value w20996(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_111411 = c.fn->held_()[0];   
return Value((num(at15_111411) - num(get(self, NM(153), SITE(183819)))));
}
// function 174314
Value w21028(const Call& c) { (void)c;     Value p2_111537 = c[0]; 
return ({ const Value t276803 = p2_111537; ({ const Value t276804[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276803, NM(341), SITE(184095), t276804, uint32_t(4)); }); });
}
// splash 174804
Value w21091(const Call& c) { (void)c;     Value p_111828 = c[0]; Value t_111829 = c[1]; Value w_111830 = c[2]; Value n3_111831 = c[3]; Value t277465 = c[4]; if (t277465.undef()) t277465 = Value(5.0); Value seed2_111832 = t277465; 
{ double i_111833 = 0.0;
for (; less(Value(i_111833), n3_111831, 0); (i_111833 = (i_111833 + 1.0))) {
{
const Value t277467 = listOf(f62(t_111829, Value(2.1), Value(i_111833), seed2_111832)); Value u_111834 = element(t277467, 0.0); Value r_111835 = element(t277467, 1.0);
(void)({ const Value t277468 = p_111828; ({ const Value t277469[] = {Value((num(({ const Value t277470[] = {Value(1.0)}; call(r_111835, undefined, t277470, uint32_t(1)); })) * num(w_111830))), Value(((-0.02) - (0.24 * num(({ const Value t277471[] = {Value(2.0)}; call(r_111835, undefined, t277471, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_111834)))), Value((0.004 + (0.012 * num(u_111834)))), Value(0.0), glue({TX(17470), Value((0.42 * (1.0 - num(u_111834)))), TX(22)}), Value(0.006)}; invoke(t277468, NM(247), SITE(184528), t277469, uint32_t(7)); }); });
}
} }
return undefined;
}
// tint 175818
Value w21254(const Call& c) { (void)c;     Value c2_112328 = c[0]; 
return c2_112328;
}
// function 178690
Value w21742(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113771 = c.fn->held_()[0];  Value c2_113783 = c[0]; Value k_113784 = c[1]; 
const Value t282593 = listOf((truthy(lengthOf(get(o_113771, NM(599), SITE(186902)), SITE(186903))) ? get(o_113771, NM(599), SITE(186901)) : listed({Value(0.03), Value(1.6)}))); Value hx7_113785 = element(t282593, 0.0); Value hy2_113786 = element(t282593, 1.0); double X_113787 = ({ double t282595 = (num(hx7_113785) * num(k_113784)); (t282595 * num(({ const Value t282594 = get(o_113771, NM(145), SITE(186904)); truthy(t282594) ? t282594 : Value(1.0); }))); }); double Y_113788 = ((-num(hy2_113786)) * num(k_113784));
(void)({ const Value t282596 = TX(670); set(c2_113783, NM(27), t282596, SITE(186905)); t282596; });
(void)({ const Value t282597 = G.INK22_5923; set(c2_113783, NM(179), t282597, SITE(186906)); t282597; });
(void)({ const double t282598 = Jmax(1.0, (0.012 * num(k_113784))); set(c2_113783, NM(183), Value(t282598), SITE(186907)); t282598; });
(void)({ const Value t282599 = c2_113783; invoke(t282599, NM(180), SITE(186908), nullptr, uint32_t(0)); });
(void)({ const Value t282600 = c2_113783; ({ const Value t282601[] = {Value(X_113787), Value(Y_113788), Value((0.155 * num(k_113784))), Value(0.0), G.TAU86_5922}; invoke(t282600, NM(196), SITE(186909), t282601, uint32_t(5)); }); });
(void)({ const Value t282602 = c2_113783; invoke(t282602, NM(182), SITE(186910), nullptr, uint32_t(0)); });
(void)({ const Value t282603 = c2_113783; invoke(t282603, NM(184), SITE(186911), nullptr, uint32_t(0)); });
(void)({ const Value t282604 = TX(5616); set(c2_113783, NM(27), t282604, SITE(186912)); t282604; });
(void)({ const Value t282605 = c2_113783; invoke(t282605, NM(180), SITE(186913), nullptr, uint32_t(0)); });
(void)({ const Value t282606 = c2_113783; ({ const Value t282607[] = {Value((X_113787 + ((equal(get(o_113771, NM(145), SITE(186914)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_113784)))), Value((Y_113788 - (0.05 * num(k_113784)))), Value((0.14 * num(k_113784))), Value((0.085 * num(k_113784))), Value((0.02 * num(k_113784)))}; invoke(t282606, NM(1544), SITE(186915), t282607, uint32_t(5)); }); });
(void)({ const Value t282608 = c2_113783; invoke(t282608, NM(182), SITE(186916), nullptr, uint32_t(0)); });
return undefined;
}
// function 178864
Value w21762(const Call& c) { (void)c;     Value q2_113851 = c[0]; 
return ({ const Value t282869 = element(q2_113851, 0.0); !truthy(t282869) ? t282869 : Value(!equal(element(q2_113851, 0.0), TX(327))); });
}
// function 179533
Value w21894(const Call& c) { Globals& G = *now_; (void)c;     Value l_114090 = c[0]; 
return glue({TX(17255), ({ const Value t283999 = ({ const Value t283998[] = {l_114090}; call(G.h3_5999, undefined, t283998, uint32_t(1)); }); ({ const Value t284000[] = {regex(TX(18437), "g"), TX(18438)}; invoke(t283999, NM(1573), SITE(188441), t284000, uint32_t(2)); }); }), TX(53)});
}
// function 179544
Value w21900(const Call& c) { (void)c;     Value c2_114105 = c[0]; 
return Value((equal(({ Value t284047; t284047 = ({ const Value t284048 = get(c2_114105, NM(1066), SITE(188481)); if (t284048.none()) goto L284046; element(t284048, 0.0); }); L284046: t284047; }), TX(2703)) && !truthy(get(c2_114105, NM(706), SITE(188482)))));
}
// function 179654
Value w21953(const Call& c) { (void)c;     Value g_114232 = c[0]; 
return ({ Value t284390; t284390 = ({ const Value t284391 = get(g_114232, NM(75), SITE(188838)); if (t284391.none()) goto L284389; lengthOf(t284391, SITE(188839)); }); L284389: t284390; });
}
// function 179712
Value w21982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114284 = c[0]; 
return ({ const Value t284645 = self; ({ const Value t284646[] = {c2_114284}; invoke(t284645, NM(1417), SITE(189084), t284646, uint32_t(1)); }); });
}
// function 179765
Value w21995(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_114302 = c.fn->held_()[0];  const Value t284708 = listOf(c[0]); Value w_114312 = element(t284708, 0.0); Value t_114313 = element(t284708, 1.0); 
return ({ const Value t284709 = get(self, NM(188), SITE(189129)); ({ const Value t284710[] = {({ const Value t284711[] = {get(q2_114302, NM(50), SITE(189130)), w_114312, t_114313}; call(G.lineId_5051, undefined, t284711, uint32_t(3)); })}; invoke(t284709, NM(58), SITE(189131), t284710, uint32_t(1)); }); });
}
// pedals 180561
Value w22059(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6085 = ({ const Value t285180 = global(NM(576), SITE(189564)); invoke(t285180, NM(577), SITE(189565), nullptr, uint32_t(0)); }));
(void)({ const Value t285181 = G.host3_6020; ({ const Value t285182[] = {TX(4815), made(SHAPE(1102), {(truthy(G.reined_6086) ? Value(0.0) : (truthy(({ Value t285184; t285184 = ({ const Value t285185 = G.aided_6084; if (t285185.none()) goto L285183; get(t285185, NM(128), SITE(189568)); }); L285183: t285184; })) ? get(G.aided_6084, NM(1943), SITE(189566)) : get(G.S36_6039, NM(1943), SITE(189567)))), Value(({ Value t285190 = get(G.S36_6039, NM(666), SITE(189569)); Value t285191 = ({ const Value t285189 = ({ Value t285187; t285187 = ({ const Value t285188 = G.aided_6084; if (t285188.none()) goto L285186; get(t285188, NM(666), SITE(189570)); }); L285186: t285187; }); truthy(t285189) ? t285189 : Value(0.0); }); Jmax(Jmax(num(t285190), num(t285191)), num(G.reined_6086)); })), get(G.S36_6039, NM(1999), SITE(189571))})}; invoke(t285181, NM(2387), SITE(189572), t285182, uint32_t(2)); }); });
return undefined;
}
// function 180994
Value w22110(const Call& c) { (void)c;      
return Value(0.0);
}
// lampDown 181016
Value w22119(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6163, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t285569 = 1.0; set(G.lamps2_6162, NM(455), Value(t285569), SITE(189950)); t285569; });
}
return undefined;
}
// vols 181706
Value f22281(Value l_114677) { 
return ({ const Value t286336 = ({ const Value t286334 = l_114677; ({ const Value t286335[] = {Value(function(w22282, "", 1, {}, 2))}; invoke(t286334, NM(16), SITE(190656), t286335, uint32_t(1)); }); }); ({ const Value t286337[] = {TX(2)}; invoke(t286336, NM(17), SITE(190657), t286337, uint32_t(1)); }); });
}
// keep3 182524
Value w22450(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114851 = c[0]; 
Value k0_114852 = G.openK_6248; Value o_114853 = G.focusOn_6345; Value d_114854 = ({ const Value t287260 = o_114853; !truthy(t287260) ? t287260 : ({ Obj* t287259 = object(1); copyInto(t287259, get(o_114853, NM(80), SITE(191415))); Value{t287259}; }); }); Value n3_114855 = ({ const Value t287261 = call(G.things20_6344, undefined, nullptr, uint32_t(0)); ({ const Value t287262[] = {o_114853}; invoke(t287261, NM(383), SITE(191416), t287262, uint32_t(1)); }); });
(void)call(f3_114851, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_6342, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t287263[] = {null}; call(G.point_6346, undefined, t287263, uint32_t(1)); });
}
if (!equal(G.openK_6248, k0_114852)) {
return ({ const Value t287264[] = {(truthy(G.openK_6248) ? call(G.first2_6348, undefined, nullptr, uint32_t(0)) : ({ const Value t287266 = ({ const Value t287265[] = {k0_114852}; call(G.lineOf_6349, undefined, t287265, uint32_t(1)); }); truthy(t287266) ? t287266 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6346, undefined, t287264, uint32_t(1)); });
}
Value l_114856 = call(G.things20_6344, undefined, nullptr, uint32_t(0));
(void)({ const Value t287267[] = {(truthy(({ const Value t287272 = l_114856; ({ const Value t287273[] = {o_114853}; invoke(t287272, NM(306), SITE(191419), t287273, uint32_t(1)); }); })) ? o_114853 : ({ const Value t287271 = ({ const Value t287270 = ({ const Value t287268 = l_114856; ({ const Value t287269[] = {Value(function(w22451, "", 1, {d_114854}, 2))}; invoke(t287268, NM(381), SITE(191417), t287269, uint32_t(1)); }); }); truthy(t287270) ? t287270 : element(l_114856, Jmin(Jmax(0.0, num(n3_114855)), (num(lengthOf(l_114856, SITE(191418))) - 1.0))); }); truthy(t287271) ? t287271 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6346, undefined, t287267, uint32_t(1)); });
return undefined;
}
// function 182571
Value w22477(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6166, undefined, nullptr, uint32_t(0));
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w31, "tunnelwall.js:21 function"},
{(const void*)f37, "townfolk.js:31 one"},
{(const void*)f40, "townfolk.js:36 at15"},
{(const void*)f47, "townfolk.js:50 h4"},
{(const void*)f99, "leafwork.js:28 P15"},
{(const void*)f107, "mould.js:21 set8"},
{(const void*)w228, "germanchurches.js:49 function"},
{(const void*)w349, "road.js:128 function"},
{(const void*)f431, "road.js:51 owner"},
{(const void*)f448, "road.js:192 made4"}, {(const void*)w448, "road.js:192 made4"},
{(const void*)w509, "loads.js:62 function"},
{(const void*)w575, "carart.js:1218 function"},
{(const void*)w633, "carart.js:1359 function"},
{(const void*)w653, "carart.js:1398 function"},
{(const void*)w852, "figure.js:212 ratchet"},
{(const void*)w984, "nature.js:18 function"},
{(const void*)f1052, "stationkinds.js:159 drumPump"},
{(const void*)w1075, "roadstop.js:37 function"},
{(const void*)g1245, "stationlocal.js:110 function"}, {(const void*)w1245, "stationlocal.js:110 function"},
{(const void*)w1429, "stationwild.js:43 function"},
{(const void*)w1442, "stationwild.js:53 function"},
{(const void*)w1485, "stationwild.js:62 function"},
{(const void*)g1520, "stationrest.js:51 function"}, {(const void*)w1520, "stationrest.js:51 function"},
{(const void*)w1535, "stationrest.js:58 function"},
{(const void*)g1546, "stationrest.js:62 function"}, {(const void*)w1546, "stationrest.js:62 function"},
{(const void*)g1550, "stationrest.js:63 function"}, {(const void*)w1550, "stationrest.js:63 function"},
{(const void*)g1631, "stationplays.js:22 takeIn"}, {(const void*)w1631, "stationplays.js:22 takeIn"},
{(const void*)f1824, "clouds.js:204 high4"},
{(const void*)f1880, "shopwrecks.js:46 blown"}, {(const void*)w1880, "shopwrecks.js:46 blown"},
{(const void*)f1895, "roadcut.js:21 pt"},
{(const void*)f1896, "roadcut.js:21 shape11"},
{(const void*)w1910, "roadcut.js:43 function"},
{(const void*)w1912, "roadcut.js:46 function"},
{(const void*)w1956, "roadpaint.js:38 function"},
{(const void*)w2024, "roadpaint.js:88 function"},
{(const void*)f2106, "roadview.js:364 end"},
{(const void*)f2207, "roadview.js:513 wires"},
{(const void*)f2347, "roadview.js:806 verge5"},
{(const void*)f2365, "roadview.js:191 PY"}, {(const void*)w2365, "roadview.js:191 PY"},
{(const void*)f2410, "roadview.js:290 signAt"},
{(const void*)w2424, "roadview.js:304 function"},
{(const void*)w2434, "roadview.js:313 asphaltOf"},
{(const void*)w2438, "roadview.js:325 function"},
{(const void*)w2460, "roadview.js:657 function"},
{(const void*)w2473, "roadview.js:780 function"},
{(const void*)f2745, "africahouses.js:16 q2"},
{(const void*)w2774, "africalittles.js:107 function"},
{(const void*)w2819, "stalls.js:32 function"},
{(const void*)f2875, "asiaview.js:125 put7"},
{(const void*)f2911, "asiaview.js:175 bad"},
{(const void*)w2932, "asiaplaces.js:33 function"},
{(const void*)f2997, "africaplaces.js:50 vinerows"},
{(const void*)f3029, "africaplaces.js:115 fronts9"}, {(const void*)w3029, "africaplaces.js:115 fronts9"},
{(const void*)f3105, "floridaplaces.js:70 state4"},
{(const void*)f3111, "floridaplaces.js:79 ground5"},
{(const void*)f3227, "mooncity.js:78 house4"},
{(const void*)w3255, "mooncity.js:109 function"},
{(const void*)w3497, "dreamview.js:90 function"},
{(const void*)w3652, "japantokyo.js:180 function"},
{(const void*)w3711, "japantowns.js:40 function"},
{(const void*)f3913, "bridges.js:52 old2"},
{(const void*)w3993, "earth.js:99 function"},
{(const void*)f4039, "gallery.js:15 F7"},
{(const void*)f4054, "portal.js:20 marks3"},
{(const void*)w4354, "form3.js:133 function"},
{(const void*)f4457, "houses.js:56 T5"},
{(const void*)w4481, "storypeople.js:15 carla"},
{(const void*)w4523, "meet.js:42 function"},
{(const void*)f4605, "tokyo.js:34 hh"}, {(const void*)w4605, "tokyo.js:34 hh"},
{(const void*)f4743, "solid.js:37 tile"},
{(const void*)w4897, "solid.js:153 function"},
{(const void*)f4963, "traffic.js:684 PARTS"},
{(const void*)w5044, "sides.js:10 function"},
{(const void*)f5114, "garage.js:12 portrait2"},
{(const void*)w5239, "builder.js:38 function"},
{(const void*)w5392, "career.js:413 function"},
{(const void*)f5479, "career.js:758 p"},
{(const void*)w5591, "shopyard.js:7 function"},
{(const void*)w5732, "shopollie.js:65 function"},
{(const void*)w5761, "shopollie.js:92 function"},
{(const void*)w5809, "shopdrive.js:37 function"},
{(const void*)w5867, "shophome.js:59 function"},
{(const void*)w5903, "shophome.js:111 function"},
{(const void*)w5931, "shopshed.js:123 function"},
{(const void*)w5938, "shopshed.js:130 function"},
{(const void*)f6052, "shopshed.js:268 x"},
{(const void*)w6059, "shopshed.js:272 function"},
{(const void*)w6061, "shopshed.js:272 fx"},
{(const void*)f6381, "main.js:80 rebuild"},
{(const void*)f6435, "main.js:564 bare5"},
{(const void*)w6459, "main.js:716 ask"},
{(const void*)w6511, "draw.js:41 fingerTime"},
{(const void*)w6562, "draw.js:187 function"},
{(const void*)w6589, "draw.js:230 figure"},
{(const void*)w6686, "dials2.js:14 figured"},
{(const void*)w6729, "dials2.js:110 function"},
{(const void*)w6740, "dials2.js:151 back"},
{(const void*)w6879, "dials.js:30 amp"},
{(const void*)w6937, "dials.js:133 constructor"},
{(const void*)w7082, "dials.js:410 back"},
{(const void*)w7116, "dials.js:443 function"},
{(const void*)w7130, "dials.js:458 pos"},
{(const void*)w7321, "report.js:7 function"},
{(const void*)w7415, "motion.js:24 spring"},
{(const void*)w7425, "motion.js:72 both"},
{(const void*)w7463, "peoples.js:19 mm"},
{(const void*)w7474, "peoples.js:20 moneyAt"},
{(const void*)w7753, "slabs.js:34 rimOf"},
{(const void*)w7795, "pumproofs.js:42 reachOf"},
{(const void*)w7956, "alpsview.js:152 dogsled"},
{(const void*)w8012, "germanysights.js:79 abbey"},
{(const void*)w8155, "germanyregions.js:7 winter"},
{(const void*)w8367, "paint.js:81 draw"},
{(const void*)w8421, "carart.js:1311 function"},
{(const void*)w8655, "roadroom.js:14 feel"},
{(const void*)w8690, "roadhand.js:11 function"},
{(const void*)w8740, "roadround.js:9 at"},
{(const void*)w8785, "traffic.js:77 broad"},
{(const void*)w8937, "figure.js:115 swat"},
{(const void*)w9013, "roadbeasts.js:31 function"},
{(const void*)w9026, "roadside.js:14 postOff"},
{(const void*)w9074, "roadyard.js:13 edge"},
{(const void*)w9160, "stationkinds.js:90 function"},
{(const void*)w9231, "roadstop.js:161 function"},
{(const void*)g9268, "stationlocal.js:16 function"}, {(const void*)w9268, "stationlocal.js:16 function"},
{(const void*)w9269, "stationlocal.js:17 function"},
{(const void*)w9281, "stationlocal.js:33 table3"},
{(const void*)g9303, "stationrest.js:30 function"}, {(const void*)w9303, "stationrest.js:30 function"},
{(const void*)g9343, "stationplays.js:90 function"}, {(const void*)w9343, "stationplays.js:90 function"},
{(const void*)g9391, "stationplays.js:116 function"}, {(const void*)w9391, "stationplays.js:116 function"},
{(const void*)g9413, "stationplays.js:131 function"}, {(const void*)w9413, "stationplays.js:131 function"},
{(const void*)w9456, "stationlife.js:84 cop"},
{(const void*)g9464, "stationlife.js:97 wait"}, {(const void*)w9464, "stationlife.js:97 wait"},
{(const void*)w9507, "stationlife.js:145 function"},
{(const void*)w9636, "stationlife.js:263 sign"},
{(const void*)w9686, "africabeasts.js:10 function"},
{(const void*)w9687, "africabeasts.js:78 ready3"},
{(const void*)f9691, "africabeasts.js:121 a2"},
{(const void*)w9712, "roadherd.js:52 function"},
{(const void*)w9742, "shopthings.js:1 bottles"},
{(const void*)w9754, "shopthings.js:1 dog"},
{(const void*)w9787, "shopthings.js:1 tins"},
{(const void*)w9830, "roadage.js:81 function"},
{(const void*)f9846, "roadage.js:92 lanes2"},
{(const void*)w9991, "clouds.js:123 byHand"},
{(const void*)w10043, "weather.js:194 function"},
{(const void*)w10129, "wild.js:135 function"},
{(const void*)w10157, "weatherview.js:51 sky"},
{(const void*)w10186, "weatherview.js:110 sunk"},
{(const void*)w10259, "shopthings.js:92 hoist"},
{(const void*)w10277, "shopthings.js:108 television"},
{(const void*)w10307, "shopthings.js:134 function"},
{(const void*)w10317, "shopwrecks.js:4 function"},
{(const void*)w10324, "shopwrecks.js:8 bolts"},
{(const void*)w10525, "roadview.js:156 set3"},
{(const void*)w10540, "roadview.js:182 frac_"},
{(const void*)w10544, "alpssights.js:4 river3"},
{(const void*)w10578, "alpssights.js:55 function"},
{(const void*)w10596, "alpssights.js:87 skijump"},
{(const void*)w10642, "alpsvillage.js:49 foot3"},
{(const void*)f10673, "alpsland.js:14 hill2"},
{(const void*)w10682, "alpsland.js:23 function"},
{(const void*)w10698, "alpsland.js:40 function"},
{(const void*)w10742, "alpsregions.js:44 function"},
{(const void*)w10874, "nevadaview.js:42 pinyon"},
{(const void*)w10954, "nevadaview.js:275 tiedhorse"},
{(const void*)f10991, "nevadaview.js:345 mat5"},
{(const void*)w11015, "nevadaland.js:23 function"},
{(const void*)w11113, "nevadathird.js:20 species"},
{(const void*)w11286, "nevadalittles.js:21 umbrella3"},
{(const void*)w11518, "africaplants.js:16 thorn"},
{(const void*)w11554, "africaplants.js:32 function"},
{(const void*)w11685, "africalittles.js:98 function"},
{(const void*)w11724, "africaview.js:39 windpump"},
{(const void*)f11760, "africaview.js:71 q2"},
{(const void*)w11767, "africaview.js:79 shipwreck"},
{(const void*)w11805, "stalls.js:22 function"},
{(const void*)w11846, "africamarket.js:27 function"},
{(const void*)w11925, "asiaview.js:50 taro"},
{(const void*)w11957, "asiaview.js:184 shopAt"},
{(const void*)w12238, "africaplaces.js:144 function"},
{(const void*)w12299, "africaplaces.js:215 function"},
{(const void*)w12380, "africa.js:193 season"},
{(const void*)w12389, "asiabazaar.js:11 cart"},
{(const void*)w12436, "asiabazaar.js:58 function"},
{(const void*)w12463, "asia.js:11 wood"},
{(const void*)w12542, "floridaview.js:48 function"},
{(const void*)w12579, "floridaview.js:174 reeflight"},
{(const void*)w12593, "floridaview.js:189 spiraltower"},
{(const void*)w12634, "floridaview.js:241 icecream"},
{(const void*)w12643, "floridaview.js:248 cabrio"},
{(const void*)w12646, "floridaview.js:251 bridgefishers"},
{(const void*)w12682, "floridaview.js:293 roosters"},
{(const void*)w12773, "floridaplaces.js:185 oysterdock"},
{(const void*)w12798, "floridaplaces.js:209 function"},
{(const void*)w12883, "floridaplaces.js:300 S10"},
{(const void*)w12893, "floridacity.js:23 back2"},
{(const void*)w12981, "florida.js:155 function"},
{(const void*)w12993, "moonlock.js:28 fresh2"},
{(const void*)w13063, "moonstamp.js:68 hang"},
{(const void*)w13136, "moontown.js:81 wash"},
{(const void*)w13165, "moontown.js:117 guide"},
{(const void*)w13171, "moontown.js:135 function"},
{(const void*)w13175, "mooncity.js:5 function"},
{(const void*)w13232, "mooncity.js:196 function"},
{(const void*)w13264, "moonlockview.js:16 base5"},
{(const void*)w13437, "dreamview.js:188 function"},
{(const void*)w13478, "japankit.js:16 newyear"},
{(const void*)w13482, "japankit.js:20 rgb7"},
{(const void*)w13529, "japankit.js:105 sasa"},
{(const void*)w13552, "japantokyo.js:7 signOn"},
{(const void*)w13562, "japantokyo.js:26 tex"},
{(const void*)w13642, "japanplaces.js:33 koiriver"},
{(const void*)w13666, "japanplaces.js:51 laketorii"},
{(const void*)w13702, "japanplaces.js:85 skihill"},
{(const void*)w13903, "japan.js:32 function"},
{(const void*)w13967, "stamps.js:30 go4"},
{(const void*)w13993, "stamps.js:57 function"},
{(const void*)w14005, "coarse.js:33 COVER"},
{(const void*)w14049, "roofs.js:16 lodge"},
{(const void*)w14111, "gallery.js:4 function"},
{(const void*)w14112, "gallery.js:5 near9"},
{(const void*)f14162, "rails.js:90 p"},
{(const void*)w14200, "sites.js:42 car"},
{(const void*)w14257, "sites.js:125 conc"},
{(const void*)w14276, "sites.js:142 function"},
{(const void*)w14355, "alive.js:18 paint"},
{(const void*)w14395, "close.js:17 function"},
{(const void*)w14526, "moon.js:116 function"},
{(const void*)f14548, "moon.js:133 lp"},
{(const void*)w14612, "moon.js:161 function"},
{(const void*)f14625, "moon.js:163 P15"},
{(const void*)w14707, "form3.js:46 curled"},
{(const void*)w14755, "meet.js:1 chute"},
{(const void*)w14768, "lineup.js:5 ease6"},
{(const void*)w14834, "skyline.js:10 function"},
{(const void*)w14895, "scene.js:102 function"},
{(const void*)f14907, "scene.js:125 f3"},
{(const void*)w14955, "scene.js:187 function"},
{(const void*)f14980, "scene.js:206 W9"},
{(const void*)w14994, "scene.js:215 function"},
{(const void*)w15025, "scene.js:250 seaOf"},
{(const void*)w15194, "sky.js:7 lifeOf"},
{(const void*)w15201, "sky.js:27 constructor"},
{(const void*)w15214, "sky.js:63 function"},
{(const void*)w15255, "pen.js:46 wheel"},
{(const void*)w15257, "pen.js:48 pipe"},
{(const void*)w15278, "traffic.js:9 pp"},
{(const void*)w15361, "traffic.js:189 lid"},
{(const void*)w15374, "traffic.js:221 back"},
{(const void*)w15395, "traffic.js:258 back"},
{(const void*)w15462, "traffic.js:366 back"},
{(const void*)w15564, "traffic.js:545 mirrorglass"},
{(const void*)w15576, "traffic.js:575 back"},
{(const void*)w15650, "traffic.js:674 back"},
{(const void*)w15656, "traffic.js:676 nose"},
{(const void*)w15776, "young.js:50 under8"},
{(const void*)w16021, "cars3.js:106 rear"},
{(const void*)w16045, "cars3.js:330 draw"},
{(const void*)f16059, "cars3.js:459 q2"},
{(const void*)w16099, "cars2.js:395 rear"},
{(const void*)w16173, "hoods.js:68 draw"},
{(const void*)w16307, "mirror.js:8 lean3"},
{(const void*)w16341, "rules.js:49 function"},
{(const void*)w16476, "others.js:45 function"},
{(const void*)w16608, "view.js:110 stir"},
{(const void*)w16986, "scene.js:468 broken"},
{(const void*)w17049, "scene.js:677 function"},
{(const void*)w17080, "crash.js:87 strip5"},
{(const void*)w17133, "ride.js:67 function"},
{(const void*)w17248, "garage.js:36 end"},
{(const void*)w17275, "garage.js:72 function"},
{(const void*)w17289, "ground.js:20 bears2"},
{(const void*)w17308, "crowd.js:50 scene"},
{(const void*)w17364, "crowd.js:241 young2"},
{(const void*)w17417, "surroundlife.js:15 function"},
{(const void*)w17436, "surroundlife.js:34 function"},
{(const void*)w17484, "surroundlife.js:85 function"},
{(const void*)w17500, "surroundlife.js:101 function"},
{(const void*)w17535, "surroundlife.js:138 function"},
{(const void*)w17678, "surround.js:78 function"},
{(const void*)w17704, "surround.js:105 function"},
{(const void*)w17731, "surround.js:134 function"},
{(const void*)w17755, "surround.js:160 function"},
{(const void*)w17786, "surround.js:186 at"},
{(const void*)w17798, "surround.js:209 scan"},
{(const void*)g17912, "station.js:131 sing"}, {(const void*)w17912, "station.js:131 sing"},
{(const void*)w18017, "announcer.js:46 local"},
{(const void*)w18051, "announcer.js:78 function"},
{(const void*)w18077, "announcer.js:99 function"},
{(const void*)w18078, "announcer.js:102 play"},
{(const void*)w18098, "announcer.js:117 idle"},
{(const void*)w18099, "announcer.js:117 function"},
{(const void*)w18127, "stage.js:58 boots"},
{(const void*)w18170, "stage.js:147 function"},
{(const void*)w18214, "venue.js:57 tell"},
{(const void*)w18284, "venue.js:158 function"},
{(const void*)w18299, "venue.js:173 lampPost"},
{(const void*)w18447, "tour.js:207 function"},
{(const void*)w18658, "story.js:86 only"},
{(const void*)w18681, "story.js:124 none"},
{(const void*)w18699, "story.js:156 lines"},
{(const void*)w18757, "story.js:264 tease"},
{(const void*)w18781, "story.js:301 lines"},
{(const void*)w18868, "story.js:441 lines"},
{(const void*)w18869, "story.js:442 log"},
{(const void*)w19041, "career.js:320 spell2"},
{(const void*)w19110, "career.js:490 function"},
{(const void*)w19174, "career.js:545 evening"},
{(const void*)f19291, "career.js:665 u"},
{(const void*)w19356, "career.js:963 function"},
{(const void*)w19394, "career.js:1001 function"},
{(const void*)w19428, "career.js:1016 function"},
{(const void*)w19639, "shopcar.js:35 function"},
{(const void*)w19642, "shopcar.js:40 function"},
{(const void*)w19668, "shopmarta.js:41 function"},
{(const void*)w19671, "shopmarta.js:44 function"},
{(const void*)w19734, "shopunder.js:8 function"},
{(const void*)w19810, "shopollie.js:109 function"},
{(const void*)w20077, "shophome.js:133 function"},
{(const void*)w20102, "shophome.js:141 function"},
{(const void*)f20176, "shopshed.js:88 tyre2"},
{(const void*)w20226, "shopshed.js:161 dead"},
{(const void*)w20245, "shoppaint.js:5 on7"},
{(const void*)w20407, "shoplife.js:57 function"},
{(const void*)w20422, "shopvoice.js:33 set"},
{(const void*)w20450, "shopsound.js:21 ctx"},
{(const void*)w20506, "shop.js:33 at"},
{(const void*)w20547, "shop.js:73 function"},
{(const void*)w20611, "shopview.js:22 room"},
{(const void*)w20737, "shopfilm.js:37 now"},
{(const void*)w20798, "firstplaces.js:77 live"},
{(const void*)w20845, "firstplaces.js:155 all"},
{(const void*)w20900, "firstevening.js:93 canvas"},
{(const void*)w20923, "firstevening.js:147 calendar"},
{(const void*)w20996, "tin.js:51 function"},
{(const void*)w21028, "tin.js:104 function"},
{(const void*)w21091, "weekcard.js:29 splash"},
{(const void*)w21254, "weekcard.js:170 tint"},
{(const void*)w21742, "storyart.js:259 function"},
{(const void*)w21762, "storyview.js:43 function"},
{(const void*)w21894, "careerview.js:189 function"},
{(const void*)w21900, "careerview.js:193 function"},
{(const void*)w21953, "careerview.js:251 function"},
{(const void*)w21982, "careerview.js:270 function"},
{(const void*)w21995, "storyvoice.js:25 function"},
{(const void*)w22059, "main.js:200 pedals"},
{(const void*)w22110, "main.js:270 function"},
{(const void*)w22119, "main.js:273 lampDown"},
{(const void*)f22281, "main.js:407 vols"},
{(const void*)w22450, "main.js:547 keep3"},
{(const void*)w22477, "main.js:552 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
