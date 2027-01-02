#include "game.hpp"
// function 9149
Value w22(const Call& c) { (void)c;   const Value cx_8721 = c.fn->held_()[0]; const Value cy_8722 = c.fn->held_()[1]; Box* y02_8706 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8702 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8724 = element(t382, 0.0); Value y_8725 = element(t382, 1.0); 
{ double q2_8726 = 1.0;
for (; (q2_8726 > 0.3); (void)(q2_8726 = (q2_8726 - 0.22))) {
{
Value u_8727 = add(cx_8721, Value(({ double t384 = (num(x_8724) - num(cx_8721)); (t384 * q2_8726); }))); Value v_8728 = add(cy_8722, Value(({ double t385 = (num(y_8725) - num(cy_8722)); (t385 * q2_8726); })));
if (truthy(f18(u_8727, v_8728, y02_8706, leafy_8702))) {
return listed({u_8727, v_8728});
}
}
} }
return listed({cx_8721, cy_8722});
}
// function 9163
Value w24(const Call& c) { (void)c;   Box* y02_8706 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8738 = element(t386, 0.0); Value y_8739 = element(t386, 1.0); 
return listed({Value((num(x_8738) * 0.8)), ({ Value t387 = y02_8706->v; add(t387, Value(((num(y_8739) - num(y02_8706->v)) * 0.72))); })});
}
// windows 23545
Value f250(Value p_10481, Value q2_10482, Value spec2_10483, Value bare6_10484) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10483; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10485 = element(t3462, 0.0); Value b_10486 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10485; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10487 = element(t3467, 0.0); Value sp_10488 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10487; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10489 = element(t3472, 0.0); Value r0_10490 = element(t3472, 1.0); Value r12_10491 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10492 = t3473; Value S44_10493 = ({ const Value t3474 = sp_10488; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10494 = Value(array());
{ double i_10510 = 0.0;
for (; less(Value(i_10510), n3_10489, 0); (i_10510 = (i_10510 + 1.0))) {
for (Walk t3477(S44_10493); t3477.next();) { Value s2_10511 = t3477.now();
(void)({ const Value t3478 = L5_10494; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10511); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10510; add(Value(t3481), get(s2_10511, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10489)); (t3483 + ((num(turn8_10492) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10494; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10494, r12_10491, p_10481, q2_10482, r0_10490}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10484)) {
return undefined;
}
(void)({ const Value t3486 = p_10481; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10481; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10499 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10486; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10562 = 0.0;
for (; ({ double t3499 = i_10562; less(Value(t3499), lengthOf(o_10499, SITE(1808)), 0); }); (void)(i_10562 = (i_10562 + 3.0))) {
{ double j_10563 = 0.0;
for (; ({ double t3501 = j_10563; less(Value(t3501), element(o_10499, i_10562), 0); }); (j_10563 = (j_10563 + 1.0))) {
{
double t_10564 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10563 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10499, i_10562))); }); (t3504 + ((num(turn8_10492) * G.TAU6_678) / 360.0)); }); double x_10565 = (num(element(o_10499, (i_10562 + 1.0))) * std::cos(t_10564)); double y_10566 = (num(element(o_10499, (i_10562 + 1.0))) * std::sin(t_10564));
(void)({ const Value t3505 = p_10481; ({ const Value t3506[] = {add(Value(x_10565), element(o_10499, (i_10562 + 2.0))), Value(y_10566)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10481; ({ const Value t3508[] = {Value(x_10565), Value(y_10566), element(o_10499, (i_10562 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 23912
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10727 = c.fn->held_()[0]; const Value k_10750 = c.fn->held_()[1]; const Value K2_10729 = c.fn->held_()[2]; const Value z_10751 = c.fn->held_()[3]; const Value d_10721 = c.fn->held_()[4]; const Value real3_10752 = c.fn->held_()[5]; const Value ax2_10723 = c.fn->held_()[6]; const Value S44_10730 = c.fn->held_()[7];  Value t_10755 = c[0]; Value n3_10756 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10727, NM(143), SITE(2066)), k_10750); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10756}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10757 = element(K2_10729, add(z_10751, n3_10756));
if (truthy(({ const bool t3984 = !truthy(q2_10757); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10721, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10757, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10752; ({ const Value t3986[] = {t_10755}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10757, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10758 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10758, t_10755, ax2_10723, undefined);
(void)({ const Value t3987 = get(S44_10730, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10758, NM(292), SITE(2073)), get(q2_10757, NM(152), SITE(2074)), get(q2_10757, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10757, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10759 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10759, t_10755, ax2_10723, undefined);
Value y_10760 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10759, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10730, get(q2_10757, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10755, ax2_10723), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10760); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10760); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// at19 38228
Value f441(Value g_11664, double u_11665) { Globals& G = *now_; 
double j_11666 = ({ double t6283 = (num(lengthOf(g_11664, SITE(3778))) - 2.0); Jmin(t6283, double(i32((u_11665 * (num(lengthOf(g_11664, SITE(3779))) - 1.0))) | i32(0.0))); }); double v_11667 = ((u_11665 * (num(lengthOf(g_11664, SITE(3780))) - 1.0)) - j_11666);
return listed({({ const Value t6284[] = {element(element(g_11664, j_11666), 0.0), element(element(g_11664, (j_11666 + 1.0)), 0.0), Value(v_11667)}; call(G.mix3_265, undefined, t6284, uint32_t(3)); }), ({ const Value t6285[] = {element(element(g_11664, j_11666), 1.0), element(element(g_11664, (j_11666 + 1.0)), 1.0), Value(v_11667)}; call(G.mix3_265, undefined, t6285, uint32_t(3)); })});
}
// function 38445
Value w455(const Call& c) { (void)c;   const Value o_11817 = c.fn->held_()[0];  Value R6_11837 = c[0]; 
return Value((truthy(({ const Value t6692 = o_11817; ({ const Value t6693[] = {R6_11837}; invoke(t6692, NM(84), SITE(4022), t6693, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// at19 39328
double f486(double b_12160, double H7_12145, double rise_12146, Value w_12142) { 
return ((b_12160 <= H7_12145) ? 0.0 : ((((b_12160 - H7_12145) / rise_12146) * num(w_12142)) / 2.0));
}
// function 39775
Value w495(const Call& c) { (void)c;     Value R6_12223 = c[0]; 
return Value((truthy(get(R6_12223, NM(90), SITE(4514))) ? 1.0 : 0.0));
}
// function 47836
Value w645(const Call& c) { (void)c;   const Value c2_13222 = c.fn->held_()[0];  Value q2_13410 = c[0]; 
return Value(({ Value t10095 = get(q2_13410, NM(199), SITE(6154)); equal(t10095, get(c2_13222, NM(199), SITE(6155))); }));
}
// windAt 48153
Value f761(Value s2_13769, Value t_13770, Box* of4_13208, Box* seed2_13153, Box* blend4_13198, Box* REG_13156, Box* find2_13194, Box* EDGE8_13197, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
Value W9_13771 = f751(s2_13769, Value(function(w762, "", 1, {}, 2)), blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double slow5_13772 = (0.75 + (0.55 * num(({ const Value t10562[] = {seed2_13153->v, Value(81.0), Value(({ double t10563 = (num(s2_13769) / 30000.0); (t10563 + (num(t_13770) * 0.4)); }))}; call(G.noise_269, undefined, t10562, uint32_t(3)); })))); double v_13773 = (num(W9_13771) * (slow5_13772 + (0.18 * num(({ const Value t10564[] = {seed2_13153->v, Value(82.0), Value((num(t_13770) * 220.0))}; call(G.noise_269, undefined, t10564, uint32_t(3)); }))))); double dir_13774 = ({ double t10567 = (250.0 * G.RAD4_1409); (t10567 + (num(({ const Value t10565[] = {seed2_13153->v, Value(83.0), Value(({ double t10566 = (num(s2_13769) / 90000.0); (t10566 + (num(t_13770) * 0.12)); }))}; call(G.noise_269, undefined, t10565, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_13773)), Value(dir_13774), Value((num(W9_13771) * slow5_13772))});
}
Value w761(const Call& c) { (void)c; Box* of4_13208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13198 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13197 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f761(c[0], c[1], of4_13208, seed2_13153, blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, N8_13171, chapters_13165, build9_13189)); }
// function 49397
Value w837(const Call& c) { (void)c;   const double X_14258 = num(c.fn->held_()[0]);  Value t_14267 = c[0]; 
return Value((less(Value(X_14258), add(get(t_14267, NM(60), SITE(7007)), Value(5.0)), 1) && (X_14258 < (num(get(t_14267, NM(129), SITE(7008))) - 5.0))));
}
// function 56841
Value w955(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15383 = c.fn->held_()[0]; const Value z_15384 = c.fn->held_()[1]; const Value a2_15382 = c.fn->held_()[2];  Value i_15386 = c[0]; Value j_15387 = c[1]; 
double d_15388 = ({ double t13539 = (((num(add(i_15386, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13539 * G.APART3_1884); }); double y_15389 = ({ double t13540 = G.TALL4_1886; (t13540 * (1.0 - (num(add(j_15387, Value(0.5))) / 20.0))); });
return Value(({ double t13545 = ({ Value t13543 = ({ const Value t13541[] = {Value(d_15388)}; call(G.wave_1892, undefined, t13541, uint32_t(1)); }); (num(t13543) * f950(d_15388, add(b_15383, ({ const Value t13542[] = {Value((num(z_15384) - num(b_15383))), Value(8.0), Value(G.NEAR3_1901)}; call(G.clamp4_264, undefined, t13542, uint32_t(3)); })), y_15389, a2_15382, b_15383)); }); (t13545 * (1.0 - num(({ const Value t13544[] = {Value(y_15389), Value(2.4), Value(G.TALL4_1886)}; call(G.ease_267, undefined, t13544, uint32_t(3)); })))); }));
}
// function 57674
Value w960(const Call& c) { (void)c;     Value q2_15468 = c[0]; 
return q2_15468;
}
// banana 58260
Value w1007(const Call& c) { (void)c;   const Value tint4_15586 = c.fn->held_()[0]; const Value c2_15583 = c.fn->held_()[1]; const Value x_15594 = c.fn->held_()[2]; const Value y_15595 = c.fn->held_()[3];   
(void)({ const Value t14333 = ({ const Value t14332[] = {TX(816)}; call(tint4_15586, undefined, t14332, uint32_t(1)); }); set(c2_15583, NM(289), t14333, SITE(9365)); t14333; });
(void)({ const double t14334 = 0.04; set(c2_15583, NM(290), Value(t14334), SITE(9366)); t14334; });
(void)({ const Value t14335 = c2_15583; invoke(t14335, NM(119), SITE(9367), nullptr, uint32_t(0)); });
(void)({ const Value t14336 = c2_15583; ({ const Value t14337[] = {add(x_15594, Value(0.02)), add(y_15595, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t14336, NM(275), SITE(9368), t14337, uint32_t(5)); }); });
(void)({ const Value t14338 = c2_15583; invoke(t14338, NM(291), SITE(9369), nullptr, uint32_t(0)); });
return undefined;
}
// ball 58368
Value w1038(const Call& c) { (void)c;   const Value disc2_15590 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4];   
return ({ const Value t14451[] = {add(x_15594, Value(0.06)), add(y_15595, Value(0.02)), Value(0.11), ({ const Value t14452[] = {({ const Value t14453 = get(o_15592, NM(792), SITE(9383)); truthy(t14453) ? t14453 : TX(845); })}; call(tint4_15586, undefined, t14452, uint32_t(1)); })}; call(disc2_15590, undefined, t14451, uint32_t(4)); });
}
// gun 58471
Value w1065(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value it_15596 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6]; const Value area6_15589 = c.fn->held_()[7];   
(void)({ Value t14582 = listed({listed({Value((num(x_15594) - 0.01)), Value((num(y_15595) - 0.1))}), listed({add(x_15594, Value(0.02)), add(y_15595, Value(0.01))})}); f992(t14582, 0.045, ({ const Value t14581[] = {TX(649)}; call(tint4_15586, undefined, t14581, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)f991(Value((num(x_15594) - 0.04)), y_15595, 0.17, 0.085, it_15596, undefined, area6_15589);
(void)({ Value t14584 = listed({listed({add(x_15594, Value(0.13)), add(y_15595, Value(0.042))}), listed({add(x_15594, Value(0.2)), add(y_15595, Value(0.042))})}); f992(t14584, 0.03, ({ const Value t14583[] = {TX(855)}; call(tint4_15586, undefined, t14583, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// jerry 58557
Value w1086(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value tint4_15586 = c.fn->held_()[1]; const Value area6_15589 = c.fn->held_()[2];   
(void)({ double t14693 = (num(element(S44_15591, 0.0)) - 0.16); Value t14694 = add(element(S44_15591, 1.0), Value(0.33)); f991(Value(t14693), t14694, 0.36, 0.36, ({ const Value t14692[] = {TX(899)}; call(tint4_15586, undefined, t14692, uint32_t(1)); }), undefined, area6_15589); });
return undefined;
}
// balls 58560
Value w1087(const Call& c) { (void)c;   const Value time_15593 = c.fn->held_()[0]; const Value disc2_15590 = c.fn->held_()[1]; const Value S44_15591 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3];   
{ double i_15656 = 0.0;
for (; (i_15656 < 3.0); (i_15656 = (i_15656 + 1.0))) {
{
double u_15657 = Jmod(({ double t14696 = (num(time_15593) * 1.25); (t14696 + (i_15656 / 3.0)); }), 1.0);
(void)({ const Value t14697[] = {add(add(element(S44_15591, 0.0), Value(0.14)), Value((0.2 * u_15657))), Value(((num(element(S44_15591, 1.0)) - 0.1) + (((4.0 * u_15657) * (1.0 - u_15657)) * 0.75))), Value(0.045), ({ const Value t14698[] = {({ Value t14699 = listed({TX(849), TX(850), TX(900)}); element(t14699, i_15656); })}; call(tint4_15586, undefined, t14698, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14697, uint32_t(5)); });
}
} }
return undefined;
}
// function 61373
Value w1174(const Call& c) { (void)c;     Value l_16512 = c[0]; 
return element(l_16512, 1.0);
}
// function 62044
Value w1206(const Call& c) { (void)c;      
return Value(array());
}
// function 62140
Value w1215(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16668 = c.fn->held_()[0]; const Value p_16673 = c.fn->held_()[1]; const Value T6_16663 = c.fn->held_()[2]; const Value css12_16670 = c.fn->held_()[3]; const Value I2_16685 = c.fn->held_()[4]; const Value n3_16675 = c.fn->held_()[5]; const Value r4_16683 = c.fn->held_()[6]; const Value heap5_16711 = c.fn->held_()[7]; const Value c2_16669 = c.fn->held_()[8]; const Value G23_16682 = c.fn->held_()[9];   
Value V5_16798 = ({ const Value t18887[] = {get(G.IN_2080, NM(1090), SITE(11939))}; call(box11_16668, undefined, t18887, uint32_t(1)); }); const Value t18888 = listOf(get(p_16673, NM(678), SITE(11940))); Value x_16799 = element(t18888, 0.0); Value e_16800 = element(t18888, 1.0); double w_16801 = (num(e_16800) - num(x_16799));
(void)({ const Value t18889 = V5_16798; ({ const Value t18890[] = {x_16799, Value(0.0), Value(w_16801), Value(1.32), f1198(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18889, NM(120), SITE(11941), t18890, uint32_t(5)); }); });
(void)f1211(V5_16798, add(x_16799, Value(0.03)), 0.1, (w_16801 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16683, heap5_16711);
(void)f1208(MISSING, heap5_16711, c2_16669, G23_16682, css12_16670, I2_16685, T6_16663, n3_16675);
(void)({ const Value t18891 = V5_16798; ({ const Value t18892[] = {({ const Value t18893 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18894[] = {Value(function(w1216, "", 1, {x_16799, Value(w_16801)}, 2))}; invoke(t18893, NM(16), SITE(11942), t18894, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18891, NM(210), SITE(11943), t18892, uint32_t(3)); }); });
(void)({ const Value t18895 = V5_16798; ({ const Value t18896[] = {Value((num(x_16799) - 0.04)), Value(1.32), Value((w_16801 + 0.08)), Value(0.06), f1198(get(T6_16663, NM(1089), SITE(11944)), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18895, NM(120), SITE(11945), t18896, uint32_t(6)); }); });
return undefined;
}
// oldPump 62767
Value w1237(const Call& c) { (void)c;     Value K2_16933 = c[0]; Value B14_16934 = c[1]; Value T6_16935 = c[2]; Value x_16936 = c[3]; const Value t19139 = listOf(c[4]); Value body3_16937 = element(t19139, 0.0); Value stripe_16938 = element(t19139, 1.0); Value n3_16939 = c[5]; 
Value P15_16940 = get(T6_16935, NM(892), SITE(12133));
(void)({ const Value t19140 = B14_16934; ({ const Value t19141[] = {listed({listed({Value((num(x_16936) - 0.36)), Value(0.14)}), listed({Value((num(x_16936) - 0.36)), Value(1.45)}), listed({Value((num(x_16936) - 0.22)), Value(1.66)}), listed({add(x_16936, Value(0.22)), Value(1.66)}), listed({add(x_16936, Value(0.36)), Value(1.45)}), listed({add(x_16936, Value(0.36)), Value(0.14)})}), ({ const Value t19142[] = {body3_16937}; call(P15_16940, undefined, t19142, uint32_t(1)); })}; invoke(t19140, NM(509), SITE(12134), t19141, uint32_t(2)); }); });
(void)({ const Value t19143 = B14_16934; ({ const Value t19144[] = {Value((num(x_16936) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t19145[] = {stripe_16938}; call(P15_16940, undefined, t19145, uint32_t(1)); }), Value(false)}; invoke(t19143, NM(120), SITE(12135), t19144, uint32_t(6)); }); });
(void)({ const Value t19146 = B14_16934; ({ const Value t19147[] = {x_16936, Value(1.28), Value(0.2), ({ const Value t19148[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_16940, undefined, t19148, uint32_t(1)); })}; invoke(t19146, NM(349), SITE(12136), t19147, uint32_t(4)); }); });
(void)({ const Value t19149 = B14_16934; ({ const Value t19150[] = {listed({listed({listed({x_16936, Value(1.28)}), listed({add(x_16936, Value((0.1 * std::cos(((num(n3_16939) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t19149, NM(210), SITE(12137), t19150, uint32_t(4)); }); });
(void)({ const Value t19151 = B14_16934; ({ const Value t19152[] = {x_16936, Value(1.86), Value(0.22), ({ const Value t19153 = K2_16933; ({ const Value t19154[] = {({ const Value t19155 = K2_16933; ({ const Value t19156[] = {({ const Value t19157[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_16940, undefined, t19157, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_16933, NM(207), SITE(12138)), NM(65), SITE(12139)))))}; invoke(t19155, NM(480), SITE(12140), t19156, uint32_t(3)); }); })}; invoke(t19153, NM(479), SITE(12141), t19154, uint32_t(1)); }); })}; invoke(t19151, NM(349), SITE(12142), t19152, uint32_t(4)); }); });
return undefined;
}
// drumPump 62775
Value f1238(Value K2_16941, Value B14_16942, Value T6_16943, double x_16944, double n3_16945, Value filling_16946) { 
Value P15_16947 = get(T6_16943, NM(892), SITE(12143));
(void)({ const Value t19158 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t19159[] = {Value(function(w1239, "", 2, {P15_16947, filling_16946, K2_16941, Value(n3_16945), B14_16942, Value(x_16944)}, 2))}; invoke(t19158, NM(21), SITE(12144), t19159, uint32_t(1)); }); });
return undefined;
}
// trace5 62798
Value f1243(Value z_16979, Value back6_16980, double n3_16968, Value XS_16967, Value c2_16954, Value PX_16959, Value PY_16960, Value world_16955) { 
{ double q2_16981 = 0.0;
for (; (q2_16981 <= n3_16968); (q2_16981 = (q2_16981 + 1.0))) {
{
Value X_16982 = element(XS_16967, (truthy(back6_16980) ? (n3_16968 - q2_16981) : q2_16981)); Value Z7_16983 = ({ const Value t19231[] = {X_16982}; call(z_16979, undefined, t19231, uint32_t(1)); });
(void)({ const Value t19232 = c2_16954; ({ const Value t19233[] = {({ const Value t19234[] = {X_16982, Z7_16983}; call(PX_16959, undefined, t19234, uint32_t(2)); }), ({ const Value t19235[] = {({ const Value t19236 = world_16955; ({ const Value t19237[] = {X_16982}; invoke(t19236, NM(42), SITE(12207), t19237, uint32_t(1)); }); }), Z7_16983}; call(PY_16960, undefined, t19235, uint32_t(2)); })}; invoke(t19232, NM(276), SITE(12208), t19233, uint32_t(2)); }); });
}
} }
return undefined;
}
// slab4 62828
Value f1247(Value xa_16992, Value xb_16993, Value za_16994, Value zb_16995, Value q2_16996, Value al_16997, Value X0_16961, Value X1_16962, Value c2_16954, Value PX_16959, Value PY_16960, Value world_16955, Value css12_16956) { if (missing(al_16997)) al_16997 = Value(1.0); 
if ((less(xb_16993, X0_16961, 0) || less(xa_16992, X1_16962, 1))) {
return undefined;
}
(void)({ const Value t19252 = c2_16954; invoke(t19252, NM(119), SITE(12214), nullptr, uint32_t(0)); });
(void)({ const Value t19253 = c2_16954; ({ const Value t19254[] = {({ const Value t19255[] = {xa_16992, za_16994}; call(PX_16959, undefined, t19255, uint32_t(2)); }), ({ const Value t19256[] = {({ const Value t19257 = world_16955; ({ const Value t19258[] = {xa_16992}; invoke(t19257, NM(42), SITE(12215), t19258, uint32_t(1)); }); }), za_16994}; call(PY_16960, undefined, t19256, uint32_t(2)); })}; invoke(t19253, NM(326), SITE(12216), t19254, uint32_t(2)); }); });
(void)({ const Value t19259 = c2_16954; ({ const Value t19260[] = {({ const Value t19261[] = {xb_16993, za_16994}; call(PX_16959, undefined, t19261, uint32_t(2)); }), ({ const Value t19262[] = {({ const Value t19263 = world_16955; ({ const Value t19264[] = {xb_16993}; invoke(t19263, NM(42), SITE(12217), t19264, uint32_t(1)); }); }), za_16994}; call(PY_16960, undefined, t19262, uint32_t(2)); })}; invoke(t19259, NM(276), SITE(12218), t19260, uint32_t(2)); }); });
(void)({ const Value t19265 = c2_16954; ({ const Value t19266[] = {({ const Value t19267[] = {xb_16993, zb_16995}; call(PX_16959, undefined, t19267, uint32_t(2)); }), ({ const Value t19268[] = {({ const Value t19269 = world_16955; ({ const Value t19270[] = {xb_16993}; invoke(t19269, NM(42), SITE(12219), t19270, uint32_t(1)); }); }), zb_16995}; call(PY_16960, undefined, t19268, uint32_t(2)); })}; invoke(t19265, NM(276), SITE(12220), t19266, uint32_t(2)); }); });
(void)({ const Value t19271 = c2_16954; ({ const Value t19272[] = {({ const Value t19273[] = {xa_16992, zb_16995}; call(PX_16959, undefined, t19273, uint32_t(2)); }), ({ const Value t19274[] = {({ const Value t19275 = world_16955; ({ const Value t19276[] = {xa_16992}; invoke(t19275, NM(42), SITE(12221), t19276, uint32_t(1)); }); }), zb_16995}; call(PY_16960, undefined, t19274, uint32_t(2)); })}; invoke(t19271, NM(276), SITE(12222), t19272, uint32_t(2)); }); });
(void)({ const Value t19277 = c2_16954; invoke(t19277, NM(277), SITE(12223), nullptr, uint32_t(0)); });
(void)({ const Value t19279 = ({ const Value t19278[] = {q2_16996, al_16997}; call(css12_16956, undefined, t19278, uint32_t(2)); }); set(c2_16954, NM(27), t19279, SITE(12224)); t19279; });
(void)({ const Value t19280 = c2_16954; invoke(t19280, NM(204), SITE(12225), nullptr, uint32_t(0)); });
return undefined;
}
Value w1247(const Call& c) { (void)c; const Value X0_16961 = c.fn->held_()[0]; const Value X1_16962 = c.fn->held_()[1]; const Value c2_16954 = c.fn->held_()[2]; const Value PX_16959 = c.fn->held_()[3]; const Value PY_16960 = c.fn->held_()[4]; const Value world_16955 = c.fn->held_()[5]; const Value css12_16956 = c.fn->held_()[6]; return Value(f1247(c[0], c[1], c[2], c[3], c[4], c[5], X0_16961, X1_16962, c2_16954, PX_16959, PY_16960, world_16955, css12_16956)); }
// function 62969
Value w1273(const Call& c) { (void)c;   const Value K2_17105 = c.fn->held_()[0]; const Value i_17106 = c.fn->held_()[1]; const Value B14_17131 = c.fn->held_()[2]; const Value T6_17123 = c.fn->held_()[3]; const Value look7_17120 = c.fn->held_()[4]; const Value me_17107 = c.fn->held_()[5];   
return f1276(K2_17105, i_17106, B14_17131, T6_17123, look7_17120, me_17107);
}
// function 64199
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17499 = c[0]; 
Value o_17500 = ({ const Value t20546 = S44_17499; ({ const Value t20547[] = {({ const Value t20548 = S44_17499; ({ const Value t20549[] = {TX(53), TX(1172), TX(1122)}; invoke(t20548, NM(1137), SITE(12957), t20549, uint32_t(3)); }); }), TX(13)}; invoke(t20546, NM(1138), SITE(12958), t20547, uint32_t(2)); }); }); Value g_17501 = ({ const Value t20550 = S44_17499; ({ const Value t20551[] = {TX(1146), o_17500, made(SHAPE(274), {Value(false)})}; invoke(t20550, NM(1139), SITE(12959), t20551, uint32_t(3)); }); }); Value k_17502 = ({ const Value t20552 = listed({Value(0.0), Value(1.0)}); ({ const Value t20553[] = {Value(function(w1345, "", 1, {S44_17499, o_17500}, 2))}; invoke(t20552, NM(16), SITE(12960), t20553, uint32_t(1)); }); });
(void)({ const bool t20554 = true; set(g_17501, NM(1141), Value(t20554), SITE(12961)); t20554; });
(void)({ const double t20555 = (num(get(o_17500, NM(7), SITE(12962))) - 0.95); set(g_17501, NM(7), Value(t20555), SITE(12963)); t20555; });
(void)({ const Value t20556 = S44_17499; ({ const Value t20557[] = {TX(1146), Value((-18.0)), g_17501}; invoke(t20556, NM(1122), SITE(12964), t20557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20558 = S44_17499; ({ Arr* t20559 = array(3); t20559->push(({ const Value t20560 = o_17500; ({ const Value t20561[] = {Value((num(get(S44_17499, NM(7), SITE(12965))) - 2.6)), add(get(S44_17499, NM(522), SITE(12966)), Value(0.25)), made(SHAPE(271), {Value(0.8)})}; invoke(t20560, NM(1136), SITE(12967), t20561, uint32_t(3)); }); })); t20559->push(({ const Value t20562 = g_17501; ({ const Value t20563[] = {Value((num(get(S44_17499, NM(7), SITE(12968))) - 0.9)), get(S44_17499, NM(522), SITE(12969)), made(SHAPE(271), {Value(0.8)})}; invoke(t20562, NM(1136), SITE(12970), t20563, uint32_t(3)); }); })); spread(t20559, ({ const Value t20564 = k_17502; ({ const Value t20565[] = {Value(function(w1346, "", 2, {S44_17499}, 2))}; invoke(t20564, NM(16), SITE(12971), t20565, uint32_t(1)); }); })); const Value t20559r = invoke(t20558, NM(292), SITE(12972), t20559->a, uint32_t(t20559->n)); keep(t20559); t20559r; }); })});
(void)({ const double t20566 = 1.0; set(o_17500, NM(370), Value(t20566), SITE(12973)); t20566; });
(void)({ const Value t20567 = TX(1213); set(o_17500, NM(698), t20567, SITE(12974)); t20567; });
(void)({ const Value t20568 = TX(1213); set(o_17500, NM(361), t20568, SITE(12975)); t20568; });
(void)({ const double t20569 = 1.0; set(g_17501, NM(1006), Value(t20569), SITE(12976)); t20569; });

(void)(co_await Each{({ const Value t20570 = S44_17499; ({ const Value t20571[] = {({ Value t20572 = element(k_17502, 0.0); f1347(t20572, add(get(S44_17499, NM(7), SITE(12977)), Value(2.4)), S44_17499); }), ({ Value t20573 = element(k_17502, 1.0); f1347(t20573, add(get(S44_17499, NM(7), SITE(12978)), Value(0.9)), S44_17499); }), ({ const Value t20574 = Value(function(w1349, "", 0, {S44_17499, g_17501}, 0)); call(t20574, undefined, nullptr, uint32_t(0)); })}; invoke(t20570, NM(292), SITE(12979), t20571, uint32_t(3)); }); })});
(void)({ const double t20575 = 0.0; set(g_17501, NM(1006), Value(t20575), SITE(12980)); t20575; });
(void)(co_await Each{({ const Value t20576 = o_17500; ({ const Value t20577[] = {TX(1187), Value(1.4)}; invoke(t20576, NM(1140), SITE(12981), t20577, uint32_t(2)); }); })});
(void)({ const double t20578 = 0.0; set(o_17500, NM(698), Value(t20578), SITE(12982)); t20578; });
(void)({ const Value t20579 = TX(509); set(o_17500, NM(361), t20579, SITE(12983)); t20579; });
(void)(co_await Each{({ const Value t20580 = S44_17499; ({ Arr* t20581 = array(2); t20581->push(({ const Value t20582 = o_17500; ({ const Value t20583[] = {Value(1.0), made(SHAPE(271), {Value(0.85)})}; invoke(t20582, NM(143), SITE(12984), t20583, uint32_t(2)); }); })); spread(t20581, ({ const Value t20585 = ({ Arr* t20584 = array(2); t20584->push(g_17501); spread(t20584, k_17502); Value{t20584}; }); ({ const Value t20586[] = {Value(function(w1350, "", 2, {S44_17499}, 2))}; invoke(t20585, NM(16), SITE(12985), t20586, uint32_t(1)); }); })); const Value t20581r = invoke(t20580, NM(292), SITE(12986), t20581->a, uint32_t(t20581->n)); keep(t20581); t20581r; }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66415
static Sleeper g1662(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18181 = c[0]; 
Value c2_18182 = ({ const Value t25363 = S44_18181; ({ const Value t25364[] = {TX(1617), add(get(S44_18181, NM(7), SITE(16261)), Value(0.6)), add(get(S44_18181, NM(522), SITE(16262)), Value(0.06)), made(SHAPE(333), {TX(1286), Value(2.0), listed({TX(1287), TX(1288), TX(1289)})})}; invoke(t25363, NM(411), SITE(16263), t25364, uint32_t(4)); }); }); Value a2_18183 = ({ const Value t25365 = S44_18181; ({ const Value t25366[] = {TX(1122), TX(13)}; invoke(t25365, NM(1138), SITE(16264), t25366, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25367 = a2_18183; ({ const Value t25368[] = {Value((num(get(S44_18181, NM(7), SITE(16265))) - 0.8)), get(S44_18181, NM(522), SITE(16266))}; invoke(t25367, NM(1136), SITE(16267), t25368, uint32_t(2)); }); })});
(void)({ const double t25369 = 1.0; set(a2_18183, NM(370), Value(t25369), SITE(16268)); t25369; });
(void)(co_await Each{({ const Value t25370 = a2_18183; ({ const Value t25371[] = {TX(117), Value(4.0)}; invoke(t25370, NM(1140), SITE(16269), t25371, uint32_t(2)); }); })});
Value l_18184 = Value(array());
{ double i_18185 = 0.0;
for (; (i_18185 < 6.0); (i_18185 = (i_18185 + 1.0))) {
(void)({ const Value t25373 = l_18184; ({ const Value t25374[] = {({ const Value t25375 = S44_18181; ({ const Value t25376[] = {TX(1495), null, made(SHAPE(275), {({ Value t25377 = add(element(get(S44_18181, NM(545), SITE(16270)), 1.0), Value(1.0)); add(t25377, Value((i_18185 * 0.9))); }), Value(({ double t25378 = (num(get(S44_18181, NM(522), SITE(16271))) - 0.2); (t25378 + (i_18185 * 0.06)); })), ({ const Value t25379 = S44_18181; ({ const Value t25380[] = {Value(0.8), Value(1.15)}; invoke(t25379, NM(126), SITE(16272), t25380, uint32_t(2)); }); })})}; invoke(t25375, NM(1139), SITE(16273), t25376, uint32_t(3)); }); })}; invoke(t25373, NM(2), SITE(16274), t25374, uint32_t(1)); }); });
} }
(void)({ const Value t25381 = S44_18181; ({ const Value t25382[] = {TX(1035), Value((-6.0)), element(l_18184, 0.0)}; invoke(t25381, NM(1122), SITE(16275), t25382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25383 = S44_18181; ({ Arr* t25384 = array(1); spread(t25384, ({ const Value t25385 = l_18184; ({ const Value t25386[] = {Value(function(w1663, "", 2, {S44_18181}, 2))}; invoke(t25385, NM(16), SITE(16276), t25386, uint32_t(1)); }); })); const Value t25384r = invoke(t25383, NM(292), SITE(16277), t25384->a, uint32_t(t25384->n)); keep(t25384); t25384r; }); })});
(void)({ const Value t25387 = l_18184; ({ const Value t25388[] = {Value(function(w1664, "", 2, {S44_18181}, 2))}; invoke(t25387, NM(21), SITE(16278), t25388, uint32_t(1)); }); });
(void)({ const Value t25389 = S44_18181; ({ const Value t25390[] = {TX(1444), Value((-10.0)), a2_18183}; invoke(t25389, NM(1122), SITE(16279), t25390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25391 = a2_18183; ({ const Value t25392[] = {TX(1386), Value(1.5)}; invoke(t25391, NM(1140), SITE(16280), t25392, uint32_t(2)); }); })});
(void)({ const Value t25393 = TX(1081); set(a2_18183, NM(84), t25393, SITE(16281)); t25393; });
{ double i_18190 = 0.0;
for (; (i_18190 < 3.0); (i_18190 = (i_18190 + 1.0))) {
{
(void)(co_await Each{({ const Value t25395 = a2_18183; ({ const Value t25396[] = {Value(({ double t25397 = (num(get(S44_18181, NM(7), SITE(16282))) - 0.8); (t25397 + (i_18190 * 0.9)); })), get(S44_18181, NM(522), SITE(16283)), made(SHAPE(282), {Value(true)})}; invoke(t25395, NM(1136), SITE(16284), t25396, uint32_t(3)); }); })});
(void)({ const Value t25398 = S44_18181; ({ const Value t25399[] = {TX(1035), Value((-8.0)), element(l_18184, i_18190)}; invoke(t25398, NM(1122), SITE(16285), t25399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25400 = a2_18183; ({ const Value t25401[] = {TX(588), Value(1.6)}; invoke(t25400, NM(1140), SITE(16286), t25401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25402 = S44_18181; ({ const Value t25403[] = {Value(1.0)}; invoke(t25402, NM(859), SITE(16287), t25403, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25404 = l_18184; ({ const Value t25405[] = {Value(function(w1665, "", 1, {}, 2))}; invoke(t25404, NM(21), SITE(16288), t25405, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25406 = S44_18181; ({ Arr* t25407 = array(1); spread(t25407, ({ const Value t25408 = l_18184; ({ const Value t25409[] = {Value(function(w1666, "", 2, {S44_18181}, 2))}; invoke(t25408, NM(16), SITE(16289), t25409, uint32_t(1)); }); })); const Value t25407r = invoke(t25406, NM(292), SITE(16290), t25407->a, uint32_t(t25407->n)); keep(t25407); t25407r; }); })});
(void)({ const Value t25410 = ({ 0.0; undefined; }); set(a2_18183, NM(84), t25410, SITE(16291)); t25410; });
(void)(co_await Each{({ const Value t25411 = a2_18183; ({ const Value t25412[] = {TX(1213), Value(3.0)}; invoke(t25411, NM(1140), SITE(16292), t25412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25413 = a2_18183; ({ const Value t25414[] = {TX(1183), Value(2.0)}; invoke(t25413, NM(1140), SITE(16293), t25414, uint32_t(2)); }); })});
(void)({ const bool t25415 = true; set(c2_18182, NM(1144), Value(t25415), SITE(16294)); t25415; });
(void)(co_await Each{({ const Value t25416 = a2_18183; ({ const Value t25417[] = {Value((-1.0))}; invoke(t25416, NM(143), SITE(16295), t25417, uint32_t(1)); }); })});
co_return undefined;
}
Value w1662(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1662(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66537
Value w1681(const Call& c) { (void)c;     Value q2_18220 = c[0]; 
return ({ const Value t25623 = q2_18220; ({ const Value t25624[] = {Value(1.0)}; invoke(t25623, NM(143), SITE(16434), t25624, uint32_t(1)); }); });
}
// function 67534
Value w1791(const Call& c) { (void)c;   const Value S44_18550 = c.fn->held_()[0];  Value a2_18557 = c[0]; Value k_18558 = c[1]; 
return ({ const Value t27657 = a2_18557; ({ const Value t27658[] = {({ const Value t27659 = S44_18550; ({ const Value t27660[] = {TX(1133), TX(929), TX(1213), TX(1385)}; invoke(t27659, NM(1137), SITE(17714), t27660, uint32_t(4)); }); }), ({ const Value t27661 = S44_18550; ({ const Value t27662[] = {Value(3.0), Value(6.0)}; invoke(t27661, NM(126), SITE(17715), t27662, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18558) ? ({ 0.0; undefined; }) : ({ const Value t27663 = S44_18550; ({ const Value t27664[] = {({ 0.0; undefined; }), TX(1667)}; invoke(t27663, NM(1137), SITE(17716), t27664, uint32_t(2)); }); }))})}; invoke(t27657, NM(1140), SITE(17717), t27658, uint32_t(3)); }); });
}
// h4 74816
Value f2009(Value q3_20128, Value H7_20029, Value r4_20090, double I2_20109) { Globals& G = *now_; 
return ({ const Value t32362[] = {get(H7_20029, NM(516), SITE(20897)), add(Value((3200.0 + (num(get(r4_20090, NM(1291), SITE(20898))) * 16.0))), q3_20128), Value(I2_20109)}; call(G.hash_268, undefined, t32362, uint32_t(3)); });
}
Value w2009(const Call& c) { (void)c; const Value H7_20029 = c.fn->held_()[0]; const Value r4_20090 = c.fn->held_()[1]; const double I2_20109 = num(c.fn->held_()[2]); return Value(f2009(c[0], H7_20029, r4_20090, I2_20109)); }
// cutface 79280
Value f2082(Value K2_20697, Value q2_20698, Value o_20699) { Globals& G = *now_; 
const Value t33385 = K2_20697; needObject(t33385); Value c2_20700 = get(t33385, NM(186), SITE(21526)); Value css12_20701 = get(t33385, NM(479), SITE(21527)); Value mixc18_20702 = get(t33385, NM(480), SITE(21528)); Value L5_20703 = get(t33385, NM(207), SITE(21529)); Value PX_20704 = get(t33385, NM(523), SITE(21530)); Value PY_20705 = get(t33385, NM(524), SITE(21531)); Value world_20706 = get(t33385, NM(515), SITE(21532)); Value frost_20707 = get(t33385, NM(512), SITE(21533)); Value white2_20708 = get(t33385, NM(559), SITE(21534)); const Value t33386 = o_20699; needObject(t33386); Value pts3_20709 = get(t33386, NM(562), SITE(21535)); Value z_20710 = get(t33386, NM(522), SITE(21536)); Value m3_20711 = get(t33386, NM(302), SITE(21537)); Value a2_20712 = get(t33386, NM(60), SITE(21538)); Value b_20713 = get(t33386, NM(129), SITE(21539)); Value top3_20714 = get(t33386, NM(13), SITE(21540)); Value col_20715 = get(t33386, NM(178), SITE(21541)); Value ground9_20716 = get(t33386, NM(611), SITE(21542)); Value sno_20717 = get(t33386, NM(1405), SITE(21543)); Value crisp_20718 = get(t33386, NM(1406), SITE(21544)); Value blur3_20719 = get(t33386, NM(1407), SITE(21545)); bool soil_20720 = ({ Value t33388 = ({ const Value t33387[] = {get(get(world_20706, NM(104), SITE(21546)), NM(80), SITE(21547)), get(q2_20698, NM(83), SITE(21548))}; call(G.soilOf2_2542, undefined, t33387, uint32_t(2)); }); !equal(t33388, ({ 0.0; undefined; })); }); Value sd_20721 = get(world_20706, NM(516), SITE(21549)); Value dip2_20723 = (soil_20720 ? Value(0.0) : get(q2_20698, NM(1073), SITE(21550))); double mid6_20724 = (num(({ Value t33389 = get(q2_20698, NM(60), SITE(21551)); add(t33389, get(q2_20698, NM(129), SITE(21552))); })) / 2.0); double day17_20725 = (0.3 + (0.7 * num(get(L5_20703, NM(502), SITE(21553))))); double high4_20726 = ((num(get(q2_20698, NM(227), SITE(21554))) * 1.35) + 0.4);
double yt_20727 = 1000000000.0; double yb_20728 = (-1000000000.0);
for (Walk t33390(pts3_20709); t33390.next();) { Value p_20738 = t33390.now();
{
(void)(yt_20727 = ({ double t33392 = yt_20727; Jmin(t33392, ({ Value t33391 = element(p_20738, 1.0); (num(t33391) - num(element(p_20738, 2.0))); })); }));
(void)(yb_20728 = ({ double t33393 = yb_20728; Jmax(t33393, num(element(p_20738, 1.0))); }));
}
}
Value x02_20729 = element(element(pts3_20709, 0.0), 0.0); Value x12_20730 = element(({ const Value t33394 = pts3_20709; ({ const Value t33395[] = {Value((-1.0))}; invoke(t33394, NM(81), SITE(21555), t33395, uint32_t(1)); }); }), 0.0);
{
Value g_20739 = ({ const Value t33396 = c2_20700; ({ const Value t33397[] = {Value(0.0), Value(yt_20727), Value(0.0), Value(yb_20728)}; invoke(t33396, NM(301), SITE(21556), t33397, uint32_t(4)); }); });
(void)({ const Value t33398 = g_20739; ({ const Value t33399[] = {Value(0.0), ({ const Value t33400[] = {({ const Value t33401[] = {col_20715, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20702, undefined, t33401, uint32_t(3)); }), Value((0.55 * day17_20725))}; call(css12_20701, undefined, t33400, uint32_t(2)); })}; invoke(t33398, NM(45), SITE(21557), t33399, uint32_t(2)); }); });
(void)({ const Value t33402 = g_20739; ({ const Value t33403[] = {Value(0.45), ({ const Value t33404[] = {col_20715, Value(0.0)}; call(css12_20701, undefined, t33404, uint32_t(2)); })}; invoke(t33402, NM(45), SITE(21558), t33403, uint32_t(2)); }); });
(void)({ const Value t33405 = g_20739; ({ const Value t33406[] = {Value(1.0), ({ const Value t33407[] = {({ const Value t33408[] = {col_20715, G.BLACK7_2540, Value(0.55)}; call(mixc18_20702, undefined, t33408, uint32_t(3)); }), Value(0.62)}; call(css12_20701, undefined, t33407, uint32_t(2)); })}; invoke(t33405, NM(45), SITE(21559), t33406, uint32_t(2)); }); });
(void)({ const Value t33409 = g_20739; set(c2_20700, NM(27), t33409, SITE(21560)); t33409; });
(void)({ const Value t33410 = c2_20700; ({ const Value t33411[] = {x02_20729, Value((yt_20727 - 1.0)), Value((num(x12_20730) - num(x02_20729))), Value((({ double t33412 = yb_20728; (t33412 - yt_20727); }) + 4.0))}; invoke(t33410, NM(46), SITE(21561), t33411, uint32_t(4)); }); });
}

if (soil_20720) {
{
double v_20746 = (1.1 + (2.2 * num(({ const Value t33413[] = {get(q2_20698, NM(532), SITE(21562)), Value(31.0)}; call(G.hash_268, undefined, t33413, uint32_t(2)); }))));
(void)({ Value t33416 = Value(function(w2086, "", 1, {Value(v_20746), sd_20721, m3_20711}, 2)); Value t33417 = Value(function(w2087, "", 1, {sd_20721}, 2)); f2084(t33416, t33417, ({ const Value t33414[] = {({ const Value t33415[] = {col_20715, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20702, undefined, t33415, uint32_t(3)); }), Value((0.3 * day17_20725))}; call(css12_20701, undefined, t33414, uint32_t(2)); }), c2_20700, pts3_20709, m3_20711); });
if (less(({ const Value t33418[] = {get(q2_20698, NM(532), SITE(21563)), Value(32.0)}; call(G.hash_268, undefined, t33418, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33421 = Value(function(w2088, "", 1, {Value(v_20746), sd_20721, m3_20711}, 2)); Value t33422 = Value(function(w2089, "", 1, {sd_20721}, 2)); f2084(t33421, t33422, ({ const Value t33419[] = {({ const Value t33420[] = {col_20715, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20702, undefined, t33420, uint32_t(3)); }), Value((0.3 * day17_20725))}; call(css12_20701, undefined, t33419, uint32_t(2)); }), c2_20700, pts3_20709, m3_20711); });
}
}
} else {
{ Box* e_20751 = box(Value((-9.0)));
for (bool t33423 = false;; t33423 = true) { if (t33423) { e_20751 = box(e_20751->v); (e_20751->v = Value((num(e_20751->v) + 1.0)));
 } if (!less(e_20751->v, Value(14.0), 0)) break;
{
double base11_20752 = ({ double t33425 = (num(e_20751->v) * 1.35); (t33425 + (0.7 * num(({ const Value t33424[] = {get(q2_20698, NM(532), SITE(21564)), e_20751->v}; call(G.hash_268, undefined, t33424, uint32_t(2)); })))); }); Value t_20753 = ({ const Value t33426[] = {get(q2_20698, NM(532), SITE(21565)), e_20751->v, Value(2.0)}; call(G.hash_268, undefined, t33426, uint32_t(3)); });
(void)({ Value t33430 = Value(function(w2090, "", 1, {Value(base11_20752), Value(mid6_20724), dip2_20723, sd_20721, Value(reinterpret_cast<uint64_t>(e_20751), 0), m3_20711}, 2)); Value t33431 = Value(function(w2091, "", 1, {t_20753, sd_20721, Value(reinterpret_cast<uint64_t>(e_20751), 0)}, 2)); f2084(t33430, t33431, ({ const Value t33427[] = {(less(t_20753, Value(0.5), 0) ? ({ const Value t33428[] = {col_20715, G.BLACK7_2540, Value(0.4)}; call(mixc18_20702, undefined, t33428, uint32_t(3)); }) : ({ const Value t33429[] = {col_20715, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20702, undefined, t33429, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20753) - 0.5))) * 2.0)) * day17_20725))}; call(css12_20701, undefined, t33427, uint32_t(2)); }), c2_20700, pts3_20709, m3_20711); });
}
} }
}
double side8_20732 = ({ Value t33436 = ({ const Value t33432[] = {({ const Value t33433 = get(L5_20703, NM(271), SITE(21566)); truthy(t33433) ? t33433 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33432, uint32_t(3)); }); (num(t33436) * num(({ const Value t33434[] = {add(({ const Value t33435 = get(L5_20703, NM(513), SITE(21567)); truthy(t33435) ? t33435 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33434, uint32_t(1)); }))); }); double see3_20733 = ((0.4 + (0.6 * num(crisp_20718))) * day17_20725); Value tones_20734 = listed({Value(array()), Value(array())});
if (!soil_20720) {
{
double G23_20762 = 3.4; Value joints_20763 = Value(array());
{ double e_20766 = (-9.0);
for (; (e_20766 < 14.0); (e_20766 = (e_20766 + 1.0))) {
{ double i_20767 = (std::floor((num(a2_20712) / G23_20762)) - 1.0);
for (; ({ double t33439 = i_20767; (t33439 <= (num(b_20713) / G23_20762)); }); (i_20767 = (i_20767 + 1.0))) {
{
Value R6_20768 = ({ const Value t33440[] = {get(q2_20698, NM(532), SITE(21568)), Value(e_20766), Value(i_20767)}; call(G.hash_268, undefined, t33440, uint32_t(3)); });
if (less(R6_20768, Value(0.3), 1)) {
{
if (less(R6_20768, Value(0.62), 0)) {
(void)({ const Value t33441 = joints_20763; ({ const Value t33442[] = {listed({Value((({ double t33444 = i_20767; (t33444 + (0.5 * num(({ const Value t33443[] = {add(sd_20721, Value(e_20766)), Value(1090.0), Value(i_20767)}; call(G.hash_268, undefined, t33443, uint32_t(3)); })))); }) * G23_20762)), Value(e_20766), Value(((num(({ const Value t33445[] = {add(sd_20721, Value(e_20766)), Value(1092.0), Value(i_20767)}; call(G.hash_268, undefined, t33445, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33441, NM(2), SITE(21569), t33442, uint32_t(1)); }); });
}
continue;
}
}
double X_20769 = (({ double t33447 = i_20767; (t33447 + (0.5 * num(({ const Value t33446[] = {add(sd_20721, Value(e_20766)), Value(1090.0), Value(i_20767)}; call(G.hash_268, undefined, t33446, uint32_t(3)); })))); }) * G23_20762); double W9_20770 = (G23_20762 * (0.45 + (0.8 * num(({ const Value t33448[] = {add(sd_20721, Value(e_20766)), Value(1091.0), Value(i_20767)}; call(G.hash_268, undefined, t33448, uint32_t(3)); }))))); double lo_20771 = f2095(Value(e_20766), Value(X_20769), q2_20698, mid6_20724, dip2_20723, sd_20721); double hi_20772 = f2095(Value((e_20766 + 1.0)), Value(X_20769), q2_20698, mid6_20724, dip2_20723, sd_20721); double lean6_20773 = ((num(({ const Value t33449[] = {add(sd_20721, Value(e_20766)), Value(1092.0), Value(i_20767)}; call(G.hash_268, undefined, t33449, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20772 < 0.0) || (lo_20771 > high4_20726)) || ((hi_20772 - lo_20771) < 0.4))) {
continue;
}
double mid__20774 = (X_20769 + (W9_20770 * (0.35 + (0.3 * num(({ const Value t33450[] = {add(sd_20721, Value(e_20766)), Value(1093.0), Value(i_20767)}; call(G.hash_268, undefined, t33450, uint32_t(3)); }))))));
(void)({ const Value t33451 = element(tones_20734, (less(R6_20768, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33452[] = {listed({f2092(Value(X_20769), Value(lo_20771), PX_20704, z_20710, m3_20711, PY_20705, world_20706), f2092(Value(mid__20774), Value(f2095(Value(e_20766), Value(mid__20774), q2_20698, mid6_20724, dip2_20723, sd_20721)), PX_20704, z_20710, m3_20711, PY_20705, world_20706), f2092(Value((X_20769 + W9_20770)), Value(f2095(Value(e_20766), Value((X_20769 + W9_20770)), q2_20698, mid6_20724, dip2_20723, sd_20721)), PX_20704, z_20710, m3_20711, PY_20705, world_20706), f2092(Value(((X_20769 + W9_20770) + lean6_20773)), Value(f2095(Value((e_20766 + 1.0)), Value(((X_20769 + W9_20770) + lean6_20773)), q2_20698, mid6_20724, dip2_20723, sd_20721)), PX_20704, z_20710, m3_20711, PY_20705, world_20706), f2092(Value((X_20769 + lean6_20773)), Value(f2095(Value((e_20766 + 1.0)), Value((X_20769 + lean6_20773)), q2_20698, mid6_20724, dip2_20723, sd_20721)), PX_20704, z_20710, m3_20711, PY_20705, world_20706)})}; invoke(t33451, NM(2), SITE(21570), t33452, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20775 = box(Value((-9.0)));
for (bool t33453 = false;; t33453 = true) { if (t33453) { e_20775 = box(e_20775->v); (e_20775->v = Value((num(e_20775->v) + 1.0)));
 } if (!less(e_20775->v, Value(14.0), 0)) break;
if (less(({ const Value t33454[] = {get(q2_20698, NM(532), SITE(21571)), e_20775->v, Value(5.0)}; call(G.hash_268, undefined, t33454, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33455 = c2_20700; invoke(t33455, NM(119), SITE(21572), nullptr, uint32_t(0)); });
(void)({ const Value t33456 = pts3_20709; ({ const Value t33457[] = {Value(function(w2097, "", 2, {c2_20700, Value(reinterpret_cast<uint64_t>(e_20775), 0), m3_20711, q2_20698, Value(mid6_20724), dip2_20723, sd_20721}, 2))}; invoke(t33456, NM(21), SITE(21573), t33457, uint32_t(1)); }); });
{ Value i_20780 = lengthOf(pts3_20709, SITE(21574));
for (; truthy(({ const double t33459 = num(i_20780); i_20780 = Value((t33459 - 1.0)); t33459; })); ) {
(void)({ const Value t33460 = c2_20700; ({ const Value t33461[] = {element(element(pts3_20709, i_20780), 0.0), Value(({ Value t33464 = element(element(pts3_20709, i_20780), 1.0); (num(t33464) - (({ double t33463 = ({ Value t33462 = e_20775->v; f2095(t33462, element(element(pts3_20709, i_20780), 3.0), q2_20698, mid6_20724, dip2_20723, sd_20721); }); (t33463 - f2096(element(element(pts3_20709, i_20780), 3.0), sd_20721, e_20775)); }) * num(m3_20711))); }))}; invoke(t33460, NM(276), SITE(21575), t33461, uint32_t(2)); }); });
} }
(void)({ const Value t33465 = c2_20700; invoke(t33465, NM(277), SITE(21576), nullptr, uint32_t(0)); });
(void)({ const Value t33468 = ({ const Value t33466[] = {({ const Value t33467[] = {col_20715, G.BLACK7_2540, Value(0.6)}; call(mixc18_20702, undefined, t33467, uint32_t(3)); }), Value((0.55 * see3_20733))}; call(css12_20701, undefined, t33466, uint32_t(2)); }); set(c2_20700, NM(27), t33468, SITE(21577)); t33468; });
(void)({ const Value t33469 = c2_20700; invoke(t33469, NM(204), SITE(21578), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33470 = c2_20700; invoke(t33470, NM(119), SITE(21579), nullptr, uint32_t(0)); });
for (Walk t33471(joints_20763); t33471.next();) { const Value t33472 = listOf(t33471.now()); Value X_20781 = element(t33472, 0.0); Value e_20782 = element(t33472, 1.0); Value lean6_20783 = element(t33472, 2.0);
{
double v_20784 = f2095(e_20782, X_20781, q2_20698, mid6_20724, dip2_20723, sd_20721); double v2_20785 = ({ Value t33473 = add(e_20782, Value(1.0)); f2095(t33473, add(X_20781, lean6_20783), q2_20698, mid6_20724, dip2_20723, sd_20721); });
if (((v2_20785 < 0.0) || (v_20784 > high4_20726))) {
continue;
}
Value p_20786 = f2092(X_20781, Value(v_20784), PX_20704, z_20710, m3_20711, PY_20705, world_20706); Value q__20787 = f2092(add(add(X_20781, Value((num(lean6_20783) * 0.3))), Value(0.12)), Value(((v_20784 + v2_20785) / 2.0)), PX_20704, z_20710, m3_20711, PY_20705, world_20706); Value n3_20788 = f2092(add(X_20781, lean6_20783), Value(v2_20785), PX_20704, z_20710, m3_20711, PY_20705, world_20706);
(void)({ const Value t33474 = c2_20700; ({ const Value t33475[] = {element(p_20786, 0.0), element(p_20786, 1.0)}; invoke(t33474, NM(326), SITE(21580), t33475, uint32_t(2)); }); });
(void)({ const Value t33476 = c2_20700; ({ const Value t33477[] = {element(q__20787, 0.0), element(q__20787, 1.0)}; invoke(t33476, NM(276), SITE(21581), t33477, uint32_t(2)); }); });
(void)({ const Value t33478 = c2_20700; ({ const Value t33479[] = {element(n3_20788, 0.0), element(n3_20788, 1.0)}; invoke(t33478, NM(276), SITE(21582), t33479, uint32_t(2)); }); });
}
}
(void)({ const Value t33482 = ({ const Value t33480[] = {({ const Value t33481[] = {col_20715, G.BLACK7_2540, Value(0.5)}; call(mixc18_20702, undefined, t33481, uint32_t(3)); }), Value((0.5 * see3_20733))}; call(css12_20701, undefined, t33480, uint32_t(2)); }); set(c2_20700, NM(289), t33482, SITE(21583)); t33482; });
(void)({ const double t33483 = Jmax(0.6, (0.05 * num(m3_20711))); set(c2_20700, NM(290), Value(t33483), SITE(21584)); t33483; });
(void)({ const Value t33484 = c2_20700; invoke(t33484, NM(291), SITE(21585), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33485 = c2_20700; invoke(t33485, NM(119), SITE(21586), nullptr, uint32_t(0)); });
double G23_20789 = 4.4;
{ double i_20790 = (std::floor((num(a2_20712) / G23_20789)) - 1.0);
for (; ({ double t33487 = i_20790; (t33487 <= ((num(b_20713) / G23_20789) + 1.0)); }); (i_20790 = (i_20790 + 1.0))) {
{
if (less(({ const Value t33488[] = {get(q2_20698, NM(532), SITE(21587)), Value(i_20790), Value(7.0)}; call(G.hash_268, undefined, t33488, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20791 = (({ double t33490 = i_20790; (t33490 + (0.7 * num(({ const Value t33489[] = {sd_20721, Value(1095.0), Value(i_20790)}; call(G.hash_268, undefined, t33489, uint32_t(3)); })))); }) * G23_20789); Value t_20792 = ({ const Value t33491[] = {Value(X_20791)}; call(top3_20714, undefined, t33491, uint32_t(1)); }); Value h4_20793 = ({ const Value t33492[] = {sd_20721, Value(1096.0), Value(i_20790)}; call(G.hash_268, undefined, t33492, uint32_t(3)); }); double H7_20794 = (num(t_20792) * (0.4 + (0.42 * num(({ const Value t33493[] = {sd_20721, Value(1097.0), Value(i_20790)}; call(G.hash_268, undefined, t33493, uint32_t(3)); }))))); double sw_20795 = (num(({ const Value t33494[] = {sd_20721, Value(1098.0), Value(i_20790)}; call(G.hash_268, undefined, t33494, uint32_t(3)); })) - 0.5); double w_20796 = (0.05 + (0.09 * num(h4_20793)));
if (less(t_20792, Value(2.0), 0)) {
continue;
}
Value P15_20797 = ({ const Value t33495 = listed({listed({Value((sw_20795 * 0.9)), Value(H7_20794)}), listed({Value(((sw_20795 * 0.5) + 0.16)), Value((H7_20794 * 0.74))}), listed({Value(((sw_20795 * 0.5) - 0.1)), Value((H7_20794 * 0.5))}), listed({Value(((sw_20795 * 0.1) + 0.12)), Value((H7_20794 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33496[] = {Value(function(w2098, "", 1, {Value(X_20791)}, 2))}; invoke(t33495, NM(16), SITE(21588), t33496, uint32_t(1)); }); });
(void)({ const Value t33497 = P15_20797; ({ const Value t33498[] = {Value(function(w2099, "", 2, {Value(w_20796), c2_20700, PX_20704, z_20710, m3_20711, PY_20705, world_20706}, 2))}; invoke(t33497, NM(21), SITE(21589), t33498, uint32_t(1)); }); });
{ double e_20804 = 4.0;
for (; (e_20804 >= 0.0); (e_20804 = (e_20804 - 1.0))) {
{
Value g_20805 = ({ Value t33501 = ({ Value t33500 = element(element(P15_20797, e_20804), 0.0); add(t33500, Value(((w_20796 * e_20804) / 4.0))); }); f2092(t33501, element(element(P15_20797, e_20804), 1.0), PX_20704, z_20710, m3_20711, PY_20705, world_20706); });
(void)({ const Value t33502 = c2_20700; ({ const Value t33503[] = {element(g_20805, 0.0), element(g_20805, 1.0)}; invoke(t33502, NM(276), SITE(21590), t33503, uint32_t(2)); }); });
}
} }
if (less(h4_20793, Value(0.45), 1)) {
{
Value u_20806 = ({ Value t33504 = element(element(P15_20797, 2.0), 0.0); f2092(t33504, element(element(P15_20797, 2.0), 1.0), PX_20704, z_20710, m3_20711, PY_20705, world_20706); }); Value v_20807 = f2092(Value((X_20791 + (((sw_20795 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20793)))))), Value((H7_20794 * 0.8)), PX_20704, z_20710, m3_20711, PY_20705, world_20706); Value k_20808 = ({ Value t33505 = add(element(element(P15_20797, 2.0), 0.0), Value(0.1)); f2092(t33505, Value((num(element(element(P15_20797, 2.0), 1.0)) - 0.3)), PX_20704, z_20710, m3_20711, PY_20705, world_20706); });
(void)({ const Value t33506 = c2_20700; ({ const Value t33507[] = {element(u_20806, 0.0), element(u_20806, 1.0)}; invoke(t33506, NM(326), SITE(21591), t33507, uint32_t(2)); }); });
(void)({ const Value t33508 = c2_20700; ({ const Value t33509[] = {element(v_20807, 0.0), element(v_20807, 1.0)}; invoke(t33508, NM(276), SITE(21592), t33509, uint32_t(2)); }); });
(void)({ const Value t33510 = c2_20700; ({ const Value t33511[] = {element(k_20808, 0.0), element(k_20808, 1.0)}; invoke(t33510, NM(276), SITE(21593), t33511, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33514 = ({ const Value t33512[] = {({ const Value t33513[] = {col_20715, G.BLACK7_2540, Value(0.45)}; call(mixc18_20702, undefined, t33513, uint32_t(3)); }), Value((0.38 * see3_20733))}; call(css12_20701, undefined, t33512, uint32_t(2)); }); set(c2_20700, NM(27), t33514, SITE(21594)); t33514; });
(void)({ const Value t33515 = c2_20700; invoke(t33515, NM(204), SITE(21595), nullptr, uint32_t(0)); });
for (Walk t33516(listed({Value(0.0), Value(1.0)})); t33516.next();) { Value o2_20809 = t33516.now();
{
(void)({ const Value t33517 = c2_20700; invoke(t33517, NM(119), SITE(21596), nullptr, uint32_t(0)); });
double G24_20810 = 7.5;
{ double i_20811 = (std::floor((num(a2_20712) / G24_20810)) - 1.0);
for (; ({ double t33519 = i_20811; (t33519 <= ((num(b_20713) / G24_20810) + 1.0)); }); (i_20811 = (i_20811 + 1.0))) {
{
if (less(({ const Value t33520[] = {get(q2_20698, NM(532), SITE(21597)), Value(i_20811), Value(8.0)}; call(G.hash_268, undefined, t33520, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20812 = (({ double t33522 = i_20811; (t33522 + (0.6 * num(({ const Value t33521[] = {sd_20721, Value(1099.0), Value(i_20811)}; call(G.hash_268, undefined, t33521, uint32_t(3)); })))); }) * G24_20810); Value t_20813 = ({ const Value t33523[] = {Value(X_20812)}; call(top3_20714, undefined, t33523, uint32_t(1)); }); double W9_20814 = (1.6 + (2.4 * num(({ const Value t33524[] = {sd_20721, Value(1100.0), Value(i_20811)}; call(G.hash_268, undefined, t33524, uint32_t(3)); })))); double H7_20815 = ({ double t33526 = (num(t_20813) * 0.5); Jmin(t33526, (W9_20814 * (0.24 + (0.16 * num(({ const Value t33525[] = {sd_20721, Value(1101.0), Value(i_20811)}; call(G.hash_268, undefined, t33525, uint32_t(3)); })))))); }); Value l_20816 = f2092(Value((X_20812 - W9_20814)), Value((-0.1)), PX_20704, z_20710, m3_20711, PY_20705, world_20706); Value r__20817 = f2092(Value((X_20812 + W9_20814)), Value((-0.1)), PX_20704, z_20710, m3_20711, PY_20705, world_20706); Value h4_20818 = f2092(Value(X_20812), Value(H7_20815), PX_20704, z_20710, m3_20711, PY_20705, world_20706); Value f__20819 = f2092(Value((X_20812 + (0.25 * W9_20814))), Value((-0.1)), PX_20704, z_20710, m3_20711, PY_20705, world_20706);
if (less(t_20813, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33527 = c2_20700; ({ const Value t33528[] = {element(h4_20818, 0.0), element(h4_20818, 1.0)}; invoke(t33527, NM(326), SITE(21598), t33528, uint32_t(2)); }); });
if (equal(o2_20809, Value(((side8_20732 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33529 = c2_20700; ({ const Value t33530[] = {Value(({ Value t33531 = element(h4_20818, 0.0); (num(t33531) - ((W9_20814 * 0.42) * num(m3_20711))); })), element(h4_20818, 1.0), Value(({ Value t33532 = element(h4_20818, 0.0); (num(t33532) - ((W9_20814 * 0.55) * num(m3_20711))); })), ({ Value t33533 = element(h4_20818, 1.0); add(t33533, Value(((H7_20815 * 0.92) * num(m3_20711)))); }), element(l_20816, 0.0), element(l_20816, 1.0)}; invoke(t33529, NM(338), SITE(21599), t33530, uint32_t(6)); }); });
(void)({ const Value t33534 = c2_20700; ({ const Value t33535[] = {element(f__20819, 0.0), element(f__20819, 1.0)}; invoke(t33534, NM(276), SITE(21600), t33535, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33536 = c2_20700; ({ const Value t33537[] = {({ Value t33538 = element(h4_20818, 0.0); add(t33538, Value(((W9_20814 * 0.42) * num(m3_20711)))); }), element(h4_20818, 1.0), ({ Value t33539 = element(h4_20818, 0.0); add(t33539, Value(((W9_20814 * 0.55) * num(m3_20711)))); }), ({ Value t33540 = element(h4_20818, 1.0); add(t33540, Value(((H7_20815 * 0.92) * num(m3_20711)))); }), element(r__20817, 0.0), element(r__20817, 1.0)}; invoke(t33536, NM(338), SITE(21601), t33537, uint32_t(6)); }); });
(void)({ const Value t33541 = c2_20700; ({ const Value t33542[] = {element(f__20819, 0.0), element(f__20819, 1.0)}; invoke(t33541, NM(276), SITE(21602), t33542, uint32_t(2)); }); });
}
}
(void)({ const Value t33543 = c2_20700; invoke(t33543, NM(277), SITE(21603), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33547 = ({ const Value t33544[] = {(truthy(o2_20809) ? ({ const Value t33545[] = {col_20715, G.BLACK7_2540, Value(0.16)}; call(mixc18_20702, undefined, t33545, uint32_t(3)); }) : ({ const Value t33546[] = {col_20715, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20725))}; call(mixc18_20702, undefined, t33546, uint32_t(3)); })), Value(0.92)}; call(css12_20701, undefined, t33544, uint32_t(2)); }); set(c2_20700, NM(27), t33547, SITE(21604)); t33547; });
(void)({ const Value t33548 = c2_20700; invoke(t33548, NM(204), SITE(21605), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33549 = tones_20734; ({ const Value t33550[] = {Value(function(w2100, "", 2, {Value(side8_20732), Value(see3_20733), c2_20700, css12_20701, mixc18_20702, col_20715}, 2))}; invoke(t33549, NM(21), SITE(21606), t33550, uint32_t(1)); }); });
if (less(crisp_20718, Value(0.04), 1)) {
{
Value deep4_20825 = ({ const Value t33551[] = {col_20715, G.BLACK7_2540, Value(0.52)}; call(mixc18_20702, undefined, t33551, uint32_t(3)); }); Value up6_20826 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20720) {
for (Walk t33552(listed({Value(0.0), Value(1.0)})); t33552.next();) { Value lit8_20838 = t33552.now();
{
(void)({ const Value t33553 = c2_20700; invoke(t33553, NM(119), SITE(21607), nullptr, uint32_t(0)); });
(void)f2102(3.1, 1020.0, 0.34, Value(function(w2103, "", 3, {sd_20721, m3_20711, lit8_20838, dip2_20723, c2_20700, PX_20704, z_20710, PY_20705, world_20706}, 2)), a2_20712, b_20713, sd_20721, top3_20714, q2_20698);
(void)({ const Value t33556 = ({ const Value t33554[] = {(truthy(lit8_20838) ? ({ const Value t33555[] = {col_20715, up6_20826, Value((0.4 * day17_20725))}; call(mixc18_20702, undefined, t33555, uint32_t(3)); }) : deep4_20825), Value(((truthy(lit8_20838) ? 0.35 : 0.62) * num(crisp_20718)))}; call(css12_20701, undefined, t33554, uint32_t(2)); }); set(c2_20700, NM(27), t33556, SITE(21608)); t33556; });
(void)({ const Value t33557 = c2_20700; invoke(t33557, NM(204), SITE(21609), nullptr, uint32_t(0)); });
}
}
}
if (soil_20720) {
{
Value S44_20849 = Value(array()); double line10_20850 = (1.1 + (2.2 * num(({ const Value t33558[] = {get(q2_20698, NM(532), SITE(21610)), Value(31.0)}; call(G.hash_268, undefined, t33558, uint32_t(2)); }))));
(void)f2102(0.62, 1030.0, 0.5, Value(function(w2104, "", 3, {sd_20721, Value(line10_20850), S44_20849}, 2)), a2_20712, b_20713, sd_20721, top3_20714, q2_20698);
(void)f2102(1.25, 1040.0, 0.55, Value(function(w2105, "", 3, {sd_20721, S44_20849}, 2)), a2_20712, b_20713, sd_20721, top3_20714, q2_20698);
Value tint4_20852 = listed({({ const Value t33559[] = {({ const Value t33560[] = {({ const Value t33561 = L5_20703; ({ const Value t33562[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33561, NM(193), SITE(21611), t33562, uint32_t(1)); }); }), Value(0.2)}; call(frost_20707, undefined, t33560, uint32_t(2)); }), col_20715, Value(0.35)}; call(mixc18_20702, undefined, t33559, uint32_t(3)); }), ({ const Value t33563[] = {({ const Value t33564[] = {({ const Value t33565 = L5_20703; ({ const Value t33566[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33565, NM(193), SITE(21612), t33566, uint32_t(1)); }); }), Value(0.2)}; call(frost_20707, undefined, t33564, uint32_t(2)); }), col_20715, Value(0.35)}; call(mixc18_20702, undefined, t33563, uint32_t(3)); })});
(void)({ const Value t33567 = c2_20700; invoke(t33567, NM(119), SITE(21613), nullptr, uint32_t(0)); });
for (Walk t33568(S44_20849); t33568.next();) { Value s2_20879 = t33568.now();
(void)f2106(s2_20879, 0.0, (num(element(s2_20879, 2.0)) * 0.28), 1.18, m3_20711, c2_20700, PX_20704, z_20710, PY_20705, world_20706);
}
(void)({ const Value t33570 = ({ const Value t33569[] = {deep4_20825, Value((0.55 * num(crisp_20718)))}; call(css12_20701, undefined, t33569, uint32_t(2)); }); set(c2_20700, NM(27), t33570, SITE(21614)); t33570; });
(void)({ const Value t33571 = c2_20700; invoke(t33571, NM(204), SITE(21615), nullptr, uint32_t(0)); });
for (Walk t33572(listed({Value(0.0), Value(1.0)})); t33572.next();) { Value e_20880 = t33572.now();
{
(void)({ const Value t33573 = c2_20700; invoke(t33573, NM(119), SITE(21616), nullptr, uint32_t(0)); });
for (Walk t33574(S44_20849); t33574.next();) { Value s2_20881 = t33574.now();
if (equal(Value(double(i32(num(element(s2_20881, 3.0))) & i32(1.0))), e_20880)) {
(void)f2106(s2_20881, 0.0, 0.0, 1.0, m3_20711, c2_20700, PX_20704, z_20710, PY_20705, world_20706);
}
}
(void)({ const Value t33576 = ({ const Value t33575[] = {element(tint4_20852, e_20880), crisp_20718}; call(css12_20701, undefined, t33575, uint32_t(2)); }); set(c2_20700, NM(27), t33576, SITE(21617)); t33576; });
(void)({ const Value t33577 = c2_20700; invoke(t33577, NM(204), SITE(21618), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33578 = c2_20700; invoke(t33578, NM(119), SITE(21619), nullptr, uint32_t(0)); });
for (Walk t33579(S44_20849); t33579.next();) { Value s2_20882 = t33579.now();
(void)({ double t33580 = ((-0.12) * num(element(s2_20882, 2.0))); f2106(s2_20882, t33580, ((-0.26) * num(element(s2_20882, 2.0))), 0.6, m3_20711, c2_20700, PX_20704, z_20710, PY_20705, world_20706); });
}
(void)({ const Value t33583 = ({ const Value t33581[] = {({ const Value t33582[] = {element(tint4_20852, 0.0), up6_20826, Value((0.5 * day17_20725))}; call(mixc18_20702, undefined, t33582, uint32_t(3)); }), Value((0.5 * num(crisp_20718)))}; call(css12_20701, undefined, t33581, uint32_t(2)); }); set(c2_20700, NM(27), t33583, SITE(21620)); t33583; });
(void)({ const Value t33584 = c2_20700; invoke(t33584, NM(204), SITE(21621), nullptr, uint32_t(0)); });
}
}
if (soil_20720) {
{
for (Walk t33585(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33585.next();) { const Value t33586 = listOf(t33585.now()); Value d_20883 = element(t33586, 0.0); Value al_20884 = element(t33586, 1.0);
{
(void)({ const Value t33587 = c2_20700; invoke(t33587, NM(119), SITE(21622), nullptr, uint32_t(0)); });
(void)({ const Value t33588 = pts3_20709; ({ const Value t33589[] = {Value(function(w2107, "", 2, {c2_20700}, 2))}; invoke(t33588, NM(21), SITE(21623), t33589, uint32_t(1)); }); });
{ Value i_20887 = lengthOf(pts3_20709, SITE(21624));
for (; truthy(({ const double t33591 = num(i_20887); i_20887 = Value((t33591 - 1.0)); t33591; })); ) {
{
Value p_20888 = element(pts3_20709, i_20887); Value X_20889 = element(p_20888, 3.0);
(void)({ const Value t33592 = c2_20700; ({ const Value t33593[] = {element(p_20888, 0.0), Value(({ double t33599 = ({ Value t33594 = element(p_20888, 1.0); (num(t33594) - num(element(p_20888, 2.0))); }); (t33599 + ({ Value t33598 = element(p_20888, 2.0); Jmin(num(t33598), ((num(d_20883) * ({ double t33597 = (0.62 + (0.22 * num(({ const Value t33595[] = {sd_20721, Value(987.0), Value((num(X_20889) / 2.6))}; call(G.noise_269, undefined, t33595, uint32_t(3)); })))); (t33597 + (0.16 * num(({ const Value t33596[] = {sd_20721, Value(988.0), Value((num(X_20889) / 0.9))}; call(G.noise_269, undefined, t33596, uint32_t(3)); })))); })) * num(m3_20711))); })); }))}; invoke(t33592, NM(276), SITE(21625), t33593, uint32_t(2)); }); });
}
} }
(void)({ const Value t33600 = c2_20700; invoke(t33600, NM(277), SITE(21626), nullptr, uint32_t(0)); });
(void)({ const Value t33603 = ({ const Value t33601[] = {({ const Value t33602[] = {col_20715, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20702, undefined, t33602, uint32_t(3)); }), al_20884}; call(css12_20701, undefined, t33601, uint32_t(2)); }); set(c2_20700, NM(27), t33603, SITE(21627)); t33603; });
(void)({ const Value t33604 = c2_20700; invoke(t33604, NM(204), SITE(21628), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20708, Value(0.4), 2) && less(m3_20711, Value(6.0), 1))) {
{
(void)({ const Value t33605 = c2_20700; invoke(t33605, NM(119), SITE(21629), nullptr, uint32_t(0)); });
(void)f2102(0.8, 1050.0, 0.5, Value(function(w2108, "", 3, {sd_20721, c2_20700, m3_20711, PX_20704, z_20710, PY_20705, world_20706}, 2)), a2_20712, b_20713, sd_20721, top3_20714, q2_20698);
(void)({ const Value t33608 = ({ const Value t33606[] = {({ const Value t33607[] = {col_20715, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20702, undefined, t33607, uint32_t(3)); }), Value((0.6 * num(crisp_20718)))}; call(css12_20701, undefined, t33606, uint32_t(2)); }); set(c2_20700, NM(289), t33608, SITE(21630)); t33608; });
(void)({ const double t33609 = Jmax(0.7, (0.045 * num(m3_20711))); set(c2_20700, NM(290), Value(t33609), SITE(21631)); t33609; });
(void)({ const Value t33610 = c2_20700; invoke(t33610, NM(291), SITE(21632), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33611 = c2_20700; invoke(t33611, NM(119), SITE(21633), nullptr, uint32_t(0)); });
(void)f2102(2.3, 1060.0, 0.42, Value(function(w2109, "", 3, {sd_20721, c2_20700, m3_20711, PX_20704, z_20710, PY_20705, world_20706}, 2)), a2_20712, b_20713, sd_20721, top3_20714, q2_20698);
(void)({ const Value t33614 = ({ const Value t33612[] = {({ const Value t33613[] = {ground9_20716, G.BLACK7_2540, Value(0.12)}; call(mixc18_20702, undefined, t33613, uint32_t(3)); }), Value((0.9 * num(crisp_20718)))}; call(css12_20701, undefined, t33612, uint32_t(2)); }); set(c2_20700, NM(27), t33614, SITE(21634)); t33614; });
(void)({ const Value t33615 = c2_20700; invoke(t33615, NM(204), SITE(21635), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20708, Value(0.4), 1)) {
{
(void)({ const Value t33616 = c2_20700; invoke(t33616, NM(119), SITE(21636), nullptr, uint32_t(0)); });
{ double e_20905 = (-9.0);
for (; (e_20905 < 14.0); (e_20905 = (e_20905 + 1.0))) {
{
double base11_20906 = (soil_20720 ? (0.6 + ((e_20905 + 9.0) * 1.5)) : ({ double t33619 = (e_20905 * 1.35); (t33619 + (0.7 * num(({ const Value t33618[] = {get(q2_20698, NM(532), SITE(21637)), Value(e_20905)}; call(G.hash_268, undefined, t33618, uint32_t(2)); })))); })); double th2_20907 = ((0.12 + (0.26 * num(({ const Value t33620[] = {get(q2_20698, NM(532), SITE(21638)), Value(e_20905), Value(3.0)}; call(G.hash_268, undefined, t33620, uint32_t(3)); })))) * num(white2_20708));
if ((soil_20720 && (base11_20906 > high4_20726))) {
break;
}
Value run9_20909 = Value(array()); double was_20910 = 0.0; Value last4_20911 = null;
for (Walk t33621(pts3_20709); t33621.next();) { Value p_20918 = t33621.now();
{
Value X_20919 = element(p_20918, 3.0); double on14_20920 = (num(({ const Value t33622[] = {sd_20721, Value((996.0 + double(i32(e_20905) & i32(3.0)))), Value(({ double t33623 = (num(X_20919) / (soil_20720 ? 2.4 : 5.0)); (t33623 + (e_20905 * 3.0)); }))}; call(G.noise_269, undefined, t33622, uint32_t(3)); })) - (soil_20720 ? 0.42 : (-0.06))); double y_20921 = ({ Value t33628 = element(p_20918, 1.0); (num(t33628) - (({ double t33627 = (base11_20906 + ((num(X_20919) - mid6_20724) * num(dip2_20723))); (t33627 + (soil_20720 ? (1.1 * num(({ const Value t33624[] = {sd_20721, Value((1070.0 + double(i32(e_20905) & i32(7.0)))), Value((num(X_20919) / 4.0))}; call(G.noise_269, undefined, t33624, uint32_t(3)); }))) : (0.5 * num(({ const Value t33625[] = {sd_20721, Value(995.0), Value(({ double t33626 = (num(X_20919) / 14.0); (t33626 + (e_20905 * 0.3)); }))}; call(G.noise_269, undefined, t33625, uint32_t(3)); }))))); }) * num(m3_20711))); });
if (truthy(({ const Value t33629 = last4_20911; !truthy(t33629) ? t33629 : Value(!((on14_20920 > 0.0) == (was_20910 > 0.0))); }))) {
{
double u_20922 = ({ double t33630 = was_20910; (t33630 / (was_20910 - on14_20920)); });
(void)({ const Value t33631 = run9_20909; ({ const Value t33632[] = {listed({({ const Value t33633[] = {element(last4_20911, 0.0), element(p_20918, 0.0), Value(u_20922)}; call(G.mix3_265, undefined, t33633, uint32_t(3)); }), ({ const Value t33634[] = {element(last4_20911, 1.0), Value(y_20921), Value(u_20922)}; call(G.mix3_265, undefined, t33634, uint32_t(3)); }), Value(0.0)})}; invoke(t33631, NM(2), SITE(21639), t33632, uint32_t(1)); }); });
if ((on14_20920 <= 0.0)) {
{
(void)f2110(run9_20909, c2_20700);
(void)(run9_20909 = Value(array()));
}
}
}
}
if ((on14_20920 > 0.0)) {
(void)({ const Value t33635 = run9_20909; ({ const Value t33636[] = {listed({element(p_20918, 0.0), Value(y_20921), Value(({ double t33638 = (th2_20907 * num(m3_20711)); (t33638 * num(({ const Value t33637[] = {Value(on14_20920), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33637, uint32_t(3)); }))); }))})}; invoke(t33635, NM(2), SITE(21640), t33636, uint32_t(1)); }); });
}
(void)(was_20910 = on14_20920);
(void)(last4_20911 = listed({element(p_20918, 0.0), Value(y_20921)}));
}
}
(void)f2110(run9_20909, c2_20700);
}
} }
(void)({ const Value t33640 = ({ const Value t33639[] = {sno_20717, Value(0.85)}; call(css12_20701, undefined, t33639, uint32_t(2)); }); set(c2_20700, NM(27), t33640, SITE(21641)); t33640; });
(void)({ const Value t33641 = c2_20700; invoke(t33641, NM(204), SITE(21642), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33642 = c2_20700; invoke(t33642, NM(119), SITE(21643), nullptr, uint32_t(0)); });
(void)({ const Value t33643 = c2_20700; ({ const Value t33644[] = {x02_20729, Value((yb_20728 + 4.0))}; invoke(t33643, NM(326), SITE(21644), t33644, uint32_t(2)); }); });
for (Walk t33645(pts3_20709); t33645.next();) { Value p_20925 = t33645.now();
(void)({ const Value t33646 = c2_20700; ({ const Value t33647[] = {element(p_20925, 0.0), Value(({ Value t33649 = element(p_20925, 1.0); (num(t33649) - ({ Value t33648 = element(p_20925, 2.0); Jmin(num(t33648), (f2112(element(p_20925, 3.0), sd_20721) * num(m3_20711))); })); }))}; invoke(t33646, NM(276), SITE(21645), t33647, uint32_t(2)); }); });
}
(void)({ const Value t33650 = c2_20700; ({ const Value t33651[] = {x12_20730, Value((yb_20728 + 4.0))}; invoke(t33650, NM(276), SITE(21646), t33651, uint32_t(2)); }); });
(void)({ const Value t33652 = c2_20700; invoke(t33652, NM(277), SITE(21647), nullptr, uint32_t(0)); });
(void)({ const Value t33655 = ({ const Value t33653[] = {(less(white2_20708, Value(0.4), 1) ? sno_20717 : ({ const Value t33654[] = {col_20715, G.BLACK7_2540, Value(0.18)}; call(mixc18_20702, undefined, t33654, uint32_t(3)); })), Value((less(white2_20708, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20701, undefined, t33653, uint32_t(2)); }); set(c2_20700, NM(27), t33655, SITE(21648)); t33655; });
(void)({ const Value t33656 = c2_20700; invoke(t33656, NM(204), SITE(21649), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 79579
Value w2117(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_21003 = c.fn->held_()[0]; const Value PY_20936 = c.fn->held_()[1]; const Value z_20928 = c.fn->held_()[2]; const Value z2_20929 = c.fn->held_()[3]; const Value box11_20943 = c.fn->held_()[4]; const Value right3_20944 = c.fn->held_()[5]; const Value c2_20931 = c.fn->held_()[6];  Value p_21004 = c[0]; Value x_21005 = c[1]; Value y_21006 = c[2]; Value __21007 = c[3]; Value k_21008 = c[4]; 
if ((!equal(get(p_21004, NM(271), SITE(21766)), side8_21003) || less(get(p_21004, NM(580), SITE(21767)), Value(0.62), 1))) {
return undefined;
}
Value y2_21009 = ({ const Value t33916[] = {({ const Value t33917[] = {element(get(p_21004, NM(679), SITE(21768)), 0.0), z_20928}; call(PY_20936, undefined, t33917, uint32_t(2)); }), ({ const Value t33918[] = {element(get(p_21004, NM(679), SITE(21769)), 1.0), z2_20929}; call(PY_20936, undefined, t33918, uint32_t(2)); }), get(p_21004, NM(125), SITE(21770))}; call(G.mix3_265, undefined, t33916, uint32_t(3)); }); double w_21010 = (num(get(p_21004, NM(1013), SITE(21771))) * num(k_21008)); double h4_21011 = ({ double t33922 = ((({ double t33919 = (0.9 + (2.2 * num(get(p_21004, NM(580), SITE(21772))))); Jmin(t33919, (num(get(p_21004, NM(1013), SITE(21773))) * 0.16)); }) * num(k_21008)) * 0.62); double t33923 = ((num(y_21006) - num(({ const Value t33920[] = {element(get(p_21004, NM(552), SITE(21774)), 0.0), z_20928}; call(PY_20936, undefined, t33920, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33922, t33923), ((num(y2_21009) - num(({ const Value t33921[] = {element(get(p_21004, NM(679), SITE(21775)), 0.0), z_20928}; call(PY_20936, undefined, t33921, uint32_t(2)); }))) / 1.35)); });
if (((((h4_21011 < 0.35) || ({ Value t33924 = add(x_21005, Value(w_21010)); less(t33924, get(box11_20943, NM(7), SITE(21776)), 0); })) || less(x_21005, right3_20944, 1)) || (std::fabs((num(y2_21009) - num(y_21006))) > (w_21010 * 0.6)))) {
return undefined;
}

(void)({ const Value t33925 = c2_20931; ({ const Value t33926[] = {x_21005, y_21006}; invoke(t33925, NM(326), SITE(21777), t33926, uint32_t(2)); }); });
for (Walk t33927(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_21004, NM(580), SITE(21778))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33927.next();) { const Value t33928 = listOf(t33927.now()); Value u_21014 = element(t33928, 0.0); Value v_21015 = element(t33928, 1.0);
(void)({ const Value t33929 = c2_20931; ({ const Value t33930[] = {add(x_21005, Value((num(u_21014) * w_21010))), Value(({ Value t33931 = f2118(u_21014, y_21006, y2_21009); (num(t33931) - (num(v_21015) * h4_21011)); }))}; invoke(t33929, NM(276), SITE(21779), t33930, uint32_t(2)); }); });
}
(void)({ const Value t33932 = c2_20931; ({ const Value t33933[] = {add(x_21005, Value(w_21010)), y2_21009}; invoke(t33932, NM(276), SITE(21780), t33933, uint32_t(2)); }); });
for (Walk t33934(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_21004, NM(580), SITE(21781))))))}), listed({Value(0.24), Value(0.5)})})); t33934.next();) { const Value t33935 = listOf(t33934.now()); Value u_21016 = element(t33935, 0.0); Value v_21017 = element(t33935, 1.0);
(void)({ const Value t33936 = c2_20931; ({ const Value t33937[] = {add(x_21005, Value((num(u_21016) * w_21010))), ({ Value t33938 = f2118(u_21016, y_21006, y2_21009); add(t33938, Value((num(v_21017) * h4_21011))); })}; invoke(t33936, NM(276), SITE(21782), t33937, uint32_t(2)); }); });
}
(void)({ const Value t33939 = c2_20931; invoke(t33939, NM(277), SITE(21783), nullptr, uint32_t(0)); });
return undefined;
}
// herd 85345
Value f2474(Value q2_23999, Value name_24000, Value more8_24001, Box* L5_22245, Box* c2_22187, Box* WX_22246, Box* here3_22215, Box* time_22202, Box* s2_22210, Box* v_22197, Box* land3_22205, Box* animal_22414, Box* lampK_22255, Box* glare2_22262, Box* PX_22223, Box* PY_22224, Box* f3_22208, Box* dz_22200, Box* note2_22293, Value box11_22188, Box* right3_22222, Value world_22189, Box* tone3_22288, Box* airy2_22286, Box* line10_22284, Box* carX_22218, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* white2_22239, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; if (missing(more8_24001)) more8_24001 = Value(object()); 
const Value t41204 = q2_23999; needObject(t41204); Value r4_24002 = get(t41204, NM(61), SITE(26136)); Value z_24003 = get(t41204, NM(522), SITE(26137)); double up__24004 = ((equal(name_24000, TX(2027)) || equal(name_24000, TX(2028))) ? 1.0 : (1.0 - num(({ const Value t41205[] = {get(L5_22245->v, NM(577), SITE(26138)), ({ const Value t41206[] = {Value(12.0)}; call(r4_24002, undefined, t41206, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2614, undefined, t41205, uint32_t(5)); }))));
if ((up__24004 <= 0.0)) {
return undefined;
}
(void)({ const double t41207 = up__24004; set(c2_22187->v, NM(30), Value(t41207), SITE(26139)); t41207; });
Value k2_24005 = ({ const Value t41208 = element(G.HERD_2697, name_24000); truthy(t41208) ? t41208 : name_24000; }); bool few2_24006 = (((equal(name_24000, TX(2027)) || equal(name_24000, TX(2029))) || equal(name_24000, TX(938))) || equal(name_24000, TX(2028))); Value n3_24007 = ({ const Value t41213 = get(more8_24001, NM(126), SITE(26140)); truthy(t41213) ? t41213 : Value((few2_24006 ? double(i32((2.0 + (num(({ const Value t41209[] = {Value(1.0)}; call(r4_24002, undefined, t41209, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_24000, TX(1435)) ? double(i32((1.0 + (num(({ const Value t41210[] = {Value(1.0)}; call(r4_24002, undefined, t41210, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_24000, TX(2030)) ? double(i32((5.0 + (num(({ const Value t41211[] = {Value(1.0)}; call(r4_24002, undefined, t41211, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41212[] = {Value(1.0)}; call(r4_24002, undefined, t41212, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_24008 = ({ const Value t41215 = ({ const Value t41214 = get(more8_24001, NM(1577), SITE(26141)); truthy(t41214) ? t41214 : element(G.HIDE_2698, name_24000); }); truthy(t41215) ? t41215 : get(G.HIDE_2698, NM(1578), SITE(26142)); }); Value wide4_24009 = ({ const Value t41216 = get(more8_24001, NM(62), SITE(26143)); truthy(t41216) ? t41216 : Value((few2_24006 ? 14.0 : (equal(name_24000, TX(2030)) ? 5.0 : ((equal(name_24000, TX(2031)) || equal(name_24000, TX(2032))) ? 9.0 : 24.0)))); }); Value one11_24010 = element(hide_24008, double(i32(({ Value t41218 = ({ const Value t41217[] = {Value(2.0)}; call(r4_24002, undefined, t41217, uint32_t(1)); }); (num(t41218) * num(lengthOf(hide_24008, SITE(26144)))); })) | i32(0.0))); Value base11_24011 = get(element(G.BEASTS_2038, k2_24005), NM(227), SITE(26145)); Value HD_24012 = ({ const Value t41221 = WX_22246->v; !truthy(t41221) ? t41221 : ({ const Value t41219 = WX_22246->v; ({ const Value t41220[] = {here3_22215->v}; invoke(t41219, NM(1579), SITE(26146), t41220, uint32_t(1)); }); }); });
{ Box* j_24013 = box(Value(0.0));
for (bool t41222 = false;; t41222 = true) { if (t41222) { j_24013 = box(j_24013->v); (j_24013->v = Value((num(j_24013->v) + 1.0)));
 } if (!less(j_24013->v, n3_24007, 0)) break;
{
double T7_24015 = (26.0 + (30.0 * num(f2475(4.0, j_24013, q2_23999)))); double u_24016 = Jmod(({ double t41223 = (num(time_22202->v) / T7_24015); (t41223 + (num(f2475(5.0, j_24013, q2_23999)) * 2.0)); }), 2.0); double half6_24017 = Jmod(u_24016, 1.0); Value step5_24018 = ({ const Value t41224[] = {Value(half6_24017), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41224, uint32_t(3)); }); double D__24019 = (1.1 * Jmax(0.5, num(base11_24011))); double to2_24020 = ((u_24016 < 1.0) ? 1.0 : (-1.0)); double X12_24021 = (num(({ Value t41227 = ({ Value t41226 = get(q2_23999, NM(103), SITE(26147)); add(t41226, Value(({ double t41225 = (((num(f2475(0.0, j_24013, q2_23999)) - 0.5) * 2.0) * num(wide4_24009)); (t41225 * (truthy(HD_24012) ? (1.0 - (0.74 * num(get(HD_24012, NM(790), SITE(26148))))) : 1.0)); }))); }); add(t41227, Value(((num(((u_24016 < 1.0) ? step5_24018 : Value((1.0 - num(step5_24018))))) * D__24019) * 2.0))); })) - D__24019); bool walk6_24022 = ((half6_24017 > 0.78) && (half6_24017 < 0.97)); bool wary_24023 = (((few2_24006 && (std::fabs((X12_24021 - num(s2_22210->v))) < 90.0)) && less(v_22197->v, Value(8.0), 1)) || ((({ double t41229 = (num(time_22202->v) - num(({ const Value t41228 = get(land3_22205->v, NM(1455), SITE(26149)); !t41228.none() ? t41228 : Value((-99.0)); }))); (t41229 > (0.3 * num(f2475(0.0, j_24013, q2_23999)))); }) && ({ double t41231 = (num(time_22202->v) - num(({ const Value t41230 = get(land3_22205->v, NM(1455), SITE(26150)); !t41230.none() ? t41230 : Value((-99.0)); }))); (t41231 < (4.0 + (4.0 * num(f2475(3.0, j_24013, q2_23999))))); })) && (std::fabs((X12_24021 - num(s2_22210->v))) < 130.0))); Value col_24024 = (less(f2475(6.0, j_24013, q2_23999), Value(0.65), 0) ? one11_24010 : element(hide_24008, double(i32(({ Value t41232 = f2475(7.0, j_24013, q2_23999); (num(t41232) * num(lengthOf(hide_24008, SITE(26151)))); })) | i32(0.0))));
(void)({ Value t41246 = (truthy(({ const Value t41235 = ({ const Value t41234 = j_24013->v; !truthy(t41234) ? t41234 : Value(equal(k2_24005, TX(910))); }); !truthy(t41235) ? t41235 : Value(less(f2475(8.0, j_24013, q2_23999), Value(0.16), 0)); })) ? TX(2033) : (truthy(({ const bool t41233 = equal(k2_24005, TX(2035)); !t41233 ? Value(t41233) : j_24013->v; })) ? TX(2034) : k2_24005)); f2470(t41246, Value(X12_24021), z_24003, made(SHAPE(483), {(truthy(({ const Value t41238 = ({ const Value t41237 = HD_24012; !truthy(t41237) ? t41237 : Value(({ Value t41236 = get(HD_24012, NM(790), SITE(26153)); less(t41236, Value((0.35 + (0.3 * num(f2475(12.0, j_24013, q2_23999))))), 1); })); }); !truthy(t41238) ? t41238 : Value(!walk6_24022); })) ? get(HD_24012, NM(1580), SITE(26152)) : Value((to2_24020 * ((less(f2475(1.0, j_24013, q2_23999), Value(0.5), 0) && !walk6_24022) ? (-1.0) : 1.0)))), (walk6_24022 ? Value((({ double t41239 = ((num(step5_24018) * D__24019) * 2.0); (t41239 / (num(base11_24011) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_24022 || wary_24023) ? 0.0 : ({ double t41243 = (truthy(HD_24012) ? (0.42 * num(get(HD_24012, NM(790), SITE(26154)))) : 0.0); Jmax(t41243, ({ double t41242 = (truthy(HD_24012) ? (1.0 - num(get(HD_24012, NM(790), SITE(26155)))) : 1.0); (t41242 * num(({ const Value t41240[] = {Value(std::sin(({ double t41241 = (num(time_22202->v) * (0.1 + (0.08 * num(f2475(9.0, j_24013, q2_23999))))); (t41241 + (num(f2475(3.0, j_24013, q2_23999)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41240, uint32_t(3)); }))); })); }))), element(col_24024, 0.0), element(col_24024, 1.0), ({ double t41244 = (num(time_22202->v) * num(add(Value(1.0), f2475(2.0, j_24013, q2_23999)))); add(Value(t41244), j_24013->v); }), ({ const Value t41245 = get(more8_24001, NM(1026), SITE(26156)); !truthy(t41245) ? t41245 : Value(less(f2475(10.0, j_24013, q2_23999), Value(0.6), 0)); })}), note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, airy2_22286, time_22202, line10_22284, WX_22246, here3_22215, carX_22218, s2_22210, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
if ((equal(name_24000, TX(2027)) && ((num(lampK_22255->v) * num(glare2_22262->v)) > 0.02))) {
{
const Value t41249 = listOf(listed({f2592(Value(X12_24021), z_24003, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(({ const Value t41247 = land3_22205->v; ({ const Value t41248[] = {Value(X12_24021), z_24003}; invoke(t41247, NM(81), SITE(26157), t41248, uint32_t(2)); }); }), z_24003, yh_22220, H0_22217, f3_22208, dz_22200))})); Value x12_24026 = element(t41249, 0.0); Value y12_24027 = element(t41249, 1.0); double m3_24028 = (num(f3_22208->v) / num(add(z_24003, dz_22200->v)));
(void)({ Value t41252 = c2_22187->v; ({ const Value t41251 = ({ const Value t41250[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22255->v)) * num(glare2_22262->v)))}; call(G.css2_2578, undefined, t41250, uint32_t(2)); }); set(t41252, NM(27), t41251, SITE(26158)); t41251; }); });
(void)({ const Value t41253 = c2_22187->v; ({ const Value t41254[] = {add(x12_24026, Value((0.8 * m3_24028))), Value((num(y12_24027) - (1.5 * m3_24028))), Value(1.3), Value(1.3)}; invoke(t41253, NM(46), SITE(26159), t41254, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2474(const Call& c) { (void)c; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22188 = c.fn->held_()[16]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22189 = c.fn->held_()[18]; Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22190 = c.fn->held_()[25]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2474(c[0], c[1], c[2], L5_22245, c2_22187, WX_22246, here3_22215, time_22202, s2_22210, v_22197, land3_22205, animal_22414, lampK_22255, glare2_22262, PX_22223, PY_22224, f3_22208, dz_22200, note2_22293, box11_22188, right3_22222, world_22189, tone3_22288, airy2_22286, line10_22284, carX_22218, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); }
// on14 86126
bool f2535(Value X_24389, double pad3_24390, Box* PX_22223, Value z_24383, Value box11_22188, Box* right3_22222, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200) { if (missing(pad3_24390)) pad3_24390 = 60.0; 
Value x_24391 = f2592(X_24389, z_24383, carX_22218, s2_22210, f3_22208, dz_22200);
return (less(x_24391, Value((num(get(box11_22188, NM(7), SITE(26777))) - pad3_24390)), 1) && less(x_24391, add(right3_22222->v, Value(pad3_24390)), 0));
}
// function 86412
Value w2560(const Call& c) { (void)c;   Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24513 = c.fn->held_()[1]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24551 = c[0]; 
return f2592(X_24551, z_24513, carX_22218, s2_22210, f3_22208, dz_22200);
}
// mead 82296
Value f2604(Value q2_24839, Box* L5_22245) { Globals& G = *now_; 
return ({ const Value t43294[] = {q2_24839, get(L5_22245->v, NM(1467), SITE(27354))}; call(G.meadow_1599, undefined, t43294, uint32_t(2)); });
}
// orb 82427
Value f2635(Value o_24944, double r4_24945, Value moon3_24946, Value turn9_24919, Value box11_22188, Box* k_22207, Box* here3_22215, Box* L5_22245, Value world_22189, Box* sunEl_22227, Box* c2_22187, Box* view10_22225, Value st6_22190, Box* w_22192, Box* f3_22208, Value cx_24918, Box* yh_22220, Box* RG_22201, Box* ra_22240, Box* rt_22242, Box* rb_22241) { Globals& G = *now_; 
Value p_24947 = ({ Value t43397 = get(o_24944, NM(550), SITE(27404)); f2633(t43397, ({ Value t43396 = get(o_24944, NM(547), SITE(27405)); add(t43396, Value(({ double t43395 = (1.7 * G.RAD8_2642); (t43395 * (1.0 - num(({ const Value t43393[] = {Value(({ Value t43394 = get(o_24944, NM(547), SITE(27406)); (num(t43394) / G.RAD8_2642); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43393, uint32_t(3)); })))); }))); }), view10_22225, st6_22190, w_22192, f3_22208, cx_24918, yh_22220); });
if (((!truthy(p_24947) || less(get(o_24944, NM(547), SITE(27407)), Value((-0.06)), 0)) || ({ Value t43399 = element(p_24947, 1.0); less(t43399, Value(({ Value t43398 = get(box11_22188, NM(8), SITE(27408)); (num(t43398) - Jmax((9.0 * r4_24945), ((118.0 * num(k_22207->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43400 = listOf(p_24947); Value X_24948 = element(t43400, 0.0); Value Y2_24949 = element(t43400, 1.0); double a2_24950 = ({ double t43408 = ({ double t43405 = ({ double t43403 = (truthy(moon3_24946) ? (1.0 - num(({ const Value t43401[] = {get(here3_22215->v, NM(551), SITE(27409)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43401, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22215->v, NM(551), SITE(27410)))))); (t43403 * num((truthy(moon3_24946) ? ({ const Value t43402[] = {Value(0.4), Value(1.0), get(L5_22245->v, NM(549), SITE(27411))}; call(G.mix3_265, undefined, t43402, uint32_t(3)); }) : Value(1.0)))); }); (t43405 * (1.0 - num(({ const Value t43404[] = {get(L5_22245->v, NM(1255), SITE(27412)), Value((truthy(moon3_24946) ? 0.1 : 0.35)), Value((truthy(moon3_24946) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43404, uint32_t(3)); })))); }); (t43408 * (truthy(get(get(world_22189, NM(104), SITE(27414)), NM(64), SITE(27415))) ? (1.0 - ({ Value t43407 = f2597(TX(1974), RG_22201, ra_22240, rt_22242, rb_22241); (num(t43407) * num(({ const Value t43406[] = {Value((-num(get(o_24944, NM(547), SITE(27413))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43406, uint32_t(3)); }))); })) : 1.0)); }); double low9_24951 = (1.0 - num(({ const Value t43409[] = {get(o_24944, NM(547), SITE(27416)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43409, uint32_t(3)); })));
if (!truthy(moon3_24946)) {
{
double R6_24954 = ({ double t43411 = ((118.0 * num(k_22207->v)) / 11.0); (t43411 * num(({ const Value t43410[] = {Value(0.75), Value(1.0), get(L5_22245->v, NM(879), SITE(27417))}; call(G.mix3_265, undefined, t43410, uint32_t(3)); }))); }); double A4_24955 = ({ double t43414 = (a2_24950 * num(({ const Value t43412[] = {Value(0.3), Value(0.62), get(L5_22245->v, NM(879), SITE(27418))}; call(G.mix3_265, undefined, t43412, uint32_t(3)); }))); (t43414 * num(({ const Value t43413[] = {sunEl_22227->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43413, uint32_t(3)); }))); }); Value h5_24956 = ({ const Value t43415 = c2_22187->v; ({ const Value t43416[] = {X_24948, Y2_24949, Value(0.0), X_24948, Y2_24949, Value(R6_24954)}; invoke(t43415, NM(44), SITE(27419), t43416, uint32_t(6)); }); }); Value q2_24957 = ({ const Value t43417[] = {get(L5_22245->v, NM(349), SITE(27420)), G.WHITE10_2655, Value((0.35 * num(({ const Value t43418[] = {sunEl_22227->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43418, uint32_t(3)); }))))}; call(G.mixc3_2579, undefined, t43417, uint32_t(3)); });
(void)({ const Value t43419 = h5_24956; ({ const Value t43420[] = {Value(0.0), ({ const Value t43421[] = {q2_24957, Value(A4_24955)}; call(G.css2_2578, undefined, t43421, uint32_t(2)); })}; invoke(t43419, NM(45), SITE(27421), t43420, uint32_t(2)); }); });
(void)({ const Value t43422 = h5_24956; ({ const Value t43423[] = {Value(0.1), ({ const Value t43424[] = {q2_24957, Value((A4_24955 * 0.62))}; call(G.css2_2578, undefined, t43424, uint32_t(2)); })}; invoke(t43422, NM(45), SITE(27422), t43423, uint32_t(2)); }); });
(void)({ const Value t43425 = h5_24956; ({ const Value t43426[] = {Value(0.3), ({ const Value t43427[] = {get(L5_22245->v, NM(349), SITE(27423)), Value((A4_24955 * 0.25))}; call(G.css2_2578, undefined, t43427, uint32_t(2)); })}; invoke(t43425, NM(45), SITE(27424), t43426, uint32_t(2)); }); });
(void)({ const Value t43428 = h5_24956; ({ const Value t43429[] = {Value(0.62), ({ const Value t43430[] = {get(L5_22245->v, NM(349), SITE(27425)), Value((A4_24955 * 0.06))}; call(G.css2_2578, undefined, t43430, uint32_t(2)); })}; invoke(t43428, NM(45), SITE(27426), t43429, uint32_t(2)); }); });
(void)({ const Value t43431 = h5_24956; ({ const Value t43432[] = {Value(1.0), ({ const Value t43433[] = {get(L5_22245->v, NM(349), SITE(27427)), Value(0.0)}; call(G.css2_2578, undefined, t43433, uint32_t(2)); })}; invoke(t43431, NM(45), SITE(27428), t43432, uint32_t(2)); }); });
(void)({ const Value t43434 = h5_24956; set(c2_22187->v, NM(27), t43434, SITE(27429)); t43434; });
(void)({ const Value t43435 = c2_22187->v; ({ const Value t43436[] = {Value((num(X_24948) - R6_24954)), Value((num(Y2_24949) - R6_24954)), Value((2.0 * R6_24954)), Value((2.0 * R6_24954))}; invoke(t43435, NM(46), SITE(27430), t43436, uint32_t(4)); }); });
}
}
Value gl_24952 = ({ const Value t43437 = c2_22187->v; ({ const Value t43438[] = {X_24948, Y2_24949, Value((r4_24945 * 0.6)), X_24948, Y2_24949, Value((r4_24945 * 9.0))}; invoke(t43437, NM(44), SITE(27431), t43438, uint32_t(6)); }); }); Value col_24953 = (truthy(moon3_24946) ? ({ const Value t43439[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24951)}; call(G.mixc3_2579, undefined, t43439, uint32_t(3)); }) : get(L5_22245->v, NM(349), SITE(27432)));
{
double g0_24958 = ((truthy(moon3_24946) ? ({ double t43440 = (0.26 * num(get(L5_22245->v, NM(549), SITE(27433)))); (t43440 * num(get(o_24944, NM(66), SITE(27434)))); }) : 0.2) * a2_24950);
(void)({ const Value t43441 = gl_24952; ({ const Value t43442[] = {Value(0.0), ({ const Value t43443[] = {col_24953, Value(g0_24958)}; call(G.css2_2578, undefined, t43443, uint32_t(2)); })}; invoke(t43441, NM(45), SITE(27435), t43442, uint32_t(2)); }); });
if (truthy(moon3_24946)) {
{
(void)({ const Value t43444 = gl_24952; ({ const Value t43445[] = {Value(0.12), ({ const Value t43446[] = {col_24953, Value((g0_24958 * 0.52))}; call(G.css2_2578, undefined, t43446, uint32_t(2)); })}; invoke(t43444, NM(45), SITE(27436), t43445, uint32_t(2)); }); });
(void)({ const Value t43447 = gl_24952; ({ const Value t43448[] = {Value(0.3), ({ const Value t43449[] = {col_24953, Value((g0_24958 * 0.22))}; call(G.css2_2578, undefined, t43449, uint32_t(2)); })}; invoke(t43447, NM(45), SITE(27437), t43448, uint32_t(2)); }); });
(void)({ const Value t43450 = gl_24952; ({ const Value t43451[] = {Value(0.6), ({ const Value t43452[] = {col_24953, Value((g0_24958 * 0.06))}; call(G.css2_2578, undefined, t43452, uint32_t(2)); })}; invoke(t43450, NM(45), SITE(27438), t43451, uint32_t(2)); }); });
}
}
(void)({ const Value t43453 = gl_24952; ({ const Value t43454[] = {Value(1.0), ({ const Value t43455[] = {col_24953, Value(0.0)}; call(G.css2_2578, undefined, t43455, uint32_t(2)); })}; invoke(t43453, NM(45), SITE(27439), t43454, uint32_t(2)); }); });
}
(void)({ const Value t43456 = gl_24952; set(c2_22187->v, NM(27), t43456, SITE(27440)); t43456; });
(void)({ const Value t43457 = c2_22187->v; ({ const Value t43458[] = {Value((num(X_24948) - (r4_24945 * 9.0))), Value((num(Y2_24949) - (r4_24945 * 9.0))), Value((r4_24945 * 18.0)), Value((r4_24945 * 18.0))}; invoke(t43457, NM(46), SITE(27441), t43458, uint32_t(4)); }); });
(void)({ Value t43461 = c2_22187->v; ({ const Value t43460 = ({ const Value t43459[] = {col_24953, Value((0.95 * a2_24950))}; call(G.css2_2578, undefined, t43459, uint32_t(2)); }); set(t43461, NM(27), t43460, SITE(27442)); t43460; }); });
if (!truthy(moon3_24946)) {
{
double seen4_24959 = (a2_24950 * (1.0 - num(({ const Value t43462[] = {get(here3_22215->v, NM(551), SITE(27443)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43462, uint32_t(3)); }))));
if ((seen4_24959 < 0.01)) {
return undefined;
}
double R6_24960 = (r4_24945 * 1.5); Value q2_24961 = ({ const Value t43463 = c2_22187->v; ({ const Value t43464[] = {X_24948, Y2_24949, Value(0.0), X_24948, Y2_24949, Value(R6_24960)}; invoke(t43463, NM(44), SITE(27444), t43464, uint32_t(6)); }); }); Value core2_24962 = ({ const Value t43465[] = {get(L5_22245->v, NM(349), SITE(27445)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43466[] = {Value(0.45), Value(0.95), ({ const Value t43467[] = {sunEl_22227->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43467, uint32_t(3)); })}; call(G.mix3_265, undefined, t43466, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t43465, uint32_t(3)); });
(void)({ const Value t43468 = q2_24961; ({ const Value t43469[] = {Value(0.0), ({ const Value t43470[] = {core2_24962, Value(seen4_24959)}; call(G.css2_2578, undefined, t43470, uint32_t(2)); })}; invoke(t43468, NM(45), SITE(27446), t43469, uint32_t(2)); }); });
(void)({ const Value t43471 = q2_24961; ({ const Value t43472[] = {Value(0.46), ({ const Value t43473[] = {core2_24962, Value(seen4_24959)}; call(G.css2_2578, undefined, t43473, uint32_t(2)); })}; invoke(t43471, NM(45), SITE(27447), t43472, uint32_t(2)); }); });
(void)({ const Value t43474 = q2_24961; ({ const Value t43475[] = {Value(0.64), ({ const Value t43476[] = {({ const Value t43477[] = {core2_24962, get(L5_22245->v, NM(349), SITE(27448)), Value(0.35)}; call(G.mixc3_2579, undefined, t43477, uint32_t(3)); }), Value((0.82 * seen4_24959))}; call(G.css2_2578, undefined, t43476, uint32_t(2)); })}; invoke(t43474, NM(45), SITE(27449), t43475, uint32_t(2)); }); });
(void)({ const Value t43478 = q2_24961; ({ const Value t43479[] = {Value(0.8), ({ const Value t43480[] = {get(L5_22245->v, NM(349), SITE(27450)), Value((0.3 * seen4_24959))}; call(G.css2_2578, undefined, t43480, uint32_t(2)); })}; invoke(t43478, NM(45), SITE(27451), t43479, uint32_t(2)); }); });
(void)({ const Value t43481 = q2_24961; ({ const Value t43482[] = {Value(1.0), ({ const Value t43483[] = {get(L5_22245->v, NM(349), SITE(27452)), Value(0.0)}; call(G.css2_2578, undefined, t43483, uint32_t(2)); })}; invoke(t43481, NM(45), SITE(27453), t43482, uint32_t(2)); }); });
(void)({ const Value t43484 = q2_24961; set(c2_22187->v, NM(27), t43484, SITE(27454)); t43484; });
(void)({ const Value t43485 = c2_22187->v; invoke(t43485, NM(119), SITE(27455), nullptr, uint32_t(0)); });
(void)({ const Value t43486 = c2_22187->v; ({ const Value t43487[] = {X_24948, Y2_24949, Value(R6_24960), Value(0.0), Value(G.TAU35_2641)}; invoke(t43486, NM(275), SITE(27456), t43487, uint32_t(5)); }); });
(void)({ const Value t43488 = c2_22187->v; invoke(t43488, NM(204), SITE(27457), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43495 = c2_22187->v; ({ const Value t43494 = ({ const Value t43489[] = {({ const Value t43490[] = {col_24953, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t43490, uint32_t(3)); }), Value(({ double t43493 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43491[] = {get(o_24944, NM(66), SITE(27458)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43491, uint32_t(3)); }))))) * a2_24950); (t43493 * num(({ const Value t43492[] = {get(L5_22245->v, NM(549), SITE(27459)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43492, uint32_t(3)); }))); }))}; call(G.css2_2578, undefined, t43489, uint32_t(2)); }); set(t43495, NM(27), t43494, SITE(27460)); t43494; }); });
(void)({ const Value t43496 = c2_22187->v; invoke(t43496, NM(119), SITE(27461), nullptr, uint32_t(0)); });
(void)({ const Value t43497 = c2_22187->v; ({ const Value t43498[] = {X_24948, Y2_24949, Value(r4_24945), Value(0.0), Value(G.TAU35_2641)}; invoke(t43497, NM(275), SITE(27462), t43498, uint32_t(5)); }); });
(void)({ const Value t43499 = c2_22187->v; invoke(t43499, NM(204), SITE(27463), nullptr, uint32_t(0)); });
(void)({ const Value t43500 = c2_22187->v; invoke(t43500, NM(35), SITE(27464), nullptr, uint32_t(0)); });
(void)({ const Value t43501 = c2_22187->v; ({ const Value t43502[] = {X_24948, Y2_24949}; invoke(t43501, NM(187), SITE(27465), t43502, uint32_t(2)); }); });
(void)({ const Value t43503 = c2_22187->v; ({ const Value t43504[] = {Value(({ double t43506 = ((truthy(get(o_24944, NM(749), SITE(27466))) ? 1.0 : (-1.0)) * 0.55); (t43506 * (1.0 - num(({ const Value t43505[] = {get(o_24944, NM(547), SITE(27467)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43505, uint32_t(3)); })))); }))}; invoke(t43503, NM(279), SITE(27468), t43504, uint32_t(1)); }); });
if (!truthy(get(o_24944, NM(749), SITE(27469)))) {
(void)({ const Value t43507 = c2_22187->v; ({ const Value t43508[] = {Value((-1.0)), Value(1.0)}; invoke(t43507, NM(188), SITE(27470), t43508, uint32_t(2)); }); });
}
(void)({ Value t43512 = c2_22187->v; ({ const Value t43511 = ({ const Value t43509[] = {(less(get(o_24944, NM(66), SITE(27471)), Value(0.4), 0) ? ({ const Value t43510[] = {col_24953, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2579, undefined, t43510, uint32_t(3)); }) : col_24953), Value(Jmin(1.0, ((less(get(o_24944, NM(66), SITE(27472)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24950)))}; call(G.css2_2578, undefined, t43509, uint32_t(2)); }); set(t43512, NM(27), t43511, SITE(27473)); t43511; }); });
(void)({ const Value t43513 = c2_22187->v; invoke(t43513, NM(119), SITE(27474), nullptr, uint32_t(0)); });
(void)({ const Value t43514 = c2_22187->v; ({ const Value t43515[] = {Value(0.0), Value(0.0), Value(r4_24945), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43514, NM(275), SITE(27475), t43515, uint32_t(5)); }); });
(void)({ const Value t43516 = c2_22187->v; ({ const Value t43517[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24944, NM(66), SITE(27476))))))) * r4_24945)), Value(r4_24945), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24944, NM(66), SITE(27477)), Value(0.5), 0))}; invoke(t43516, NM(324), SITE(27478), t43517, uint32_t(8)); }); });
(void)({ const Value t43518 = c2_22187->v; invoke(t43518, NM(204), SITE(27479), nullptr, uint32_t(0)); });
(void)({ const Value t43519 = c2_22187->v; invoke(t43519, NM(40), SITE(27480), nullptr, uint32_t(0)); });
return undefined;
}
// lampsOf 82786
Value f2639(Value t_24978, Value fn_24979, Box* near14_22339, Box* X0_22323, Box* X1_22324, Box* LIT6_22330, Box* L5_22245, Box* doy_22234, Value world_22189, Box* now5_22270, Box* RG_22201) { Globals& G = *now_; 
{ double N8_24980 = std::ceil((({ Value t43535 = ({ const Value t43534[] = {t_24978, near14_22339->v, Value(20.0)}; call(G.begins_998, undefined, t43534, uint32_t(3)); }); Jmax(num(t43535), ((num(X0_22323->v) - G.APART3_1884) - 9.0)); }) / 35.0));
for (; ({ double t43537 = (N8_24980 * 35.0); (t43537 < ({ double t43536 = (num(get(t_24978, NM(101), SITE(27486))) - 20.0); Jmin(t43536, num(add(add(X1_22324->v, Value(G.APART3_1884)), Value(9.0)))); })); }); (N8_24980 = (N8_24980 + 1.0))) {
{
Value l_24981 = f2298(t_24978, N8_24980, doy_22234, world_22189, now5_22270, RG_22201, near14_22339); double on14_24982 = (truthy(get(l_24981, NM(1291), SITE(27488))) ? 0.0 : (num(LIT6_22330->v) * num(({ const Value t43538[] = {L5_22245->v, get(l_24981, NM(516), SITE(27487))}; call(G.street_2617, undefined, t43538, uint32_t(2)); }))));
if ((on14_24982 > 0.01)) {
(void)({ const Value t43539[] = {l_24981, Value(on14_24982)}; call(fn_24979, undefined, t43539, uint32_t(2)); });
}
}
} }
return undefined;
}
// function 82872
Value w2646(const Call& c) { (void)c;     Value i_25001 = c[0]; 
return Value((equal(get(i_25001, NM(83), SITE(27513)), TX(54)) || (equal(get(i_25001, NM(83), SITE(27514)), TX(55)) && ({ Value t43559 = get(i_25001, NM(516), SITE(27515)); !equal(t43559, ({ 0.0; undefined; })); }))));
}
// slipNear 82872
Value f2648(double X_25003, Box* stop2_22343) { Globals& G = *now_; 
return (truthy(({ const Value t43562 = stop2_22343->v; !truthy(t43562) ? t43562 : Value(({ double t43561 = std::fabs((X_25003 - num(get(stop2_22343->v, NM(103), SITE(27519))))); less(Value(t43561), add(get(G.STOP_1423, NM(123), SITE(27520)), Value(36.0)), 0); })); })) ? ({ const Value t43560[] = {Value((X_25003 - num(get(stop2_22343->v, NM(103), SITE(27518)))))}; call(G.verge_1754, undefined, t43560, uint32_t(1)); }) : Value(99.0));
}
// alone 87000
bool f2730(Value q2_25443, Value marks5_25401, double per_25396) { 
return (less(get(q2_25443, NM(61), SITE(27997)), Value(4.0), 3) || !truthy(({ const Value t44151 = marks5_25401; ({ const Value t44152[] = {Value(function(w2731, "", 1, {q2_25443, Value(per_25396)}, 2))}; invoke(t44151, NM(73), SITE(27998), t44152, uint32_t(1)); }); })));
}
// rounds 92058
Value f2861(Value K2_26241, Value n3_26242, Value z_26243, Value i0_26244, Value N8_26245, Value x02_26246, Value dx_26247, Value SP_26248, Value Y_26249) { Globals& G = *now_; 
const Value t45806 = K2_26241; needObject(t45806); Value c2_26250 = get(t45806, NM(186), SITE(29041)); Value css12_26251 = get(t45806, NM(479), SITE(29042)); Value L5_26252 = get(t45806, NM(207), SITE(29043)); Value sd_26253 = get(get(K2_26241, NM(515), SITE(29044)), NM(516), SITE(29045)); Value z2_26254 = element(made(SHAPE(510), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26243); Value G23_26255 = element(made(SHAPE(510), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26243);
if (!truthy(z2_26254)) {
return undefined;
}
Value on14_26256 = ({ const Value t45807[] = {K2_26241, TX(2101)}; call(G.share3_2917, undefined, t45807, uint32_t(2)); }); double zc_26257 = (num(add(z_26243, z2_26254)) / 2.0); double m3_26258 = ({ Value t45808 = get(K2_26241, NM(116), SITE(29046)); (num(t45808) / num(add(Value(zc_26257), get(K2_26241, NM(517), SITE(29047))))); }); Value green5_26259 = ({ const Value t45809[] = {({ double t45810 = (num(get(get(K2_26241, NM(268), SITE(29048)), NM(174), SITE(29049))) / 24.0); add(Value(t45810), get(get(K2_26241, NM(515), SITE(29050)), NM(576), SITE(29051))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45809, uint32_t(3)); });
(void)({ green5_26259; undefined; });
{ Box* j_26260 = box(Value((std::floor(((num(i0_26244) * num(dx_26247)) / num(G23_26255))) - 1.0)));
for (bool t45811 = false;; t45811 = true) { if (t45811) { j_26260 = box(j_26260->v); (j_26260->v = Value((num(j_26260->v) + 1.0)));
 } if (!({ Value t45812 = j_26260->v; less(t45812, Value((std::ceil(((num(add(i0_26244, N8_26245)) * num(dx_26247)) / num(G23_26255))) + 1.0)), 2); })) break;
{
double X_26262 = (num(({ Value t45813 = add(j_26260->v, Value(0.5)); add(t45813, Value((0.3 * (num(f2862(1.0, sd_26253, j_26260, n3_26242)) - 0.5)))); })) * num(G23_26255));
if ((less(f2862(0.0, sd_26253, j_26260, n3_26242), Value(0.74), 1) || less(({ const Value t45814[] = {Value(X_26262)}; call(on14_26256, undefined, t45814, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26263 = (num(G23_26255) * 0.42); Value x_26264 = ({ const Value t45815 = K2_26241; ({ const Value t45816[] = {Value(X_26262), Value(zc_26257)}; invoke(t45815, NM(523), SITE(29052), t45816, uint32_t(2)); }); }); Value y02_26265 = ({ const Value t45817 = K2_26241; ({ const Value t45818[] = {({ const Value t45819 = get(K2_26241, NM(104), SITE(29053)); ({ const Value t45820[] = {Value(X_26262), z_26243}; invoke(t45819, NM(81), SITE(29054), t45820, uint32_t(2)); }); }), z_26243}; invoke(t45817, NM(524), SITE(29055), t45818, uint32_t(2)); }); }); Value y12_26266 = ({ const Value t45821 = K2_26241; ({ const Value t45822[] = {({ const Value t45823 = get(K2_26241, NM(104), SITE(29056)); ({ const Value t45824[] = {Value(X_26262), z2_26254}; invoke(t45823, NM(81), SITE(29057), t45824, uint32_t(2)); }); }), z2_26254}; invoke(t45821, NM(524), SITE(29058), t45822, uint32_t(2)); }); }); double ry_26267 = Jmax(1.2, ((num(y12_26266) - num(y02_26265)) * 0.44)); double y_26268 = (num(add(y02_26265, y12_26266)) / 2.0);
if ((({ Value t45825 = add(x_26264, Value((R6_26263 * m3_26258))); less(t45825, get(get(K2_26241, NM(488), SITE(29059)), NM(7), SITE(29060)), 0); }) || ({ double t45826 = (num(x_26264) - (R6_26263 * m3_26258)); less(Value(t45826), get(K2_26241, NM(526), SITE(29061)), 1); }))) {
continue;
}
Value q2_26269 = ({ Value t45827 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45827, double(i32((num(f2862(2.0, sd_26253, j_26260, n3_26242)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45828 = c2_26250; invoke(t45828, NM(35), SITE(29062), nullptr, uint32_t(0)); });
(void)({ const Value t45829 = c2_26250; invoke(t45829, NM(119), SITE(29063), nullptr, uint32_t(0)); });
(void)({ const Value t45830 = c2_26250; ({ const Value t45831[] = {x_26264, Value(y_26268), Value((R6_26263 * m3_26258)), Value(ry_26267), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45830, NM(324), SITE(29064), t45831, uint32_t(7)); }); });
(void)({ const Value t45839 = ({ const Value t45832[] = {({ const Value t45833 = K2_26241; ({ const Value t45834[] = {Value(zc_26257), ({ const Value t45835 = K2_26241; ({ const Value t45836[] = {({ const Value t45837 = L5_26252; ({ const Value t45838[] = {q2_26269}; invoke(t45837, NM(193), SITE(29065), t45838, uint32_t(1)); }); }), Value(0.8)}; invoke(t45835, NM(512), SITE(29066), t45836, uint32_t(2)); }); })}; invoke(t45833, NM(372), SITE(29067), t45834, uint32_t(2)); }); }), Value(0.9)}; call(css12_26251, undefined, t45832, uint32_t(2)); }); set(c2_26250, NM(27), t45839, SITE(29068)); t45839; });
(void)({ const Value t45840 = c2_26250; invoke(t45840, NM(204), SITE(29069), nullptr, uint32_t(0)); });
if ((less(f2862(3.0, sd_26253, j_26260, n3_26242), Value(0.5), 0) && (ry_26267 > 3.0))) {
{
(void)({ const Value t45841 = c2_26250; invoke(t45841, NM(121), SITE(29070), nullptr, uint32_t(0)); });
(void)({ const Value t45842 = c2_26250; invoke(t45842, NM(119), SITE(29071), nullptr, uint32_t(0)); });
{ double e_26271 = 1.0;
for (; (e_26271 < 6.0); (e_26271 = (e_26271 + 1.0))) {
{
double yy_26272 = ((y_26268 - ry_26267) + (((2.0 * ry_26267) * e_26271) / 6.0));
(void)({ const Value t45844 = c2_26250; ({ const Value t45845[] = {Value((num(x_26264) - (R6_26263 * m3_26258))), Value(yy_26272), Value(((2.0 * R6_26263) * m3_26258)), Value(Jmax(0.7, (ry_26267 * 0.12)))}; invoke(t45844, NM(120), SITE(29072), t45845, uint32_t(4)); }); });
}
} }
(void)({ const Value t45853 = ({ const Value t45846[] = {({ const Value t45847 = K2_26241; ({ const Value t45848[] = {Value(zc_26257), ({ const Value t45849 = K2_26241; ({ const Value t45850[] = {({ const Value t45851 = L5_26252; ({ const Value t45852[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45851, NM(193), SITE(29073), t45852, uint32_t(1)); }); }), Value(0.8)}; invoke(t45849, NM(512), SITE(29074), t45850, uint32_t(2)); }); })}; invoke(t45847, NM(372), SITE(29075), t45848, uint32_t(2)); }); }), Value(0.5)}; call(css12_26251, undefined, t45846, uint32_t(2)); }); set(c2_26250, NM(27), t45853, SITE(29076)); t45853; });
(void)({ const Value t45854 = c2_26250; invoke(t45854, NM(204), SITE(29077), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45855 = c2_26250; invoke(t45855, NM(40), SITE(29078), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// h4 93411
Value f2943(double o_26822, Value sd_26692, Value at20_26796, Box* e_26810, Box* g_26815) { Globals& G = *now_; 
return ({ const Value t47008[] = {sd_26692, Value((1690.0 + o_26822)), at20_26796, ({ double t47009 = (num(e_26810->v) * 8.0); add(Value(t47009), g_26815->v); })}; call(G.hash_268, undefined, t47008, uint32_t(4)); });
}
// function 97194
Value w2959(const Call& c) { (void)c;     Value a2_26962 = c[0]; Value b_26963 = c[1]; 
return Value(({ Value t47393 = lengthOf(b_26963, SITE(29920)); (num(t47393) - num(lengthOf(a2_26962, SITE(29921)))); }));
}
// function 97213
Value w2963(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26949 = c.fn->held_()[0]; const Value r4_26947 = c.fn->held_()[1];  Value K4_26974 = c[0]; 
return ({ const Value t47395[] = {K4_26974, made(SHAPE(516), {X_26949}), Value(58.4), ({ Arr* t47396 = array(2); t47396->push(listed({Value((3.0 + (5.0 * num(({ const Value t47397[] = {Value(10.0)}; call(r4_26947, undefined, t47397, uint32_t(1)); }))))), TX(139), ({ Value t47399 = listed({TX(2158), TX(2159), TX(2160)}); element(t47399, double(i32((num(({ const Value t47398[] = {Value(11.0)}; call(r4_26947, undefined, t47398, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47396, (less(({ const Value t47403[] = {Value(12.0)}; call(r4_26947, undefined, t47403, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47400[] = {Value(13.0)}; call(r4_26947, undefined, t47400, uint32_t(1)); }))))), TX(1738), ({ Value t47402 = listed({TX(2161), TX(2162), TX(2163)}); element(t47402, double(i32((num(({ const Value t47401[] = {Value(14.0)}; call(r4_26947, undefined, t47401, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47396}; })}; call(G.cars3_3048, undefined, t47395, uint32_t(4)); });
}
// leg3 98042
Value f2989(double e_27119, Value q2_27120, double roll6_27114, Value P15_27113, Value tint4_27116) { 
double a2_27121 = (((-roll6_27114) / 0.9) + e_27119); Value f3_27122 = listed({Value((0.05 + (0.17 * std::cos(a2_27121)))), Value((0.36 + (0.17 * std::sin(a2_27121))))}); Value h4_27123 = listed({Value((-0.2)), Value(0.98)}); double d_27124 = ({ double t47688 = ({ Value t47686 = element(f3_27122, 0.0); (num(t47686) - num(element(h4_27123, 0.0))); }); Jhypot(t47688, ({ Value t47687 = element(f3_27122, 1.0); (num(t47687) - num(element(h4_27123, 1.0))); })); }); double u_27125 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_27124 * d_27124) / 4.0)))) / d_27124); Value k_27126 = listed({Value(({ double t47691 = (num(({ Value t47689 = element(h4_27123, 0.0); add(t47689, element(f3_27122, 0.0)); })) / 2.0); (t47691 - (({ Value t47690 = element(f3_27122, 1.0); (num(t47690) - num(element(h4_27123, 1.0))); }) * u_27125)); })), Value(({ double t47694 = (num(({ Value t47692 = element(h4_27123, 1.0); add(t47692, element(f3_27122, 1.0)); })) / 2.0); (t47694 + (({ Value t47693 = element(f3_27122, 0.0); (num(t47693) - num(element(h4_27123, 0.0))); }) * u_27125)); }))});
(void)({ const Value t47695 = P15_27113; ({ const Value t47696[] = {listed({listed({h4_27123, k_27126, f3_27122})}), q2_27120, Value((0.13 * num(get(P15_27113, NM(302), SITE(30166)))))}; invoke(t47695, NM(210), SITE(30167), t47696, uint32_t(3)); }); });
(void)({ const Value t47697 = P15_27113; ({ const Value t47698[] = {listed({listed({listed({Value((num(element(f3_27122, 0.0)) - 0.06)), element(f3_27122, 1.0)}), listed({add(element(f3_27122, 0.0), Value(0.14)), element(f3_27122, 1.0)})})}), ({ const Value t47699[] = {TX(2165)}; call(tint4_27116, undefined, t47699, uint32_t(1)); }), Value((0.08 * num(get(P15_27113, NM(302), SITE(30168)))))}; invoke(t47697, NM(210), SITE(30169), t47698, uint32_t(3)); }); });
return undefined;
}
// sand 101806
Value f3144(Value K2_28319, Value z_28320, Value i0_28321, Value N8_28322, Value x02_28323, Value dx_28324, Value SP_28325, Value Y_28326, Value tint4_28327) { Globals& G = *now_; if (missing(tint4_28327)) tint4_28327 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t50176 = K2_28319; needObject(t50176); Value c2_28328 = get(t50176, NM(186), SITE(31659)); Value L5_28329 = get(t50176, NM(207), SITE(31660)); Value css12_28330 = get(t50176, NM(479), SITE(31661)); Value mixc18_28331 = get(t50176, NM(480), SITE(31662)); Value tone3_28332 = get(t50176, NM(372), SITE(31663)); Value world_28333 = get(t50176, NM(515), SITE(31664)); Value PY_28334 = get(t50176, NM(524), SITE(31665)); Value on14_28335 = Value(array()); Value sd_28336 = get(world_28333, NM(516), SITE(31666)); double first4_28337 = double(i32(num(i0_28321)) & i32(1.0));
{ double i_28341 = first4_28337;
for (; less(Value(i_28341), N8_28322, 0); (void)(i_28341 = (i_28341 + 2.0))) {
{
double X_28342 = (num(add(i0_28321, Value(i_28341))) * num(dx_28324));
(void)({ const Value t50178 = on14_28335; ({ const Value t50179[] = {(((less(({ const Value t50180 = world_28333; ({ const Value t50181[] = {Value(X_28342), Value(function(w3145, "", 1, {}, 2))}; invoke(t50180, NM(267), SITE(31667), t50181, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t50182 = get(K2_28319, NM(104), SITE(31668)); ({ const Value t50183[] = {Value(X_28342), Value(95.0)}; invoke(t50182, NM(81), SITE(31669), t50183, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t50184 = get(K2_28319, NM(104), SITE(31670)); ({ const Value t50185[] = {Value(X_28342), z_28320}; invoke(t50184, NM(531), SITE(31671), t50185, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28323, Value((i_28341 * num(SP_28325)))), element(Y_28326, i_28341), Value(X_28342), Value(i_28341)}) : null)}; invoke(t50178, NM(2), SITE(31672), t50179, uint32_t(1)); }); });
}
} }
Value runs5_28338 = Value(array());
Value l_28339 = Value(array());
for (Walk t50186(({ Arr* t50187 = array(2); spread(t50187, on14_28335); t50187->push(null); Value{t50187}; })); t50186.next();) { Value p_28344 = t50186.now();
{
if (truthy(p_28344)) {
(void)({ const Value t50188 = l_28339; ({ const Value t50189[] = {p_28344}; invoke(t50188, NM(2), SITE(31673), t50189, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28339, SITE(31674)), Value(3.0), 1)) {
(void)({ const Value t50190 = runs5_28338; ({ const Value t50191[] = {l_28339}; invoke(t50190, NM(2), SITE(31675), t50191, uint32_t(1)); }); });
}
(void)(l_28339 = Value(array()));
}
}
}
}
double z2_28340 = (less(z_28320, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t50192(runs5_28338); t50192.next();) { Value q2_28345 = t50192.now();
{
Value n3_28346 = lengthOf(q2_28345, SITE(31676)); bool a2_28347 = less(element(element(q2_28345, 0.0), 3.0), Value(2.0), 1); bool b_28348 = ({ Value t50193 = element(element(q2_28345, (num(n3_28346) - 1.0)), 3.0); less(t50193, Value((num(N8_28322) - 3.0)), 0); });
{ double i_28350 = 0.0;
for (; ((i_28350 < 4.0) && ({ double t50195 = i_28350; (t50195 < double(i32(num(n3_28346)) >> (u32(1.0) & 31))); })); (i_28350 = (i_28350 + 1.0))) {
for (Walk t50196(listed({listed({element(q2_28345, i_28350), Value(a2_28347)}), listed({element(q2_28345, ({ double t50198 = (num(n3_28346) - 1.0); (t50198 - i_28350); })), Value(b_28348)})})); t50196.next();) { const Value t50197 = listOf(t50196.now()); Value p_28351 = element(t50197, 0.0); Value cut3_28352 = element(t50197, 1.0);
if (truthy(cut3_28352)) {
(void)({ const Value t50205 = ({ const Value t50199[] = {Value(({ Value t50203 = element(p_28351, 1.0); Jmax(num(t50203), num(({ const Value t50200[] = {({ const Value t50201 = get(K2_28319, NM(104), SITE(31677)); ({ const Value t50202[] = {element(p_28351, 2.0), Value(z2_28340)}; invoke(t50201, NM(81), SITE(31678), t50202, uint32_t(2)); }); }), Value(z2_28340)}; call(PY_28334, undefined, t50200, uint32_t(2)); }))); })), element(p_28351, 1.0), ({ Value t50204 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t50204, i_28350); })}; call(G.mix3_265, undefined, t50199, uint32_t(3)); }); put(p_28351, Value(1.0), t50205); t50205; });
}
}
} }
if (less(z_28320, Value(80.0), 0)) {
{
(void)({ const Value t50206 = c2_28328; invoke(t50206, NM(119), SITE(31679), nullptr, uint32_t(0)); });
(void)({ const Value t50207 = q2_28345; ({ const Value t50208[] = {Value(function(w3146, "", 2, {c2_28328}, 2))}; invoke(t50207, NM(21), SITE(31680), t50208, uint32_t(1)); }); });
for (Walk t50209(({ const Value t50211 = ({ const Value t50210 = q2_28345; invoke(t50210, NM(74), SITE(31681), nullptr, uint32_t(0)); }); invoke(t50211, NM(59), SITE(31682), nullptr, uint32_t(0)); })); t50209.next();) { Value p_28355 = t50209.now();
(void)({ const Value t50212 = c2_28328; ({ const Value t50213[] = {element(p_28355, 0.0), ({ Value t50218 = ({ const Value t50214[] = {({ const Value t50215 = get(K2_28319, NM(104), SITE(31683)); ({ const Value t50216[] = {element(p_28355, 2.0), Value(z2_28340)}; invoke(t50215, NM(81), SITE(31684), t50216, uint32_t(2)); }); }), Value(z2_28340)}; call(PY_28334, undefined, t50214, uint32_t(2)); }); add(t50218, Value((2.0 * num(({ const Value t50217[] = {sd_28336, Value(1971.0), Value((num(element(p_28355, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50217, uint32_t(3)); }))))); })}; invoke(t50212, NM(276), SITE(31685), t50213, uint32_t(2)); }); });
}
(void)({ const Value t50219 = c2_28328; invoke(t50219, NM(277), SITE(31686), nullptr, uint32_t(0)); });
(void)({ const Value t50224 = ({ const Value t50220[] = {({ const Value t50221[] = {z_28320, ({ const Value t50222 = L5_28329; ({ const Value t50223[] = {element(tint4_28327, 0.0)}; invoke(t50222, NM(193), SITE(31687), t50223, uint32_t(1)); }); })}; call(tone3_28332, undefined, t50221, uint32_t(2)); })}; call(css12_28330, undefined, t50220, uint32_t(1)); }); set(c2_28328, NM(27), t50224, SITE(31688)); t50224; });
(void)({ const Value t50225 = c2_28328; invoke(t50225, NM(204), SITE(31689), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50226 = c2_28328; invoke(t50226, NM(119), SITE(31690), nullptr, uint32_t(0)); });
(void)({ const Value t50227 = q2_28345; ({ const Value t50228[] = {Value(function(w3148, "", 2, {c2_28328}, 2))}; invoke(t50227, NM(21), SITE(31691), t50228, uint32_t(1)); }); });
for (Walk t50229(({ const Value t50231 = ({ const Value t50230 = q2_28345; invoke(t50230, NM(74), SITE(31692), nullptr, uint32_t(0)); }); invoke(t50231, NM(59), SITE(31693), nullptr, uint32_t(0)); })); t50229.next();) { Value p_28359 = t50229.now();
(void)({ const Value t50232 = c2_28328; ({ const Value t50233[] = {element(p_28359, 0.0), add(({ const Value t50234[] = {({ const Value t50235 = get(K2_28319, NM(104), SITE(31694)); ({ const Value t50236[] = {element(p_28359, 2.0), Value(z2_28340)}; invoke(t50235, NM(81), SITE(31695), t50236, uint32_t(2)); }); }), Value(z2_28340)}; call(PY_28334, undefined, t50234, uint32_t(2)); }), Value(1.0))}; invoke(t50232, NM(276), SITE(31696), t50233, uint32_t(2)); }); });
}
(void)({ const Value t50237 = c2_28328; invoke(t50237, NM(277), SITE(31697), nullptr, uint32_t(0)); });
(void)({ const Value t50242 = ({ const Value t50238[] = {({ const Value t50239[] = {Value(95.0), ({ const Value t50240 = L5_28329; ({ const Value t50241[] = {element(tint4_28327, 1.0)}; invoke(t50240, NM(193), SITE(31698), t50241, uint32_t(1)); }); })}; call(tone3_28332, undefined, t50239, uint32_t(2)); })}; call(css12_28330, undefined, t50238, uint32_t(1)); }); set(c2_28328, NM(27), t50242, SITE(31699)); t50242; });
(void)({ const Value t50243 = c2_28328; invoke(t50243, NM(204), SITE(31700), nullptr, uint32_t(0)); });
(void)({ const Value t50244 = c2_28328; invoke(t50244, NM(119), SITE(31701), nullptr, uint32_t(0)); });
(void)({ const Value t50245 = q2_28345; ({ const Value t50246[] = {Value(function(w3149, "", 2, {c2_28328}, 2))}; invoke(t50245, NM(21), SITE(31702), t50246, uint32_t(1)); }); });
for (Walk t50247(({ const Value t50249 = ({ const Value t50248 = q2_28345; invoke(t50248, NM(74), SITE(31703), nullptr, uint32_t(0)); }); invoke(t50249, NM(59), SITE(31704), nullptr, uint32_t(0)); })); t50247.next();) { Value p_28362 = t50247.now();
(void)({ const Value t50250 = c2_28328; ({ const Value t50251[] = {element(p_28362, 0.0), add(({ Value t50252 = element(p_28362, 1.0); add(t50252, Value(f3147(p_28362, K2_28319, sd_28336))); }), Value(1.6))}; invoke(t50250, NM(276), SITE(31705), t50251, uint32_t(2)); }); });
}
(void)({ const Value t50253 = c2_28328; invoke(t50253, NM(277), SITE(31706), nullptr, uint32_t(0)); });
(void)({ const Value t50258 = ({ const Value t50254[] = {({ const Value t50255[] = {Value(95.0), ({ const Value t50256 = L5_28329; ({ const Value t50257[] = {element(tint4_28327, 2.0)}; invoke(t50256, NM(193), SITE(31707), t50257, uint32_t(1)); }); })}; call(tone3_28332, undefined, t50255, uint32_t(2)); }), Value(0.8)}; call(css12_28330, undefined, t50254, uint32_t(2)); }); set(c2_28328, NM(27), t50258, SITE(31708)); t50258; });
(void)({ const Value t50259 = c2_28328; invoke(t50259, NM(204), SITE(31709), nullptr, uint32_t(0)); });
(void)({ const Value t50260 = c2_28328; invoke(t50260, NM(119), SITE(31710), nullptr, uint32_t(0)); });
(void)({ const Value t50261 = q2_28345; ({ const Value t50262[] = {Value(function(w3150, "", 2, {c2_28328}, 2))}; invoke(t50261, NM(21), SITE(31711), t50262, uint32_t(1)); }); });
for (Walk t50263(({ const Value t50265 = ({ const Value t50264 = q2_28345; invoke(t50264, NM(74), SITE(31712), nullptr, uint32_t(0)); }); invoke(t50265, NM(59), SITE(31713), nullptr, uint32_t(0)); })); t50263.next();) { Value p_28365 = t50263.now();
(void)({ const Value t50266 = c2_28328; ({ const Value t50267[] = {element(p_28365, 0.0), Value(({ double t50268 = (num(element(p_28365, 1.0)) - 0.4); (t50268 + (f3147(p_28365, K2_28319, sd_28336) * 0.7)); }))}; invoke(t50266, NM(276), SITE(31714), t50267, uint32_t(2)); }); });
}
(void)({ const Value t50269 = c2_28328; invoke(t50269, NM(277), SITE(31715), nullptr, uint32_t(0)); });
(void)({ const Value t50272 = ({ const Value t50270[] = {({ const Value t50271[] = {get(L5_28329, NM(49), SITE(31716)), G.WHITE14_3188, Value((0.8 * num(get(L5_28329, NM(502), SITE(31717)))))}; call(mixc18_28331, undefined, t50271, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28329, NM(502), SITE(31718))))))}; call(css12_28330, undefined, t50270, uint32_t(2)); }); set(c2_28328, NM(27), t50272, SITE(31719)); t50272; });
(void)({ const Value t50273 = c2_28328; invoke(t50273, NM(204), SITE(31720), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 103899
Value w3197(const Call& c) { (void)c;     Value q2_28821 = c[0]; 
return ({ const Value t51276 = get(q2_28821, NM(1703), SITE(32295)); truthy(t51276) ? t51276 : Value(0.0); });
}
// shops 104123
Value f3214(double a2_28974, double w_28975, double h4_28976, double i_28947, Value P15_28944, Value K2_28943, Value L5_28950, bool big4_28953, double X_28949) { Globals& G = *now_; if (missing(h4_28976)) h4_28976 = 3.4; 
double n3_28977 = Jmax(2.0, double(i32((w_28975 / 4.6)) | i32(0.0)));
{ double e_28978 = 0.0;
for (; (e_28978 < n3_28977); (e_28978 = (e_28978 + 1.0))) {
{
double x_28979 = (a2_28974 + ((w_28975 * e_28978) / n3_28977)); double ww_28980 = ((w_28975 / n3_28977) - 0.15); Value q2_28981 = ({ Value t51758 = G.NEON3_3193; element(t51758, ({ Value t51757 = G.COLS4_3194; element(t51757, Jmod(double(i32((i_28947 + e_28978)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51759 = P15_28944; ({ const Value t51760[] = {Value(x_28979), Value(0.0), Value(ww_28980), Value(h4_28976), ({ const Value t51761 = K2_28943; ({ const Value t51762[] = {({ const Value t51763 = K2_28943; ({ const Value t51764[] = {({ const Value t51765 = L5_28950; ({ const Value t51766[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51765, NM(193), SITE(32491), t51766, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51769 = (0.8 * num(get(L5_28950, NM(65), SITE(32492)))); (t51769 * num(({ const Value t51767 = L5_28950; ({ const Value t51768[] = {Value(0.3), Value(0.6)}; invoke(t51767, NM(154), SITE(32493), t51768, uint32_t(2)); }); }))); }))}; invoke(t51763, NM(480), SITE(32494), t51764, uint32_t(3)); }); })}; invoke(t51761, NM(479), SITE(32495), t51762, uint32_t(1)); }); })}; invoke(t51759, NM(488), SITE(32496), t51760, uint32_t(5)); }); });
(void)({ const Value t51770 = P15_28944; ({ const Value t51771[] = {Value(x_28979), Value((h4_28976 - 0.75)), Value(ww_28980), Value(0.75), ({ const Value t51772 = K2_28943; ({ const Value t51773[] = {({ const Value t51774 = K2_28943; ({ const Value t51775[] = {({ const Value t51776 = L5_28950; ({ const Value t51777[] = {({ const Value t51778 = K2_28943; ({ const Value t51779[] = {q2_28981, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51778, NM(480), SITE(32497), t51779, uint32_t(3)); }); })}; invoke(t51776, NM(193), SITE(32498), t51777, uint32_t(1)); }); }), q2_28981, Value((0.55 * num(get(L5_28950, NM(65), SITE(32499)))))}; invoke(t51774, NM(480), SITE(32500), t51775, uint32_t(3)); }); })}; invoke(t51772, NM(479), SITE(32501), t51773, uint32_t(1)); }); })}; invoke(t51770, NM(488), SITE(32502), t51771, uint32_t(5)); }); });
if (big4_28953) {
{
Value name_28982 = ({ const Value t51780[] = {K2_28943, Value((X_28949 + x_28979)), Value(((i_28947 * 3.0) + e_28978))}; call(G.shopAt_3242, undefined, t51780, uint32_t(3)); });
(void)({ const Value t51781 = P15_28944; ({ const Value t51782[] = {name_28982, Value((x_28979 + (ww_28980 / 2.0))), Value((h4_28976 - 0.58)), ({ const Value t51783[] = {name_28982, Value((ww_28980 - 0.4)), Value(0.44)}; call(G.fitOf_1205, undefined, t51783, uint32_t(3)); }), ({ const Value t51784 = K2_28943; ({ const Value t51785[] = {G.WHITE15_3274, Value(0.95)}; invoke(t51784, NM(479), SITE(32503), t51785, uint32_t(2)); }); })}; invoke(t51781, NM(39), SITE(32504), t51782, uint32_t(5)); }); });
if (less(({ const Value t51786[] = {Value(i_28947), Value(e_28978), Value(4.0)}; call(G.hash_268, undefined, t51786, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51787 = K2_28943; ({ const Value t51788[] = {Value(((X_28949 + x_28979) + (ww_28980 * 0.5))), Value(60.0), ({ Obj* t51789 = object(3); copyInto(t51789, ({ const Value t51790 = K2_28943; ({ const Value t51791[] = {Value(((i_28947 * 5.0) + e_28978))}; invoke(t51790, NM(578), SITE(32505), t51791, uint32_t(1)); }); })); t51789->put(NM(361), (less(({ const Value t51792[] = {Value(i_28947), Value(e_28978), Value(5.0)}; call(G.hash_268, undefined, t51792, uint32_t(3)); }), Value(0.4), 0) ? TX(636) : TX(509))); t51789->put(NM(370), Value((truthy(double(i32(e_28978) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51789}; })}; invoke(t51787, NM(579), SITE(32506), t51788, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// f3 105575
double f3241(double j_29213, Value D11_29185, Value sd_29180, Value n3_29167, Value i0_29169, Value dx_29172, Value z_29168, Value S44_29186) { Globals& G = *now_; 
return (less(element(D11_29185, j_29213), Value(40.0), 1) ? ({ double t52168 = (Jmax(0.0, (num(({ const Value t52166[] = {sd_29180, add(Value(2520.0), n3_29167), Value(({ double t52167 = (num(add(i0_29169, Value(j_29213))) * num(dx_29172)); (t52167 / (num(z_29168) * 0.021)); }))}; call(G.noise_269, undefined, t52166, uint32_t(3)); })) - 0.22)) * 46.0); (t52168 * num(element(S44_29186, j_29213))); }) : 0.0);
}
// function 111593
Value w3316(const Call& c) { Globals& G = *now_; (void)c;   const double id_29953 = num(c.fn->held_()[0]);  Value c2_29964 = c[0]; Value dim15_29965 = c[1]; Value put7_29966 = c[2]; 
(void)({ const Value t53679[] = {G.HULL_3485, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29966, undefined, t53679, uint32_t(2)); });
(void)({ const Value t53680[] = {G.STRIPE_3486, element(G.SHADE_3441, Jmod(id_29953, 6.0)), Value(false)}; call(put7_29966, undefined, t53680, uint32_t(3)); });
return undefined;
}
// hotel2 111657
Value f3328(Value K2_30030, Value P15_30031, Value r4_30032, Value mat5_30033, Value i_30034, Value G23_30035, Value X_30036) { Globals& G = *now_; 
const Value t53763 = K2_30030; needObject(t53763); Value L5_30037 = get(t53763, NM(207), SITE(33699)); double fl_30038 = (2.0 + double(i32((num(({ const Value t53764[] = {Value(1.0)}; call(r4_30032, undefined, t53764, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_30039 = 3.1; double y02_30040 = 4.0; double top3_30041 = (y02_30040 + (fl_30038 * h4_30039)); double a2_30042 = 0.7; double w_30043 = ({ double t53766 = (num(G23_30035) - 1.6); (t53766 - (2.4 * num(({ const Value t53765[] = {Value(2.0)}; call(r4_30032, undefined, t53765, uint32_t(1)); })))); }); double mid__30044 = (a2_30042 + (w_30043 / 2.0)); double kind3_30045 = double(i32((num(({ const Value t53767[] = {Value(3.0)}; call(r4_30032, undefined, t53767, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_30046 = ({ const Value t53768[] = {({ Value t53770 = G.PASTEL_3438; element(t53770, double(i32((num(({ const Value t53769[] = {Value(4.0)}; call(r4_30032, undefined, t53769, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30033, undefined, t53768, uint32_t(1)); }); Value trim2_30047 = ({ const Value t53771[] = {({ Value t53773 = G.TRIM_3439; element(t53773, double(i32((num(({ const Value t53772[] = {Value(5.0)}; call(r4_30032, undefined, t53772, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30033, undefined, t53771, uint32_t(1)); }); Value pale2_30048 = ({ const Value t53774[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30033, undefined, t53774, uint32_t(1)); }); Value col_30049 = ({ Value t53777 = G.NEON3_3193; element(t53777, ({ Value t53776 = G.TUBES_3440; element(t53776, double(i32((num(({ const Value t53775[] = {Value(6.0)}; call(r4_30032, undefined, t53775, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_30050 = ({ Value t53780 = G.NEON3_3193; element(t53780, ({ Value t53779 = G.TUBES_3440; element(t53779, double(i32((num(({ const Value t53778[] = {Value(7.0)}; call(r4_30032, undefined, t53778, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_30051 = ({ Value t53782 = G.HOTELS_3493; element(t53782, Jmod((Jmod(({ double t53781 = (num(i_30034) * 5.0); (t53781 + double(i32(num(get(get(K2_30030, NM(515), SITE(33700)), NM(516), SITE(33701)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_30052 = less(get(P15_30031, NM(302), SITE(33702)), Value(4.0), 1); bool vert_30053 = ((kind3_30045 == 2.0) || ((!(kind3_30045 == 1.0) && less(lengthOf(name_30051, SITE(33703)), Value(8.0), 0)) && less(({ const Value t53783[] = {Value(15.0)}; call(r4_30032, undefined, t53783, uint32_t(1)); }), Value(0.6), 0))); Value sign4_30054 = ({ const Value t53784 = K2_30030; ({ const Value t53785[] = {({ const Value t53786 = col_30049; ({ const Value t53787[] = {Value(function(w3329, "", 1, {}, 2))}; invoke(t53786, NM(16), SITE(33704), t53787, uint32_t(1)); }); }), col_30049, ({ const Value t53788[] = {get(L5_30037, NM(65), SITE(33705)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53788, uint32_t(3)); })}; invoke(t53784, NM(480), SITE(33706), t53785, uint32_t(3)); }); }); double W9_30055 = ((kind3_30045 == 2.0) ? (w_30043 * 0.3) : (w_30043 * 0.26)); bool night11_30056 = less(get(L5_30037, NM(65), SITE(33707)), Value(0.01), 1);
if ((kind3_30045 == 1.0)) {
(void)({ const Value t53789 = P15_30031; ({ const Value t53790[] = {listed({listed({Value(a2_30042), Value(0.0)}), listed({Value(a2_30042), Value(top3_30041)}), listed({Value(((a2_30042 + w_30043) - 2.4)), Value(top3_30041)}), listed({Value((a2_30042 + w_30043)), Value(top3_30041), Value((a2_30042 + w_30043)), Value((top3_30041 - 2.4))}), listed({Value((a2_30042 + w_30043)), Value(0.0)})}), wall6_30046}; invoke(t53789, NM(722), SITE(33708), t53790, uint32_t(2)); }); });
} else {
(void)({ const Value t53791 = P15_30031; ({ const Value t53792[] = {Value(a2_30042), Value(0.0), Value(w_30043), Value(top3_30041), wall6_30046}; invoke(t53791, NM(488), SITE(33709), t53792, uint32_t(5)); }); });
}
double cx_30057 = ((kind3_30045 == 2.0) ? ((a2_30042 + (W9_30055 / 2.0)) + 0.6) : mid__30044); double H7_30058 = ((kind3_30045 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53793[] = {Value(9.0)}; call(r4_30032, undefined, t53793, uint32_t(1)); })))));
(void)({ const Value t53794 = P15_30031; ({ const Value t53795[] = {Value((a2_30042 - 0.1)), Value((top3_30041 - 0.15)), Value((w_30043 + ((kind3_30045 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim2_30047}; invoke(t53794, NM(488), SITE(33710), t53795, uint32_t(5)); }); });
if (!(kind3_30045 == 1.0)) {
{
(void)({ const Value t53796 = P15_30031; ({ const Value t53797[] = {listed({listed({Value((cx_30057 - W9_30055)), Value(top3_30041)}), listed({Value((cx_30057 - W9_30055)), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 - (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 - (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 - (W9_30055 * 0.3))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 - (W9_30055 * 0.3))), Value((top3_30041 + H7_30058))}), listed({Value((cx_30057 + (W9_30055 * 0.3))), Value((top3_30041 + H7_30058))}), listed({Value((cx_30057 + (W9_30055 * 0.3))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 + (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 + (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 + W9_30055)), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 + W9_30055)), Value(top3_30041)})}), wall6_30046}; invoke(t53796, NM(487), SITE(33711), t53797, uint32_t(2)); }); });
(void)({ const Value t53798 = P15_30031; ({ const Value t53799[] = {Value((cx_30057 - (W9_30055 * 0.62))), Value((y02_30040 - 0.4)), Value((W9_30055 * 1.24)), Value(((top3_30041 - y02_30040) + (H7_30058 * 0.75))), wall6_30046, Value(true)}; invoke(t53798, NM(488), SITE(33712), t53799, uint32_t(6)); }); });
}
}
{ double e_30064 = 0.0;
for (; (e_30064 < fl_30038); (e_30064 = (e_30064 + 1.0))) {
{
double y_30065 = ((y02_30040 + (e_30064 * h4_30039)) + 0.75);
if ((kind3_30045 == 1.0)) {
{
{ double q2_30066 = 0.0;
for (; (q2_30066 < 6.0); (q2_30066 = (q2_30066 + 1.0))) {
(void)({ const Value t53802 = P15_30031; ({ const Value t53803[] = {Value(((a2_30042 + 0.8) + ((q2_30066 * (w_30043 - 1.6)) / 6.0))), Value(y_30065), Value((((w_30043 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53804[] = {K2_30030, ({ const Value t53805[] = {i_30034, Value(e_30064), Value(q2_30066)}; call(G.hash_268, undefined, t53805, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53804, uint32_t(2)); }), Value(big4_30052)}; invoke(t53802, NM(488), SITE(33713), t53803, uint32_t(6)); }); });
} }
(void)({ const Value t53806 = P15_30031; ({ const Value t53807[] = {Value((a2_30042 - 0.1)), Value((y_30065 + 1.62)), Value((w_30043 + 0.3)), Value(0.22), trim2_30047}; invoke(t53806, NM(488), SITE(33714), t53807, uint32_t(5)); }); });
(void)({ const Value t53808 = P15_30031; ({ const Value t53809[] = {Value((a2_30042 - 0.1)), Value((y_30065 - 0.3)), Value((w_30043 + 0.3)), Value(0.16), pale2_30048, Value(false)}; invoke(t53808, NM(488), SITE(33715), t53809, uint32_t(6)); }); });
}
} else {
{
Value l_30067 = listed({listed({Value((a2_30042 + 0.8)), Value(((cx_30057 - (W9_30055 * 0.62)) - 0.4))}), listed({Value(((cx_30057 + (W9_30055 * 0.62)) + 0.4)), Value(((a2_30042 + w_30043) - 0.8))})});
for (Walk t53810(l_30067); t53810.next();) { const Value t53811 = listOf(t53810.now()); Value p_30068 = element(t53811, 0.0); Value q2_30069 = element(t53811, 1.0);
{
double n3_30070 = Jmax(0.0, std::floor(((num(q2_30069) - num(p_30068)) / 2.3)));
{ double v_30071 = 0.0;
for (; (v_30071 < n3_30070); (v_30071 = (v_30071 + 1.0))) {
{
double x_30072 = (num(add(p_30068, Value((({ double t53813 = (v_30071 + 0.5); (t53813 * (num(q2_30069) - num(p_30068))); }) / n3_30070)))) - 0.85);
(void)({ const Value t53814 = P15_30031; ({ const Value t53815[] = {Value(x_30072), Value(y_30065), Value(1.7), Value(1.5), ({ const Value t53816[] = {K2_30030, ({ const Value t53817[] = {i_30034, Value(e_30064), Value(double(i32(num(add(Value(v_30071), p_30068))) | i32(0.0)))}; call(G.hash_268, undefined, t53817, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53816, uint32_t(2)); }), Value(big4_30052)}; invoke(t53814, NM(488), SITE(33716), t53815, uint32_t(6)); }); });
if (big4_30052) {
(void)({ const Value t53818 = P15_30031; ({ const Value t53819[] = {listed({listed({listed({Value((x_30072 + 0.85)), Value(y_30065)}), listed({Value((x_30072 + 0.85)), Value((y_30065 + 1.5))})})}), ({ const Value t53820 = K2_30030; ({ const Value t53821[] = {G.BLACK15_3436, Value(0.3)}; invoke(t53820, NM(479), SITE(33717), t53821, uint32_t(2)); }); }), Value(0.7)}; invoke(t53818, NM(210), SITE(33718), t53819, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_30070)) {
(void)({ const Value t53822 = P15_30031; ({ const Value t53823[] = {Value((num(p_30068) - 0.2)), Value((y_30065 + 1.62)), Value(((num(q2_30069) - num(p_30068)) + 0.4)), Value(0.24), pale2_30048}; invoke(t53822, NM(488), SITE(33719), t53823, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53824[] = {Value(10.0)}; call(r4_30032, undefined, t53824, uint32_t(1)); }), Value(0.5), 0) && !(kind3_30045 == 2.0)) && !(less(lengthOf(name_30051, SITE(33720)), Value(8.0), 0) && less(({ const Value t53825[] = {Value(15.0)}; call(r4_30032, undefined, t53825, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53826 = P15_30031; ({ const Value t53827[] = {Value((cx_30057 - 0.9)), Value(y_30065), Value(1.8), Value(1.5), ({ const Value t53828[] = {K2_30030, ({ const Value t53829[] = {i_30034, Value(e_30064), Value(77.0)}; call(G.hash_268, undefined, t53829, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53828, uint32_t(2)); }), Value(big4_30052)}; invoke(t53826, NM(488), SITE(33721), t53827, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_30045 == 1.0)) {
{
Value fins2_30073 = (less(({ const Value t53830[] = {Value(10.0)}; call(r4_30032, undefined, t53830, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_30055) * 0.5)), Value((W9_30055 * 0.5))}) : (vert_30053 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53831 = P15_30031; ({ const Value t53832[] = {({ const Value t53833 = fins2_30073; ({ const Value t53834[] = {Value(function(w3330, "", 1, {Value(cx_30057), Value(y02_30040), Value(top3_30041), Value(H7_30058)}, 2))}; invoke(t53833, NM(16), SITE(33722), t53834, uint32_t(1)); }); }), trim2_30047, Value(Jmax(1.4, (0.26 * num(get(P15_30031, NM(302), SITE(33723))))))}; invoke(t53831, NM(210), SITE(33724), t53832, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53835 = P15_30031; ({ const Value t53836[] = {({ Arr* t53837 = array(3); t53837->push(listed({listed({Value((a2_30042 + 1.0)), Value((top3_30041 + 1.1))}), listed({Value(((a2_30042 + w_30043) - 3.0)), Value((top3_30041 + 1.1))})})); t53837->push(listed({listed({Value((a2_30042 + 1.0)), Value((top3_30041 + 0.6))}), listed({Value(((a2_30042 + w_30043) - 3.0)), Value((top3_30041 + 0.6))})})); spread(t53837, ({ const Value t53838 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53839[] = {Value(function(w3331, "", 1, {Value(a2_30042), Value(w_30043), Value(top3_30041)}, 2))}; invoke(t53838, NM(16), SITE(33725), t53839, uint32_t(1)); }); })); Value{t53837}; }), pale2_30048, Value(1.1)}; invoke(t53835, NM(210), SITE(33726), t53836, uint32_t(3)); }); });
(void)({ const Value t53840 = P15_30031; ({ const Value t53841[] = {listed({listed({listed({Value((a2_30042 + 3.0)), Value((top3_30041 + 0.4))}), listed({Value((a2_30042 + 3.0)), Value((top3_30041 + 6.0))})})}), trim2_30047, Value(1.5)}; invoke(t53840, NM(210), SITE(33727), t53841, uint32_t(3)); }); });
for (Walk t53842(listed({Value(1.4), Value(2.8)})); t53842.next();) { Value x_30076 = t53842.now();
(void)({ const Value t53843 = P15_30031; ({ const Value t53844[] = {Value(((a2_30042 + w_30043) - num(x_30076))), Value(2.2), Value(0.45), ({ const Value t53845[] = {K2_30030, ({ const Value t53846[] = {Value(11.0)}; call(r4_30032, undefined, t53846, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53845, uint32_t(2)); })}; invoke(t53843, NM(349), SITE(33728), t53844, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53847 = P15_30031; ({ const Value t53848[] = {Value((a2_30042 + 0.5)), Value(0.5), Value((w_30043 - 1.0)), Value(2.6), ({ const Value t53849 = K2_30030; ({ const Value t53850[] = {({ const Value t53851 = K2_30030; ({ const Value t53852[] = {({ const Value t53853 = L5_30037; ({ const Value t53854[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53853, NM(193), SITE(33729), t53854, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_30037, NM(65), SITE(33730)))))}; invoke(t53851, NM(480), SITE(33731), t53852, uint32_t(3)); }); })}; invoke(t53849, NM(479), SITE(33732), t53850, uint32_t(1)); }); })}; invoke(t53847, NM(488), SITE(33733), t53848, uint32_t(5)); }); });
{ double e_30077 = 0.0;
for (; (e_30077 < 4.0); (e_30077 = (e_30077 + 1.0))) {
(void)({ const Value t53856 = P15_30031; ({ const Value t53857[] = {Value(((a2_30042 + 1.2) + ((e_30077 * (w_30043 - 2.6)) / 4.0))), Value(0.7), Value((((w_30043 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53858 = K2_30030; ({ const Value t53859[] = {({ const Value t53860 = K2_30030; ({ const Value t53861[] = {({ const Value t53862 = L5_30037; ({ const Value t53863[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53862, NM(193), SITE(33734), t53863, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_30037, NM(65), SITE(33735)))))}; invoke(t53860, NM(480), SITE(33736), t53861, uint32_t(3)); }); })}; invoke(t53858, NM(479), SITE(33737), t53859, uint32_t(1)); }); }), Value(false)}; invoke(t53856, NM(488), SITE(33738), t53857, uint32_t(6)); }); });
} }
(void)f568(K2_30030, P15_30031, Value((a2_30042 + 1.0)), 0.7, (w_30043 - 2.4), 2.1, i_30034, get(L5_30037, NM(65), SITE(33739)));
(void)({ const Value t53864 = P15_30031; ({ const Value t53865[] = {Value((a2_30042 - 0.5)), Value(3.1), Value((w_30043 + 1.0)), Value(0.5), pale2_30048}; invoke(t53864, NM(488), SITE(33740), t53865, uint32_t(5)); }); });
(void)({ const Value t53866 = P15_30031; ({ const Value t53867[] = {Value((a2_30042 - 0.5)), Value(3.1), Value((w_30043 + 1.0)), Value(0.16), trim2_30047, Value(false)}; invoke(t53866, NM(488), SITE(33741), t53867, uint32_t(6)); }); });
(void)({ const Value t53868 = P15_30031; ({ const Value t53869[] = {({ const Value t53870 = global(NM(122), SITE(33742)); ({ const Value t53871[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3332, "", 2, {Value(a2_30042), Value(w_30043)}, 2))}; invoke(t53870, NM(123), SITE(33743), t53871, uint32_t(2)); }); }), pale2_30048, Value(Jmax(1.3, (0.2 * num(get(P15_30031, NM(302), SITE(33744))))))}; invoke(t53868, NM(210), SITE(33745), t53869, uint32_t(3)); }); });
(void)({ const Value t53872 = P15_30031; ({ const Value t53873[] = {Value((a2_30042 - 0.3)), Value(0.0), Value((w_30043 + 0.6)), Value(0.75), ({ const Value t53874[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_30033, undefined, t53874, uint32_t(1)); })}; invoke(t53872, NM(488), SITE(33746), t53873, uint32_t(5)); }); });
if (less(({ const Value t53875[] = {Value(12.0)}; call(r4_30032, undefined, t53875, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_30080 = ({ const Value t53876[] = {({ Value t53878 = G.SHADE_3441; element(t53878, double(i32((num(({ const Value t53877[] = {Value(13.0)}; call(r4_30032, undefined, t53877, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30033, undefined, t53876, uint32_t(1)); });
{ double e_30081 = 0.0;
for (; (e_30081 < 3.0); (e_30081 = (e_30081 + 1.0))) {
(void)({ const Value t53880[] = {K2_30030, P15_30031, Value(((a2_30042 + 2.0) + ((e_30081 * (w_30043 - 4.0)) / 2.0))), Value(2.9), q2_30080, Value(0.0)}; call(G.parasol2_3481, undefined, t53880, uint32_t(6)); });
} }
}
}
if (less(get(L5_30037, NM(65), SITE(33747)), Value(0.97), 0)) {
{
{ double e_30082 = 0.0;
for (; (e_30082 < 3.0); (e_30082 = (e_30082 + 1.0))) {
if (less(({ const Value t53882[] = {Value((20.0 + e_30082))}; call(r4_30032, undefined, t53882, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53883 = K2_30030; ({ const Value t53884[] = {({ Value t53885 = add(add(X_30036, Value(a2_30042)), Value(2.6)); add(t53885, Value(((e_30082 * w_30043) * 0.3))); }), Value(58.6), ({ Obj* t53886 = object(3); copyInto(t53886, ({ const Value t53887 = K2_30030; ({ const Value t53888[] = {Value(({ double t53889 = (num(i_30034) * 3.0); (t53889 + e_30082); }))}; invoke(t53887, NM(578), SITE(33748), t53888, uint32_t(1)); }); })); t53886->put(NM(361), (truthy(double(i32(e_30082) & i32(1.0))) ? TX(1324) : TX(509))); t53886->put(NM(370), Value((less(({ const Value t53890[] = {Value((24.0 + e_30082))}; call(r4_30032, undefined, t53890, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53886}; })}; invoke(t53883, NM(579), SITE(33749), t53884, uint32_t(3)); }); });
}
} }
}
}
double t_30059 = Jmod((Jmod(num(get(get(K2_30030, NM(268), SITE(33750)), NM(174), SITE(33751))), 24.0) + 24.0), 24.0); double on14_30060 = ({ Value t53895 = ({ const Value t53891[] = {Value(t_30059), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53891, uint32_t(3)); }); Jmax(num(t53895), (1.0 - num(({ const Value t53892[] = {Value(t_30059), Value((3.0 + (2.0 * num(({ const Value t53893[] = {Value(14.0)}; call(r4_30032, undefined, t53893, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53894[] = {Value(14.0)}; call(r4_30032, undefined, t53894, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53892, uint32_t(3)); })))); }); double wink_30061 = ((less(({ const Value t53896[] = {i_30034, Value(5.0)}; call(G.hash_268, undefined, t53896, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53897[] = {i_30034, Value(std::floor((num(get(K2_30030, NM(507), SITE(33752))) * 7.0)))}; call(G.hash_268, undefined, t53897, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_30062 = (on14_30060 * wink_30061);
if ((kind3_30045 == 1.0)) {
(void)({ const Value t53898[] = {K2_30030, P15_30031, name_30051, Value((mid__30044 - 0.6)), Value((top3_30041 + 1.5)), Value(1.35), sign4_30054, Value(lit8_30062)}; call(G.neonText2_3201, undefined, t53898, uint32_t(8)); });
} else {
if (vert_30053) {
{
Value n3_30083 = lengthOf(name_30051, SITE(33753)); double sh4_30084 = Jmin(1.1, ((((top3_30041 + (H7_30058 * 0.6)) - y02_30040) - 0.4) / num(n3_30083)));
{ double q2_30085 = 0.0;
for (; less(Value(q2_30085), n3_30083, 0); (q2_30085 = (q2_30085 + 1.0))) {
(void)({ const Value t53900[] = {K2_30030, P15_30031, element(name_30051, q2_30085), Value(cx_30057), Value(((top3_30041 + (H7_30058 * 0.62)) - ((q2_30085 + 1.0) * sh4_30084))), Value((sh4_30084 * 0.92)), sign4_30054, Value(lit8_30062)}; call(G.neonText2_3201, undefined, t53900, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53901[] = {K2_30030, P15_30031, name_30051, Value(cx_30057), Value(3.75), Value(1.15), sign4_30054, Value(lit8_30062)}; call(G.neonText2_3201, undefined, t53901, uint32_t(8)); });
}
}
if ((night11_30056 || (kind3_30045 == 1.0))) {
{ double e_30086 = 0.0;
for (; (e_30086 < fl_30038); (e_30086 = (e_30086 + 1.0))) {
{
double y_30087 = ((y02_30040 + (e_30086 * h4_30039)) + 2.4);
(void)({ const Value t53903[] = {K2_30030, P15_30031, ((kind3_30045 == 1.0) ? listed({listed({listed({Value(a2_30042), Value((y_30087 + 0.3))}), listed({Value((a2_30042 + w_30043)), Value((y_30087 + 0.3))})})}) : listed({listed({listed({Value((a2_30042 + 0.6)), Value((y_30087 + 0.24))}), listed({Value(((cx_30057 - (W9_30055 * 0.62)) - 0.2)), Value((y_30087 + 0.24))})}), listed({listed({Value(((cx_30057 + (W9_30055 * 0.62)) + 0.2)), Value((y_30087 + 0.24))}), listed({Value(((a2_30042 + w_30043) - 0.6)), Value((y_30087 + 0.24))})})})), (truthy(double(i32(e_30086) & i32(1.0))) ? two11_30050 : col_30049), Value(1.2), Value(lit8_30062)}; call(G.tube6_3200, undefined, t53903, uint32_t(6)); });
}
} }
}
if (night11_30056) {
{
(void)({ const Value t53904[] = {K2_30030, P15_30031, listed({listed({listed({Value((a2_30042 - 0.5)), Value(3.06)}), listed({Value(((a2_30042 + w_30043) + 0.5)), Value(3.06)})})}), two11_30050, Value(1.3), Value(lit8_30062)}; call(G.tube6_3200, undefined, t53904, uint32_t(6)); });
if (!(kind3_30045 == 1.0)) {
(void)({ const Value t53905[] = {K2_30030, P15_30031, listed({listed({listed({Value((cx_30057 - W9_30055)), Value((top3_30041 + 0.1))}), listed({Value((cx_30057 - W9_30055)), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 - (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 - (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 - (W9_30055 * 0.3))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 - (W9_30055 * 0.3))), Value((top3_30041 + H7_30058))}), listed({Value((cx_30057 + (W9_30055 * 0.3))), Value((top3_30041 + H7_30058))}), listed({Value((cx_30057 + (W9_30055 * 0.3))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 + (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.75)))}), listed({Value((cx_30057 + (W9_30055 * 0.62))), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 + W9_30055)), Value((top3_30041 + (H7_30058 * 0.4)))}), listed({Value((cx_30057 + W9_30055)), Value((top3_30041 + 0.1))})})}), col_30049, Value(1.3), Value(lit8_30062)}; call(G.tube6_3200, undefined, t53905, uint32_t(6)); });
}
(void)({ const Value t53906[] = {K2_30030, ({ const Value t53907 = P15_30031; ({ const Value t53908[] = {Value(cx_30057)}; invoke(t53907, NM(481), SITE(33754), t53908, uint32_t(1)); }); }), ({ const Value t53909 = P15_30031; ({ const Value t53910[] = {Value((top3_30041 - 2.0))}; invoke(t53909, NM(485), SITE(33755), t53910, uint32_t(1)); }); }), Value((9.0 * num(get(P15_30031, NM(302), SITE(33756))))), col_30049, Value(((0.24 * num(get(L5_30037, NM(65), SITE(33757)))) * lit8_30062))}; call(G.glow3_3199, undefined, t53906, uint32_t(6)); });
}
}
(void)({ double t53914 = (9.0 + (4.0 * num(({ const Value t53911[] = {Value(16.0)}; call(r4_30032, undefined, t53911, uint32_t(1)); })))); double t53915 = ((num(i_30034) * 7.0) + 1.0); Value t53916 = ({ const Value t53912[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30033, undefined, t53912, uint32_t(1)); }); f3307(K2_30030, P15_30031, Value((-0.4)), Value(t53914), Value(t53915), t53916, (less(({ const Value t53913[] = {Value(17.0)}; call(r4_30032, undefined, t53913, uint32_t(1)); }), Value(0.6), 0) ? TX(2241) : TX(2242))); });
return undefined;
}
Value w3328(const Call& c) { (void)c;  return Value(f3328(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 115555
Value w3410(const Call& c) { (void)c;   Box* S44_30708 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30792 = c[0]; Value __30793 = c[1]; Value k_30794 = c[2]; 
return add(a2_30792, Value((f3408(k_30794, S44_30708) ? 1.0 : 0.0)));
}
// function 118057
Value w3551(const Call& c) { (void)c;   const double T6_31664 = num(c.fn->held_()[0]); const Value h4_31637 = c.fn->held_()[1]; const double v_31669 = num(c.fn->held_()[2]);  Value B14_31671 = c[0]; 
return ({ Value t57797 = get(h4_31637, NM(83), SITE(36018)); f3577(B14_31671, T6_31664, t57797, add(get(h4_31637, NM(516), SITE(36019)), Value(v_31669))); });
}
// isles 118210
Value f3560(Value K2_31733, Value Q6_31734, Value z_31735, Value fog_31736) { Globals& G = *now_; 
const Value t57896 = K2_31733; needObject(t57896); Value c2_31737 = get(t57896, NM(186), SITE(36069)); double G23_31738 = 210.0;
const Value t57898 = listOf(({ const Value t57897[] = {K2_31733, z_31735, Value(90.0)}; call(G.span3_3705, undefined, t57897, uint32_t(3)); })); Value x02_31739 = element(t57898, 0.0); Value x12_31740 = element(t57898, 1.0);
{ Box* i_31741 = box(Value(std::floor((num(x02_31739) / G23_31738))));
for (bool t57899 = false;; t57899 = true) { if (t57899) { i_31741 = box(i_31741->v); (i_31741->v = Value((num(i_31741->v) + 1.0)));
 } if (!({ Value t57900 = i_31741->v; less(t57900, Value(std::ceil((num(x12_31740) / G23_31738))), 2); })) break;
{

if (less(f3561(0.0, Q6_31734, z_31735, i_31741), Value(0.72), 1)) {
continue;
}
double X_31743 = (num(({ Value t57901 = add(i_31741->v, Value(0.3)); add(t57901, Value((0.4 * num(f3561(1.0, Q6_31734, z_31735, i_31741))))); })) * G23_31738); double w_31744 = (34.0 + (30.0 * num(f3561(2.0, Q6_31734, z_31735, i_31741)))); double g_31745 = ({ Value t57904 = ({ const Value t57902 = Q6_31734; ({ const Value t57903[] = {Value(X_31743)}; invoke(t57902, NM(611), SITE(36070), t57903, uint32_t(1)); }); }); (num(t57904) - G.DEEP2_3741); });
if ((less(Value((X_31743 - w_31744)), add(({ const Value t57905 = Q6_31734; ({ const Value t57906[] = {z_31735}; invoke(t57905, NM(60), SITE(36071), t57906, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31743 + w_31744) > (num(({ const Value t57907 = Q6_31734; ({ const Value t57908[] = {z_31735}; invoke(t57907, NM(129), SITE(36072), t57908, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31746 = ({ Value t57909 = get(K2_31733, NM(116), SITE(36073)); (num(t57909) / num(add(z_31735, get(K2_31733, NM(517), SITE(36074))))); }); Value P15_31747 = ({ const Value t57910[] = {K2_31733, ({ const Value t57911 = K2_31733; ({ const Value t57912[] = {Value(X_31743), z_31735}; invoke(t57911, NM(523), SITE(36075), t57912, uint32_t(2)); }); }), ({ const Value t57913 = K2_31733; ({ const Value t57914[] = {Value(g_31745), z_31735}; invoke(t57913, NM(524), SITE(36076), t57914, uint32_t(2)); }); }), Value(m3_31746), ({ const Value t57915 = K2_31733; ({ const Value t57916[] = {get(K2_31733, NM(49), SITE(36077)), Value(0.5)}; invoke(t57915, NM(479), SITE(36078), t57916, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t57910, uint32_t(5)); }); Value D11_31749 = Value(array());
{ double e_31752 = (-1.0);
for (; (e_31752 <= 1.0); (e_31752 = (e_31752 + 1.0))) {
{
Value kind3_31753 = ({ Value t57918 = listed({TX(2339), TX(1109), TX(2340), TX(2341)}); element(t57918, double(i32((num(f3561((4.0 + e_31752), Q6_31734, z_31735, i_31741)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57919 = e_31752; !truthy(t57919) ? Value(t57919) : Value(less(f3561((7.0 + e_31752), Q6_31734, z_31735, i_31741), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57920 = D11_31749; ({ const Value t57921[] = {listed({Value((X_31743 + ((e_31752 * w_31744) * 0.56))), made(SHAPE(550), {kind3_31753, Value(Jround((equal(kind3_31753, TX(2339)) ? 30.0 : 15.0))), Value(Jround(({ double t57922 = (truthy(e_31752) ? 16.0 : 26.0); (t57922 + (34.0 * num(f3561((9.0 + e_31752), Q6_31734, z_31735, i_31741)))); }))), Value(double(i32((num(f3561((12.0 + e_31752), Q6_31734, z_31735, i_31741)) * 99.0)) | i32(0.0)))})})}; invoke(t57920, NM(2), SITE(36079), t57921, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31733, NM(1728), SITE(36080)))) {
(void)({ const Value t57923 = K2_31733; ({ const Value t57924[] = {TX(2342), made(SHAPE(577), {Value(X_31743), z_31735, Value(w_31744)})}; invoke(t57923, NM(1728), SITE(36081), t57924, uint32_t(2)); }); });
}
(void)({ const Value t57925 = c2_31737; invoke(t57925, NM(35), SITE(36082), nullptr, uint32_t(0)); });
(void)({ const Value t57926 = c2_31737; invoke(t57926, NM(119), SITE(36083), nullptr, uint32_t(0)); });
(void)({ const Value t57927 = c2_31737; ({ const Value t57928[] = {get(get(K2_31733, NM(488), SITE(36084)), NM(7), SITE(36085)), ({ const Value t57929 = P15_31747; ({ const Value t57930[] = {Value(0.0)}; invoke(t57929, NM(485), SITE(36086), t57930, uint32_t(1)); }); }), Value(({ Value t57931 = get(K2_31733, NM(526), SITE(36087)); (num(t57931) - num(get(get(K2_31733, NM(488), SITE(36088)), NM(7), SITE(36089)))); })), Value(900.0)}; invoke(t57927, NM(120), SITE(36090), t57928, uint32_t(4)); }); });
(void)({ const Value t57932 = c2_31737; invoke(t57932, NM(121), SITE(36091), nullptr, uint32_t(0)); });
for (Walk t57933(D11_31749); t57933.next();) { const Value t57934 = listOf(t57933.now()); Value x_31754 = element(t57934, 0.0); Value d_31755 = element(t57934, 1.0);
(void)f3438(K2_31733, Q6_31734, d_31755, x_31754, z_31735, Value((g_31745 - 3.0)), made(SHAPE(552), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57935 = c2_31737; invoke(t57935, NM(40), SITE(36092), nullptr, uint32_t(0)); });
(void)({ const Value t57936 = P15_31747; ({ const Value t57937[] = {listed({listed({Value(((-w_31744) * 1.15)), Value(0.0)}), listed({Value((-w_31744)), Value(3.4), Value(((-w_31744) * 0.6)), Value(3.2)}), listed({Value((w_31744 * 0.6)), Value(3.4)}), listed({Value(w_31744), Value(3.2), Value((w_31744 * 1.15)), Value(0.0)})}), f3562(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31733, fog_31736, z_31735)}; invoke(t57936, NM(722), SITE(36093), t57937, uint32_t(2)); }); });
(void)({ const Value t57938 = P15_31747; ({ const Value t57939[] = {Value((-w_31744)), Value(2.6), Value((2.0 * w_31744)), Value(0.9), f3562(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31733, fog_31736, z_31735), Value(false)}; invoke(t57938, NM(488), SITE(36094), t57939, uint32_t(6)); }); });
for (Walk t57940(D11_31749); t57940.next();) { const Value t57941 = listOf(t57940.now()); Value x_31756 = element(t57941, 0.0); Value d_31757 = element(t57941, 1.0);
(void)f3438(K2_31733, Q6_31734, d_31757, x_31756, z_31735, Value((g_31745 + 3.0)), undefined);
}
{ double e_31758 = 0.0;
for (; (e_31758 < 7.0); (e_31758 = (e_31758 + 1.0))) {
{
double x_31759 = (X_31743 + (((num(f3561((20.0 + e_31758), Q6_31734, z_31735, i_31741)) - 0.5) * 2.0) * w_31744)); double sd_31760 = double(i32((num(f3561((30.0 + e_31758), Q6_31734, z_31735, i_31741)) * 9.0)) | i32(0.0));
(void)({ const Value t57943[] = {K2_31733, glue({TX(2343), Value(sd_31760)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57944 = K2_31733; ({ const Value t57945[] = {Value(x_31759), z_31735}; invoke(t57944, NM(523), SITE(36095), t57945, uint32_t(2)); }); }), ({ const Value t57946 = K2_31733; ({ const Value t57947[] = {Value((g_31745 + 3.0)), z_31735}; invoke(t57946, NM(524), SITE(36096), t57947, uint32_t(2)); }); }), Value(m3_31746), Value(function(w3563, "", 1, {Value(sd_31760)}, 2))}; call(G.lay2_7830, undefined, t57943, uint32_t(9)); });
}
} }
(void)({ const Value t57950 = ({ const Value t57948 = K2_31733; ({ const Value t57949[] = {G.WARM21_3648, Value(0.9)}; invoke(t57948, NM(479), SITE(36097), t57949, uint32_t(2)); }); }); set(c2_31737, NM(27), t57950, SITE(36098)); t57950; });
{ double e_31762 = (-5.0);
for (; (e_31762 <= 5.0); (e_31762 = (e_31762 + 1.0))) {
(void)({ const Value t57952 = c2_31737; ({ const Value t57953[] = {({ const Value t57954 = P15_31747; ({ const Value t57955[] = {Value(((e_31762 * w_31744) * 0.19))}; invoke(t57954, NM(481), SITE(36099), t57955, uint32_t(1)); }); }), ({ const Value t57956 = P15_31747; ({ const Value t57957[] = {Value(2.2)}; invoke(t57956, NM(485), SITE(36100), t57957, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57952, NM(46), SITE(36101), t57953, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// locks 119725
Value f3673(Value K2_32635) { Globals& G = *now_; 
Value out10_32636 = Value(array()); const Value t59872 = K2_32635; needObject(t59872); Value X0_32637 = get(t59872, NM(613), SITE(37330)); Value X1_32638 = get(t59872, NM(614), SITE(37331));
for (Walk t59873(({ const Value t59874[] = {K2_32635}; call(G.seen2_3785, undefined, t59874, uint32_t(1)); })); t59873.next();) { Value q2_32639 = t59873.now();
{
Value S44_32640 = ({ const Value t59875[] = {get(K2_32635, NM(515), SITE(37332)), q2_32639}; call(G.lockState_3621, undefined, t59875, uint32_t(2)); });
{ Box* k_32641 = box(Value(0.0));
for (bool t59876 = false;; t59876 = true) { if (t59876) { k_32641 = box(k_32641->v); (k_32641->v = Value((num(k_32641->v) + 1.0)));
 } if (!({ Value t59877 = k_32641->v; less(t59877, lengthOf(get(q2_32639, NM(1718), SITE(37333)), SITE(37334)), 0); })) break;
{
Value X_32642 = ({ Value t59878 = get(q2_32639, NM(1718), SITE(37335)); element(t59878, k_32641->v); });
if ((less(X_32642, Value((num(X0_32637) - 4.0)), 0) || less(X_32642, add(X1_32638, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59879 = out10_32636; ({ const Value t59880[] = {listed({Value(99.0), Value(function(w3674, "", 0, {K2_32635, q2_32639, X_32642}, 2))})}; invoke(t59879, NM(2), SITE(37336), t59880, uint32_t(1)); }); });
if (less(({ Value t59881 = get(S44_32640, NM(171), SITE(37337)); element(t59881, k_32641->v); }), Value(0.999), 0)) {
(void)({ const Value t59882 = out10_32636; ({ const Value t59883[] = {listed({Value((({ Value t59888 = ({ const Value t59884 = K2_32635; ({ const Value t59885[] = {X_32642, Value(33.0)}; invoke(t59884, NM(523), SITE(37338), t59885, uint32_t(2)); }); }); less(t59888, ({ const Value t59886 = K2_32635; ({ const Value t59887[] = {get(K2_32635, NM(1077), SITE(37339)), Value(33.0)}; invoke(t59886, NM(523), SITE(37340), t59887, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3675, "", 0, {K2_32635, q2_32639, S44_32640, Value(reinterpret_cast<uint64_t>(k_32641), 0)}, 2))})}; invoke(t59882, NM(2), SITE(37341), t59883, uint32_t(1)); }); });
}
if (less(({ Value t59889 = get(S44_32640, NM(171), SITE(37342)); element(t59889, k_32641->v); }), Value(0.999), 0)) {
(void)({ const Value t59890 = out10_32636; ({ const Value t59891[] = {listed({add(G.Z0_3771, Value(0.1)), Value(function(w3676, "", 0, {K2_32635, q2_32639, S44_32640, Value(reinterpret_cast<uint64_t>(k_32641), 0)}, 2))})}; invoke(t59890, NM(2), SITE(37343), t59891, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59892 = out10_32636; ({ const Value t59893[] = {listed({Value(99.0), Value(function(w3677, "", 0, {K2_32635, q2_32639}, 2))})}; invoke(t59892, NM(2), SITE(37344), t59893, uint32_t(1)); }); });
{ double i_32643 = 0.0;
for (; ({ double t59895 = i_32643; less(Value(t59895), get(q2_32639, NM(1719), SITE(37345)), 0); }); (i_32643 = (i_32643 + 1.0))) {
for (Walk t59896(f3687(q2_32639, i_32643)); t59896.next();) { Value w_32644 = t59896.now();
if ((({ Value t59897 = get(w_32644, NM(481), SITE(37346)); less(t59897, Value((num(X0_32637) - 2.0)), 1); }) && ({ Value t59898 = get(w_32644, NM(481), SITE(37347)); less(t59898, add(X1_32638, Value(2.0)), 0); }))) {
(void)({ const Value t59899 = out10_32636; ({ const Value t59900[] = {listed({get(w_32644, NM(522), SITE(37348)), Value(function(w3678, "", 0, {K2_32635, w_32644}, 2))})}; invoke(t59899, NM(2), SITE(37349), t59900, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32636;
}
// function 119737
Value w3678(const Call& c) { (void)c;   const Value K2_32635 = c.fn->held_()[0]; const Value w_32644 = c.fn->held_()[1];   
return f3690(K2_32635, w_32644);
}
// kerb 119762
Value f3681(Value K2_32658, Value q2_32659) { Globals& G = *now_; 
const Value t59943 = K2_32658; needObject(t59943); Value c2_32660 = get(t59943, NM(186), SITE(37361)); Value PX_32661 = get(t59943, NM(523), SITE(37362)); Value PY_32662 = get(t59943, NM(524), SITE(37363)); Value f3_32663 = get(t59943, NM(116), SITE(37364)); Value dz_32664 = get(t59943, NM(517), SITE(37365)); double a2_32666 = ({ Value t59944 = get(q2_32659, NM(60), SITE(37366)); Jmax(num(t59944), (num(get(K2_32658, NM(613), SITE(37367))) - 3.0)); }); double b_32667 = ({ Value t59945 = get(q2_32659, NM(129), SITE(37368)); Jmin(num(t59945), num(add(get(K2_32658, NM(614), SITE(37369)), Value(3.0)))); });
if ((b_32667 <= a2_32666)) {
return undefined;
}
(void)({ double t59948 = (num(G.Z0_3771) - 0.1); f3683(t59948, 0.0, Value(26.9), 0.0, ({ const Value t59946[] = {K2_32658, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59947[] = {K2_32658}; call(G.soft5_3780, undefined, t59947, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59946, uint32_t(3)); }), c2_32660, PX_32661, a2_32666, PY_32662, b_32667, K2_32658); });
(void)f3683(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59949[] = {K2_32658, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3781, undefined, t59949, uint32_t(3)); }), c2_32660, PX_32661, a2_32666, PY_32662, b_32667, K2_32658);
(void)({ const Value t59950 = c2_32660; invoke(t59950, NM(119), SITE(37370), nullptr, uint32_t(0)); });
{ double X_32677 = std::ceil(a2_32666);
for (; (X_32677 < b_32667); (void)(X_32677 = (X_32677 + 1.0))) {
{
(void)({ const Value t59952 = c2_32660; ({ const Value t59953[] = {({ const Value t59954[] = {Value(X_32677), Value(28.0)}; call(PX_32661, undefined, t59954, uint32_t(2)); }), ({ const Value t59955[] = {f3682(X_32677, K2_32658), Value(28.0)}; call(PY_32662, undefined, t59955, uint32_t(2)); })}; invoke(t59952, NM(326), SITE(37371), t59953, uint32_t(2)); }); });
(void)({ const Value t59956 = c2_32660; ({ const Value t59957[] = {({ const Value t59958[] = {Value((X_32677 + 0.6)), Value(27.0)}; call(PX_32661, undefined, t59958, uint32_t(2)); }), ({ const Value t59959[] = {f3682(X_32677, K2_32658), Value(27.0)}; call(PY_32662, undefined, t59959, uint32_t(2)); })}; invoke(t59956, NM(276), SITE(37372), t59957, uint32_t(2)); }); });
}
} }
(void)({ const Value t59963 = ({ const Value t59960 = K2_32658; ({ const Value t59961[] = {G.BLACK18_3776, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59962[] = {get(K2_32658, NM(618), SITE(37373))}; call(G.clamp4_264, undefined, t59962, uint32_t(1)); }))))))}; invoke(t59960, NM(479), SITE(37374), t59961, uint32_t(2)); }); }); set(c2_32660, NM(289), t59963, SITE(37375)); t59963; });
(void)({ const double t59964 = 1.0; set(c2_32660, NM(290), Value(t59964), SITE(37376)); t59964; });
(void)({ const Value t59965 = c2_32660; invoke(t59965, NM(291), SITE(37377), nullptr, uint32_t(0)); });
(void)({ Value t59968 = G.Z1_3772; f3683(36.3, 0.22, t59968, 0.22, ({ const Value t59966[] = {K2_32658, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59967[] = {K2_32658}; call(G.soft5_3780, undefined, t59967, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59966, uint32_t(3)); }), c2_32660, PX_32661, a2_32666, PY_32662, b_32667, K2_32658); });
(void)f3683(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59969[] = {K2_32658, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59970[] = {K2_32658}; call(G.soft5_3780, undefined, t59970, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59969, uint32_t(3)); }), c2_32660, PX_32661, a2_32666, PY_32662, b_32667, K2_32658);
double m3_32669 = (num(f3_32663) / num(add(Value(36.4), dz_32664))); double calm2_32670 = (1.0 - (0.8 * num(({ const Value t59971[] = {get(K2_32658, NM(618), SITE(37378))}; call(G.clamp4_264, undefined, t59971, uint32_t(1)); }))));
(void)({ const Value t59972 = c2_32660; invoke(t59972, NM(119), SITE(37379), nullptr, uint32_t(0)); });
for (Walk t59973(listed({Value(0.8), Value(1.25)})); t59973.next();) { Value h4_32678 = t59973.now();
{
(void)({ const Value t59974 = c2_32660; ({ const Value t59975[] = {({ const Value t59976[] = {Value(a2_32666), Value(36.4)}; call(PX_32661, undefined, t59976, uint32_t(2)); }), ({ const Value t59977[] = {add(f3682(a2_32666, K2_32658), h4_32678), Value(36.4)}; call(PY_32662, undefined, t59977, uint32_t(2)); })}; invoke(t59974, NM(326), SITE(37380), t59975, uint32_t(2)); }); });
(void)({ const Value t59978 = c2_32660; ({ const Value t59979[] = {({ const Value t59980[] = {Value(b_32667), Value(36.4)}; call(PX_32661, undefined, t59980, uint32_t(2)); }), ({ const Value t59981[] = {add(f3682(b_32667, K2_32658), h4_32678), Value(36.4)}; call(PY_32662, undefined, t59981, uint32_t(2)); })}; invoke(t59978, NM(276), SITE(37381), t59979, uint32_t(2)); }); });
}
}
{ double X_32679 = (std::ceil((a2_32666 / 2.4)) * 2.4);
for (; (X_32679 < b_32667); (void)(X_32679 = (X_32679 + 2.4))) {
{
(void)({ const Value t59983 = c2_32660; ({ const Value t59984[] = {({ const Value t59985[] = {Value(X_32679), Value(36.4)}; call(PX_32661, undefined, t59985, uint32_t(2)); }), ({ const Value t59986[] = {add(f3682(X_32679, K2_32658), Value(0.2)), Value(36.4)}; call(PY_32662, undefined, t59986, uint32_t(2)); })}; invoke(t59983, NM(326), SITE(37382), t59984, uint32_t(2)); }); });
(void)({ const Value t59987 = c2_32660; ({ const Value t59988[] = {({ const Value t59989[] = {Value(X_32679), Value(36.4)}; call(PX_32661, undefined, t59989, uint32_t(2)); }), ({ const Value t59990[] = {add(f3682(X_32679, K2_32658), Value(1.25)), Value(36.4)}; call(PY_32662, undefined, t59990, uint32_t(2)); })}; invoke(t59987, NM(276), SITE(37383), t59988, uint32_t(2)); }); });
}
} }
(void)({ const Value t59993 = ({ const Value t59991[] = {K2_32658, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59992[] = {K2_32658}; call(G.soft5_3780, undefined, t59992, uint32_t(1)); })))), null, Value((0.8 * calm2_32670))}; call(G.lit5_3781, undefined, t59991, uint32_t(5)); }); set(c2_32660, NM(289), t59993, SITE(37384)); t59993; });
(void)({ const double t59994 = Jmax(1.0, (0.05 * m3_32669)); set(c2_32660, NM(290), Value(t59994), SITE(37385)); t59994; });
(void)({ const Value t59995 = c2_32660; invoke(t59995, NM(291), SITE(37386), nullptr, uint32_t(0)); });
return undefined;
}
// at19 120917
Value f3720(double X_32962, Value dx_32935, Value i0_32932, Value N8_32933) { Globals& G = *now_; 
return ({ const Value t60772[] = {Value(((X_32962 / num(dx_32935)) - num(i0_32932))), Value(0.0), Value((num(N8_32933) - 1.0))}; call(G.clamp4_264, undefined, t60772, uint32_t(3)); });
}
// span7 120960
Value f3724(double G23_32992, Value K2_32929, Value PX_32943, Value z_32931, Value box11_32948, Value dz_32942, Value f3_32941, Value right3_32947) { 
return listed({Value((std::floor((({ Value t60778 = get(K2_32929, NM(103), SITE(37856)); (num(t60778) - (({ double t60777 = ({ Value t60776 = ({ const Value t60775[] = {get(K2_32929, NM(103), SITE(37857)), z_32931}; call(PX_32943, undefined, t60775, uint32_t(2)); }); (num(t60776) - num(get(box11_32948, NM(7), SITE(37858)))); }); (t60777 * num(add(z_32931, dz_32942))); }) / num(f3_32941))); }) / G23_32992)) - 2.0)), Value((std::ceil((num(({ Value t60781 = get(K2_32929, NM(103), SITE(37859)); add(t60781, Value((({ double t60780 = (num(right3_32947) - num(({ const Value t60779[] = {get(K2_32929, NM(103), SITE(37860)), z_32931}; call(PX_32943, undefined, t60779, uint32_t(2)); }))); (t60780 * num(add(z_32931, dz_32942))); }) / num(f3_32941)))); })) / G23_32992)) + 2.0))});
}
// strip6 123824
Value f3894(Value za_34243, Value ha_34244, Value zb_34245, Value hb_34246, Value col_34247, Value c2_34197, Value l_34225, Value PX_34202, Value PY_34203, Value world_34201) { 
(void)({ const Value t63546 = c2_34197; invoke(t63546, NM(119), SITE(39351), nullptr, uint32_t(0)); });
(void)({ const Value t63547 = l_34225; ({ const Value t63548[] = {Value(function(w3895, "", 2, {c2_34197, PX_34202, za_34243, ha_34244, PY_34203, world_34201}, 2))}; invoke(t63547, NM(21), SITE(39352), t63548, uint32_t(1)); }); });
{ double i_34250 = (num(lengthOf(l_34225, SITE(39353))) - 1.0);
for (; (i_34250 >= 0.0); (i_34250 = (i_34250 - 1.0))) {
(void)({ const Value t63550 = c2_34197; ({ const Value t63551[] = {({ const Value t63552[] = {element(l_34225, i_34250), ({ const Value t63553[] = {element(l_34225, i_34250)}; call(zb_34245, undefined, t63553, uint32_t(1)); })}; call(PX_34202, undefined, t63552, uint32_t(2)); }), ({ Value t63556 = element(l_34225, i_34250); Value t63557 = ({ const Value t63554[] = {element(l_34225, i_34250)}; call(zb_34245, undefined, t63554, uint32_t(1)); }); f3891(t63556, t63557, ({ const Value t63555[] = {element(l_34225, i_34250)}; call(hb_34246, undefined, t63555, uint32_t(1)); }), PY_34203, world_34201); })}; invoke(t63550, NM(276), SITE(39354), t63551, uint32_t(2)); }); });
} }
(void)({ const Value t63558 = c2_34197; invoke(t63558, NM(277), SITE(39355), nullptr, uint32_t(0)); });
(void)({ const Value t63559 = col_34247; set(c2_34197, NM(27), t63559, SITE(39356)); t63559; });
(void)({ const Value t63560 = c2_34197; invoke(t63560, NM(204), SITE(39357), nullptr, uint32_t(0)); });
return undefined;
}
// has10 124184
Value w3929(const Call& c) { (void)c;   const Value l_34511 = c.fn->held_()[0];  Value q2_34514 = restArgs(c, 0); 
return ({ const Value t64162 = l_34511; ({ const Value t64163[] = {Value(function(w3930, "", 1, {q2_34514}, 2))}; invoke(t64162, NM(73), SITE(39692), t64163, uint32_t(1)); }); });
}
// either3 124213
Value f3937(Value k_34536, Value A3_34533, Value B14_34534) { 
return ({ const Value t64210 = element(A3_34533, k_34536); truthy(t64210) ? t64210 : element(B14_34534, k_34536); });
}
// function 124306
Value w3941(const Call& c) { (void)c;   const double x_34544 = num(c.fn->held_()[0]); const double pw_34554 = num(c.fn->held_()[1]); const double y_34555 = num(c.fn->held_()[2]);  Value d_34556 = c[0]; 
return listed({listed({Value((x_34544 + ((num(d_34556) * pw_34554) * 0.46))), Value(0.6)}), listed({Value((x_34544 + ((num(d_34556) * pw_34554) * 0.46))), Value(y_34555)})});
}
// nakamise 124844
Value f3981(Value K2_34867, Value i_34868, Value T6_34869) { Globals& G = *now_; 
Value P15_34870 = ({ const Value t65199[] = {K2_34867, T6_34869}; call(G.at10_4036, undefined, t65199, uint32_t(2)); }); Value f3_34871 = ({ const Value t65200[] = {K2_34867}; call(G.near6_3195, undefined, t65200, uint32_t(1)); }); const Value t65201 = K2_34867; needObject(t65201); Value L5_34872 = get(t65201, NM(207), SITE(40158)); Value s2_34873 = get(i_34868, NM(516), SITE(40159)); double n3_34874 = 6.0; double w_34875 = 3.6; Value GOODS4_34876 = listed({listed({TX(2503), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2504), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2505), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2506), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2507), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2508), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2509), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2510), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34877 = ({ const Value t65202[] = {K2_34867}; call(G.hourOf_3917, undefined, t65202, uint32_t(1)); }); bool open11_34878 = (less(t_34877, Value(9.0), 1) && less(t_34877, Value(19.5), 0));
{ double e_34879 = 0.0;
for (; (e_34879 < n3_34874); (e_34879 = (e_34879 + 1.0))) {
{
double a2_34880 = ((e_34879 - (n3_34874 / 2.0)) * w_34875); const Value t65205 = listOf(element(GOODS4_34876, ({ const Value t65204[] = {add(s2_34873, Value(e_34879)), Value(8.0)}; call(G.mod2_3982, undefined, t65204, uint32_t(2)); }))); Value name_34881 = element(t65205, 0.0); Value q2_34882 = element(t65205, 1.0);
(void)({ const Value t65206 = P15_34870; ({ const Value t65207[] = {Value(a2_34880), Value(0.0), Value(w_34875), Value(4.4), ({ const Value t65208[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34871, undefined, t65208, uint32_t(1)); })}; invoke(t65206, NM(488), SITE(40160), t65207, uint32_t(5)); }); });
if (open11_34878) {
{
(void)({ const Value t65209 = P15_34870; ({ const Value t65210[] = {Value((a2_34880 + 0.25)), Value(0.0), Value((w_34875 - 0.5)), Value(2.6), ({ const Value t65211 = K2_34867; ({ const Value t65212[] = {({ const Value t65213 = K2_34867; ({ const Value t65214[] = {({ const Value t65215 = L5_34872; ({ const Value t65216[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65215, NM(193), SITE(40161), t65216, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65217[] = {K2_34867}; call(G.eve3_3928, undefined, t65217, uint32_t(1)); })))))}; invoke(t65213, NM(480), SITE(40162), t65214, uint32_t(3)); }); })}; invoke(t65211, NM(479), SITE(40163), t65212, uint32_t(1)); }); })}; invoke(t65209, NM(488), SITE(40164), t65210, uint32_t(5)); }); });
{ double k_34883 = 0.0;
for (; (k_34883 < 10.0); (k_34883 = (k_34883 + 1.0))) {
(void)({ const Value t65219 = P15_34870; ({ const Value t65220[] = {Value(((a2_34880 + 0.35) + (Jmod(k_34883, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34883 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65221[] = {({ const Value t65222 = K2_34867; ({ const Value t65223[] = {q2_34882, ({ Value t65226 = G.BAND_3915; element(t65226, ({ const Value t65224[] = {Value(({ double t65225 = k_34883; (t65225 + e_34879); })), Value(8.0)}; call(G.mod2_3982, undefined, t65224, uint32_t(2)); })); }), Value(0.35)}; invoke(t65222, NM(480), SITE(40165), t65223, uint32_t(3)); }); })}; call(f3_34871, undefined, t65221, uint32_t(1)); }), Value(false)}; invoke(t65219, NM(488), SITE(40166), t65220, uint32_t(6)); }); });
} }
(void)({ const Value t65227 = P15_34870; ({ const Value t65228[] = {Value((a2_34880 + 0.2)), Value(0.1), Value((w_34875 - 0.4)), Value(0.5), ({ const Value t65229[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34871, undefined, t65229, uint32_t(1)); })}; invoke(t65227, NM(488), SITE(40167), t65228, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65230 = P15_34870; ({ const Value t65231[] = {Value((a2_34880 + 0.2)), Value(0.0), Value((w_34875 - 0.4)), Value(2.7), ({ const Value t65232[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34871, undefined, t65232, uint32_t(1)); })}; invoke(t65230, NM(488), SITE(40168), t65231, uint32_t(5)); }); });
(void)({ const Value t65233 = P15_34870; ({ const Value t65234[] = {({ const Value t65235 = global(NM(122), SITE(40169)); ({ const Value t65236[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3982, "", 2, {Value(a2_34880), Value(w_34875)}, 2))}; invoke(t65235, NM(123), SITE(40170), t65236, uint32_t(2)); }); }), ({ const Value t65237[] = {K2_34867, Value(0.2)}; call(G.shade9_3936, undefined, t65237, uint32_t(2)); }), Value(0.8)}; invoke(t65233, NM(210), SITE(40171), t65234, uint32_t(3)); }); });
}
}
(void)({ const Value t65238[] = {K2_34867, P15_34870, Value((a2_34880 + 0.2)), Value(2.8), Value((w_34875 - 0.4)), Value(0.8), name_34881, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value((open11_34878 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3934, undefined, t65238, uint32_t(9)); });
(void)({ const Value t65239 = P15_34870; ({ const Value t65240[] = {listed({listed({Value((a2_34880 - 0.1)), Value(4.3)}), listed({Value((a2_34880 + 0.2)), Value(5.1)}), listed({Value(((a2_34880 + w_34875) - 0.2)), Value(5.1)}), listed({Value(((a2_34880 + w_34875) + 0.1)), Value(4.3)})}), ({ const Value t65241[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34871, undefined, t65241, uint32_t(1)); })}; invoke(t65239, NM(487), SITE(40172), t65240, uint32_t(2)); }); });
(void)({ const Value t65242[] = {K2_34867, P15_34870, Value((a2_34880 + (w_34875 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3941, undefined, t65242, uint32_t(7)); });
}
} }
if (open11_34878) {
{ double e_34886 = 0.0;
for (; (e_34886 < 5.0); (e_34886 = (e_34886 + 1.0))) {
(void)({ const Value t65244[] = {K2_34867, get(i_34868, NM(103), SITE(40173)), Value((num(get(i_34868, NM(522), SITE(40174))) - 0.7)), Value(({ double t65245 = (num(s2_34873) * 11.0); (t65245 + e_34886); })), Value(26.0), Value((0.6 + (0.1 * e_34886))), (truthy(Jmod(e_34886, 2.0)) ? Value(object()) : made(SHAPE(249), {({ Value t65246 = listed({TX(2511), TX(2512), TX(2513)}); element(t65246, Jmod(e_34886, 3.0)); }), ({ Value t65247 = listed({TX(2511), TX(2512), TX(2513)}); element(t65247, Jmod(e_34886, 3.0)); })}))}; call(G.goes_4040, undefined, t65244, uint32_t(7)); });
} }
}
return undefined;
}
Value w3981(const Call& c) { (void)c;  return Value(f3981(c[0], c[1], c[2])); }
// build4 129744
Value f4096(Value sc_35879, Value L5_35880, Value P15_35881, Value at__35882, Value out10_35883, Value step5_35884) { Globals& G = *now_; 
Value w_35885 = get(sc_35879, NM(4), SITE(41327)); Value S03_35886 = get(out10_35883, NM(103), SITE(41328)); Value S110_35887 = add(S03_35886, get(out10_35883, NM(85), SITE(41329))); Value C7_35888 = construct(global(NM(653), SITE(41330)), nullptr, uint32_t(0)); Value F6_35889 = Value(function(w4097, "F6", 1, {C7_35888, sc_35879, out10_35883}, 2)); Value R6_35890 = Value(function(w4098, "R6", 3, {at__35882}, 2));
for (Walk t67383(({ const Value t67384 = w_35885; ({ const Value t67385[] = {S03_35886, S110_35887, TX(592)}; invoke(t67384, NM(100), SITE(41331), t67385, uint32_t(3)); }); })); t67383.next();) { Value b_35902 = t67383.now();
{
double a0_35903 = Jmax(num(get(b_35902, NM(103), SITE(41332))), num(S03_35886)); double a1_35904 = Jmin(num(get(b_35902, NM(101), SITE(41333))), num(S110_35887));
if (((a1_35904 - a0_35903) < 0.05)) {
continue;
}
Value X_35905 = listed({Value(a0_35903)});
{ Value s2_35908 = Value((std::ceil(((a0_35903 + 0.5) / num(step5_35884))) * num(step5_35884)));
for (; less(s2_35908, Value((a1_35904 - 0.5)), 0); (void)(s2_35908 = add(s2_35908, step5_35884))) {
(void)({ const Value t67387 = X_35905; ({ const Value t67388[] = {s2_35908}; invoke(t67387, NM(2), SITE(41334), t67388, uint32_t(1)); }); });
} }
(void)({ const Value t67389 = X_35905; ({ const Value t67390[] = {Value(a1_35904)}; invoke(t67389, NM(2), SITE(41335), t67390, uint32_t(1)); }); });
double deep4_35906 = (less(get(b_35902, NM(85), SITE(41336)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35909 = 0.0;
for (; ({ double t67392 = (i_35909 + 1.0); less(Value(t67392), lengthOf(X_35905, SITE(41337)), 0); }); (i_35909 = (i_35909 + 1.0))) {
{
Value p_35910 = f4097(element(X_35905, i_35909), C7_35888, sc_35879, out10_35883); Value q2_35911 = f4097(element(X_35905, (i_35909 + 1.0)), C7_35888, sc_35879, out10_35883);
for (Walk t67393(listed({Value((-1.0)), Value(1.0)})); t67393.next();) { Value side8_35918 = t67393.now();
{
double s__35920 = (less(side8_35918, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67395 = f4101(0.02, side8_35918); Value t67396 = f4101(0.02, side8_35918); f4100(t67395, 0.0, t67396, 0.17, ({ const Value t67394[] = {G.CONCRETE2_4204, Value(0.8)}; call(G.dim5_4208, undefined, t67394, uint32_t(2)); }), R6_35890, p_35910, q2_35911, at__35882, L5_35880); });
(void)({ Value t67400 = f4101(0.02, side8_35918); Value t67401 = f4101(0.55, side8_35918); f4100(t67400, 0.17, t67401, 0.17, ({ const Value t67397 = sc_35879; ({ const Value t67398[] = {({ const Value t67399[] = {G.CONCRETE2_4204, Value(1.1)}; call(G.dim5_4208, undefined, t67399, uint32_t(2)); }), Value(0.9)}; invoke(t67397, NM(512), SITE(41338), t67398, uint32_t(2)); }); }), R6_35890, p_35910, q2_35911, at__35882, L5_35880); });
(void)({ Value t67403 = f4101(0.55, side8_35918); Value t67404 = f4101(0.55, side8_35918); f4100(t67403, 0.17, t67404, (-0.5), ({ const Value t67402[] = {G.CONCRETE2_4204, Value(s__35920)}; call(G.dim5_4208, undefined, t67402, uint32_t(2)); }), R6_35890, p_35910, q2_35911, at__35882, L5_35880); });
(void)({ Value t67406 = f4101(0.55, side8_35918); Value t67407 = f4101((-1.1), side8_35918); f4100(t67406, (-0.5), t67407, (-0.72), ({ const Value t67405[] = {G.CONCRETE2_4204, Value(0.42)}; call(G.dim5_4208, undefined, t67405, uint32_t(2)); }), R6_35890, p_35910, q2_35911, at__35882, L5_35880); });
(void)({ Value t67409 = f4101((-1.1), side8_35918); Value t67410 = f4101((-1.1), side8_35918); f4100(t67409, (-0.72), t67410, (-deep4_35906), ({ const Value t67408[] = {G.CONCRETE2_4204, Value((0.68 * s__35920))}; call(G.dim5_4208, undefined, t67408, uint32_t(2)); }), R6_35890, p_35910, q2_35911, at__35882, L5_35880); });

(void)f4103(0.24, 0.82, 0.94, ({ const Value t67411[] = {G.STEEL5_4205, Value(0.86)}; call(G.dim5_4208, undefined, t67411, uint32_t(2)); }), L5_35880, R6_35890, p_35910, q2_35911, side8_35918, at__35882);
(void)f4103(0.24, 0.94, 1.1, G.STEEL5_4205, L5_35880, R6_35890, p_35910, q2_35911, side8_35918, at__35882);
(void)f4103(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35880, R6_35890, p_35910, q2_35911, side8_35918, at__35882);
(void)f4103(0.26, 0.48, 0.56, ({ const Value t67412[] = {G.STEEL5_4205, Value(0.84)}; call(G.dim5_4208, undefined, t67412, uint32_t(2)); }), L5_35880, R6_35890, p_35910, q2_35911, side8_35918, at__35882);
}
}
(void)({ Value t67414 = f4098(p_35910, Value(((-num(get(p_35910, NM(768), SITE(41339)))) + 1.1)), Value((-deep4_35906)), at__35882); Value t67415 = f4098(p_35910, Value((num(get(p_35910, NM(770), SITE(41340))) - 1.1)), Value((-deep4_35906)), at__35882); Value t67416 = f4098(q2_35911, Value((num(get(q2_35911, NM(770), SITE(41341))) - 1.1)), Value((-deep4_35906)), at__35882); Value t67417 = f4098(q2_35911, Value(((-num(get(q2_35911, NM(768), SITE(41342)))) + 1.1)), Value((-deep4_35906)), at__35882); f4099(t67414, t67415, t67416, t67417, ({ const Value t67413[] = {G.CONCRETE2_4204, Value(0.36)}; call(G.dim5_4208, undefined, t67413, uint32_t(2)); }), L5_35880); });
}
} }
{ double s2_35928 = (std::ceil((a0_35903 / 4.0)) * 4.0);
for (; (s2_35928 < a1_35904); (void)(s2_35928 = (s2_35928 + 4.0))) {
{
Value p_35929 = f4097(Value(s2_35928), C7_35888, sc_35879, out10_35883);
for (Walk t67419(listed({Value((-1.0)), Value(1.0)})); t67419.next();) { Value side8_35930 = t67419.now();
(void)({ const Value t67420 = sc_35879; ({ const Value t67421[] = {L5_35880, p_35929, at__35882, Value((num(side8_35930) * num(add((less(side8_35930, Value(0.0), 0) ? get(p_35929, NM(768), SITE(41343)) : get(p_35929, NM(770), SITE(41344))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4206, Value(0.17)}; invoke(t67420, NM(766), SITE(41345), t67421, uint32_t(9)); }); });
}
}
} }
double n3_35907 = Jmax(1.0, Jround(({ Value t67422 = get(b_35902, NM(85), SITE(41346)); (num(t67422) / G.SPAN3_4209); })));
{ double i_35931 = 1.0;
for (; (i_35931 < n3_35907); (i_35931 = (i_35931 + 1.0))) {
{
Value s2_35932 = ({ Value t67425 = get(b_35902, NM(103), SITE(41347)); add(t67425, Value((({ Value t67424 = get(b_35902, NM(85), SITE(41348)); (num(t67424) * i_35931); }) / n3_35907))); });
if ((less(s2_35932, S03_35886, 0) || less(s2_35932, S110_35887, 3))) {
continue;
}
(void)f4104(sc_35879, L5_35880, F6_35889, R6_35890, b_35902, s2_35932, deep4_35906, out10_35883);
}
} }
for (Walk t67426(listed({listed({get(b_35902, NM(103), SITE(41349)), Value(1.0)}), listed({get(b_35902, NM(101), SITE(41350)), Value((-1.0))})})); t67426.next();) { const Value t67427 = listOf(t67426.now()); Value m3_35933 = element(t67427, 0.0); Value dir_35934 = element(t67427, 1.0);
if ((((less(m3_35933, Value((num(S03_35886) - 2.1)), 3) && less(m3_35933, add(S110_35887, Value(2.1)), 0)) && less(add(m3_35933, Value((num(dir_35934) * 2.0))), S03_35886, 3)) && less(add(m3_35933, Value((num(dir_35934) * 2.0))), S110_35887, 0))) {
{
Value p_35935 = f4097(add(m3_35933, Value((num(dir_35934) * 2.0))), C7_35888, sc_35879, out10_35883); Value g_35936 = f4097(Value((num(m3_35933) - (num(dir_35934) * 0.6))), C7_35888, sc_35879, out10_35883); double l_35937 = ((-num(get(p_35935, NM(768), SITE(41351)))) - 0.55); Value r4_35938 = add(get(p_35935, NM(770), SITE(41352)), Value(0.55)); double D11_35939 = ((-G.HEAD3_4210) - 1.0);
(void)({ Value t67429 = f4098(p_35935, Value(l_35937), Value(D11_35939), at__35882); Value t67430 = f4098(p_35935, r4_35938, Value(D11_35939), at__35882); Value t67431 = f4098(p_35935, r4_35938, Value((-0.5)), at__35882); Value t67432 = f4098(p_35935, Value(l_35937), Value((-0.5)), at__35882); f4099(t67429, t67430, t67431, t67432, ({ const Value t67428[] = {G.CONCRETE2_4204, Value(0.72)}; call(G.dim5_4208, undefined, t67428, uint32_t(2)); }), L5_35880); });
for (Walk t67433(listed({listed({Value(l_35937), Value(0.9)}), listed({r4_35938, Value(0.8)})})); t67433.next();) { const Value t67434 = listOf(t67433.now()); Value o_35940 = element(t67434, 0.0); Value k_35941 = element(t67434, 1.0);
(void)({ Value t67436 = f4098(g_35936, o_35940, Value(D11_35939), at__35882); Value t67437 = f4098(p_35935, o_35940, Value(D11_35939), at__35882); Value t67438 = f4098(p_35935, o_35940, Value(0.17), at__35882); Value t67439 = f4098(g_35936, o_35940, Value(0.17), at__35882); f4099(t67436, t67437, t67438, t67439, ({ const Value t67435[] = {G.CONCRETE2_4204, k_35941}; call(G.dim5_4208, undefined, t67435, uint32_t(2)); }), L5_35880); });
}
}
}
}
}
}
return undefined;
}
// function 130145
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36298 = c.fn->held_()[0]; const Value sc_36286 = c.fn->held_()[1];  Value e_36315 = c[0]; 
return (truthy(({ const Value t68217 = damp_36298; truthy(t68217) ? t68217 : Value(less(get(get(e_36315, NM(1204), SITE(41972)), NM(334), SITE(41973)), Value(0.12), 1)); })) ? ({ const Value t68215[] = {sc_36286, get(e_36315, NM(1204), SITE(41970))}; call(G.E__4236, undefined, t68215, uint32_t(2)); }) : ({ const Value t68216[] = {sc_36286, get(e_36315, NM(1204), SITE(41971))}; call(G.G__4234, undefined, t68216, uint32_t(2)); }));
}
// function 130586
Value w4252(const Call& c) { (void)c;     Value q2_36922 = c[0]; 
return Value(equal(element(q2_36922, 0.0), TX(504)));
}
// function 130877
Value w4309(const Call& c) { (void)c;   const Value X_37324 = c.fn->held_()[0]; const Value r4_37325 = c.fn->held_()[1];  Value q2_37328 = c[0]; 
return Value((less(X_37324, Value((num(get(q2_37328, NM(103), SITE(43114))) - num(r4_37325))), 1) && less(X_37324, add(get(q2_37328, NM(101), SITE(43115)), r4_37325), 0)));
}
// function 130990
Value w4332(const Call& c) { (void)c;   const bool fresh5_37454 = truthy(c.fn->held_()[0]);  Value v_37474 = c[0]; 
return Value((num(v_37474) * (fresh5_37454 ? 1.3 : 1.14)));
}
// function 132321
Value w4400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38052 = c[0]; 
return ({ const Value t71390[] = {q2_38052}; call(G.niche_1541, undefined, t71390, uint32_t(1)); });
}
// each4 134858
Value f4456(double d_38570, double e_38571, Value fn_38572, Value a2_38553, Value b_38554) { 
{ Box* i_38573 = box(Value((std::floor((num(a2_38553) / d_38570)) - 1.0)));
for (bool t71865 = false;; t71865 = true) { if (t71865) { i_38573 = box(i_38573->v); (i_38573->v = Value((num(i_38573->v) + 1.0)));
 } if (!less(Value((num(i_38573->v) * d_38570)), b_38554, 0)) break;
(void)({ const Value t71866[] = {i_38573->v, Value((num(i_38573->v) * d_38570)), Value(function(w4457, "", 0, {Value(reinterpret_cast<uint64_t>(i_38573), 0), Value(e_38571)}, 2))}; call(fn_38572, undefined, t71866, uint32_t(3)); });
} }
return undefined;
}
// depth 137631
Value f4590(Value s2_39624, Value H7_39625) { Globals& G = *now_; 
const Value t73563 = s2_39624; needObject(t73563); Value w_39626 = get(t73563, NM(4), SITE(45276)); Value h4_39627 = get(t73563, NM(140), SITE(45277)); Value r4_39628 = get(t73563, NM(491), SITE(45278)); bool apex_39629 = (({ Value t73564 = get(s2_39624, NM(13), SITE(45279)); less(t73564, Value((0.3 * num(get(s2_39624, NM(433), SITE(45280))))), 0); }) && less(lengthOf(get(s2_39624, NM(124), SITE(45281)), SITE(45282)), Value(4.0), 1));
Value dome3_39630 = ({ const Value t73571 = ({ const Value t73568 = ({ const Value t73567 = ({ const Value t73565 = r4_39628; !truthy(t73565) ? t73565 : get(r4_39628, NM(15), SITE(45283)); }); !truthy(t73567) ? t73567 : Value(({ Value t73566 = get(r4_39628, NM(140), SITE(45284)); less(t73566, Value((0.62 * num(get(r4_39628, NM(4), SITE(45285))))), 0); })); }); !truthy(t73568) ? t73568 : Value(less(h4_39627, Value((1.4 * num(w_39626))), 1)); }); !truthy(t73571) ? t73571 : Value(({ Value t73570 = ({ const Value t73569[] = {Value((num(get(r4_39628, NM(4), SITE(45286))) - num(w_39626)))}; call(G.abs10_4509, undefined, t73569, uint32_t(1)); }); less(t73570, Value((0.25 * num(w_39626))), 0); })); });
bool cone6_39631 = ((((((!truthy(r4_39628) && !truthy(get(s2_39624, NM(1274), SITE(45287)))) && less(w_39626, Value(11.0), 0)) && less(h4_39627, Value((0.85 * num(w_39626))), 1)) && ({ Value t73572 = get(s2_39624, NM(13), SITE(45288)); less(t73572, Value((0.2 * num(w_39626))), 0); })) && less(lengthOf(get(s2_39624, NM(124), SITE(45289)), SITE(45290)), Value(9.0), 0)) && less(get(s2_39624, NM(204), SITE(45291)), Value(0.62), 0));
(void)({ const Value t73589 = (truthy(({ const Value t73588 = ({ const Value t73576 = ({ const Value t73574 = ({ const Value t73573 = get(s2_39624, NM(496), SITE(45292)); truthy(t73573) ? t73573 : dome3_39630; }); truthy(t73574) ? t73574 : Value(cone6_39631); }); truthy(t73576) ? t73576 : Value(((({ Value t73575 = get(H7_39625, NM(15), SITE(45293)); !equal(t73575, ({ 0.0; undefined; })); }) && less(h4_39627, get(H7_39625, NM(15), SITE(45294)), 3)) && less(w_39626, Value(200.0), 0))); }); truthy(t73588) ? t73588 : ({ const Value t73587 = ({ const Value t73585 = ({ const Value t73584 = ({ const Value t73578 = ({ const bool t73577 = !less(get(H7_39625, NM(15), SITE(45295)), h4_39627, 1); !t73577 ? Value(t73577) : get(s2_39624, NM(15), SITE(45296)); }); !truthy(t73578) ? t73578 : Value(!equal(get(s2_39624, NM(1870), SITE(45297)), TX(2612))); }); !truthy(t73584) ? t73584 : Value(({ Value t73583 = ({ const Value t73579[] = {Value(({ Value t73582 = ({ Value t73580 = get(s2_39624, NM(321), SITE(45298)); add(t73580, get(s2_39624, NM(322), SITE(45299))); }); (num(t73582) - (2.0 * num(({ const Value t73581[] = {get(s2_39624, NM(124), SITE(45300))}; call(G.middle2_4523, undefined, t73581, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73579, uint32_t(1)); }); less(t73583, Value((0.12 * num(w_39626))), 0); })); }); !truthy(t73585) ? t73585 : Value(!((equal(get(s2_39624, NM(1870), SITE(45301)), TX(509)) && less(w_39626, Value(14.0), 1)) && less(w_39626, Value((1.5 * num(h4_39627))), 1))); }); !truthy(t73587) ? t73587 : Value(({ Value t73586 = get(s2_39624, NM(13), SITE(45302)); less(t73586, Value((num(get(s2_39624, NM(433), SITE(45303))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2614)); set(s2_39624, NM(83), t73589, SITE(45304)); t73589; });
if (truthy(({ const bool t73592 = equal(get(s2_39624, NM(1870), SITE(45305)), TX(509)); !t73592 ? Value(t73592) : ({ const Value t73591 = get(H7_39625, NM(1875), SITE(45306)); truthy(t73591) ? t73591 : Value((((({ Value t73590 = get(s2_39624, NM(13), SITE(45307)); less(t73590, Value((1.03 * num(get(s2_39624, NM(433), SITE(45308))))), 1); }) && less(w_39626, Value((2.6 * num(h4_39627))), 1)) && less(w_39626, Value(5.0), 1)) && !truthy(r4_39628))); }); }))) {
{
(void)({ const Value t73593 = TX(2615); set(s2_39624, NM(83), t73593, SITE(45309)); t73593; });
(void)({ const Value t73596 = ({ const Value t73595 = get(H7_39625, NM(1084), SITE(45310)); truthy(t73595) ? t73595 : ({ const Value t73594[] = {Value((0.2 * num(w_39626))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73594, uint32_t(3)); }); }); set(s2_39624, NM(1084), t73596, SITE(45311)); t73596; });
return undefined;
}
}
if (truthy(({ const bool t73607 = (!truthy(r4_39628) && equal(get(s2_39624, NM(1870), SITE(45312)), TX(509))); !t73607 ? Value(t73607) : ({ const Value t73606 = ({ const Value t73604 = ({ const Value t73598 = ({ const Value t73597 = get(H7_39625, NM(1469), SITE(45313)); !truthy(t73597) ? t73597 : Value(less(h4_39627, get(H7_39625, NM(1469), SITE(45314)), 3)); }); !truthy(t73598) ? t73598 : Value(less(w_39626, Value(24.0), 1)); }); truthy(t73604) ? t73604 : ({ const Value t73603 = ({ const Value t73601 = ({ const Value t73600 = ({ const Value t73599[] = {get(s2_39624, NM(186), SITE(45315))}; call(G.green4_4516, undefined, t73599, uint32_t(1)); }); !truthy(t73600) ? t73600 : Value(less(w_39626, Value(30.0), 1)); }); !truthy(t73601) ? t73601 : Value(less(h4_39627, Value(4.0), 1)); }); !truthy(t73603) ? t73603 : Value(({ Value t73602 = get(s2_39624, NM(13), SITE(45316)); less(t73602, Value((0.93 * num(get(s2_39624, NM(433), SITE(45317))))), 0); })); }); }); truthy(t73606) ? t73606 : Value((((less(w_39626, Value(14.0), 1) && less(get(s2_39624, NM(204), SITE(45318)), Value(0.56), 0)) && ({ Value t73605 = get(s2_39624, NM(13), SITE(45319)); less(t73605, Value((0.12 * num(w_39626))), 0); })) && less(lengthOf(get(s2_39624, NM(124), SITE(45320)), SITE(45321)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73608 = TX(1085); set(s2_39624, NM(83), t73608, SITE(45322)); t73608; });
(void)({ const Value t73611 = ({ const Value t73610 = get(H7_39625, NM(1084), SITE(45323)); truthy(t73610) ? t73610 : ({ const Value t73609[] = {Value((((less(get(s2_39624, NM(204), SITE(45324)), Value(0.56), 0) || (less(get(s2_39624, NM(204), SITE(45325)), Value(0.64), 0) && less(lengthOf(get(s2_39624, NM(124), SITE(45326)), SITE(45327)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39626))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73609, uint32_t(3)); }); }); set(s2_39624, NM(1084), t73611, SITE(45328)); t73611; });
return undefined;
}
}
if (equal(get(s2_39624, NM(83), SITE(45329)), TX(143))) {
(void)({ const Value t73612 = w_39626; set(s2_39624, NM(1084), t73612, SITE(45330)); t73612; });
} else {
if (equal(get(s2_39624, NM(1870), SITE(45331)), TX(2612))) {
(void)({ const Value t73614 = ({ const Value t73613 = get(H7_39625, NM(136), SITE(45332)); truthy(t73613) ? t73613 : Value(0.3); }); set(s2_39624, NM(1084), t73614, SITE(45333)); t73614; });
} else {
if (equal(get(s2_39624, NM(1870), SITE(45334)), TX(1990))) {
(void)({ const Value t73615 = w_39626; set(s2_39624, NM(1084), t73615, SITE(45335)); t73615; });
} else {
if (truthy(r4_39628)) {
{
Value rise_39632 = get(r4_39628, NM(140), SITE(45336));
if (truthy(({ const Value t73622 = ({ const Value t73616 = get(r4_39628, NM(15), SITE(45337)); !truthy(t73616) ? t73616 : Value(less(get(r4_39628, NM(4), SITE(45338)), Value(26.0), 0)); }); !truthy(t73622) ? t73622 : Value(({ Value t73621 = ({ const Value t73617[] = {Value(({ Value t73620 = ({ Value t73618 = get(r4_39628, NM(321), SITE(45339)); add(t73618, get(r4_39628, NM(322), SITE(45340))); }); (num(t73620) - (2.0 * num(({ const Value t73619[] = {get(r4_39628, NM(124), SITE(45341))}; call(G.middle2_4523, undefined, t73619, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73617, uint32_t(1)); }); less(t73621, Value((0.1 * num(get(r4_39628, NM(4), SITE(45342))))), 0); })); }))) { (void)({ const Value t73623 = TX(143); set(r4_39628, NM(83), t73623, SITE(45343)); t73623; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73633 = ({ const bool t73627 = ((({ Value t73624 = get(r4_39628, NM(140), SITE(45344)); less(t73624, Value((0.9 * num(get(r4_39628, NM(4), SITE(45345))))), 1); }) && less(get(r4_39628, NM(4), SITE(45346)), Value(26.0), 0)) && ({ Value t73625 = get(r4_39628, NM(13), SITE(45347)); less(t73625, Value((0.9 * num(get(r4_39628, NM(433), SITE(45348))))), 0); })); !t73627 ? Value(t73627) : ({ const Value t73626[] = {r4_39628}; call(G.taper2_4522, undefined, t73626, uint32_t(1)); }); }); !truthy(t73633) ? t73633 : Value(({ Value t73632 = ({ const Value t73628[] = {Value(({ Value t73631 = ({ Value t73629 = get(r4_39628, NM(321), SITE(45349)); add(t73629, get(r4_39628, NM(322), SITE(45350))); }); (num(t73631) - (2.0 * num(({ const Value t73630[] = {get(r4_39628, NM(124), SITE(45351))}; call(G.middle2_4523, undefined, t73630, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73628, uint32_t(1)); }); less(t73632, Value((0.1 * num(get(r4_39628, NM(4), SITE(45352))))), 0); })); }))) {
(void)({ const Value t73634 = TX(143); set(r4_39628, NM(83), t73634, SITE(45353)); t73634; });
}
(void)({ const Value t73637 = ((equal(get(r4_39628, NM(83), SITE(45354)), TX(143)) || (({ Value t73636 = get(r4_39628, NM(13), SITE(45355)); less(t73636, Value((0.24 * num(get(r4_39628, NM(433), SITE(45356))))), 0); }) && (less(w_39626, Value(9.0), 0) || less(h4_39627, Value((1.3 * num(w_39626))), 1)))) ? w_39626 : ({ const Value t73635[] = {Value((2.35 * num(rise_39632))), Value(Jmin(4.2, num(w_39626))), Value(Jmax(6.0, Jmin((1.15 * num(w_39626)), 30.0)))}; call(G.clamp4_264, undefined, t73635, uint32_t(3)); })); set(s2_39624, NM(1084), t73637, SITE(45357)); t73637; });
}
} else {
if (apex_39629) {
(void)({ const Value t73639 = ({ const Value t73638[] = {Value((1.35 * num(w_39626))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73638, uint32_t(3)); }); set(s2_39624, NM(1084), t73639, SITE(45358)); t73639; });
} else {
(void)({ const Value t73642 = (less(h4_39627, Value((1.35 * num(w_39626))), 1) ? ({ const Value t73640[] = {w_39626, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73640, uint32_t(3)); }) : ({ const Value t73641[] = {Value((0.62 * num(w_39626))), Value(1.6), Value((less(w_39626, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73641, uint32_t(3)); })); set(s2_39624, NM(1084), t73642, SITE(45359)); t73642; });
}
}
}
}
}
if (truthy(({ const Value t73645 = ({ const Value t73644 = ({ const Value t73643 = get(H7_39625, NM(1674), SITE(45360)); !truthy(t73643) ? t73643 : Value(equal(get(s2_39624, NM(1870), SITE(45361)), TX(509))); }); !truthy(t73644) ? t73644 : Value(equal(get(s2_39624, NM(83), SITE(45362)), TX(2614))); }); !truthy(t73645) ? t73645 : Value(less(w_39626, Value(2.2), 1)); }))) {
(void)({ const double t73647 = ({ Value t73646 = get(s2_39624, NM(1084), SITE(45363)); Jmax(num(t73646), num(get(H7_39625, NM(1674), SITE(45364)))); }); set(s2_39624, NM(1084), Value(t73647), SITE(45365)); t73647; });
}
if (truthy(get(H7_39625, NM(64), SITE(45366)))) {
(void)({ const double t73649 = ({ Value t73648 = get(s2_39624, NM(1084), SITE(45367)); Jmin(num(t73648), num(get(H7_39625, NM(64), SITE(45368)))); }); set(s2_39624, NM(1084), Value(t73649), SITE(45369)); t73649; });
}
if (truthy(({ const Value t73650 = get(H7_39625, NM(1084), SITE(45370)); !truthy(t73650) ? t73650 : Value(!(equal(get(s2_39624, NM(1870), SITE(45371)), TX(2612)) && less(get(H7_39625, NM(1084), SITE(45372)), Value(5.0), 1))); }))) {
(void)({ const Value t73651 = get(H7_39625, NM(1084), SITE(45373)); set(s2_39624, NM(1084), t73651, SITE(45374)); t73651; });
}
return undefined;
}
// function 137774
Value w4604(const Call& c) { (void)c;     Value s2_39692 = c[0]; 
return Value(((equal(get(s2_39692, NM(1870), SITE(45611)), TX(509)) || equal(get(s2_39692, NM(1870), SITE(45612)), TX(1990))) || equal(get(s2_39692, NM(1870), SITE(45613)), TX(2301))));
}
// top3 138246
Value f4695(Value s2_40158) { 
return (truthy(get(s2_40158, NM(491), SITE(46134))) ? get(get(s2_40158, NM(491), SITE(46127)), NM(369), SITE(46128)) : (truthy(get(s2_40158, NM(1274), SITE(46133))) ? Value(({ Value t74534 = get(s2_40158, NM(369), SITE(46129)); Jmax(num(t74534), num(get(get(s2_40158, NM(1274), SITE(46130)), NM(369), SITE(46131)))); })) : get(s2_40158, NM(369), SITE(46132))));
}
// col 138668
Value f4759(Value x_40536, Value cols3_40530, Value sc_40521, Value mid6_40524, double sg_40526, Value out10_40523) { 
double k_40537 = Jround((num(x_40536) * 50.0));
Value p_40538 = ({ const Value t75037 = cols3_40530; ({ const Value t75038[] = {Value(k_40537)}; invoke(t75037, NM(75), SITE(46587), t75038, uint32_t(1)); }); });
if (!truthy(p_40538)) {
(void)({ const Value t75039 = cols3_40530; ({ const Value t75040[] = {Value(k_40537), (p_40538 = ({ const Value t75041 = sc_40521; ({ const Value t75042[] = {Value((num(mid6_40524) - (sg_40526 * num(x_40536)))), out10_40523}; invoke(t75041, NM(178), SITE(46588), t75042, uint32_t(2)); }); }))}; invoke(t75039, NM(76), SITE(46589), t75040, uint32_t(2)); }); });
}
return p_40538;
}
// y 138849
Value f4783(Value i_40688, Value Y_40674, double s2_40678) { 
return add(Y_40674, Value((s2_40678 * num(add(i_40688, Value(0.65))))));
}
// tone 144387
Value w5060(const Call& c) { (void)c;     Value q2_42462 = c[0]; 
return q2_42462;
}
// dim15 144401
Value f5065(Value c2_42473, double k_42474) { Globals& G = *now_; 
return ({ const Value t78202[] = {({ const Value t78204 = ({ const Value t78203[] = {c2_42473}; call(G.hex8_4764, undefined, t78203, uint32_t(1)); }); ({ const Value t78205[] = {Value(function(w5066, "", 1, {Value(k_42474)}, 2))}; invoke(t78204, NM(16), SITE(48638), t78205, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t78202, uint32_t(1)); });
}
// out_ 145200
Value w5217(const Call& c) { (void)c;     Value a2_43354 = c[0]; Value b_43355 = c[1]; Value d_43356 = c[2]; Value n4_43357 = c[3]; 
Value e_43358 = ({ const Value t79825 = b_43355; ({ const Value t79826[] = {Value(function(w5218, "", 2, {a2_43354}, 2))}; invoke(t79825, NM(16), SITE(49521), t79826, uint32_t(1)); }); }); Value f3_43359 = ({ const Value t79827 = d_43356; ({ const Value t79828[] = {Value(function(w5219, "", 2, {a2_43354}, 2))}; invoke(t79827, NM(16), SITE(49522), t79828, uint32_t(1)); }); });
return Value((({ double t79842 = ({ double t79837 = ({ double t79832 = ({ double t79831 = ({ Value t79829 = element(e_43358, 1.0); (num(t79829) * num(element(f3_43359, 2.0))); }); (t79831 - ({ Value t79830 = element(e_43358, 2.0); (num(t79830) * num(element(f3_43359, 1.0))); })); }); (t79832 * num(element(n4_43357, 0.0))); }); (t79837 + ({ double t79836 = ({ double t79835 = ({ Value t79833 = element(e_43358, 2.0); (num(t79833) * num(element(f3_43359, 0.0))); }); (t79835 - ({ Value t79834 = element(e_43358, 0.0); (num(t79834) * num(element(f3_43359, 2.0))); })); }); (t79836 * num(element(n4_43357, 1.0))); })); }); (t79842 + ({ double t79841 = ({ double t79840 = ({ Value t79838 = element(e_43358, 0.0); (num(t79838) * num(element(f3_43359, 1.0))); }); (t79840 - ({ Value t79839 = element(e_43358, 1.0); (num(t79839) * num(element(f3_43359, 0.0))); })); }); (t79841 * num(element(n4_43357, 2.0))); })); }) >= 0.0));
}
// dream2 171758
Value f5612(Value s2_45930, Box* die2_45686) { Globals& G = *now_; 
Value l_45931 = ({ const Value t84624 = global(NM(50), SITE(53257)); ({ const Value t84625[] = {G.DOOMED_131}; invoke(t84624, NM(112), SITE(53258), t84625, uint32_t(1)); }); }); Value gone2_45932 = ({ const Value t84626 = get(get(s2_45930, NM(2158), SITE(53259)), NM(2163), SITE(53260)); truthy(t84626) ? t84626 : Value(array()); }); double n3_45933 = std::floor(({ Value t84629 = ({ const Value t84627[] = {({ const Value t84628 = get(s2_45930, NM(516), SITE(53261)); truthy(t84628) ? t84628 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45686->v, undefined, t84627, uint32_t(3)); }); (num(t84629) * num(lengthOf(l_45931, SITE(53262)))); })); Value d_45934 = get(get(s2_45930, NM(2158), SITE(53263)), NM(2161), SITE(53264));
if (truthy(d_45934)) {
return listed({get(d_45934, NM(152), SITE(53265))});
}
return ({ const Value t84634 = ({ const Value t84632 = ({ const Value t84630 = l_45931; ({ const Value t84631[] = {Value(function(w5613, "", 2, {l_45931, Value(n3_45933)}, 2))}; invoke(t84630, NM(16), SITE(53266), t84631, uint32_t(1)); }); }); ({ const Value t84633[] = {Value(function(w5614, "", 1, {gone2_45932}, 2))}; invoke(t84632, NM(70), SITE(53267), t84633, uint32_t(1)); }); }); ({ const Value t84635[] = {Value(0.0), Value(2.0)}; invoke(t84634, NM(74), SITE(53268), t84635, uint32_t(2)); }); });
}
// mine7 171857
Value f5630(Value x_45979, Box* FAULTS2_45670) { 
return ({ const Value t84759 = listed({TX(3028), TX(3029)}); ({ const Value t84760[] = {get(element(FAULTS2_45670->v, get(x_45979, NM(116), SITE(53371))), NM(1946), SITE(53372))}; invoke(t84759, NM(443), SITE(53373), t84760, uint32_t(1)); }); });
}
Value w5630(const Call& c) { (void)c; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5630(c[0], FAULTS2_45670)); }
// function 172199
Value w5669(const Call& c) { (void)c;     Value t2_46070 = c[0]; 
return get(t2_46070, NM(91), SITE(53615));
}
// function 173156
Value w5698(const Call& c) { (void)c;     const Value t85270 = listOf(c[0]); Value i_46185 = element(t85270, 0.0); Value v_46186 = element(t85270, 1.0); 
return listed({i_46185, v_46186});
}
// function 174146
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46554 = c.fn->held_()[0];  Value f4_46558 = c[0]; 
return ({ const Value t86205 = ({ const Value t86203 = ({ const Value t86200 = element(G.BEGINS_5795, f4_46558); !truthy(t86200) ? t86200 : Value(!truthy(({ const Value t86199[] = {car3_46554, f4_46558}; call(G.has8_5838, undefined, t86199, uint32_t(2)); }))); }); !truthy(t86203) ? t86203 : Value(({ Value t86202 = element(car3_46554, ({ Value t86201 = G.FIELD5_5796; element(t86201, get(element(G.FAULTS_5789, f4_46558), NM(1946), SITE(54698))); })); less(t86202, element(G.BEGINS_5795, f4_46558), 0); })); }); !truthy(t86205) ? t86205 : Value(less(element(car3_46554, ({ Value t86204 = G.FIELD5_5796; element(t86204, get(element(G.FAULTS_5789, f4_46558), NM(1946), SITE(54699))); })), Value(0.0), 1)); });
}
// act2 175519
Value w5869(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46793 = c[0]; Value name_46794 = c[1]; Value x_46795 = restArgs(c, 2); 
Value s2_46796 = ({ const Value t87013[] = {s0_46793}; call(global(NM(2203), SITE(55423)), undefined, t87013, uint32_t(1)); });
(void)({ Arr* t87014 = array(3); t87014->push(s2_46796); t87014->push(name_46794); spread(t87014, x_46795); const Value t87014r = call(G.run7_8333, undefined, t87014->a, uint32_t(t87014->n)); keep(t87014); t87014r; });
return s2_46796;
}
// settleIn 175891
Value f5920(Value s2_46959, Value res_46960) { Globals& G = *now_; 
Value e_46961 = get(s2_46959, NM(2255), SITE(56122));
(void)({ const Value t87679[] = {({ const Value t87680 = e_46961; !truthy(t87680) ? t87680 : Value(equal(get(e_46961, NM(1913), SITE(56123)), TX(969))); }), TX(3656)}; call(G.need2_5943, undefined, t87679, uint32_t(2)); });
(void)({ const Value t87681 = Value(array()); set(s2_46959, NM(2254), t87681, SITE(56124)); t87681; });
(void)({ const Value t87682 = null; set(e_46961, NM(2210), t87682, SITE(56125)); t87682; });
Value car3_46962 = ({ const Value t87683[] = {s2_46959}; call(G.carOf2_5967, undefined, t87683, uint32_t(1)); }); Value start3_46963 = f5909(s2_46959, car3_46962); Value notes_46964 = ({ const Value t87684 = Value(array()); set(e_46961, NM(1884), t87684, SITE(56126)); t87684; }); Value me_46965 = made(SHAPE(918), {Value(({ const double t87685 = num(get(res_46960, NM(1600), SITE(56127))); truthy(t87685) ? t87685 : 0.0; })), (looseEqual(get(res_46960, NM(2105), SITE(56129)), null) ? null : Value(num(get(res_46960, NM(2105), SITE(56128))))), (equal(get(e_46961, NM(1230), SITE(56131)), TX(3657)) ? null : get(e_46961, NM(2306), SITE(56130)))});
(void)({ const double t87686 = 0.0; set(e_46961, NM(1294), Value(t87686), SITE(56132)); t87686; });
(void)({ const Value t87687 = get(e_46961, NM(2104), SITE(56133)); ({ const Value t87688[] = {({ Obj* t87689 = object(3); copyInto(t87689, me_46965); t87689->put(NM(2023), ({ const Value t87690 = get(res_46960, NM(2023), SITE(56134)); !t87690.none() ? t87690 : null; })); t87689->put(NM(1230), get(e_46961, NM(1230), SITE(56135))); Value{t87689}; })}; invoke(t87687, NM(2), SITE(56136), t87688, uint32_t(1)); }); });
({ const Value t87691 = get(s2_46959, NM(2104), SITE(56137)); const Value t87693 = get(t87691, NM(293), SITE(56138)); const double t87694 = (num(t87693) + 1.0); set(t87691, NM(293), Value(t87694), SITE(56139)); t87694; });
({ const Value t87695 = car3_46962; const Value t87697 = get(t87695, NM(293), SITE(56140)); const double t87698 = (num(t87697) + 1.0); set(t87695, NM(293), Value(t87698), SITE(56141)); t87698; });
(void)({ const Value t87699[] = {car3_46962, Value(0.005)}; call(G.learn_5889, undefined, t87699, uint32_t(2)); });
if (truthy(get(car3_46962, NM(2164), SITE(56142)))) {
({ const Value t87700 = car3_46962; const Value t87702 = get(t87700, NM(2164), SITE(56143)); const double t87703 = (num(t87702) + 1.0); set(t87700, NM(2164), Value(t87703), SITE(56144)); t87703; });
}
bool race2_46966 = equal(get(e_46961, NM(1230), SITE(56145)), TX(3356));
if (race2_46966) {
(void)({ const bool t87704 = (!equal(get(e_46961, NM(2152), SITE(56146)), Value(false)) && equal(get(res_46960, NM(488), SITE(56147)), Value(2.0))); set(e_46961, NM(2152), Value(t87704), SITE(56148)); t87704; });
}
Value hurt_46967 = f5921(s2_46959, e_46961, car3_46962, res_46960, start3_46963, notes_46964);
if (!looseEqual(get(me_46965, NM(2105), SITE(56149)), null)) {
{
(void)({ const Value t87705 = get(car3_46962, NM(2104), SITE(56150)); ({ const Value t87706[] = {({ Obj* t87707 = object(7); t87707->put(NM(473), get(e_46961, NM(1458), SITE(56151))); t87707->put(NM(2105), ({ const Value t87708[] = {get(me_46965, NM(2105), SITE(56152))}; call(G.r3_5754, undefined, t87708, uint32_t(1)); })); t87707->put(NM(1600), ({ const Value t87709[] = {get(me_46965, NM(1600), SITE(56153))}; call(G.r3_5754, undefined, t87709, uint32_t(1)); })); t87707->put(NM(4), ({ const Value t87710[] = {s2_46959}; call(G.stamp2_5870, undefined, t87710, uint32_t(1)); })); t87707->put(NM(126), Value((truthy(get(hurt_46967, NM(1124), SITE(56154))) ? 1.0 : 0.0))); t87707->put(NM(103), get(start3_46963, NM(221), SITE(56155))); copyInto(t87707, (truthy(({ const Value t87712[] = {e_46961}; call(G.groundOf_5857, undefined, t87712, uint32_t(1)); })) ? made(SHAPE(965), {({ const Value t87711[] = {e_46961}; call(G.groundOf_5857, undefined, t87711, uint32_t(1)); })}) : Value(object()))); Value{t87707}; })}; invoke(t87705, NM(2), SITE(56156), t87706, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46962, NM(2104), SITE(56157)), SITE(56158)), Value(14.0), 1)) {
(void)({ const Value t87713 = get(car3_46962, NM(2104), SITE(56159)); invoke(t87713, NM(224), SITE(56160), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87716 = (((!truthy(get(e_46961, NM(2349), SITE(56161))) && equal(get(e_46961, NM(1458), SITE(56162)), Value(2.0))) && !truthy(get(e_46961, NM(1128), SITE(56163)))) && !truthy(({ const Value t87714[] = {e_46961}; call(G.groundOf_5857, undefined, t87714, uint32_t(1)); }))); !t87716 ? Value(t87716) : ({ const Value t87715[] = {e_46961}; call(G.atHome_5860, undefined, t87715, uint32_t(1)); }); }))) {
(void)({ Value t87721 = get(s2_46959, NM(555), SITE(56167)); Value t87722 = get(car3_46962, NM(532), SITE(56168)); ({ const double t87720 = ({ Value t87719 = ({ const Value t87718 = ({ Value t87717 = get(s2_46959, NM(555), SITE(56164)); element(t87717, get(car3_46962, NM(532), SITE(56165))); }); !t87718.none() ? t87718 : Value(99.0); }); Jmin(num(t87719), num(get(me_46965, NM(2105), SITE(56166)))); }); put(t87721, t87722, Value(t87720)); t87720; }); });
}
if (equal(get(e_46961, NM(1458), SITE(56169)), Value(2.0))) {
{
Value at19_46971 = (truthy(({ const Value t87725[] = {e_46961}; call(G.atHome_5860, undefined, t87725, uint32_t(1)); })) ? get(get(s2_46959, NM(2104), SITE(56170)), NM(2086), SITE(56171)) : (!truthy(get(e_46961, NM(611), SITE(56175))) ? ({ const Value t87724 = get(s2_46959, NM(2104), SITE(56174)); Value t87723 = get(t87724, NM(57), SITE(56172)); if (!truthy(t87723)) { t87723 = Value(object()); set(t87724, NM(57), t87723, SITE(56173)); } t87723; }) : null)); Value b_46972 = ({ Value t87727; t87727 = ({ const Value t87728 = at19_46971; if (t87728.none()) goto L87726; element(t87728, get(car3_46962, NM(532), SITE(56176))); }); L87726: t87727; });
if (truthy(({ const Value t87729 = at19_46971; !truthy(t87729) ? t87729 : Value((!truthy(b_46972) || less(get(me_46965, NM(2105), SITE(56177)), b_46972, 0))); }))) {
(void)({ Value t87732 = get(car3_46962, NM(532), SITE(56179)); ({ const Value t87731 = ({ const Value t87730[] = {get(me_46965, NM(2105), SITE(56178))}; call(G.r3_5754, undefined, t87730, uint32_t(1)); }); put(at19_46971, t87732, t87731); t87731; }); });
}
(void)f5855(s2_46959, TX(3503), made(SHAPE(966), {get(car3_46962, NM(532), SITE(56180)), get(me_46965, NM(2105), SITE(56181))}));
}
}
}
}
if (truthy(({ const bool t87733 = less(get(e_46961, NM(1458), SITE(56182)), Value(0.0), 1); t87733 ? Value(t87733) : get(e_46961, NM(1445), SITE(56183)); }))) {
{
for (Walk t87734(get(car3_46962, NM(2147), SITE(56184))); t87734.next();) { Value x_46973 = t87734.now();
if (truthy(({ const Value t87744 = ({ const Value t87742 = ({ const bool t87740 = !truthy(get(x_46973, NM(2131), SITE(56185))); !t87740 ? Value(t87740) : ({ const bool t87739 = less(({ const Value t87735 = get(x_46973, NM(127), SITE(56186)); !t87735.none() ? t87735 : Value(1.0); }), Value(0.6), 3); t87739 ? Value(t87739) : ({ const bool t87738 = less(({ const Value t87736 = get(car3_46962, NM(2201), SITE(56187)); truthy(t87736) ? t87736 : Value(0.0); }), Value(20.0), 3); !t87738 ? Value(t87738) : ({ const Value t87737[] = {car3_46962, x_46973}; call(G.plain11_5898, undefined, t87737, uint32_t(2)); }); }); }); }); !truthy(t87742) ? t87742 : Value(equal(get(({ Value t87741 = G.FAULTS_5789; element(t87741, get(x_46973, NM(116), SITE(56188))); }), NM(1870), SITE(56189)), TX(2387))); }); !truthy(t87744) ? t87744 : ({ const Value t87743[] = {s2_46959, Value(0.5)}; call(G.hit_5763, undefined, t87743, uint32_t(2)); }); }))) {
{
(void)({ const bool t87745 = true; set(x_46973, NM(2131), Value(t87745), SITE(56190)); t87745; });
if (!truthy(get(hurt_46967, NM(2372), SITE(56191)))) {
(void)({ const Value t87746 = notes_46964; ({ const Value t87747[] = {get(({ const Value t87748[] = {get(x_46973, NM(116), SITE(56192)), get(car3_46962, NM(532), SITE(56193))}; call(G.faultOf_5799, undefined, t87748, uint32_t(2)); }), NM(186), SITE(56194))}; invoke(t87746, NM(2), SITE(56195), t87747, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46961, NM(1128), SITE(56196)))) {
(void)f5797(s2_46959, car3_46962, Value(1.0));
}
if (equal(get(e_46961, NM(83), SITE(56197)), TX(3554))) {
(void)({ Value t87751 = get(s2_46959, NM(2158), SITE(56198)); ({ const Value t87750 = ({ const Value t87749[] = {s2_46959}; call(G.stamp2_5870, undefined, t87749, uint32_t(1)); }); set(t87751, NM(446), t87750, SITE(56199)); t87750; }); });
}
Value dead2_46968 = get(hurt_46967, NM(2373), SITE(56200));
if (equal(get(e_46961, NM(1230), SITE(56201)), TX(3657))) {
{
({ const Value t87752 = e_46961; const Value t87754 = get(t87752, NM(2340), SITE(56202)); const double t87755 = (num(t87754) - 1.0); set(t87752, NM(2340), Value(t87755), SITE(56203)); t87755; });
(void)({ const Value t87756 = TX(3638); set(e_46961, NM(1913), t87756, SITE(56204)); t87756; });
(void)({ const Value t87760 = (looseEqual(get(me_46965, NM(2105), SITE(56210)), null) ? TX(3658) : glue({({ const Value t87757[] = {get(me_46965, NM(2105), SITE(56205)), Value(3.0)}; call(G.sec5_5758, undefined, t87757, uint32_t(2)); }), (truthy(get(res_46960, NM(2023), SITE(56206))) ? TX(2) : TX(2)), TX(3659), (less(get(me_46965, NM(1600), SITE(56209)), Value(0.0), 0) ? add(TX(3660), ({ const Value t87758[] = {Value((-num(get(me_46965, NM(1600), SITE(56207))))), Value(3.0)}; call(G.sec5_5758, undefined, t87758, uint32_t(2)); })) : ({ const Value t87759[] = {get(me_46965, NM(1600), SITE(56208)), Value(3.0)}; call(G.sec5_5758, undefined, t87759, uint32_t(2)); })), TX(2884)})); set(e_46961, NM(2374), t87760, SITE(56211)); t87760; });
if (truthy(({ const Value t87761 = get(e_46961, NM(2305), SITE(56212)); !truthy(t87761) ? t87761 : Value(!looseEqual(get(me_46965, NM(2105), SITE(56213)), null)); }))) {
(void)({ const Value t87765 = ({ const Value t87762[] = {e_46961, ({ const Value t87763[] = {car3_46962, get(e_46961, NM(1458), SITE(56214)), ({ const Value t87764[] = {e_46961}; call(G.groundOf_5857, undefined, t87764, uint32_t(1)); })}; call(G.expected_5864, undefined, t87763, uint32_t(3)); })}; call(G.clampDial_5983, undefined, t87762, uint32_t(2)); }); set(e_46961, NM(2306), t87765, SITE(56215)); t87765; });
}
if (truthy(dead2_46968)) {
{
(void)({ const Value t87766 = get(e_46961, NM(2253), SITE(56216)); ({ const Value t87767[] = {dead2_46968}; invoke(t87766, NM(2), SITE(56217), t87767, uint32_t(1)); }); });
(void)({ const Value t87768 = TX(3306); set(e_46961, NM(1913), t87768, SITE(56218)); t87768; });
(void)({ const bool t87769 = false; set(e_46961, NM(2375), Value(t87769), SITE(56219)); t87769; });
(void)({ const bool t87770 = true; set(e_46961, NM(2162), Value(t87770), SITE(56220)); t87770; });
}
} else {
if ((equal(get(e_46961, NM(83), SITE(56221)), TX(3554)) && less(get(e_46961, NM(2340), SITE(56222)), Value(0.0), 2))) {
(void)f5931(s2_46959);
}
}
return undefined;
}
}
if (equal(get(e_46961, NM(83), SITE(56223)), TX(3552))) {
{
(void)f5930(s2_46959, e_46961, car3_46962, me_46965, dead2_46968);
return undefined;
}
}
Value o_46969 = ({ const Value t87771[] = {me_46965, get(e_46961, NM(2211), SITE(56224)), made(SHAPE(967), {get(e_46961, NM(2305), SITE(56225)), get(e_46961, NM(1143), SITE(56226)), get(e_46961, NM(211), SITE(56227))})}; call(G.decide_8310, undefined, t87771, uint32_t(3)); });
if (truthy(({ const Value t87773 = ({ const Value t87772 = get(e_46961, NM(1001), SITE(56228)); !truthy(t87772) ? t87772 : Value(equal(get(e_46961, NM(2347), SITE(56229)), TX(3643))); }); !truthy(t87773) ? t87773 : get(o_46969, NM(154), SITE(56230)); }))) {
{
(void)({ const bool t87774 = true; set(e_46961, NM(2376), Value(t87774), SITE(56231)); t87774; });
}
}
({ const Value t87775 = get(s2_46959, NM(2104), SITE(56232)); const Value t87777 = get(t87775, NM(1177), SITE(56233)); const double t87778 = (num(t87777) + 1.0); set(t87775, NM(1177), Value(t87778), SITE(56234)); t87778; });
if (less(get(me_46965, NM(1600), SITE(56235)), Value(0.0), 0)) {
({ const Value t87779 = get(s2_46959, NM(2104), SITE(56236)); const Value t87781 = get(t87779, NM(1888), SITE(56237)); const double t87782 = (num(t87781) + 1.0); set(t87779, NM(1888), Value(t87782), SITE(56238)); t87782; });
}
if ((!truthy(get(o_46969, NM(154), SITE(56239))) && (equal(get(o_46969, NM(2307), SITE(56240)), TX(3369)) || equal(get(o_46969, NM(2307), SITE(56241)), TX(3368))))) {
({ const Value t87783 = get(s2_46959, NM(2104), SITE(56242)); const Value t87785 = get(t87783, NM(2296), SITE(56243)); const double t87786 = (num(t87785) + 1.0); set(t87783, NM(2296), Value(t87786), SITE(56244)); t87786; });
}
(void)f5855(s2_46959, ((less(get(me_46965, NM(1600), SITE(56245)), Value(0.0), 0) || (!truthy(get(o_46969, NM(154), SITE(56246))) && equal(get(o_46969, NM(2307), SITE(56247)), TX(3369)))) ? TX(3504) : TX(3499)), undefined);
if (equal(get(e_46961, NM(83), SITE(56248)), TX(985))) {
{
(void)({ Value t87788 = get(s2_46959, NM(2158), SITE(56250)); ({ const Value t87787 = get(e_46961, NM(2310), SITE(56249)); set(t87788, NM(2363), t87787, SITE(56251)); t87787; }); });
(void)({ Value t87796 = get(s2_46959, NM(2158), SITE(56258)); ({ const double t87795 = ({ Value t87794 = ({ const Value t87789 = get(get(s2_46959, NM(2158), SITE(56252)), NM(2364), SITE(56253)); !t87789.none() ? t87789 : Value(0.0); }); Jmax(num(t87794), num(({ const Value t87792 = ({ const Value t87790 = global(NM(50), SITE(56254)); ({ const Value t87791[] = {G.CLASSES_5803}; invoke(t87790, NM(112), SITE(56255), t87791, uint32_t(1)); }); }); ({ const Value t87793[] = {get(e_46961, NM(2310), SITE(56256))}; invoke(t87792, NM(229), SITE(56257), t87793, uint32_t(1)); }); }))); }); set(t87796, NM(2364), Value(t87795), SITE(56259)); t87795; }); });
}
}
if (truthy(({ const Value t87797[] = {get(e_46961, NM(2347), SITE(56260))}; call(G.isRival_5874, undefined, t87797, uint32_t(1)); }))) {
(void)({ Value t87798 = get(e_46961, NM(2347), SITE(56261)); f5927(s2_46959, t87798, get(o_46969, NM(154), SITE(56262)), car3_46962, e_46961); });
}
(void)({ const Value t87799 = o_46969; set(e_46961, NM(1320), t87799, SITE(56263)); t87799; });
(void)({ const Value t87800 = get(e_46961, NM(15), SITE(56264)); set(e_46961, NM(2377), t87800, SITE(56265)); t87800; });
(void)({ const Value t87801 = f5928(s2_46959, e_46961, me_46965, o_46969); set(e_46961, NM(2374), t87801, SITE(56266)); t87801; });
(void)({ const Value t87807 = (truthy(({ const Value t87806 = ({ const Value t87805[] = {get(e_46961, NM(2347), SITE(56272))}; call(G.isRival_5874, undefined, t87805, uint32_t(1)); }); !truthy(t87806) ? t87806 : Value(!truthy(get(e_46961, NM(2035), SITE(56273)))); })) ? ({ const Value t87802 = G.TALE_6025; ({ const Value t87803[] = {s2_46959, get(e_46961, NM(2347), SITE(56267)), (truthy(get(o_46969, NM(154), SITE(56268))) ? TX(2290) : TX(2564)), ({ Value t87804 = get(s2_46959, NM(2181), SITE(56269)); element(t87804, get(e_46961, NM(2347), SITE(56270))); })}; invoke(t87802, NM(69), SITE(56271), t87803, uint32_t(4)); }); }) : TX(2)); set(e_46961, NM(2265), t87807, SITE(56274)); t87807; });
if (truthy(get(o_46969, NM(154), SITE(56275)))) {
{
({ const Value t87808 = get(s2_46959, NM(2104), SITE(56276)); const Value t87810 = get(t87808, NM(2235), SITE(56277)); const double t87811 = (num(t87810) + 1.0); set(t87808, NM(2235), Value(t87811), SITE(56278)); t87811; });
({ const Value t87812 = e_46961; const Value t87814 = get(t87812, NM(2235), SITE(56279)); const double t87815 = (num(t87814) + 1.0); set(t87812, NM(2235), Value(t87815), SITE(56280)); t87815; });
(void)({ const Value t87816 = get(e_46961, NM(1054), SITE(56281)); ({ const Value t87817[] = {get(e_46961, NM(2347), SITE(56282))}; invoke(t87816, NM(2), SITE(56283), t87817, uint32_t(1)); }); });
(void)f5855(s2_46959, TX(3501), undefined);
if (truthy(({ const Value t87818[] = {get(e_46961, NM(2347), SITE(56284))}; call(G.isRival_5874, undefined, t87818, uint32_t(1)); }))) {
(void)f5855(s2_46959, TX(3502), made(SHAPE(968), {get(e_46961, NM(2347), SITE(56285))}));
}
(void)({ const Value t87819[] = {s2_46959, Value((less(get(s2_46959, NM(91), SITE(56286)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5837, undefined, t87819, uint32_t(2)); });
if (equal(get(e_46961, NM(83), SITE(56287)), TX(985))) {
(void)({ const Value t87820[] = {s2_46959, e_46961, TX(3155), Value(10.0)}; call(G.gain_5980, undefined, t87820, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87821 = get(o_46969, NM(2307), SITE(56288)); set(e_46961, NM(1870), t87821, SITE(56289)); t87821; });
if (equal(get(e_46961, NM(83), SITE(56290)), TX(985))) {
(void)({ const Value t87822[] = {s2_46959, e_46961, get(e_46961, NM(2347), SITE(56291)), Value(10.0)}; call(G.gain_5980, undefined, t87822, uint32_t(4)); });
}
}
}
if (truthy(dead2_46968)) {
{
(void)({ const Value t87823 = get(e_46961, NM(2253), SITE(56292)); ({ const Value t87824[] = {dead2_46968}; invoke(t87823, NM(2), SITE(56293), t87824, uint32_t(1)); }); });
(void)({ const bool t87825 = true; set(e_46961, NM(2162), Value(t87825), SITE(56294)); t87825; });
}
}
bool last4_46970 = ({ Value t87826 = get(e_46961, NM(15), SITE(56295)); less(t87826, get(e_46961, NM(1177), SITE(56296)), 3); });
if (truthy(({ const Value t87828 = ({ const Value t87827 = get(o_46969, NM(154), SITE(56297)); !truthy(t87827) ? t87827 : Value(!last4_46970); }); !truthy(t87828) ? t87828 : Value(!truthy(dead2_46968)); }))) {
{
(void)({ const Value t87829 = TX(3307); set(e_46961, NM(1913), t87829, SITE(56298)); t87829; });
return undefined;
}
}
if (truthy(({ const Value t87830 = get(o_46969, NM(154), SITE(56299)); !truthy(t87830) ? t87830 : Value(last4_46970); }))) {
{
(void)({ const bool t87831 = true; set(e_46961, NM(2266), Value(t87831), SITE(56300)); t87831; });
(void)({ const Value t87832 = TX(2896); set(e_46961, NM(1913), t87832, SITE(56301)); t87832; });
}
} else {
if (truthy(get(o_46969, NM(154), SITE(56302)))) {
{
(void)({ const Value t87833 = TX(2896); set(e_46961, NM(1913), t87833, SITE(56303)); t87833; });
(void)({ const Value t87834 = get(e_46961, NM(2253), SITE(56304)); ({ const Value t87835[] = {TX(3661)}; invoke(t87834, NM(2), SITE(56305), t87835, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87836 = TX(3306); set(e_46961, NM(1913), t87836, SITE(56306)); t87836; });
(void)({ const bool t87838 = ((((!!truthy(get(e_46961, NM(2341), SITE(56307))) && equal(get(e_46961, NM(15), SITE(56308)), Value(1.0))) && !truthy(get(e_46961, NM(2362), SITE(56309)))) && !truthy(dead2_46968)) && ({ Value t87837 = get(s2_46959, NM(2121), SITE(56310)); less(t87837, get(e_46961, NM(2341), SITE(56311)), 3); })); set(e_46961, NM(2375), Value(t87838), SITE(56312)); t87838; });
if (last4_46970) {
(void)({ const bool t87839 = true; set(e_46961, NM(2378), Value(t87839), SITE(56313)); t87839; });
}
}
}
}
if ((equal(get(e_46961, NM(1913), SITE(56314)), TX(2896)) || !truthy(get(e_46961, NM(2375), SITE(56315))))) {
(void)({ const bool t87840 = false; set(e_46961, NM(2375), Value(t87840), SITE(56316)); t87840; });
}
return undefined;
}
// function 176337
Value w5944(const Call& c) { (void)c;     Value id_47104 = c[0]; 
return id_47104;
}
// function 176584
Value w5984(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47170 = c.fn->held_()[0]; const Value q2_47192 = c.fn->held_()[1];  Value r4_47204 = c[0]; 
return ({ const Value t88959[] = {s2_47170, q2_47192, made(SHAPE(584), {r4_47204})}; call(G.isThere_5975, undefined, t88959, uint32_t(3)); });
}
// function 176624
Value w6008(const Call& c) { Globals& G = *now_; (void)c;     Value i_47244 = c[0]; 
return element(get(element(G.T5_5772, i_47244), NM(2022), SITE(57502)), 2.0);
}
// function 177411
Value w6024(const Call& c) { (void)c;     Value __47311 = c[0]; Value k_47312 = c[1]; 
return k_47312;
}
// hang3 178283
Value f6104(Value id_47630, Value f3_47631, Value P15_47622, Value p_47628, Value X_47626, Value B14_47627, Value k_47625) { 
Value q2_47632 = element(get(P15_47622, NM(81), SITE(58079)), id_47630);
if (truthy(q2_47632)) {
(void)({ const Value t89917 = p_47628; ({ const Value t89918[] = {({ const Value t89919[] = {get(q2_47632, NM(7), SITE(58080))}; call(X_47626, undefined, t89919, uint32_t(1)); }), Value((num(B14_47627) - (num(get(q2_47632, NM(8), SITE(58081))) * num(k_47625)))), f3_47631}; invoke(t89917, NM(81), SITE(58082), t89918, uint32_t(3)); }); });
}
return undefined;
}
// plan7 179823
Value f6231(Value i_48075, Value wide4_48076, Value G23_48077, Value q2_48078) { Globals& G = *now_; if (missing(wide4_48076)) wide4_48076 = Value(0.0); if (missing(q2_48078)) q2_48078 = Value(object()); 
Value A3_48079 = element(G.ART2_708, i_48075); double c2_48080 = (num(({ Value t90903 = get(A3_48079, NM(394), SITE(58608)); add(t90903, get(A3_48079, NM(166), SITE(58609))); })) / 2.0); double h4_48081 = ({ double t90904 = G.HALF7_6176; Jmax(t90904, (num(lengthOf(A3_48079, SITE(58610))) / 2.0)); }); double l_48082 = ((c2_48080 - h4_48081) - 0.22); double r4_48083 = ((c2_48080 + h4_48081) + 0.2); Value W9_48084 = Value(array()); Value D11_48086 = ({ Value t90906 = G.PLACES7_6180; element(t90906, ({ const Value t90905 = get(q2_48078, NM(1145), SITE(58611)); truthy(t90905) ? t90905 : TX(3336); })); });
if (equal(get(D11_48086, NM(83), SITE(58612)), TX(1111))) {
{
(void)f6232(TX(4396), (c2_48080 - 1.05), 1.42, TX(1535), made(SHAPE(287), {listed({Value(1.25), Value(1.0)})}), W9_48084);
(void)f6232(TX(4397), (c2_48080 + 0.62), 0.02, TX(1535), made(SHAPE(287), {listed({Value(0.86), Value(2.02)})}), W9_48084);
(void)f6232(TX(4398), (c2_48080 + 1.62), 1.1, TX(1535), made(SHAPE(287), {listed({Value(0.36), Value(0.46)})}), W9_48084);
(void)f6232(TX(1963), (c2_48080 + 0.34), 1.75, TX(1535), made(SHAPE(287), {listed({Value(0.2), Value(0.16)})}), W9_48084);
(void)f6232(TX(4399), (c2_48080 + 0.97), 2.2, TX(1535), made(SHAPE(287), {listed({Value(0.18), Value(0.28)})}), W9_48084);
(void)f6232(TX(1737), (l_48082 - 0.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.56), Value(1.07)})}), W9_48084);
(void)f6232(TX(4400), (r4_48083 + 0.02), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.24), Value(0.5)})}), W9_48084);
}
}
if (equal(get(D11_48086, NM(83), SITE(58613)), TX(4401))) {
{
(void)f6232(TX(4402), (c2_48080 - 1.5), 0.02, TX(1535), made(SHAPE(287), {listed({Value(2.7), Value(2.7)})}), W9_48084);
(void)f6232(TX(4403), (c2_48080 + 1.45), 1.9, TX(1535), made(SHAPE(287), {listed({Value(0.16), Value(0.16)})}), W9_48084);
(void)f6232(TX(2020), (r4_48083 - 0.05), 0.0, TX(2606), made(SHAPE(287), {listed({Value(1.15), Value(1.35)})}), W9_48084);
(void)f6232(TX(4404), (l_48082 - 0.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.36), Value(0.72)})}), W9_48084);
}
}
if (equal(get(D11_48086, NM(83), SITE(58614)), TX(628))) {
{
(void)f6232(TX(1963), (c2_48080 - 0.1), 2.12, TX(1535), made(SHAPE(287), {listed({Value(0.34), Value(0.22)})}), W9_48084);
(void)f6232(TX(2349), (l_48082 - 0.34), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.16), Value(0.95)})}), W9_48084);
(void)f6232(TX(4405), (r4_48083 + 0.15), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.78), Value(1.0)})}), W9_48084);
}
}
if (equal(get(D11_48086, NM(83), SITE(58615)), TX(3638))) {
{
(void)f6232(TX(4406), (r4_48083 - 0.35), 0.02, TX(2606), made(SHAPE(287), {listed({Value(2.2), Value(2.5)})}), W9_48084);
(void)f6232(TX(4407), (r4_48083 + 0.1), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.52), Value(0.4)})}), W9_48084);
(void)f6232(TX(1112), (l_48082 - 1.0), 0.02, TX(1535), made(SHAPE(287), {listed({Value(0.8), Value(1.3)})}), W9_48084);
}
}
return made(SHAPE(1034), {W9_48084, ({ const Value t90907 = global(NM(50), SITE(58616)); ({ const Value t90908[] = {({ const Value t90909 = W9_48084; ({ const Value t90910[] = {Value(function(w6233, "", 1, {}, 2))}; invoke(t90909, NM(16), SITE(58617), t90910, uint32_t(1)); }); })}; invoke(t90907, NM(1388), SITE(58618), t90908, uint32_t(1)); }); }), Value(l_48082), Value(r4_48083), Value(c2_48080), Value(1.0), ({ const Value t90911 = get(q2_48078, NM(1145), SITE(58619)); truthy(t90911) ? t90911 : TX(3336); }), Value((l_48082 - 0.72)), Value((l_48082 - 0.06)), (equal(get(D11_48086, NM(83), SITE(58620)), TX(1111)) ? listed({Value((c2_48080 - 2.35)), Value((c2_48080 + 2.45))}) : listed({Value((c2_48080 - 1.9)), Value((c2_48080 + 2.25))})), Value(Jmax((r4_48083 + 0.5), (c2_48080 + 2.95)))});
}
Value w6231(const Call& c) { (void)c;  return Value(f6231(c[0], c[1], c[2], c[3])); }
// function 180603
Value w6281(const Call& c) { (void)c;   const double top3_48267 = num(c.fn->held_()[0]); const Value k_48258 = c.fn->held_()[1]; const Value s2_48256 = c.fn->held_()[2];  Value p2_48287 = c[0]; 
double u_48288 = (top3_48267 / num(k_48258));
if ((u_48288 > 0.3)) {
{
(void)({ const Value t91713 = p2_48287; ({ const Value t91714[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4521)}; invoke(t91713, NM(61), SITE(59039), t91714, uint32_t(5)); }); });
(void)({ const Value t91715 = p2_48287; ({ const Value t91716[] = {TX(4522), Value((-1.59)), Value(0.26), Value(0.08), TX(4523)}; invoke(t91715, NM(174), SITE(59040), t91716, uint32_t(5)); }); });
(void)({ const Value t91717 = p2_48287; ({ const Value t91718[] = {TX(4524), Value((-1.59)), Value(0.18), Value(0.06), TX(4523)}; invoke(t91717, NM(174), SITE(59041), t91718, uint32_t(5)); }); });
(void)({ const Value t91719 = p2_48287; ({ const Value t91720[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4525), Value(0.035)}; invoke(t91719, NM(496), SITE(59042), t91720, uint32_t(3)); }); });
for (Walk t91721(listed({Value((-0.9)), Value((-0.2))})); t91721.next();) { Value a2_48289 = t91721.now();
(void)({ const Value t91722 = p2_48287; ({ const Value t91723[] = {listed({listed({a2_48289, Value(0.16)}), listed({a2_48289, Value(0.28)})}), TX(4363), Value(0.03)}; invoke(t91722, NM(117), SITE(59043), t91723, uint32_t(3)); }); });
}
(void)({ const Value t91724 = p2_48287; ({ const Value t91725[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4362)}; invoke(t91724, NM(61), SITE(59044), t91725, uint32_t(5)); }); });
(void)({ const Value t91726 = p2_48287; ({ const Value t91727[] = {TX(4526), TX(4527)}; invoke(t91726, NM(473), SITE(59045), t91727, uint32_t(2)); }); });
(void)({ const Value t91728 = p2_48287; ({ const Value t91729[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91728, NM(117), SITE(59046), t91729, uint32_t(3)); }); });
(void)({ const Value t91730 = p2_48287; ({ const Value t91731[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91730, NM(117), SITE(59047), t91731, uint32_t(3)); }); });
(void)({ const Value t91732 = p2_48287; ({ const Value t91733[] = {TX(4529), Value(0.94), Value(0.2), Value(0.06), TX(4530)}; invoke(t91732, NM(174), SITE(59048), t91733, uint32_t(5)); }); });
if (truthy(get(s2_48256, NM(2456), SITE(59049)))) {
(void)({ const Value t91734 = p2_48287; ({ const Value t91735[] = {Value((-2.3)), Value(0.1), Value(function(w6282, "", 1, {}, 2))}; invoke(t91734, NM(638), SITE(59050), t91735, uint32_t(3)); }); });
}
}
}
if ((u_48288 > 0.5)) {
{
(void)({ const Value t91736 = p2_48287; ({ const Value t91737[] = {Value((-3.0)), Value(0.13), Value(function(w6283, "", 1, {}, 2))}; invoke(t91736, NM(638), SITE(59051), t91737, uint32_t(3)); }); });
(void)({ const Value t91738 = p2_48287; ({ const Value t91739[] = {Value((-2.35)), Value(0.13), Value(function(w6284, "", 1, {}, 2))}; invoke(t91738, NM(638), SITE(59052), t91739, uint32_t(3)); }); });
for (Walk t91740(listed({Value(1.8), Value(2.5)})); t91740.next();) { Value a2_48295 = t91740.now();
(void)({ const Value t91741 = p2_48287; ({ const Value t91742[] = {a2_48295, Value(0.42), Value(0.29), Value(0.0), TX(1843), Value(0.016)}; invoke(t91741, NM(171), SITE(59053), t91742, uint32_t(6)); }); });
}
(void)({ const Value t91743 = p2_48287; ({ const Value t91744[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4531), Value(0.022)}; invoke(t91743, NM(117), SITE(59054), t91744, uint32_t(3)); }); });
(void)({ const Value t91745 = p2_48287; ({ const Value t91746[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4531), Value(0.022)}; invoke(t91745, NM(117), SITE(59055), t91746, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181859
Value w6368(const Call& c) { (void)c;     Value p2_48499 = c[0]; 
(void)({ const Value t92356 = p2_48499; ({ const Value t92357[] = {TX(4675), TX(4666)}; invoke(t92356, NM(473), SITE(59367), t92357, uint32_t(2)); }); });
(void)({ const Value t92358 = p2_48499; ({ const Value t92359[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4667), Value(0.02)}; invoke(t92358, NM(117), SITE(59368), t92359, uint32_t(3)); }); });
return undefined;
}
// function 181897
Value w6383(const Call& c) { (void)c;   const Value t_48521 = c.fn->held_()[0]; const Value X_48515 = c.fn->held_()[1]; const Value u_48522 = c.fn->held_()[2];  Value p_48526 = c[0]; 
if (less(t_48521, Value(13.1), 1)) {
(void)({ const Value t92476 = p_48526; ({ const Value t92477[] = {add(X_48515, Value(1.65)), Value(0.0), Value(function(w6384, "", 1, {}, 2))}; invoke(t92476, NM(638), SITE(59416), t92477, uint32_t(3)); }); });
} else {
(void)({ const Value t92478 = p_48526; ({ const Value t92479[] = {X_48515, Value(0.02), Value(function(w6385, "", 1, {u_48522, t_48521}, 2))}; invoke(t92478, NM(638), SITE(59417), t92479, uint32_t(3)); }); });
}
return undefined;
}
// pushed 181945
Value f6395(Value c2_48543, Value d_48544) { Globals& G = *now_; 
const Value t92540 = c2_48543; needObject(t92540); Value P15_48545 = get(t92540, NM(892), SITE(59444)); Value G23_48546 = get(t92540, NM(678), SITE(59445)); double t1_48547 = 6.2; double run9_48548 = (({ Value t92541 = add(get(P15_48545, NM(186), SITE(59446)), Value(2.0)); (num(t92541) - (num(get(P15_48545, NM(12), SITE(59447))) - 0.4)); }) + 1.2); Value w_48550 = ({ const Value t92542[] = {G23_48546}; call(G.screen4_6260, undefined, t92542, uint32_t(1)); }); Value r4_48551 = ({ const Value t92543[] = {TX(3052), Value((num(get(G23_48546, NM(394), SITE(59448))) - 0.28)), made(SHAPE(336), {Value(0.0)})}; construct(G.Way2_6083, t92543, uint32_t(3)); }); Value z_48552 = ({ const Value t92544[] = {TX(3071), Value((num(get(G23_48546, NM(394), SITE(59449))) - 0.62)), Value(object())}; construct(G.Way2_6083, t92544, uint32_t(3)); });
for (Walk t92545(listed({listed({r4_48551, Value(0.0)}), listed({z_48552, Value(0.02)})})); t92545.next();) { const Value t92546 = listOf(t92545.now()); Value m3_48557 = element(t92546, 0.0); Value a2_48558 = element(t92546, 1.0);
(void)({ const Value t92547 = add(Value((t1_48547 + 0.3)), a2_48558); set(m3_48557, NM(174), t92547, SITE(59450)); t92547; });
}
(void)({ const Value t92548 = listed({listed({Value(0.0), Value((num(get(G23_48546, NM(394), SITE(59451))) - 0.28)), TX(1604)})}); set(r4_48551, NM(152), t92548, SITE(59452)); t92548; });
(void)({ const Value t92549 = listed({listed({Value(0.0), Value((num(get(G23_48546, NM(394), SITE(59453))) - 0.62)), TX(1604)})}); set(z_48552, NM(152), t92549, SITE(59454)); t92549; });
(void)({ const Value t92552 = ({ const Value t92550 = r4_48551; ({ const Value t92551[] = {add(element(w_48550, 0.0), Value(0.5)), Value(1.1)}; invoke(t92550, NM(1136), SITE(59455), t92551, uint32_t(2)); }); }); ({ const Value t92553[] = {Value((-1.0))}; invoke(t92552, NM(169), SITE(59456), t92553, uint32_t(1)); }); });
Value t2_48553 = get(r4_48551, NM(174), SITE(59457));
(void)({ const Value t92558 = ({ const Value t92556 = ({ const Value t92554 = r4_48551; ({ const Value t92555[] = {TX(4392), Value(1.4)}; invoke(t92554, NM(1140), SITE(59458), t92555, uint32_t(2)); }); }); ({ const Value t92557[] = {Value((num(get(P15_48545, NM(12), SITE(59459))) - 0.6)), Value(1.5)}; invoke(t92556, NM(1136), SITE(59460), t92557, uint32_t(2)); }); }); ({ const Value t92559[] = {Value(1.0)}; invoke(t92558, NM(101), SITE(59461), t92559, uint32_t(1)); }); });
(void)({ const Value t92564 = ({ const Value t92562 = ({ const Value t92560 = z_48552; ({ const Value t92561[] = {TX(1133), Value(2.4)}; invoke(t92560, NM(1140), SITE(59462), t92561, uint32_t(2)); }); }); ({ const Value t92563[] = {Value((num(get(P15_48545, NM(117), SITE(59463))) - 0.78)), Value(0.7)}; invoke(t92562, NM(1136), SITE(59464), t92563, uint32_t(2)); }); }); ({ const Value t92565[] = {Value((-1.0))}; invoke(t92564, NM(169), SITE(59465), t92565, uint32_t(1)); }); });
Value bang_48554 = get(z_48552, NM(174), SITE(59466));
(void)({ const Value t92570 = ({ const Value t92568 = ({ const Value t92566 = z_48552; ({ const Value t92567[] = {TX(1408), Value(0.7)}; invoke(t92566, NM(1140), SITE(59467), t92567, uint32_t(2)); }); }); ({ const Value t92569[] = {Value((num(get(P15_48545, NM(12), SITE(59468))) - 0.8)), Value(1.7)}; invoke(t92568, NM(1136), SITE(59469), t92569, uint32_t(2)); }); }); ({ const Value t92571[] = {Value(1.0)}; invoke(t92570, NM(101), SITE(59470), t92571, uint32_t(1)); }); });
Value len3_48555 = add(({ const Value t92572[] = {r4_48551, z_48552}; call(G.longest_6084, undefined, t92572, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1045), {len3_48555, listed({TX(4680), TX(4681)}), Value(function(w6397, "view", 1, {Value(t1_48547), P15_48545}, 2)), listed({listed({Value(1.4), TX(3071), TX(4680)}), listed({Value(4.6), TX(3052), TX(4682)}), listed({add(t2_48553, Value(1.5)), TX(3071), TX(4681)})}), listed({listed({Value(0.0), TX(4683), Value((-4.0)), Value(0.4), Value(t1_48547)}), listed({add(t2_48553, Value(0.7)), TX(1143), Value((-2.0))}), listed({bang_48554, TX(4684), Value(0.0), Value(0.1)}), listed({add(bang_48554, Value(0.9)), TX(4685), Value(4.0), Value(0.9)})}), Value(function(w6398, "at", 1, {Value(t1_48547), z_48552, r4_48551, G23_48546, t2_48553, w_48550, d_48544, P15_48545, Value(run9_48548)}, 0))});
}
// view 182244
Value w6477(const Call& c) { Globals& G = *now_; (void)c;   const double half__48819 = num(c.fn->held_()[0]); const Value P15_48815 = c.fn->held_()[1];  Value t_48823 = c[0]; 
return (less(t_48823, Value(half__48819), 0) ? listed({({ const Value t92973[] = {Value((num(get(P15_48815, NM(186), SITE(59783))) - 0.5)), Value((num(get(P15_48815, NM(186), SITE(59784))) - 0.3)), ({ const Value t92974[] = {t_48823, Value(1.0), Value(4.0)}; call(G.S37_6242, undefined, t92974, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92973, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48815, NM(186), SITE(59785)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 182657
Value w6563(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49139 = c.fn->held_()[0];  Value p2_49159 = c[0]; 
return ({ const Value t93614 = p2_49159; ({ const Value t93615[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93616[] = {t_49139, Value(2.6), Value(2.9)}; call(G.S39_6300, undefined, t93616, uint32_t(3)); })))))}; invoke(t93614, NM(239), SITE(60200), t93615, uint32_t(3)); }); });
}
// draw 182760
Value w6593(const Call& c) { (void)c;   const Value X_49258 = c.fn->held_()[0]; const double arm3_49256 = num(c.fn->held_()[1]); const double L5_49257 = num(c.fn->held_()[2]); const double pump_49251 = num(c.fn->held_()[3]); const Value y_49249 = c.fn->held_()[4]; const Value G23_49248 = c.fn->held_()[5]; const Value d_49252 = c.fn->held_()[6]; const Value out10_49254 = c.fn->held_()[7];  Value p_49259 = c[0]; Value i_49260 = c[1]; Value t93787 = c[2]; if (t93787.undef()) t93787 = Value(object()); Value s2_49261 = t93787; 
(void)({ const Value t93788 = p_49259; ({ const Value t93789[] = {X_49258, Value(0.0), Value(function(w6594, "", 1, {Value(arm3_49256), Value(L5_49257), Value(pump_49251), i_49260, y_49249, s2_49261, G23_49248}, 2)), Value(0.0), d_49252, Value(1.0)}; invoke(t93788, NM(638), SITE(60286), t93789, uint32_t(6)); }); });
if (!equal(i_49260, ({ 0.0; undefined; }))) {
(void)({ const Value t93790 = p_49259; ({ const Value t93791[] = {Value((num(X_49258) - (num(d_49252) * num(out10_49254)))), y_49249, Value(function(w6595, "", 1, {i_49260, s2_49261}, 2)), ({ const Value t93792 = get(s2_49261, NM(2449), SITE(60287)); truthy(t93792) ? t93792 : Value(0.0); })}; invoke(t93790, NM(638), SITE(60288), t93791, uint32_t(4)); }); });
}
return undefined;
}
// function 185295
Value w6686(const Call& c) { (void)c;     Value q2_49649 = c[0]; 
return element(q2_49649, 1.0);
}
// pedal 195303
Value f6854(Value el2_50326, Value key7_50327) { 
Box* id_50328 = box(null);
Value set8_50329 = Value(function(w6855, "set8", 1, {key7_50327, el2_50326}, 2));

(void)({ const Value t96112 = el2_50326; ({ const Value t96113[] = {TX(5109), Value(function(w6857, "", 1, {Value(reinterpret_cast<uint64_t>(id_50328), 0), el2_50326, set8_50329, key7_50327}, 2))}; invoke(t96112, NM(2572), SITE(62210), t96113, uint32_t(2)); }); });
(void)({ const Value t96114 = el2_50326; ({ const Value t96115[] = {TX(5110), Value(function(w6858, "", 1, {Value(reinterpret_cast<uint64_t>(id_50328), 0), el2_50326, set8_50329, key7_50327}, 2))}; invoke(t96114, NM(2572), SITE(62211), t96115, uint32_t(2)); }); });
for (Walk t96116(listed({TX(5111), TX(5112), TX(5113)})); t96116.next();) { Value n3_50341 = t96116.now();
(void)({ const Value t96117 = el2_50326; ({ const Value t96118[] = {n3_50341, Value(function(w6859, "", 1, {Value(reinterpret_cast<uint64_t>(id_50328), 0), set8_50329, key7_50327, el2_50326}, 2))}; invoke(t96117, NM(2572), SITE(62212), t96118, uint32_t(2)); }); });
}
return set8_50329;
}
// hints 198020
Value f6904() { Globals& G = *now_; 
(void)f6903();
(void)({ const Value t96902 = get(G.body2_6784, NM(18), SITE(63053)); ({ const Value t96903[] = {TX(5215), Value(!!truthy(get(G.pad2_7200, NM(220), SITE(63054))))}; invoke(t96902, NM(19), SITE(63055), t96903, uint32_t(2)); }); });
for (Walk t96904(listed({listed({TX(5216), TX(286)}), listed({TX(5107), TX(5217)}), listed({TX(5108), TX(5218)}), listed({TX(5219), TX(5042)}), listed({TX(5197), TX(54)}), listed({TX(5186), (equal(get(G.S43_6810, NM(1230), SITE(63060)), TX(3063)) ? (truthy(get(get(G.pad2_7200, NM(16), SITE(63056)), NM(2622), SITE(63057))) ? TX(5220) : TX(5221)) : (truthy(get(get(G.pad2_7200, NM(16), SITE(63058)), NM(2545), SITE(63059))) ? TX(5222) : TX(5042)))}), listed({TX(5223), TX(4928)}), listed({TX(5224), TX(4879)}), listed({TX(5225), TX(778)}), listed({TX(5226), TX(1784)}), listed({TX(5227), TX(5228)}), listed({TX(5166), TX(616)}), listed({TX(5229), TX(1142)}), listed({TX(5230), TX(5168)}), listed({TX(5231), TX(5169)}), listed({TX(5159), TX(178)})})); t96904.next();) { const Value t96905 = listOf(t96904.now()); Value q2_50460 = element(t96905, 0.0); Value a2_50461 = element(t96905, 1.0);
{
Value n3_50462 = (truthy(get(G.pad2_7200, NM(220), SITE(63063))) ? ({ const Value t96906 = G.pad2_7200; ({ const Value t96907[] = {element(({ const Value t96908[] = {element(get(G.pad2_7200, NM(16), SITE(63061)), a2_50461)}; call(G.codes_5630, undefined, t96908, uint32_t(1)); }), 0.0)}; invoke(t96906, NM(91), SITE(63062), t96907, uint32_t(1)); }); }) : TX(2));
Value s2_50463 = ({ const Value t96909 = n3_50462; ({ const Value t96910[] = {regex(TX(5232), ""), TX(5233)}; invoke(t96909, NM(1662), SITE(63064), t96910, uint32_t(2)); }); });
{
Value m3_50466 = (equal(q2_50460, TX(5234)) ? TX(2) : n3_50462);
(void)({ const Value t96912 = get(({ const Value t96911[] = {q2_50460}; call(G.__6783, undefined, t96911, uint32_t(1)); }), NM(18), SITE(63065)); ({ const Value t96913[] = {TX(5235), Value(!!truthy(m3_50466))}; invoke(t96912, NM(19), SITE(63066), t96913, uint32_t(2)); }); });
}
bool small11_50464 = (equal(q2_50460, TX(5225)) || equal(q2_50460, TX(5226))); Value w_50465 = (small11_50464 ? ({ const Value t96914 = s2_50463; ({ const Value t96915[] = {regex(TX(5236), "")}; invoke(t96914, NM(309), SITE(63067), t96915, uint32_t(1)); }); }) : null);
if (equal(q2_50460, TX(5229))) {
(void)({ const Value t96917 = n3_50462; set(get(({ const Value t96916[] = {TX(5237)}; call(G.__6783, undefined, t96916, uint32_t(1)); }), NM(105), SITE(63068)), NM(985), t96917, SITE(63069)); t96917; });
}
(void)({ Value t96920 = get(({ const Value t96918[] = {q2_50460}; call(G.__6783, undefined, t96918, uint32_t(1)); }), NM(105), SITE(63071)); ({ const Value t96919 = (!small11_50464 ? n3_50462 : (truthy(w_50465) ? element(w_50465, 1.0) : (less(lengthOf(s2_50463, SITE(63070)), Value(4.0), 1) ? TX(2) : s2_50463))); set(t96920, NM(985), t96919, SITE(63072)); t96919; }); });
if (small11_50464) {
{
(void)({ const Value t96922 = get(({ const Value t96921[] = {q2_50460}; call(G.__6783, undefined, t96921, uint32_t(1)); }), NM(18), SITE(63073)); ({ const Value t96923[] = {TX(5238), Value(!!truthy(w_50465))}; invoke(t96922, NM(19), SITE(63074), t96923, uint32_t(2)); }); });
Value b_50467 = ({ const Value t96924[] = {add(q2_50460, TX(5239))}; call(G.__6783, undefined, t96924, uint32_t(1)); }); Value t_50468 = (truthy(w_50465) ? element(w_50465, 2.0) : TX(2));
if (!equal(get(get(b_50467, NM(105), SITE(63075)), NM(4), SITE(63076)), t_50468)) {
{
(void)({ const Value t96925 = t_50468; set(get(b_50467, NM(105), SITE(63077)), NM(4), t96925, SITE(63078)); t96925; });
(void)({ const Value t96927 = (truthy(t_50468) ? ({ const Value t96926[] = {t_50468}; call(G.way3_7088, undefined, t96926, uint32_t(1)); }) : TX(2)); set(b_50467, NM(108), t96927, SITE(63079)); t96927; });
}
}
}
}
}
}
return undefined;
}
// bend 1615
Value w7180(const Call& c) { (void)c;     Value r4_51546 = c[0]; 
double m3_51547 = ((std::ceil(((num(r4_51546) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_51547), Value(118.0)})});
}
// live 2923
Value w7279(const Call& c) { (void)c; Value self = c.self;  const Value water5_51415 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2];  Value p_52260 = c[0]; Value S44_52261 = c[1]; Value D11_52262 = c[2]; Value v_52263 = c[3]; 
Value t_52264 = get(v_52263, NM(174), SITE(67281)); Value N8_52265 = TX(5980); Value R03_52266 = TX(5981); Value off3_52267 = TX(5982); Value on14_52268 = listed({Value(!!truthy(get(t_52264, NM(2712), SITE(67282)))), ({ const Value t102002 = get(v_52263, NM(220), SITE(67283)); !truthy(t102002) ? t102002 : Value(less(({ const Value t102001 = get(t_52264, NM(2710), SITE(67284)); !t102001.none() ? t102001 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t102004 = get(v_52263, NM(220), SITE(67285)); !truthy(t102004) ? t102004 : Value(less(({ const Value t102003 = get(t_52264, NM(2711), SITE(67286)); truthy(t102003) ? t102003 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t102005 = get(self, NM(207), SITE(67287)); ({ const Value t102006[] = {Value(function(w7280, "", 2, {p_52260, v_52263, on14_52268}, 2))}; invoke(t102005, NM(21), SITE(67288), t102006, uint32_t(1)); }); });
(void)({ const Value t102007 = p_52260; ({ const Value t102008[] = {get(v_52263, NM(1119), SITE(67289)), Value(110.0), Value(39.0), Value(21.0), R03_52266, off3_52267, made(SHAPE(1333), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t102007, NM(2754), SITE(67290), t102008, uint32_t(7)); }); });
(void)({ const Value t102009 = p_52260; ({ const Value t102010[] = {(truthy(get(v_52263, NM(220), SITE(67292))) ? Value(Jround(num(({ const Value t102011 = get(t_52264, NM(2596), SITE(67291)); !t102011.none() ? t102011 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52266, off3_52267, made(SHAPE(1333), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t102009, NM(2754), SITE(67293), t102010, uint32_t(7)); }); });
(void)({ const Value t102012 = p_52260; ({ const Value t102013[] = {get(v_52263, NM(38), SITE(67294)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t102014 = v_52263; ({ const Value t102015[] = {R03_52266, TX(5983)}; invoke(t102014, NM(190), SITE(67295), t102015, uint32_t(2)); }); }), off3_52267, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102012, NM(2754), SITE(67296), t102013, uint32_t(7)); }); });
(void)({ const Value t102016 = p_52260; ({ const Value t102017[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t102018[] = {t_52264}; call(water5_51415, undefined, t102018, uint32_t(1)); }), TX(5984)}; invoke(t102016, NM(2753), SITE(67297), t102017, uint32_t(7)); }); });
(void)({ const Value t102019 = p_52260; ({ const Value t102020[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t102021[] = {Value((num(({ const Value t102022 = get(t_52264, NM(2711), SITE(67298)); truthy(t102022) ? t102022 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp67_51412, undefined, t102021, uint32_t(3)); }), TX(5984)}; invoke(t102019, NM(2753), SITE(67299), t102020, uint32_t(7)); }); });
(void)({ const Value t102023 = p_52260; ({ const Value t102024[] = {Value((-120.0)), Value((-30.0)), ({ const Value t102025[] = {Value(((-60.0) + (240.0 * num(({ const Value t102026[] = {Value((num((truthy(get(v_52263, NM(220), SITE(67301))) ? ({ const Value t102027 = get(t_52264, NM(2070), SITE(67300)); truthy(t102027) ? t102027 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp67_51412, undefined, t102026, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102025, uint32_t(1)); }), TX(5537), Value(44.0), Value(4.0), N8_52265, Value(9.0)}; invoke(t102023, NM(1520), SITE(67302), t102024, uint32_t(8)); }); });
(void)({ const Value t102028 = p_52260; ({ const Value t102029[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5985)}; invoke(t102028, NM(349), SITE(67303), t102029, uint32_t(4)); }); });
(void)({ const Value t102030 = p_52260; ({ const Value t102031[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5595)}; invoke(t102030, NM(48), SITE(67304), t102031, uint32_t(5)); }); });
(void)({ const Value t102032 = p_52260; ({ const Value t102033[] = {Value(76.0), Value(2.0), ({ const Value t102034 = p_52260; ({ const Value t102035[] = {S44_52261, get(v_52263, NM(0), SITE(67305))}; invoke(t102034, NM(1510), SITE(67306), t102035, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(6.0), N8_52265, Value(15.0)}; invoke(t102032, NM(1520), SITE(67307), t102033, uint32_t(8)); }); });
(void)({ const Value t102036 = p_52260; ({ const Value t102037[] = {Value(76.0), Value(2.0), Value(14.0), TX(5985)}; invoke(t102036, NM(349), SITE(67308), t102037, uint32_t(4)); }); });
(void)({ const Value t102038 = p_52260; ({ const Value t102039[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5595)}; invoke(t102038, NM(48), SITE(67309), t102039, uint32_t(5)); }); });
return undefined;
}
// live 3340
Value w7318(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value clk2_51410 = c.fn->held_()[3]; const Value clamp67_51412 = c.fn->held_()[4]; const Value SANS3_51424 = c.fn->held_()[5]; const Value SOFT11_51428 = c.fn->held_()[6]; const Value TOP17_51432 = c.fn->held_()[7]; const Value bodyOf3_51422 = c.fn->held_()[8]; const Value U2_51421 = c.fn->held_()[9];  Value p_52524 = c[0]; Value S44_52525 = c[1]; Value D11_52526 = c[2]; Value v_52527 = c[3]; 
Value t_52528 = get(v_52527, NM(174), SITE(67653)); Value N8_52529 = TX(6068); Value hub2_52530 = TX(5543);
(void)({ const Value t102659 = listed({({ const Value t102656[] = {t_52528, D11_52526}; call(fuel2_51416, undefined, t102656, uint32_t(2)); }), ({ const Value t102657[] = {t_52528}; call(water5_51415, undefined, t102657, uint32_t(1)); }), ({ const Value t102658[] = {t_52528}; call(oilP2_51413, undefined, t102658, uint32_t(1)); })}); ({ const Value t102660[] = {Value(function(w7319, "", 2, {p_52524, clk2_51410, clamp67_51412, N8_52529, hub2_52530, self}, 2))}; invoke(t102659, NM(21), SITE(67654), t102660, uint32_t(1)); }); });
(void)({ const Value t102664 = listed({listed({TX(5833), ({ const Value t102662 = get(v_52527, NM(220), SITE(67655)); !truthy(t102662) ? t102662 : Value((!truthy(get(t_52528, NM(2543), SITE(67656))) || less(({ const Value t102661 = get(t_52528, NM(2711), SITE(67657)); truthy(t102661) ? t102661 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5557), ({ const Value t102663 = get(v_52527, NM(220), SITE(67658)); !truthy(t102663) ? t102663 : Value(!!truthy(get(t_52528, NM(2712), SITE(67659)))); })}), listed({TX(5833), Value(!!truthy(get(t_52528, NM(1520), SITE(67660))))})}); ({ const Value t102665[] = {Value(function(w7320, "", 2, {p_52524}, 2))}; invoke(t102664, NM(21), SITE(67661), t102665, uint32_t(1)); }); });
(void)f7162(p_52524, get(v_52527, NM(1119), SITE(67662)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t102666 = p_52524; ({ const Value t102667[] = {get(v_52527, NM(38), SITE(67663)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102668 = v_52527; ({ const Value t102669[] = {TX(6064), TX(5844)}; invoke(t102668, NM(190), SITE(67664), t102669, uint32_t(2)); }); }), ({ Obj* t102670 = object(2); copyInto(t102670, SANS3_51424); t102670->put(NM(1961), Value(14.0)); Value{t102670}; })}; invoke(t102666, NM(2747), SITE(67665), t102667, uint32_t(6)); }); });
for (Walk t102671(listed({listed({Value((-60.0)), ({ const Value t102673 = p_52524; ({ const Value t102674[] = {S44_52525, get(v_52527, NM(0), SITE(67666))}; invoke(t102673, NM(1510), SITE(67667), t102674, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102675[] = {Value(((-140.0) + (280.0 * num(f7167(v_52527, f7163(D11_52526, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102675, uint32_t(1)); })})})); t102671.next();) { const Value t102672 = listOf(t102671.now()); Value X_52538 = element(t102672, 0.0); Value w_52539 = element(t102672, 1.0);
{
(void)({ const Value t102676 = p_52524; ({ const Value t102677[] = {X_52538, Value(8.0), w_52539, TX(5566), Value(50.0), Value(3.0), N8_52529, Value(15.0)}; invoke(t102676, NM(1520), SITE(67668), t102677, uint32_t(8)); }); });
(void)({ const Value t102678 = p_52524; ({ const Value t102679[] = {X_52538, Value(8.0), Value(11.0), hub2_52530}; invoke(t102678, NM(349), SITE(67669), t102679, uint32_t(4)); }); });
(void)({ const Value t102680 = p_52524; ({ const Value t102681[] = {X_52538, Value(8.0), Value(11.0), Value(0.9), TX(5957)}; invoke(t102680, NM(48), SITE(67670), t102681, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3524
Value w7338(const Call& c) { (void)c;     Value r4_52659 = c[0]; 
return Value((std::ceil(((num(r4_52659) * 1.2) / 1000.0)) * 1000.0));
}
// live 5974
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value p_53685 = c[0]; Value S44_53686 = c[1]; Value D11_53687 = c[2]; Value v_53688 = c[3]; 
(void)({ const Value t105603 = p_53685; ({ const Value t105604[] = {get(v_53688, NM(38), SITE(69528)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105605 = v_53688; ({ const Value t105606[] = {TX(6454), TX(6455)}; invoke(t105605, NM(190), SITE(69529), t105606, uint32_t(2)); }); }), TX(6456), made(SHAPE(1301), {Value(52.0)})}; invoke(t105603, NM(1056), SITE(69530), t105604, uint32_t(7)); }); });
(void)({ const Value t105607 = p_53685; ({ const Value t105608[] = {get(v_53688, NM(1119), SITE(69531)), Value(90.0), Value(59.5), Value(18.5), TX(6454), TX(6456), made(SHAPE(1302), {Value(3.0), Value(60.0)})}; invoke(t105607, NM(1056), SITE(69532), t105608, uint32_t(7)); }); });
(void)({ const Value t105609 = p_53685; ({ const Value t105610[] = {get(v_53688, NM(2755), SITE(69533)), Value(90.0), Value(77.0), Value(8.4), TX(6457)}; invoke(t105609, NM(39), SITE(69534), t105610, uint32_t(5)); }); });
(void)({ const Value t105611 = p_53685; ({ const Value t105612[] = {Value(55.0), Value((-52.0)), ({ const Value t105613[] = {Value(((-70.0) + (140.0 * num(({ const Value t105614[] = {({ const Value t105615[] = {get(v_53688, NM(174), SITE(69535))}; call(G.water_156, undefined, t105615, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105614, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105613, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105611, NM(1520), SITE(69536), t105612, uint32_t(9)); }); });
(void)({ const Value t105616 = p_53685; ({ const Value t105617[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6459)}; invoke(t105616, NM(349), SITE(69537), t105617, uint32_t(4)); }); });
(void)({ const Value t105618 = p_53685; ({ const Value t105619[] = {Value(105.0), Value((-35.0)), ({ const Value t105620[] = {Value(((-70.0) + (140.0 * num(({ const Value t105621[] = {get(v_53688, NM(174), SITE(69538)), D11_53687}; call(G.fuel_157, undefined, t105621, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105620, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105618, NM(1520), SITE(69539), t105619, uint32_t(9)); }); });
(void)({ const Value t105622 = p_53685; ({ const Value t105623[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6459)}; invoke(t105622, NM(349), SITE(69540), t105623, uint32_t(4)); }); });
(void)({ const Value t105624 = p_53685; ({ const Value t105625[] = {Value((-42.0)), Value(6.0), ({ const Value t105626 = p_53685; ({ const Value t105627[] = {S44_53686, get(v_53688, NM(0), SITE(69541))}; invoke(t105626, NM(1510), SITE(69542), t105627, uint32_t(2)); }); }), TX(5537), Value(80.0), Value(4.8), TX(6458), Value(0.0)}; invoke(t105624, NM(1520), SITE(69543), t105625, uint32_t(8)); }); });
(void)({ const Value t105628 = p_53685; ({ const Value t105629[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6460)}; invoke(t105628, NM(349), SITE(69544), t105629, uint32_t(4)); }); });
(void)({ const Value t105630 = p_53685; ({ const Value t105631[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6461)}; invoke(t105630, NM(48), SITE(69545), t105631, uint32_t(5)); }); });
return undefined;
}
// function 6496
Value w7578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53947 = c.fn->held_()[0]; const Value p_53942 = c.fn->held_()[1];  Value i_53955 = c[0]; Value f3_53956 = c[1]; 
if (less(f3_53956, b_53947, 2)) {
(void)({ const Value t106392 = self; ({ const Value t106393[] = {p_53942, Value(1.0), f3_53956, TX(6587), Value(14.0)}; invoke(t106392, NM(1734), SITE(70043), t106393, uint32_t(5)); }); });
}
return undefined;
}
// ink 7153
Value w7644(const Call& c) { (void)c;   const Value t_54229 = c.fn->held_()[0];  Value a2_54288 = c[0]; Value b_54289 = c[1]; 
return (truthy(get(t_54229, NM(2608), SITE(70924))) ? b_54289 : a2_54288);
}
// marks 7246
Value w7652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54321 = c[0]; Value D11_54322 = c[1]; Value S44_54323 = c[2]; Value t_54324 = c[3]; Value o_54325 = c[4]; Value rpm_54326 = c[5]; Value on14_54327 = c[6]; Value rim4_54328 = c[7]; 
Value x_54329 = get(p_54321, NM(7), SITE(70998)); double size2_54330 = Jmax(6.4, (5.4 / num(get(p_54321, NM(152), SITE(70999)))));
if (truthy(({ const Value t107457 = ({ const Value t107455 = on14_54327; !truthy(t107455) ? t107455 : Value(({ Value t107454 = get(self, NM(298), SITE(71000)); less(t107454, Value((num(get(S44_54323, NM(24), SITE(71001))) * 0.08)), 1); })); }); !truthy(t107457) ? t107457 : Value(({ double t107456 = (num(get(self, NM(298), SITE(71002))) - num(rpm_54326)); (t107456 > (num(get(S44_54323, NM(130), SITE(71003))) * 0.004)); })); }))) {
{
Value q2_54337 = f7653(Value(({ Value t107458 = get(self, NM(298), SITE(71004)); Jmin(num(t107458), num(get(S44_54323, NM(130), SITE(71005)))); })), D11_54322, S44_54323, rpm_54326, p_54321, rim4_54328, size2_54330);
if (truthy(q2_54337)) {
{
if (truthy(({ const Value t107459 = get(D11_54322, NM(2398), SITE(71006)); !truthy(t107459) ? t107459 : Value(!truthy(get(D11_54322, NM(1912), SITE(71007)))); }))) {
{
Value a2_54338 = ({ const Value t107460 = p_54321; ({ const Value t107461[] = {S44_54323, get(self, NM(298), SITE(71008))}; invoke(t107460, NM(1510), SITE(71009), t107461, uint32_t(2)); }); });
(void)({ const Value t107462 = p_54321; ({ const Value t107463[] = {get(S44_54323, NM(7), SITE(71010)), get(S44_54323, NM(8), SITE(71011)), a2_54338, TX(1393), Value((num(get(S44_54323, NM(61), SITE(71012))) * 0.8)), Value(1.8), get(D11_54322, NM(2398), SITE(71013)), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t107462, NM(1520), SITE(71014), t107463, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107464 = p_54321; ({ const Value t107465[] = {({ const Value t107466 = get(D11_54322, NM(298), SITE(71015)); truthy(t107466) ? t107466 : TX(6693); }), Value(2.2), element(q2_54337, 0.0), element(q2_54337, 1.0), ({ Value t107467 = element(q2_54337, 0.0); add(t107467, Value((num(element(q2_54337, 2.0)) * size2_54330))); }), ({ Value t107468 = element(q2_54337, 1.0); add(t107468, Value((num(element(q2_54337, 3.0)) * size2_54330))); })}; invoke(t107464, NM(49), SITE(71016), t107465, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54325, NM(189), SITE(71017)), Value(false)) && less(get(t_54324, NM(2632), SITE(71018)), Value(0.0), 1)) && ({ Value t107469 = get(t_54324, NM(2632), SITE(71019)); less(t107469, get(S44_54323, NM(130), SITE(71020)), 0); }))) {
{
Value q2_54339 = f7653(get(t_54324, NM(2632), SITE(71021)), D11_54322, S44_54323, rpm_54326, p_54321, rim4_54328, size2_54330);
if (truthy(q2_54339)) {
{
const Value t107470 = listOf(q2_54339); Value a2_54340 = element(t107470, 0.0); Value b_54341 = element(t107470, 1.0); Value c2_54342 = element(t107470, 2.0); Value s2_54343 = element(t107470, 3.0);
(void)({ const Value t107471 = x_54329; invoke(t107471, NM(119), SITE(71022), nullptr, uint32_t(0)); });
(void)({ const Value t107472 = x_54329; ({ const Value t107473[] = {a2_54340, b_54341}; invoke(t107472, NM(326), SITE(71023), t107473, uint32_t(2)); }); });
(void)({ const Value t107474 = x_54329; ({ const Value t107475[] = {Value(({ Value t107476 = add(a2_54340, Value(((num(c2_54342) * size2_54330) * 1.5))); (num(t107476) - ((num(s2_54343) * size2_54330) * 0.85)); })), ({ Value t107477 = add(b_54341, Value(((num(s2_54343) * size2_54330) * 1.5))); add(t107477, Value(((num(c2_54342) * size2_54330) * 0.85))); })}; invoke(t107474, NM(276), SITE(71024), t107475, uint32_t(2)); }); });
(void)({ const Value t107478 = x_54329; ({ const Value t107479[] = {({ Value t107480 = add(a2_54340, Value(((num(c2_54342) * size2_54330) * 1.5))); add(t107480, Value(((num(s2_54343) * size2_54330) * 0.85))); }), Value(({ Value t107481 = add(b_54341, Value(((num(s2_54343) * size2_54330) * 1.5))); (num(t107481) - ((num(c2_54342) * size2_54330) * 0.85)); }))}; invoke(t107478, NM(276), SITE(71025), t107479, uint32_t(2)); }); });
(void)({ const Value t107482 = x_54329; invoke(t107482, NM(277), SITE(71026), nullptr, uint32_t(0)); });
(void)({ const Value t107483 = TX(225); set(x_54329, NM(303), t107483, SITE(71027)); t107483; });
(void)({ const Value t107485 = ({ const Value t107484 = get(D11_54322, NM(228), SITE(71028)); truthy(t107484) ? t107484 : TX(404); }); set(x_54329, NM(289), t107485, SITE(71029)); t107485; });
(void)({ const double t107486 = 2.6; set(x_54329, NM(290), Value(t107486), SITE(71030)); t107486; });
(void)({ const Value t107487 = x_54329; invoke(t107487, NM(291), SITE(71031), nullptr, uint32_t(0)); });
(void)({ const Value t107489 = ({ const Value t107488 = get(D11_54322, NM(2086), SITE(71032)); truthy(t107488) ? t107488 : TX(6694); }); set(x_54329, NM(27), t107489, SITE(71033)); t107489; });
(void)({ const Value t107490 = x_54329; invoke(t107490, NM(204), SITE(71034), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// parts 7477
Value w7676(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54468 = c[0]; 
Value q2_54469 = ({ const Value t107746 = G.RGBA_194; ({ const Value t107747[] = {s2_54468}; invoke(t107746, NM(75), SITE(71315), t107747, uint32_t(1)); }); });
if (!truthy(q2_54469)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71316)), Value(4000.0), 1)) {
(void)({ const Value t107748 = G.RGBA_194; invoke(t107748, NM(478), SITE(71317), nullptr, uint32_t(0)); });
}
(void)({ const Value t107749 = G.RGBA_194; ({ const Value t107750[] = {s2_54468, (q2_54469 = (equal(element(s2_54468, 0.0), TX(1791)) ? ({ Arr* t107751 = array(2); spread(t107751, ({ const Value t107752[] = {s2_54468}; call(G.rgb_192, undefined, t107752, uint32_t(1)); })); t107751->push(Value(1.0)); Value{t107751}; }) : ({ const Value t107759 = ({ const Value t107757 = ({ const Value t107753 = s2_54468; ({ const Value t107754[] = {add(({ const Value t107755 = s2_54468; ({ const Value t107756[] = {TX(251)}; invoke(t107755, NM(229), SITE(71318), t107756, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107753, NM(74), SITE(71319), t107754, uint32_t(2)); }); }); ({ const Value t107758[] = {TX(1)}; invoke(t107757, NM(20), SITE(71320), t107758, uint32_t(1)); }); }); ({ const Value t107760[] = {global(NM(305), SITE(71321))}; invoke(t107759, NM(16), SITE(71322), t107760, uint32_t(1)); }); })))}; invoke(t107749, NM(76), SITE(71323), t107750, uint32_t(2)); }); });
}
}
return q2_54469;
}
// constructor 8059
Value w7754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54748 = c[0]; 
(void)({ const Value t108221 = own9_54748; set(self, NM(459), t108221, SITE(71741)); t108221; });
(void)({ const Value t108223 = ({ const Value t108222[] = {null, Value(1.0)}; construct(G.Glass_215, t108222, uint32_t(2)); }); set(self, NM(124), t108223, SITE(71742)); t108223; });
(void)({ const double t108224 = 0.0; set(self, NM(762), Value(t108224), SITE(71743)); t108224; });
(void)({ const Value t108225 = made(SHAPE(1392), {Value(0.0), Value(0.0)}); set(self, NM(296), t108225, SITE(71744)); t108225; });
return self;
}
// function 8243
Value w7773(const Call& c) { (void)c;     Value c2_54837 = c[0]; 
return Value(((!truthy(get(c2_54837, NM(150), SITE(72003))) && less(get(c2_54837, NM(61), SITE(72004)), Value(2.6), 1)) && !equal(get(c2_54837, NM(152), SITE(72005)), TX(5439))));
}
// function 8799
Value w7842(const Call& c) { (void)c;   const Value G23_55146 = c.fn->held_()[0];  Value b_55161 = c[0]; Value i_55162 = c[1]; Value a2_55163 = c[2]; 
return lengthOf(({ const Value t109418 = G23_55146; ({ const Value t109419[] = {Value(function(w7843, "", 1, {b_55161, a2_55163, i_55162}, 2))}; invoke(t109418, NM(70), SITE(72905), t109419, uint32_t(1)); }); }), SITE(72906));
}
// lively 9679
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value k_55401 = c[0]; 
return Value((equal(element(G.set_325, k_55401), Value(2.0)) || (equal(element(G.set_325, k_55401), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// function 10206
Value w7954(const Call& c) { Globals& G = *now_; (void)c;     const Value t110636 = listOf(c[0]); Value m3_55795 = element(t110636, 0.0); Value d_55796 = element(t110636, 1.0); 
return listed({add(TX(6836), m3_55795), ({ const Value t110637[] = {Value(34.0), glue({TX(6837), d_55796, TX(3002)})}; call(G.pic_352, undefined, t110637, uint32_t(2)); })});
}
// function 10649
Value w7998(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55987 = c.fn->held_()[0]; const Value l_55989 = c.fn->held_()[1];  Value q2_55990 = c[0]; 
return Value((!equal(q2_55990, o_55987) && equal(({ const Value t111023[] = {q2_55990}; call(G.carried_394, undefined, t111023, uint32_t(1)); }), l_55989)));
}
// back 12291
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56540 = c[0]; 
(void)({ const Value t112424 = P15_56540; ({ const Value t112425[] = {({ const Value t112426[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112426, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112424, NM(117), SITE(74466), t112425, uint32_t(4)); }); });
(void)({ const Value t112427[] = {P15_56540, ({ const Value t112428[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112428, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112427, uint32_t(5)); });
(void)({ const Value t112429 = P15_56540; ({ const Value t112430[] = {({ const Value t112431[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112431, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112429, NM(116), SITE(74467), t112430, uint32_t(3)); }); });
(void)({ const Value t112432 = P15_56540; ({ const Value t112433[] = {TX(7000), Value(0.5), TX(70), Value(0.3)}; invoke(t112432, NM(117), SITE(74468), t112433, uint32_t(4)); }); });
(void)({ const Value t112434 = P15_56540; ({ const Value t112435[] = {({ const Value t112436[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112436, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112434, NM(117), SITE(74469), t112435, uint32_t(4)); }); });
(void)({ const Value t112437 = P15_56540; ({ const Value t112438[] = {({ const Value t112439[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112439, uint32_t(5)); }), TX(119)}; invoke(t112437, NM(116), SITE(74470), t112438, uint32_t(2)); }); });
(void)({ const Value t112440[] = {P15_56540, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112440, uint32_t(6)); });
for (Walk t112441(listed({Value(146.0), Value(164.0)})); t112441.next();) { Value y_56541 = t112441.now();
{
(void)({ const Value t112442 = P15_56540; ({ const Value t112443[] = {glue({TX(7001), y_56541, TX(7002), y_56541}), Value(2.4), TX(152), Value(1.0)}; invoke(t112442, NM(117), SITE(74471), t112443, uint32_t(4)); }); });
(void)({ const Value t112444 = P15_56540; ({ const Value t112445[] = {glue({TX(7001), Value((num(y_56541) - 1.0)), TX(7002), Value((num(y_56541) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112444, NM(117), SITE(74472), t112445, uint32_t(4)); }); });
}
}
(void)({ const Value t112446[] = {P15_56540, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7286, undefined, t112446, uint32_t(6)); });
for (Walk t112447(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112447.next();) { const Value t112448 = listOf(t112447.now()); Value k_56542 = element(t112448, 0.0); Value y_56543 = element(t112448, 1.0);
(void)({ const Value t112449 = P15_56540; ({ const Value t112450[] = {k_56542, ({ const Value t112451[] = {Value(103.0), y_56543, Value(4.6)}; call(G.ov3_446, undefined, t112451, uint32_t(3)); })}; invoke(t112449, NM(133), SITE(74473), t112450, uint32_t(2)); }); });
}
for (Walk t112452(listed({Value(103.0), Value(92.0), Value(81.0)})); t112452.next();) { Value y_56544 = t112452.now();
(void)({ const Value t112453 = P15_56540; ({ const Value t112454[] = {({ const Value t112455[] = {Value(103.0), y_56544, Value(5.4)}; call(G.ov3_446, undefined, t112455, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112453, NM(128), SITE(74474), t112454, uint32_t(4)); }); });
}
(void)({ const Value t112456[] = {P15_56540, Value(62.0), TX(121)}; call(G.plate_7287, undefined, t112456, uint32_t(3)); });
(void)({ const Value t112457 = P15_56540; ({ const Value t112458[] = {({ const Value t112459[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112459, uint32_t(5)); }), TX(6947)}; invoke(t112457, NM(129), SITE(74475), t112458, uint32_t(2)); }); });
(void)({ const Value t112460 = P15_56540; ({ const Value t112461[] = {TX(287), ({ const Value t112462[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112462, uint32_t(5)); })}; invoke(t112460, NM(133), SITE(74476), t112461, uint32_t(2)); }); });
(void)({ const Value t112463 = P15_56540; ({ const Value t112464[] = {({ const Value t112465[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112465, uint32_t(5)); }), TX(59)}; invoke(t112463, NM(129), SITE(74477), t112464, uint32_t(2)); }); });
(void)({ const Value t112466[] = {P15_56540, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112466, uint32_t(4)); });
return undefined;
}
// lid 12342
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56548 = c[0]; 
(void)({ const Value t112499 = P15_56548; ({ const Value t112500[] = {({ const Value t112501[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112501, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112499, NM(116), SITE(74487), t112500, uint32_t(3)); }); });
(void)({ const Value t112502 = P15_56548; ({ const Value t112503[] = {({ const Value t112504[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112504, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112502, NM(116), SITE(74488), t112503, uint32_t(3)); }); });
return undefined;
}
// function 17248
Value w8504(const Call& c) { (void)c;   const Value k_57533 = c.fn->held_()[0];  Value p_57536 = c[0]; 
if (equal(p_57536, TX(247))) {
return p_57536;
}
Value h4_57537 = ({ const Value t118953 = p_57536; ({ const Value t118954[] = {TX(253)}; invoke(t118953, NM(202), SITE(76581), t118954, uint32_t(1)); }); }); const Value t118961 = listOf(({ const Value t118959 = ({ const Value t118957 = ({ const Value t118955 = p_57536; ({ const Value t118956[] = {TX(253), TX(2)}; invoke(t118955, NM(1662), SITE(76582), t118956, uint32_t(2)); }); }); ({ const Value t118958[] = {TX(1)}; invoke(t118957, NM(20), SITE(76583), t118958, uint32_t(1)); }); }); ({ const Value t118960[] = {global(NM(305), SITE(76584))}; invoke(t118959, NM(16), SITE(76585), t118960, uint32_t(1)); }); })); Value a2_57538 = element(t118961, 0.0); Value b_57539 = element(t118961, 1.0);
return glue({Value((num(a2_57538) * num(k_57533))), TX(1), b_57539, (truthy(h4_57537) ? TX(253) : TX(2))});
}
// rear 17681
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57626 = c[0]; 
Value B14_57627 = ({ const Value t119801[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119801, uint32_t(2)); });
(void)({ const Value t119802 = P15_57626; ({ const Value t119803[] = {({ const Value t119804[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119804, uint32_t(5)); }), TX(281)}; invoke(t119802, NM(129), SITE(76883), t119803, uint32_t(2)); }); });
(void)({ const Value t119805 = P15_57626; ({ const Value t119806[] = {({ const Value t119807[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119807, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119805, NM(116), SITE(76884), t119806, uint32_t(2)); }); });
(void)({ const Value t119808 = P15_57626; ({ const Value t119809[] = {B14_57627}; invoke(t119808, NM(116), SITE(76885), t119809, uint32_t(1)); }); });
(void)({ const Value t119810[] = {P15_57626, B14_57627, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119810, uint32_t(6)); });
(void)({ const Value t119811 = P15_57626; ({ const Value t119812[] = {({ const Value t119813[] = {TX(7891)}; call(G.s_576, undefined, t119813, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119811, NM(135), SITE(76886), t119812, uint32_t(4)); }); });
(void)({ const Value t119814 = P15_57626; ({ const Value t119815[] = {({ const Value t119816[] = {TX(7892)}; call(G.s_576, undefined, t119816, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.5), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.04)})})}; invoke(t119814, NM(135), SITE(76887), t119815, uint32_t(4)); }); });
(void)({ const Value t119817 = P15_57626; ({ const Value t119818[] = {({ const Value t119819[] = {TX(7893)}; call(G.m_577, undefined, t119819, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119817, NM(127), SITE(76888), t119818, uint32_t(4)); }); });
(void)({ const Value t119820 = P15_57626; ({ const Value t119821[] = {({ const Value t119822[] = {TX(7894)}; call(G.s_576, undefined, t119822, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119820, NM(128), SITE(76889), t119821, uint32_t(4)); }); });
(void)({ const Value t119823 = P15_57626; ({ const Value t119824[] = {({ const Value t119825[] = {TX(7895)}; call(G.s_576, undefined, t119825, uint32_t(1)); })}; invoke(t119823, NM(129), SITE(76890), t119824, uint32_t(1)); }); });
(void)({ const Value t119826 = P15_57626; ({ const Value t119827[] = {({ const Value t119828[] = {TX(7895)}; call(G.s_576, undefined, t119828, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119826, NM(135), SITE(76891), t119827, uint32_t(4)); }); });
(void)({ const Value t119829 = P15_57626; ({ const Value t119830[] = {({ const Value t119831[] = {TX(7895)}; call(G.s_576, undefined, t119831, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119829, NM(128), SITE(76892), t119830, uint32_t(4)); }); });
(void)({ const Value t119832 = P15_57626; ({ const Value t119833[] = {({ const Value t119834[] = {TX(7896)}; call(G.s_576, undefined, t119834, uint32_t(1)); })}; invoke(t119832, NM(129), SITE(76893), t119833, uint32_t(1)); }); });
(void)({ const Value t119835 = P15_57626; ({ const Value t119836[] = {({ const Value t119837[] = {TX(7896)}; call(G.s_576, undefined, t119837, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119835, NM(128), SITE(76894), t119836, uint32_t(4)); }); });
(void)({ const Value t119838 = P15_57626; ({ const Value t119839[] = {TX(7897), Value(0.8), TX(281), Value(1.0)}; invoke(t119838, NM(128), SITE(76895), t119839, uint32_t(4)); }); });
(void)({ const Value t119840 = P15_57626; ({ const Value t119841[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119840, NM(153), SITE(76896), t119841, uint32_t(4)); }); });
(void)({ const Value t119842 = P15_57626; ({ const Value t119843[] = {({ const Value t119844[] = {TX(7898)}; call(G.m_577, undefined, t119844, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119842, NM(116), SITE(76897), t119843, uint32_t(2)); }); });
(void)({ const Value t119845 = P15_57626; ({ const Value t119846[] = {({ const Value t119847[] = {TX(7898)}; call(G.m_577, undefined, t119847, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119845, NM(127), SITE(76898), t119846, uint32_t(4)); }); });
for (Walk t119848(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119848.next();) { const Value t119849 = listOf(t119848.now()); Value a2_57631 = element(t119849, 0.0); Value b_57632 = element(t119849, 1.0); Value c2_57633 = element(t119849, 2.0); Value d_57634 = element(t119849, 3.0); Value w_57635 = element(t119849, 4.0);
{
(void)({ const Value t119850 = P15_57626; ({ const Value t119851[] = {glue({TX(89), a2_57631, TX(1), b_57632, TX(69), c2_57633, TX(1), d_57634}), w_57635, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119850, NM(128), SITE(76899), t119851, uint32_t(4)); }); });
(void)({ const Value t119852 = P15_57626; ({ const Value t119853[] = {glue({TX(89), a2_57631, TX(1), add(b_57632, Value((num(w_57635) * 0.25))), TX(69), c2_57633, TX(1), add(d_57634, Value((num(w_57635) * 0.25)))}), Value((num(w_57635) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119852, NM(128), SITE(76900), t119853, uint32_t(4)); }); });
}
}
(void)({ const Value t119854 = P15_57626; ({ const Value t119855[] = {({ const Value t119856[] = {TX(7899)}; call(G.m_577, undefined, t119856, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119854, NM(116), SITE(76901), t119855, uint32_t(2)); }); });
(void)({ const Value t119857 = P15_57626; ({ const Value t119858[] = {({ const Value t119859[] = {TX(7900)}; call(G.m_577, undefined, t119859, uint32_t(1)); }), TX(70)}; invoke(t119857, NM(116), SITE(76902), t119858, uint32_t(2)); }); });
(void)({ const Value t119860 = P15_57626; ({ const Value t119861[] = {({ const Value t119862[] = {TX(7901)}; call(G.s_576, undefined, t119862, uint32_t(1)); }), TX(70)}; invoke(t119860, NM(129), SITE(76903), t119861, uint32_t(2)); }); });
for (Walk t119863(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119863.next();) { const Value t119864 = listOf(t119863.now()); Value x_57636 = element(t119864, 0.0); Value y_57637 = element(t119864, 1.0);
{
(void)({ const Value t119865 = P15_57626; ({ const Value t119866[] = {glue({TX(89), x_57636, TX(1), Value((less(x_57636, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57636, TX(1), y_57637}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119865, NM(128), SITE(76904), t119866, uint32_t(4)); }); });
}
}
(void)({ const Value t119867 = P15_57626; ({ const Value t119868[] = {({ const Value t119869[] = {TX(7902)}; call(G.s_576, undefined, t119869, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119867, NM(117), SITE(76905), t119868, uint32_t(4)); }); });
(void)({ const Value t119870 = P15_57626; ({ const Value t119871[] = {({ const Value t119872[] = {TX(7903)}; call(G.m_577, undefined, t119872, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119870, NM(116), SITE(76906), t119871, uint32_t(2)); }); });
(void)({ const Value t119873 = P15_57626; ({ const Value t119874[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119873, NM(150), SITE(76907), t119874, uint32_t(3)); }); });
(void)({ const Value t119875 = P15_57626; ({ const Value t119876[] = {({ const Value t119877[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119877, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119875, NM(135), SITE(76908), t119876, uint32_t(4)); }); });
(void)({ const Value t119878 = P15_57626; ({ const Value t119879[] = {({ const Value t119880[] = {TX(7904)}; call(G.m_577, undefined, t119880, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119878, NM(116), SITE(76909), t119879, uint32_t(2)); }); });
(void)({ const Value t119881 = P15_57626; ({ const Value t119882[] = {({ const Value t119883[] = {TX(7904)}; call(G.m_577, undefined, t119883, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119881, NM(127), SITE(76910), t119882, uint32_t(4)); }); });
Value E2_57628 = ({ const Value t119884[] = {TX(7905)}; call(G.s_576, undefined, t119884, uint32_t(1)); }); Value F6_57629 = ({ const Value t119885[] = {TX(7906)}; call(G.m_577, undefined, t119885, uint32_t(1)); }); Value G23_57630 = ({ const Value t119886[] = {TX(7907)}; call(G.m_577, undefined, t119886, uint32_t(1)); });
if (!truthy(get(get(P15_57626, NM(171), SITE(76911)), NM(1194), SITE(76912)))) {
{
(void)({ const Value t119887 = P15_57626; ({ const Value t119888[] = {G23_57630, TX(92)}; invoke(t119887, NM(116), SITE(76913), t119888, uint32_t(2)); }); });
(void)({ const Value t119889 = P15_57626; ({ const Value t119890[] = {G23_57630, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119889, NM(127), SITE(76914), t119890, uint32_t(4)); }); });
(void)({ const Value t119891 = P15_57626; ({ const Value t119892[] = {({ const Value t119893[] = {TX(7908)}; call(G.m_577, undefined, t119893, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119891, NM(116), SITE(76915), t119892, uint32_t(2)); }); });
(void)({ const Value t119894 = P15_57626; ({ const Value t119895[] = {F6_57629, TX(92)}; invoke(t119894, NM(116), SITE(76916), t119895, uint32_t(2)); }); });
(void)({ const Value t119896 = P15_57626; ({ const Value t119897[] = {F6_57629, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119896, NM(127), SITE(76917), t119897, uint32_t(4)); }); });
(void)({ const Value t119898 = P15_57626; ({ const Value t119899[] = {TX(7909), Value(0.4), TX(123), Value(0.6)}; invoke(t119898, NM(117), SITE(76918), t119899, uint32_t(4)); }); });
(void)({ const Value t119900 = P15_57626; ({ const Value t119901[] = {E2_57628}; invoke(t119900, NM(129), SITE(76919), t119901, uint32_t(1)); }); });
(void)({ const Value t119902 = P15_57626; ({ const Value t119903[] = {E2_57628, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119902, NM(135), SITE(76920), t119903, uint32_t(4)); }); });
(void)({ const Value t119904 = P15_57626; ({ const Value t119905[] = {E2_57628, Value(0.3), TX(123), Value(0.7)}; invoke(t119904, NM(128), SITE(76921), t119905, uint32_t(4)); }); });
}
}
(void)({ const Value t119906 = P15_57626; ({ const Value t119907[] = {({ const Value t119908[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119908, uint32_t(5)); }), TX(70)}; invoke(t119906, NM(116), SITE(76922), t119907, uint32_t(2)); }); });
(void)({ const Value t119909 = P15_57626; ({ const Value t119910[] = {TX(287), ({ const Value t119911[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119911, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119909, NM(133), SITE(76923), t119910, uint32_t(3)); }); });
{ double y_57638 = 47.2;
for (; (y_57638 < 51.0); (void)(y_57638 = (y_57638 + 1.1))) {
{ double x_57639 = (-4.0);
for (; (x_57639 < 4.2); (void)(x_57639 = (x_57639 + 1.1))) {
(void)({ const Value t119914 = P15_57626; ({ const Value t119915[] = {({ const Value t119916[] = {Value(x_57639), Value(y_57638), Value(0.32)}; call(G.ring_579, undefined, t119916, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119914, NM(116), SITE(76924), t119915, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119917 = P15_57626; ({ const Value t119918[] = {({ const Value t119919[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119919, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119917, NM(116), SITE(76925), t119918, uint32_t(2)); }); });
return undefined;
}
// without 20112
Value w8629(const Call& c) { Globals& G = *now_; (void)c;     Value t_58110 = c[0]; Value S44_58111 = c[1]; 
return (truthy(S44_58111) ? ({ const Value t121778 = ({ const Value t121777[] = {t_58110}; call(G.split_669, undefined, t121777, uint32_t(1)); }); ({ const Value t121779[] = {Value(function(w8630, "", 2, {S44_58111}, 2))}; invoke(t121778, NM(70), SITE(77703), t121779, uint32_t(1)); }); }) : t_58110);
}
// race 27463
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58863 = c[0]; Value kind3_58864 = c[1]; Value x_58865 = c[2]; Value y_58866 = c[3]; Value r4_58867 = c[4]; 
Value l_58868 = get(get(P15_58863, NM(171), SITE(79356)), NM(66), SITE(79357)); bool on14_58869 = (equal(l_58868, TX(8183)) || less((equal(kind3_58864, TX(117)) ? ({ Value t126368; t126368 = ({ const Value t126369 = l_58868; if (t126369.none()) goto L126367; get(t126369, NM(433), SITE(79358)); }); L126367: t126368; }) : Value(({ Value t126378 = ({ const Value t126373 = ({ Value t126371; t126371 = ({ const Value t126372 = l_58868; if (t126372.none()) goto L126370; get(t126372, NM(394), SITE(79359)); }); L126370: t126371; }); truthy(t126373) ? t126373 : Value(0.0); }); Jmax(num(t126378), num(({ const Value t126377 = ({ Value t126375; t126375 = ({ const Value t126376 = l_58868; if (t126376.none()) goto L126374; get(t126376, NM(392), SITE(79360)); }); L126374: t126375; }); truthy(t126377) ? t126377 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58869) {
{
if (truthy(get(get(P15_58863, NM(171), SITE(79361)), NM(717), SITE(79362)))) {
(void)({ const Value t126379 = get(get(P15_58863, NM(171), SITE(79363)), NM(717), SITE(79364)); ({ const Value t126380[] = {made(SHAPE(1463), {kind3_58864, listed({x_58865, Value((num(y_58866) - num(r4_58867))), add(x_58865, r4_58867), add(y_58866, r4_58867)})})}; invoke(t126379, NM(2), SITE(79365), t126380, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126381 = P15_58863; ({ const Value t126382[] = {({ const Value t126383[] = {x_58865, y_58866, add(r4_58867, Value(0.7))}; call(G.ov4_741, undefined, t126383, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126381, NM(116), SITE(79366), t126382, uint32_t(2)); }); });
(void)({ const Value t126384 = P15_58863; ({ const Value t126385[] = {kind3_58864, glue({TX(89), x_58865, TX(1), Value((num(y_58866) - num(r4_58867))), TX(6902), r4_58867, TX(1), r4_58867, TX(8179), x_58865, TX(1), add(y_58866, r4_58867), TX(91)}), element(G.LENS_787, kind3_58864)}; invoke(t126384, NM(133), SITE(79367), t126385, uint32_t(3)); }); });
return undefined;
}
// rear 29261
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59232 = c[0]; 
Value D11_59233 = ({ const Value t128597[] = {G.B22_825}; call(G.sym_803, undefined, t128597, uint32_t(1)); }); Value R6_59234 = ({ const Value t128598[] = {TX(9353)}; call(G.sym_803, undefined, t128598, uint32_t(1)); });
(void)({ const Value t128599 = P15_59232; ({ const Value t128600[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128599, NM(150), SITE(80219), t128600, uint32_t(3)); }); });
(void)({ const Value t128601[] = {P15_59232, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128601, uint32_t(4)); });
(void)({ const Value t128602 = P15_59232; ({ const Value t128603[] = {TX(9354), TX(128)}; invoke(t128602, NM(116), SITE(80220), t128603, uint32_t(2)); }); });
(void)({ const Value t128604 = P15_59232; ({ const Value t128605[] = {({ const Value t128606[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128606, uint32_t(4)); }), TX(70)}; invoke(t128604, NM(116), SITE(80221), t128605, uint32_t(2)); }); });
(void)({ const Value t128607 = P15_59232; ({ const Value t128608[] = {D11_59233}; invoke(t128607, NM(116), SITE(80222), t128608, uint32_t(1)); }); });
(void)({ const Value t128609[] = {P15_59232, D11_59233, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128609, uint32_t(5)); });
(void)({ const Value t128610[] = {P15_59232, D11_59233, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128610, uint32_t(7)); });
(void)({ const Value t128611 = P15_59232; ({ const Value t128612[] = {R6_59234, TX(165)}; invoke(t128611, NM(116), SITE(80223), t128612, uint32_t(2)); }); });
(void)({ const Value t128613 = P15_59232; ({ const Value t128614[] = {R6_59234, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128613, NM(127), SITE(80224), t128614, uint32_t(4)); }); });
(void)({ const Value t128615 = P15_59232; ({ const Value t128616[] = {({ const Value t128617[] = {TX(9355)}; call(G.sym_803, undefined, t128617, uint32_t(1)); })}; invoke(t128615, NM(116), SITE(80225), t128616, uint32_t(1)); }); });
(void)({ const Value t128618 = P15_59232; ({ const Value t128619[] = {({ const Value t128620[] = {TX(9355)}; call(G.sym_803, undefined, t128620, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128618, NM(127), SITE(80226), t128619, uint32_t(4)); }); });
Value m3_59235 = ({ const Value t128621[] = {TX(9356)}; call(G.sym_803, undefined, t128621, uint32_t(1)); });
(void)({ const Value t128622 = P15_59232; ({ const Value t128623[] = {m3_59235, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128622, NM(127), SITE(80227), t128623, uint32_t(4)); }); });
(void)({ const Value t128624 = P15_59232; ({ const Value t128625[] = {TX(9357), Value(0.45), TX(123), Value(0.55)}; invoke(t128624, NM(117), SITE(80228), t128625, uint32_t(4)); }); });
(void)({ const Value t128626 = P15_59232; ({ const Value t128627[] = {TX(9358), Value(0.55), TX(123), Value(0.85)}; invoke(t128626, NM(128), SITE(80229), t128627, uint32_t(4)); }); });
Value W9_59236 = TX(9359);
(void)({ const Value t128628[] = {P15_59232, W9_59236, TX(9360), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128628, uint32_t(5)); });
(void)({ const Value t128629 = P15_59232; ({ const Value t128630[] = {W9_59236, Value(0.5), TX(123), Value(0.7)}; invoke(t128629, NM(117), SITE(80230), t128630, uint32_t(4)); }); });
(void)({ const Value t128631 = P15_59232; ({ const Value t128632[] = {({ const Value t128633[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128633, uint32_t(5)); }), TX(116)}; invoke(t128631, NM(116), SITE(80231), t128632, uint32_t(2)); }); });
(void)({ const Value t128634 = P15_59232; ({ const Value t128635[] = {({ const Value t128636[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128636, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128634, NM(116), SITE(80232), t128635, uint32_t(3)); }); });
(void)({ const Value t128637 = P15_59232; ({ const Value t128638[] = {({ const Value t128639[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128639, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128637, NM(117), SITE(80233), t128638, uint32_t(4)); }); });
(void)({ const Value t128640 = P15_59232; ({ const Value t128641[] = {TX(9361), Value(0.5), TX(123), Value(0.8)}; invoke(t128640, NM(128), SITE(80234), t128641, uint32_t(4)); }); });
Value N8_59237 = ({ const Value t128642[] = {TX(9362)}; call(G.sym_803, undefined, t128642, uint32_t(1)); });
(void)({ const Value t128643 = P15_59232; ({ const Value t128644[] = {N8_59237, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1974), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t128643, NM(127), SITE(80235), t128644, uint32_t(4)); }); });
(void)({ const Value t128645 = P15_59232; ({ const Value t128646[] = {TX(9363), Value(0.4), TX(281), Value(0.7)}; invoke(t128645, NM(117), SITE(80236), t128646, uint32_t(4)); }); });
(void)({ const Value t128647 = P15_59232; ({ const Value t128648[] = {TX(9364), Value(0.5), TX(113), Value(0.35)}; invoke(t128647, NM(117), SITE(80237), t128648, uint32_t(4)); }); });
(void)({ const Value t128649 = P15_59232; ({ const Value t128650[] = {({ const Value t128651[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128651, uint32_t(5)); }), TX(129)}; invoke(t128649, NM(116), SITE(80238), t128650, uint32_t(2)); }); });
(void)({ const Value t128652 = P15_59232; ({ const Value t128653[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128652, NM(136), SITE(80239), t128653, uint32_t(4)); }); });
Value T6_59238 = TX(9365); Value t_59239 = TX(9366);
(void)({ const Value t128654 = P15_59232; ({ const Value t128655[] = {T6_59238, TX(152)}; invoke(t128654, NM(129), SITE(80240), t128655, uint32_t(2)); }); });
(void)({ const Value t128656 = P15_59232; ({ const Value t128657[] = {T6_59238, Value(0.35), TX(123), Value(0.7)}; invoke(t128656, NM(128), SITE(80241), t128657, uint32_t(4)); }); });
(void)({ const Value t128658 = P15_59232; ({ const Value t128659[] = {TX(60), t_59239, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128658, NM(133), SITE(80242), t128659, uint32_t(3)); }); });
(void)({ const Value t128660 = P15_59232; ({ const Value t128661[] = {TX(143), TX(9367), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128660, NM(133), SITE(80243), t128661, uint32_t(3)); }); });
{ double x_59242 = 59.0;
for (; (x_59242 < 67.6); (void)(x_59242 = (x_59242 + 1.3))) {
(void)({ const Value t128663 = P15_59232; ({ const Value t128664[] = {glue({TX(89), Value(x_59242), TX(9368), Value(x_59242), TX(1), Value((77.8 - (Jpow(std::fabs((x_59242 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6947), Value(0.7)}; invoke(t128663, NM(128), SITE(80244), t128664, uint32_t(4)); }); });
} }
Value V5_59240 = ({ const Value t128665[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128665, uint32_t(5)); });
(void)({ const Value t128666 = P15_59232; ({ const Value t128667[] = {V5_59240, TX(152)}; invoke(t128666, NM(129), SITE(80245), t128667, uint32_t(2)); }); });
(void)({ const Value t128668 = P15_59232; ({ const Value t128669[] = {V5_59240, Value(0.35), TX(123), Value(0.7)}; invoke(t128668, NM(128), SITE(80246), t128669, uint32_t(4)); }); });
(void)({ const Value t128670 = P15_59232; ({ const Value t128671[] = {TX(144), ({ const Value t128672[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128672, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128670, NM(133), SITE(80247), t128671, uint32_t(3)); }); });
{ double x_59243 = 59.6;
for (; (x_59243 < 67.0); (void)(x_59243 = (x_59243 + 1.2))) {
(void)({ const Value t128674 = P15_59232; ({ const Value t128675[] = {glue({TX(89), Value(x_59243), TX(9369)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128674, NM(128), SITE(80248), t128675, uint32_t(4)); }); });
} }
Value K2_59241 = ({ const Value t128676[] = {TX(9370)}; call(G.sym_803, undefined, t128676, uint32_t(1)); });
(void)({ const Value t128677 = P15_59232; ({ const Value t128678[] = {K2_59241, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128677, NM(116), SITE(80249), t128678, uint32_t(2)); }); });
(void)({ const Value t128679 = P15_59232; ({ const Value t128680[] = {K2_59241, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128679, NM(127), SITE(80250), t128680, uint32_t(4)); }); });
(void)({ const Value t128681 = P15_59232; ({ const Value t128682[] = {K2_59241, Value(0.4), TX(123), Value(0.7)}; invoke(t128681, NM(117), SITE(80251), t128682, uint32_t(4)); }); });
return undefined;
}
// dash 31966
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59979 = c[0]; 
(void)({ const Value t133209 = P15_59979; ({ const Value t133210[] = {TX(10284), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t133209, NM(116), SITE(82029), t133210, uint32_t(2)); }); });
(void)({ const Value t133211 = P15_59979; ({ const Value t133212[] = {TX(10285), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t133211, NM(127), SITE(82030), t133212, uint32_t(4)); }); });
(void)({ const Value t133213 = P15_59979; ({ const Value t133214[] = {TX(10286), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t133213, NM(127), SITE(82031), t133214, uint32_t(4)); }); });
Value H7_59980 = TX(10287);
(void)({ const Value t133215 = P15_59979; ({ const Value t133216[] = {H7_59980, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t133215, NM(116), SITE(82032), t133216, uint32_t(2)); }); });
(void)({ const Value t133217 = P15_59979; ({ const Value t133218[] = {TX(10288), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t133217, NM(127), SITE(82033), t133218, uint32_t(4)); }); });
(void)({ const Value t133219 = P15_59979; ({ const Value t133220[] = {TX(10289), Value(0.35), TX(70), Value(0.9)}; invoke(t133219, NM(117), SITE(82034), t133220, uint32_t(4)); }); });
(void)({ const Value t133221 = P15_59979; ({ const Value t133222[] = {TX(10290), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133221, NM(116), SITE(82035), t133222, uint32_t(2)); }); });
for (Walk t133223(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t133223.next();) { const Value t133224 = listOf(t133223.now()); Value x_59983 = element(t133224, 0.0); Value w_59984 = element(t133224, 1.0);
{
(void)({ const Value t133225 = P15_59979; ({ const Value t133226[] = {({ const Value t133227[] = {x_59983, Value((-28.0)), add(w_59984, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t133227, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t133225, NM(116), SITE(82036), t133226, uint32_t(2)); }); });
(void)({ const Value t133228 = P15_59979; ({ const Value t133229[] = {({ const Value t133230[] = {x_59983, Value((-28.0)), w_59984, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133230, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133228, NM(116), SITE(82037), t133229, uint32_t(2)); }); });
(void)({ const Value t133231 = P15_59979; ({ const Value t133232[] = {({ const Value t133233[] = {x_59983, Value((-28.0)), w_59984, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133233, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t133231, NM(117), SITE(82038), t133232, uint32_t(4)); }); });
}
}
(void)({ const Value t133234 = P15_59979; ({ const Value t133235[] = {({ const Value t133236[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133236, uint32_t(5)); }), TX(70)}; invoke(t133234, NM(116), SITE(82039), t133235, uint32_t(2)); }); });
(void)({ const Value t133237 = P15_59979; ({ const Value t133238[] = {({ const Value t133239[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133239, uint32_t(5)); }), TX(70)}; invoke(t133237, NM(116), SITE(82040), t133238, uint32_t(2)); }); });
for (Walk t133240(listed({Value((-26.0)), Value((-30.6))})); t133240.next();) { Value y_59985 = t133240.now();
{
(void)({ const Value t133241 = P15_59979; ({ const Value t133242[] = {({ const Value t133243[] = {Value((-27.0)), y_59985, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133243, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t133241, NM(117), SITE(82041), t133242, uint32_t(4)); }); });
(void)({ const Value t133244 = P15_59979; ({ const Value t133245[] = {({ const Value t133246[] = {Value((-27.0)), y_59985, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t133246, uint32_t(5)); }), Value((num(y_59985) - 1.2)), add(y_59985, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t133244, NM(127), SITE(82042), t133245, uint32_t(4)); }); });
}
}
(void)({ const Value t133247 = P15_59979; ({ const Value t133248[] = {TX(10291), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t133247, NM(116), SITE(82043), t133248, uint32_t(2)); }); });
(void)({ const Value t133249 = P15_59979; ({ const Value t133250[] = {TX(10292), Value(0.25), TX(129), Value(0.6)}; invoke(t133249, NM(117), SITE(82044), t133250, uint32_t(4)); }); });
Value O2_59981 = TX(10293);
(void)({ const Value t133251 = P15_59979; ({ const Value t133252[] = {O2_59981, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133251, NM(116), SITE(82045), t133252, uint32_t(2)); }); });
(void)({ const Value t133253 = P15_59979; ({ const Value t133254[] = {O2_59981, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t133253, NM(117), SITE(82046), t133254, uint32_t(4)); }); });
(void)({ const Value t133255[] = {P15_59979, G.ALFA_875}; call(G.dark_868, undefined, t133255, uint32_t(2)); });
(void)({ const Value t133256 = P15_59979; ({ const Value t133257[] = {({ const Value t133258[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t133258, uint32_t(3)); }), TX(70)}; invoke(t133256, NM(116), SITE(82047), t133257, uint32_t(2)); }); });
{ double i_59986 = 0.0;
for (; (i_59986 < 7.0); (i_59986 = (i_59986 + 1.0))) {
{
double x_59987 = (27.2 + (i_59986 * 2.7)); bool g_59988 = (i_59986 < 3.0);
(void)({ const Value t133260 = P15_59979; ({ const Value t133261[] = {({ const Value t133262[] = {Value(x_59987), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133262, uint32_t(5)); }), (g_59988 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t133260, NM(116), SITE(82048), t133261, uint32_t(2)); }); });
if (g_59988) {
{
(void)({ const Value t133263 = P15_59979; ({ const Value t133264[] = {({ const Value t133265[] = {Value(x_59987), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t133265, uint32_t(5)); }), (truthy(i_59986) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t133263, NM(116), SITE(82049), t133264, uint32_t(2)); }); });
(void)({ const Value t133266 = P15_59979; ({ const Value t133267[] = {({ const Value t133268[] = {Value(x_59987), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133268, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133266, NM(127), SITE(82050), t133267, uint32_t(4)); }); });
}
} else {
(void)({ const Value t133269 = P15_59979; ({ const Value t133270[] = {({ const Value t133271[] = {Value(x_59987), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133271, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t133269, NM(117), SITE(82051), t133270, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t133272 = P15_59979; ({ const Value t133273[] = {TX(10294), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t133272, NM(116), SITE(82052), t133273, uint32_t(2)); }); });
for (Walk t133274(listed({Value(29.0), Value(41.4)})); t133274.next();) { Value x_59989 = t133274.now();
(void)({ const Value t133275[] = {P15_59979, x_59989, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t133275, uint32_t(6)); });
}
(void)({ const Value t133276 = P15_59979; ({ const Value t133277[] = {({ const Value t133278[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133278, uint32_t(5)); }), TX(70)}; invoke(t133276, NM(116), SITE(82053), t133277, uint32_t(2)); }); });
(void)({ const Value t133279 = P15_59979; ({ const Value t133280[] = {({ const Value t133281[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133281, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133279, NM(117), SITE(82054), t133280, uint32_t(4)); }); });
(void)({ const Value t133282 = P15_59979; ({ const Value t133283[] = {TX(10295), TX(70), Value(0.18)}; invoke(t133282, NM(116), SITE(82055), t133283, uint32_t(3)); }); });
for (Walk t133284(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t133284.next();) { const Value t133285 = listOf(t133284.now()); Value x_59990 = element(t133285, 0.0); Value y_59991 = element(t133285, 1.0); Value r4_59992 = element(t133285, 2.0);
{
(void)({ const Value t133286 = P15_59979; ({ const Value t133287[] = {({ const Value t133288[] = {x_59990, y_59991, add(r4_59992, Value(0.7))}; call(G.ell_805, undefined, t133288, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t133286, NM(116), SITE(82056), t133287, uint32_t(2)); }); });
(void)({ const Value t133289 = P15_59979; ({ const Value t133290[] = {({ const Value t133291[] = {x_59990, y_59991, r4_59992}; call(G.ell_805, undefined, t133291, uint32_t(3)); }), TX(70)}; invoke(t133289, NM(116), SITE(82057), t133290, uint32_t(2)); }); });
{ double k_59993 = (-2.0);
for (; (k_59993 < 3.0); (k_59993 = (k_59993 + 1.0))) {
(void)({ const Value t133293 = P15_59979; ({ const Value t133294[] = {glue({TX(89), Value((num(x_59990) - std::sqrt(({ double t133296 = (num(r4_59992) * num(r4_59992)); (t133296 - (({ double t133295 = k_59993; (t133295 * k_59993); }) * 1.8)); })))), TX(1), add(y_59991, Value((k_59993 * 1.34))), TX(69), add(x_59990, Value(std::sqrt(({ double t133298 = (num(r4_59992) * num(r4_59992)); (t133298 - (({ double t133297 = k_59993; (t133297 * k_59993); }) * 1.8)); })))), TX(1), add(y_59991, Value((k_59993 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t133293, NM(117), SITE(82058), t133294, uint32_t(4)); }); });
} }
(void)({ const Value t133299 = P15_59979; ({ const Value t133300[] = {({ const Value t133301[] = {x_59990, y_59991, Value(1.0)}; call(G.ell_805, undefined, t133301, uint32_t(3)); }), TX(129)}; invoke(t133299, NM(116), SITE(82059), t133300, uint32_t(2)); }); });
}
}
Value G23_59982 = TX(10296);
(void)({ const Value t133302 = P15_59979; ({ const Value t133303[] = {G23_59982, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t133302, NM(127), SITE(82060), t133303, uint32_t(4)); }); });
(void)({ const Value t133304 = P15_59979; ({ const Value t133305[] = {G23_59982, Value(0.4), TX(70), Value(0.8)}; invoke(t133304, NM(117), SITE(82061), t133305, uint32_t(4)); }); });
(void)({ const Value t133306 = P15_59979; ({ const Value t133307[] = {({ const Value t133308[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t133308, uint32_t(5)); }), TX(70)}; invoke(t133306, NM(116), SITE(82062), t133307, uint32_t(2)); }); });
(void)({ const Value t133309[] = {P15_59979, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t133309, uint32_t(5)); });
return undefined;
}
// bonnet 32630
Value w9047(const Call& c) { (void)c;     Value P15_60154 = c[0]; 
Value N8_60155 = TX(10509);
(void)({ const Value t134390 = P15_60154; ({ const Value t134391[] = {N8_60155, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134390, NM(127), SITE(82498), t134391, uint32_t(4)); }); });
(void)({ const Value t134392 = P15_60154; ({ const Value t134393[] = {TX(10510), Value(0.4), TX(123), Value(0.6)}; invoke(t134392, NM(117), SITE(82499), t134393, uint32_t(4)); }); });
(void)({ const Value t134394 = P15_60154; ({ const Value t134395[] = {TX(10511), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134394, NM(127), SITE(82500), t134395, uint32_t(4)); }); });
(void)({ const Value t134396 = P15_60154; ({ const Value t134397[] = {TX(10512), Value(0.5), TX(281), Value(0.5)}; invoke(t134396, NM(117), SITE(82501), t134397, uint32_t(4)); }); });
(void)({ const Value t134398 = P15_60154; ({ const Value t134399[] = {TX(10513), TX(70), Value(0.85)}; invoke(t134398, NM(116), SITE(82502), t134399, uint32_t(3)); }); });
return undefined;
}
// function 33135
Value w9064(const Call& c) { (void)c;   const Value s2_60306 = c.fn->held_()[0];  const Value t135294 = listOf(c[0]); Value x_60310 = element(t135294, 0.0); Value y_60311 = element(t135294, 1.0); 
return glue({Value((num(s2_60306) * num(x_60310))), TX(1), y_60311});
}
// slits 35120
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60828 = c[0]; Value x_60829 = c[1]; Value y02_60830 = c[2]; Value y12_60831 = c[3]; Value w_60832 = c[4]; Value n3_60833 = c[5]; Value t139055 = c[6]; if (t139055.undef()) t139055 = Value(true); Value both2_60834 = t139055; Value t139056 = c[7]; if (t139056.undef()) t139056 = Value(0.0); Value slant_60835 = t139056; 
double k_60836 = (((num(y12_60831) - num(y02_60830)) / num(n3_60833)) * 0.52);
{ double i_60837 = 0.0;
for (; less(Value(i_60837), n3_60833, 0); (i_60837 = (i_60837 + 1.0))) {
{
Value y_60838 = add(y02_60830, Value(({ double t139059 = ({ double t139058 = (num(y12_60831) - num(y02_60830)); (t139058 * i_60837); }); (t139059 / Jmax(1.0, (num(n3_60833) - 1.0))); })));
(void)({ const Value t139060[] = {P15_60828, listed({listed({Value((num(x_60829) - num(w_60832))), y_60838}), listed({add(x_60829, w_60832), add(y_60838, slant_60835)}), listed({Value((num(add(x_60829, w_60832)) - 0.8)), add(add(y_60838, slant_60835), Value(k_60836))}), listed({Value(((num(x_60829) - num(w_60832)) + 0.8)), add(y_60838, Value(k_60836))})}), made(SHAPE(1476), {Value(!truthy(both2_60834)), Value(Jmin(1.5, (k_60836 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t139060, uint32_t(3)); });
if (truthy(get(get(P15_60828, NM(171), SITE(84174)), NM(628), SITE(84175)))) {
(void)({ const Value t139061 = P15_60828; const Value t139062 = element(t139061, (truthy(both2_60834) ? TX(7381) : TX(2564))); ({ const Value t139063[] = {glue({TX(89), ({ const Value t139064[] = {Value(((num(x_60829) - num(w_60832)) + 0.8))}; call(G.N3_922, undefined, t139064, uint32_t(1)); }), TX(1), ({ const Value t139065[] = {add(add(y_60838, Value(k_60836)), Value(0.5))}; call(G.N3_922, undefined, t139065, uint32_t(1)); }), TX(69), ({ const Value t139066[] = {Value((num(add(x_60829, w_60832)) - 0.8))}; call(G.N3_922, undefined, t139066, uint32_t(1)); }), TX(1), ({ const Value t139067[] = {add(add(add(y_60838, slant_60835), Value(k_60836)), Value(0.5))}; call(G.N3_922, undefined, t139067, uint32_t(1)); })}), Value(Jmin(1.0, (k_60836 * 0.4))), TX(113), Value(0.8)}; call(t139062, t139061, t139063, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// side8 35748
Value w9256(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61363 = num(c.fn->held_()[0]); const Value base11_61365 = c.fn->held_()[1]; const Value vf_61360 = c.fn->held_()[2];  Value k_61373 = c[0]; Value t140203 = c[1]; if (t140203.undef()) t140203 = Value(0.0); Value o_61374 = t140203; Value t140204 = c[2]; if (t140204.undef()) t140204 = Value(0.0); Value g_61375 = t140204; 
return ({ const Value t140205 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61363 * 0.25)), Value(0.0)}), listed({Value((H7_61363 * 0.5)), Value(0.0)}), listed({Value((H7_61363 * 0.75)), Value(0.0)}), listed({Value(H7_61363), Value(0.0)}), listed({Value((H7_61363 * 1.35)), Value(0.0)})}); ({ const Value t140206[] = {Value(function(w9257, "", 1, {Value(H7_61363), k_61373, base11_61365, g_61375, vf_61360, o_61374, self}, 2))}; invoke(t140205, NM(16), SITE(84434), t140206, uint32_t(1)); }); });
}
// also 36356
Value w9298(const Call& c) { (void)c;     Value P15_61545 = c[0]; Value near14_61546 = c[1]; Value far8_61547 = c[2]; 
Value r4_61548 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140953 = P15_61545; ({ const Value t140954[] = {({ const Value t140955 = far8_61547; ({ const Value t140956[] = {({ const Value t140959 = ({ const Value t140957 = far8_61547; ({ const Value t140958[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140957, NM(15), SITE(84824), t140958, uint32_t(3)); }); }); ({ const Value t140960[] = {Value(function(w9299, "", 2, {r4_61548}, 2))}; invoke(t140959, NM(16), SITE(84825), t140960, uint32_t(1)); }); })}; invoke(t140955, NM(124), SITE(84826), t140956, uint32_t(1)); }); }), TX(152)}; invoke(t140953, NM(116), SITE(84827), t140954, uint32_t(2)); }); });
(void)({ const Value t140961 = P15_61545; ({ const Value t140962[] = {({ const Value t140963 = far8_61547; ({ const Value t140964[] = {({ const Value t140967 = ({ const Value t140965 = far8_61547; ({ const Value t140966[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140965, NM(15), SITE(84828), t140966, uint32_t(3)); }); }); ({ const Value t140968[] = {Value(function(w9300, "", 2, {r4_61548}, 2))}; invoke(t140967, NM(16), SITE(84829), t140968, uint32_t(1)); }); })}; invoke(t140963, NM(124), SITE(84830), t140964, uint32_t(1)); }); }), TX(70)}; invoke(t140961, NM(116), SITE(84831), t140962, uint32_t(2)); }); });
for (Walk t140969(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140969.next();) { Value y_61553 = t140969.now();
(void)({ const Value t140970 = P15_61545; ({ const Value t140971[] = {({ const Value t140972 = far8_61547; ({ const Value t140973[] = {listed({listed({Value(({ Value t140974 = element(r4_61548, 0.0); (num(t140974) - std::sqrt((9.6 - (num(y_61553) * num(y_61553))))); })), add(element(r4_61548, 1.0), y_61553)}), listed({({ Value t140975 = element(r4_61548, 0.0); add(t140975, Value(std::sqrt((9.6 - (num(y_61553) * num(y_61553)))))); }), add(element(r4_61548, 1.0), y_61553)})}), Value(false)}; invoke(t140972, NM(124), SITE(84832), t140973, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140970, NM(117), SITE(84833), t140971, uint32_t(4)); }); });
}
return undefined;
}
// edge8 37488
Value w9363(const Call& c) { (void)c;     const Value t142260 = c[0]; needObject(t142260); const Value t142261 = listOf(get(t142260, NM(191), SITE(85458))); Value a2_61780 = element(t142261, 0.0); Value b_61781 = element(t142261, 1.0); const Value t142262 = listOf(get(t142260, NM(13), SITE(85459))); Value c2_61782 = element(t142262, 0.0); Value d_61783 = element(t142262, 1.0); Value y_61784 = c[1]; 
return add(a2_61780, Value(({ double t142264 = ({ double t142263 = (num(c2_61782) - num(a2_61780)); (t142263 * (num(y_61784) - num(b_61781))); }); (t142264 / (num(d_61783) - num(b_61781))); })));
}
// room 37522
Value w9370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61805 = c[0]; Value w_61806 = c[1]; 
return Value((({ double t142289 = (num(get(self, NM(365), SITE(85470))) / 2.0); (t142289 - ({ double t142288 = ((({ Value t142287 = get(self, NM(365), SITE(85471)); (num(t142287) - num(get(self, NM(807), SITE(85472)))); }) / 2.0) * num(w_61806)); (t142288 / num(get(self, NM(678), SITE(85473)))); })); }) - std::fabs(num(u_61805))));
}
// closePath 38680
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142666 = get(G.P2_1043, NM(277), SITE(85771)); ({ const Value t142667[] = {self}; invoke(t142666, NM(467), SITE(85772), t142667, uint32_t(1)); }); });
return undefined;
}
// function 41137
Value w9655(const Call& c) { (void)c;   const Value i_63185 = c.fn->held_()[0];  const Value t145393 = listOf(c[0]); Value s2_63187 = element(t145393, 1.0); 
return ({ const Value t145394 = s2_63187; ({ const Value t145395[] = {get(i_63185, NM(623), SITE(87600))}; invoke(t145394, NM(84), SITE(87601), t145395, uint32_t(1)); }); });
}
// function 41528
Value w9739(const Call& c) { (void)c;     Value __63496 = c[0]; Value e_63497 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63497) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63497) * 1.75))), Value(6.9)})});
}
// q2 42001
Value f9778(Value l_63658, Value f3_63659, Value c2_63651, Value X_63653, Value m3_63652, Value y_63654) { 
(void)({ const Value t146638 = c2_63651; invoke(t146638, NM(119), SITE(88372), nullptr, uint32_t(0)); });
(void)({ const Value t146639 = l_63658; ({ const Value t146640[] = {Value(function(w9779, "", 2, {c2_63651, X_63653, m3_63652, y_63654}, 2))}; invoke(t146639, NM(21), SITE(88373), t146640, uint32_t(1)); }); });
(void)({ const Value t146641 = c2_63651; invoke(t146641, NM(277), SITE(88374), nullptr, uint32_t(0)); });
(void)({ const Value t146642 = f3_63659; set(c2_63651, NM(27), t146642, SITE(88375)); t146642; });
(void)({ const Value t146643 = c2_63651; invoke(t146643, NM(204), SITE(88376), nullptr, uint32_t(0)); });
(void)({ const Value t146644 = c2_63651; invoke(t146644, NM(291), SITE(88377), nullptr, uint32_t(0)); });
return undefined;
}
// function 42003
Value w9779(const Call& c) { (void)c;   const Value c2_63651 = c.fn->held_()[0]; const Value X_63653 = c.fn->held_()[1]; const Value m3_63652 = c.fn->held_()[2]; const Value y_63654 = c.fn->held_()[3];  const Value t146645 = listOf(c[0]); Value a2_63660 = element(t146645, 0.0); Value b_63661 = element(t146645, 1.0); Value e_63662 = c[1]; 
return ({ const Value t146646 = c2_63651; const Value t146647 = element(t146646, (truthy(e_63662) ? TX(257) : TX(258))); ({ const Value t146648[] = {add(X_63653, Value((num(a2_63660) * num(m3_63652)))), Value((num(y_63654) - (num(b_63661) * num(m3_63652))))}; call(t146647, t146646, t146648, uint32_t(2)); }); });
}
// H7 42056
Value f9783(Value Q6_63692, Value K2_63665, Value i_63666) { 
return ({ const Value t146737 = get(K2_63665, NM(104), SITE(88442)); ({ const Value t146738[] = {Q6_63692, Value((num(get(i_63666, NM(522), SITE(88443))) - 3.0))}; invoke(t146737, NM(81), SITE(88444), t146738, uint32_t(2)); }); });
}
Value w9783(const Call& c) { (void)c; const Value K2_63665 = c.fn->held_()[0]; const Value i_63666 = c.fn->held_()[1]; return Value(f9783(c[0], K2_63665, i_63666)); }
// function 42223
Value w9808(const Call& c) { (void)c;   const Value z_63826 = c.fn->held_()[0]; const double z2_63828 = num(c.fn->held_()[1]); const Value i_63821 = c.fn->held_()[2]; const double up6_63827 = num(c.fn->held_()[3]); const Value K2_63820 = c.fn->held_()[4]; const double w_63829 = num(c.fn->held_()[5]);  Value e_63835 = c[0]; 
return f9807((num(e_63835) / 12.0), z_63826, z2_63828, i_63821, up6_63827, K2_63820, w_63829);
}
// bavfarm 44164
Value w9914(const Call& c) { (void)c;     Value K2_64679 = c[0]; Value i_64680 = c[1]; Value T6_64681 = c[2]; 
Value P15_64682 = f419(K2_64679, T6_64681, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149766 = T6_64681; ({ const Value t149767[] = {Value(1.0)}; invoke(t149766, NM(61), SITE(90584), t149767, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64683 = ({ Value t149770 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t149770, double(i32((num(({ const Value t149768 = T6_64681; ({ const Value t149769[] = {Value(2.0)}; invoke(t149768, NM(61), SITE(90585), t149769, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64684 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t149771 = P15_64682; ({ const Value t149772[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64684, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t149771, NM(282), SITE(90586), t149772, uint32_t(9)); }); });
(void)({ const Value t149773 = P15_64682; ({ const Value t149774[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64683}; invoke(t149773, NM(488), SITE(90587), t149774, uint32_t(5)); }); });
(void)({ const Value t149775 = P15_64682; ({ const Value t149776[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t149775, NM(488), SITE(90588), t149776, uint32_t(5)); }); });
(void)({ const Value t149777 = P15_64682; ({ const Value t149778[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64684}; invoke(t149777, NM(487), SITE(90589), t149778, uint32_t(2)); }); });
(void)({ const Value t149779 = P15_64682; ({ const Value t149780[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64683}; invoke(t149779, NM(487), SITE(90590), t149780, uint32_t(2)); }); });
(void)({ const Value t149781 = P15_64682; ({ const Value t149782[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64680, NM(516), SITE(90591)), made(SHAPE(67), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t149781, NM(495), SITE(90592), t149782, uint32_t(10)); }); });
(void)({ const Value t149783 = P15_64682; ({ const Value t149784[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64683}; invoke(t149783, NM(488), SITE(90593), t149784, uint32_t(5)); }); });
if ((less(get(get(K2_64679, NM(207), SITE(90594)), NM(502), SITE(90595)), Value(0.1), 1) && less(get(K2_64679, NM(559), SITE(90596)), Value(0.3), 0))) {
(void)({ const Value t149785 = P15_64682; ({ const Value t149786[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t149789 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t149789, double(i32((num(({ const Value t149787 = T6_64681; ({ const Value t149788[] = {Value(4.0)}; invoke(t149787, NM(61), SITE(90597), t149788, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t149785, NM(488), SITE(90598), t149786, uint32_t(6)); }); });
}
(void)({ const Value t149790 = P15_64682; ({ const Value t149791[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t149792 = P15_64682; ({ const Value t149793[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t149792, NM(491), SITE(90599), t149793, uint32_t(1)); }); })}; invoke(t149790, NM(487), SITE(90600), t149791, uint32_t(2)); }); });
(void)({ const Value t149794 = P15_64682; ({ const Value t149795[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149794, NM(488), SITE(90601), t149795, uint32_t(5)); }); });
(void)({ const Value t149796 = P15_64682; ({ const Value t149797[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149796, NM(487), SITE(90602), t149797, uint32_t(2)); }); });
(void)({ const Value t149798 = P15_64682; ({ const Value t149799[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64680, NM(516), SITE(90603))), 6.0))}; invoke(t149798, NM(500), SITE(90604), t149799, uint32_t(5)); }); });
if (less(({ const Value t149800 = T6_64681; ({ const Value t149801[] = {Value(5.0)}; invoke(t149800, NM(61), SITE(90605), t149801, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64685 = 0.0;
for (; (e_64685 < 5.0); (e_64685 = (e_64685 + 1.0))) {
(void)({ const Value t149803 = P15_64682; ({ const Value t149804[] = {Value((43.0 + (e_64685 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t149803, NM(488), SITE(90606), t149804, uint32_t(5)); }); });
} }
}
return undefined;
}
// autumn 45833
Value w10061(const Call& c) { (void)c;     Value e_65610 = c[0]; 
return Value((less(get(e_65610, NM(560), SITE(92068)), Value(244.0), 1) && less(get(e_65610, NM(560), SITE(92069)), Value(330.0), 0)));
}
// cyclists 46472
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65751 = c[0]; Value q2_65752 = c[1]; Value T6_65753 = c[2]; 
if (((less(get(get(K2_65751, NM(207), SITE(92262)), NM(577), SITE(92263)), Value((-3.0)), 0) || less(get(get(K2_65751, NM(504), SITE(92264)), NM(542), SITE(92265)), Value(0.3), 1)) || less(get(get(K2_65751, NM(504), SITE(92266)), NM(608), SITE(92267)), Value(3.0), 0))) {
return undefined;
}
Value g_65754 = ({ const Value t152519[] = {K2_65751, Value(110.0), Value(4.4), Value((num(({ const Value t152520 = T6_65753; ({ const Value t152521[] = {Value(1.0)}; invoke(t152520, NM(61), SITE(92268), t152521, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152519, uint32_t(4)); });
{ double e_65755 = 0.0;
for (; ({ double t152525 = e_65755; (t152525 < (3.0 + double(i32((num(({ const Value t152523 = T6_65753; ({ const Value t152524[] = {Value(2.0)}; invoke(t152523, NM(61), SITE(92269), t152524, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65755 = (e_65755 + 1.0))) {
(void)({ const Value t152526[] = {K2_65751, q2_65752, Value(({ Value t152529 = ({ Value t152527 = get(q2_65752, NM(103), SITE(92270)); add(t152527, get(g_65754, NM(7), SITE(92271))); }); (num(t152529) - (({ Value t152528 = get(g_65754, NM(370), SITE(92272)); (num(t152528) * e_65755); }) * 3.4)); })), get(g_65754, NM(370), SITE(92273)), ({ Value t152530 = get(g_65754, NM(762), SITE(92274)); add(t152530, Value(e_65755)); }), Value(({ double t152531 = e_65755; (t152531 + double(i32(num(get(q2_65752, NM(532), SITE(92275)))) & i32(3.0))); }))}; call(G.cyc_1389, undefined, t152526, uint32_t(6)); });
} }
return undefined;
}
// function 49626
Value w10310(const Call& c) { (void)c;   const double a2_66764 = num(c.fn->held_()[0]); const double b_66765 = num(c.fn->held_()[1]);  Value s2_66767 = c[0]; 
return Value((less(s2_66767, Value((a2_66764 - 14.0)), 1) && less(s2_66767, Value((b_66765 + 14.0)), 0)));
}
// function 49854
Value w10346(const Call& c) { (void)c;   const Value css12_66950 = c.fn->held_()[0]; const Value lit8_66945 = c.fn->held_()[1]; const Value step5_66989 = c.fn->held_()[2]; const Value K2_66947 = c.fn->held_()[3]; const Value q2_66946 = c.fn->held_()[4];  Value v_66995 = c[0]; 
return ({ const Value t155136[] = {({ const Value t155137[] = {v_66995, step5_66989}; call(lit8_66945, undefined, t155137, uint32_t(2)); }), Value(({ Value t155138 = get(K2_66947, NM(1414), SITE(93995)); (num(t155138) * (1.0 - (0.4 * num(q2_66946)))); }))}; call(css12_66950, undefined, t155136, uint32_t(2)); });
}
// edge8 49889
Value w10348(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_67033 = c[0]; 
return ({ const Value t155201 = self; ({ const Value t155202[] = {X_67033}; invoke(t155201, NM(452), SITE(94059), t155202, uint32_t(1)); }); });
}
// safari 50612
Value w10403(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t155417[] = {Value(0.02), Value(1.6)}; call(G.steers_1649, undefined, t155417, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t155418[] = {get(({ const Value t155419[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155419, uint32_t(2)); }), NM(817), SITE(94142)), Value((-0.32)), Value(1.74)}; call(G.placed2_1648, undefined, t155418, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t155420[] = {get(({ const Value t155421[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155421, uint32_t(2)); }), NM(817), SITE(94143)), Value((-1.22)), Value(1.88)}; call(G.placed2_1648, undefined, t155420, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t155422[] = {get(({ const Value t155423[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155423, uint32_t(2)); }), NM(817), SITE(94144)), Value((-2.1)), Value(2.02)}; call(G.placed2_1648, undefined, t155422, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t155424[] = {get(({ const Value t155425[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155425, uint32_t(2)); }), NM(817), SITE(94145)), Value((-2.1)), Value(2.02)}; call(G.placed2_1648, undefined, t155424, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// path 50813
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67259 = c[0]; 
(void)({ const Value t155531 = get(q2_67259, NM(127), SITE(94192)); set(q2_67259, NM(2962), t155531, SITE(94193)); t155531; });
for (Walk t155532(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820), TX(11821), TX(11822)})); t155532.next();) { Value k_67260 = t155532.now();
if (equal(Value(kindOf(element(q2_67259, k_67260))), TX(495))) {
(void)({ const Value t155534 = (truthy(element(q2_67259, k_67260)) ? ({ const Value t155533[] = {element(q2_67259, k_67260)}; call(G.P3_1671, undefined, t155533, uint32_t(1)); }) : null); put(q2_67259, k_67260, t155534); t155534; });
}
}
if (truthy(get(q2_67259, NM(815), SITE(94194)))) {
(void)({ const Value t155537 = ({ const Value t155535 = get(q2_67259, NM(815), SITE(94195)); ({ const Value t155536[] = {Value(function(w10428, "", 1, {}, 2))}; invoke(t155535, NM(16), SITE(94196), t155536, uint32_t(1)); }); }); set(q2_67259, NM(815), t155537, SITE(94197)); t155537; });
}
return q2_67259;
}
// do 51637
Value w10471(const Call& c) { (void)c;     Value q2_67407 = c[0]; 
(void)({ const double t155949 = 0.7; set(q2_67407, NM(66), Value(t155949), SITE(94567)); t155949; });
return undefined;
}
// function 51945
Value w10493(const Call& c) { (void)c;   const Value s2_67450 = c.fn->held_()[0];  Value o_67463 = c[0]; 
return ({ const Value t156095 = ({ const Value t156093 = ({ const Value t156092 = ({ const Value t156091 = ({ const Value t156090 = get(o_67463, NM(2998), SITE(94724)); !truthy(t156090) ? t156090 : Value(less(get(o_67463, NM(370), SITE(94725)), Value(0.0), 1)); }); !truthy(t156091) ? t156091 : Value(!truthy(get(o_67463, NM(757), SITE(94726)))); }); !truthy(t156092) ? t156092 : Value(((num(get(o_67463, NM(103), SITE(94727))) - num(s2_67450)) < 260.0)); }); !truthy(t156093) ? t156093 : Value(((num(get(o_67463, NM(103), SITE(94728))) - num(s2_67450)) > (-650.0))); }); !truthy(t156095) ? t156095 : Value((({ Value t156094 = get(o_67463, NM(103), SITE(94729)); less(t156094, add(s2_67450, Value(30.0)), 0); }) || less(get(o_67463, NM(81), SITE(94730)), Value(0.1), 1))); });
}
// hunt 52060
Value w10502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67523 = c[0]; Value v_67524 = c[1]; Value here3_67525 = c[2]; Value st6_67526 = c[3]; 
Value T6_67527 = get(self, NM(807), SITE(94934)); Value Q6_67528 = get(T6_67527, NM(807), SITE(94935)); Value P15_67529 = get(Q6_67528, NM(2983), SITE(94936)); Value S44_67530 = get(Q6_67528, NM(3002), SITE(94937)); Value e_67531 = ({ const Value t156291 = self; ({ const Value t156292[] = {S44_67530}; invoke(t156291, NM(1146), SITE(94938), t156292, uint32_t(1)); }); }); Value k0_67532 = element(e_67531, 0.0);
if ((equal(k0_67532, Value(12.0)) || equal(k0_67532, Value(1.0)))) {
return Value(false);
}
double top3_67533 = ((({ Value t156293 = get(P15_67529, NM(13), SITE(94939)); Jmin(num(t156293), num(element(element(G.CAN_1716, k0_67532), 1.0))); }) / 3.6) * 0.97); double lim9_67534 = (num(get(here3_67525, NM(708), SITE(94940))) / 3.6); Value moto2_67535 = get(T6_67527, NM(346), SITE(94941)); bool ours3_67536 = (({ Value t156295 = ({ const Value t156294 = self; invoke(t156294, NM(1391), SITE(94942), nullptr, uint32_t(0)); }); less(t156295, get(get(Q6_67528, NM(2993), SITE(94943)), NM(736), SITE(94944)), 1); }) && less(add(v_67524, Value(15.0)), Value(top3_67533), 0)); double base11_67537 = (truthy(moto2_67535) ? ({ double t156299 = ({ const double t156296 = lim9_67534; truthy(t156296) ? t156296 : 47.0; }); (t156299 * num(({ const Value t156297 = self; ({ const Value t156298[] = {Value(1.42), Value(1.62)}; invoke(t156297, NM(638), SITE(94945), t156298, uint32_t(2)); }); }))); }) : ({ Value t156304 = ({ const Value t156300 = T6_67527; ({ const Value t156301[] = {here3_67525}; invoke(t156300, NM(721), SITE(94946), t156301, uint32_t(1)); }); }); (num(t156304) * num(({ const Value t156302 = self; ({ const Value t156303[] = {Value(1.45), Value(1.6)}; invoke(t156302, NM(638), SITE(94947), t156303, uint32_t(2)); }); }))); })); Value V5_67538 = ({ const Value t156305[] = {Value((ours3_67536 ? Jmax(base11_67537, num(add(v_67524, ({ const Value t156306 = self; ({ const Value t156307[] = {Value(14.0), Value(20.0)}; invoke(t156306, NM(638), SITE(94948), t156307, uint32_t(2)); }); })))) : base11_67537)), Value(30.0), Value(top3_67533)}; call(G.clamp4_264, undefined, t156305, uint32_t(3)); }); double dir_67539 = (ours3_67536 ? 1.0 : (-1.0));
Value D11_67540 = (ours3_67536 ? ({ const Value t156308[] = {Value(((num(V5_67538) - num(v_67524)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_264, undefined, t156308, uint32_t(3)); }) : ({ const Value t156309[] = {Value((num(add(V5_67538, v_67524)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_264, undefined, t156309, uint32_t(3)); })); Value at19_67541 = (ours3_67536 ? Value((num(s2_67523) - num(D11_67540))) : add(s2_67523, D11_67540)); double n3_67542 = (({ Value t156312 = ({ const Value t156310 = self; invoke(t156310, NM(1391), SITE(94949), nullptr, uint32_t(0)); }); less(t156312, ({ const Value t156311 = get(P15_67529, NM(736), SITE(94950)); !t156311.none() ? t156311 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_67543 = listed({Value(0.0), ({ const Value t156313 = self; ({ const Value t156314[] = {Value(30.0), Value(42.0)}; invoke(t156313, NM(638), SITE(94951), t156314, uint32_t(2)); }); })});
(void)({ const Value t156315 = gaps_67543; ({ const Value t156316[] = {({ Value t156319 = element(gaps_67543, 1.0); add(t156319, ({ const Value t156317 = self; ({ const Value t156318[] = {Value(24.0), Value(34.0)}; invoke(t156317, NM(638), SITE(94952), t156318, uint32_t(2)); }); })); })}; invoke(t156315, NM(2), SITE(94953), t156316, uint32_t(1)); }); });
{ double i_67548 = (num(lengthOf(get(T6_67527, NM(117), SITE(94954)), SITE(94955))) - 1.0);
for (; (i_67548 >= 0.0); (i_67548 = (i_67548 - 1.0))) {
{
Value o_67549 = ({ Value t156321 = get(T6_67527, NM(117), SITE(94956)); element(t156321, i_67548); }); double x_67550 = (num(get(o_67549, NM(103), SITE(94957))) - num(s2_67523));
if ((!truthy(get(o_67549, NM(765), SITE(94958))) && (((equal(get(o_67549, NM(370), SITE(94959)), Value(dir_67539)) && (std::fabs(x_67550) > 130.0)) && ((std::fabs((num(get(o_67549, NM(103), SITE(94960))) - num(at19_67541))) < 190.0) || (!ours3_67536 && !truthy(moto2_67535)))) || (((!truthy(moto2_67535) && ours3_67536) && less(get(o_67549, NM(370), SITE(94961)), Value(0.0), 0)) && (x_67550 > 200.0))))) {
(void)({ const Value t156322 = get(T6_67527, NM(117), SITE(94962)); ({ const Value t156323[] = {Value(i_67548), Value(1.0)}; invoke(t156322, NM(540), SITE(94963), t156323, uint32_t(2)); }); });
}
}
} }
Value L5_67544 = Value(array());
Value a2_67546 = f10503(k0_67532, at19_67541, Value(function(w10505, "", 1, {k0_67532, e_67531, S44_67530, self}, 2)), T6_67527, dir_67539, moto2_67535, st6_67526, L5_67544, V5_67538);
bool ok2_67547 = !!truthy(a2_67546);
{ double i_67557 = 1.0;
for (; (ok2_67547 && (i_67557 <= n3_67542)); (i_67557 = (i_67557 + 1.0))) {
(void)(ok2_67547 = !!truthy(({ Value t156326 = element(({ Value t156325 = get(P15_67529, NM(1516), SITE(94964)); element(t156325, (i_67557 - 1.0)); }), 0.0); double t156327 = (num(at19_67541) - (dir_67539 * num(element(gaps_67543, i_67557)))); f10503(t156326, Value(t156327), Value(function(w10506, "", 1, {P15_67529, self}, 2)), T6_67527, dir_67539, moto2_67535, st6_67526, L5_67544, V5_67538); })));
} }
if (!ok2_67547) {
{
for (Walk t156328(L5_67544); t156328.next();) { Value o_67559 = t156328.now();
(void)({ const Value t156329 = get(T6_67527, NM(117), SITE(94965)); ({ const Value t156330[] = {({ const Value t156331 = get(T6_67527, NM(117), SITE(94966)); ({ const Value t156332[] = {o_67559}; invoke(t156331, NM(229), SITE(94967), t156332, uint32_t(1)); }); }), Value(1.0)}; invoke(t156329, NM(540), SITE(94968), t156330, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t156333 = made(SHAPE(1630), {L5_67544, Value(dir_67539), V5_67538, Value(top3_67533), Value(0.0), Value(0.0)}); set(self, NM(2993), t156333, SITE(94969)); t156333; });
({ const Value t156334 = get(self, NM(1973), SITE(94970)); const Value t156336 = get(t156334, NM(2993), SITE(94971)); const double t156337 = (num(t156336) + 1.0); set(t156334, NM(2993), Value(t156337), SITE(94972)); t156337; });
return Value(true);
}
// function 52220
Value w10524(const Call& c) { (void)c;     Value q2_67632 = c[0]; 
return get(q2_67632, NM(80), SITE(95242));
}
// verge 52288
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value d_67679 = c[0]; 
return ({ const Value t156689[] = {d_67679, Value(G.SIDE4_1744)}; call(G.edge3_1752, undefined, t156689, uint32_t(2)); });
}
// back 52813
Value w10597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67935 = c[0]; Value tm_67936 = c[1]; 
if (equal(M7_67935, get(self, NM(807), SITE(95954)))) {
{
(void)({ const Value t157303 = made(SHAPE(1645), {Value(0.0), Value(true), Value((less(tm_67936, Value(2.2), 0) && less(get(M7_67935, NM(143), SITE(95955)), Value(0.4), 1)))}); set(self, NM(3006), t157303, SITE(95956)); t157303; });
if ((less(get(M7_67935, NM(143), SITE(95957)), Value(0.5), 1) && !truthy(get(self, NM(3022), SITE(95958))))) {
{
(void)({ const bool t157304 = true; set(self, NM(3022), Value(t157304), SITE(95959)); t157304; });
({ const Value t157305 = get(self, NM(1973), SITE(95960)); const Value t157307 = get(t157305, NM(158), SITE(95961)); const double t157308 = (num(t157307) + 1.0); set(t157305, NM(158), Value(t157308), SITE(95962)); t157308; });
}
}
if (less(get(M7_67935, NM(143), SITE(95963)), Value(0.1), 0)) {
(void)({ const bool t157309 = false; set(self, NM(3022), Value(t157309), SITE(95964)); t157309; });
}
}
} else {
{
(void)({ const double t157310 = 0.0; set(M7_67935, NM(753), Value(t157310), SITE(95965)); t157310; });
(void)({ const double t157311 = 0.0; set(M7_67935, NM(2055), Value(t157311), SITE(95966)); t157311; });
(void)({ const double t157312 = 0.0; set(M7_67935, NM(2222), Value(t157312), SITE(95967)); t157312; });
(void)({ const double t157313 = 0.4; set(M7_67935, NM(3007), Value(t157313), SITE(95968)); t157313; });
(void)({ const bool t157314 = true; set(M7_67935, NM(1233), Value(t157314), SITE(95969)); t157314; });
}
}
return undefined;
}
// brave 53300
Value w10634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(807), SITE(96522)), NM(296), SITE(96523))) - 26.0) / 20.0))))));
}
// beside_ 53629
Value w10676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68356 = c[0]; Value v_68357 = c[1]; Value lane3_68358 = c[2]; Value a2_68359 = c[3]; Value b_68360 = c[4]; 
Value T6_68361 = get(self, NM(807), SITE(96885)); Value y_68362 = ({ const Value t158256 = self; ({ const Value t158257[] = {lane3_68358}; invoke(t158256, NM(8), SITE(96886), t158257, uint32_t(1)); }); }); Value me_68363 = ({ const Value t158258 = self; ({ const Value t158259[] = {get(T6_68361, NM(143), SITE(96887))}; invoke(t158258, NM(8), SITE(96888), t158259, uint32_t(1)); }); });
for (Walk t158260(get(T6_68361, NM(117), SITE(96889))); t158260.next();) { Value o_68364 = t158260.now();
{
double h4_68365 = ((num(({ Value t158261 = get(o_68364, NM(85), SITE(96890)); add(t158261, get(T6_68361, NM(85), SITE(96891))); })) / 2.0) + 0.8); double d_68366 = (num(get(o_68364, NM(103), SITE(96892))) - num(s2_68356)); double u_68367 = (({ Value t158262 = get(o_68364, NM(296), SITE(96893)); (num(t158262) * num(get(o_68364, NM(370), SITE(96894)))); }) - num(v_68357));
if (((({ double t158267 = std::fabs((num(({ const Value t158263 = self; ({ const Value t158264[] = {o_68364}; invoke(t158263, NM(1145), SITE(96895), t158264, uint32_t(1)); }); })) - num(y_68362))); less(Value(t158267), ({ const Value t158265 = self; ({ const Value t158266[] = {o_68364}; invoke(t158265, NM(450), SITE(96896), t158266, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t158268 = self; ({ const Value t158269[] = {o_68364}; invoke(t158268, NM(1145), SITE(96897), t158269, uint32_t(1)); }); }), y_68362, 1) && less(({ const Value t158270 = self; ({ const Value t158271[] = {o_68364}; invoke(t158270, NM(1145), SITE(96898), t158271, uint32_t(1)); }); }), me_68363, 0))) && !(({ Value t158272 = get(o_68364, NM(3010), SITE(96899)); !equal(t158272, ({ 0.0; undefined; })); }) && ({ double t158280 = std::fabs((({ double t158277 = ({ Value t158276 = ({ const Value t158273 = get(T6_68361, NM(4), SITE(96900)); ({ const Value t158274[] = {get(o_68364, NM(103), SITE(96901)), (less(get(o_68364, NM(370), SITE(96906)), Value(0.0), 1) ? get(o_68364, NM(3010), SITE(96902)) : Value(({ Value t158275 = get(o_68364, NM(3010), SITE(96903)); (num(t158275) - num(get(get(o_68364, NM(779), SITE(96904)), NM(302), SITE(96905)))); }))), get(o_68364, NM(370), SITE(96907))}; invoke(t158273, NM(522), SITE(96908), t158274, uint32_t(3)); }); }); (num(t158276) - G.OURS_289); }); (t158277 / G.LANE_288); }) - num(y_68362))); less(Value(t158280), ({ const Value t158278 = self; ({ const Value t158279[] = {o_68364}; invoke(t158278, NM(450), SITE(96909), t158279, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_68368 = (d_68366 + (u_68367 * num(a2_68359))); double r4_68369 = (d_68366 + (u_68367 * num(b_68360)));
if (((Jmin(p_68368, r4_68369) < h4_68365) && (Jmax(p_68368, r4_68369) > (-h4_68365)))) {
return o_68364;
}
}
}
return null;
}
// fresh 53736
Value w10685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158380 = (-9.0); set(self, NM(3047), Value(t158380), SITE(97022)); t158380; });
(void)({ const bool t158385 = ({ const bool t158384 = ({ const bool t158383 = ({ const bool t158382 = ({ const bool t158381 = false; set(self, NM(3050), Value(t158381), SITE(97023)); t158381; }); set(self, NM(2077), Value(t158382), SITE(97024)); t158382; }); set(self, NM(2655), Value(t158383), SITE(97025)); t158383; }); set(self, NM(3045), Value(t158384), SITE(97026)); t158384; }); set(self, NM(3030), Value(t158385), SITE(97027)); t158385; });
(void)({ const Value t158386 = null; set(self, NM(2989), t158386, SITE(97028)); t158386; });
(void)({ Value t158388; t158388 = ({ const Value t158389 = get(self, NM(2953), SITE(97029)); if (t158389.none()) goto L158387; invoke(t158389, NM(478), SITE(97030), nullptr, uint32_t(0)); }); L158387: t158388; });
(void)({ const double t158390 = 0.0; set(self, NM(62), Value(t158390), SITE(97031)); t158390; });
(void)({ const double t158391 = (-9.0); set(self, NM(2396), Value(t158391), SITE(97032)); t158391; });
(void)({ const double t158392 = 0.0; set(self, NM(117), Value(t158392), SITE(97033)); t158392; });
(void)({ const Value t158393 = null; set(self, NM(152), t158393, SITE(97034)); t158393; });
(void)({ const Value t158394 = null; set(self, NM(779), t158394, SITE(97035)); t158394; });
(void)({ const Value t158395 = null; set(self, NM(359), t158395, SITE(97036)); t158395; });
(void)({ const Value t158396 = null; set(self, NM(146), t158396, SITE(97037)); t158396; });
(void)({ const bool t158397 = false; set(self, NM(629), Value(t158397), SITE(97038)); t158397; });
(void)({ const double t158398 = 0.0; set(self, NM(3016), Value(t158398), SITE(97039)); t158398; });
(void)({ const Value t158399 = get(self, NM(1565), SITE(97040)); ({ const Value t158400[] = {Value(0.0)}; invoke(t158399, NM(204), SITE(97041), t158400, uint32_t(1)); }); });
(void)({ const double t158401 = 0.0; set(self, NM(3052), Value(t158401), SITE(97042)); t158401; });
return undefined;
}
// gas 54928
Value w10765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68965 = c[0]; Value a2_68966 = c[1]; Value gap3_68967 = c[2]; Value A3_68968 = c[3]; Value was_68969 = c[4]; 
(void)(a2_68966 = ({ const Value t160198 = self; ({ const Value t160199[] = {o_68965, a2_68966, gap3_68967, A3_68968, was_68969}; invoke(t160198, NM(3088), SITE(98939), t160199, uint32_t(5)); }); }));
if (!truthy(({ const bool t160200 = less(get(o_68965, NM(3009), SITE(98940)), Value(1.0), 1); t160200 ? Value(t160200) : get(o_68965, NM(3087), SITE(98941)); }))) {
return a2_68966;
}
Value g_68970 = ({ const Value t160201 = self; ({ const Value t160202[] = {o_68965}; invoke(t160201, NM(166), SITE(98942), t160202, uint32_t(1)); }); });
if ((!less(get(o_68965, NM(3009), SITE(98943)), Value(1.0), 1) && less(get(o_68965, NM(296), SITE(98944)), Value(3.0), 0))) {
{
if (less(g_68970, Value(15.0), 1)) {
return ({ const Value t160203 = self; ({ const Value t160204[] = {o_68965, a2_68966, A3_68968, was_68969}; invoke(t160203, NM(910), SITE(98945), t160204, uint32_t(4)); }); });
}
if ((((less(get(o_68965, NM(296), SITE(98946)), Value(0.1), 0) && less(g_68970, Value((equal(was_68969, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t160205 = self; ({ const Value t160206[] = {o_68965, get(o_68965, NM(81), SITE(98947))}; invoke(t160205, NM(563), SITE(98948), t160206, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68968, NM(158), SITE(98949)), Value(1.2), 1)) && ({ Value t160208 = ({ const Value t160207 = get(o_68965, NM(3085), SITE(98950)); truthy(t160207) ? t160207 : Value(0.0); }); less(t160208, Value((G.BACK2_1830 - 0.1)), 0); }))) {
{
(void)({ const double t160209 = 2.0; set(o_68965, NM(3089), Value(t160209), SITE(98951)); t160209; });
return Value(0.0);
}
}
double b_68971 = ({ Value t160210 = a2_68966; Jmin(num(t160210), (less(g_68970, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68970)))) - num(get(o_68965, NM(296), SITE(98952)))) * 1.5) : (less(get(o_68965, NM(296), SITE(98953)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68970, Value(1.5), 1) ? ({ const Value t160211 = self; ({ const Value t160212[] = {o_68965, Value(b_68971), A3_68968, was_68969}; invoke(t160211, NM(910), SITE(98954), t160212, uint32_t(4)); }); }) : Value(b_68971));
}
}
return ((less(g_68970, Value(60.0), 0) && ({ double t160218 = ({ double t160217 = (({ Value t160216 = get(o_68965, NM(296), SITE(98957)); (num(t160216) * num(get(o_68965, NM(296), SITE(98958)))); }) / 5.0); (t160217 + (num(get(o_68965, NM(296), SITE(98959))) * 0.3)); }); (t160218 > (num(g_68970) - 0.5)); })) ? Value(({ Value t160215 = a2_68966; Jmin(num(t160215), (-num(({ const Value t160213[] = {Value(((({ Value t160214 = get(o_68965, NM(296), SITE(98955)); (num(t160214) * num(get(o_68965, NM(296), SITE(98956)))); }) / 2.0) / Jmax(0.3, num(g_68970)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t160213, uint32_t(3)); })))); })) : a2_68966);
}
// down 56347
Value w10856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69541 = c[0]; Value dt_69542 = c[1]; Value s2_69543 = c[2]; Value v_69544 = c[3]; const Value t162249 = c[4]; needObject(t162249); Value want_69545 = get(t162249, NM(2537), SITE(101463)); Value odd3_69546 = get(t162249, NM(2970), SITE(101464)); Value idler_69547 = get(t162249, NM(2971), SITE(101465)); Value inLane2_69548 = get(t162249, NM(3121), SITE(101466)); Value m3_69549 = get(t162249, NM(302), SITE(101467)); Value me_69550 = get(t162249, NM(1077), SITE(101468)); Value q2_69551 = get(t162249, NM(779), SITE(101469)); 
if ((less(get(o_69541, NM(3083), SITE(101470)), Value(0.0), 1) && ({ Value t162251 = get(o_69541, NM(103), SITE(101471)); less(t162251, add(({ Value t162250 = add(s2_69543, me_69550); add(t162250, Value((num(get(o_69541, NM(85), SITE(101472))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t162255 = m3_69549; !truthy(t162255) ? t162255 : Value((std::fabs(({ Value t162254 = get(o_69541, NM(81), SITE(101473)); (num(t162254) - num(({ const Value t162252 = self; ({ const Value t162253[] = {o_69541, get(o_69541, NM(753), SITE(101474)), q2_69551}; invoke(t162252, NM(690), SITE(101475), t162253, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_69552 = less(get(o_69541, NM(370), SITE(101476)), Value(0.0), 1); Value B14_69553 = ({ const Value t162256 = self; ({ const Value t162257[] = {o_69541, (truthy(m3_69549) ? ({ const Value t162258 = self; ({ const Value t162259[] = {o_69541, Value((num(get(o_69541, NM(753), SITE(101477))) - 1.0)), q2_69551}; invoke(t162258, NM(690), SITE(101478), t162259, uint32_t(3)); }); }) : Value(0.0)), G.F25_1868}; invoke(t162256, NM(256), SITE(101479), t162257, uint32_t(3)); }); });
bool clear2_69554 = (((({ Value t162262 = get(B14_69553, NM(149), SITE(101480)); less(t162262, Value(({ double t162261 = (9.0 + (0.35 * num(get(o_69541, NM(296), SITE(101481))))); (t162261 + (Jmax(0.0, ({ Value t162260 = get(o_69541, NM(296), SITE(101482)); (num(t162260) - num(get(B14_69553, NM(3090), SITE(101483)))); })) * 6.0)); })), 1); }) && ({ Value t162265 = get(B14_69553, NM(158), SITE(101484)); less(t162265, Value(({ double t162264 = (4.0 + (0.16 * num(get(o_69541, NM(296), SITE(101485))))); (t162264 + (Jmax(0.0, ({ Value t162263 = get(B14_69553, NM(3096), SITE(101486)); (num(t162263) - num(get(o_69541, NM(296), SITE(101487)))); })) * 3.0)); })), 1); })) && less(get(o_69541, NM(2055), SITE(101488)), Value(1.2), 1)) && ((!truthy(m3_69549) || less(want_69545, add(get(B14_69553, NM(3090), SITE(101489)), Value(1.5)), 0)) || ({ Value t162269 = get(B14_69553, NM(149), SITE(101490)); less(t162269, Value(({ double t162268 = (34.0 + (({ Value t162266 = get(o_69541, NM(296), SITE(101491)); (num(t162266) * num(get(o_69541, NM(359), SITE(101492)))); }) * 1.35)); (t162268 + (Jmax(0.0, ({ Value t162267 = get(o_69541, NM(296), SITE(101493)); (num(t162267) - num(get(B14_69553, NM(3090), SITE(101494)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t162272 = ({ const Value t162271 = ({ const bool t162270 = !clear2_69554; !t162270 ? Value(t162270) : m3_69549; }); !truthy(t162271) ? t162271 : Value(less(get(o_69541, NM(2055), SITE(101495)), Value(0.6), 1)); }); !truthy(t162272) ? t162272 : Value(!truthy(get(o_69541, NM(838), SITE(101496)))); }))) {
{
Value C7_69555 = ({ const Value t162273 = self; ({ const Value t162274[] = {o_69541, ({ const Value t162275 = self; ({ const Value t162276[] = {o_69541, get(o_69541, NM(753), SITE(101497)), q2_69551}; invoke(t162275, NM(690), SITE(101498), t162276, uint32_t(3)); }); }), G.F1_1867}; invoke(t162273, NM(256), SITE(101499), t162274, uint32_t(3)); }); }); double behind6_69556 = (truthy(({ const Value t162280 = ({ const bool t162279 = ours3_69552; !t162279 ? Value(t162279) : inLane2_69548; }); !truthy(t162280) ? t162280 : Value(less(s2_69543, get(o_69541, NM(103), SITE(101503)), 0)); })) ? ({ double t162278 = ({ double t162277 = ((num(get(o_69541, NM(103), SITE(101500))) - num(s2_69543)) - num(me_69550)); (t162277 - (num(get(o_69541, NM(85), SITE(101501))) / 2.0)); }); (t162278 / Jmax(0.1, (num(v_69544) - num(get(o_69541, NM(296), SITE(101502)))))); }) : 99.0);
if (((((({ Value t162281 = get(C7_69555, NM(158), SITE(101504)); less(t162281, get(C7_69555, NM(1077), SITE(101505)), 0); }) && (({ Value t162283 = get(C7_69555, NM(158), SITE(101506)); (num(t162283) / Jmax(0.1, ({ Value t162282 = get(C7_69555, NM(3096), SITE(101507)); (num(t162282) - num(get(o_69541, NM(296), SITE(101508)))); }))); }) < 6.0)) && ({ Value t162284 = get(C7_69555, NM(3096), SITE(101509)); less(t162284, add(get(o_69541, NM(296), SITE(101510)), Value(1.0)), 1); })) || ((behind6_69556 > 0.0) && less(Value(behind6_69556), (truthy(get(get(self, NM(1520), SITE(101513)), NM(220), SITE(101514))) ? ({ const Value t162285 = get(self, NM(1520), SITE(101511)); ({ const Value t162286[] = {o_69541}; invoke(t162285, NM(1771), SITE(101512), t162286, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_69541, NM(2981), SITE(101515)), Value(0.0), 1))) {
(void)(clear2_69554 = (({ Value t162289 = get(B14_69553, NM(149), SITE(101516)); less(t162289, Value(({ double t162288 = (6.0 + (0.22 * num(get(o_69541, NM(296), SITE(101517))))); (t162288 + (Jmax(0.0, ({ Value t162287 = get(o_69541, NM(296), SITE(101518)); (num(t162287) - num(get(B14_69553, NM(3090), SITE(101519)))); })) * 1.8)); })), 1); }) && ({ Value t162292 = get(B14_69553, NM(158), SITE(101520)); less(t162292, Value(({ double t162291 = (3.0 + (0.1 * num(get(o_69541, NM(296), SITE(101521))))); (t162291 + (Jmax(0.0, ({ Value t162290 = get(B14_69553, NM(3096), SITE(101522)); (num(t162290) - num(get(o_69541, NM(296), SITE(101523)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t162305 = ({ const Value t162300 = ({ const Value t162298 = ({ const Value t162297 = ({ const Value t162296 = ({ const Value t162295 = ({ const Value t162294 = ({ const bool t162293 = clear2_69554; !t162293 ? Value(t162293) : get(get(self, NM(1520), SITE(101524)), NM(220), SITE(101525)); }); !truthy(t162294) ? t162294 : m3_69549; }); !truthy(t162295) ? t162295 : Value(ours3_69552); }); !truthy(t162296) ? t162296 : inLane2_69548; }); !truthy(t162297) ? t162297 : Value(less(s2_69543, get(o_69541, NM(103), SITE(101526)), 0)); }); !truthy(t162298) ? t162298 : Value(less(v_69544, get(o_69541, NM(296), SITE(101527)), 1)); }); !truthy(t162300) ? t162300 : Value((std::fabs(({ Value t162299 = get(get(self, NM(1520), SITE(101528)), NM(753), SITE(101529)); (num(t162299) - num(get(o_69541, NM(753), SITE(101530)))); })) < 0.6)); }); !truthy(t162305) ? t162305 : ({ const Value t162301 = get(self, NM(1520), SITE(101531)); ({ const Value t162302[] = {o_69541, Value(({ double t162304 = ({ double t162303 = ((num(get(o_69541, NM(103), SITE(101532))) - num(s2_69543)) - num(me_69550)); (t162303 - (num(get(o_69541, NM(85), SITE(101533))) / 2.0)); }); (t162304 / (num(v_69544) - num(get(o_69541, NM(296), SITE(101534))))); }))}; invoke(t162301, NM(1721), SITE(101535), t162302, uint32_t(2)); }); }); }))) {
(void)(clear2_69554 = false);
}
if (({ Value t162306 = get(B14_69553, NM(1077), SITE(101536)); less(t162306, Value((3.0 + (Jmax(0.0, (num(v_69544) - num(get(o_69541, NM(296), SITE(101537))))) * 2.0))), 0); })) {
(void)(clear2_69554 = false);
}
if (truthy(({ const Value t162310 = ({ const Value t162309 = odd3_69546; !truthy(t162309) ? t162309 : Value(({ Value t162308 = get(o_69541, NM(103), SITE(101538)); less(t162308, ({ Value t162307 = add(s2_69543, Value(9.0)); add(t162307, Value((num(get(o_69541, NM(85), SITE(101539))) / 2.0))); }), 0); })); }); !truthy(t162310) ? t162310 : Value(((num(s2_69543) - num(get(o_69541, NM(103), SITE(101540)))) < 90.0)); }))) {
(void)(clear2_69554 = false);
}
if (truthy(({ const Value t162314 = ({ const Value t162312 = ({ const Value t162311 = idler_69547; !truthy(t162311) ? t162311 : Value(!truthy(odd3_69546)); }); !truthy(t162312) ? t162312 : Value(ours3_69552); }); !truthy(t162314) ? t162314 : Value(({ double t162313 = std::fabs((num(get(o_69541, NM(103), SITE(101541))) - num(s2_69543))); (t162313 < (14.0 + (num(get(o_69541, NM(85), SITE(101542))) / 2.0))); })); }))) {
(void)(clear2_69554 = false);
}
if (truthy(({ const Value t162315 = get(o_69541, NM(1132), SITE(101543)); truthy(t162315) ? t162315 : Value(less(get(o_69541, NM(2982), SITE(101544)), Value(0.0), 1)); }))) {
(void)(clear2_69554 = false);
}
(void)({ const Value t162316 = o_69541; const Value t162318 = get(t162316, NM(2982), SITE(101545)); const double t162319 = (num(t162318) - num(dt_69542)); set(t162316, NM(2982), Value(t162319), SITE(101546)); t162319; });
if (clear2_69554) {
{
({ const Value t162320 = o_69541; const Value t162322 = get(t162320, NM(753), SITE(101547)); const double t162323 = (num(t162322) - 1.0); set(t162320, NM(753), Value(t162323), SITE(101548)); t162323; });
(void)({ const double t162324 = 0.0; set(o_69541, NM(2055), Value(t162324), SITE(101549)); t162324; });
}
}
}
return undefined;
}
// cough 57462
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value t_70210 = c[0]; 
double j_70211 = ({ Value t163513 = ({ const Value t163511[] = {Value(0.0), ({ const Value t163512[] = {Value((num(t_70210) * 11.0))}; call(G.sin4_1932, undefined, t163512, uint32_t(1)); })}; call(G.max4_1935, undefined, t163511, uint32_t(2)); }); (num(t163513) * ((Jmod(num(t_70210), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1706), {Value((0.12 + (0.16 * j_70211))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_70211))});
}
// stretch 57474
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value t_70217 = c[0]; 
double a2_70218 = ({ Value t163526 = ({ const Value t163524[] = {t_70217, Value(0.1), Value(0.9)}; call(G.ease3_1942, undefined, t163524, uint32_t(3)); }); (num(t163526) * (1.0 - num(({ const Value t163525[] = {t_70217, Value(2.6), Value(3.4)}; call(G.ease3_1942, undefined, t163525, uint32_t(3)); })))); });
return made(SHAPE(1711), {Value(((-0.12) * a2_70218)), ({ const Value t163527[] = {G.D4_1945, listed({Value(0.1), Value(0.54)}), Value(a2_70218)}; call(G.mid2_1944, undefined, t163527, uint32_t(3)); }), ({ const Value t163528[] = {G.E_1946, listed({Value((-0.08)), Value(0.54)}), Value(a2_70218)}; call(G.mid2_1944, undefined, t163528, uint32_t(3)); }), Value(((-0.25) * a2_70218)), Value((0.03 * a2_70218))});
}
// selfie 57583
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value t_70288 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.5), Value(0.24)}), G.E_1946, Value(((-0.12) + (0.08 * num(({ const Value t163647[] = {Value((num(t_70288) * 2.0))}; call(G.sin4_1932, undefined, t163647, uint32_t(1)); })))))});
}
// function 61298
Value w11170(const Call& c) { (void)c;   const double X_70580 = num(c.fn->held_()[0]); const double Y_70581 = num(c.fn->held_()[1]);  Value p_70585 = c[0]; 
return Value(({ double t164140 = (num(element(p_70585, 0.0)) - X_70580); Jhypot(t164140, (num(element(p_70585, 1.0)) - Y_70581)); }));
}
// function 62577
Value w11255(const Call& c) { (void)c;     Value v_70959 = c[0]; 
return Value((num(v_70959) * 0.95));
}
// gap 63301
Value w11317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71202 = c[0]; Value U2_71203 = c[1]; 
Value y_71204 = ({ const Value t166125[] = {Value(({ Value t166126 = get(g_71202, NM(103), SITE(103609)); (num(t166126) - num(get(get(self, NM(532), SITE(103610)), NM(103), SITE(103611)))); })), U2_71203}; call(G.lat_1751, undefined, t166125, uint32_t(2)); });
for (Walk t166127(({ Arr* t166128 = array(2); spread(t166128, get(self, NM(117), SITE(103612))); t166128->push(get(self, NM(1077), SITE(103613))); Value{t166128}; })); t166127.next();) { Value o_71205 = t166127.now();
if (truthy(({ const Value t166132 = ({ const Value t166130 = ({ const Value t166129 = o_71205; !truthy(t166129) ? t166129 : Value(!equal(o_71205, g_71202)); }); !truthy(t166130) ? t166130 : Value((std::fabs(num(get(o_71205, NM(296), SITE(103614)))) > 0.4)); }); !truthy(t166132) ? t166132 : Value(({ Value t166131 = get(o_71205, NM(103), SITE(103615)); less(t166131, add(get(g_71202, NM(103), SITE(103616)), Value(1.0)), 0); })); }))) {
{
double w_71206 = ((num(({ Value t166135 = ({ const Value t166133[] = {o_71205}; call(G.width_1758, undefined, t166133, uint32_t(1)); }); add(t166135, ({ const Value t166134[] = {g_71202}; call(G.width_1758, undefined, t166134, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_71207 = ({ const Value t166136[] = {Value(({ Value t166137 = get(o_71205, NM(103), SITE(103617)); (num(t166137) - num(get(get(self, NM(532), SITE(103618)), NM(103), SITE(103619)))); })), get(o_71205, NM(442), SITE(103620))}; call(G.lat_1751, undefined, t166136, uint32_t(2)); });
if (truthy(({ const Value t166147 = ({ const bool t166142 = (std::fabs((num(oy_71207) - num(y_71204))) < w_71206); t166142 ? Value(t166142) : ({ const Value t166141 = get(o_71205, NM(428), SITE(103621)); !truthy(t166141) ? t166141 : Value((std::fabs((num(({ const Value t166138[] = {Value(({ Value t166139 = get(g_71202, NM(103), SITE(103622)); (num(t166139) - num(get(get(self, NM(532), SITE(103623)), NM(103), SITE(103624)))); })), ({ Value t166140 = G.YARD_1743; element(t166140, get(o_71205, NM(428), SITE(103625))); })}; call(G.lat_1751, undefined, t166138, uint32_t(2)); })) - num(y_71204))) < w_71206)); }); }); !truthy(t166147) ? t166147 : Value(({ double t166146 = ({ double t166145 = ({ Value t166143 = get(g_71202, NM(103), SITE(103626)); (num(t166143) - num(get(o_71205, NM(103), SITE(103627)))); }); (t166145 - (num(({ Value t166144 = get(g_71202, NM(85), SITE(103628)); add(t166144, get(o_71205, NM(85), SITE(103629))); })) / 2.0)); }); (t166146 < ((num(get(o_71205, NM(296), SITE(103630))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// mix32 63671
Value w11341(const Call& c) { (void)c;     Value a2_71321 = c[0]; Value b_71322 = c[1]; Value u_71323 = c[2]; 
return ({ const Value t166595 = a2_71321; ({ const Value t166596[] = {Value(function(w11342, "", 2, {b_71322, u_71323}, 2))}; invoke(t166595, NM(16), SITE(104151), t166596, uint32_t(1)); }); });
}
// push 68170
static Sleeper g11419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71550 = c.fn->held_()[0]; const Value S44_71549 = c.fn->held_()[1]; const Value c2_71551 = c.fn->held_()[2]; Value x_71553 = c[0]; 
(void)({ const Value t167584 = TX(1379); set(a2_71550, NM(361), t167584, SITE(104871)); t167584; });
double dir_71554 = (less(x_71553, get(a2_71550, NM(7), SITE(104872)), 0) ? (-1.0) : 1.0);
(void)({ const Value t167585 = S44_71549; ({ const Value t167586[] = {({ const Value t167587 = Value(function(w11420, "", 0, {a2_71550, c2_71551}, 0)); call(t167587, undefined, nullptr, uint32_t(0)); })}; invoke(t167585, NM(453), SITE(104873), t167586, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167588 = a2_71550; ({ const Value t167589[] = {x_71553, get(S44_71549, NM(522), SITE(104874)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t167588, NM(1136), SITE(104875), t167589, uint32_t(3)); }); })});
co_return undefined;
}
Value w11419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68571
Value w11445(const Call& c) { (void)c;   const Value S44_71639 = c.fn->held_()[0];  Value a2_71641 = c[0]; Value i_71642 = c[1]; 
return ({ const Value t168374 = a2_71641; ({ const Value t168375[] = {Value(({ double t168376 = (num(get(S44_71639, NM(7), SITE(105442))) - 0.8); (t168376 + (num(i_71642) * 1.6)); })), get(S44_71639, NM(522), SITE(105443))}; invoke(t168374, NM(1136), SITE(105444), t168375, uint32_t(2)); }); });
}
// function 70301
Value w11579(const Call& c) { (void)c;     Value a2_72041 = c[0]; 
return Value(!truthy(get(a2_72041, NM(1144), SITE(106853))));
}
// before_ 70697
Value w11642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72260 = c[0]; Value z_72261 = c[1]; 
Value M7_72262 = get(self, NM(2682), SITE(107568)); double e_72263 = ({ double t170908 = (num(x_72260) - num(get(M7_72262, NM(7), SITE(107569)))); (t170908 * (less(get(self, NM(374), SITE(107570)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_72263 > (((-num(get(M7_72262, NM(85), SITE(107571)))) / 2.0) - 0.4)) && (e_72263 < ({ double t170910 = ((num(get(M7_72262, NM(85), SITE(107572))) / 2.0) + 1.2); (t170910 + (num(({ const Value t170909[] = {get(self, NM(374), SITE(107573))}; call(G.abs8_2214, undefined, t170909, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170911[] = {Value((num(z_72261) - num(({ const Value t170912 = self; ({ const Value t170913[] = {x_72260}; invoke(t170912, NM(753), SITE(107574), t170913, uint32_t(1)); }); }))))}; call(G.abs8_2214, undefined, t170911, uint32_t(1)); }), Value(1.4), 0)));
}
// come 71406
Value w11756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72951 = c[0]; Value seen4_72952 = c[1]; 
Value R6_72953 = ({ Value t172074 = get(get(get(self, NM(4), SITE(108283)), NM(104), SITE(108284)), NM(649), SITE(108285)); element(t172074, element(({ const Value t172072 = get(self, NM(4), SITE(108286)); ({ const Value t172073[] = {get(st6_72951, NM(103), SITE(108287))}; invoke(t172072, NM(658), SITE(108288), t172073, uint32_t(1)); }); }), 0.0)); }); Value list5_72954 = ({ const Value t172077 = ({ const Value t172076 = ({ const Value t172075 = get(R6_72953, NM(732), SITE(108289)); truthy(t172075) ? t172075 : get(get(get(self, NM(4), SITE(108290)), NM(104), SITE(108291)), NM(732), SITE(108292)); }); truthy(t172076) ? t172076 : listed({listed({TX(11634), Value(1.0)})}); }); ({ const Value t172078[] = {Value(function(w11757, "", 1, {st6_72951, self}, 2))}; invoke(t172077, NM(70), SITE(108293), t172078, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72954, SITE(108294))) || less(lengthOf(get(self, NM(117), SITE(108295)), SITE(108296)), Value(3.0), 1))) {
return undefined;
}
double a2_72955 = ({ Value t172082 = ({ const Value t172079 = self; invoke(t172079, NM(1391), SITE(108297), nullptr, uint32_t(0)); }); (num(t172082) * num(({ const Value t172080 = list5_72954; ({ const Value t172081[] = {Value(function(w11758, "", 2, {}, 2)), Value(0.0)}; invoke(t172080, NM(132), SITE(108298), t172081, uint32_t(2)); }); }))); }); Value k_72956 = element(element(list5_72954, 0.0), 0.0);
for (Walk t172083(list5_72954); t172083.next();) { Value r4_72971 = t172083.now();
if (((a2_72955 = ({ double t172084 = a2_72955; (t172084 - num(element(r4_72971, 1.0))); })) <= 0.0)) {
{
(void)(k_72956 = element(r4_72971, 0.0));
break;
}
}
}
(void)({ const Value t172085 = get(self, NM(1294), SITE(108299)); ({ const Value t172086[] = {k_72956}; invoke(t172085, NM(2), SITE(108300), t172086, uint32_t(1)); }); });
if (({ Value t172089 = lengthOf(get(self, NM(1294), SITE(108301)), SITE(108302)); less(t172089, Value(Jmin(3.0, (num(lengthOf(({ const Value t172088 = ({ const Value t172087 = get(R6_72953, NM(732), SITE(108303)); truthy(t172087) ? t172087 : get(get(get(self, NM(4), SITE(108304)), NM(104), SITE(108305)), NM(732), SITE(108306)); }); truthy(t172088) ? t172088 : Value(array()); }), SITE(108307))) - 1.0))), 1); })) {
(void)({ const Value t172090 = get(self, NM(1294), SITE(108308)); invoke(t172090, NM(224), SITE(108309), nullptr, uint32_t(0)); });
}
Value K2_72957 = ({ Value t172091 = G.KIND8_2240; element(t172091, k_72956); }); Value z_72958 = ({ Arr* t172092 = array(2); spread(t172092, get(K2_72957, NM(522), SITE(108310))); t172092->push(({ const Value t172093 = self; invoke(t172093, NM(1391), SITE(108311), nullptr, uint32_t(0)); })); const Value t172092r = call(G.mix3_265, undefined, t172092->a, uint32_t(t172092->n)); keep(t172092); t172092r; }); Value v_72959 = ({ Arr* t172094 = array(2); spread(t172094, get(K2_72957, NM(296), SITE(108312))); t172094->push(({ const Value t172095 = self; invoke(t172095, NM(1391), SITE(108313), nullptr, uint32_t(0)); })); const Value t172094r = call(G.mix3_265, undefined, t172094->a, uint32_t(t172094->n)); keep(t172094); t172094r; }); double n3_72960 = Jround(num(({ Arr* t172096 = array(2); spread(t172096, get(K2_72957, NM(126), SITE(108314))); t172096->push(Value(Jpow(num(({ const Value t172097 = self; invoke(t172097, NM(1391), SITE(108315), nullptr, uint32_t(0)); })), 1.5))); const Value t172096r = call(G.mix3_265, undefined, t172096->a, uint32_t(t172096->n)); keep(t172096); t172096r; }))); Value pad3_72961 = add(({ Value t172100 = ({ const Value t172098 = get(K2_72957, NM(697), SITE(108316)); truthy(t172098) ? t172098 : Value(6.0); }); add(t172100, Value((truthy(({ const Value t172099 = get(K2_72957, NM(1055), SITE(108317)); truthy(t172099) ? t172099 : get(K2_72957, NM(49), SITE(108318)); })) ? (n3_72960 * 2.4) : 0.0))); }), Value(8.0)); double dir_72962 = (less(({ const Value t172101 = self; invoke(t172101, NM(1391), SITE(108319), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72963 = ({ double t172104 = ({ double t172103 = (num(v_72959) * dir_72962); (t172103 - (num(({ const Value t172102 = get(st6_72951, NM(505), SITE(108320)); truthy(t172102) ? t172102 : Value(0.0); })) / 0.72)); }); (t172104 - num(get(st6_72951, NM(296), SITE(108321)))); }); double side8_72964 = ((std::fabs(rel_72963) < 2.0) ? (less(get(st6_72951, NM(296), SITE(108322)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72963 < 0.0) ? 1.0 : (-1.0)));
Value g_72965 = made(SHAPE(1813), {k_72956, K2_72957, z_72958, v_72959, Value(n3_72960), pad3_72961, Value(dir_72962), (truthy(seen4_72952) ? ({ Value t172107 = get(st6_72951, NM(103), SITE(108323)); add(t172107, Value((num(({ const Value t172105[] = {Value((-num(get(st6_72951, NM(12), SITE(108324))))), get(st6_72951, NM(526), SITE(108325)), Value((0.15 + (0.75 * num(({ const Value t172106 = self; invoke(t172106, NM(1391), SITE(108326), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t172105, uint32_t(3)); })) * num(z_72958)))); }) : ({ Value t172108 = get(st6_72951, NM(103), SITE(108327)); add(t172108, ((side8_72964 > 0.0) ? add(Value((num(get(st6_72951, NM(526), SITE(108328))) * num(z_72958))), pad3_72961) : Value((((-num(get(st6_72951, NM(12), SITE(108329)))) * num(z_72958)) - num(pad3_72961))))); })), ({ Value t172111 = get(st6_72951, NM(873), SITE(108330)); add(t172111, Value((num(z_72958) * num(({ Arr* t172109 = array(2); spread(t172109, get(K2_72957, NM(145), SITE(108331))); t172109->push(({ const Value t172110 = self; invoke(t172110, NM(1391), SITE(108332), nullptr, uint32_t(0)); })); const Value t172109r = call(G.mix3_265, undefined, t172109->a, uint32_t(t172109->n)); keep(t172109); t172109r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t172112 = self; invoke(t172112, NM(1391), SITE(108333), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t172116 = (16.0 * num(({ const Value t172113 = get(K2_72957, NM(1207), SITE(108334)); truthy(t172113) ? t172113 : Value(1.0); }))); (t172116 * num(({ const Value t172114[] = {Value(0.8), Value(1.3), ({ const Value t172115 = self; invoke(t172115, NM(1391), SITE(108335), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172114, uint32_t(3)); }))); })), Value((less(({ const Value t172117 = self; invoke(t172117, NM(1391), SITE(108336), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t172118 = self; invoke(t172118, NM(1391), SITE(108337), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108338)), Value(((num(({ const Value t172119 = self; invoke(t172119, NM(1391), SITE(108339), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72966 = ((num(({ Value t172120 = get(st6_72951, NM(12), SITE(108340)); add(t172120, get(st6_72951, NM(526), SITE(108341))); })) * num(z_72958)) / Jmax(4.0, std::fabs(rel_72963)));
(void)({ const double t172123 = (reach9_72966 * num(({ const Value t172121[] = {Value(0.12), Value(0.4), ({ const Value t172122 = self; invoke(t172122, NM(1391), SITE(108342), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172121, uint32_t(3)); }))); set(g_72965, NM(638), Value(t172123), SITE(108343)); t172123; });
(void)({ const Value t172127 = ({ Value t172126 = get(g_72965, NM(638), SITE(108344)); add(t172126, ({ const Value t172124[] = {Value(14.0), Value(55.0), ({ const Value t172125 = self; invoke(t172125, NM(1391), SITE(108345), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172124, uint32_t(3)); })); }); set(g_72965, NM(143), t172127, SITE(108346)); t172127; });
(void)({ const Value t172128 = get(self, NM(117), SITE(108347)); ({ const Value t172129[] = {g_72965}; invoke(t172128, NM(2), SITE(108348), t172129, uint32_t(1)); }); });
if (truthy(get(K2_72957, NM(2358), SITE(108349)))) {
(void)({ const Value t172130 = get(self, NM(1457), SITE(108350)); ({ const Value t172131[] = {made(SHAPE(423), {get(K2_72957, NM(2358), SITE(108351)), z_72958, Value((side8_72964 * 0.8))})}; invoke(t172130, NM(2), SITE(108352), t172131, uint32_t(1)); }); });
}
return undefined;
}
// basket 72926
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2478;
}
// function 74166
Value w11960(const Call& c) { (void)c;     const Value t173860 = listOf(c[0]); Value z_73917 = element(t173860, 0.0); Value gap3_73918 = element(t173860, 1.0); Value share9_73919 = element(t173860, 2.0); Value i_73920 = c[1]; 
return made(SHAPE(1838), {TX(12030), z_73917, gap3_73918, listed({Value((420.0 + (num(z_73917) * 0.12))), Value((900.0 + (num(z_73917) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73919, Value(0.0), Value(0.74), Value(1.7), i_73920});
}
// four 74172
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73923 = c[0]; Value n3_73924 = c[1]; 
Value l_73925 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73926 = 3.0;
for (; (i_73926 > 0.0); (i_73926 = (i_73926 - 1.0))) {
{
double k_73927 = std::floor(({ Value t173864 = ({ const Value t173863[] = {seed2_73923, Value(3270.0), n3_73924, Value(i_73926)}; call(G.hash_268, undefined, t173863, uint32_t(4)); }); (num(t173864) * (i_73926 + 1.0)); })); Value q2_73928 = element(l_73925, i_73926);
(void)({ double t173866 = i_73926; ({ const Value t173865 = element(l_73925, k_73927); put(l_73925, Value(t173866), t173865); t173865; }); });
(void)({ const Value t173867 = q2_73928; put(l_73925, Value(k_73927), t173867); t173867; });
}
} }
return l_73925;
}
// function 75308
Value w12014(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174713 = listOf(c[0]); Value k2_74172 = element(t174713, 0.0); Value w_74173 = element(t174713, 1.0); 
return listed({k2_74172, Value((num(w_74173) * num(({ const Value t174714 = self; ({ const Value t174715[] = {k2_74172}; invoke(t174714, NM(2941), SITE(110049), t174715, uint32_t(1)); }); }))))});
}
// bin 76164
Value w12078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74516 = c[0]; Value e_74517 = c[1]; Value c2_74518 = c[2]; Value P15_74519 = c[3]; Value t_74520 = c[4]; 
(void)({ const Value t175964 = c2_74518; ({ const Value t175965[] = {Value(0.0), Value(0.45)}; invoke(t175964, NM(187), SITE(111132), t175965, uint32_t(2)); }); });
(void)({ const Value t175966 = c2_74518; ({ const Value t175967[] = {Value(({ double t175968 = ((-num(t_74520)) * 3.4); (t175968 * Jsign(num(get(e_74517, NM(3227), SITE(111133))))); }))}; invoke(t175966, NM(279), SITE(111134), t175967, uint32_t(1)); }); });
(void)({ const Value t175969 = self; ({ const Value t175970[] = {c2_74518, ({ const Value t175971[] = {({ Value t175972 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175972, double(i32((num(get(e_74517, NM(1206), SITE(111135))) * 4.0)) | i32(0.0))); })}; call(P15_74519, undefined, t175971, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74520) * 8.0)))))}; invoke(t175969, NM(3232), SITE(111136), t175970, uint32_t(4)); }); });
return undefined;
}
// function 76648
Value w12113(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74670 = c.fn->held_()[0]; const Value o_74677 = c.fn->held_()[1]; const Value z_74678 = c.fn->held_()[2];   
return ({ const Value t176695 = self; ({ const Value t176696[] = {K2_74670, o_74677, z_74678}; invoke(t176695, NM(197), SITE(111651), t176696, uint32_t(3)); }); });
}
// function 79029
Value w12355(const Call& c) { (void)c;   const double L5_76254 = num(c.fn->held_()[0]); const Value R6_76252 = c.fn->held_()[1];  Value p2_76256 = c[0]; 
{ double a2_76257 = (-0.2);
for (; (a2_76257 < L5_76254); (void)(a2_76257 = (a2_76257 + 0.5))) {
(void)({ const Value t179946 = p2_76256; ({ const Value t179947[] = {Value(a2_76257), Value((0.3 + (num(call(R6_76252, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12318), Value(0.0)}; invoke(t179946, NM(171), SITE(114090), t179947, uint32_t(5)); }); });
} }
(void)({ const Value t179948 = p2_76256; ({ const Value t179949[] = {Value(0.0), Value(0.0), Value(L5_76254), Value(0.42), TX(12319), Value(0.0)}; invoke(t179948, NM(61), SITE(114091), t179949, uint32_t(6)); }); });
(void)({ const Value t179950 = p2_76256; ({ const Value t179951[] = {Value(0.0), Value(0.1), Value(L5_76254), Value(0.24), TX(1903), Value(0.0)}; invoke(t179950, NM(61), SITE(114092), t179951, uint32_t(6)); }); });
(void)({ const Value t179952 = p2_76256; ({ const Value t179953[] = {Value(0.0), Value(0.16), Value(L5_76254), Value(0.03), TX(1843), Value(0.0)}; invoke(t179952, NM(61), SITE(114093), t179953, uint32_t(6)); }); });
(void)({ const Value t179954 = p2_76256; ({ const Value t179955[] = {Value((L5_76254 * 0.3)), Value(0.3), Value(function(w12356, "", 1, {}, 2))}; invoke(t179954, NM(638), SITE(114094), t179955, uint32_t(3)); }); });
(void)({ const Value t179956 = p2_76256; ({ const Value t179957[] = {Value((L5_76254 - 1.0)), Value(0.3), Value(function(w12357, "", 1, {}, 2))}; invoke(t179956, NM(638), SITE(114095), t179957, uint32_t(3)); }); });
for (Walk t179958(listed({Value(0.4), Value((L5_76254 * 0.55)), Value((L5_76254 - 0.3))})); t179958.next();) { Value a2_76261 = t179958.now();
(void)({ const Value t179959 = p2_76256; ({ const Value t179960[] = {a2_76261, Value(0.3), Value(function(w12358, "", 1, {}, 2))}; invoke(t179959, NM(638), SITE(114096), t179960, uint32_t(3)); }); });
}
return undefined;
}
// mesh2 79071
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value p_76265 = c[0]; Value x_76266 = c[1]; Value push_76267 = c[2]; Value near14_76268 = c[3]; 
double y12_76269 = 2.0;
for (Walk t179982((truthy(near14_76268) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179982.next();) { Value q2_76272 = t179982.now();
{
Value l_76273 = Value(array());
{ double y_76274 = 0.0;
for (; (y_76274 <= (y12_76269 + 0.01)); (void)(y_76274 = (y_76274 + 0.1))) {
(void)({ const Value t179984 = l_76273; ({ const Value t179985[] = {listed({({ Value t179986 = f12360(y_76274, x_76266, push_76267, y12_76269, near14_76268); add(t179986, Value((num(q2_76272) * (1.0 - (0.25 * num(push_76267)))))); }), Value(y_76274)})}; invoke(t179984, NM(2), SITE(114107), t179985, uint32_t(1)); }); });
} }
(void)({ const Value t179987 = p_76265; ({ const Value t179988[] = {l_76273, TX(12324), Value(0.04)}; invoke(t179987, NM(117), SITE(114108), t179988, uint32_t(3)); }); });
(void)({ const Value t179989 = p_76265; ({ const Value t179990[] = {l_76273, TX(1925), Value(0.026)}; invoke(t179989, NM(117), SITE(114109), t179990, uint32_t(3)); }); });
}
}
{ double y_76275 = 0.12;
for (; (y_76275 < y12_76269); (void)(y_76275 = (y_76275 + 0.22))) {
(void)({ const Value t179992 = p_76265; ({ const Value t179993[] = {listed({listed({f12360(y_76275, x_76266, push_76267, y12_76269, near14_76268), Value(y_76275)}), listed({({ Value t179995 = f12360(y_76275, x_76266, push_76267, y12_76269, near14_76268); add(t179995, Value(({ double t179994 = (truthy(near14_76268) ? 0.52 : 0.4); (t179994 * (1.0 - (0.25 * num(push_76267)))); }))); }), Value((y_76275 + 0.02))})}), TX(1926), Value(0.02)}; invoke(t179992, NM(117), SITE(114110), t179993, uint32_t(3)); }); });
} }
if (truthy(near14_76268)) {
{
(void)({ const Value t179996 = p_76265; ({ const Value t179997[] = {add(x_76266, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1940), G.INK5_2494, Value(0.02)}; invoke(t179996, NM(61), SITE(114111), t179997, uint32_t(7)); }); });
{ double y_76276 = 0.2;
for (; (y_76276 < 2.1); (void)(y_76276 = (y_76276 + 0.4))) {
(void)({ const Value t179999 = p_76265; ({ const Value t180000[] = {add(x_76266, Value(0.56)), Value(y_76276), Value(0.1), Value(0.16), TX(1916), Value(0.0)}; invoke(t179999, NM(61), SITE(114112), t180000, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// fetchOut 79099
Value w12362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t180017 = G.asked3_2519; if (!truthy(t180017)) { t180017 = ({ const Value t180020 = ({ const Value t180018 = global(NM(3257), SITE(114119)); ({ const Value t180019[] = {G.shopwrecks_exports_2274}; invoke(t180018, NM(3258), SITE(114120), t180019, uint32_t(1)); }); }); ({ const Value t180021[] = {Value(function(w12363, "", 1, {}, 2))}; invoke(t180020, NM(1340), SITE(114121), t180021, uint32_t(1)); }); }); G.asked3_2519 = t180017; } t180017; });
}
// function 79829
Value w12411(const Call& c) { (void)c;   const Value raw_76484 = c.fn->held_()[0]; Box* w_76486 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76487 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76502 = c[0]; Value i_76503 = c[1]; 
return Value(Jmin(255.0, num(({ Value t180342 = add(v_76502, Value(({ double t180339 = ({ Value t180338 = element(raw_76484, i_76503); (num(t180338) * num(w_76486->v)); }); (t180339 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76503))); }))); add(t180342, Value(({ double t180341 = ({ double t180340 = (60.0 + (0.7 * num(element(raw_76484, i_76503)))); (t180340 * num(r4_76487->v)); }); (t180341 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76503))); }))); }))));
}
// under5 81256
Value w12481(const Call& c) { (void)c;     Value K2_76879 = c[0]; Value P15_76880 = c[1]; Value f3_76881 = c[2]; 
if (truthy(get(K2_76879, NM(737), SITE(114768)))) {
(void)({ const Value t181103 = get(get(K2_76879, NM(737), SITE(114769)), NM(176), SITE(114770)); ({ const Value t181104[] = {f3_76881}; invoke(t181103, NM(2), SITE(114771), t181104, uint32_t(1)); }); });
} else {
(void)({ const Value t181105[] = {K2_76879, P15_76880}; call(f3_76881, undefined, t181105, uint32_t(2)); });
}
return undefined;
}
// solid 81727
Value w12503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77037 = c[0]; 
Value w_77038 = get(self, NM(4), SITE(115020)); Value c2_77039 = ({ const Value t181480 = w_77038; ({ const Value t181481[] = {X_77037}; invoke(t181480, NM(455), SITE(115021), t181481, uint32_t(1)); }); }); double mid6_77040 = (num(({ Value t181482 = get(c2_77039, NM(461), SITE(115022)); add(t181482, get(c2_77039, NM(101), SITE(115023))); })) / 2.0); Value a2_77041 = get(({ const Value t181483 = w_77038; ({ const Value t181484[] = {Value((num(get(c2_77039, NM(461), SITE(115024))) - 1.0))}; invoke(t181483, NM(455), SITE(115025), t181484, uint32_t(1)); }); }), NM(199), SITE(115026)); Value b_77042 = get(({ const Value t181485 = w_77038; ({ const Value t181486[] = {add(get(c2_77039, NM(101), SITE(115027)), Value(1.0))}; invoke(t181485, NM(455), SITE(115028), t181486, uint32_t(1)); }); }), NM(199), SITE(115029));
return listed({a2_77041, b_77042, ({ const Value t181487[] = {X_77037, Value((mid6_77040 - 3000.0)), Value((mid6_77040 + 3000.0))}; call(G.ease_267, undefined, t181487, uint32_t(3)); })});
}
// joshua 82054
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77285 = c[0]; 
Value m3_77286 = Value(array());
(void)f12538(0.0, 0.0, ((num(({ const Value t181949[] = {s2_77285, Value(1.0)}; call(G.hash_268, undefined, t181949, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_77286, s2_77285);
return ({ const Value t181950 = global(NM(50), SITE(115348)); ({ const Value t181951[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_77286})}; invoke(t181950, NM(55), SITE(115349), t181951, uint32_t(2)); }); });
}
// river3 87156
Value w12568(const Call& c) { (void)c;     Value K2_77417 = c[0]; 
return ({ const Value t182234 = get(({ Value t182232 = get(K2_77417, NM(619), SITE(115490)); element(t182232, get(K2_77417, NM(620), SITE(115491))); }), NM(676), SITE(115492)); truthy(t182234) ? t182234 : get(({ Value t182233 = get(K2_77417, NM(619), SITE(115493)); element(t182233, get(K2_77417, NM(622), SITE(115494))); }), NM(676), SITE(115495)); });
}
// function 88678
Value w12734(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78426 = c.fn->held_()[0]; const double H7_78427 = num(c.fn->held_()[1]); const double rise_78430 = num(c.fn->held_()[2]);  Value e_78441 = c[0]; 
return listed({listed({Value(({ double t184820 = (num(w_78426) / 2.0); (t184820 - (0.75 * std::cos(((num(e_78441) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78427 + (rise_78430 * 0.3)) - (0.75 * std::sin(((num(e_78441) * G.TAU7_1029) / 6.0)))))}), listed({Value(({ double t184821 = (num(w_78426) / 2.0); (t184821 + (0.75 * std::cos(((num(e_78441) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78427 + (rise_78430 * 0.3)) + (0.75 * std::sin(((num(e_78441) * G.TAU7_1029) / 6.0)))))})});
}
// snowy2 88795
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value e_78474 = c[0]; 
return ({ const bool t184872 = less(get(e_78474, NM(559), SITE(117104)), Value(0.5), 1); !t184872 ? Value(t184872) : ({ const Value t184871[] = {e_78474}; call(G.day2_2798, undefined, t184871, uint32_t(1)); }); });
}
// watertrough 89253
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78641 = c[0]; Value q2_78642 = c[1]; Value T6_78643 = c[2]; 
Value P15_78644 = f419(K2_78641, T6_78643, undefined); double t_78645 = (num(get(K2_78641, NM(507), SITE(117294))) * 1.6);
Value l_78646 = Value(array());
{ double e_78647 = 0.0;
for (; (e_78647 < 8.0); (e_78647 = (e_78647 + 1.0))) {
(void)({ const Value t185161 = l_78646; ({ const Value t185162[] = {listed({listed({Value(((-10.0) + (e_78647 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78647 * 2.8))), Value((1.5 - (e_78647 * 0.09)))})})}; invoke(t185161, NM(2), SITE(117295), t185162, uint32_t(1)); }); });
} }
(void)({ const Value t185163 = P15_78644; ({ const Value t185164[] = {l_78646, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t185163, NM(210), SITE(117296), t185164, uint32_t(3)); }); });
(void)({ const Value t185165 = P15_78644; ({ const Value t185166[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t185165, NM(487), SITE(117297), t185166, uint32_t(2)); }); });
if (less(get(get(K2_78641, NM(504), SITE(117298)), NM(608), SITE(117299)), Value(1.0), 1)) {
{
(void)({ const Value t185167 = P15_78644; ({ const Value t185168[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t185169 = K2_78641; ({ const Value t185170[] = {({ const Value t185171 = K2_78641; ({ const Value t185172[] = {get(get(K2_78641, NM(207), SITE(117300)), NM(506), SITE(117301)), G.WHITE3_1030, Value(0.5)}; invoke(t185171, NM(480), SITE(117302), t185172, uint32_t(3)); }); }), Value(0.85)}; invoke(t185169, NM(479), SITE(117303), t185170, uint32_t(2)); }); }), Value(1.3)}; invoke(t185167, NM(210), SITE(117304), t185168, uint32_t(3)); }); });
(void)({ const Value t185173 = P15_78644; ({ const Value t185174[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t185175 = K2_78641; ({ const Value t185176[] = {({ const Value t185177 = K2_78641; ({ const Value t185178[] = {get(get(K2_78641, NM(207), SITE(117305)), NM(506), SITE(117306)), G.WHITE3_1030, Value(0.5)}; invoke(t185177, NM(480), SITE(117307), t185178, uint32_t(3)); }); }), Value(0.85)}; invoke(t185175, NM(479), SITE(117308), t185176, uint32_t(2)); }); }), Value(1.4)}; invoke(t185173, NM(210), SITE(117309), t185174, uint32_t(3)); }); });
}
}
(void)({ const Value t185179 = P15_78644; ({ const Value t185180[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t185179, NM(349), SITE(117310), t185180, uint32_t(4)); }); });
(void)({ const Value t185181 = P15_78644; ({ const Value t185182[] = {({ const Value t185183 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t185184[] = {Value(function(w12792, "", 1, {Value(t_78645)}, 2))}; invoke(t185183, NM(16), SITE(117311), t185184, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t185181, NM(210), SITE(117312), t185182, uint32_t(3)); }); });
if (truthy(({ const Value t185185[] = {K2_78641}; call(G.out4_2813, undefined, t185185, uint32_t(1)); }))) {
(void)({ const Value t185186 = K2_78641; ({ const Value t185187[] = {({ Obj* t185188 = object(2); copyInto(t185188, q2_78642); t185188->put(NM(103), Value((num(get(q2_78642, NM(103), SITE(117313))) - 4.0))); Value{t185188}; }), Value(14.0), Value(1.1), ({ Obj* t185189 = object(2); copyInto(t185189, ({ const Value t185190 = K2_78641; ({ const Value t185191[] = {get(q2_78642, NM(532), SITE(117314))}; invoke(t185190, NM(578), SITE(117315), t185191, uint32_t(1)); }); })); t185189->put(NM(84), TX(510)); Value{t185189}; })}; invoke(t185186, NM(1606), SITE(117316), t185187, uint32_t(4)); }); });
}
return undefined;
}
// function 91089
Value w12944(const Call& c) { (void)c;   const Value c2_79413 = c.fn->held_()[0]; const Value P15_79417 = c.fn->held_()[1];  Value p_79423 = c[0]; Value e_79424 = c[1]; 
return ({ const Value t187218 = c2_79413; const Value t187219 = element(t187218, (truthy(e_79424) ? TX(257) : TX(258))); ({ const Value t187220[] = {({ const Value t187221 = P15_79417; ({ const Value t187222[] = {element(p_79423, 0.0)}; invoke(t187221, NM(481), SITE(118473), t187222, uint32_t(1)); }); }), ({ const Value t187223 = P15_79417; ({ const Value t187224[] = {element(p_79423, 1.0)}; invoke(t187223, NM(485), SITE(118474), t187224, uint32_t(1)); }); })}; call(t187219, t187218, t187220, uint32_t(2)); }); });
}
// hogans 91103
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79429 = c[0]; Value i_79430 = c[1]; Value T6_79431 = c[2]; 
const Value t187238 = T6_79431; needObject(t187238); Value r4_79432 = get(t187238, NM(61), SITE(118482)); Value P15_79433 = ({ const Value t187239[] = {K2_79429, get(T6_79431, NM(481), SITE(118483)), add(get(T6_79431, NM(8), SITE(118484)), Value(1.0)), get(T6_79431, NM(302), SITE(118485)), get(T6_79431, NM(49), SITE(118486))}; call(G.pen4_2849, undefined, t187239, uint32_t(5)); }); Value earth2_79434 = ({ const Value t187240 = T6_79431; ({ const Value t187241[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t187240, NM(484), SITE(118487), t187241, uint32_t(1)); }); }); Value wood5_79435 = ({ const Value t187242 = T6_79431; ({ const Value t187243[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t187242, NM(484), SITE(118488), t187243, uint32_t(1)); }); });
(void)({ const double t187244 = 0.9; set(get(K2_79429, NM(186), SITE(118489)), NM(290), Value(t187244), SITE(118490)); t187244; });
for (Walk t187245(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t187245.next();) { const Value t187246 = listOf(t187245.now()); Value a2_79436 = element(t187246, 0.0); Value k_79437 = element(t187246, 1.0);
{
(void)({ const Value t187247 = P15_79433; ({ const Value t187248[] = {listed({listed({Value((num(a2_79436) - (3.4 * num(k_79437)))), Value(0.0)}), listed({Value((num(a2_79436) - (3.2 * num(k_79437)))), Value((2.1 * num(k_79437)))}), listed({add(a2_79436, Value((3.2 * num(k_79437)))), Value((2.1 * num(k_79437)))}), listed({add(a2_79436, Value((3.4 * num(k_79437)))), Value(0.0)})}), wood5_79435}; invoke(t187247, NM(487), SITE(118491), t187248, uint32_t(2)); }); });
(void)({ const Value t187249 = P15_79433; ({ const Value t187250[] = {({ const Value t187251 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t187252[] = {Value(function(w12948, "", 1, {a2_79436, k_79437}, 2))}; invoke(t187251, NM(16), SITE(118492), t187252, uint32_t(1)); }); }), ({ const Value t187253 = K2_79429; ({ const Value t187254[] = {G.BLACK9_2844, Value(0.22)}; invoke(t187253, NM(479), SITE(118493), t187254, uint32_t(2)); }); }), Value(0.7)}; invoke(t187249, NM(210), SITE(118494), t187250, uint32_t(3)); }); });
(void)({ const Value t187255 = P15_79433; ({ const Value t187256[] = {listed({listed({Value((num(a2_79436) - (3.7 * num(k_79437)))), Value((2.0 * num(k_79437)))}), listed({Value((num(a2_79436) - (2.2 * num(k_79437)))), Value((3.4 * num(k_79437)))}), listed({a2_79436, Value((3.9 * num(k_79437)))}), listed({add(a2_79436, Value((2.2 * num(k_79437)))), Value((3.4 * num(k_79437)))}), listed({add(a2_79436, Value((3.7 * num(k_79437)))), Value((2.0 * num(k_79437)))})}), earth2_79434}; invoke(t187255, NM(487), SITE(118495), t187256, uint32_t(2)); }); });
(void)({ const Value t187257 = P15_79433; ({ const Value t187258[] = {add(a2_79436, Value((0.6 * num(k_79437)))), Value(0.0), Value((1.0 * num(k_79437))), Value((1.7 * num(k_79437))), ({ const Value t187259 = T6_79431; ({ const Value t187260[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t187259, NM(484), SITE(118496), t187260, uint32_t(1)); }); })}; invoke(t187257, NM(488), SITE(118497), t187258, uint32_t(5)); }); });
(void)({ const Value t187261 = P15_79433; ({ const Value t187262[] = {listed({listed({listed({Value((num(a2_79436) - 0.2)), Value((3.9 * num(k_79437)))}), listed({Value((num(a2_79436) - 0.2)), Value((4.7 * num(k_79437)))})})})}; invoke(t187261, NM(210), SITE(118498), t187262, uint32_t(1)); }); });
if ((less(({ const Value t187263[] = {Value(5.0)}; call(r4_79432, undefined, t187263, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79429, NM(504), SITE(118499)), NM(608), SITE(118500)), Value(16.0), 0))) {
{ double e_79439 = 0.0;
for (; (e_79439 < 4.0); (e_79439 = (e_79439 + 1.0))) {
{
Value u_79440 = ({ Value t187265 = get(K2_79429, NM(507), SITE(118501)); f379(t187265, 0.12, e_79439, Value(4.0), undefined); });
(void)({ Value t187275 = get(K2_79429, NM(186), SITE(118502)); Value t187276 = ({ const Value t187266 = P15_79433; ({ const Value t187267[] = {Value(({ double t187268 = (num(a2_79436) - 0.2); (t187268 + (num(u_79440) * 3.0)); }))}; invoke(t187266, NM(481), SITE(118503), t187267, uint32_t(1)); }); }); Value t187277 = ({ const Value t187269 = P15_79433; ({ const Value t187270[] = {Value(({ double t187271 = (4.8 * num(k_79437)); (t187271 + (num(u_79440) * 3.4)); }))}; invoke(t187269, NM(485), SITE(118504), t187270, uint32_t(1)); }); }); double t187278 = ({ double t187272 = (0.25 + (0.6 * num(u_79440))); (t187272 * num(get(P15_79433, NM(302), SITE(118505)))); }); Value t187279 = ({ const Value t187273 = K2_79429; ({ const Value t187274[] = {get(get(K2_79429, NM(207), SITE(118506)), NM(506), SITE(118507)), G.WHITE11_2842, Value(0.3)}; invoke(t187273, NM(480), SITE(118508), t187274, uint32_t(3)); }); }); f417(t187275, t187276, t187277, t187278, t187279, Value((0.44 * (1.0 - num(u_79440)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t187280 = P15_79433; ({ const Value t187281[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t187282 = T6_79431; ({ const Value t187283[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t187282, NM(484), SITE(118509), t187283, uint32_t(1)); }); })}; invoke(t187280, NM(488), SITE(118510), t187281, uint32_t(5)); }); });
(void)({ const Value t187284 = P15_79433; ({ const Value t187285[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t187286 = T6_79431; ({ const Value t187287[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t187286, NM(484), SITE(118511), t187287, uint32_t(1)); }); })}; invoke(t187284, NM(487), SITE(118512), t187285, uint32_t(2)); }); });
(void)({ const Value t187288 = P15_79433; ({ const Value t187289[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187290[] = {K2_79429, Value(0.1)}; call(G.pane6_2848, undefined, t187290, uint32_t(2)); })}; invoke(t187288, NM(488), SITE(118513), t187289, uint32_t(5)); }); });
(void)({ const Value t187291 = P15_79433; ({ const Value t187292[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t187293 = T6_79431; ({ const Value t187294[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t187293, NM(484), SITE(118514), t187294, uint32_t(1)); }); })}; invoke(t187291, NM(488), SITE(118515), t187292, uint32_t(5)); }); });
(void)({ const Value t187295 = P15_79433; ({ const Value t187296[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187297[] = {K2_79429, Value(0.4)}; call(G.pane6_2848, undefined, t187297, uint32_t(2)); })}; invoke(t187295, NM(488), SITE(118516), t187296, uint32_t(5)); }); });
(void)({ const Value t187298[] = {K2_79429, i_79430, Value((num(get(i_79430, NM(522), SITE(118517))) - 3.0)), listed({listed({Value(24.0), TX(1738), TX(12519), Value((-1.0))})})}; call(G.cars_2882, undefined, t187298, uint32_t(4)); });
{ Box* e_79441 = box(Value(0.0));
for (bool t187299 = false;; t187299 = true) { if (t187299) { e_79441 = box(e_79441->v); (e_79441->v = Value((num(e_79441->v) + 1.0)));
 } if (!less(e_79441->v, Value(5.0), 0)) break;
(void)({ const Value t187300[] = {K2_79429, Value((1.0 - num(({ const Value t187301[] = {K2_79429, ({ const Value t187302[] = {add(Value(64.0), e_79441->v)}; call(r4_79432, undefined, t187302, uint32_t(1)); })}; call(G.night__2883, undefined, t187301, uint32_t(2)); })))), Value(function(w12949, "", 0, {K2_79429, i_79430, Value(reinterpret_cast<uint64_t>(e_79441), 0), r4_79432}, 2))}; call(G.shown_2884, undefined, t187300, uint32_t(3)); });
} }
return undefined;
}
// hitch 91425
Value w12996(const Call& c) { (void)c;      
return undefined;
}
// function 91822
Value w13031(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79869 = c.fn->held_()[0]; const Value off3_79868 = c.fn->held_()[1]; const Value b_79865 = c.fn->held_()[2]; const double on14_79867 = num(c.fn->held_()[3]);  Value q2_79872 = c[0]; Value i_79873 = c[1]; 
return ({ const Value t188542[] = {({ const Value t188543[] = {q2_79872, element(dry6_79869, i_79873), ({ const Value t188544[] = {off3_79868}; call(G.clamp4_264, undefined, t188544, uint32_t(1)); })}; call(G.mix3_265, undefined, t188543, uint32_t(3)); }), element(b_79865, i_79873), Value(on14_79867)}; call(G.mix3_265, undefined, t188542, uint32_t(3)); });
}
// share3 91878
Value w13043(const Call& c) { (void)c;     Value K2_79953 = c[0]; Value k_79954 = c[1]; 
return Value(function(w13044, "", 1, {K2_79953, k_79954}, 2));
}
// function 92400
Value w13076(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80084 = c.fn->held_()[0]; const Value t_80085 = c.fn->held_()[1];  Value q2_80089 = c[0]; Value i_80090 = c[1]; 
return listed({({ const Value t188820[] = {get(get(K2_80084, NM(515), SITE(119492)), NM(516), SITE(119493)), add(Value(1935.0), i_80090), Value(double(i32(num(get(t_80085, NM(103), SITE(119494)))) | i32(0.0)))}; call(G.hash_268, undefined, t188820, uint32_t(3)); }), q2_80089});
}
// function 93763
Value w13156(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80297 = c.fn->held_()[0]; const Value i_80298 = c.fn->held_()[1]; const Value z_80299 = c.fn->held_()[2];  const Value t189081 = listOf(c[0]); Value d_80301 = element(t189081, 0.0); Value o_80302 = element(t189081, 1.0); Value e_80303 = c[1]; 
if (equal(get(o_80302, NM(361), SITE(119673)), TX(1324))) {
(void)({ const Value t189082[] = {K2_80297, add(get(i_80298, NM(103), SITE(119674)), d_80301), z_80299, ({ const Value t189083 = get(o_80302, NM(370), SITE(119675)); truthy(t189083) ? t189083 : Value(1.0); }), add(get(i_80298, NM(516), SITE(119676)), e_80303)}; call(G.chair_3022, undefined, t189082, uint32_t(5)); });
}
(void)({ const Value t189084 = K2_80297; ({ const Value t189085[] = {add(get(i_80298, NM(103), SITE(119677)), d_80301), z_80299, ({ Obj* t189086 = object(2); copyInto(t189086, ({ const Value t189087 = K2_80297; ({ const Value t189088[] = {({ Value t189089 = get(i_80298, NM(516), SITE(119678)); add(t189089, Value((num(e_80303) * 7.0))); })}; invoke(t189087, NM(578), SITE(119679), t189088, uint32_t(1)); }); })); copyInto(t189086, o_80302); Value{t189086}; })}; invoke(t189084, NM(579), SITE(119680), t189085, uint32_t(3)); }); });
return undefined;
}
// function 94382
Value w13221(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80734 = c.fn->held_()[0]; const Value T6_80736 = c.fn->held_()[1]; const Value i_80735 = c.fn->held_()[2];   
Value P15_80737 = ({ const Value t190218[] = {K2_80734, T6_80736}; call(G.kit3_3002, undefined, t190218, uint32_t(2)); }); Value Q6_80738 = ({ const Value t190219[] = {K2_80734, get(T6_80736, NM(481), SITE(120335)), get(T6_80736, NM(8), SITE(120336)), get(T6_80736, NM(302), SITE(120337)), get(T6_80736, NM(49), SITE(120338))}; call(G.pen4_2849, undefined, t190219, uint32_t(5)); }); Value C7_80739 = ({ Value t190221 = G.NEON2_2846; element(t190221, ({ Value t190220 = listed({TX(2257), TX(2182), TX(2255)}); element(t190220, Jmod(num(get(i_80735, NM(516), SITE(120339))), 3.0)); })); }); Value q2_80740 = ({ Value t190222 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t190222, Jmod(num(get(i_80735, NM(516), SITE(120340))), 3.0)); });
(void)({ const Value t190223 = P15_80737; ({ const Value t190224[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80740}; invoke(t190223, NM(488), SITE(120341), t190224, uint32_t(5)); }); });
(void)({ const Value t190225 = P15_80737; ({ const Value t190226[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190225, NM(488), SITE(120342), t190226, uint32_t(5)); }); });
(void)({ const Value t190227 = P15_80737; ({ const Value t190228[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80740}; invoke(t190227, NM(488), SITE(120343), t190228, uint32_t(5)); }); });
(void)({ const Value t190229 = P15_80737; ({ const Value t190230[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t190229, NM(492), SITE(120344), t190230, uint32_t(5)); }); });
(void)({ const Value t190231 = P15_80737; ({ const Value t190232[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80735, NM(516), SITE(120345))}; invoke(t190231, NM(495), SITE(120346), t190232, uint32_t(9)); }); });
(void)({ const Value t190233 = P15_80737; ({ const Value t190234[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190233, NM(488), SITE(120347), t190234, uint32_t(5)); }); });
(void)({ const Value t190235 = P15_80737; ({ const Value t190236[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t190235, NM(488), SITE(120348), t190236, uint32_t(5)); }); });
(void)({ const Value t190237[] = {K2_80734, Q6_80738, ({ Value t190238 = listed({TX(12861), TX(12862), TX(12863)}); element(t190238, Jmod(num(get(i_80735, NM(516), SITE(120349))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80739, Value(1.0)}; call(G.neonText_2852, undefined, t190237, uint32_t(8)); });
(void)({ const Value t190239 = P15_80737; ({ const Value t190240[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t190241 = K2_80734; ({ const Value t190242[] = {({ const Value t190243 = K2_80734; ({ const Value t190244[] = {({ const Value t190245 = get(K2_80734, NM(207), SITE(120350)); ({ const Value t190246[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t190245, NM(193), SITE(120351), t190246, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t190247 = get(K2_80734, NM(207), SITE(120352)); ({ const Value t190248[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190247, NM(220), SITE(120353), t190248, uint32_t(4)); }); }))))}; invoke(t190243, NM(480), SITE(120354), t190244, uint32_t(3)); }); })}; invoke(t190241, NM(479), SITE(120355), t190242, uint32_t(1)); }); })}; invoke(t190239, NM(488), SITE(120356), t190240, uint32_t(5)); }); });
{ double e_80741 = 0.0;
for (; (e_80741 < 12.0); (e_80741 = (e_80741 + 1.0))) {
(void)({ const Value t190250 = P15_80737; ({ const Value t190251[] = {Value(((-9.4) + (e_80741 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t190252 = (num(get(K2_80734, NM(507), SITE(120357))) * 2.0); (t190252 - e_80741); })))))}; invoke(t190250, NM(133), SITE(120358), t190251, uint32_t(5)); }); });
} }
for (Walk t190253(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t190253.next();) { Value a2_80742 = t190253.now();
(void)({ const Value t190254[] = {P15_80737, a2_80742, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80742)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190254, uint32_t(5)); });
}
(void)({ const Value t190255 = P15_80737; ({ const Value t190256[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80737, NM(190), SITE(120359))}; invoke(t190255, NM(488), SITE(120360), t190256, uint32_t(5)); }); });
(void)({ const Value t190257 = P15_80737; ({ const Value t190258[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80737, NM(190), SITE(120361))}; invoke(t190257, NM(488), SITE(120362), t190258, uint32_t(5)); }); });
(void)({ const Value t190259 = P15_80737; ({ const Value t190260[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t190259, NM(488), SITE(120363), t190260, uint32_t(5)); }); });
(void)({ const Value t190261[] = {K2_80734, Q6_80738, TX(12864), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2846, NM(1116), SITE(120364))}; call(G.neonText_2852, undefined, t190261, uint32_t(7)); });
(void)({ const Value t190262[] = {K2_80734, Q6_80738, TX(12865), Value(47.2), Value(14.6), Value(2.4), C7_80739, ({ const Value t190263[] = {K2_80734, get(i_80735, NM(516), SITE(120365))}; call(G.flick2_2853, undefined, t190263, uint32_t(2)); })}; call(G.neonText_2852, undefined, t190262, uint32_t(8)); });
return undefined;
}
// function 94857
Value w13262(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80999 = c.fn->held_()[0]; const Value T6_81001 = c.fn->held_()[1]; const Value i_81000 = c.fn->held_()[2];   
Value P15_81002 = ({ const Value t191036[] = {K2_80999, T6_81001}; call(G.kit3_3002, undefined, t191036, uint32_t(2)); }); Value q2_81003 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t191037 = P15_81002; ({ const Value t191038[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_81003}; invoke(t191037, NM(487), SITE(120845), t191038, uint32_t(2)); }); });
(void)({ const Value t191039 = P15_81002; ({ const Value t191040[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t191039, NM(215), SITE(120846), t191040, uint32_t(2)); }); });
(void)({ const Value t191041 = P15_81002; ({ const Value t191042[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t191043 = K2_80999; ({ const Value t191044[] = {({ const Value t191045 = K2_80999; ({ const Value t191046[] = {({ const Value t191047 = get(K2_80999, NM(207), SITE(120847)); ({ const Value t191048[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t191047, NM(193), SITE(120848), t191048, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t191049 = get(K2_80999, NM(207), SITE(120849)); ({ const Value t191050[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t191049, NM(220), SITE(120850), t191050, uint32_t(4)); }); }))))}; invoke(t191045, NM(480), SITE(120851), t191046, uint32_t(3)); }); })}; invoke(t191043, NM(479), SITE(120852), t191044, uint32_t(1)); }); })}; invoke(t191041, NM(487), SITE(120853), t191042, uint32_t(2)); }); });
(void)({ const Value t191051 = P15_81002; ({ const Value t191052[] = {({ const Value t191053 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t191054[] = {Value(function(w13263, "", 1, {}, 2))}; invoke(t191053, NM(16), SITE(120854), t191054, uint32_t(1)); }); }), q2_81003, Value(1.2)}; invoke(t191051, NM(210), SITE(120855), t191052, uint32_t(3)); }); });
(void)({ const Value t191055 = P15_81002; ({ const Value t191056[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_81003}; invoke(t191055, NM(488), SITE(120856), t191056, uint32_t(5)); }); });
(void)({ const Value t191057 = P15_81002; ({ const Value t191058[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_81002, NM(190), SITE(120857)), Value(1.0)}; invoke(t191057, NM(210), SITE(120858), t191058, uint32_t(3)); }); });
(void)({ const Value t191059 = P15_81002; ({ const Value t191060[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191059, NM(133), SITE(120859), t191060, uint32_t(4)); }); });
{
double u_81006 = (Jmod(num(get(K2_80999, NM(507), SITE(120860))), 5.0) / 5.0); double v_81007 = Jpow(Jmax(0.0, std::cos((u_81006 * G.TAU7_1029))), 10.0);
(void)({ const Value t191061 = P15_81002; ({ const Value t191062[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_81007) + 1.0)), ((u_81006 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_81007))}; invoke(t191061, NM(498), SITE(120861), t191062, uint32_t(5)); }); });
}
(void)({ const Value t191063 = P15_81002; ({ const Value t191064[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_81003, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t191063, NM(282), SITE(120862), t191064, uint32_t(8)); }); });
(void)({ const Value t191065 = P15_81002; ({ const Value t191066[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_81000, NM(516), SITE(120863))}; invoke(t191065, NM(495), SITE(120864), t191066, uint32_t(9)); }); });
(void)({ const Value t191067 = P15_81002; ({ const Value t191068[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_81002, NM(190), SITE(120865)), Value(1.2)}; invoke(t191067, NM(210), SITE(120866), t191068, uint32_t(3)); }); });
double s2_81004 = (0.3 * std::sin((num(get(K2_80999, NM(507), SITE(120867))) * 1.4)));
(void)({ const Value t191069 = P15_81002; ({ const Value t191070[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_81004))}), listed({Value(19.0), Value((7.4 + s2_81004))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t191069, NM(487), SITE(120868), t191070, uint32_t(2)); }); });
(void)({ const Value t191071[] = {P15_81002, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_3017, undefined, t191071, uint32_t(4)); });
return undefined;
}
// elk 95925
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81690 = c[0]; Value q2_81691 = c[1]; Value T6_81692 = c[2]; 
(void)({ const Value t192780[] = {K2_81690, q2_81691, TX(2035), Value((4.0 + double(i32((num(({ const Value t192781 = T6_81692; ({ const Value t192782[] = {Value(1.0)}; invoke(t192781, NM(61), SITE(121933), t192782, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1993), {TX(2034), listed({TX(12913), TX(12914)}), TX(12915), Value(1.22)})}; call(G.flock_3038, undefined, t192780, uint32_t(6)); });
return undefined;
}
// roadcyclists 96029
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81765 = c[0]; Value q2_81766 = c[1]; Value T6_81767 = c[2]; 
Value P15_81768 = f419(K2_81765, T6_81767, undefined);
(void)({ const Value t192957 = P15_81768; ({ const Value t192958[] = {({ Arr* t192959 = array(2); t192959->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192959, ({ const Value t192960 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192961[] = {Value(function(w13400, "", 1, {}, 2))}; invoke(t192960, NM(16), SITE(122045), t192961, uint32_t(1)); }); })); Value{t192959}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81767, NM(302), SITE(122046))))))}; invoke(t192957, NM(210), SITE(122047), t192958, uint32_t(3)); }); });
{ double e_81770 = 0.0;
for (; (e_81770 < 3.0); (e_81770 = (e_81770 + 1.0))) {
{
double a2_81771 = ((-2.4) + (e_81770 * 2.2));
(void)({ const Value t192963 = P15_81768; ({ const Value t192964[] = {Value((a2_81771 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192963, NM(349), SITE(122048), t192964, uint32_t(4)); }); });
(void)({ const Value t192965 = P15_81768; ({ const Value t192966[] = {Value((a2_81771 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192965, NM(349), SITE(122049), t192966, uint32_t(4)); }); });
(void)({ const Value t192967 = P15_81768; ({ const Value t192968[] = {listed({listed({listed({Value((a2_81771 - 0.5)), Value(0.34)}), listed({Value((a2_81771 - 0.15)), Value(0.85)}), listed({Value((a2_81771 + 0.38)), Value(0.85)}), listed({Value((a2_81771 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81771 - 0.15)), Value(0.85)}), listed({Value(a2_81771), Value(0.32)}), listed({Value((a2_81771 + 0.38)), Value(0.85)})})}), ({ Value t192969 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192969, e_81770); }), Value(1.4)}; invoke(t192967, NM(210), SITE(122050), t192968, uint32_t(3)); }); });
(void)({ const Value t192970 = P15_81768; ({ const Value t192971[] = {listed({listed({listed({Value((a2_81771 - 0.15)), Value(0.85)}), listed({Value((a2_81771 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81771 - 0.3)), Value(0.98)}), listed({Value((a2_81771 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81771 + 0.38)), Value(0.85)}), listed({Value((a2_81771 + 0.36)), Value(0.98)}), listed({Value((a2_81771 + 0.54)), Value(0.96)}), listed({Value((a2_81771 + 0.52)), Value(0.84)})})}), get(P15_81768, NM(190), SITE(122051)), Value(1.1)}; invoke(t192970, NM(210), SITE(122052), t192971, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192972[] = {K2_81765}; call(G.out5_3025, undefined, t192972, uint32_t(1)); }))) {
{
(void)({ const Value t192973[] = {K2_81765, q2_81766, Value(4.0), made(SHAPE(1999), {Value((-1.0)), TX(1078), Value(4.0), TX(12930), TX(12481)})}; call(G.one7_3028, undefined, t192973, uint32_t(4)); });
(void)({ const Value t192974[] = {K2_81765, q2_81766, Value(4.9), made(SHAPE(2000), {Value((-1.0)), Value(4.0), TX(12931), TX(12932)}), Value(1.0)}; call(G.one7_3028, undefined, t192974, uint32_t(5)); });
(void)({ const Value t192975[] = {K2_81765, q2_81766, Value((-4.0)), made(SHAPE(2001), {Value(1.0), TX(636), Value(4.0), TX(11777)}), Value(2.0)}; call(G.one7_3028, undefined, t192975, uint32_t(5)); });
}
}
return undefined;
}
// planepole 96091
Value w13406(const Call& c) { (void)c;     Value K2_81794 = c[0]; Value q2_81795 = c[1]; Value T6_81796 = c[2]; 
Value P15_81797 = f419(K2_81794, T6_81796, made(SHAPE(273), {Value((less(({ const Value t193026 = T6_81796; ({ const Value t193027[] = {Value(1.0)}; invoke(t193026, NM(61), SITE(122083), t193027, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t193028 = P15_81797; ({ const Value t193029[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t193028, NM(488), SITE(122084), t193029, uint32_t(5)); }); });
(void)({ const Value t193030 = P15_81797; ({ const Value t193031[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t193030, NM(487), SITE(122085), t193031, uint32_t(2)); }); });

(void)({ const Value t193032 = P15_81797; ({ const Value t193033[] = {f13407(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t193032, NM(487), SITE(122086), t193033, uint32_t(2)); }); });
(void)({ const Value t193034 = P15_81797; ({ const Value t193035[] = {f13407(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t193034, NM(487), SITE(122087), t193035, uint32_t(2)); }); });
(void)({ const Value t193036 = P15_81797; ({ const Value t193037[] = {f13407(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t193036, NM(487), SITE(122088), t193037, uint32_t(3)); }); });
(void)({ const Value t193038 = P15_81797; ({ const Value t193039[] = {f13407(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t193038, NM(487), SITE(122089), t193039, uint32_t(3)); }); });
(void)({ const Value t193040 = P15_81797; ({ Arr* t193041 = array(4); spread(t193041, element(f13407(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t193041->push(Value(0.32)); t193041->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t193041->push(Value(false)); const Value t193041r = invoke(t193040, NM(349), SITE(122090), t193041->a, uint32_t(t193041->n)); keep(t193041); t193041r; }); });
return undefined;
}
// balestack 96365
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81985 = c[0]; Value q2_81986 = c[1]; Value T6_81987 = c[2]; 
Value P15_81988 = f419(K2_81985, T6_81987, undefined); double n3_81989 = 5.0;
(void)({ const Value t193477 = T6_81987; ({ const Value t193478[] = {get(T6_81987, NM(7), SITE(122359)), get(T6_81987, NM(8), SITE(122360)), Value(4.0)}; invoke(t193477, NM(239), SITE(122361), t193478, uint32_t(3)); }); });
{ double r4_81990 = 0.0;
for (; (r4_81990 < 3.0); (r4_81990 = (r4_81990 + 1.0))) {
{ double e_81991 = 0.0;
for (; ({ double t193481 = e_81991; (t193481 < (n3_81989 - r4_81990)); }); (e_81991 = (e_81991 + 1.0))) {
(void)({ const Value t193482 = P15_81988; ({ const Value t193483[] = {Value(({ double t193484 = ((-4.0) + (e_81991 * 1.62)); (t193484 + (r4_81990 * 0.8)); })), Value((r4_81990 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t193485 = r4_81990; (t193485 + e_81991); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t193482, NM(488), SITE(122362), t193483, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t193486[] = {K2_81985}; call(G.snowy6_3026, undefined, t193486, uint32_t(1)); }))) {
(void)({ const Value t193487 = P15_81988; ({ const Value t193488[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t193489 = get(K2_81985, NM(207), SITE(122363)); ({ const Value t193490[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t193489, NM(193), SITE(122364), t193490, uint32_t(1)); }); }), Value(false)}; invoke(t193487, NM(487), SITE(122365), t193488, uint32_t(3)); }); });
}
return undefined;
}
// grow3 98012
Value f13573(double x_82796, double y_82797, double a2_82798, double r4_82799, double deep4_82800, Value W9_82793, Value L5_82792, Value s2_82790) { Globals& G = *now_; 
double X_82801 = (x_82796 + (std::sin(a2_82798) * r4_82799)); double Y_82802 = (y_82797 + (std::cos(a2_82798) * r4_82799));
(void)({ const Value t195236 = W9_82793; ({ const Value t195237[] = {({ const Value t195238[] = {Value(x_82796), Value(y_82797), Value(X_82801), Value(Y_82802), Value((0.012 + (0.009 * deep4_82800))), Value((0.009 + (0.007 * deep4_82800)))}; call(G.stick2_3079, undefined, t195238, uint32_t(6)); })}; invoke(t195236, NM(2), SITE(123341), t195237, uint32_t(1)); }); });
if (truthy(deep4_82800)) {
for (Walk t195239(listed({Value((-1.0)), Value(1.0)})); t195239.next();) { Value d_82803 = t195239.now();
(void)f13573(X_82801, Y_82802, ((a2_82798 * 0.8) + (num(d_82803) * (0.34 + (0.12 * num(f13572(lengthOf(W9_82793, SITE(123342)), s2_82790)))))), (r4_82799 * 0.74), (deep4_82800 - 1.0), W9_82793, L5_82792, s2_82790);
}
} else {
{ double e_82804 = 0.0;
for (; (e_82804 < 7.0); (e_82804 = (e_82804 + 1.0))) {
{
double q2_82805 = ((-1.6) + ((3.2 * e_82804) / 6.0));
(void)({ const Value t195241 = L5_82792; ({ const Value t195242[] = {listed({listed({Value((X_82801 - 0.012)), Value(Y_82802)}), listed({Value((X_82801 + (std::sin(q2_82805) * 0.1))), Value((Y_82802 + (std::cos(q2_82805) * 0.09)))}), listed({Value((X_82801 + 0.012)), Value(Y_82802)})})}; invoke(t195241, NM(2), SITE(123343), t195242, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// basin 98340
Value w13620(const Call& c) { (void)c;     Value P15_82919 = c[0]; Value col_82920 = c[1]; Value up6_82921 = c[2]; Value fill_82922 = c[3]; 
(void)({ const Value t195432 = P15_82919; ({ const Value t195433[] = {listed({listed({Value((-0.3)), add(up6_82921, Value(0.16))}), listed({Value((-0.2)), up6_82921}), listed({Value(0.2), up6_82921}), listed({Value(0.3), add(up6_82921, Value(0.16))})}), col_82920}; invoke(t195432, NM(487), SITE(123421), t195433, uint32_t(2)); }); });
if (truthy(fill_82922)) {
(void)({ const Value t195434 = P15_82919; ({ const Value t195435[] = {listed({listed({Value((-0.27)), add(up6_82921, Value(0.16))}), listed({Value((-0.1)), add(up6_82921, Value(0.32))}), listed({Value(0.12), add(up6_82921, Value(0.33))}), listed({Value(0.27), add(up6_82921, Value(0.16))})}), fill_82922}; invoke(t195434, NM(487), SITE(123422), t195435, uint32_t(2)); }); });
}
return undefined;
}
// X 99065
double f13739(double e_83515, double n3_83507, Value T6_83506) { 
return (((e_83515 - ((n3_83507 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196931 = T6_83506; ({ const Value t196932[] = {Value((20.0 + e_83515))}; invoke(t196931, NM(61), SITE(124368), t196932, uint32_t(1)); }); }))));
}
// function 99162
Value w13754(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83564 = c.fn->held_()[0]; Box* e_83567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83570 = c[0]; 
return ({ const Value t197136[] = {({ Value t197137 = get(i_83564, NM(516), SITE(124514)); add(t197137, Value((num(e_83567->v) * 11.0))); }), n3_83570}; call(G.hash_268, undefined, t197136, uint32_t(2)); });
}
// function 99272
Value w13766(const Call& c) { (void)c;     Value __83635 = c[0]; Value e_83636 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83636) * 1.07))), Value((truthy(double(i32(num(e_83636)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83636) * 1.07))), Value((truthy(double(i32(num(e_83636)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// onStreet 100213
Value w13824(const Call& c) { (void)c;     Value g_84010 = c[0]; Value t198624 = c[1]; if (t198624.undef()) t198624 = Value(12.0); Value w_84011 = t198624; Value t198625 = c[2]; if (t198625.undef()) t198625 = Value(false); Value always_84012 = t198625; Value t198626 = c[3]; if (t198626.undef()) t198626 = null; Value heap5_84013 = t198626; 
return Value(function(w13825, "", 3, {heap5_84013, w_84011, g_84010, always_84012}, 2));
}
// onPavement 100236
Value w13836(const Call& c) { (void)c;     Value K2_84043 = c[0]; 
Value Q6_84044 = ({ const Value t198683 = global(NM(50), SITE(125578)); ({ const Value t198684[] = {K2_84043}; invoke(t198683, NM(1616), SITE(125579), t198684, uint32_t(1)); }); });
(void)({ const Value t198685 = Value(function(w13838, "", 3, {K2_84043}, 2)); set(Q6_84044, NM(579), t198685, SITE(125580)); t198685; });
(void)({ const Value t198686 = Value(function(w13841, "", 4, {K2_84043}, 2)); set(Q6_84044, NM(1161), t198686, SITE(125581)); t198686; });
if (truthy(get(K2_84043, NM(400), SITE(125582)))) {
(void)({ const Value t198687 = Value(function(w13844, "", 7, {K2_84043}, 2)); set(Q6_84044, NM(400), t198687, SITE(125583)); t198687; });
}
return Q6_84044;
}
// washing 101998
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84709 = c[0]; Value P15_84710 = c[1]; Value a2_84711 = c[2]; Value b_84712 = c[3]; Value h4_84713 = c[4]; Value seed2_84714 = c[5]; Value fill_84715 = c[6]; 
double n3_84716 = Jmax(3.0, double(i32(((num(b_84712) - num(a2_84711)) / 0.8)) | i32(0.0)));
(void)({ const Value t200182 = P15_84710; ({ const Value t200183[] = {listed({listed({listed({a2_84711, Value(0.0)}), listed({a2_84711, h4_84713})}), listed({listed({b_84712, Value(0.0)}), listed({b_84712, h4_84713})}), listed({listed({a2_84711, h4_84713}), listed({Value((num(add(a2_84711, b_84712)) / 2.0)), Value((num(h4_84713) - 0.2))}), listed({b_84712, h4_84713})})})}; invoke(t200182, NM(210), SITE(126366), t200183, uint32_t(1)); }); });
if (less(get(get(K2_84709, NM(504), SITE(126367)), NM(542), SITE(126368)), Value(0.3), 1)) {
return undefined;
}
{ double e_84717 = 0.0;
for (; (e_84717 < n3_84716); (e_84717 = (e_84717 + 1.0))) {
{
Value x_84718 = ({ Value t200186 = add(a2_84711, Value(0.4)); add(t200186, Value((({ double t200185 = ((num(b_84712) - num(a2_84711)) - 0.8); (t200185 * e_84717); }) / n3_84716))); }); double s2_84719 = (0.06 * std::sin(({ double t200187 = (num(get(K2_84709, NM(507), SITE(126369))) * 1.7); (t200187 + e_84717); })));
(void)({ const Value t200188 = P15_84710; ({ const Value t200189[] = {listed({listed({x_84718, Value((num(h4_84713) - 0.12))}), listed({add(x_84718, Value(0.5)), Value((num(h4_84713) - 0.12))}), listed({add(add(x_84718, Value(0.5)), Value(s2_84719)), Value(({ double t200191 = (num(h4_84713) - 0.8); (t200191 - (0.3 * num(({ const Value t200190[] = {seed2_84714, Value(e_84717)}; call(G.hash_268, undefined, t200190, uint32_t(2)); })))); }))}), listed({add(x_84718, Value(s2_84719)), Value(({ double t200193 = (num(h4_84713) - 0.8); (t200193 - (0.3 * num(({ const Value t200192[] = {seed2_84714, Value(e_84717)}; call(G.hash_268, undefined, t200192, uint32_t(2)); })))); }))})}), ({ const Value t200194[] = {({ Value t200196 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t200196, double(i32((num(({ const Value t200195[] = {seed2_84714, Value(e_84717), Value(3.0)}; call(G.hash_268, undefined, t200195, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84715, undefined, t200194, uint32_t(1)); })}; invoke(t200188, NM(487), SITE(126370), t200189, uint32_t(2)); }); });
}
} }
return undefined;
}
// street2 102023
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84735 = c[0]; Value i_84736 = c[1]; Value T6_84737 = c[2]; Value w_84738 = c[3]; Value t200219 = c[4]; if (t200219.undef()) t200219 = Value(1.0); Value dir_84739 = t200219; 
Value y_84740 = (truthy(({ const Value t200227 = get(({ const Value t200225 = get(K2_84735, NM(515), SITE(126393)); ({ const Value t200226[] = {get(i_84736, NM(103), SITE(126394)), Value(12.0)}; invoke(t200225, NM(81), SITE(126395), t200226, uint32_t(2)); }); }), NM(462), SITE(126396)); !truthy(t200227) ? t200227 : Value(less(get(i_84736, NM(522), SITE(126397)), Value(90.0), 0)); })) ? Value(({ Value t200224 = get(T6_84737, NM(8), SITE(126386)); Jmin(num(t200224), num(({ const Value t200220 = K2_84735; ({ const Value t200221[] = {({ const Value t200222 = get(K2_84735, NM(515), SITE(126387)); ({ const Value t200223[] = {get(i_84736, NM(103), SITE(126388))}; invoke(t200222, NM(42), SITE(126389), t200223, uint32_t(1)); }); }), get(i_84736, NM(522), SITE(126390))}; invoke(t200220, NM(524), SITE(126391), t200221, uint32_t(2)); }); }))); })) : get(T6_84737, NM(8), SITE(126392))); Value P15_84741 = ({ const Value t200228[] = {K2_84735, get(T6_84737, NM(481), SITE(126398)), add(y_84740, Value(1.0)), get(T6_84737, NM(302), SITE(126399)), get(T6_84737, NM(49), SITE(126400)), dir_84739}; call(G.pen5_3198, undefined, t200228, uint32_t(6)); });
if (less(y_84740, Value((num(get(T6_84737, NM(8), SITE(126401))) - 1.0)), 0)) {
(void)({ const Value t200229 = P15_84741; ({ const Value t200230[] = {Value((-num(w_84738))), Value((-7.0)), Value((num(w_84738) * 2.0)), Value(7.05), ({ const Value t200232 = ({ const Value t200231[] = {K2_84735}; call(G.near6_3195, undefined, t200231, uint32_t(1)); }); ({ const Value t200233[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t200232, undefined, t200233, uint32_t(1)); }); }), Value(false)}; invoke(t200229, NM(488), SITE(126402), t200230, uint32_t(6)); }); });
}
return P15_84741;
}
// stall 102748
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85278 = c[0]; Value q2_85279 = c[1]; Value T6_85280 = c[2]; 
const Value t201930 = T6_85280; needObject(t201930); Value r4_85281 = get(t201930, NM(61), SITE(127472)); Value m3_85282 = get(t201930, NM(302), SITE(127473)); Value P15_85283 = ({ const Value t201931[] = {K2_85278, get(T6_85280, NM(7), SITE(127474)), get(T6_85280, NM(8), SITE(127475)), m3_85282, get(T6_85280, NM(190), SITE(127476))}; call(G.pen5_3198, undefined, t201931, uint32_t(5)); }); Value f3_85284 = get(T6_85280, NM(204), SITE(127477)); const Value t201932 = K2_85278; needObject(t201932); Value L5_85285 = get(t201932, NM(207), SITE(127478)); Value blue2_85286 = (less(({ const Value t201933[] = {Value(1.0)}; call(r4_85281, undefined, t201933, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201934 = T6_85280; ({ const Value t201935[] = {get(T6_85280, NM(7), SITE(127479)), get(T6_85280, NM(8), SITE(127480)), Value(2.0)}; invoke(t201934, NM(239), SITE(127481), t201935, uint32_t(3)); }); });
(void)({ const double t201936 = 0.9; set(get(K2_85278, NM(186), SITE(127482)), NM(290), Value(t201936), SITE(127483)); t201936; });
(void)({ const Value t201937 = P15_85283; ({ const Value t201938[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201939[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_85284, undefined, t201939, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85282))))}; invoke(t201937, NM(210), SITE(127484), t201938, uint32_t(3)); }); });
(void)({ const Value t201940[] = {K2_85278, P15_85283, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201941[] = {blue2_85286}; call(f3_85284, undefined, t201941, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t201940, uint32_t(6)); });
(void)({ const Value t201942 = K2_85278; ({ const Value t201943[] = {add(get(q2_85279, NM(103), SITE(127485)), Value(0.4)), add(get(q2_85279, NM(522), SITE(127486)), Value(0.4)), ({ Obj* t201944 = object(3); copyInto(t201944, ({ const Value t201945 = K2_85278; ({ const Value t201946[] = {get(q2_85279, NM(532), SITE(127487))}; invoke(t201945, NM(578), SITE(127488), t201946, uint32_t(1)); }); })); t201944->put(NM(361), TX(509)); t201944->put(NM(370), Value((-1.0))); Value{t201944}; })}; invoke(t201942, NM(579), SITE(127489), t201943, uint32_t(3)); }); });
if (equal(({ const Value t201947[] = {get(K2_85278, NM(515), SITE(127490)), get(q2_85279, NM(103), SITE(127491))}; call(G.peopleAt_1189, undefined, t201947, uint32_t(2)); }), TX(1277))) {
(void)({ const Value t201948[] = {K2_85278, ({ const Value t201949 = K2_85278; ({ const Value t201950[] = {add(get(q2_85279, NM(103), SITE(127492)), Value(0.4)), add(get(q2_85279, NM(522), SITE(127493)), Value(0.4))}; invoke(t201949, NM(523), SITE(127494), t201950, uint32_t(2)); }); }), get(T6_85280, NM(8), SITE(127495)), m3_85282, Value(1.74), Value(0.27)}; call(G.cone4_3247, undefined, t201948, uint32_t(6)); });
}
(void)({ const Value t201951 = P15_85283; ({ const Value t201952[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201953[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_85284, undefined, t201953, uint32_t(1)); })}; invoke(t201951, NM(488), SITE(127496), t201952, uint32_t(5)); }); });
{ double j_85287 = 0.0;
for (; (j_85287 < 4.0); (j_85287 = (j_85287 + 1.0))) {
for (Walk t201955(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201955.next();) { const Value t201956 = listOf(t201955.now()); Value a2_85288 = element(t201956, 0.0); Value b_85289 = element(t201956, 1.0);
(void)({ const Value t201957 = P15_85283; ({ const Value t201958[] = {add(Value(((-1.55) + (j_85287 * 0.8))), a2_85288), add(Value(0.84), b_85289), Value(0.1), ({ const Value t201959[] = {({ Value t201961 = G.FRUIT3_3260; element(t201961, Jmod(num(({ double t201960 = j_85287; add(Value(t201960), get(q2_85279, NM(532), SITE(127497))); })), 5.0)); })}; call(f3_85284, undefined, t201959, uint32_t(1)); }), Value(less(m3_85282, Value(14.0), 1))}; invoke(t201957, NM(349), SITE(127498), t201958, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201962[] = {Value(2.0)}; call(r4_85281, undefined, t201962, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_85290 = 0.0;
for (; (e_85290 < 5.0); (e_85290 = (e_85290 + 1.0))) {
(void)({ const Value t201964 = P15_85283; ({ const Value t201965[] = {Value(((-2.7) + (e_85290 * 0.2))), Value((0.16 + (double(i32(e_85290) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201966[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_85284, undefined, t201966, uint32_t(1)); }), Value(less(m3_85282, Value(14.0), 1))}; invoke(t201964, NM(349), SITE(127499), t201965, uint32_t(5)); }); });
} }
}
if (less(get(L5_85285, NM(65), SITE(127500)), Value(0.01), 1)) {
(void)({ const Value t201967[] = {K2_85278, P15_85283, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3189, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t201967, uint32_t(6)); });
}
if (less(({ const Value t201968[] = {Value(3.0)}; call(r4_85281, undefined, t201968, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201969[] = {K2_85278, add(get(q2_85279, NM(103), SITE(127501)), Value(3.6)), get(q2_85279, NM(522), SITE(127502)), get(q2_85279, NM(532), SITE(127503))}; call(G.scoot_3265, undefined, t201969, uint32_t(4)); });
}
return undefined;
}
// monks 102916
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85404 = c[0]; Value q2_85405 = c[1]; Value T6_85406 = c[2]; 
Value of4_85407 = ({ const Value t202306[] = {get(K2_85404, NM(515), SITE(127744)), get(q2_85405, NM(103), SITE(127745))}; call(G.peopleAt_1189, undefined, t202306, uint32_t(2)); }); bool viet_85408 = (equal(of4_85407, TX(1277)) && !equal(get(({ const Value t202307 = get(K2_85404, NM(515), SITE(127746)); ({ const Value t202308[] = {get(q2_85405, NM(103), SITE(127747))}; invoke(t202307, NM(455), SITE(127748), t202308, uint32_t(1)); }); }), NM(199), SITE(127749)), TX(2103))); Value robe_85409 = (equal(of4_85407, TX(1280)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_85408 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_85410 = (4.0 + double(i32((num(({ const Value t202309 = T6_85406; ({ const Value t202310[] = {Value(1.0)}; invoke(t202309, NM(61), SITE(127750), t202310, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_85411 = (less(({ const Value t202311 = T6_85406; ({ const Value t202312[] = {Value(2.0)}; invoke(t202311, NM(61), SITE(127751), t202312, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85412 = (Jmod(({ double t202315 = (num(get(K2_85404, NM(507), SITE(127752))) * 0.8); (t202315 + (num(({ const Value t202313 = T6_85406; ({ const Value t202314[] = {Value(3.0)}; invoke(t202313, NM(61), SITE(127753), t202314, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_85408) {
(void)({ const Value t202316 = K2_85404; ({ const Value t202317[] = {get(q2_85405, NM(103), SITE(127754)), add(get(q2_85405, NM(522), SITE(127755)), Value(0.8)), ({ Obj* t202318 = object(3); copyInto(t202318, ({ const Value t202319 = K2_85404; ({ const Value t202320[] = {get(q2_85405, NM(532), SITE(127756))}; invoke(t202319, NM(578), SITE(127757), t202320, uint32_t(1)); }); })); t202318->put(NM(361), TX(490)); t202318->put(NM(370), Value((-dir_85411))); Value{t202318}; })}; invoke(t202316, NM(579), SITE(127758), t202317, uint32_t(3)); }); });
}
{ double j_85413 = 0.0;
for (; (j_85413 < n3_85410); (j_85413 = (j_85413 + 1.0))) {
{
Value X_85414 = ({ Value t202322 = get(q2_85405, NM(103), SITE(127759)); add(t202322, Value((dir_85411 * (u_85412 - (j_85413 * 1.5))))); }); double k_85415 = ((j_85413 > (n3_85410 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t202323 = K2_85404; ({ const Value t202324[] = {X_85414, get(q2_85405, NM(522), SITE(127760)), made(SHAPE(2082), {(equal(of4_85407, TX(1280)) ? TX(13136) : (viet_85408 ? TX(12537) : TX(13137))), (equal(of4_85407, TX(1280)) ? TX(13138) : (viet_85408 ? TX(13139) : TX(13140))), TX(13141), TX(13141), Value(((u_85412 * 4.0) + j_85413)), Value(dir_85411), Value(k_85415)})}; invoke(t202323, NM(579), SITE(127761), t202324, uint32_t(3)); }); });
const Value t202326 = listOf(({ const Value t202325[] = {K2_85404, X_85414, get(q2_85405, NM(522), SITE(127762))}; call(G.foot4_3249, undefined, t202325, uint32_t(3)); })); Value x_85416 = element(t202326, 0.0); Value y_85417 = element(t202326, 1.0); Value m3_85418 = element(t202326, 2.0); Value P15_85419 = ({ const Value t202327[] = {K2_85404, x_85416, y_85417, Value((num(m3_85418) * k_85415)), get(T6_85406, NM(190), SITE(127763)), Value(dir_85411)}; call(G.pen5_3198, undefined, t202327, uint32_t(6)); });
if (less(m3_85418, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202328 = P15_85419; ({ const Value t202329[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_85412 * 4.0) + j_85413)))))})}), ({ const Value t202330 = T6_85406; ({ const Value t202331[] = {robe_85409}; invoke(t202330, NM(204), SITE(127764), t202331, uint32_t(1)); }); })}; invoke(t202328, NM(487), SITE(127765), t202329, uint32_t(2)); }); });
(void)({ const Value t202332 = P15_85419; ({ const Value t202333[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t202334 = K2_85404; ({ const Value t202335[] = {G.BLACK12_3190, Value(0.25)}; invoke(t202334, NM(479), SITE(127766), t202335, uint32_t(2)); }); }), Value(0.8)}; invoke(t202332, NM(210), SITE(127767), t202333, uint32_t(3)); }); });
if (!viet_85408) {
(void)({ const Value t202336 = P15_85419; ({ const Value t202337[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t202338 = T6_85406; ({ const Value t202339[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t202338, NM(204), SITE(127768), t202339, uint32_t(1)); }); }), Value(true)}; invoke(t202336, NM(349), SITE(127769), t202337, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// knolls 103708
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value X_85791 = c[0]; Value z_85792 = c[1]; Value base11_85793 = c[2]; Value k_85794 = c[3]; Value sd_85795 = c[4]; 
double G23_85796 = ((num(z_85792) * 0.34) + 150.0); Value a2_85797 = ({ const Value t203342[] = {sd_85795, k_85794, Value((num(X_85791) / G23_85796))}; call(G.noise_269, undefined, t203342, uint32_t(3)); }); Value b_85798 = ({ const Value t203343[] = {sd_85795, add(k_85794, Value(40.0)), Value((num(X_85791) / (G23_85796 * 0.37)))}; call(G.noise_269, undefined, t203343, uint32_t(3)); }); double off3_85799 = Jmax(0.0, (num(z_85792) - 40.0)); double s2_85800 = std::tanh(((num(({ const Value t203344[] = {sd_85795, Value(610.0), Value((num(X_85791) / 2300.0))}; call(G.noise_269, undefined, t203344, uint32_t(3)); })) * 2.0) + 0.5)); double d_85801 = (1.1 - Jhypot((num(a2_85797) * 1.5), 0.3));
if (less(z_85792, Value(60.0), 0)) {
return add(base11_85793, Value(((off3_85799 * 0.09) * s2_85800)));
}
Value hill2_85802 = ({ Value t203346 = add(add(base11_85793, Value((((s2_85800 > 0.0) ? ((Jmin(off3_85799, 900.0) * 0.2) * s2_85800) : ((((-Jmin(off3_85799, 260.0)) * 0.24) * (-s2_85800)) + ((Jmax(0.0, (off3_85799 - 420.0)) * 0.16) * num(({ const Value t203345[] = {Value((-s2_85800)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t203345, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85801))))), Value(((Jmin(off3_85799, 1400.0) * 0.05) * d_85801))); add(t203346, Value(((off3_85799 * 0.006) * num(b_85798)))); });
return ({ const Value t203347[] = {hill2_85802, ({ Value t203349 = ({ Value t203348 = add(add(base11_85793, Value(190.0)), Value(((560.0 * d_85801) * d_85801))); add(t203348, Value((130.0 * num(b_85798)))); }); add(t203349, Value((less(z_85792, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t203350[] = {Value(std::log(num(z_85792))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t203350, uint32_t(3)); })}; call(G.mix3_265, undefined, t203347, uint32_t(3)); });
}
// brickshrines 104746
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86170 = c[0]; Value i_86171 = c[1]; Value T6_86172 = c[2]; 
const Value t204522 = T6_86172; needObject(t204522); Value r4_86173 = get(t204522, NM(61), SITE(129152)); Value P15_86174 = ({ const Value t204523[] = {K2_86170, T6_86172, Value((less(({ const Value t204524[] = {Value(1.0)}; call(r4_86173, undefined, t204524, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t204523, uint32_t(4)); }); double n3_86175 = (3.0 + double(i32((num(({ const Value t204525[] = {Value(2.0)}; call(r4_86173, undefined, t204525, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_86176 = (n3_86175 - 1.0);
for (; (e_86176 >= 0.0); (e_86176 = (e_86176 - 1.0))) {
(void)({ double t204534 = ({ double t204528 = ((e_86176 - ((n3_86175 - 1.0) / 2.0)) * 10.5); (t204528 + (2.0 * num(({ const Value t204527[] = {Value((3.0 + e_86176))}; call(r4_86173, undefined, t204527, uint32_t(1)); })))); }); double t204535 = ((e_86176 == 1.0) ? (13.0 + (4.0 * num(({ const Value t204529[] = {Value(10.0)}; call(r4_86173, undefined, t204529, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t204530[] = {Value((11.0 + e_86176))}; call(r4_86173, undefined, t204530, uint32_t(1)); }))))); Value t204536 = ((e_86176 == 1.0) ? Value((less(({ const Value t204531[] = {Value(12.0)}; call(r4_86173, undefined, t204531, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t204533 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t204533, Jmod(num(({ double t204532 = e_86176; add(Value(t204532), get(i_86171, NM(516), SITE(129153))); })), 5.0)); })); Value t204537 = get(T6_86172, NM(484), SITE(129154)); f3178(K2_86170, P15_86174, t204534, Value(t204535), t204536, t204537, r4_86173, (20.0 + (e_86176 * 3.0)), true); });
} }
if (((less(get(T6_86172, NM(302), SITE(129155)), Value(3.0), 1) && less(get(get(K2_86170, NM(207), SITE(129156)), NM(65), SITE(129157)), Value(0.7), 0)) && less(({ const Value t204538[] = {Value(5.0)}; call(r4_86173, undefined, t204538, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_86177 = ({ Value t204539 = get(i_86171, NM(103), SITE(129158)); add(t204539, Value((num(get(P15_86174, NM(370), SITE(129159))) * 16.0))); });
(void)({ const Value t204540 = K2_86170; ({ const Value t204541[] = {X_86177, Value((num(get(i_86171, NM(522), SITE(129160))) - 1.5)), ({ Obj* t204542 = object(3); copyInto(t204542, ({ const Value t204543 = K2_86170; ({ const Value t204544[] = {get(i_86171, NM(516), SITE(129161))}; invoke(t204543, NM(578), SITE(129162), t204544, uint32_t(1)); }); })); t204542->put(NM(370), Value((-num(get(P15_86174, NM(370), SITE(129163)))))); t204542->put(NM(84), TX(1079)); Value{t204542}; })}; invoke(t204540, NM(579), SITE(129164), t204541, uint32_t(3)); }); });
(void)({ const Value t204545[] = {K2_86170, add(X_86177, Value(3.0)), Value((num(get(i_86171, NM(522), SITE(129165))) - 1.5)), Value(double(i32(num(get(i_86171, NM(516), SITE(129166)))) & i32(7.0)))}; call(G.scoot_3265, undefined, t204545, uint32_t(4)); });
}
}
return undefined;
}
// teakhall 104791
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86201 = c[0]; Value i_86202 = c[1]; Value T6_86203 = c[2]; 
Value P15_86204 = ({ const Value t204611[] = {K2_86201, T6_86203}; call(G.P0_3278, undefined, t204611, uint32_t(2)); }); const Value t204612 = T6_86203; needObject(t204612); Value r4_86205 = get(t204612, NM(61), SITE(129219)); Value wood5_86206 = ({ const Value t204613 = T6_86203; ({ const Value t204614[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t204613, NM(484), SITE(129220), t204614, uint32_t(1)); }); }); Value dark5_86207 = ({ const Value t204615 = T6_86203; ({ const Value t204616[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t204615, NM(484), SITE(129221), t204616, uint32_t(1)); }); }); Value roof6_86208 = ({ const Value t204617 = T6_86203; ({ const Value t204618[] = {({ Value t204620 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t204620, double(i32((num(({ const Value t204619[] = {Value(1.0)}; call(r4_86205, undefined, t204619, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204617, NM(484), SITE(129222), t204618, uint32_t(1)); }); }); Value gold2_86209 = ({ const Value t204621 = T6_86203; ({ const Value t204622[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t204621, NM(484), SITE(129223), t204622, uint32_t(1)); }); });
(void)({ const Value t204623 = P15_86204; ({ const Value t204624[] = {({ const Value t204625 = global(NM(122), SITE(129224)); ({ const Value t204626[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14185, "", 2, {}, 2))}; invoke(t204625, NM(123), SITE(129225), t204626, uint32_t(2)); }); }), dark5_86207, Value(Jmax(1.2, (0.4 * num(get(T6_86203, NM(302), SITE(129226))))))}; invoke(t204623, NM(210), SITE(129227), t204624, uint32_t(3)); }); });
(void)({ const Value t204627 = P15_86204; ({ const Value t204628[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_86206}; invoke(t204627, NM(488), SITE(129228), t204628, uint32_t(5)); }); });
(void)({ const Value t204629 = P15_86204; ({ const Value t204630[] = {({ Arr* t204631 = array(2); t204631->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t204631, ({ const Value t204632 = global(NM(122), SITE(129229)); ({ const Value t204633[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14186, "", 2, {}, 2))}; invoke(t204632, NM(123), SITE(129230), t204633, uint32_t(2)); }); })); Value{t204631}; }), wood5_86206, Value(1.0)}; invoke(t204629, NM(210), SITE(129231), t204630, uint32_t(3)); }); });
(void)({ const Value t204634 = P15_86204; ({ const Value t204635[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_86206}; invoke(t204634, NM(488), SITE(129232), t204635, uint32_t(5)); }); });
{ double e_86217 = 0.0;
for (; (e_86217 < 7.0); (e_86217 = (e_86217 + 1.0))) {
{
(void)({ const Value t204637 = P15_86204; ({ const Value t204638[] = {Value(((-14.4) + (e_86217 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_86217 == 3.0) ? ({ const Value t204639[] = {K2_86201, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t204639, uint32_t(3)); }) : dark5_86207)}; invoke(t204637, NM(488), SITE(129233), t204638, uint32_t(5)); }); });
(void)({ const Value t204640 = P15_86204; ({ const Value t204641[] = {listed({listed({Value(((-14.8) + (e_86217 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_86217 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_86217 * 4.4))), Value(5.9)})}), gold2_86209, Value(false)}; invoke(t204640, NM(487), SITE(129234), t204641, uint32_t(3)); }); });
}
} }

(void)f14187(0.0, 19.0, 6.8, 2.6, P15_86204, roof6_86208, gold2_86209, T6_86203);
(void)({ const Value t204642 = P15_86204; ({ const Value t204643[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_86206}; invoke(t204642, NM(488), SITE(129235), t204643, uint32_t(5)); }); });
(void)f14187(0.0, 12.0, 10.6, 2.2, P15_86204, roof6_86208, gold2_86209, T6_86203);
double y_86211 = 12.8; double w_86212 = 5.0;
{ double e_86225 = 0.0;
for (; (e_86225 < 4.0); (e_86225 = (e_86225 + 1.0))) {
{
(void)({ const Value t204645 = P15_86204; ({ const Value t204646[] = {Value(((-w_86212) * 0.7)), Value(y_86211), Value((w_86212 * 1.4)), Value(1.0), wood5_86206}; invoke(t204645, NM(488), SITE(129236), t204646, uint32_t(5)); }); });
(void)({ double t204647 = w_86212; f14187(0.0, t204647, (y_86211 + 0.9), 1.6, P15_86204, roof6_86208, gold2_86209, T6_86203); });
(void)(y_86211 = (y_86211 + 2.4));
(void)(w_86212 = (w_86212 * 0.74));
}
} }
(void)({ const Value t204648 = P15_86204; ({ const Value t204649[] = {listed({listed({listed({Value(0.0), Value(y_86211)}), listed({Value(0.0), Value((y_86211 + 3.0))})})}), gold2_86209, Value(Jmax(1.2, (0.24 * num(get(T6_86203, NM(302), SITE(129237))))))}; invoke(t204648, NM(210), SITE(129238), t204649, uint32_t(3)); }); });
(void)({ const Value t204650 = P15_86204; ({ const Value t204651[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t204652 = T6_86203; ({ const Value t204653[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t204652, NM(484), SITE(129239), t204653, uint32_t(1)); }); })}; invoke(t204650, NM(487), SITE(129240), t204651, uint32_t(2)); }); });
(void)({ const Value t204654 = P15_86204; ({ const Value t204655[] = {({ const Value t204656 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t204657[] = {Value(function(w14189, "", 1, {}, 2))}; invoke(t204656, NM(16), SITE(129241), t204657, uint32_t(1)); }); }), ({ const Value t204658[] = {K2_86201, Value(0.2)}; call(G.shade7_3279, undefined, t204658, uint32_t(2)); }), Value(0.8)}; invoke(t204654, NM(210), SITE(129242), t204655, uint32_t(3)); }); });
(void)({ const Value t204659 = P15_86204; ({ const Value t204660[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_86206, Value(1.2)}; invoke(t204659, NM(210), SITE(129243), t204660, uint32_t(3)); }); });
if (less(get(T6_86203, NM(302), SITE(129244)), Value(3.0), 1)) {
{ double e_86227 = 0.0;
for (; (e_86227 < 2.0); (e_86227 = (e_86227 + 1.0))) {
(void)({ const Value t204662 = K2_86201; ({ const Value t204663[] = {Value(({ double t204664 = (num(get(i_86202, NM(103), SITE(129245))) - 24.0); (t204664 - (e_86227 * 1.4)); })), Value((num(get(i_86202, NM(522), SITE(129246))) - 1.0)), made(SHAPE(2095), {TX(13179), TX(13179), TX(13141), Value((truthy(e_86227) ? 1.0 : (-1.0))), Value((truthy(e_86227) ? 0.7 : 1.0))})}; invoke(t204662, NM(579), SITE(129247), t204663, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_86201, NM(207), SITE(129248)), NM(65), SITE(129249)), Value(0.01), 1)) {
(void)({ const Value t204665[] = {K2_86201, P15_86204, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3243, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204665, uint32_t(6)); });
}
return undefined;
}
// kampung 104896
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86291 = c[0]; Value i_86292 = c[1]; Value T6_86293 = c[2]; 
const Value t204845 = T6_86293; needObject(t204845); Value r4_86294 = get(t204845, NM(61), SITE(129355)); Value P15_86295 = ({ const Value t204846[] = {K2_86291, T6_86293, Value((less(({ const Value t204847[] = {Value(1.0)}; call(r4_86294, undefined, t204847, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204846, uint32_t(4)); }); double n3_86296 = (2.0 + double(i32((num(({ const Value t204848[] = {Value(2.0)}; call(r4_86294, undefined, t204848, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_86297 = box(Value(((-n3_86296) * 8.6)));
(void)({ const Value t204849[] = {K2_86291, P15_86295, Value((num(a2_86297->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204850 = T6_86293; ({ const Value t204851[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204850, NM(484), SITE(129356), t204851, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204849, uint32_t(6)); });
{ double j_86298 = 0.0;
for (; (j_86298 < n3_86296); (j_86298 = (j_86298 + 1.0))) {
{
double w_86299 = (9.0 + (2.6 * num(({ const Value t204853[] = {Value((10.0 + j_86298))}; call(r4_86294, undefined, t204853, uint32_t(1)); })))); double up6_86300 = 1.4; Value wall6_86301 = ({ const Value t204854 = T6_86293; ({ const Value t204855[] = {({ Value t204857 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204857, double(i32((num(({ const Value t204856[] = {Value((20.0 + j_86298))}; call(r4_86294, undefined, t204856, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204854, NM(484), SITE(129357), t204855, uint32_t(1)); }); }); Value trim2_86302 = ({ const Value t204858 = T6_86293; ({ const Value t204859[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204858, NM(484), SITE(129358), t204859, uint32_t(1)); }); }); Value roof6_86303 = ({ const Value t204860 = T6_86293; ({ const Value t204861[] = {({ Value t204863 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204863, double(i32((num(({ const Value t204862[] = {Value((30.0 + j_86298))}; call(r4_86294, undefined, t204862, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204860, NM(484), SITE(129359), t204861, uint32_t(1)); }); });
(void)({ const Value t204864 = P15_86295; ({ const Value t204865[] = {({ const Value t204866 = global(NM(122), SITE(129360)); ({ const Value t204867[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14197, "", 2, {Value(reinterpret_cast<uint64_t>(a2_86297), 0), Value(w_86299), Value(up6_86300)}, 2))}; invoke(t204866, NM(123), SITE(129361), t204867, uint32_t(2)); }); }), ({ const Value t204868 = T6_86293; ({ const Value t204869[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204868, NM(484), SITE(129362), t204869, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_86293, NM(302), SITE(129363))))))}; invoke(t204864, NM(210), SITE(129364), t204865, uint32_t(3)); }); });
(void)({ const Value t204870 = P15_86295; ({ const Value t204871[] = {a2_86297->v, Value(up6_86300), Value(w_86299), Value(2.8), wall6_86301}; invoke(t204870, NM(488), SITE(129365), t204871, uint32_t(5)); }); });
{ double e_86306 = 0.0;
for (; (e_86306 < 4.0); (e_86306 = (e_86306 + 1.0))) {
{
double x_86307 = num(({ Value t204873 = add(a2_86297->v, Value(0.7)); add(t204873, Value(((e_86306 * (w_86299 - 1.2)) / 4.0))); }));
(void)({ const Value t204874 = P15_86295; ({ const Value t204875[] = {Value(x_86307), Value((up6_86300 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204876[] = {K2_86291, ({ const Value t204877[] = {Value(({ double t204878 = (40.0 + (j_86298 * 4.0)); (t204878 + e_86306); }))}; call(r4_86294, undefined, t204877, uint32_t(1)); })}; call(G.pane7_3197, undefined, t204876, uint32_t(2)); })}; invoke(t204874, NM(488), SITE(129366), t204875, uint32_t(5)); }); });
(void)({ const Value t204879 = P15_86295; ({ const Value t204880[] = {listed({listed({listed({Value((x_86307 + 0.55)), Value((up6_86300 + 0.25))}), listed({Value((x_86307 + 0.55)), Value((up6_86300 + 2.35))})}), listed({listed({Value(x_86307), Value((up6_86300 + 0.9))}), listed({Value((x_86307 + 1.1)), Value((up6_86300 + 0.9))})})}), trim2_86302, Value(0.8)}; invoke(t204879, NM(210), SITE(129367), t204880, uint32_t(3)); }); });
}
} }
(void)({ const Value t204881 = P15_86295; ({ const Value t204882[] = {listed({listed({Value((num(a2_86297->v) - 1.0)), Value((up6_86300 + 2.6))}), listed({add(a2_86297->v, Value(1.6)), Value((up6_86300 + 5.4))}), listed({Value((num(add(a2_86297->v, Value(w_86299))) - 1.6)), Value((up6_86300 + 5.4))}), listed({add(add(a2_86297->v, Value(w_86299)), Value(1.0)), Value((up6_86300 + 2.6))})}), roof6_86303}; invoke(t204881, NM(487), SITE(129368), t204882, uint32_t(2)); }); });
(void)({ const Value t204883 = P15_86295; ({ const Value t204884[] = {listed({listed({add(a2_86297->v, Value((w_86299 * 0.3))), Value((up6_86300 + 2.6))}), listed({add(a2_86297->v, Value((w_86299 * 0.5))), Value((up6_86300 + 4.8))}), listed({add(a2_86297->v, Value((w_86299 * 0.7))), Value((up6_86300 + 2.6))})}), wall6_86301}; invoke(t204883, NM(487), SITE(129369), t204884, uint32_t(2)); }); });
(void)({ const Value t204885 = P15_86295; ({ const Value t204886[] = {listed({listed({listed({add(a2_86297->v, Value((w_86299 * 0.27))), Value((up6_86300 + 2.5))}), listed({add(a2_86297->v, Value((w_86299 * 0.5))), Value((up6_86300 + 5.0))}), listed({add(a2_86297->v, Value((w_86299 * 0.73))), Value((up6_86300 + 2.5))})})}), trim2_86302, Value(Jmax(1.0, (0.16 * num(get(T6_86293, NM(302), SITE(129370))))))}; invoke(t204885, NM(210), SITE(129371), t204886, uint32_t(3)); }); });
(void)({ const Value t204887 = P15_86295; ({ const Value t204888[] = {listed({listed({Value((num(a2_86297->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_86297->v) - 2.2)), Value(0.9), Value((num(a2_86297->v) - 0.4)), Value((up6_86300 + 0.5))}), listed({a2_86297->v, Value((up6_86300 + 0.5))}), listed({a2_86297->v, Value(0.0)})}), ({ const Value t204889 = T6_86293; ({ const Value t204890[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204889, NM(484), SITE(129372), t204890, uint32_t(1)); }); })}; invoke(t204887, NM(722), SITE(129373), t204888, uint32_t(2)); }); });
(void)({ const Value t204891 = P15_86295; ({ const Value t204892[] = {listed({listed({listed({Value((num(a2_86297->v) - 2.0)), Value(0.4)}), listed({a2_86297->v, Value(0.4)})}), listed({listed({Value((num(a2_86297->v) - 1.4)), Value(0.8)}), listed({a2_86297->v, Value(0.8)})})}), ({ const Value t204893 = T6_86293; ({ const Value t204894[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204893, NM(484), SITE(129374), t204894, uint32_t(1)); }); }), Value(1.0)}; invoke(t204891, NM(210), SITE(129375), t204892, uint32_t(3)); }); });
if (less(({ const Value t204895[] = {Value((50.0 + j_86298))}; call(r4_86294, undefined, t204895, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204896[] = {K2_86291, ({ Value t204898 = get(i_86292, NM(103), SITE(129376)); add(t204898, Value(({ Value t204897 = get(P15_86295, NM(370), SITE(129377)); (num(t204897) * num(add(a2_86297->v, Value((w_86299 * 0.5))))); }))); }), Value((num(get(i_86292, NM(522), SITE(129378))) - 1.6)), Value(double(i32(num(({ double t204899 = j_86298; add(Value(t204899), get(i_86292, NM(516), SITE(129379))); }))) & i32(7.0)))}; call(G.scoot_3265, undefined, t204896, uint32_t(4)); });
}
(void)({ const Value t204900[] = {K2_86291, P15_86295, add(add(a2_86297->v, Value(w_86299)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204901[] = {Value((60.0 + j_86298))}; call(r4_86294, undefined, t204901, uint32_t(1)); }))))), Value((2.0 + j_86298)), ({ const Value t204902 = T6_86293; ({ const Value t204903[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204902, NM(484), SITE(129380), t204903, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204900, uint32_t(6)); });
(void)(a2_86297->v = ({ Value t204905 = a2_86297->v; add(t204905, Value(((w_86299 + 5.0) + (2.0 * num(({ const Value t204904[] = {Value((70.0 + j_86298))}; call(r4_86294, undefined, t204904, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_86291, NM(207), SITE(129381)), NM(65), SITE(129382)), Value(0.01), 1)) {
(void)({ const Value t204906[] = {K2_86291, P15_86295, listed({listed({Value((((-n3_86296) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204906, uint32_t(6)); });
}
return undefined;
}
// noviceride 105314
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86584 = c[0]; Value q2_86585 = c[1]; Value T6_86586 = c[2]; 
double dir_86587 = (less(({ const Value t205746 = T6_86586; ({ const Value t205747[] = {Value(1.0)}; invoke(t205746, NM(61), SITE(129928), t205747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86588 = (Jmod((Jmod(({ double t205750 = (num(get(K2_86584, NM(507), SITE(129929))) * 0.7); (t205750 + (num(({ const Value t205748 = T6_86586; ({ const Value t205749[] = {Value(2.0)}; invoke(t205748, NM(61), SITE(129930), t205749, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86589 = get(T6_86586, NM(204), SITE(129931)); Value a2_86590 = get(get(K2_86584, NM(186), SITE(129932)), NM(30), SITE(129933));
(void)({ Value t205753 = get(K2_86584, NM(186), SITE(129934)); ({ const double t205752 = (num(a2_86590) * num(({ const Value t205751[] = {Value(std::fabs(u_86588)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t205751, uint32_t(3)); }))); set(t205753, NM(30), Value(t205752), SITE(129935)); t205752; }); });
{ double j_86591 = 0.0;
for (; (j_86591 < 3.0); (j_86591 = (j_86591 + 1.0))) {
{
Value X_86592 = ({ Value t205755 = get(q2_86585, NM(103), SITE(129936)); add(t205755, Value((dir_86587 * (u_86588 - (j_86591 * 4.0))))); }); const Value t205757 = listOf(({ const Value t205756[] = {K2_86584, X_86592, get(q2_86585, NM(522), SITE(129937))}; call(G.foot4_3249, undefined, t205756, uint32_t(3)); })); Value x_86593 = element(t205757, 0.0); Value y_86594 = element(t205757, 1.0); Value m3_86595 = element(t205757, 2.0); Value P15_86596 = ({ const Value t205758[] = {K2_86584, x_86593, y_86594, m3_86595, get(T6_86586, NM(190), SITE(129938)), Value(dir_86587)}; call(G.pen5_3198, undefined, t205758, uint32_t(6)); });
(void)({ const Value t205759 = K2_86584; ({ const Value t205760[] = {TX(1435), X_86592, get(q2_86585, NM(522), SITE(129939)), made(SHAPE(2098), {Value(dir_86587), Value(((u_86588 * 1.5) + j_86591)), ({ Value t205761 = listed({TX(1491), TX(12535), TX(13188)}); element(t205761, j_86591); }), ({ Value t205762 = get(K2_86584, NM(507), SITE(129940)); add(t205762, Value(j_86591)); }), Value(0.84)})}; invoke(t205759, NM(1161), SITE(129941), t205760, uint32_t(4)); }); });
(void)({ const Value t205763 = P15_86596; ({ const Value t205764[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t205765[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86589, undefined, t205765, uint32_t(1)); })}; invoke(t205763, NM(722), SITE(129942), t205764, uint32_t(2)); }); });
(void)({ const Value t205766 = P15_86596; ({ const Value t205767[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t205768[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86589, undefined, t205768, uint32_t(1)); })}; invoke(t205766, NM(487), SITE(129943), t205767, uint32_t(2)); }); });
(void)({ const Value t205769 = P15_86596; ({ const Value t205770[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t205771[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86589, undefined, t205771, uint32_t(1)); })}; invoke(t205769, NM(349), SITE(129944), t205770, uint32_t(4)); }); });
(void)({ const Value t205772 = P15_86596; ({ const Value t205773[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t205774[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86589, undefined, t205774, uint32_t(1)); })}; invoke(t205772, NM(487), SITE(129945), t205773, uint32_t(2)); }); });
(void)({ const Value t205775 = K2_86584; ({ const Value t205776[] = {Value((num(X_86592) - (dir_86587 * 0.9))), Value((num(get(q2_86585, NM(522), SITE(129946))) - 0.3)), ({ Obj* t205777 = object(3); copyInto(t205777, ({ const Value t205778 = K2_86584; ({ const Value t205779[] = {({ Value t205780 = get(q2_86585, NM(532), SITE(129947)); add(t205780, Value(j_86591)); })}; invoke(t205778, NM(578), SITE(129948), t205779, uint32_t(1)); }); })); t205777->put(NM(784), Value(((u_86588 * 4.2) + j_86591))); t205777->put(NM(370), Value(dir_86587)); Value{t205777}; })}; invoke(t205775, NM(579), SITE(129949), t205776, uint32_t(3)); }); });
(void)({ const Value t205781 = P15_86596; ({ const Value t205782[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86586, NM(190), SITE(129950)), Value(1.2)}; invoke(t205781, NM(210), SITE(129951), t205782, uint32_t(3)); }); });
(void)({ const Value t205783 = P15_86596; ({ const Value t205784[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t205785[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86589, undefined, t205785, uint32_t(1)); })}; invoke(t205783, NM(722), SITE(129952), t205784, uint32_t(2)); }); });
}
} }
{ double j_86597 = 0.0;
for (; (j_86597 < 3.0); (j_86597 = (j_86597 + 1.0))) {
{
(void)({ const Value t205787 = K2_86584; ({ const Value t205788[] = {({ Value t205789 = get(q2_86585, NM(103), SITE(129953)); add(t205789, Value((dir_86587 * ((u_86588 + 3.4) + (j_86597 * 1.2))))); }), get(q2_86585, NM(522), SITE(129954)), ({ Obj* t205790 = object(3); copyInto(t205790, ({ const Value t205791 = K2_86584; ({ const Value t205792[] = {({ Value t205793 = add(get(q2_86585, NM(532), SITE(129955)), Value(5.0)); add(t205793, Value(j_86597)); })}; invoke(t205791, NM(578), SITE(129956), t205792, uint32_t(1)); }); })); t205790->put(NM(784), Value(((u_86588 * 4.2) + j_86597))); t205790->put(NM(370), Value(dir_86587)); Value{t205790}; })}; invoke(t205787, NM(579), SITE(129957), t205788, uint32_t(3)); }); });
const Value t205796 = listOf(({ const Value t205794[] = {K2_86584, ({ Value t205795 = get(q2_86585, NM(103), SITE(129958)); add(t205795, Value((dir_86587 * ((u_86588 + 3.4) + (j_86597 * 1.2))))); }), get(q2_86585, NM(522), SITE(129959))}; call(G.foot4_3249, undefined, t205794, uint32_t(3)); })); Value x_86598 = element(t205796, 0.0); Value y_86599 = element(t205796, 1.0); Value m3_86600 = element(t205796, 2.0); Value P15_86601 = ({ const Value t205797[] = {K2_86584, x_86598, y_86599, m3_86600, get(T6_86586, NM(190), SITE(129960)), Value(dir_86587)}; call(G.pen5_3198, undefined, t205797, uint32_t(6)); });
if ((j_86597 < 2.0)) {
(void)({ const Value t205798 = P15_86601; ({ const Value t205799[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t205800[] = {(truthy(j_86597) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86589, undefined, t205800, uint32_t(1)); })}; invoke(t205798, NM(349), SITE(129961), t205799, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t205801 = a2_86590; set(get(K2_86584, NM(186), SITE(129962)), NM(30), t205801, SITE(129963)); t205801; });
return undefined;
}
// hotsprings 106101
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86894 = c[0]; Value i_86895 = c[1]; Value T6_86896 = c[2]; 
Value P15_86897 = ({ const Value t206430[] = {K2_86894, T6_86896, Value(1.0), Value(2.0)}; call(G.P02_3314, undefined, t206430, uint32_t(4)); }); const Value t206431 = K2_86894; needObject(t206431); Value c2_86898 = get(t206431, NM(186), SITE(130301)); Value L5_86899 = get(t206431, NM(207), SITE(130302)); Value time_86900 = get(t206431, NM(507), SITE(130303)); const Value t206432 = T6_86896; needObject(t206432); Value r4_86901 = get(t206432, NM(61), SITE(130304));
(void)({ const Value t206433 = P15_86897; ({ const Value t206434[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t206435 = T6_86896; ({ const Value t206436[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t206435, NM(484), SITE(130305), t206436, uint32_t(1)); }); })}; invoke(t206433, NM(487), SITE(130306), t206434, uint32_t(2)); }); });
{ double e_86902 = 0.0;
for (; (e_86902 < 5.0); (e_86902 = (e_86902 + 1.0))) {
(void)({ const Value t206438 = P15_86897; ({ const Value t206439[] = {listed({listed({Value(((-26.0) + (e_86902 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86902 * 12.0))), Value(1.0), Value(((-18.0) + (e_86902 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86902 * 12.0))), Value(0.3), Value(((-26.0) + (e_86902 * 12.0))), Value(0.5)})}), ({ const Value t206440 = K2_86894; ({ const Value t206441[] = {({ const Value t206442 = K2_86894; ({ const Value t206443[] = {get(L5_86899, NM(506), SITE(130307)), ({ const Value t206444 = L5_86899; ({ const Value t206445[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t206444, NM(193), SITE(130308), t206445, uint32_t(1)); }); }), Value(0.6)}; invoke(t206442, NM(480), SITE(130309), t206443, uint32_t(3)); }); })}; invoke(t206440, NM(479), SITE(130310), t206441, uint32_t(1)); }); })}; invoke(t206438, NM(722), SITE(130311), t206439, uint32_t(2)); }); });
} }
{ double j_86903 = 0.0;
for (; (j_86903 < 3.0); (j_86903 = (j_86903 + 1.0))) {
{
double x_86904 = ({ double t206448 = ((-20.0) + (j_86903 * 19.0)); (t206448 + (5.0 * num(({ const Value t206447[] = {Value(j_86903)}; call(r4_86901, undefined, t206447, uint32_t(1)); })))); }); double p_86905 = (0.55 + (0.45 * std::sin(({ double t206449 = (num(time_86900) * (0.5 + (0.1 * j_86903))); (t206449 + (j_86903 * 2.0)); })))); double h4_86906 = ((2.4 + (3.4 * num(({ const Value t206450[] = {Value((j_86903 + 5.0))}; call(r4_86901, undefined, t206450, uint32_t(1)); })))) * (0.5 + p_86905));
{ double e_86907 = 0.0;
for (; (e_86907 < 7.0); (e_86907 = (e_86907 + 1.0))) {
(void)({ const Value t206452 = P15_86897; ({ const Value t206453[] = {listed({listed({listed({Value(x_86904), Value(1.0)}), listed({Value((x_86904 + ((e_86907 - 3.0) * 0.22))), Value((h4_86906 * (1.0 - (std::fabs((e_86907 - 3.0)) * 0.13))))}), listed({Value((x_86904 + ((e_86907 - 3.0) * 0.42))), Value((h4_86906 * 0.5))})})}), ({ const Value t206454 = K2_86894; ({ const Value t206455[] = {G.WHITE16_3309, Value(((0.5 * num(get(L5_86899, NM(502), SITE(130312)))) + 0.16))}; invoke(t206454, NM(479), SITE(130313), t206455, uint32_t(2)); }); }), Value(1.1)}; invoke(t206452, NM(210), SITE(130314), t206453, uint32_t(3)); }); });
} }
{ double e_86908 = 0.0;
for (; (e_86908 < 8.0); (e_86908 = (e_86908 + 1.0))) {
{
Value u_86909 = ({ double t206457 = e_86908; f379(time_86900, 0.11, t206457, Value(8.0), Value((j_86903 * 0.2))); });
(void)({ Value t206467 = ({ const Value t206458 = P15_86897; ({ const Value t206459[] = {Value((x_86904 + ((11.0 * num(u_86909)) * num(u_86909))))}; invoke(t206458, NM(481), SITE(130315), t206459, uint32_t(1)); }); }); Value t206468 = ({ const Value t206460 = P15_86897; ({ const Value t206461[] = {Value(((h4_86906 * 0.7) + (13.0 * num(u_86909))))}; invoke(t206460, NM(485), SITE(130316), t206461, uint32_t(1)); }); }); double t206469 = ({ double t206462 = (1.0 + (4.6 * num(u_86909))); (t206462 * num(get(T6_86896, NM(302), SITE(130317)))); }); Value t206470 = ({ const Value t206463 = K2_86894; ({ const Value t206464[] = {get(L5_86899, NM(506), SITE(130318)), G.WHITE16_3309, Value((0.3 + (0.4 * num(get(L5_86899, NM(502), SITE(130319))))))}; invoke(t206463, NM(480), SITE(130320), t206464, uint32_t(3)); }); }); double t206471 = ({ double t206466 = (0.6 * (1.0 - num(u_86909))); (t206466 * num(({ const Value t206465[] = {u_86909, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206465, uint32_t(3)); }))); }); f417(c2_86898, t206467, t206468, t206469, t206470, Value(t206471), Value(e_86908)); });
}
} }
}
} }
if ((less(({ const Value t206472[] = {K2_86894, get(i_86895, NM(516), SITE(130321))}; call(G.day10_3104, undefined, t206472, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86896, NM(302), SITE(130322)), Value(2.0), 1))) {
{
(void)({ const Value t206473 = K2_86894; ({ const Value t206474[] = {Value((num(get(i_86895, NM(103), SITE(130323))) - 29.0)), Value((num(get(i_86895, NM(522), SITE(130324))) - 1.5)), ({ Obj* t206475 = object(3); copyInto(t206475, ({ const Value t206476 = K2_86894; ({ const Value t206477[] = {get(i_86895, NM(516), SITE(130325))}; invoke(t206476, NM(578), SITE(130326), t206477, uint32_t(1)); }); })); t206475->put(NM(84), TX(1079)); t206475->put(NM(370), Value(1.0)); Value{t206475}; })}; invoke(t206473, NM(579), SITE(130327), t206474, uint32_t(3)); }); });
(void)({ const Value t206478 = K2_86894; ({ const Value t206479[] = {Value((num(get(i_86895, NM(103), SITE(130328))) - 30.6)), Value((num(get(i_86895, NM(522), SITE(130329))) - 1.5)), ({ Obj* t206480 = object(2); copyInto(t206480, ({ const Value t206481 = K2_86894; ({ const Value t206482[] = {add(get(i_86895, NM(516), SITE(130330)), Value(3.0))}; invoke(t206481, NM(578), SITE(130331), t206482, uint32_t(1)); }); })); t206480->put(NM(370), Value(1.0)); Value{t206480}; })}; invoke(t206478, NM(579), SITE(130332), t206479, uint32_t(3)); }); });
}
}
return undefined;
}
// function 106174
Value w14286(const Call& c) { (void)c;   const Value K2_86938 = c.fn->held_()[0]; const Value i_86939 = c.fn->held_()[1];   
{ double e_86951 = 0.0;
for (; (e_86951 < 3.0); (e_86951 = (e_86951 + 1.0))) {
(void)({ Value t206637 = ({ Value t206635 = add(get(i_86939, NM(103), SITE(130422)), Value(27.0)); add(t206635, Value((e_86951 * 1.3))); }); double t206638 = (num(get(i_86939, NM(522), SITE(130423))) - 1.6); Value t206639 = ({ Value t206636 = get(i_86939, NM(516), SITE(130424)); add(t206636, Value(e_86951)); }); f3277(K2_86938, t206637, Value(t206638), t206639, (truthy(double(i32(e_86951) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// honeystand 106676
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87321 = c[0]; Value q2_87322 = c[1]; Value T6_87323 = c[2]; 
Value P15_87324 = ({ const Value t207814[] = {K2_87321, get(T6_87323, NM(7), SITE(131112)), get(T6_87323, NM(8), SITE(131113)), get(T6_87323, NM(302), SITE(131114)), get(T6_87323, NM(190), SITE(131115))}; call(G.pen5_3198, undefined, t207814, uint32_t(5)); }); Value f3_87325 = get(T6_87323, NM(204), SITE(131116));
(void)({ const Value t207815 = T6_87323; ({ const Value t207816[] = {get(T6_87323, NM(7), SITE(131117)), get(T6_87323, NM(8), SITE(131118)), Value(1.6)}; invoke(t207815, NM(239), SITE(131119), t207816, uint32_t(3)); }); });
(void)({ const Value t207817 = P15_87324; ({ const Value t207818[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t207819[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87325, undefined, t207819, uint32_t(1)); })}; invoke(t207817, NM(488), SITE(131120), t207818, uint32_t(5)); }); });
(void)({ const Value t207820 = P15_87324; ({ const Value t207821[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t207822[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87325, undefined, t207822, uint32_t(1)); }), Value(1.3)}; invoke(t207820, NM(210), SITE(131121), t207821, uint32_t(3)); }); });
{ double e_87326 = 0.0;
for (; (e_87326 < 9.0); (e_87326 = (e_87326 + 1.0))) {
{
(void)({ const Value t207824 = P15_87324; ({ const Value t207825[] = {Value(((-1.45) + (e_87326 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t207826[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_87325, undefined, t207826, uint32_t(1)); })}; invoke(t207824, NM(488), SITE(131122), t207825, uint32_t(5)); }); });
(void)({ const Value t207827 = P15_87324; ({ const Value t207828[] = {Value(((-1.45) + (e_87326 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t207829[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_87325, undefined, t207829, uint32_t(1)); }), Value(false)}; invoke(t207827, NM(488), SITE(131123), t207828, uint32_t(6)); }); });
}
} }
{ double e_87327 = 0.0;
for (; (e_87327 < 3.0); (e_87327 = (e_87327 + 1.0))) {
{
(void)({ const Value t207831 = P15_87324; ({ const Value t207832[] = {listed({listed({Value((2.0 + (e_87327 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_87327 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_87327 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_87327 * 0.7))), Value(0.0)})}), ({ const Value t207833[] = {({ Value t207835 = G.STRONG_3112; element(t207835, Jmod(double(i32(num(({ double t207834 = e_87327; add(Value(t207834), get(q2_87322, NM(532), SITE(131124))); }))) & i32(255.0)), 9.0)); })}; call(f3_87325, undefined, t207833, uint32_t(1)); })}; invoke(t207831, NM(487), SITE(131125), t207832, uint32_t(2)); }); });
(void)({ const Value t207836 = P15_87324; ({ const Value t207837[] = {({ const Value t207838[] = {Value(e_87327), Value((2.2 + (e_87327 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t207838, uint32_t(7)); }), ({ const Value t207839[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_87325, undefined, t207839, uint32_t(1)); }), Value(false)}; invoke(t207836, NM(487), SITE(131126), t207837, uint32_t(3)); }); });
}
} }
(void)({ const Value t207840 = K2_87321; ({ const Value t207841[] = {Value((num(get(q2_87322, NM(103), SITE(131127))) - 2.2)), get(q2_87322, NM(522), SITE(131128)), ({ Obj* t207842 = object(3); copyInto(t207842, ({ const Value t207843 = K2_87321; ({ const Value t207844[] = {get(q2_87322, NM(532), SITE(131129))}; invoke(t207843, NM(578), SITE(131130), t207844, uint32_t(1)); }); })); t207842->put(NM(361), TX(1417)); t207842->put(NM(370), Value(1.0)); Value{t207842}; })}; invoke(t207840, NM(579), SITE(131131), t207841, uint32_t(3)); }); });
(void)({ const Value t207845 = K2_87321; ({ const Value t207846[] = {add(get(q2_87322, NM(103), SITE(131132)), Value(0.2)), add(get(q2_87322, NM(522), SITE(131133)), Value(0.4)), ({ Obj* t207847 = object(3); copyInto(t207847, ({ const Value t207848 = K2_87321; ({ const Value t207849[] = {add(get(q2_87322, NM(532), SITE(131134)), Value(1.0))}; invoke(t207848, NM(578), SITE(131135), t207849, uint32_t(1)); }); })); t207847->put(NM(361), TX(1324)); t207847->put(NM(818), TX(1388)); Value{t207847}; })}; invoke(t207845, NM(579), SITE(131136), t207846, uint32_t(3)); }); });
return undefined;
}
// woolmules 106839
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87441 = c[0]; Value q2_87442 = c[1]; Value T6_87443 = c[2]; 
double dir_87444 = (less(({ const Value t208153 = T6_87443; ({ const Value t208154[] = {Value(1.0)}; invoke(t208153, NM(61), SITE(131367), t208154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t208156 = listOf(({ const Value t208155[] = {K2_87441, T6_87443, Value(0.9), Value(36.0)}; call(G.pace2_3342, undefined, t208155, uint32_t(4)); })); Value u_87445 = element(t208156, 0.0); Value a2_87446 = element(t208156, 1.0); Value f3_87447 = get(T6_87443, NM(204), SITE(131368));
(void)({ const Value t208157[] = {K2_87441, a2_87446, Value(function(w14357, "", 0, {K2_87441, q2_87442, Value(dir_87444), u_87445, T6_87443, f3_87447}, 2))}; call(G.faded_3343, undefined, t208157, uint32_t(3)); });
return undefined;
}
// function 108499
Value w14473(const Call& c) { (void)c;   const double w_87776 = num(c.fn->held_()[0]);  Value __87784 = c[0]; Value f3_87785 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87785) * 3.1) + 9.3))}), listed({Value(w_87776), Value(((num(f3_87785) * 3.1) + 9.3))})});
}
// snow 108763
Value w14527(const Call& c) { (void)c;      
return Value(9000.0);
}
// iguana 111258
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89029 = c[0]; Value q2_89030 = c[1]; Value T6_89031 = c[2]; 
Value P15_89032 = ({ const Value t212263[] = {K2_89029, T6_89031}; call(G.small6_3446, undefined, t212263, uint32_t(2)); });
(void)({ const Value t212264 = P15_89032; ({ const Value t212265[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t212266 = T6_89031; ({ const Value t212267[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t212266, NM(204), SITE(133730), t212267, uint32_t(1)); }); })}; invoke(t212264, NM(488), SITE(133731), t212265, uint32_t(5)); }); });
(void)({ const Value t212268 = K2_89029; ({ const Value t212269[] = {TX(1055), get(q2_89030, NM(103), SITE(133732)), get(q2_89030, NM(522), SITE(133733)), made(SHAPE(2125), {({ const Value t212270 = P15_89032; ({ const Value t212271[] = {Value(0.5)}; invoke(t212270, NM(485), SITE(133734), t212271, uint32_t(1)); }); }), Value((less(({ const Value t212272 = T6_89031; ({ const Value t212273[] = {Value(1.0)}; invoke(t212272, NM(61), SITE(133735), t212273, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t212274 = get(q2_89030, NM(532), SITE(133736)); truthy(t212274) ? t212274 : Value(1.0); }), (less(({ const Value t212275 = T6_89031; ({ const Value t212276[] = {Value(2.0)}; invoke(t212275, NM(61), SITE(133737), t212276, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13415) : TX(13416))})}; invoke(t212268, NM(1161), SITE(133738), t212269, uint32_t(4)); }); });
return undefined;
}
// function 111523
Value w14731(const Call& c) { (void)c;   const double k_89255 = num(c.fn->held_()[0]);  Value v_89260 = c[0]; 
return Value((num(v_89260) * k_89255));
}
// function 111950
Value w14755(const Call& c) { (void)c;   const Value K2_89341 = c.fn->held_()[0]; const Value i_89343 = c.fn->held_()[1];  Value u_89348 = c[0]; 
return ({ const Value t213232 = get(K2_89341, NM(104), SITE(134407)); ({ const Value t213233[] = {add(get(i_89343, NM(103), SITE(134408)), u_89348), get(i_89343, NM(522), SITE(134409))}; invoke(t213232, NM(81), SITE(134410), t213233, uint32_t(2)); }); });
}
// swamp 112035
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value X_89441 = c[0]; Value z_89442 = c[1]; Value base11_89443 = c[2]; Value k_89444 = c[3]; Value sd_89445 = c[4]; 
double up6_89446 = Jmax(0.0, (num(base11_89443) - 5.5)); Value q2_89447 = ({ const Value t213384[] = {sd_89445, add(Value(1440.0), k_89444), Value((num(X_89441) / ((num(z_89442) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t213384, uint32_t(3)); });
return Value((less(z_89442, Value(57.0), 0) ? ((G.SWAMP_3529 + up6_89446) + 0.65) : ((less(z_89442, Value(70.0), 0) && less(({ const Value t213388[] = {sd_89445, X_89441}; call(G.slough_3533, undefined, t213388, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3529 + up6_89446) - 0.5) : ({ double t213387 = (({ double t213386 = G.SWAMP_3529; (t213386 + (up6_89446 * num(({ const Value t213385[] = {z_89442, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t213385, uint32_t(3)); })))); }) + 0.74); (t213387 + (0.4 * num(q2_89447))); }))));
}
// ring7 113161
Value f14831(double k_89894, Value c2_89867, Value at19_89877, Value sd_89875, Value i_89865, double zn_89874, double zf_89873) { 
(void)({ const Value t214846 = c2_89867; invoke(t214846, NM(119), SITE(135241), nullptr, uint32_t(0)); });
{ double e_89895 = 0.0;
for (; (e_89895 <= 48.0); (e_89895 = (e_89895 + 1.0))) {
(void)({ const Value t214848 = c2_89867; const Value t214849 = element(t214848, (truthy(e_89895) ? TX(257) : TX(258))); ({ Arr* t214850 = array(1); spread(t214850, ({ Arr* t214851 = array(1); spread(t214851, f14830(k_89894, e_89895, sd_89875, i_89865, zn_89874, zf_89873)); const Value t214851r = call(at19_89877, undefined, t214851->a, uint32_t(t214851->n)); keep(t214851); t214851r; })); const Value t214850r = call(t214849, t214848, t214850->a, uint32_t(t214850->n)); keep(t214850); t214850r; }); });
} }
(void)({ const Value t214852 = c2_89867; invoke(t214852, NM(277), SITE(135242), nullptr, uint32_t(0)); });
return undefined;
}
// t 113633
Value f14880(Value x_90237, Value y_90238) { 
return listed({Value(({ double t215965 = (num(x_90237) * 0.998); (t215965 - (num(y_90238) * 0.05)); })), add(add(y_90238, Value((num(x_90237) * 0.05))), Value(3.4))});
}
// afloat3 113750
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90304 = c[0]; Value T6_90305 = c[1]; Value X_90306 = c[2]; Value z_90307 = c[3]; Value t216191 = c[4]; if (t216191.undef()) t216191 = Value(1.0); Value dir_90308 = t216191; 
(void)({ const double t216192 = 0.9; set(get(K2_90304, NM(186), SITE(135950)), NM(290), Value(t216192), SITE(135951)); t216192; });
return ({ const Value t216193[] = {K2_90304, ({ const Value t216194 = K2_90304; ({ const Value t216195[] = {X_90306, z_90307}; invoke(t216194, NM(523), SITE(135952), t216195, uint32_t(2)); }); }), ({ const Value t216196 = K2_90304; ({ const Value t216197[] = {({ const Value t216198[] = {K2_90304, X_90306}; call(G.levOf_3537, undefined, t216198, uint32_t(2)); }), z_90307}; invoke(t216196, NM(524), SITE(135953), t216197, uint32_t(2)); }); }), Value(({ Value t216199 = get(K2_90304, NM(116), SITE(135954)); (num(t216199) / num(add(z_90307, get(K2_90304, NM(517), SITE(135955))))); })), get(T6_90305, NM(190), SITE(135956)), dir_90308}; call(G.pen5_3198, undefined, t216193, uint32_t(6)); });
}
// ghostwalk 113970
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90475 = c[0]; Value q2_90476 = c[1]; Value T6_90477 = c[2]; 
double dir_90478 = (less(({ const Value t216678 = T6_90477; ({ const Value t216679[] = {Value(1.0)}; invoke(t216678, NM(61), SITE(136224), t216679, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216681 = listOf(({ const Value t216680[] = {K2_90475, T6_90477, Value(0.7), Value(34.0)}; call(G.pace3_3551, undefined, t216680, uint32_t(4)); })); Value u_90479 = element(t216681, 0.0); Value a2_90480 = element(t216681, 1.0);
(void)({ const Value t216682[] = {K2_90475, a2_90480, Value(function(w14917, "", 0, {K2_90475, q2_90476, Value(dir_90478), u_90479, T6_90477}, 2))}; call(G.faded2_3552, undefined, t216682, uint32_t(3)); });
return undefined;
}
// S16 114079
Value w14929(const Call& c) { (void)c;     Value w_90557 = c[0]; Value d_90558 = c[1]; Value h4_90559 = c[2]; Value m3_90560 = restArgs(c, 3); 
return made(SHAPE(2094), {listed({w_90557, d_90558, h4_90559}), Value(1.0), m3_90560});
}
// isCity 114166
Value w14935(const Call& c) { (void)c;     Value K2_90577 = c[0]; Value X_90578 = c[1]; 
return Value(equal(get(({ const Value t216924 = get(K2_90577, NM(515), SITE(136355)); ({ const Value t216925[] = {X_90578, Value(12.0)}; invoke(t216924, NM(81), SITE(136356), t216925, uint32_t(2)); }); }), NM(623), SITE(136357)), TX(488)));
}
// function 115098
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value e_90764 = c[0]; 
return ({ const Value t217276 = ({ const Value t217275 = ({ const Value t217274[] = {e_90764}; call(G.night6_3584, undefined, t217274, uint32_t(1)); }); !truthy(t217275) ? t217275 : Value(less(get(e_90764, NM(560), SITE(136583)), Value(70.0), 1)); }); !truthy(t217276) ? t217276 : Value(less(get(e_90764, NM(560), SITE(136584)), Value(170.0), 0)); });
}
// function 117133
Value w15229(const Call& c) { (void)c;   const Value h4_91734 = c.fn->held_()[0]; const Value w_91733 = c.fn->held_()[1];   

return made(SHAPE(2174), {h4_91734, add(TX(979), get(h4_91734, NM(516), SITE(137691))), get(h4_91734, NM(516), SITE(137692)), get(h4_91734, NM(83), SITE(137693)), Value(true), f15230(0.0, h4_91734), f15230(1.0, h4_91734), Value(function(w15232, "ground", 1, {w_91733, h4_91734}, 2)), Value(function(w15233, "roof", 2, {h4_91734, w_91733}, 2)), Value(function(w15234, "top", 1, {h4_91734}, 2)), Value(function(w15235, "may", 2, {h4_91734, w_91733}, 2))});
}
// may 117135
Value w15235(const Call& c) { (void)c;   const Value h4_91734 = c.fn->held_()[0]; const Value w_91733 = c.fn->held_()[1];  Value X_91742 = c[0]; Value z_91743 = c[1]; 
return Value((f3418(h4_91734, X_91742, z_91743, get(w_91733, NM(516), SITE(137702))) - 10.0));
}
// b 118765
Value w15288(const Call& c) { (void)c;   const Value q2_91859 = c.fn->held_()[0];  Value z_91877 = c[0]; 
return Value((num(({ Value t219471 = get(q2_91859, NM(331), SITE(137890)); add(t219471, Value(f15286(z_91877, q2_91859))); })) - 14.0));
}
// function 119928
Value w15351(const Call& c) { (void)c;   const double k_92096 = num(c.fn->held_()[0]); const Value B14_92093 = c.fn->held_()[1];  Value q2_92097 = c[0]; 
return listed({Value((num(element(q2_92097, 0.0)) * k_92096)), Value((num(element(q2_92097, 1.0)) * k_92096)), Value(({ Value t219951 = element(q2_92097, 2.0); (num(t219951) * (k_92096 + (0.06 * num(get(B14_92093, NM(126), SITE(138114)))))); }))});
}
// begin2 120868
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92556 = c[0]; Value i_92557 = c[1]; Value T6_92558 = c[2]; 
(void)({ const double t221370 = 0.9; set(get(K2_92556, NM(186), SITE(138944)), NM(290), Value(t221370), SITE(138945)); t221370; });
return ({ const Value t221371[] = {K2_92556, get(T6_92558, NM(481), SITE(138946)), add(get(T6_92558, NM(8), SITE(138947)), Value(1.0)), get(T6_92558, NM(302), SITE(138948)), get(T6_92558, NM(49), SITE(138949))}; call(G.pen5_3198, undefined, t221371, uint32_t(5)); });
}
// function 121273
Value w15440(const Call& c) { (void)c;   const double R6_92632 = num(c.fn->held_()[0]);  Value u_92636 = c[0]; 
return listed({listed({Value((num(u_92636) * R6_92632)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// sakura 122134
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value d_93060 = c[0]; 
return ({ const Value t222556[] = {d_93060, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3920, undefined, t222556, uint32_t(5)); });
}
// grow2 122537
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93436 = c[0]; Value P15_93437 = c[1]; Value a2_93438 = c[2]; Value h4_93439 = c[3]; Value name_93440 = c[4]; Value s2_93441 = c[5]; Value q2_93442 = c[6]; Value t223212 = c[7]; if (t223212.undef()) t223212 = Value(0.0); Value y02_93443 = t223212; Value t223213 = c[8]; if (t223213.undef()) t223213 = Value(1.0); Value w_93444 = t223213; 
const Value t223214 = K2_93436; needObject(t223214); Value c2_93445 = get(t223214, NM(186), SITE(139935)); Value g_93446 = ({ const Value t223215[] = {name_93440, s2_93441}; call(G.treeOf_3965, undefined, t223215, uint32_t(2)); }); Value l_93447 = (truthy(({ const Value t223217 = get(g_93446, NM(51), SITE(139940)); !truthy(t223217) ? t223217 : Value(((num(h4_93439) * num(get(P15_93437, NM(302), SITE(139941)))) > 16.0)); })) ? get(g_93446, NM(51), SITE(139936)) : (truthy(get(g_93446, NM(57), SITE(139939))) ? listed({get(g_93446, NM(57), SITE(139937))}) : ({ const Value t223216 = get(g_93446, NM(51), SITE(139938)); truthy(t223216) ? t223216 : listed({g_93446}); }))); Value at19_93448 = Value(function(w15584, "at19", 1, {P15_93437, a2_93438, h4_93439, w_93444, y02_93443}, 2));
Value col_93450 = ({ const Value t223225 = ({ const Value t223224 = ({ const Value t223221 = q2_93442; truthy(t223221) ? t223221 : ({ Value t223219; t223219 = ({ const Value t223220 = get(K2_93436, NM(3372), SITE(139942)); if (t223220.none()) goto L223218; element(t223220, name_93440); }); L223218: t223219; }); }); truthy(t223224) ? t223224 : element(({ const Value t223222[] = {get(get(K2_93436, NM(104), SITE(139943)), NM(1082), SITE(139944)), ({ const Value t223223[] = {K2_93436}; call(G.dayOf2_3916, undefined, t223223, uint32_t(1)); })}; call(G.season3_3968, undefined, t223222, uint32_t(2)); }), name_93440); }); truthy(t223225) ? t223225 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t223226 = c2_93445; invoke(t223226, NM(119), SITE(139945), nullptr, uint32_t(0)); });
for (Walk t223227(l_93447); t223227.next();) { Value e_93456 = t223227.now();
if (less(lengthOf(e_93456, SITE(139946)), Value(2.0), 1)) {
(void)f15585(e_93456, c2_93445, at19_93448);
}
}
(void)({ const Value t223233 = (equal(Value(kindOf(col_93450)), TX(495)) ? col_93450 : ({ const Value t223229 = ({ const Value t223228[] = {K2_93436}; call(G.near6_3195, undefined, t223228, uint32_t(1)); }); ({ const Value t223230[] = {(truthy(get(K2_93436, NM(512), SITE(139948))) ? ({ const Value t223231 = K2_93436; ({ const Value t223232[] = {col_93450, Value(0.7)}; invoke(t223231, NM(512), SITE(139947), t223232, uint32_t(2)); }); }) : col_93450)}; call(t223229, undefined, t223230, uint32_t(1)); }); })); set(c2_93445, NM(27), t223233, SITE(139949)); t223233; });
(void)({ const Value t223234 = c2_93445; invoke(t223234, NM(204), SITE(139950), nullptr, uint32_t(0)); });
if (truthy(({ const Value t223235 = get(g_93446, NM(52), SITE(139951)); !truthy(t223235) ? t223235 : Value(((num(h4_93439) * num(get(P15_93437, NM(302), SITE(139952)))) > 16.0)); }))) {
{
(void)({ const Value t223236 = c2_93445; invoke(t223236, NM(119), SITE(139953), nullptr, uint32_t(0)); });
(void)f15585(get(g_93446, NM(52), SITE(139954)), c2_93445, at19_93448);
(void)({ const Value t223240 = ({ const Value t223238 = ({ const Value t223237[] = {K2_93436}; call(G.near6_3195, undefined, t223237, uint32_t(1)); }); ({ const Value t223239[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t223238, undefined, t223239, uint32_t(1)); }); }); set(c2_93445, NM(27), t223240, SITE(139955)); t223240; });
(void)({ const Value t223241 = c2_93445; invoke(t223241, NM(204), SITE(139956), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 123903
Value w15643(const Call& c) { (void)c;   const Value i_93722 = c.fn->held_()[0];  Value q2_93723 = c[0]; 
return Value((equal(get(q2_93723, NM(83), SITE(140149)), TX(616)) && (std::fabs(({ Value t223630 = get(q2_93723, NM(103), SITE(140150)); (num(t223630) - (num(i_93722) * 9.0)); })) < 7.0)));
}
// low9 125320
double f15684(Value x_93990, Box* l_93982) { Globals& G = *now_; 
Value e_93991 = ({ const Value t224164[] = {Value(((num(x_93990) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t224164, uint32_t(3)); }); double n3_93992 = std::floor(num(e_93991));
return (({ double t224167 = ({ Value t224166 = ({ const Value t224165[] = {element(get(l_93982->v, NM(127), SITE(140429)), n3_93992), element(get(l_93982->v, NM(127), SITE(140430)), (n3_93992 + 1.0)), Value((num(e_93991) - n3_93992))}; call(G.mix3_265, undefined, t224165, uint32_t(3)); }); (num(t224166) - (num(get(l_93982->v, NM(152), SITE(140431))) * num(x_93990))); }); (t224167 - num(get(l_93982->v, NM(145), SITE(140432)))); }) - 1.0);
}
Value w15684(const Call& c) { (void)c; Box* l_93982 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15684(c[0], l_93982)); }
// px3 125332
Value f15687(Value X_94008, Value K2_93993, Value z_93998) { 
return ({ const Value t224275 = K2_93993; ({ const Value t224276[] = {X_94008, z_93998}; invoke(t224275, NM(523), SITE(140502), t224276, uint32_t(2)); }); });
}
// factoryhall 125470
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94099 = c[0]; Value i_94100 = c[1]; Value T6_94101 = c[2]; 
Value P15_94102 = ({ const Value t224520[] = {K2_94099, T6_94101}; call(G.at10_4036, undefined, t224520, uint32_t(2)); }); Value q2_94103 = get(T6_94101, NM(484), SITE(140620)); Value s2_94104 = get(i_94100, NM(516), SITE(140621));
(void)({ const Value t224521 = P15_94102; ({ const Value t224522[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t224523[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_94103, undefined, t224523, uint32_t(1)); })}; invoke(t224521, NM(488), SITE(140622), t224522, uint32_t(5)); }); });
(void)({ const Value t224524 = P15_94102; ({ const Value t224525[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t224526[] = {({ Value t224528 = G.BAND_3915; element(t224528, ({ const Value t224527[] = {s2_94104, Value(7.0)}; call(G.mod2_3982, undefined, t224527, uint32_t(2)); })); })}; call(q2_94103, undefined, t224526, uint32_t(1)); }), Value(false)}; invoke(t224524, NM(488), SITE(140623), t224525, uint32_t(6)); }); });
(void)({ const Value t224529 = P15_94102; ({ const Value t224530[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t224531[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_94103, undefined, t224531, uint32_t(1)); })}; invoke(t224529, NM(488), SITE(140624), t224530, uint32_t(5)); }); });
(void)({ const Value t224532 = P15_94102; ({ const Value t224533[] = {({ Value t224535 = listed({TX(13694), TX(13695), TX(13696)}); element(t224535, ({ const Value t224534[] = {s2_94104, Value(3.0)}; call(G.mod2_3982, undefined, t224534, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t224536[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_94103, undefined, t224536, uint32_t(1)); })}; invoke(t224532, NM(39), SITE(140625), t224533, uint32_t(5)); }); });
(void)({ const Value t224537[] = {K2_94099, P15_94102, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_94104, made(SHAPE(2217), {Value(0.9)})}; call(G.panes4_3935, undefined, t224537, uint32_t(10)); });
(void)({ const Value t224538 = P15_94102; ({ const Value t224539[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t224540[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_94103, undefined, t224540, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_94102, NM(302), SITE(140626))))))}; invoke(t224538, NM(210), SITE(140627), t224539, uint32_t(3)); }); });
(void)({ const Value t224541[] = {K2_94099, P15_94102, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_94104}; call(G.steam_3977, undefined, t224541, uint32_t(8)); });
(void)({ const Value t224542[] = {K2_94099, P15_94102, ({ const Value t224543 = global(NM(122), SITE(140628)); ({ const Value t224544[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15700, "", 2, {}, 2))}; invoke(t224543, NM(123), SITE(140629), t224544, uint32_t(2)); }); }), s2_94104}; call(G.trees_4041, undefined, t224542, uint32_t(4)); });
return undefined;
}
// onsenhotel 125717
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94291 = c[0]; Value i_94292 = c[1]; Value T6_94293 = c[2]; 
Value P15_94294 = ({ const Value t225070[] = {K2_94291, T6_94293}; call(G.at10_4036, undefined, t225070, uint32_t(2)); }); Value f3_94295 = ({ const Value t225071[] = {K2_94291}; call(G.near6_3195, undefined, t225071, uint32_t(1)); }); Value s2_94296 = get(i_94292, NM(516), SITE(140881)); const Value t225072 = K2_94291; needObject(t225072); Value L5_94297 = get(t225072, NM(207), SITE(140882)); double fl_94298 = (7.0 + double(i32((num(({ const Value t225073 = T6_94293; ({ const Value t225074[] = {Value(1.0)}; invoke(t225073, NM(61), SITE(140883), t225074, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_94299 = (fl_94298 * 3.2);
(void)({ const Value t225075 = P15_94294; ({ const Value t225076[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_94299), ({ const Value t225077[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_94295, undefined, t225077, uint32_t(1)); })}; invoke(t225075, NM(488), SITE(140884), t225076, uint32_t(5)); }); });
{ double e_94300 = 1.0;
for (; (e_94300 < fl_94298); (e_94300 = (e_94300 + 1.0))) {
{
(void)({ const Value t225079 = P15_94294; ({ const Value t225080[] = {Value((-17.3)), Value(((e_94300 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t225081[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_94295, undefined, t225081, uint32_t(1)); }), Value(false)}; invoke(t225079, NM(488), SITE(140885), t225080, uint32_t(6)); }); });
}
} }
(void)({ const Value t225082[] = {K2_94291, P15_94294, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_94299 - 4.4)), Value(11.0), Value((fl_94298 - 1.0)), s2_94296, made(SHAPE(616), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3935, undefined, t225082, uint32_t(10)); });
(void)({ const Value t225083[] = {K2_94291, P15_94294, Value(0.0), Value(34.0), Value(h4_94299), Value(2.6), ({ const Value t225084[] = {({ Value t225086 = G.TILE5_4024; element(t225086, ({ const Value t225085[] = {s2_94296, Value(3.0)}; call(G.mod2_3982, undefined, t225085, uint32_t(2)); })); })}; call(f3_94295, undefined, t225084, uint32_t(1)); }), made(SHAPE(2219), {Value(1.2), TX(578)})}; call(G.roof4_3937, undefined, t225083, uint32_t(8)); });
(void)({ const Value t225087[] = {K2_94291, P15_94294, Value((-8.0)), Value((h4_94299 - 2.9)), Value(16.0), Value(2.6), ({ Value t225089 = listed({TX(13704), TX(13705), TX(13706), TX(13707)}); element(t225089, ({ const Value t225088[] = {s2_94296, Value(4.0)}; call(G.mod2_3982, undefined, t225088, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(615), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3934, undefined, t225087, uint32_t(9)); });
(void)({ const Value t225090 = P15_94294; ({ const Value t225091[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t225092 = K2_94291; ({ const Value t225093[] = {({ const Value t225094 = K2_94291; ({ const Value t225095[] = {({ const Value t225096 = L5_94297; ({ const Value t225097[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t225096, NM(193), SITE(140886), t225097, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t225098[] = {K2_94291}; call(G.eve3_3928, undefined, t225098, uint32_t(1)); })))))}; invoke(t225094, NM(480), SITE(140887), t225095, uint32_t(3)); }); })}; invoke(t225092, NM(479), SITE(140888), t225093, uint32_t(1)); }); })}; invoke(t225090, NM(488), SITE(140889), t225091, uint32_t(5)); }); });
(void)({ const Value t225099 = P15_94294; ({ const Value t225100[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t225101[] = {element(G.TILE5_4024, 0.0)}; call(f3_94295, undefined, t225101, uint32_t(1)); })}; invoke(t225099, NM(487), SITE(140890), t225100, uint32_t(2)); }); });
(void)({ const Value t225102 = P15_94294; ({ const Value t225103[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t225104[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94295, undefined, t225104, uint32_t(1)); }), Value(2.0)}; invoke(t225102, NM(210), SITE(140891), t225103, uint32_t(3)); }); });
(void)({ const Value t225105[] = {K2_94291, P15_94294, Value(13.0), Value((h4_94299 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_94296}; call(G.steam_3977, undefined, t225105, uint32_t(8)); });
(void)({ const Value t225106[] = {K2_94291, P15_94294, listed({listed({Value((-20.0)), Value(8.0), TX(2441)}), listed({Value(20.0), Value(7.0), TX(2479)}), listed({Value((-23.0)), Value(6.0), TX(2441)})}), s2_94296}; call(G.trees_4041, undefined, t225106, uint32_t(4)); });
(void)({ const Value t225107[] = {K2_94291, Value((num(get(i_94292, NM(103), SITE(140892))) - 11.0)), Value((num(get(i_94292, NM(522), SITE(140893))) - 3.4)), TX(2193), Value(1.0), s2_94296}; call(G.park3_4039, undefined, t225107, uint32_t(6)); });
(void)({ const Value t225108 = K2_94291; ({ const Value t225109[] = {add(get(i_94292, NM(103), SITE(140894)), Value(3.0)), Value((num(get(i_94292, NM(522), SITE(140895))) - 0.6)), ({ Obj* t225110 = object(3); copyInto(t225110, ({ const Value t225111 = K2_94291; ({ const Value t225112[] = {s2_94296}; invoke(t225111, NM(578), SITE(140896), t225112, uint32_t(1)); }); })); t225110->put(NM(588), TX(13708)); t225110->put(NM(258), TX(13708)); Value{t225110}; })}; invoke(t225108, NM(579), SITE(140897), t225109, uint32_t(3)); }); });
return undefined;
}
// fishharbour 125769
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94322 = c[0]; Value i_94323 = c[1]; Value T6_94324 = c[2]; 
Value y02_94325 = ({ const Value t225185 = K2_94322; ({ const Value t225186[] = {Value(0.0), get(i_94323, NM(522), SITE(140943))}; invoke(t225185, NM(524), SITE(140944), t225186, uint32_t(2)); }); }); Value P15_94326 = ({ const Value t225187[] = {K2_94322, get(T6_94324, NM(481), SITE(140945)), y02_94325, get(T6_94324, NM(302), SITE(140946)), get(T6_94324, NM(49), SITE(140947))}; call(G.pen6_3919, undefined, t225187, uint32_t(5)); }); Value f3_94327 = ({ const Value t225188[] = {K2_94322}; call(G.near6_3195, undefined, t225188, uint32_t(1)); }); Value s2_94328 = get(i_94323, NM(516), SITE(140948));
(void)({ const Value t225189 = P15_94326; ({ const Value t225190[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t225191[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_94327, undefined, t225191, uint32_t(1)); })}; invoke(t225189, NM(488), SITE(140949), t225190, uint32_t(5)); }); });
{ double e_94329 = 0.0;
for (; (e_94329 < 24.0); (e_94329 = (e_94329 + 1.0))) {
(void)({ const Value t225193[] = {P15_94326, Value((((-60.0) + (e_94329 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_94329) & i32(1.0))))), ({ const Value t225194[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_94327, undefined, t225194, uint32_t(1)); })}; call(G.tetra_4057, undefined, t225193, uint32_t(4)); });
} }
(void)({ const Value t225195 = P15_94326; ({ const Value t225196[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t225197[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_94327, undefined, t225197, uint32_t(1)); })}; invoke(t225195, NM(488), SITE(140950), t225196, uint32_t(5)); }); });
(void)({ const Value t225198 = P15_94326; ({ const Value t225199[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t225200 = K2_94322; ({ const Value t225201[] = {({ const Value t225202 = K2_94322; ({ const Value t225203[] = {({ const Value t225204 = get(K2_94322, NM(207), SITE(140951)); ({ const Value t225205[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t225204, NM(193), SITE(140952), t225205, uint32_t(1)); }); }), G.RED17_3912, Value(({ Value t225207 = ({ const Value t225206[] = {K2_94322}; call(G.eve3_3928, undefined, t225206, uint32_t(1)); }); (num(t225207) * ((std::sin((num(get(K2_94322, NM(507), SITE(140953))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t225202, NM(480), SITE(140954), t225203, uint32_t(3)); }); })}; invoke(t225200, NM(479), SITE(140955), t225201, uint32_t(1)); }); })}; invoke(t225198, NM(349), SITE(140956), t225199, uint32_t(4)); }); });
if ((less(({ const Value t225208[] = {K2_94322}; call(G.eve3_3928, undefined, t225208, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_94322, NM(507), SITE(140957))) * 1.4)) > 0.2))) {
(void)({ const Value t225209[] = {K2_94322, ({ const Value t225210 = P15_94326; ({ const Value t225211[] = {Value(49.0)}; invoke(t225210, NM(481), SITE(140958), t225211, uint32_t(1)); }); }), ({ const Value t225212 = P15_94326; ({ const Value t225213[] = {Value(8.6)}; invoke(t225212, NM(485), SITE(140959), t225213, uint32_t(1)); }); }), Value((8.0 * num(get(P15_94326, NM(302), SITE(140960))))), G.RED17_3912, Value(0.5)}; call(G.glow3_3199, undefined, t225209, uint32_t(6)); });
}
{ double e_94330 = 0.0;
for (; (e_94330 < 6.0); (e_94330 = (e_94330 + 1.0))) {
{
double z_94331 = ({ double t225215 = (num(get(i_94323, NM(522), SITE(140961))) - 7.0); (t225215 - (2.0 * double(i32(e_94330) & i32(1.0)))); }); double m3_94332 = ({ Value t225216 = get(K2_94322, NM(116), SITE(140962)); (num(t225216) / num(add(Value(z_94331), get(K2_94322, NM(517), SITE(140963))))); }); Value Q6_94333 = ({ const Value t225217[] = {K2_94322, ({ const Value t225218 = K2_94322; ({ const Value t225219[] = {Value(({ double t225223 = ({ double t225220 = (num(get(i_94323, NM(103), SITE(140964))) - 36.0); (t225220 + (e_94330 * 13.0)); }); (t225223 + (3.0 * num(({ const Value t225221 = T6_94324; ({ const Value t225222[] = {Value(e_94330)}; invoke(t225221, NM(61), SITE(140965), t225222, uint32_t(1)); }); })))); })), Value(z_94331)}; invoke(t225218, NM(523), SITE(140966), t225219, uint32_t(2)); }); }), Value(({ Value t225227 = ({ const Value t225224 = K2_94322; ({ const Value t225225[] = {Value(0.0), Value(z_94331)}; invoke(t225224, NM(524), SITE(140967), t225225, uint32_t(2)); }); }); (num(t225227) - ((0.1 * std::sin(({ double t225226 = (num(get(K2_94322, NM(507), SITE(140968))) * 0.8); (t225226 + e_94330); }))) * m3_94332)); })), Value(m3_94332), get(T6_94324, NM(49), SITE(140969)), Value((truthy(double(i32(e_94330) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3919, undefined, t225217, uint32_t(6)); });
(void)({ const Value t225228[] = {K2_94322, Q6_94333, add(Value(e_94330), s2_94328), f3_94327}; call(G.boat3_4056, undefined, t225228, uint32_t(4)); });
}
} }
(void)({ const Value t225229 = P15_94326; ({ const Value t225230[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t225231[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_94327, undefined, t225231, uint32_t(1)); }), Value(1.8)}; invoke(t225229, NM(210), SITE(140970), t225230, uint32_t(3)); }); });
return undefined;
}
// function 126610
Value w15803(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94812 = c.fn->held_()[0]; const Value q2_94813 = c.fn->held_()[1]; const Value C7_94816 = c.fn->held_()[2]; Box* e_94818 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94820 = c[0]; Value d_94821 = c[1]; Value u_94822 = c[2]; 
return ({ const Value t226569 = K2_94812; ({ const Value t226570[] = {TX(1370), X_94820, get(q2_94813, NM(522), SITE(141661)), made(SHAPE(1916), {d_94821, Value((num(u_94822) * 9.0)), element(C7_94816, ({ const Value t226571[] = {({ Value t226572 = get(q2_94813, NM(532), SITE(141662)); add(t226572, e_94818->v); }), Value(5.0)}; call(G.mod2_3982, undefined, t226571, uint32_t(2)); }))})}; invoke(t226569, NM(1161), SITE(141663), t226570, uint32_t(4)); }); });
}
// function 127605
Value w15907(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95501 = c.fn->held_()[0]; const double low9_95505 = num(c.fn->held_()[1]); const Value P15_95502 = c.fn->held_()[2]; const double y_95503 = num(c.fn->held_()[3]); const double sw_95504 = num(c.fn->held_()[4]); const Value K2_95495 = c.fn->held_()[5]; const Value T6_95498 = c.fn->held_()[6];  Value q2_95506 = c[0]; Value e_95507 = c[1]; 
double a2_95508 = ((-0.4) + (num(e_95507) * 0.4)); double d_95509 = (truthy(({ const bool t228553 = equal(e_95507, Value(1.0)); !t228553 ? Value(t228553) : at19_95501; })) ? low9_95505 : (2.2 + (0.1 * num(e_95507))));
(void)({ const Value t228554 = P15_95502; ({ const Value t228555[] = {listed({listed({Value(a2_95508), Value((y_95503 - 0.42))}), listed({Value((a2_95508 + (sw_95504 * 2.0))), ({ const Value t228556[] = {Value(y_95503), Value(d_95509), Value(0.5)}; call(G.mix3_265, undefined, t228556, uint32_t(3)); }), Value((a2_95508 + sw_95504)), Value((d_95509 + 0.3))})}), null, ({ const Value t228557 = K2_95495; ({ const Value t228558[] = {({ const Value t228559 = T6_95498; ({ const Value t228560[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t228559, NM(892), SITE(142807), t228560, uint32_t(1)); }); })}; invoke(t228557, NM(479), SITE(142808), t228558, uint32_t(1)); }); })}; invoke(t228554, NM(722), SITE(142809), t228555, uint32_t(3)); }); });
(void)({ const Value t228561 = P15_95502; ({ const Value t228562[] = {Value(((a2_95508 - 0.06) + sw_95504)), Value(d_95509), Value(0.12), Value(0.32), ({ const Value t228563 = K2_95495; ({ const Value t228564[] = {({ const Value t228565 = T6_95498; ({ const Value t228566[] = {q2_95506}; invoke(t228565, NM(892), SITE(142810), t228566, uint32_t(1)); }); })}; invoke(t228563, NM(479), SITE(142811), t228564, uint32_t(1)); }); })}; invoke(t228561, NM(488), SITE(142812), t228562, uint32_t(5)); }); });
(void)({ const Value t228567 = P15_95502; ({ const Value t228568[] = {listed({listed({listed({Value((a2_95508 + sw_95504)), Value(d_95509)}), listed({Value(((a2_95508 + 0.13) + sw_95504)), Value((d_95509 - 0.16))})})}), ({ const Value t228569 = K2_95495; ({ const Value t228570[] = {({ const Value t228571 = T6_95498; ({ const Value t228572[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t228571, NM(892), SITE(142813), t228572, uint32_t(1)); }); })}; invoke(t228569, NM(479), SITE(142814), t228570, uint32_t(1)); }); }), Value(1.4)}; invoke(t228567, NM(210), SITE(142815), t228568, uint32_t(3)); }); });
return undefined;
}
// road5 127705
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95582 = c[0]; Value o_95583 = c[1]; 
(void)({ const Value t228771[] = {K2_95582, o_95583}; call(G.centre_8023, undefined, t228771, uint32_t(2)); });
(void)f3915(K2_95582, o_95583);
(void)f4024(K2_95582);
(void)f3924(K2_95582);
return undefined;
}
// function 129394
Value w16065(const Call& c) { (void)c; Value self = c.self;    Value n3_96164 = c[0]; Value s2_96165 = c[1]; 
Value Z7_96166 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_96167 = ({ Value t229786 = add(n3_96164, TX(67)); add(t229786, Value(Jround((num(s2_96165) / 100.0)))); });
if (({ Value t229787 = get(self, NM(3402), SITE(143641)); !equal(t229787, Value(Jround((num(s2_96165) / 100.0)))); })) {
{
(void)({ const double t229788 = Jround((num(s2_96165) / 100.0)); set(self, NM(3402), Value(t229788), SITE(143642)); t229788; });
(void)({ const Value t229789 = Value(object()); set(self, NM(3403), t229789, SITE(143643)); t229789; });
(void)({ const Value t229790 = self; ({ const Value t229791[] = {get(self, NM(256), SITE(143644)), Value(600.0), Value(300.0), made(SHAPE(2244), {s2_96165, Value(3.0), Value(1.0)}), Value(function(w16066, "", 1, {Z7_96166, self}, 2))}; invoke(t229790, NM(2041), SITE(143645), t229791, uint32_t(5)); }); });
}
}
(void)({ id_96167; undefined; });
return element(get(self, NM(3403), SITE(143646)), n3_96164);
}
// light3 129921
Value w16088(const Call& c) { (void)c;     Value side8_96220 = c[0]; Value up6_96221 = c[1]; Value on14_96222 = c[2]; Value soft9_96223 = c[3]; 
double v_96224 = ({ double t229852 = ((num(side8_96220) * num(up6_96221)) * 0.35); (t229852 - (num(on14_96222) * (truthy(soft9_96223) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_96224 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_96224) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_96224 / 0.25)))))));
}
// peak3 131184
Value f16141(Value p_96512, Value q2_96513, Value r4_96514, Value c2_96515, Value L5_96493) { 
return ({ const Value t230213 = L5_96493; ({ const Value t230214[] = {p_96512, q2_96513, r4_96514, r4_96514, c2_96515, Value(3.0)}; invoke(t230213, NM(767), SITE(143883), t230214, uint32_t(6)); }); });
}
// bars 133714
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97835 = c[0]; Value a2_97836 = c[1]; Value b_97837 = c[2]; Value t232410 = c[3]; if (t232410.undef()) t232410 = Value(0.1); Value d_97838 = t232410; 
{ double X_97839 = (std::ceil((num(a2_97836) / 2.5)) * 2.5);
for (; less(Value(X_97839), b_97837, 0); (void)(X_97839 = (X_97839 + 2.5))) {
{
(void)({ const Value t232412 = K2_97835; ({ const Value t232413[] = {Value((X_97839 + 0.04)), Value((X_97839 + 2.46)), Value(1.06), Value(1.11), d_97838, get(G.C2_4392, NM(1848), SITE(145063))}; invoke(t232412, NM(568), SITE(145064), t232413, uint32_t(6)); }); });
(void)({ const Value t232414 = K2_97835; ({ const Value t232415[] = {Value((X_97839 + 0.04)), Value((X_97839 + 2.46)), Value(0.2), Value(0.24), d_97838, get(G.C2_4392, NM(1848), SITE(145065))}; invoke(t232414, NM(568), SITE(145066), t232415, uint32_t(6)); }); });
{ double i_97840 = 0.0;
for (; (i_97840 <= 8.0); (i_97840 = (i_97840 + 1.0))) {
(void)({ const Value t232417 = K2_97835; ({ const Value t232418[] = {Value(({ double t232419 = (X_97839 + 0.04); (t232419 + (i_97840 * 0.3)); })), Value(({ double t232420 = (X_97839 + 0.07); (t232420 + (i_97840 * 0.3)); })), Value(0.2), Value(1.1), d_97838, ({ const Value t232421[] = {get(G.C2_4392, NM(1848), SITE(145067)), Value(0.92)}; call(G.dim10_4391, undefined, t232421, uint32_t(2)); })}; invoke(t232417, NM(568), SITE(145068), t232418, uint32_t(6)); }); });
} }
(void)({ const Value t232422 = K2_97835; ({ const Value t232423[] = {Value((X_97839 + 0.3)), Value((X_97839 + 0.34)), Value(0.0), Value(0.2), d_97838, get(G.C2_4392, NM(1848), SITE(145069))}; invoke(t232422, NM(568), SITE(145070), t232423, uint32_t(6)); }); });
(void)({ const Value t232424 = K2_97835; ({ const Value t232425[] = {Value((X_97839 + 2.16)), Value((X_97839 + 2.2)), Value(0.0), Value(0.2), d_97838, get(G.C2_4392, NM(1848), SITE(145071))}; invoke(t232424, NM(568), SITE(145072), t232425, uint32_t(6)); }); });
(void)({ const Value t232426 = K2_97835; ({ const Value t232427[] = {Value((X_97839 + 0.08)), Value((X_97839 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97838) - 0.02)), ({ const Value t232428[] = {({ Value t232430 = G.TENTS_4393; element(t232430, double(i32((num(({ const Value t232429[] = {Value(83.0), Value(std::floor((X_97839 / 7.5))), add(get(K2_97835, NM(103), SITE(145073)), Value(2.0))}; call(G.hash_268, undefined, t232429, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4391, undefined, t232428, uint32_t(2)); })}; invoke(t232426, NM(568), SITE(145074), t232427, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 136756
Value w16641(const Call& c) { (void)c;   const Value side8_99387 = c.fn->held_()[0]; const Value stopNear_99382 = c.fn->held_()[1]; const Value q2_99399 = c.fn->held_()[2];  Value a2_99400 = c[0]; Value b_99401 = c[1]; 
return (truthy(({ const Value t235679 = ({ const bool t235678 = less(side8_99387, Value(0.0), 1); !t235678 ? Value(t235678) : ({ const Value t235677 = ({ const Value t235675[] = {get(a2_99400, NM(103), SITE(146902))}; call(stopNear_99382, undefined, t235675, uint32_t(1)); }); truthy(t235677) ? t235677 : ({ const Value t235676[] = {get(b_99401, NM(103), SITE(146903))}; call(stopNear_99382, undefined, t235676, uint32_t(1)); }); }); }); !truthy(t235679) ? t235679 : Value(false); })) ? null : q2_99399);
}
// front 136802
Value w16646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99439 = c[0]; Value i_99440 = c[1]; Value out10_99441 = c[2]; Value paint4_99442 = c[3]; 
Value Q6_99443 = ({ const Value t235735[] = {get(get(self, NM(268), SITE(146939)), NM(4), SITE(146940)), get(i_99440, NM(779), SITE(146941)), get(i_99440, NM(271), SITE(146942))}; call(G.place32_3747, undefined, t235735, uint32_t(3)); }); Value sum5_99444 = (({ Value t235737 = get(get(i_99440, NM(779), SITE(146949)), NM(60), SITE(146950)); !equal(t235737, ({ 0.0; undefined; })); }) ? ({ Value t235736 = get(get(i_99440, NM(779), SITE(146943)), NM(60), SITE(146944)); add(t235736, get(get(i_99440, NM(779), SITE(146945)), NM(129), SITE(146946))); }) : Value((2.0 * num(get(get(i_99440, NM(779), SITE(146947)), NM(331), SITE(146948)))))); Value X2_99445 = add((less(get(i_99440, NM(271), SITE(146953)), Value(0.0), 0) ? get(i_99440, NM(481), SITE(146951)) : Value(((num(sum5_99444) - num(get(i_99440, NM(481), SITE(146952)))) - 50.0))), Value(25.0)); Value g_99446 = ({ const Value t235738 = get(get(self, NM(268), SITE(146954)), NM(4), SITE(146955)); ({ const Value t235739[] = {({ const Value t235740 = Q6_99443; ({ const Value t235741[] = {X2_99445}; invoke(t235740, NM(103), SITE(146956), t235741, uint32_t(1)); }); })}; invoke(t235738, NM(42), SITE(146957), t235739, uint32_t(1)); }); }); Value flat12_99447 = ({ const Value t235742 = global(NM(50), SITE(146958)); ({ const Value t235743[] = {({ const Value t235744 = global(NM(50), SITE(146959)); ({ const Value t235745[] = {Q6_99443}; invoke(t235744, NM(1616), SITE(146960), t235745, uint32_t(1)); }); }), made(SHAPE(2290), {Value(function(w16647, "ground", 0, {g_99446}, 2))})}; invoke(t235742, NM(55), SITE(146961), t235743, uint32_t(2)); }); });
(void)({ const Value t235747 = ({ const Value t235746[] = {made(SHAPE(2291), {X2_99445, Value(60.0), add(g_99446, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_99440, NM(1986), SITE(146962)))), Value(25.2)}), Value(function(w16648, "", 1, {g_99446, flat12_99447, X2_99445, self}, 2))}; call(paint4_99442, undefined, t235746, uint32_t(2)); }); set(i_99440, NM(778), t235747, SITE(146963)); t235747; });
if (!truthy(get(i_99440, NM(778), SITE(146964)))) {
return undefined;
}
Value T6_99448 = ({ const Value t235754 = ({ Value t235749; t235749 = ({ const Value t235750 = get(get(i_99440, NM(778), SITE(146965)), NM(568), SITE(146966)); if (t235750.none()) goto L235748; get(t235750, NM(663), SITE(146967)); }); L235748: t235749; }); truthy(t235754) ? t235754 : ({ Value t235752; t235752 = ({ const Value t235753 = get(i_99440, NM(1986), SITE(146968)); if (t235753.none()) goto L235751; get(t235753, NM(663), SITE(146969)); }); L235751: t235752; }); });
if (truthy(({ const Value t235759 = ({ const Value t235755 = T6_99448; !truthy(t235755) ? t235755 : Value(!truthy(lengthOf(get(T6_99448, NM(162), SITE(146970)), SITE(146971)))); }); !truthy(t235759) ? t235759 : Value((({ Value t235758 = lengthOf(({ const Value t235756 = get(T6_99448, NM(140), SITE(146972)); ({ const Value t235757[] = {Value(function(w16650, "", 1, {}, 2))}; invoke(t235756, NM(70), SITE(146973), t235757, uint32_t(1)); }); }), SITE(146974)); (num(t235758) * num(get(T6_99448, NM(655), SITE(146975)))); }) < 3.0)); }))) {
{
(void)({ const Value t235760 = get(i_99440, NM(778), SITE(146976)); invoke(t235760, NM(710), SITE(146977), nullptr, uint32_t(0)); });
(void)({ const Value t235761 = null; set(i_99440, NM(778), t235761, SITE(146978)); t235761; });
(void)({ const bool t235762 = true; set(i_99440, NM(1891), Value(t235762), SITE(146979)); t235762; });
return undefined;
}
}
(void)({ const Value t235763 = get(self, NM(65), SITE(146980)); set(i_99440, NM(126), t235763, SITE(146981)); t235763; });
(void)({ Value t235765 = get(i_99440, NM(778), SITE(146982)); ({ const Value t235764 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t235765, NM(66), t235764, SITE(146983)); t235764; }); });
if (truthy(get(get(i_99440, NM(778), SITE(146984)), NM(568), SITE(146985)))) {
(void)({ const Value t235766 = get(get(i_99440, NM(778), SITE(146986)), NM(568), SITE(146987)); set(i_99440, NM(1986), t235766, SITE(146988)); t235766; });
}
(void)({ Value t235768 = get(i_99440, NM(778), SITE(146990)); ({ const Value t235767 = get(i_99440, NM(1986), SITE(146989)); set(t235768, NM(568), t235767, SITE(146991)); t235767; }); });
(void)({ const Value t235769 = sc_99439; ({ const Value t235770[] = {i_99440, out10_99441}; invoke(t235769, NM(1502), SITE(146992), t235770, uint32_t(2)); }); });
return undefined;
}
// o 136856
Value w16670(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99529 = c.fn->held_()[0]; const Value z_99531 = c.fn->held_()[1];  Value f3_99542 = c[0]; 
return ({ const Value t235894 = self; ({ const Value t235895[] = {get(Q6_99529, NM(271), SITE(147071)), f3_99542, z_99531}; invoke(t235894, NM(651), SITE(147072), t235895, uint32_t(3)); }); });
}
// function 136867
Value w16680(const Call& c) { (void)c;   const Value h4_99558 = c.fn->held_()[0];  Value s2_99568 = c[0]; 
return Value((less(s2_99568, add(get(h4_99558, NM(60), SITE(147088)), Value(12.0)), 1) && less(s2_99568, Value((num(get(h4_99558, NM(129), SITE(147089))) - 12.0)), 0)));
}
// function 136870
Value w16683(const Call& c) { (void)c;   const Value o_99565 = c.fn->held_()[0];  Value f3_99571 = c[0]; 
return Value((num(({ const Value t235929[] = {f3_99571}; call(o_99565, undefined, t235929, uint32_t(1)); })) - 0.9));
}
// pond 136942
Value w16709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99683 = c[0]; Value h4_99684 = c[1]; Value Q6_99685 = c[2]; Value l_99686 = c[3]; const Value t236035 = c[4]; needObject(t236035); Value X_99687 = get(t236035, NM(481), SITE(147162)); Value z_99688 = get(t236035, NM(522), SITE(147163)); Value wd_99689 = get(t236035, NM(4), SITE(147164)); Value a2_99690 = c[5]; Value b_99691 = c[6]; 
Value s2_99692 = ({ const Value t236036 = Q6_99685; ({ const Value t236037[] = {X_99687}; invoke(t236036, NM(103), SITE(147165), t236037, uint32_t(1)); }); }); const Value t236038 = k_99683; needObject(t236038); Value L5_99693 = get(t236038, NM(207), SITE(147166)); Value F6_99694 = get(t236038, NM(514), SITE(147167)); Value pt_99695 = get(t236038, NM(3444), SITE(147168));
if ((less(s2_99692, a2_99690, 0) || less(s2_99692, b_99691, 3))) {
return undefined;
}
Value f3_99696 = ({ const Value t236039[] = {s2_99692}; call(F6_99694, undefined, t236039, uint32_t(1)); }); Value o_99697 = ({ const Value t236040 = self; ({ const Value t236041[] = {get(Q6_99685, NM(271), SITE(147169)), f3_99696, z_99688}; invoke(t236040, NM(651), SITE(147170), t236041, uint32_t(3)); }); });
{ double e_99703 = 0.0;
for (; (e_99703 < 28.0); (e_99703 = (e_99703 + 1.0))) {
{
double p_99704 = ((e_99703 / 28.0) * 6.2832); double q2_99705 = (((e_99703 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t236043 = L5_99693; ({ const Value t236044[] = {f16710(p_99704, 1.0, pt_99695, f3_99696, o_99697, wd_99689), f16710(q2_99705, 1.0, pt_99695, f3_99696, o_99697, wd_99689), f16710(0.0, 0.0, pt_99695, f3_99696, o_99697, wd_99689), f16710(0.0, 0.0, pt_99695, f3_99696, o_99697, wd_99689), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99704) * 90.0)), Value((std::sin(p_99704) * 30.0))}), listed({Value((std::cos(q2_99705) * 90.0)), Value((std::sin(q2_99705) * 30.0))})}; invoke(t236043, NM(767), SITE(147171), t236044, uint32_t(8)); }); });
(void)({ const Value t236045 = L5_99693; ({ const Value t236046[] = {f16710(p_99704, 1.0, pt_99695, f3_99696, o_99697, wd_99689), f16710(q2_99705, 1.0, pt_99695, f3_99696, o_99697, wd_99689), f16710(q2_99705, 1.04, pt_99695, f3_99696, o_99697, wd_99689), f16710(p_99704, 1.04, pt_99695, f3_99696, o_99697, wd_99689), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t236045, NM(767), SITE(147172), t236046, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 136959
Value w16718(const Call& c) { (void)c;   const Value o_99721 = c.fn->held_()[0];  Value f3_99734 = c[0]; 
return add(({ const Value t236099[] = {f3_99734}; call(o_99721, undefined, t236099, uint32_t(1)); }), Value(3.4));
}
// half2 137850
Value w16796(const Call& c) { Globals& G = *now_; (void)c;     Value p_100133 = c[0]; Value a2_100134 = c[1]; Value b_100135 = c[2]; Value keep4_100136 = c[3]; 
Value out10_100137 = Value(array());
{ double i_100140 = 0.0; double j_100141 = (num(lengthOf(p_100133, SITE(147829))) - 1.0);
for (; ({ double t236727 = i_100140; less(Value(t236727), lengthOf(p_100133, SITE(147830)), 0); }); (void)(j_100141 = ({ const double t236725 = i_100140; i_100140 = (t236725 + 1.0); t236725; }))) {
{
double e_100142 = f16797(element(p_100133, j_100141), b_100135, a2_100134, keep4_100136); double f3_100143 = f16797(element(p_100133, i_100140), b_100135, a2_100134, keep4_100136);
if (!((e_100142 >= 0.0) == (f3_100143 >= 0.0))) {
{
double t_100144 = (e_100142 / (e_100142 - f3_100143));
(void)({ const Value t236728 = out10_100137; ({ const Value t236729[] = {listed({({ const Value t236730[] = {element(element(p_100133, j_100141), 0.0), element(element(p_100133, i_100140), 0.0), Value(t_100144)}; call(G.mix3_265, undefined, t236730, uint32_t(3)); }), ({ const Value t236731[] = {element(element(p_100133, j_100141), 1.0), element(element(p_100133, i_100140), 1.0), Value(t_100144)}; call(G.mix3_265, undefined, t236731, uint32_t(3)); })})}; invoke(t236728, NM(2), SITE(147831), t236729, uint32_t(1)); }); });
}
}
if ((f3_100143 >= 0.0)) {
(void)({ const Value t236732 = out10_100137; ({ const Value t236733[] = {element(p_100133, i_100140)}; invoke(t236732, NM(2), SITE(147832), t236733, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_100137, SITE(147833)), Value(2.0), 1) && less(({ const Value t236734[] = {({ const Value t236735[] = {out10_100137}; call(G.area5_4510, undefined, t236735, uint32_t(1)); })}; call(G.abs10_4509, undefined, t236734, uint32_t(1)); }), Value(0.001), 1)) ? out10_100137 : null);
}
// function 140865
Value w16918(const Call& c) { (void)c;   const double mid6_100512 = num(c.fn->held_()[0]);  Value K2_100514 = c[0]; 
return f3832(K2_100514, mid6_100512, 800.0);
}
// colours 141692
Value w17005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100975 = c[0]; Value z_100976 = c[1]; Value h4_100977 = c[2]; Value side8_100978 = c[3]; Value s0_100979 = c[4]; 
Value w_100980 = get(self, NM(4), SITE(149219)); const Value t238584 = listOf(({ const Value t238582 = w_100980; ({ const Value t238583[] = {X_100975}; invoke(t238582, NM(658), SITE(149220), t238583, uint32_t(1)); }); })); Value a2_100981 = element(t238584, 0.0); Value b_100982 = element(t238584, 1.0); Value t_100983 = element(t238584, 2.0); Value R6_100984 = ({ Value t238585 = get(get(self, NM(104), SITE(149221)), NM(619), SITE(149222)); element(t238585, (less(t_100983, Value(0.5), 0) ? a2_100981 : b_100982)); }); Value both2_100985 = Value(function(w17006, "both2", 1, {a2_100981, t_100983, b_100982, self}, 2));
Value c2_100986 = undefined;
if (truthy(get(self, NM(548), SITE(149223)))) {
{
Value A3_100997 = element(get(get(self, NM(104), SITE(149224)), NM(619), SITE(149225)), a2_100981); Value B14_100998 = element(get(get(self, NM(104), SITE(149226)), NM(619), SITE(149227)), b_100982); double d2_100999 = ({ double t238590 = (1.0 + (0.07 * num(({ const Value t238586[] = {get(w_100980, NM(516), SITE(149228)), Value(22.0), Value((num(X_100975) / 52.0)), Value((num(z_100976) / 60.0))}; call(G.noise2_270, undefined, t238586, uint32_t(4)); })))); (t238590 + ({ double t238589 = (0.035 * (1.0 - num(({ const Value t238587[] = {z_100976, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238587, uint32_t(3)); })))); (t238589 * num(({ const Value t238588[] = {get(w_100980, NM(516), SITE(149229)), Value(23.0), Value((num(X_100975) / 17.0)), Value((num(z_100976) / 19.0))}; call(G.noise2_270, undefined, t238588, uint32_t(4)); }))); })); });
Value g_101000 = ({ const Value t238591[] = {({ const Value t238592 = self; ({ const Value t238593[] = {get(A3_100997, NM(611), SITE(149230))}; invoke(t238592, NM(219), SITE(149231), t238593, uint32_t(1)); }); }), ({ const Value t238594 = self; ({ const Value t238595[] = {get(B14_100998, NM(611), SITE(149232))}; invoke(t238594, NM(219), SITE(149233), t238595, uint32_t(1)); }); }), t_100983}; call(G.mixc12_4711, undefined, t238591, uint32_t(3)); }); Value r4_101001 = ({ const Value t238596[] = {({ const Value t238599 = ({ const Value t238597 = self; ({ const Value t238598[] = {get(A3_100997, NM(566), SITE(149234))}; invoke(t238597, NM(219), SITE(149235), t238598, uint32_t(1)); }); }); truthy(t238599) ? t238599 : G.ROCK3_4716; }), ({ const Value t238602 = ({ const Value t238600 = self; ({ const Value t238601[] = {get(B14_100998, NM(566), SITE(149236))}; invoke(t238600, NM(219), SITE(149237), t238601, uint32_t(1)); }); }); truthy(t238602) ? t238602 : G.ROCK3_4716; }), t_100983}; call(G.mixc12_4711, undefined, t238596, uint32_t(3)); }); double q2_101002 = ({ Value t238607 = ({ Value t238604 = ({ Value t238603 = element(r4_101001, 0.0); add(t238603, element(r4_101001, 1.0)); }); add(t238604, element(r4_101001, 2.0)); }); (num(t238607) / num(({ Value t238606 = ({ Value t238605 = element(g_101000, 0.0); add(t238605, element(g_101000, 1.0)); }); add(t238606, element(g_101000, 2.0)); }))); });
return made(SHAPE(2315), {({ const Value t238608 = g_101000; ({ const Value t238609[] = {Value(function(w17007, "", 1, {Value(d2_100999)}, 2))}; invoke(t238608, NM(16), SITE(149238), t238609, uint32_t(1)); }); }), ({ const Value t238610 = g_101000; ({ const Value t238611[] = {Value(function(w17008, "", 1, {Value(q2_101002)}, 2))}; invoke(t238610, NM(16), SITE(149239), t238611, uint32_t(1)); }); }), ({ Value t238612 = get(get(self, NM(104), SITE(149240)), NM(619), SITE(149241)); element(t238612, (less(t_100983, Value(0.5), 0) ? a2_100981 : b_100982)); })});
}
}
Value over25_100987 = ({ const Value t238613[] = {w_100980, X_100975}; call(G.over19_4358, undefined, t238613, uint32_t(2)); }); Value gv_100988 = (truthy(over25_100987) ? Value(0.0) : ({ const Value t238614[] = {w_100980, X_100975, Value((num(z_100976) - num(({ const Value t238615[] = {w_100980, X_100975, side8_100978}; call(G.tarAt_1495, undefined, t238615, uint32_t(3)); })))), side8_100978}; call(G.woodAt_1496, undefined, t238614, uint32_t(4)); })); Value F6_100989 = (truthy(({ const Value t238625 = ({ const Value t238623 = ({ const bool t238622 = less(z_100976, Value(57.0), 1); t238622 ? Value(t238622) : ({ const Value t238621[] = {self, X_100975, z_100976, side8_100978}; call(G.closeTo_4192, undefined, t238621, uint32_t(4)); }); }); !truthy(t238623) ? t238623 : Value(less(gv_100988, Value(0.3), 0)); }); !truthy(t238625) ? t238625 : Value(!truthy(({ const Value t238624 = over25_100987; !truthy(t238624) ? t238624 : Value(less(z_100976, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t238620 = get(R6_100984, NM(1703), SITE(149246)); !truthy(t238620) ? t238620 : Value(!truthy(get(R6_100984, NM(699), SITE(149247)))); })) ? ((less(z_100976, Value(1300.0), 0) && !truthy(get(w_100980, NM(457), SITE(149243)))) ? ({ const Value t238616 = self; ({ const Value t238617[] = {X_100975, z_100976, side8_100978}; invoke(t238616, NM(1318), SITE(149242), t238617, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100984, NM(462), SITE(149245))) ? ({ const Value t238618 = self; ({ const Value t238619[] = {f4077(self, X_100975, z_100976, side8_100978), X_100975, z_100976, side8_100978}; invoke(t238618, NM(458), SITE(149244), t238619, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100986 = (truthy(F6_100989) ? ({ const Value t238626[] = {({ const Value t238627 = self; ({ const Value t238628[] = {({ const Value t238629[] = {TX(1083)}; call(both2_100985, undefined, t238629, uint32_t(1)); })}; invoke(t238627, NM(575), SITE(149248), t238628, uint32_t(1)); }); }), get(F6_100989, NM(186), SITE(149249)), ({ const Value t238630 = get(F6_100989, NM(1790), SITE(149250)); truthy(t238630) ? t238630 : Value(0.85); })}; call(G.mixc12_4711, undefined, t238626, uint32_t(3)); }) : ({ const Value t238631 = self; ({ const Value t238632[] = {({ const Value t238633[] = {TX(1083)}; call(both2_100985, undefined, t238633, uint32_t(1)); })}; invoke(t238631, NM(575), SITE(149251), t238632, uint32_t(1)); }); })));
(void)(c2_100986 = ({ const Value t238634[] = {get(get(w_100980, NM(104), SITE(149252)), NM(80), SITE(149253)), c2_100986, get(self, NM(560), SITE(149254)), h4_100977}; call(G.straw2_1600, undefined, t238634, uint32_t(4)); }));
if (less(gv_100988, Value(0.01), 1)) {
(void)(c2_100986 = ({ const Value t238635[] = {c2_100986, ({ Value t238636 = G.FLOOR2_1488; element(t238636, get(get(w_100980, NM(104), SITE(149255)), NM(80), SITE(149256))); }), Value((0.8 * num(gv_100988)))}; call(G.mixc12_4711, undefined, t238635, uint32_t(3)); }));
}
Value sb_100990 = (truthy(F6_100989) ? null : ({ const Value t238637[] = {w_100980, X_100975}; call(G.shrubsAt_1499, undefined, t238637, uint32_t(2)); }));
if (truthy(sb_100990)) {
(void)(c2_100986 = ({ const Value t238638[] = {c2_100986, element(sb_100990, 2.0), Value(({ Value t238641 = element(sb_100990, 3.0); (num(t238641) * num(({ const Value t238639[] = {Value((num(z_100976) - num(({ const Value t238640[] = {w_100980, X_100975, side8_100978}; call(G.tarAt_1495, undefined, t238640, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t238639, uint32_t(3)); }))); }))}; call(G.mixc12_4711, undefined, t238638, uint32_t(3)); }));
}
double d_100991 = ({ double t238647 = (1.0 + ({ double t238643 = (less(z_100976, Value(57.0), 0) ? 0.03 : 0.06); (t238643 * num(({ const Value t238642[] = {get(w_100980, NM(516), SITE(149257)), Value(22.0), Value((num(X_100975) / (40.0 + (num(z_100976) * 0.12)))), Value((num(z_100976) / (36.0 + (num(z_100976) * 0.16))))}; call(G.noise2_270, undefined, t238642, uint32_t(4)); }))); })); (t238647 + ({ double t238646 = (0.025 * (1.0 - num(({ const Value t238644[] = {z_100976, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238644, uint32_t(3)); })))); (t238646 * num(({ const Value t238645[] = {get(w_100980, NM(516), SITE(149258)), Value(23.0), Value((num(X_100975) / 15.0)), Value((num(z_100976) / 17.0))}; call(G.noise2_270, undefined, t238645, uint32_t(4)); }))); })); });
Value far8_100992 = (truthy(get(R6_100984, NM(1469), SITE(149261))) ? ({ Arr* t238648 = array(2); t238648->push(z_100976); spread(t238648, (truthy(get(R6_100984, NM(1416), SITE(149260))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100984, NM(1501), SITE(149259))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t238648r = call(G.ease_267, undefined, t238648->a, uint32_t(t238648->n)); keep(t238648); t238648r; }) : Value(0.0));
if (less(far8_100992, Value(0.0), 1)) {
(void)(c2_100986 = ({ const Value t238649[] = {c2_100986, ({ const Value t238650[] = {TX(1085)}; call(both2_100985, undefined, t238650, uint32_t(1)); }), far8_100992}; call(G.mixc12_4711, undefined, t238649, uint32_t(3)); }));
}
(void)(c2_100986 = listed({Value((num(element(c2_100986, 0.0)) * d_100991)), Value((num(element(c2_100986, 1.0)) * d_100991)), Value((num(element(c2_100986, 2.0)) * d_100991))}));
Value rock3_100993 = ({ const Value t238651[] = {TX(1969)}; call(both2_100985, undefined, t238651, uint32_t(1)); });
return made(SHAPE(2316), {c2_100986, rock3_100993, R6_100984, over25_100987, F6_100989, ({ Value t238653; t238653 = ({ const Value t238654 = F6_100989; if (t238654.none()) goto L238652; get(t238654, NM(729), SITE(149262)); }); L238652: t238653; }), ({ Value t238656; t238656 = ({ const Value t238657 = F6_100989; if (t238657.none()) goto L238655; get(t238657, NM(871), SITE(149263)); }); L238655: t238656; }), ({ Value t238659; t238659 = ({ const Value t238660 = F6_100989; if (t238660.none()) goto L238658; get(t238660, NM(885), SITE(149264)); }); L238658: t238659; }), ({ Value t238662; t238662 = ({ const Value t238663 = F6_100989; if (t238663.none()) goto L238661; get(t238663, NM(1009), SITE(149265)); }); L238661: t238662; })});
}
// cuts 141804
Value w17024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101103 = c[0]; 
if (equal(({ const Value t238822 = self; ({ const Value t238823[] = {k_101103}; invoke(t238822, NM(2688), SITE(149389), t238823, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4730;
}
Value M7_101104 = ({ const Value t238825 = self; Value t238824 = get(t238825, NM(3498), SITE(149390)); if (!truthy(t238824)) { t238824 = construct(global(NM(653), SITE(149392)), nullptr, uint32_t(0)); set(t238825, NM(3498), t238824, SITE(149391)); } t238824; });
Value l_101105 = ({ const Value t238826 = M7_101104; ({ const Value t238827[] = {k_101103}; invoke(t238826, NM(75), SITE(149393), t238827, uint32_t(1)); }); });
if (!truthy(l_101105)) {
{
(void)(l_101105 = Value(array()));
{ double j_101106 = 0.0;
for (; (j_101106 < 10.0); (j_101106 = (j_101106 + 1.0))) {
{
double c2_101107 = 0.0;
{ double e_101109 = (-5.0);
for (; (e_101109 <= 15.0); (void)(e_101109 = (e_101109 + 5.0))) {
(void)(c2_101107 = ({ double t238834 = c2_101107; Jmax(t238834, std::fabs(num(get(({ const Value t238830 = get(self, NM(174), SITE(149394)); ({ const Value t238831[] = {Value(({ double t238833 = ({ double t238832 = (num(k_101103) * G.PIECE_4692); (t238832 + (j_101106 * 10.0)); }); (t238833 + e_101109); })), G.PT4_4729}; invoke(t238830, NM(81), SITE(149395), t238831, uint32_t(2)); }); }), NM(152), SITE(149396))))); }));
} }
Value n3_101108 = ({ const Value t238835[] = {Value(c2_101107)}; call(G.manyOf_4731, undefined, t238835, uint32_t(1)); });
{ double i_101110 = 0.0;
for (; less(Value(i_101110), n3_101108, 0); (i_101110 = (i_101110 + 1.0))) {
(void)({ const Value t238837 = l_101105; ({ const Value t238838[] = {Value(({ double t238839 = (j_101106 * 10.0); (t238839 + ((i_101110 * 10.0) / num(n3_101108))); }))}; invoke(t238837, NM(2), SITE(149397), t238838, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t238840 = l_101105; ({ const Value t238841[] = {Value(G.PIECE_4692)}; invoke(t238840, NM(2), SITE(149398), t238841, uint32_t(1)); }); });
if (less(get(M7_101104, NM(111), SITE(149399)), Value(400.0), 1)) {
(void)({ const Value t238842 = M7_101104; invoke(t238842, NM(478), SITE(149400), nullptr, uint32_t(0)); });
}
(void)({ const Value t238843 = M7_101104; ({ const Value t238844[] = {k_101103, l_101105}; invoke(t238843, NM(76), SITE(149401), t238844, uint32_t(2)); }); });
}
}
return l_101105;
}
// function 142168
Value w17102(const Call& c) { (void)c;   const Value p_101430 = c.fn->held_()[0];  Value q2_101436 = c[0]; 
return Value((({ Value t239561 = get(p_101430, NM(103), SITE(150131)); less(t239561, Value((num(get(q2_101436, NM(60), SITE(150132))) - 0.1)), 1); }) && ({ Value t239562 = get(p_101430, NM(103), SITE(150133)); less(t239562, add(get(q2_101436, NM(129), SITE(150134)), Value(0.1)), 0); })));
}
// lift6 142486
double f17161(Value X_101730, Value g_101713, Value to2_101716) { 
double u_101731 = 0.0;
if (!truthy(get(g_101713, NM(83), SITE(150653)))) {
for (Walk t240234(to2_101716); t240234.next();) { Value i_101732 = t240234.now();
(void)(u_101731 = ({ double t240235 = u_101731; Jmax(t240235, (1.0 - ((less(X_101730, add(get(i_101732, NM(103), SITE(150657)), Value(0.1)), 2) ? (num(get(i_101732, NM(103), SITE(150654))) - num(X_101730)) : (less(X_101730, Value((num(get(i_101732, NM(101), SITE(150656))) - 0.1)), 3) ? (num(X_101730) - num(get(i_101732, NM(101), SITE(150655)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101731);
}
// hang 142657
Value w17188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101930 = c[0]; Value S03_101931 = c[1]; Value S110_101932 = c[2]; Value tun_101933 = c[3]; Value all6_101934 = c[4]; 
Value w_101935 = get(self, NM(4), SITE(150894)); Value st6_101936 = get(self, NM(268), SITE(150895)); Value sd_101937 = get(w_101935, NM(516), SITE(150896)); bool jp_101938 = equal(get(get(w_101935, NM(104), SITE(150897)), NM(80), SITE(150898)), TX(531));
for (Walk t240492(listed({Value((-1.0)), Value(1.0)})); t240492.next();) { Value side8_101939 = t240492.now();
(void)({ const Value t240493 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t240494[] = {Value(function(w17189, "", 2, {S03_101931, S110_101932, side8_101939, sd_101937, tun_101933, out10_101930, Value(jp_101938), w_101935, st6_101936, all6_101934, self}, 2))}; invoke(t240493, NM(21), SITE(150899), t240494, uint32_t(1)); }); });
}
return undefined;
}
// relight 142841
Value w17213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4924(self);
for (Walk t240868(({ const Value t240869 = get(self, NM(450), SITE(151242)); invoke(t240869, NM(1419), SITE(151243), nullptr, uint32_t(0)); })); t240868.next();) { Value q2_102118 = t240868.now();
for (Walk t240870(get(q2_102118, NM(637), SITE(151244))); t240870.next();) { Value i_102119 = t240870.now();
if (truthy(get(i_102119, NM(862), SITE(151245)))) {
(void)({ const Value t240874 = ({ const bool t240873 = !equal(get(i_102119, NM(83), SITE(151246)), TX(132)); t240873 ? Value(t240873) : ({ const Value t240871 = get(self, NM(548), SITE(151247)); ({ const Value t240872[] = {i_102119}; invoke(t240871, NM(2580), SITE(151248), t240872, uint32_t(1)); }); }); }); set(i_102119, NM(584), t240874, SITE(151249)); t240874; });
}
}
}
for (Walk t240875(({ const Value t240876 = get(self, NM(696), SITE(151250)); invoke(t240876, NM(1419), SITE(151251), nullptr, uint32_t(0)); })); t240875.next();) { Value q2_102120 = t240875.now();
if (truthy(get(q2_102120, NM(862), SITE(151252)))) {
(void)({ const bool t240877 = true; set(q2_102120, NM(584), Value(t240877), SITE(151253)); t240877; });
}
}
return undefined;
}
// shade10 143354
Value f17276(Value q3_102613, double f3_102614) { 
return listed({Value((num(element(q3_102613, 0.0)) * f3_102614)), Value((num(element(q3_102613, 1.0)) * f3_102614)), Value((num(element(q3_102613, 2.0)) * f3_102614))});
}
// sheet5 144369
Value w17363(const Call& c) { (void)c;     Value w_103016 = c[0]; Value h4_103017 = c[1]; 
Value k_103018 = ({ const Value t243050 = global(NM(5), SITE(153605)); ({ const Value t243051[] = {TX(19)}; invoke(t243050, NM(41), SITE(153606), t243051, uint32_t(1)); }); });
(void)({ const Value t243052 = w_103016; set(k_103018, NM(29), t243052, SITE(153607)); t243052; });
(void)({ const Value t243053 = h4_103017; set(k_103018, NM(42), t243053, SITE(153608)); t243053; });
return ({ const Value t243054 = k_103018; ({ const Value t243055[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t243054, NM(43), SITE(153609), t243055, uint32_t(2)); }); });
}
// need3 145370
double f17372(double q2_103036, Value b2_103037, Value h4_103029, Value y02_103031) { 
double a3_103038 = (-9.0);
{ double i_103039 = 3.0;
for (; ({ double t243087 = i_103039; less(Value(t243087), lengthOf(get(h4_103029, NM(663), SITE(153630)), SITE(153631)), 0); }); (i_103039 = (i_103039 + 1.0))) {
(void)(a3_103038 = ({ double t243090 = a3_103038; Jmax(t243090, (num(({ double t243089 = (q2_103036 * num(add(Value((i_103039 * 0.05)), b2_103037))); add(Value(t243089), ({ Value t243088 = get(h4_103029, NM(663), SITE(153632)); element(t243088, i_103039); })); })) - num(y02_103031))); }));
} }
return a3_103038;
}
// clamp15 146279
Value w17510(const Call& c) { (void)c;     Value x_103498 = c[0]; Value t244153 = c[1]; if (t244153.undef()) t244153 = Value(0.0); Value a2_103499 = t244153; Value t244154 = c[2]; if (t244154.undef()) t244154 = Value(1.0); Value b_103500 = t244154; 
return (less(x_103498, a2_103499, 0) ? a2_103499 : (less(x_103498, b_103500, 1) ? b_103500 : x_103498));
}
// function 149164
Value w17734(const Call& c) { (void)c;   const double q2_104894 = num(c.fn->held_()[0]);  Value k_104896 = c[0]; 
return Value((num(k_104896) * q2_104894));
}
// function 149463
Value w17759(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104995 = c.fn->held_()[0]; const Value L5_104996 = c.fn->held_()[1];   
return ({ const Value t248495 = get(self, NM(1195), SITE(158354)); ({ const Value t248496[] = {self, K2_104995, L5_104996}; invoke(t248495, NM(1196), SITE(158355), t248496, uint32_t(3)); }); });
}
// constructor 150648
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250310 = ({ const Value t250308[] = {Value(({ double t250309 = G.N5_5009; (t250309 * G.S21_5010); }))}; construct(global(NM(205), SITE(160045)), t250308, uint32_t(1)); }); set(self, NM(1084), t250310, SITE(160046)); t250310; });
(void)({ const double t250311 = 0.0; set(self, NM(126), Value(t250311), SITE(160047)); t250311; });
(void)({ const Value t250314 = ({ const Value t250312[] = {Value(({ double t250313 = G.GX_5012; (t250313 * G.GW2_5013); }))}; construct(global(NM(3737), SITE(160048)), t250312, uint32_t(1)); }); set(self, NM(255), t250314, SITE(160049)); t250314; });
(void)({ const Value t250316 = ({ const Value t250315[] = {Value(G.N5_5009)}; construct(global(NM(3737), SITE(160050)), t250315, uint32_t(1)); }); set(self, NM(113), t250316, SITE(160051)); t250316; });
(void)({ const Value t250318 = ({ const Value t250317[] = {Value((G.N5_5009 * 48.0))}; construct(global(NM(205), SITE(160052)), t250317, uint32_t(1)); }); set(self, NM(143), t250318, SITE(160053)); t250318; });
(void)({ const Value t250322 = ({ const Value t250320 = ({ const Value t250319[] = {Value((G.N5_5009 * 4.0))}; construct(global(NM(205), SITE(160054)), t250319, uint32_t(1)); }); ({ const Value t250321[] = {Value((-9.0))}; invoke(t250320, NM(204), SITE(160055), t250321, uint32_t(1)); }); }); set(self, NM(584), t250322, SITE(160056)); t250322; });
(void)({ const Value t250324 = ({ const Value t250323[] = {Value(G.N5_5009)}; construct(global(NM(77), SITE(160057)), t250323, uint32_t(1)); }); set(self, NM(169), t250324, SITE(160058)); t250324; });
(void)({ const Value t250325 = TX(2); set(self, NM(818), t250325, SITE(160059)); t250325; });
(void)({ const double t250326 = 0.0; set(self, NM(2989), Value(t250326), SITE(160060)); t250326; });
(void)({ const double t250327 = 0.0; set(self, NM(285), Value(t250327), SITE(160061)); t250327; });
(void)({ const double t250328 = 0.0; set(self, NM(81), Value(t250328), SITE(160062)); t250328; });
(void)({ const double t250329 = 0.0; set(self, NM(1313), Value(t250329), SITE(160063)); t250329; });
(void)({ const bool t250330 = false; set(self, NM(158), Value(t250330), SITE(160064)); t250330; });
(void)({ const Value t250331 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(834), t250331, SITE(160065)); t250331; });
(void)({ const Value t250332 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3738), t250332, SITE(160066)); t250332; });
(void)({ const double t250336 = ({ const double t250335 = ({ const double t250334 = ({ const double t250333 = 0.0; set(self, NM(512), Value(t250333), SITE(160067)); t250333; }); set(self, NM(915), Value(t250334), SITE(160068)); t250334; }); set(self, NM(3739), Value(t250335), SITE(160069)); t250335; }); set(self, NM(586), Value(t250336), SITE(160070)); t250336; });
(void)({ const bool t250337 = true; set(self, NM(1398), Value(t250337), SITE(160071)); t250337; });
(void)({ const double t250338 = 1.0; set(self, NM(516), Value(t250338), SITE(160072)); t250338; });
(void)({ const double t250339 = 0.0; set(self, NM(898), Value(t250339), SITE(160073)); t250339; });
(void)({ const Value t250340 = null; set(self, NM(779), t250340, SITE(160074)); t250340; });
(void)({ const Value t250341 = null; set(self, NM(124), t250341, SITE(160075)); t250341; });
(void)({ const Value t250342 = Value(array()); set(self, NM(149), t250342, SITE(160076)); t250342; });
return self;
}
// constructor 151944
Value w17987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_106457 = c[0]; Value x_106458 = c[1]; Value layer_106459 = c[2]; 
(void)({ const Value t251551 = ({ const Value t251550 = element(G.LOOKS5_5076, what_106457); set(self, NM(456), t251550, SITE(160836)); t251550; }); set(self, NM(256), t251551, SITE(160837)); t251551; });
(void)({ const Value t251552 = what_106457; set(self, NM(603), t251552, SITE(160838)); t251552; });
(void)({ const Value t251554 = ({ const Value t251553[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160839)), t251553, uint32_t(1)); }); set(self, NM(103), t251554, SITE(160840)); t251554; });
(void)({ const Value t251556 = ({ const Value t251555[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160841)), t251555, uint32_t(1)); }); set(self, NM(171), t251556, SITE(160842)); t251556; });
(void)({ const Value t251558 = ({ const Value t251557[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160843)), t251557, uint32_t(1)); }); set(self, NM(126), t251558, SITE(160844)); t251558; });
(void)({ const Value t251559 = x_106458; set(self, NM(7), t251559, SITE(160845)); t251559; });
(void)({ const double t251560 = 0.0; set(self, NM(8), Value(t251560), SITE(160846)); t251560; });
(void)({ const double t251561 = 0.0; set(self, NM(169), Value(t251561), SITE(160847)); t251561; });
(void)({ const Value t251562 = layer_106459; set(self, NM(1964), t251562, SITE(160848)); t251562; });
(void)({ const Value t251563 = TX(2); set(self, NM(84), t251563, SITE(160849)); t251563; });
(void)({ const bool t251564 = true; set(self, NM(310), Value(t251564), SITE(160850)); t251564; });
(void)({ const Value t251565 = Value(array()); set(self, NM(779), t251565, SITE(160851)); t251565; });
(void)({ const double t251566 = (-1.0); set(self, NM(152), Value(t251566), SITE(160852)); t251566; });
(void)({ const double t251568 = ({ const double t251567 = 0.0; set(self, NM(1245), Value(t251567), SITE(160853)); t251567; }); set(self, NM(174), Value(t251568), SITE(160854)); t251568; });
(void)({ const bool t251569 = false; set(self, NM(862), Value(t251569), SITE(160855)); t251569; });
(void)({ const double t251571 = ({ const double t251570 = 0.0; set(self, NM(1197), Value(t251570), SITE(160856)); t251570; }); set(self, NM(3755), Value(t251571), SITE(160857)); t251571; });
(void)({ const double t251573 = ({ const double t251572 = 0.0; set(self, NM(868), Value(t251572), SITE(160858)); t251572; }); set(self, NM(1990), Value(t251573), SITE(160859)); t251573; });
(void)({ const Value t251574 = G.DO_5074; ({ const Value t251575[] = {get(self, NM(103), SITE(160860)), Value(0.0)}; invoke(t251574, NM(891), SITE(160861), t251575, uint32_t(2)); }); });
return self;
}
// function 153861
Value w18094(const Call& c) { (void)c;   const Value lh_107246 = c.fn->held_()[0];  Value p_107255 = c[0]; 
return Value(less(element(p_107255, 1.0), lh_107246, 3));
}
// free 155151
Value w18198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107961 = c[0]; Value t_107962 = c[1]; Value r4_107963 = c[2]; Value b_107964 = c[3]; Value words2_107965 = c[4]; 
return (truthy(get(self, NM(2642), SITE(164757))) ? ({ const Value t255964 = ({ Arr* t255961 = array(2); spread(t255961, ({ const Value t255962 = get(get(self, NM(1582), SITE(164752)), NM(1037), SITE(164753)); truthy(t255962) ? t255962 : Value(array()); })); spread(t255961, (truthy(words2_107965) ? Value(array()) : ({ const Value t255963 = get(get(self, NM(1582), SITE(164754)), NM(3735), SITE(164755)); truthy(t255963) ? t255963 : Value(array()); }))); Value{t255961}; }); ({ const Value t255965[] = {Value(function(w18199, "", 2, {t_107962, b_107964, r4_107963}, 2)), l_107961}; invoke(t255964, NM(132), SITE(164756), t255965, uint32_t(2)); }); }) : l_107961);
}
// wear 155427
Value w18229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108104 = restArgs(c, 0); 
(void)({ Arr* t256487 = array(1); spread(t256487, a2_108104); const Value t256487r = call(G.wear_112, undefined, t256487->a, uint32_t(t256487->n)); keep(t256487); t256487r; });
return undefined;
}
// function 156116
Value w18270(const Call& c) { (void)c;     Value c2_108407 = c[0]; 
return Value(equal(get(get(c2_108407, NM(1274), SITE(166470)), NM(3886), SITE(166471)), Value(5.0)));
}
// function 156132
Value w18280(const Call& c) { (void)c;     Value c2_108418 = c[0]; 
return get(c2_108418, NM(532), SITE(166486));
}
// function 156413
Value w18326(const Call& c) { (void)c;   Box* id_108475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_108491 = c.fn->held_()[1]; Box* x02_108476 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108477 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_108483 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108479 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108478 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_108481 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_108480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108485 = c.fn->held_()[9]; Box* W9_108482 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land3_108484 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_108510 = c[0]; 
if (truthy(({ const Value t257918 = ({ const bool t257915 = !equal(id_108475->v, null); t257915 ? Value(t257915) : get(e_108510, NM(2694), SITE(166733)); }); truthy(t257918) ? t257918 : Value(!truthy(({ const Value t257916 = get(e_108510, NM(3895), SITE(166734)); ({ const Value t257917[] = {TX(14151)}; invoke(t257916, NM(2615), SITE(166735), t257917, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18323(land3_108484);
(void)(id_108475->v = get(e_108510, NM(2575), SITE(166736)));
(void)(x02_108476->v = get(e_108510, NM(2570), SITE(166737)));
(void)(y02_108477->v = get(e_108510, NM(2571), SITE(166738)));
(void)(dx_108478->v = (vx_108479->v = (way4_108483->v = Value(0.0))));
(void)(on14_108481->v = Value(false));
(void)(last4_108480->v = get(e_108510, NM(2689), SITE(166739)));
(void)(W9_108482->v = ({ const Value t257919 = get(call(at19_108485, undefined, nullptr, uint32_t(0)), NM(3865), SITE(166740)); truthy(t257919) ? t257919 : Value(1.0); }));
return undefined;
}
// soft01 158128
Value w18468(const Call& c) { Globals& G = *now_; (void)c;     Value x_109007 = c[0]; 
(void)(x_109007 = ({ const Value t259480[] = {x_109007}; call(G.clamp4_264, undefined, t259480, uint32_t(1)); }));
return Value(({ double t259482 = ({ Value t259481 = x_109007; (num(t259481) * num(x_109007)); }); (t259482 * (3.0 - (2.0 * num(x_109007)))); }));
}
// function 159286
Value w18583(const Call& c) { (void)c;     Value p2_109521 = c[0]; 
return get(get(p2_109521, NM(186), SITE(169901)), NM(425), SITE(169902));
}
// count 159430
Value w18585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(169904)), NM(3957), SITE(169905)))) {
{
(void)({ const bool t261048 = true; set(get(self, NM(219), SITE(169906)), NM(3957), Value(t261048), SITE(169907)); t261048; });
({ const Value t261049 = self; const Value t261051 = get(t261049, NM(563), SITE(169908)); const double t261052 = (num(t261051) + 1.0); set(t261049, NM(563), Value(t261052), SITE(169909)); t261052; });
}
}
return undefined;
}
// function 159871
Value w18633(const Call& c) { (void)c;   const Value many4_109679 = c.fn->held_()[0];  Value v2_109687 = c[0]; 
return Value(equal(get(v2_109687, NM(51), SITE(170663)), many4_109679));
}
// function 160280
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value e_109883 = c[0]; 
return Value((({ double t262758 = ({ Value t262755 = ({ const Value t262753[] = {e_109883, TX(14458), TX(12805), TX(2563), TX(14456)}; call(G.at16_5367, undefined, t262753, uint32_t(5)); }); (num(t262755) * num(({ Value t262754 = get(e_109883, NM(549), SITE(171363)); add(t262754, Value((0.5 * num(get(e_109883, NM(426), SITE(171364)))))); }))); }); (t262758 * num(({ const Value t262756 = e_109883; ({ const Value t262757[] = {Value(75.0), Value(262.0)}; invoke(t262756, NM(652), SITE(171365), t262757, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160390
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value e_109986 = c[0]; 
return Value((({ double t263514 = ({ Value t263510 = ({ const Value t263507[] = {e_109986, TX(2231), TX(13074), TX(14463), TX(14492), TX(13105), TX(2103)}; call(G.at16_5367, undefined, t263507, uint32_t(7)); }); (num(t263510) * num(add(({ const Value t263508 = e_109986; ({ const Value t263509[] = {Value(1600.0)}; invoke(t263508, NM(450), SITE(171701), t263509, uint32_t(1)); }); }), Value(0.4)))); }); (t263514 * num(({ Value t263513 = ({ const Value t263511[] = {e_109986, Value(6.0), Value(9.0)}; call(G.hours_5368, undefined, t263511, uint32_t(3)); }); add(t263513, Value((0.8 * num(({ const Value t263512[] = {e_109986, Value(15.5), Value(18.4)}; call(G.hours_5368, undefined, t263512, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 160398
Value w18843(const Call& c) { Globals& G = *now_; (void)c;     Value e_109994 = c[0]; 
return Value((({ Value t263568 = (equal(get(e_109994, NM(104), SITE(171726)), TX(487)) ? ({ const Value t263560[] = {e_109994, TX(14480), TX(14466)}; call(G.at16_5367, undefined, t263560, uint32_t(3)); }) : ({ Value t263566 = ({ const Value t263561 = e_109994; ({ const Value t263562[] = {TX(571)}; invoke(t263561, NM(81), SITE(171722), t263562, uint32_t(1)); }); }); add(t263566, Value((equal(get(e_109994, NM(104), SITE(171725)), TX(531)) ? ({ Value t263565 = ({ const Value t263563 = e_109994; ({ const Value t263564[] = {TX(618)}; invoke(t263563, NM(81), SITE(171723), t263564, uint32_t(1)); }); }); (num(t263565) * (equal(get(e_109994, NM(623), SITE(171724)), TX(2275)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t263568) * num(({ const Value t263567[] = {get(e_109994, NM(1255), SITE(171727)), Value(0.35), Value(0.6)}; call(G.up3_5365, undefined, t263567, uint32_t(3)); }))); }) * 2.0));
}
// dry5 160429
Value w18873(const Call& c) { Globals& G = *now_; (void)c;     Value e_110026 = c[0]; 
return Value((1.0 - num(({ const Value t263742[] = {Value((num(get(e_110026, NM(542), SITE(171824))) * 4.0))}; call(G.lim3_5364, undefined, t263742, uint32_t(1)); }))));
}
// function 160450
Value w18884(const Call& c) { Globals& G = *now_; (void)c;     Value e_110038 = c[0]; 
return Value(({ Value t263761 = get(e_110038, NM(1078), SITE(171835)); (num(t263761) * num(({ const Value t263759 = ({ const Value t263758[] = {Value(8.6), Value(16.4)}; call(G.run6_5384, undefined, t263758, uint32_t(2)); }); ({ const Value t263760[] = {e_110038}; call(t263759, undefined, t263760, uint32_t(1)); }); }))); }));
}
// function 160577
Value w18959(const Call& c) { (void)c;     Value e_110118 = c[0]; 
return Value(({ double t264216 = ({ double t264215 = ({ Value t264212 = ({ const Value t264208 = e_110118; ({ const Value t264209[] = {TX(24), TX(2103), TX(1955)}; invoke(t264208, NM(81), SITE(172059), t264209, uint32_t(3)); }); }); (num(t264212) * (truthy(({ const Value t264210 = e_110118; ({ const Value t264211[] = {TX(1952)}; invoke(t264210, NM(81), SITE(172060), t264211, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264215 * num(({ const Value t264213 = e_110118; ({ const Value t264214[] = {Value(1.0), Value(6.0)}; invoke(t264213, NM(624), SITE(172061), t264214, uint32_t(2)); }); }))); }); (t264216 * (truthy(get(e_110118, NM(1886), SITE(172062))) ? 0.9 : 1.1)); }));
}
// keep 162690
Value w19269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_111106 = Value(object()); Value h4_111107 = Value(object()); Value now5_111108 = ({ const Value t268024 = global(NM(745), SITE(175466)); invoke(t268024, NM(219), SITE(175467), nullptr, uint32_t(0)); });
for (Walk t268025(({ const Value t268027 = global(NM(50), SITE(175468)); ({ const Value t268028[] = {get(self, NM(3036), SITE(175469))}; invoke(t268027, NM(71), SITE(175470), t268028, uint32_t(1)); }); })); t268025.next();) { const Value t268026 = listOf(t268025.now()); Value k_111109 = element(t268026, 0.0); Value l_111110 = element(t268026, 1.0);
if (truthy(({ const bool t268031 = !truthy(({ const Value t268029 = regex(TX(14556), ""); ({ const Value t268030[] = {k_111109}; invoke(t268029, NM(72), SITE(175471), t268030, uint32_t(1)); }); })); !t268031 ? Value(t268031) : lengthOf(l_111110, SITE(175472)); }))) {
(void)({ const Value t268036 = ({ const Value t268034 = ({ const Value t268032 = l_111110; ({ const Value t268033[] = {Value(function(w19270, "", 1, {}, 2))}; invoke(t268032, NM(16), SITE(175473), t268033, uint32_t(1)); }); }); ({ const Value t268035[] = {TX(67)}; invoke(t268034, NM(17), SITE(175474), t268035, uint32_t(1)); }); }); put(p_111106, k_111109, t268036); t268036; });
}
}
for (Walk t268037(({ const Value t268039 = global(NM(50), SITE(175475)); ({ const Value t268040[] = {get(self, NM(2131), SITE(175476))}; invoke(t268039, NM(71), SITE(175477), t268040, uint32_t(1)); }); })); t268037.next();) { const Value t268038 = listOf(t268037.now()); Value id_111112 = element(t268038, 0.0); Value t_111113 = element(t268038, 1.0);
if (({ double t268041 = (num(now5_111108) - num(t_111113)); (t268041 < G.AGAIN3_5438); })) {
(void)({ const Value t268042 = t_111113; put(h4_111107, id_111112, t268042); t268042; });
}
}
(void)({ const Value t268043 = G.store4_5170; ({ const Value t268044[] = {TX(14554), made(SHAPE(1805), {p_111106, h4_111107})}; invoke(t268043, NM(76), SITE(175478), t268044, uint32_t(2)); }); });
return undefined;
}
// function 162829
Value w19303(const Call& c) { (void)c;   Box* i_111201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t268372 = listOf(c[0]); Value c2_111202 = element(t268372, 1.0); 
return Value(({ Value t268374 = ({ const Value t268373 = element(c2_111202, 5.0); truthy(t268373) ? t268373 : Value(0.0); }); equal(t268374, i_111201->v); }));
}
// function 163169
Value w19385(const Call& c) { (void)c;   const Value d_111402 = c.fn->held_()[0];  Value n3_111403 = c[0]; Value q2_111404 = c[1]; 
return Value((((num(n3_111403) * num(element(get(d_111402, NM(0), SITE(176127)), q2_111404))) * M_PI) / 30000.0));
}
// function 163386
Value w19403(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111496 = c[0]; 
return ({ const Value t269186[] = {q2_111496}; call(G.evened_58, undefined, t269186, uint32_t(1)); });
}
// foot8 163428
Value f19412(Value a2_111550, Value b_111551, Value l_111552, Value al_111553, Value x_111520, Value k_111523) { if (missing(al_111553)) al_111553 = Value(0.4); 
return ({ double t269561 = Jmax(2.0, (0.07 * num(k_111523))); f2046(x_111520, a2_111550, b_111551, l_111552, Value(t269561), listed({Value(8.0), Value(12.0), Value(14.0)}), al_111553); });
}
Value w19412(const Call& c) { (void)c; const Value x_111520 = c.fn->held_()[0]; const Value k_111523 = c.fn->held_()[1]; return Value(f19412(c[0], c[1], c[2], c[3], x_111520, k_111523)); }
// step 164312
Value w19457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111892 = c[0]; Value t270422 = c[1]; if (t270422.undef()) t270422 = Value(object()); const Value t270423 = t270422; needObject(t270423); Value t270424 = get(t270423, NM(1274), SITE(177410)); if (t270424.undef()) t270424 = Value(true); Value strip6_111893 = t270424; Value t270425 = get(t270423, NM(654), SITE(177411)); if (t270425.undef()) t270425 = Value(false); Value race2_111894 = t270425; Value t270426 = get(t270423, NM(2539), SITE(177412)); if (t270426.undef()) t270426 = null; Value send2_111895 = t270426; Value t270427 = get(t270423, NM(1912), SITE(177413)); if (t270427.undef()) t270427 = Value(0.0); Value pos_111896 = t270427; Value t270428 = get(t270423, NM(296), SITE(177414)); if (t270428.undef()) t270428 = Value(0.0); Value v_111897 = t270428; 
(void)({ const Value t270429 = strip6_111893; set(self, NM(1274), t270429, SITE(177415)); t270429; });
(void)({ const Value t270430 = pos_111896; set(self, NM(81), t270430, SITE(177416)); t270430; });
(void)({ const Value t270431 = v_111897; set(self, NM(1119), t270431, SITE(177417)); t270431; });
Value T6_111898 = get(self, NM(3870), SITE(177418));
(void)({ const Value t270432 = T6_111898; invoke(t270432, NM(137), SITE(177419), nullptr, uint32_t(0)); });
Value w_111899 = get(T6_111898, NM(515), SITE(177420));
(void)({ const Value t270433 = self; const Value t270435 = get(t270433, NM(507), SITE(177421)); const Value t270436 = add(t270435, dt_111892); set(t270433, NM(507), t270436, SITE(177422)); t270436; });
(void)({ const Value t270437 = dt_111892; set(self, NM(1315), t270437, SITE(177423)); t270437; });
Value rate_111900 = ({ Value t270438 = get(get(T6_111898, NM(76), SITE(177424)), NM(721), SITE(177425)); f2041(w_111899, t270438, get(T6_111898, NM(633), SITE(177426))); });
(void)({ const Value t270440 = ({ const Value t270439[] = {get(T6_111898, NM(633), SITE(177427)), rate_111900, dt_111892}; call(G.clock2_1422, undefined, t270439, uint32_t(3)); }); set(T6_111898, NM(633), t270440, SITE(177428)); t270440; });
if ((!equal(get(self, NM(515), SITE(177429)), w_111899) || (std::fabs(({ Value t270441 = get(self, NM(123), SITE(177430)); (num(t270441) - num(get(T6_111898, NM(1912), SITE(177431)))); })) > 500.0))) {
{
(void)({ const Value t270442 = w_111899; set(self, NM(515), t270442, SITE(177432)); t270442; });
(void)({ const Value t270443 = get(T6_111898, NM(1912), SITE(177433)); set(self, NM(123), t270443, SITE(177434)); t270443; });
(void)({ const Value t270446 = ({ const Value t270444 = self; ({ const Value t270445[] = {w_111899, get(T6_111898, NM(1912), SITE(177435))}; invoke(t270444, NM(2954), SITE(177436), t270445, uint32_t(2)); }); }); set(self, NM(103), t270446, SITE(177437)); t270446; });
(void)({ const Value t270449 = ({ const Value t270447 = self; ({ const Value t270448[] = {w_111899}; invoke(t270447, NM(137), SITE(177438), t270448, uint32_t(1)); }); }); set(self, NM(212), t270449, SITE(177439)); t270449; });
(void)({ const Value t270451 = ({ const Value t270450[] = {get(self, NM(212), SITE(177440))}; construct(G.View_2420, t270450, uint32_t(1)); }); set(self, NM(545), t270451, SITE(177441)); t270451; });
(void)({ const Value t270454 = ({ const Value t270452[] = {({ const Value t270453[] = {w_111899}; call(G.siteOf_4415, undefined, t270453, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(177442)))))}; construct(G.Cast_4607, t270452, uint32_t(2)); }); set(self, NM(234), t270454, SITE(177443)); t270454; });
}
}
Value o_111901 = ({ const Value t270455 = get(T6_111898, NM(2475), SITE(177444)); ({ const Value t270456[] = {dt_111892, made(SHAPE(2679), {get(self, NM(103), SITE(177445)), Value(0.0), get(T6_111898, NM(633), SITE(177446)), rate_111900})}; invoke(t270455, NM(655), SITE(177447), t270456, uint32_t(2)); }); });
(void)({ const Value t270461 = ({ const bool t270460 = !truthy(get(self, NM(2369), SITE(177448))); !t270460 ? Value(t270460) : ({ const bool t270459 = !!truthy(race2_111894); t270459 ? Value(t270459) : ({ const Value t270457 = G.FAIR_5459; ({ const Value t270458[] = {get(get(T6_111898, NM(2475), SITE(177449)), NM(3192), SITE(177450))}; invoke(t270457, NM(443), SITE(177451), t270458, uint32_t(1)); }); }); }); }); set(self, NM(1268), t270461, SITE(177452)); t270461; });
Value h4_111902 = ({ const Value t270463 = ({ Obj* t270462 = object(4); copyInto(t270462, o_111901); t270462->put(NM(42), Value(0.0)); t270462->put(NM(648), Value(0.0)); t270462->put(NM(695), null); Value{t270462}; }); set(self, NM(504), t270463, SITE(177453)); t270463; });
if (truthy(get(self, NM(1268), SITE(177454)))) {
{
(void)({ const double t270478 = ({ const double t270477 = ({ const double t270476 = ({ const double t270475 = ({ const double t270474 = ({ const double t270473 = ({ const double t270472 = ({ const double t270471 = ({ const double t270470 = ({ const double t270469 = ({ const double t270468 = ({ const double t270467 = ({ const double t270466 = ({ const double t270465 = ({ const double t270464 = 0.0; set(h4_111902, NM(433), Value(t270464), SITE(177455)); t270464; }); set(h4_111902, NM(915), Value(t270465), SITE(177456)); t270465; }); set(h4_111902, NM(3189), Value(t270466), SITE(177457)); t270466; }); set(h4_111902, NM(1393), Value(t270467), SITE(177458)); t270467; }); set(h4_111902, NM(493), Value(t270468), SITE(177459)); t270468; }); set(h4_111902, NM(769), Value(t270469), SITE(177460)); t270469; }); set(h4_111902, NM(744), Value(t270470), SITE(177461)); t270470; }); set(h4_111902, NM(729), Value(t270471), SITE(177462)); t270471; }); set(h4_111902, NM(2018), Value(t270472), SITE(177463)); t270472; }); set(h4_111902, NM(1286), Value(t270473), SITE(177464)); t270473; }); set(h4_111902, NM(1466), Value(t270474), SITE(177465)); t270474; }); set(h4_111902, NM(1271), Value(t270475), SITE(177466)); t270475; }); set(h4_111902, NM(564), Value(t270476), SITE(177467)); t270476; }); set(h4_111902, NM(1376), Value(t270477), SITE(177468)); t270477; }); set(h4_111902, NM(542), Value(t270478), SITE(177469)); t270478; });
(void)({ const double t270479 = Jmin(num(get(h4_111902, NM(1255), SITE(177470))), 0.25); set(h4_111902, NM(1255), Value(t270479), SITE(177471)); t270479; });
(void)({ const double t270481 = Jmin(num(({ const Value t270480 = get(h4_111902, NM(1285), SITE(177472)); truthy(t270480) ? t270480 : Value(0.0); })), 0.25); set(h4_111902, NM(1285), Value(t270481), SITE(177473)); t270481; });
(void)({ const Value t270483 = ({ const Value t270482[] = {get(h4_111902, NM(505), SITE(177474)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270482, uint32_t(3)); }); set(h4_111902, NM(505), t270483, SITE(177475)); t270483; });
(void)({ const double t270484 = 0.0; set(h4_111902, NM(271), Value(t270484), SITE(177476)); t270484; });
(void)({ const double t270485 = Jmin(num(get(h4_111902, NM(541), SITE(177477))), 4.0); set(h4_111902, NM(541), Value(t270485), SITE(177478)); t270485; });
(void)({ const double t270486 = 0.0; set(h4_111902, NM(1377), Value(t270486), SITE(177479)); t270486; });
(void)({ const double t270487 = Jmax(num(get(h4_111902, NM(730), SITE(177480))), 2500.0); set(h4_111902, NM(730), Value(t270487), SITE(177481)); t270487; });
}
}
if (truthy(get(self, NM(2369), SITE(177482)))) {
{
(void)({ const double t270488 = Jmin(Jmax(num(get(h4_111902, NM(542), SITE(177483))), 0.16), 0.3); set(h4_111902, NM(542), Value(t270488), SITE(177484)); t270488; });
(void)({ const double t270501 = ({ const double t270500 = ({ const double t270499 = ({ const double t270498 = ({ const double t270497 = ({ const double t270496 = ({ const double t270495 = ({ const double t270494 = ({ const double t270493 = ({ const double t270492 = ({ const double t270491 = ({ const double t270490 = ({ const double t270489 = 0.0; set(h4_111902, NM(769), Value(t270489), SITE(177485)); t270489; }); set(h4_111902, NM(1377), Value(t270490), SITE(177486)); t270490; }); set(h4_111902, NM(271), Value(t270491), SITE(177487)); t270491; }); set(h4_111902, NM(433), Value(t270492), SITE(177488)); t270492; }); set(h4_111902, NM(3189), Value(t270493), SITE(177489)); t270493; }); set(h4_111902, NM(1393), Value(t270494), SITE(177490)); t270494; }); set(h4_111902, NM(493), Value(t270495), SITE(177491)); t270495; }); set(h4_111902, NM(1286), Value(t270496), SITE(177492)); t270496; }); set(h4_111902, NM(1466), Value(t270497), SITE(177493)); t270497; }); set(h4_111902, NM(1271), Value(t270498), SITE(177494)); t270498; }); set(h4_111902, NM(564), Value(t270499), SITE(177495)); t270499; }); set(h4_111902, NM(1376), Value(t270500), SITE(177496)); t270500; }); set(h4_111902, NM(1111), Value(t270501), SITE(177497)); t270501; });
(void)({ const double t270503 = ({ const double t270502 = G.FILM_5185; set(h4_111902, NM(744), Value(t270502), SITE(177498)); t270502; }); set(h4_111902, NM(2018), Value(t270503), SITE(177499)); t270503; });
(void)({ const double t270504 = 0.85; set(h4_111902, NM(729), Value(t270504), SITE(177500)); t270504; });
(void)({ const Value t270506 = ({ const Value t270505[] = {get(h4_111902, NM(505), SITE(177501)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270505, uint32_t(3)); }); set(h4_111902, NM(505), t270506, SITE(177502)); t270506; });
(void)({ const double t270507 = Jmin(num(get(h4_111902, NM(541), SITE(177503))), 4.0); set(h4_111902, NM(541), Value(t270507), SITE(177504)); t270507; });
(void)({ const double t270508 = Jmax(num(get(h4_111902, NM(730), SITE(177505))), 2500.0); set(h4_111902, NM(730), Value(t270508), SITE(177506)); t270508; });
}
}
if (truthy(({ const Value t270509 = strip6_111893; !truthy(t270509) ? t270509 : get(self, NM(4190), SITE(177507)); }))) {
{
(void)({ const bool t270510 = true; set(self, NM(1268), Value(t270510), SITE(177508)); t270510; });
for (Walk t270511(listed({TX(12055), TX(14626), TX(12056), TX(1955), TX(1968), TX(14627), TX(14628), TX(1280), TX(14629), TX(4925), TX(2766), TX(2332), TX(14630), TX(1813), TX(1824), TX(117), TX(1801), TX(14631), TX(3246), TX(79), TX(14632), TX(14633), TX(14634), TX(14635), TX(1672), TX(1953), TX(52)})); t270511.next();) { Value k_111904 = t270511.now();
if (truthy(element(h4_111902, k_111904))) {
(void)({ const double t270512 = 0.0; put(h4_111902, k_111904, Value(t270512)); t270512; });
}
}
(void)({ const double t270513 = 17.0; set(h4_111902, NM(608), Value(t270513), SITE(177509)); t270513; });
(void)({ const double t270514 = 900.0; set(h4_111902, NM(730), Value(t270514), SITE(177510)); t270514; });
(void)({ const double t270515 = 0.1; set(h4_111902, NM(612), Value(t270515), SITE(177511)); t270515; });
(void)({ const double t270516 = 1.0; set(h4_111902, NM(551), Value(t270516), SITE(177512)); t270516; });
(void)({ const double t270517 = 1.0; set(h4_111902, NM(491), Value(t270517), SITE(177513)); t270517; });
}
}
double aim3_111903 = ({ Value t270528 = ({ const Value t270518[] = {Value(({ double t270525 = ({ double t270523 = ({ double t270522 = ({ double t270521 = (1.0 - (0.75 * num(({ const Value t270519[] = {get(h4_111902, NM(542), SITE(177514)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t270519, uint32_t(3)); })))); (t270521 - (0.5 * num(({ const Value t270520[] = {get(h4_111902, NM(1286), SITE(177515)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t270520, uint32_t(3)); })))); }); (t270522 - (0.4 * num(get(h4_111902, NM(1376), SITE(177516))))); }); (t270523 - (0.5 * num(get(h4_111902, NM(564), SITE(177517))))); }); (t270525 - (0.35 * num(({ const Value t270524[] = {Value((-num(get(h4_111902, NM(608), SITE(177518))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t270524, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t270518, uint32_t(1)); }); (num(t270528) * num(({ const Value t270526[] = {Value(1.0), Value(0.8), ({ const Value t270527[] = {get(h4_111902, NM(1255), SITE(177519)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t270527, uint32_t(3)); })}; call(G.mix3_265, undefined, t270526, uint32_t(3)); }))); });
(void)({ const Value t270529 = self; const Value t270531 = get(t270529, NM(3141), SITE(177520)); const Value t270532 = add(t270531, Value(({ double t270533 = (Jmax(0.05, aim3_111903) - num(get(self, NM(3141), SITE(177521)))); (t270533 * (1.0 - std::exp(((-num(dt_111892)) / 20.0)))); }))); set(t270529, NM(3141), t270532, SITE(177522)); t270532; });
if (truthy(({ const Value t270538 = send2_111895; !truthy(t270538) ? t270538 : Value((Jmod(({ const Value t270534 = self; const double t270536 = num(get(t270534, NM(126), SITE(177523))); const double t270537 = (t270536 + 1.0); set(t270534, NM(126), Value(t270537), SITE(177524)); t270536; }), 10.0) == 0.0)); }))) {
(void)({ const Value t270539 = self; ({ const Value t270540[] = {send2_111895, strip6_111893}; invoke(t270539, NM(2356), SITE(177525), t270540, uint32_t(2)); }); });
}
return h4_111902;
}
// function 164414
Value w19468(const Call& c) { (void)c;     Value __111917 = c[0]; Value a2_111918 = c[1]; Value b_111919 = c[2]; Value c2_111920 = c[3]; 
return add(TX(1791), ({ const Value t270614 = ({ const Value t270612 = listed({a2_111918, b_111919, c2_111920}); ({ const Value t270613[] = {Value(function(w19469, "", 1, {}, 2))}; invoke(t270612, NM(16), SITE(177586), t270613, uint32_t(1)); }); }); ({ const Value t270615[] = {TX(2)}; invoke(t270614, NM(17), SITE(177587), t270615, uint32_t(1)); }); }));
}
// q8 164766
double f19525(Value v_112239) { 
return Jround((num(v_112239) / 6.0));
}
Value w19525(const Call& c) { (void)c;  return Value(f19525(c[0])); }
// function 165140
Value w19572(const Call& c) { (void)c;     Value v_112541 = c[0]; 
return Value((num(v_112541) * 255.0));
}
// function 165782
Value w19634(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112720 = c.fn->held_()[0];  Value q2_112755 = c[0]; 
return Value(({ double t272435 = std::fabs((num(s2_112720) - num(get(q2_112755, NM(103), SITE(179263))))); less(Value(t272435), add(get(G.STOP_1423, NM(123), SITE(179264)), Value(5.0)), 2); }));
}
// clutch 166006
Value w19647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112817 = c[0]; Value act5_112818 = c[1]; Value box11_112819 = c[2]; Value shifting_112820 = c[3]; 
if (!equal(box11_112819, Value(2.0))) {
return Value(0.0);
}
Value n3_112821 = ({ const Value t272546 = act5_112818; ({ const Value t272547[] = {Value(function(w19648, "", 1, {}, 2))}; invoke(t272546, NM(686), SITE(179363), t272547, uint32_t(1)); }); });
if (less(n3_112821, Value(0.0), 3)) {
{
const Value t272550 = listOf(({ const Value t272548 = act5_112818; ({ const Value t272549[] = {n3_112821, Value(1.0)}; invoke(t272548, NM(540), SITE(179364), t272549, uint32_t(2)); }); })); Value k_112824 = element(t272550, 0.0);
(void)({ const Value t272552 = self; Value t272551 = get(t272552, NM(407), SITE(179365)); if (!truthy(t272551)) { t272551 = made(SHAPE(2704), {k_112824, Value(0.0)}); set(t272552, NM(407), t272551, SITE(179366)); } t272551; });
}
}
Value l_112822 = get(self, NM(407), SITE(179367));
if (!truthy(l_112822)) {
return Value(0.0);
}
(void)({ const Value t272553 = l_112822; const Value t272555 = get(t272553, NM(174), SITE(179368)); const Value t272556 = add(t272555, dt_112817); set(t272553, NM(174), t272556, SITE(179369)); t272556; });
if (truthy(({ const Value t272557 = get(l_112822, NM(152), SITE(179370)); !truthy(t272557) ? t272557 : Value(less(get(l_112822, NM(174), SITE(179371)), Value(0.15), 1)); }))) {
{
(void)({ const Value t272558 = act5_112818; ({ const Value t272559[] = {get(l_112822, NM(152), SITE(179372))}; invoke(t272558, NM(2), SITE(179373), t272559, uint32_t(1)); }); });
(void)({ const Value t272560 = TX(2); set(l_112822, NM(152), t272560, SITE(179374)); t272560; });
}
}
if (truthy(({ const Value t272562 = ({ const Value t272561 = shifting_112820; !truthy(t272561) ? t272561 : Value(less(get(l_112822, NM(174), SITE(179375)), Value(0.3), 1)); }); !truthy(t272562) ? t272562 : Value(less(get(l_112822, NM(174), SITE(179376)), Value(0.4), 0)); }))) {
(void)({ const double t272563 = 0.3; set(l_112822, NM(174), Value(t272563), SITE(179377)); t272563; });
}
if (less(get(l_112822, NM(174), SITE(179378)), Value(0.85), 1)) {
(void)({ const Value t272564 = null; set(self, NM(407), t272564, SITE(179379)); t272564; });
}
return (less(get(l_112822, NM(174), SITE(179382)), Value(0.4), 0) ? ({ const Value t272565[] = {Value((num(get(l_112822, NM(174), SITE(179380))) / 0.08))}; call(G.clamp32_5520, undefined, t272565, uint32_t(1)); }) : ({ const Value t272566[] = {Value((1.0 - ((num(get(l_112822, NM(174), SITE(179381))) - 0.4) / 0.45)))}; call(G.clamp32_5520, undefined, t272566, uint32_t(1)); }));
}
// hit 167487
Value w19746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113434 = c[0]; 
double r4_113435 = (std::fabs(num(a2_113434)) / G.TOP12_5576); Value most2_113436 = ({ const Value t274668[] = {Value(r4_113435), ({ const Value t274669[] = {get(self, NM(522), SITE(181360)), get(self, NM(129), SITE(181361))}; call(G.hypot7_5570, undefined, t274669, uint32_t(2)); })}; call(G.max12_5568, undefined, t274668, uint32_t(2)); });
(void)({ const Value t274670 = self; const Value t274672 = get(t274670, NM(129), SITE(181362)); const Value t274673 = add(t274672, Value((Jsign(num(a2_113434)) * r4_113435))); set(t274670, NM(129), t274673, SITE(181363)); t274673; });
if (less(({ const Value t274674[] = {get(self, NM(522), SITE(181364)), get(self, NM(129), SITE(181365))}; call(G.hypot7_5570, undefined, t274674, uint32_t(2)); }), most2_113436, 1)) {
(void)({ const double t274680 = ({ double t274679 = Jsign(num(get(self, NM(129), SITE(181366)))); (t274679 * num(({ const Value t274675[] = {({ const Value t274676[] = {Value(0.0), Value(({ double t274678 = (num(most2_113436) * num(most2_113436)); (t274678 - ({ Value t274677 = get(self, NM(522), SITE(181367)); (num(t274677) * num(get(self, NM(522), SITE(181368)))); })); }))}; call(G.max12_5568, undefined, t274676, uint32_t(2)); })}; call(G.sqrt5_5564, undefined, t274675, uint32_t(1)); }))); }); set(self, NM(129), Value(t274680), SITE(181369)); t274680; });
}
return undefined;
}
// strike 167514
Value w19750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113444 = c[0]; Value side8_113445 = c[1]; const Value t274708 = c[2]; needObject(t274708); Value v_113446 = get(t274708, NM(296), SITE(181398)); Value t274709 = get(t274708, NM(2706), SITE(181399)); if (t274709.undef()) t274709 = Value(1.7); Value hz_113447 = t274709; Value t274710 = get(t274708, NM(435), SITE(181400)); if (t274710.undef()) t274710 = Value(2.6); Value wb_113448 = t274710; Value t274711 = get(t274708, NM(2907), SITE(181401)); if (t274711.undef()) t274711 = Value(true); Value felt_113449 = t274711; 
Value soft9_113450 = ({ const Value t274712[] = {hz_113447, Value(0.9), Value(5.0)}; call(G.clamp36_5562, undefined, t274712, uint32_t(3)); }); double g_113451 = (less(get(self, NM(2055), SITE(181402)), Value(1.0), 0) ? 0.5 : 1.0); double a2_113452 = (({ double t274717 = ({ double t274715 = ({ double t274713 = G.SINK2_5577; (t274713 * Jpow((1.7 / num(soft9_113450)), 0.45)); }); (t274715 * num(({ const Value t274714[] = {d_113444}; call(G.clamp36_5562, undefined, t274714, uint32_t(1)); }))); }); (t274717 * num(({ const Value t274716[] = {Value(std::fabs(num(v_113446)))}; call(G.force_5580, undefined, t274716, uint32_t(1)); }))); }) * g_113451);
(void)({ const double t274718 = 0.0; set(self, NM(2055), Value(t274718), SITE(181403)); t274718; });
(void)({ const Value t274720 = ({ const Value t274719[] = {Value(1.2), wb_113448}; call(G.max12_5568, undefined, t274719, uint32_t(2)); }); set(self, NM(435), t274720, SITE(181404)); t274720; });
(void)({ const double t274724 = ({ double t274723 = ({ double t274721 = ((2.0 * num(G.PI10_5572)) * 2.6); (t274721 * Jpow((num(soft9_113450) / 1.7), 0.55)); }); (t274723 * (1.0 + (0.8 * num(({ const Value t274722[] = {Value(std::fabs(num(v_113446))), Value(25.0), Value(41.7)}; call(G.ease16_5563, undefined, t274722, uint32_t(3)); }))))); }); set(self, NM(4), Value(t274724), SITE(181405)); t274724; });
(void)({ const Value t274725 = get(self, NM(113), SITE(181406)); ({ const Value t274726[] = {made(SHAPE(2732), {Value(0.0), Value(a2_113452), side8_113445, get(self, NM(116), SITE(181407)), Value((truthy(felt_113449) ? ((0.35 + (0.45 * num(({ const Value t274727[] = {d_113444}; call(G.clamp36_5562, undefined, t274727, uint32_t(1)); })))) * (0.6 + (0.4 * g_113451))) : 0.0))}), made(SHAPE(2732), {get(self, NM(435), SITE(181408)), Value((a2_113452 * 0.85)), side8_113445, get(self, NM(61), SITE(181409)), Value((truthy(felt_113449) ? (((0.35 + (0.45 * num(({ const Value t274728[] = {d_113444}; call(G.clamp36_5562, undefined, t274728, uint32_t(1)); })))) * (0.6 + (0.4 * g_113451))) * 0.75) : 0.0))})}; invoke(t274725, NM(2), SITE(181410), t274726, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(181411)), SITE(181412)), Value(24.0), 1)) {
(void)({ const Value t274729 = get(self, NM(113), SITE(181413)); ({ const Value t274730[] = {Value(0.0), Value(2.0)}; invoke(t274729, NM(540), SITE(181414), t274730, uint32_t(2)); }); });
}
return undefined;
}
// warm 168016
Value w19795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_113585 = c[0]; 
if (!truthy(get(self, NM(2604), SITE(182121)))) {
(void)({ const Value t275333 = ({ const Value t275331 = global(NM(3257), SITE(182122)); ({ const Value t275332[] = {G.ride_exports_4816}; invoke(t275331, NM(3258), SITE(182123), t275332, uint32_t(1)); }); }); ({ const Value t275334[] = {Value(function(w19796, "", 1, {race2_113585, self}, 2)), Value(function(w19797, "", 0, {}, 2))}; invoke(t275333, NM(1340), SITE(182124), t275334, uint32_t(2)); }); });
}
return undefined;
}
// mix15 169523
Value w19941(const Call& c) { (void)c;     Value a2_114318 = c[0]; Value b_114319 = c[1]; Value u_114320 = c[2]; 
return add(a2_114318, Value(((num(b_114319) - num(a2_114318)) * num(u_114320))));
}
// loop2 169637
Value w19969(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_114336 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now5_114372 = c[0]; 
if (truthy(get(self, NM(159), SITE(185109)))) {
return undefined;
}
(void)({ const Value t277964[] = {loop2_114336->v}; call(global(NM(2648), SITE(185110)), undefined, t277964, uint32_t(1)); });
if ((((num(now5_114372) - num(get(self, NM(1311), SITE(185111)))) < 11.5) && less(now5_114372, get(self, NM(1311), SITE(185112)), 3))) {
return undefined;
}
(void)({ const Value t277965 = now5_114372; set(self, NM(1311), t277965, SITE(185113)); t277965; });
(void)({ const Value t277966 = self; ({ const Value t277967[] = {now5_114372}; invoke(t277966, NM(4297), SITE(185114), t277967, uint32_t(1)); }); });
return undefined;
}
// read 169753
Value w19984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114396 = c[0]; 
Value l_114397 = get(self, NM(3394), SITE(185251));
if (!truthy(lengthOf(l_114397, SITE(185252)))) {
return undefined;
}
Value i_114398 = ({ const Value t278089 = l_114397; ({ const Value t278090[] = {Value(function(w19985, "", 1, {}, 2))}; invoke(t278089, NM(686), SITE(185253), t278090, uint32_t(1)); }); });
if (less(i_114398, Value(0.0), 0)) {
(void)(i_114398 = ({ const Value t278091 = l_114397; ({ const Value t278092[] = {Value(function(w19986, "", 1, {self}, 2))}; invoke(t278091, NM(686), SITE(185254), t278092, uint32_t(1)); }); }));
}
if (less(i_114398, Value(0.0), 0)) {
(void)(i_114398 = Value(0.0));
}
const Value t278093 = listOf(element(l_114397, i_114398)); Value n3_114399 = element(t278093, 0.0); Value j_114400 = element(t278093, 1.0);
if (!truthy(({ const Value t278094 = j_114400; ({ const Value t278095[] = {ms_114396}; invoke(t278094, NM(655), SITE(185255), t278095, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t278096 = l_114397; ({ const Value t278097[] = {i_114398, Value(1.0)}; invoke(t278096, NM(540), SITE(185256), t278097, uint32_t(2)); }); });
if (equal(n3_114399, TX(2744))) {
(void)({ const Value t278098 = f5538(j_114400); set(self, NM(1146), t278098, SITE(185257)); t278098; });
} else {
(void)({ const Value t278099 = j_114400; put(get(self, NM(4293), SITE(185258)), n3_114399, t278099); t278099; });
}
(void)({ const Value t278100 = self; ({ const Value t278101[] = {n3_114399, j_114400}; invoke(t278100, NM(691), SITE(185259), t278101, uint32_t(2)); }); });
return undefined;
}
// lean 170167
Value w20020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114597 = ({ const Value t278567 = get(self, NM(220), SITE(185656)); !truthy(t278567) ? t278567 : ({ const Value t278566 = self; invoke(t278566, NM(208), SITE(185657), nullptr, uint32_t(0)); }); });
if (!truthy(p_114597)) {
return Value(0.0);
}
double a2_114598 = ({ Value t278572 = ({ const Value t278568 = self; ({ const Value t278569[] = {p_114597, get(get(self, NM(16), SITE(185658)), NM(526), SITE(185659))}; invoke(t278568, NM(1757), SITE(185660), t278569, uint32_t(2)); }); }); (num(t278572) - num(({ const Value t278570 = self; ({ const Value t278571[] = {p_114597, get(get(self, NM(16), SITE(185661)), NM(12), SITE(185662))}; invoke(t278570, NM(1757), SITE(185663), t278571, uint32_t(2)); }); }))); }); double b_114599 = std::fabs(a2_114598);
return Value(((b_114599 < 0.1) ? 0.0 : (Jsign(a2_114598) * Jpow(num(({ const Value t278573[] = {Value(((b_114599 - 0.1) / 0.85))}; call(G.clamp40_5642, undefined, t278573, uint32_t(1)); })), 1.5))));
}
// function 171242
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value b_114964 = c[0]; Value k_114965 = c[1]; 
(void)({ const Value t279892 = add(Value(G.RIVAL0_5230), k_114965); set(b_114964, NM(1291), t279892, SITE(186973)); t279892; });
return undefined;
}
// moved 172237
Value w20149(const Call& c) { (void)c;     Value x_115135 = c[0]; 
return Value(!!truthy(get(get(get(x_115135, NM(103), SITE(187642)), NM(2212), SITE(187643)), NM(49), SITE(187644))));
}
// tease 172494
Value w20225(const Call& c) { (void)c;      
return TX(15227);
}
// then 172665
Value w20280(const Call& c) { (void)c;     Value x_115249 = c[0]; Value k_115250 = c[1]; 
return (equal(k_115250, TX(3232)) ? listed({listed({TX(248), TX(15398)}), listed({TX(2), TX(15387)}), listed({TX(2652), TX(15310), TX(15128)}), listed({TX(2652), TX(15388), TX(15128)})}) : listed({listed({TX(2652), TX(15449), TX(6779)}), listed({TX(2), TX(15450)})}));
}
// with 172957
Value w20356(const Call& c) { (void)c;     Value x_115336 = c[0]; 
return made(SHAPE(2813), {glue({TX(2650), (equal(get(get(get(x_115336, NM(103), SITE(187880)), NM(2212), SITE(187881)), NM(101), SITE(187882)), TX(3238)) ? TX(15765) : TX(2)), (equal(get(get(x_115336, NM(116), SITE(187883)), NM(2210), SITE(187884)), TX(3234)) ? TX(15766) : TX(2))})});
}
// only 173031
Value w20381(const Call& c) { (void)c;     Value x_115362 = c[0]; 
return get(get(x_115362, NM(116), SITE(187946)), NM(2233), SITE(187947));
}
// function 174384
Value w20592(const Call& c) { (void)c;     Value q2_115699 = c[0]; 
return Value(less(get(q2_115699, NM(8), SITE(188351)), Value(2000.0), 0));
}
// spray 174784
Value w20729(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115859 = c[0]; Value id_115860 = c[1]; Value v_115861 = c[2]; 
(void)({ const Value t281439[] = {s2_115859}; call(G.free2_5944, undefined, t281439, uint32_t(1)); });
Value c2_115862 = ({ const Value t281440[] = {s2_115859, id_115860}; call(G.own8_5871, undefined, t281440, uint32_t(2)); });
(void)({ const Value t281441[] = {({ const Value t281445 = ({ const Value t281442 = c2_115862; !truthy(t281442) ? t281442 : Value(!truthy(get(c2_115862, NM(2148), SITE(188643)))); }); !truthy(t281445) ? t281445 : Value(({ Value t281444 = get(c2_115862, NM(143), SITE(188644)); less(t281444, ({ const Value t281443[] = {s2_115859}; call(G.stamp2_5870, undefined, t281443, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281441, uint32_t(2)); });
(void)({ const Value t281446[] = {(equal(Value(kindOf(v_115861)), TX(1963)) ? element(({ Value t281447 = G.PAINTS_371; element(t281447, get(c2_115862, NM(532), SITE(188645))); }), v_115861) : (truthy(({ const Value t281453 = v_115861; ({ const Value t281454[] = {TX(4768)}; invoke(t281453, NM(201), SITE(188648), t281454, uint32_t(1)); }); })) ? ({ Value t281450 = G.WILD_374; element(t281450, ({ const Value t281448 = v_115861; ({ const Value t281449[] = {Value(2.0)}; invoke(t281448, NM(74), SITE(188646), t281449, uint32_t(1)); }); })); }) : ({ const Value t281451 = G.PLAIN2_376; ({ const Value t281452[] = {Value(function(w20730, "", 1, {v_115861}, 2))}; invoke(t281451, NM(73), SITE(188647), t281452, uint32_t(1)); }); }))), TX(16047)}; call(G.need2_5943, undefined, t281446, uint32_t(2)); });
(void)({ const Value t281455[] = {Value(!equal(v_115861, ({ const Value t281456[] = {c2_115862}; call(G.coatOf2_5846, undefined, t281456, uint32_t(1)); }))), TX(16048)}; call(G.need2_5943, undefined, t281455, uint32_t(2)); });
Value p_115863 = ({ const Value t281457[] = {get(c2_115862, NM(532), SITE(188649)), v_115861}; call(G.sprayPrice_5847, undefined, t281457, uint32_t(2)); }); Value n3_115864 = get(({ const Value t281458[] = {get(c2_115862, NM(532), SITE(188650)), v_115861}; call(G.paintOf_378, undefined, t281458, uint32_t(2)); }), NM(126), SITE(188651));
(void)({ const Value t281459[] = {s2_115859, p_115863}; call(G.cash_5946, undefined, t281459, uint32_t(2)); });
(void)f5776(s2_115859, Value((-num(p_115863))), TX(528));
(void)({ const Value t281460 = v_115861; set(c2_115862, NM(1232), t281460, SITE(188652)); t281460; });
(void)({ const Value t281461[] = {s2_115859, TX(16049), get(c2_115862, NM(532), SITE(188653)), n3_115864, listed({TX(528), TX(3245)}), Value(6.0), Value(false)}; call(G.show3_5940, undefined, t281461, uint32_t(7)); });
(void)({ const Value t281462[] = {s2_115859, (truthy(({ const bool t281469 = equal(Value(kindOf(v_115861)), TX(495)); !t281469 ? Value(t281469) : ({ const Value t281467 = v_115861; ({ const Value t281468[] = {TX(4768)}; invoke(t281467, NM(201), SITE(188657), t281468, uint32_t(1)); }); }); })) ? glue({({ const Value t281463[] = {get(c2_115862, NM(532), SITE(188654))}; call(G.The_5778, undefined, t281463, uint32_t(1)); }), TX(16050), n3_115864, TX(16051)}) : glue({({ const Value t281464[] = {get(c2_115862, NM(532), SITE(188655))}; call(G.The_5778, undefined, t281464, uint32_t(1)); }), TX(16052), ({ const Value t281465 = n3_115864; invoke(t281465, NM(2208), SITE(188656), nullptr, uint32_t(0)); }), TX(16053), ({ const Value t281466[] = {p_115863}; call(G.money_5756, undefined, t281466, uint32_t(1)); }), TX(16054)}))}; call(G.note_5833, undefined, t281462, uint32_t(2)); });
return undefined;
}
// function 174917
Value w20741(const Call& c) { (void)c;     Value x_115907 = c[0]; 
return get(x_115907, NM(2131), SITE(188800));
}
// ch 176637
Value w20879(const Call& c) { (void)c;     Value label2_116244 = c[0]; Value d_116245 = c[1]; Value t282771 = c[2]; if (t282771.undef()) t282771 = Value(object()); Value x_116246 = t282771; 
return ({ Obj* t282772 = object(7); t282772->put(NM(2184), label2_116244); t282772->put(NM(1140), d_116245); t282772->put(NM(717), TX(2)); t282772->put(NM(718), Value(0.0)); t282772->put(NM(2188), Value(0.0)); t282772->put(NM(442), TX(2)); copyInto(t282772, x_116246); Value{t282772}; });
}
// function 176792
Value w20973(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0]; const Value f3_116438 = c.fn->held_()[1]; const Value gone2_116401 = c.fn->held_()[2];  Value h4_116439 = c[0]; 
return ({ const Value t283827[] = {({ Value t283829 = ({ const Value t283828[] = {get(c2_116397, NM(532), SITE(190768)), f3_116438}; call(G.finalName_5952, undefined, t283828, uint32_t(2)); }); add(t283829, (equal(h4_116439, TX(3155)) ? TX(2) : TX(16610))); }), listed({TX(4837), get(c2_116397, NM(80), SITE(190769)), f3_116438, h4_116439}), made(SHAPE(858), {({ const Value t283830[] = {get(c2_116397, NM(532), SITE(190770)), h4_116439}; call(G.finalPrice_5950, undefined, t283830, uint32_t(2)); }), Value((equal(h4_116439, TX(3155)) ? 1.0 : 0.0)), ({ const Value t283831[] = {c2_116397, f3_116438, h4_116439}; call(G.finalNote_5953, undefined, t283831, uint32_t(3)); }), gone2_116401})}; call(G.ch_6013, undefined, t283827, uint32_t(3)); });
}
// function 176802
Value w20981(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_116405 = c.fn->held_()[0];  Value k2_116448 = c[0]; 
return ({ const Value t283854[] = {({ const Value t283855[] = {now5_116405, k2_116448}; call(G.ofWorth_5896, undefined, t283855, uint32_t(2)); })}; call(G.money_5756, undefined, t283854, uint32_t(1)); });
}
// people 176842
Value w21008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116500 = c[0]; 
return made(SHAPE(2904), {TX(3959), TX(3961), ({ Value t284053 = listed({TX(16684), TX(16685), TX(16686), TX(16687)}); element(t284053, ({ const Value t284052[] = {s2_116500}; call(G.tier_5926, undefined, t284052, uint32_t(1)); })); }), G.SCREENS_6016, ({ const Value t284056 = ({ const Value t284054 = global(NM(50), SITE(191027)); ({ const Value t284055[] = {G.RIVALS_5820}; invoke(t284054, NM(71), SITE(191028), t284055, uint32_t(1)); }); }); ({ const Value t284057[] = {Value(function(w21009, "", 1, {s2_116500}, 2))}; invoke(t284056, NM(16), SITE(191029), t284057, uint32_t(1)); }); })});
}
// title 177246
Value w21101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116725 = get(get(get(self, NM(3876), SITE(191832)), NM(863), SITE(191833)), NM(654), SITE(191834));
return (truthy(get(r4_116725, NM(762), SITE(191857))) ? get(r4_116725, NM(91), SITE(191835)) : (truthy(get(r4_116725, NM(670), SITE(191856))) ? (truthy(({ Value t284711; t284711 = ({ const Value t284712 = get(r4_116725, NM(147), SITE(191838)); if (t284712.none()) goto L284710; get(t284712, NM(107), SITE(191839)); }); L284710: t284711; })) ? get(get(r4_116725, NM(147), SITE(191836)), NM(107), SITE(191837)) : TX(16763)) : (truthy(get(get(r4_116725, NM(563), SITE(191854)), NM(2211), SITE(191855))) ? glue({TX(16764), get(get(get(r4_116725, NM(563), SITE(191840)), NM(2211), SITE(191841)), NM(91), SITE(191842)), (truthy(get(get(r4_116725, NM(563), SITE(191850)), NM(211), SITE(191851))) ? ({ const Value t284713 = self; ({ const Value t284714[] = {get(r4_116725, NM(563), SITE(191843))}; invoke(t284713, NM(177), SITE(191844), t284714, uint32_t(1)); }); }) : (truthy(get(get(r4_116725, NM(563), SITE(191848)), NM(2306), SITE(191849))) ? glue({TX(16765), ({ const Value t284715 = get(get(r4_116725, NM(563), SITE(191845)), NM(2306), SITE(191846)); ({ const Value t284716[] = {Value(2.0)}; invoke(t284715, NM(437), SITE(191847), t284716, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_116725, NM(563), SITE(191852)), NM(502), SITE(191853)), TX(16766)))));
}
// function 177912
Value w21155(const Call& c) { (void)c;     Value c2_116820 = c[0]; 
return ({ const Value t284963 = c2_116820; ({ const Value t284964[] = {TX(4090), Value(function(w21156, "", 1, {c2_116820}, 2))}; invoke(t284963, NM(2445), SITE(192146), t284964, uint32_t(2)); }); });
}
// HIGH 178544
Value w21252(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6108);
}
// function 178718
Value w21296(const Call& c) { (void)c;   Box* s2_117125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117125->v = Value(Jmod((num(s2_117125->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 178842
Value w21305(const Call& c) { Globals& G = *now_; (void)c;   const double R6_117156 = num(c.fn->held_()[0]);  Value p2_117158 = c[0]; 
(void)({ const Value t285813 = p2_117158; ({ const Value t285814[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1843)}; invoke(t285813, NM(61), SITE(192907), t285814, uint32_t(5)); }); });
{ double e_117159 = 0.0;
for (; (e_117159 < 9.0); (e_117159 = (e_117159 + 1.0))) {
(void)({ const Value t285816 = p2_117158; ({ const Value t285817[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_117159 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_117159 * 0.024)))})}), TX(4321), Value(0.009)}; invoke(t285816, NM(117), SITE(192908), t285817, uint32_t(3)); }); });
} }
(void)({ const Value t285818 = p2_117158; ({ const Value t285819[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_117156)}), listed({Value((-0.07)), Value(R6_117156)})}), TX(16863)}; invoke(t285818, NM(124), SITE(192909), t285819, uint32_t(2)); }); });
for (Walk t285820(listed({Value((-0.048)), Value(0.048)})); t285820.next();) { Value q2_117160 = t285820.now();
{
(void)({ const Value t285821 = p2_117158; ({ const Value t285822[] = {listed({listed({Value((num(q2_117160) * 0.75)), Value(0.15)}), listed({q2_117160, Value(0.47)})}), TX(1867), Value(0.013)}; invoke(t285821, NM(496), SITE(192910), t285822, uint32_t(3)); }); });
(void)({ const Value t285823 = p2_117158; ({ const Value t285824[] = {Value((num(q2_117160) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1836), Value(1.0), Value(0.012)}; invoke(t285823, NM(61), SITE(192911), t285824, uint32_t(7)); }); });
}
}
(void)({ const Value t285825 = p2_117158; ({ const Value t285826[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6116, Value(0.0)}; invoke(t285825, NM(61), SITE(192912), t285826, uint32_t(6)); }); });
return undefined;
}
// function 179326
Value w21344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117282 = c.fn->held_()[0];  Value m3_117283 = c[0]; Value n3_117284 = c[1]; 
Value o_117285 = ({ const Value t286156 = ({ Value t286155 = get(c2_117282, NM(103), SITE(193114)); element(t286155, add(TX(1784), n3_117284)); }); !t286156.none() ? t286156 : Value(1.0); }); double a2_117286 = ({ double t286161 = (0.012 * std::sin(({ double t286157 = (num(get(c2_117282, NM(174), SITE(193115))) * 0.9); (t286157 + (num(n3_117284) * 2.0)); }))); (t286161 + (({ Value t286160 = ({ const Value t286159 = ({ Value t286158 = get(c2_117282, NM(103), SITE(193116)); element(t286158, add(TX(3357), n3_117284)); }); truthy(t286159) ? t286159 : Value(0.0); }); (num(t286160) * std::sin((num(get(c2_117282, NM(174), SITE(193117))) * 5.0))); }) * 0.3)); });
(void)({ const Value t286162 = get(c2_117282, NM(124), SITE(193118)); ({ const Value t286163[] = {({ const Value t286164 = c2_117282; ({ const Value t286165[] = {m3_117283}; invoke(t286164, NM(481), SITE(193119), t286165, uint32_t(1)); }); }), Value(({ Value t286167 = get(get(c2_117282, NM(806), SITE(193120)), NM(456), SITE(193121)); (num(t286167) - ({ double t286166 = (G.HIGH8_6108 - 0.1); (t286166 * num(get(get(c2_117282, NM(806), SITE(193122)), NM(152), SITE(193123)))); })); })), Value(function(w21345, "", 1, {o_117285, Value(a2_117286)}, 2))}; invoke(t286162, NM(81), SITE(193124), t286163, uint32_t(3)); }); });
return undefined;
}
// function 180244
Value w21512(const Call& c) { (void)c;     Value p_117599 = c[0]; 
return ({ const Value t286937 = p_117599; ({ const Value t286938[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16993), Value(0.0)}; invoke(t286937, NM(472), SITE(193759), t286938, uint32_t(6)); }); });
}
// function 180437
Value w21545(const Call& c) { (void)c;   const Value p_117678 = c.fn->held_()[0];  Value q2_117684 = c[0]; Value n3_117685 = c[1]; 
(void)({ const Value t287196 = p_117678; ({ const Value t287197[] = {q2_117684, Value(0.14), Value((0.735 - (num(n3_117685) * 0.05))), Value(0.036), TX(4551), TX(13)}; invoke(t287196, NM(174), SITE(193960), t287197, uint32_t(6)); }); });
return undefined;
}
// at 181158
Value w21619(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117867 = c.fn->held_()[0]; const Value t0_117869 = c.fn->held_()[1]; const Value t1_117870 = c.fn->held_()[2]; const double x_117866 = num(c.fn->held_()[3]); const Value P15_117865 = c.fn->held_()[4]; const Value h4_117868 = c.fn->held_()[5];  Value t_117871 = c[0]; 
Value m3_117872 = ({ const Value t287751 = g_117867; ({ const Value t287752[] = {t_117871}; invoke(t287751, NM(81), SITE(194357), t287752, uint32_t(1)); }); }); Value run9_117873 = ({ const Value t287753[] = {t_117871, add(t0_117869, Value(5.9)), add(t0_117869, Value(10.0))}; call(G.on6_6195, undefined, t287753, uint32_t(3)); }); Value a2_117874 = (less(t_117871, t0_117869, 0) ? (truthy(m3_117872) ? add(get(m3_117872, NM(7), SITE(194358)), Value(0.86)) : Value((-99.0))) : Value((less(t_117871, t1_117870, 0) ? (Jmax((x_117866 - 0.35), num(add(get(P15_117865, NM(12), SITE(194359)), Value(0.42)))) + 0.86) : (truthy(m3_117872) ? (num(get(m3_117872, NM(7), SITE(194360))) - 0.86) : (-99.0)))));
return made(SHAPE(2961), {({ const Value t287754 = h4_117868; ({ const Value t287755[] = {t_117871}; invoke(t287754, NM(81), SITE(194361), t287755, uint32_t(1)); }); }), listed({m3_117872}), made(SHAPE(282), {run9_117873}), (less(a2_117874, Value((-90.0)), 1) ? listed({Value(function(w21620, "", 1, {a2_117874, t_117871, run9_117873, t1_117870}, 2))}) : Value(array()))});
}
// function 181528
Value w21692(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118044 = c[0]; 
return ({ const Value t288331[] = {p3_118044, Value(0.56)}; call(G.sack_2512, undefined, t288331, uint32_t(2)); });
}
// tyres 181674
Value w21716(const Call& c) { Globals& G = *now_; (void)c;     Value p_118111 = c[0]; Value x02_118112 = c[1]; Value n3_118113 = c[2]; Value hit3_118114 = c[3]; Value near14_118115 = c[4]; 
{ double q2_118116 = 0.0;
for (; less(Value(q2_118116), n3_118113, 0); (q2_118116 = (q2_118116 + 1.0))) {
{
double x_118117 = ({ double t288517 = (num(x02_118112) - (0.58 * q2_118116)); (t288517 - (num((truthy(q2_118116) ? Value(0.0) : hit3_118114)) * 0.8)); });
{ double e_118118 = 0.0;
for (; (e_118118 < 4.0); (e_118118 = (e_118118 + 1.0))) {
{
double y_118119 = (e_118118 * 0.215); double j_118120 = ((q2_118116 == 0.0) ? ({ double t288519 = (num(hit3_118114) * 0.12); (t288519 * std::sin((e_118118 * 2.4))); }) : 0.0);
(void)({ const Value t288520 = p_118111; ({ const Value t288521[] = {Value(((x_118117 - 0.57) + j_118120)), Value(y_118119), Value(0.56), Value(0.21), TX(1916), G.INK14_6241, Value(0.08)}; invoke(t288520, NM(61), SITE(194831), t288521, uint32_t(7)); }); });
(void)({ const Value t288522 = p_118111; ({ const Value t288523[] = {Value(((x_118117 - 0.57) + j_118120)), Value((y_118119 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t288524 = q2_118116; (t288524 + e_118118); })) & i32(1.0))) ? TX(5818) : TX(4749)), Value(0.0)}; invoke(t288522, NM(61), SITE(194832), t288523, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t288525 = p_118111; ({ const Value t288526[] = {Value((num(x02_118112) - (0.58 * num(n3_118113)))), Value(0.24), Value(({ double t288527 = ((0.58 * num(n3_118113)) - 0.02); (t288527 - (num(hit3_118114) * 0.5)); })), Value(0.05), TX(4430), Value(0.0)}; invoke(t288525, NM(61), SITE(194833), t288526, uint32_t(6)); }); });
return undefined;
}
// function 182033
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118294 = c[0]; 
(void)({ const Value t288931 = p2_118294; ({ const Value t288932[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17244), G.INK14_6241, Value(0.08)}; invoke(t288931, NM(61), SITE(195062), t288932, uint32_t(7)); }); });
{ double a2_118295 = (-0.76);
for (; (a2_118295 < 0.8); (void)(a2_118295 = (a2_118295 + 0.09))) {
(void)({ const Value t288934 = p2_118294; ({ const Value t288935[] = {listed({listed({Value(a2_118295), Value((-0.38))}), listed({Value(a2_118295), Value(0.32)})}), TX(17245), Value(0.02)}; invoke(t288934, NM(117), SITE(195063), t288935, uint32_t(3)); }); });
} }
(void)({ const Value t288936 = p2_118294; ({ const Value t288937[] = {Value((-0.02)), Value((-0.02)), Value(function(w21785, "", 1, {}, 2)), Value(0.06)}; invoke(t288936, NM(638), SITE(195064), t288937, uint32_t(4)); }); });
(void)({ const Value t288938 = p2_118294; ({ const Value t288939[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4749), G.INK14_6241, Value(0.02)}; invoke(t288938, NM(61), SITE(195065), t288939, uint32_t(7)); }); });
return undefined;
}
// at 183338
Value w21841(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_118453 = num(c.fn->held_()[0]); const Value a2_118452 = c.fn->held_()[1];  Value t_118458 = c[0]; 
Value pose4_118459 = (less(t_118458, Value(4.0), 0) ? ({ const Value t289130[] = {Value((num(t_118458) / 4.0))}; call(G.clamp55_6323, undefined, t289130, uint32_t(1)); }) : Value((less(t_118458, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t289131[] = {Value(((num(t_118458) - 7.0) / 5.0))}; call(G.clamp55_6323, undefined, t289131, uint32_t(1)); })))))); Value x_118460 = ({ const Value t289132[] = {Value(hole5_118453), a2_118452, pose4_118459}; call(G.mix27_6324, undefined, t289132, uint32_t(3)); }); bool run9_118461 = ((less(t_118458, Value(4.0), 0) && (Jmod(num(t_118458), 1.4) < 1.0)) || less(t_118458, Value(7.0), 1));
return made(SHAPE(2983), {made(SHAPE(2984), {({ const Value t289133[] = {t_118458, Value(3.4), Value(10.0)}; call(G.on10_6328, undefined, t289133, uint32_t(3)); }), ({ const Value t289134[] = {t_118458, Value(6.4), Value(7.6)}; call(G.on10_6328, undefined, t289134, uint32_t(3)); })}), listed({Value(function(w21842, "", 1, {t_118458, a2_118452, x_118460, Value(run9_118461)}, 2))})});
}
// function 183836
Value w21977(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_118789 = c.fn->held_()[0]; const Value d_118788 = c.fn->held_()[1];  Value f3_118792 = c[0]; Value k_118793 = c[1]; 
return (truthy(({ const Value t289988 = ({ const Value t289985 = want_118789; !truthy(t289985) ? t289985 : get(d_118788, NM(425), SITE(195903)); }); !truthy(t289988) ? t289988 : Value(!truthy(({ const Value t289986 = want_118789; ({ const Value t289987[] = {element(get(d_118788, NM(425), SITE(195904)), k_118793)}; invoke(t289986, NM(443), SITE(195905), t289987, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t289983 = self; ({ const Value t289984[] = {k_118793}; invoke(t289983, NM(1946), SITE(195902), t289984, uint32_t(1)); }); }));
}
// function 183855
Value w21980(const Call& c) { (void)c;   const Value file2_118798 = c.fn->held_()[0];  Value r4_118802 = c[0]; 
if (!truthy(get(r4_118802, NM(1336), SITE(195917)))) {
throw Thrown{({ Value t290001 = add(file2_118798, TX(67)); add(t290001, get(r4_118802, NM(2865), SITE(195918))); })};
}
return ({ const Value t290002 = r4_118802; invoke(t290002, NM(4053), SITE(195919), nullptr, uint32_t(0)); });
}
// silence 184404
Value w22037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t290638(({ Arr* t290639 = array(1); spread(t290639, get(self, NM(1482), SITE(196502))); Value{t290639}; })); t290638.next();) { Value v_118987 = t290638.now();
(void)({ const Value t290640 = self; ({ const Value t290641[] = {v_118987, Value(0.05)}; invoke(t290640, NM(1131), SITE(196503), t290641, uint32_t(2)); }); });
}
(void)({ const Value t290642 = Value(object()); set(self, NM(1576), t290642, SITE(196504)); t290642; });
return undefined;
}
// function 184875
Value w22117(const Call& c) { (void)c;   const Value G23_119158 = c.fn->held_()[0]; const double up6_119166 = num(c.fn->held_()[1]);  Value p2_119215 = c[0]; 
for (Walk t291682(get(G23_119158, NM(1851), SITE(197532))); t291682.next();) { Value m3_119216 = t291682.now();
(void)({ const Value t291683 = p2_119215; ({ const Value t291684[] = {m3_119216, Value(0.0), Value(function(w22118, "", 1, {Value(up6_119166), G23_119158}, 2))}; invoke(t291683, NM(638), SITE(197533), t291684, uint32_t(3)); }); });
}
return undefined;
}
// make6 184944
Value w22126(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_119243 = c.fn->held_()[0]; const Value d_119245 = c.fn->held_()[1]; const Value h4_119244 = c.fn->held_()[2]; const Value s2_119249 = c.fn->held_()[3];  Value z2_119254 = c[0]; Value ox2_119255 = c[1]; Value oy2_119256 = c[2]; 
Value c2_119257 = ((!equal(Value(kindOf(globalOr(NM(2095)))), TX(0)) && !truthy(get(self, NM(2920), SITE(197611)))) ? ({ const Value t291733[] = {Value(Jround((num(w_119243) * num(d_119245)))), Value(Jround((num(h4_119244) * num(d_119245))))}; construct(global(NM(2095), SITE(197606)), t291733, uint32_t(2)); }) : ({ const Value t291734 = global(NM(50), SITE(197607)); ({ const Value t291735[] = {({ const Value t291736 = global(NM(5), SITE(197608)); ({ const Value t291737[] = {TX(19)}; invoke(t291736, NM(41), SITE(197609), t291737, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_119243) * num(d_119245)))), Value(Jround((num(h4_119244) * num(d_119245))))})}; invoke(t291734, NM(55), SITE(197610), t291735, uint32_t(2)); }); })); Value b_119258 = ({ const Value t291738 = c2_119257; ({ const Value t291739[] = {TX(20)}; invoke(t291738, NM(43), SITE(197612), t291739, uint32_t(1)); }); });
(void)({ const Value t291740 = b_119258; ({ const Value t291741[] = {Value((num(d_119245) * num(z2_119254))), Value(0.0), Value(0.0), Value((num(d_119245) * num(z2_119254))), Value((num(d_119245) * num(ox2_119255))), Value((num(d_119245) * num(oy2_119256)))}; invoke(t291740, NM(118), SITE(197613), t291741, uint32_t(6)); }); });
if (truthy(get(s2_119249, NM(2411), SITE(197614)))) {
(void)({ const Value t291742[] = {b_119258}; call(G.readable_6376, undefined, t291742, uint32_t(1)); });
}
Value was_119259 = get(G.Pen2_2429, NM(522), SITE(197615));
(void)({ const Value t291743 = z2_119254; set(G.Pen2_2429, NM(522), t291743, SITE(197616)); t291743; });
if (truthy(({ Value t291744 = G.PLACE5_6283; element(t291744, get(self, NM(647), SITE(197617))); }))) {
(void)({ const Value t291746 = ({ Value t291745 = G.PLACE5_6283; element(t291745, get(self, NM(647), SITE(197618))); }); ({ const Value t291747[] = {b_119258, get(self, NM(806), SITE(197619)), get(self, NM(142), SITE(197620)), s2_119249, self}; invoke(t291746, NM(757), SITE(197621), t291747, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(647), SITE(197622)), TX(3159))) {
(void)({ Value t291748 = get(self, NM(806), SITE(197623)); f6039(b_119258, t291748, get(self, NM(142), SITE(197624)), s2_119249); });
} else {
(void)({ Value t291749 = get(self, NM(806), SITE(197625)); Value t291750 = get(self, NM(142), SITE(197626)); f6103(b_119258, t291749, t291750, s2_119249, get(self, NM(1717), SITE(197627))); });
}
}
(void)({ const Value t291751 = was_119259; set(G.Pen2_2429, NM(522), t291751, SITE(197628)); t291751; });
return c2_119257;
}
// function 185383
Value w22216(const Call& c) { (void)c;     Value p2_119485 = c[0]; 
(void)({ const Value t292365 = p2_119485; ({ const Value t292366[] = {TX(17383), TX(17384)}; invoke(t292365, NM(473), SITE(198212), t292366, uint32_t(2)); }); });
for (Walk t292367(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t292367.next();) { const Value t292368 = listOf(t292367.now()); Value a2_119486 = element(t292368, 0.0); Value b_119487 = element(t292368, 1.0); Value c2_119488 = element(t292368, 2.0); Value d_119489 = element(t292368, 3.0);
(void)({ const Value t292369 = p2_119485; ({ const Value t292370[] = {listed({listed({a2_119486, b_119487}), listed({c2_119488, d_119489})}), TX(16864), Value(0.02)}; invoke(t292369, NM(117), SITE(198213), t292370, uint32_t(3)); }); });
}
(void)({ const Value t292371 = p2_119485; ({ const Value t292372[] = {Value(0.42), Value(0.1), Value(0.2), TX(1916)}; invoke(t292371, NM(171), SITE(198214), t292372, uint32_t(4)); }); });
(void)({ const Value t292373 = p2_119485; ({ const Value t292374[] = {Value(0.42), Value(0.1), Value(0.1), TX(1867)}; invoke(t292373, NM(171), SITE(198215), t292374, uint32_t(4)); }); });
return undefined;
}
// sold 185544
Value w22245(const Call& c) { (void)c;     Value d_119552 = c[0]; 
return made(SHAPE(2974), {(equal(get(d_119552, NM(425), SITE(198286)), TX(4880)) ? TX(17396) : TX(17397)), listed({made(SHAPE(3051), {TX(2387), TX(3336), get(d_119552, NM(532), SITE(198287)), get(d_119552, NM(1232), SITE(198288)), get(d_119552, NM(2136), SITE(198289)), get(d_119552, NM(1463), SITE(198290)), Value(14.5), Value(0.0), Value(function(w22246, "play", 1, {d_119552}, 2))})})});
}
// S42 185565
Value w22248(const Call& c) { Globals& G = *now_; (void)c;     Value t_119557 = c[0]; Value a2_119558 = c[1]; Value b_119559 = c[2]; 
return ({ const Value t292460[] = {Value(({ double t292461 = (num(t_119557) - num(a2_119558)); (t292461 / (num(b_119559) - num(a2_119558))); }))}; call(G.ease27_6410, undefined, t292460, uint32_t(1)); });
}
// play 185761
Value w22273(const Call& c) { (void)c;   const Value d_119633 = c.fn->held_()[0];  Value c2_119634 = c[0]; 
return f6721(c2_119634, d_119633);
}
// clamp59 185805
Value w22278(const Call& c) { (void)c;     Value x_119639 = c[0]; Value a2_119640 = c[1]; Value b_119641 = c[2]; 
return (less(x_119639, a2_119640, 0) ? a2_119640 : (less(x_119639, b_119641, 1) ? b_119641 : x_119639));
}
// still 186799
Value w22424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t294098 = ({ Value t294095; t294095 = ({ const Value t294096 = get(self, NM(3876), SITE(199306)); const Value t294097 = get(t294096, NM(2584), SITE(199307)); if (t294097.none()) goto L294094; call(t294097, t294096, nullptr, uint32_t(0)); }); L294094: t294095; }); !t294098.none() ? t294098 : Value(2.0); })));
}
// function 187368
Value w22469(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120459 = c.fn->held_()[0];  Value p2_120463 = c[0]; 
(void)({ const Value t294949 = p2_120463; ({ const Value t294950[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t294951 = p2_120463; ({ const Value t294952[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17662)}), listed({Value(0.5), TX(17663)}), listed({Value(1.0), TX(17664)})}; invoke(t294951, NM(127), SITE(200202), t294952, uint32_t(7)); }); })}; invoke(t294949, NM(124), SITE(200203), t294950, uint32_t(2)); }); });
(void)({ const Value t294953 = p2_120463; ({ const Value t294954[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17665)}; invoke(t294953, NM(61), SITE(200204), t294954, uint32_t(5)); }); });
{ double i_120464 = 0.0;
for (; (i_120464 < 11.0); (i_120464 = (i_120464 + 1.0))) {
{
double a2_120465 = ({ double t294957 = ((-1.0) + (i_120464 * 0.2)); (t294957 + (0.02 * std::sin(({ double t294956 = (num(T6_120459) * 0.6); (t294956 + i_120464); })))); }); double l_120466 = (0.07 + (0.05 * num(({ const Value t294958[] = {Value(4.0), Value(i_120464)}; call(G.hash_268, undefined, t294958, uint32_t(2)); })))); Value e_120467 = listed({Value((std::sin(a2_120465) * l_120466)), Value((0.1 + (std::cos(a2_120465) * l_120466)))});
(void)({ const Value t294959 = p2_120463; ({ const Value t294960[] = {listed({listed({Value((std::sin(a2_120465) * 0.015)), Value(0.095)}), e_120467}), TX(17666), Value(0.006)}; invoke(t294959, NM(117), SITE(200205), t294960, uint32_t(3)); }); });
for (Walk t294961(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t294961.next();) { const Value t294962 = listOf(t294961.now()); Value u_120468 = element(t294962, 0.0); Value v_120469 = element(t294962, 1.0);
(void)({ const Value t294963 = p2_120463; ({ const Value t294964[] = {add(element(e_120467, 0.0), u_120468), add(element(e_120467, 1.0), v_120469), Value(0.0125), ({ Value t294965 = listed({TX(17667), TX(17668), TX(17669)}); element(t294965, Jmod(i_120464, 3.0)); }), Value(0.0)}; invoke(t294963, NM(171), SITE(200206), t294964, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 187575
Value w22509(const Call& c) { Globals& G = *now_; (void)c;   const double w_120601 = num(c.fn->held_()[0]); const double h4_120602 = num(c.fn->held_()[1]); const double mouth2_120605 = num(c.fn->held_()[2]);  Value p2_120635 = c[0]; 
(void)({ const Value t295323 = p2_120635; ({ const Value t295324[] = {listed({listed({Value(((-w_120601) / 2.0)), Value((h4_120602 / 2.0))}), listed({Value((w_120601 / 2.0)), Value((h4_120602 / 2.0))}), listed({Value(((w_120601 / 2.0) - 0.012)), Value((((h4_120602 / 2.0) - 0.02) + (0.055 * mouth2_120605)))}), listed({Value((((-w_120601) / 2.0) + 0.012)), Value((((h4_120602 / 2.0) - 0.02) + (0.055 * mouth2_120605)))})}), ((mouth2_120605 > 0.4) ? TX(17716) : TX(17717)), Value(1.0), Value(0.0011)}; invoke(t295323, NM(124), SITE(200427), t295324, uint32_t(4)); }); });
(void)({ const Value t295325 = p2_120635; ({ const Value t295326[] = {listed({listed({Value((((-w_120601) / 2.0) + 0.01)), Value((((-h4_120602) / 2.0) + 0.02))}), listed({Value((((-w_120601) / 2.0) + 0.034)), Value((((-h4_120602) / 2.0) + 0.004))})}), TX(17718), Value(0.0012)}; invoke(t295325, NM(117), SITE(200428), t295326, uint32_t(3)); }); });
(void)({ const Value t295327 = p2_120635; ({ const Value t295328[] = {listed({listed({Value(((w_120601 / 2.0) - 0.03)), Value(((h4_120602 / 2.0) - 0.03))}), listed({Value(((w_120601 / 2.0) - 0.008)), Value(((h4_120602 / 2.0) - 0.05))})}), TX(17719), Value(0.0012)}; invoke(t295327, NM(117), SITE(200429), t295328, uint32_t(3)); }); });
(void)({ const Value t295329 = p2_120635; ({ const Value t295330[] = {listed({listed({Value((((-w_120601) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_120601 / 2.0) - 0.004)), Value((-0.016))})}), TX(17720), Value(0.003)}; invoke(t295329, NM(117), SITE(200430), t295330, uint32_t(3)); }); });
(void)({ const Value t295331 = p2_120635; ({ const Value t295332[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17721), Value(0.0016)}; invoke(t295331, NM(472), SITE(200431), t295332, uint32_t(7)); }); });
(void)({ const Value t295333[] = {p2_120635, TX(4396), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17722), Value(0.0021)}; call(G.hand3_6515, undefined, t295333, uint32_t(7)); });
return undefined;
}
// function 187603
Value w22518(const Call& c) { (void)c;   const double w_120659 = num(c.fn->held_()[0]); const double h4_120660 = num(c.fn->held_()[1]); const Value col_120689 = c.fn->held_()[2]; const Value more8_120691 = c.fn->held_()[3];  Value p2_120693 = c[0]; 
(void)({ const Value t295383 = p2_120693; ({ const Value t295384[] = {Value(((-w_120659) / 2.0)), Value(((-h4_120660) / 2.0)), Value(w_120659), Value(h4_120660), col_120689, Value(1.0), Value(0.0), Value(0.001)}; invoke(t295383, NM(61), SITE(200460), t295384, uint32_t(8)); }); });
(void)({ Value t295386; t295386 = ({ const Value t295387 = more8_120691; if (t295387.none()) goto L295385; ({ const Value t295388[] = {p2_120693}; call(t295387, undefined, t295388, uint32_t(1)); }); }); L295385: t295386; });
return undefined;
}
// last2 187743
Value w22537(const Call& c) { (void)c;     Value l_120727 = c[0]; Value t_120728 = c[1]; 
Value q2_120729 = element(l_120727, 0.0);
for (Walk t295449(l_120727); t295449.next();) { Value e_120730 = t295449.now();
if (less(element(e_120730, 0.0), t_120728, 2)) {
(void)(q2_120729 = e_120730);
}
}
return q2_120729;
}
// burst 188396
Value w22622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121069 = c[0]; Value u_121070 = c[1]; const Value t296411 = listOf(c[2]); Value at19_121071 = element(t296411, 0.0); Value a2_121072 = element(t296411, 1.0); Value b_121073 = element(t296411, 2.0); Value r4_121074 = element(t296411, 3.0); Value col_121075 = element(t296411, 4.0); 
double n3_121076 = 38.0; Value c2_121077 = glue({TX(470), col_121075, TX(22)});
if (less(u_121070, Value(0.5), 0)) {
(void)({ const Value t296412 = p_121069; ({ const Value t296413[] = {a2_121072, b_121073, Value(({ double t296414 = (num(r4_121074) * 0.7); (t296414 * num(add(Value(0.4), u_121070))); })), col_121075, Value((0.5 * (1.0 - (num(u_121070) / 0.5))))}; invoke(t296412, NM(470), SITE(201181), t296413, uint32_t(5)); }); });
}
{ double i_121078 = 0.0;
for (; (i_121078 < n3_121076); (i_121078 = (i_121078 + 1.0))) {
{
double e_121079 = ({ double t296418 = ({ double t296416 = (i_121078 / n3_121076); (t296416 * num(G.TAU86_6544)); }); (t296418 + (num(({ const Value t296417[] = {Value(double(i32((num(at19_121071) * 10.0)) | i32(0.0))), Value(i_121078)}; call(G.hash_268, undefined, t296417, uint32_t(2)); })) * 0.2)); }); double v_121080 = (num(r4_121074) * (0.62 + (0.42 * num(({ const Value t296419[] = {Value(51.0), Value(i_121078), Value(double(i32((num(at19_121071) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296419, uint32_t(3)); }))))); double life_121081 = (1.35 + (0.7 * num(({ const Value t296420[] = {Value(52.0), Value(i_121078)}; call(G.hash_268, undefined, t296420, uint32_t(2)); })))); double q2_121082 = (num(u_121070) / life_121081);
if ((q2_121082 >= 1.0)) {
continue;
}

(void)({ const Value t296421 = p_121069; ({ const Value t296422[] = {Value(Jpow((1.0 - q2_121082), 0.8)), Value(function(w22624, "", 1, {u_121070, c2_121077, a2_121072, Value(e_121079), Value(v_121080), b_121073}, 2))}; invoke(t296421, NM(1200), SITE(201182), t296422, uint32_t(2)); }); });
}
} }
return undefined;
}
// smoke5 188548
Value w22643(const Call& c) { Globals& G = *now_; (void)c;     Value p_121169 = c[0]; Value t_121170 = c[1]; Value a2_121171 = c[2]; Value y_121172 = c[3]; Value n3_121173 = c[4]; Value rate_121174 = c[5]; Value size2_121175 = c[6]; Value col_121176 = c[7]; Value al_121177 = c[8]; Value t296586 = c[9]; if (t296586.undef()) t296586 = Value(0.4); Value way4_121178 = t296586; Value t296587 = c[10]; if (t296587.undef()) t296587 = Value(0.5); Value up6_121179 = t296587; Value t296588 = c[11]; if (t296588.undef()) t296588 = Value(3.0); Value seed2_121180 = t296588; 
return ({ const Value t296589[] = {p_121169, a2_121171, y_121172, Value(function(w22644, "", 2, {n3_121173, t_121170, rate_121174, seed2_121180, way4_121178, up6_121179, size2_121175, col_121176, al_121177}, 2))}; call(G.px2_6449, undefined, t296589, uint32_t(4)); });
}
// back 188723
Value w22669(const Call& c) { Globals& G = *now_; (void)c;     Value p_121311 = c[0]; Value w_121312 = c[1]; Value h4_121313 = c[2]; 
(void)({ const Value t296881[] = {p_121311, w_121312, h4_121313, TX(17898), TX(17899)}; call(G.night10_6586, undefined, t296881, uint32_t(5)); });
{ double i_121314 = 0.0;
for (; (i_121314 < 16.0); (i_121314 = (i_121314 + 1.0))) {
(void)({ const Value t296883 = p_121311; ({ const Value t296884[] = {Value((i_121314 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t296885[] = {Value(1.0), Value(i_121314)}; call(G.hash_268, undefined, t296885, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t296886[] = {Value(2.0), Value(i_121314)}; call(G.hash_268, undefined, t296886, uint32_t(2)); }))))), TX(17900), Value(0.0)}; invoke(t296883, NM(171), SITE(201415), t296884, uint32_t(5)); }); });
} }
{ double i_121315 = 0.0;
for (; (i_121315 < 9.0); (i_121315 = (i_121315 + 1.0))) {
(void)({ const Value t296888 = p_121311; ({ const Value t296889[] = {Value(({ double t296891 = (0.6 + (i_121315 * 1.2)); (t296891 + (0.5 * num(({ const Value t296890[] = {Value(3.0), Value(i_121315)}; call(G.hash_268, undefined, t296890, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t296892[] = {Value(4.0), Value(i_121315)}; call(G.hash_268, undefined, t296892, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_121315, 3.0)) ? TX(4419) : TX(17901)), Value(0.0)}; invoke(t296888, NM(61), SITE(201416), t296889, uint32_t(6)); }); });
} }
(void)({ const Value t296893 = p_121311; ({ const Value t296894[] = {Value((-0.1)), Value(0.3), add(w_121312, Value(0.2)), Value(0.32), TX(17902), Value(0.0)}; invoke(t296893, NM(61), SITE(201417), t296894, uint32_t(6)); }); });
(void)({ const Value t296895[] = {p_121311, w_121312, TX(17903), Value(0.34)}; call(G.tarmac2_6588, undefined, t296895, uint32_t(4)); });
(void)({ const Value t296896 = p_121311; ({ const Value t296897[] = {Value((-0.1)), Value(0.3), add(w_121312, Value(0.2)), Value(0.025), TX(2716), Value(0.0)}; invoke(t296896, NM(61), SITE(201418), t296897, uint32_t(6)); }); });
{ double a2_121316 = 0.3;
for (; less(Value(a2_121316), w_121312, 0); (void)(a2_121316 = (a2_121316 + 1.35))) {
(void)({ const Value t296899 = p_121311; ({ const Value t296900[] = {Value(a2_121316), Value(0.34), Value(0.07), Value(0.44), TX(5024)}; invoke(t296899, NM(61), SITE(201419), t296900, uint32_t(5)); }); });
} }
(void)({ const Value t296901 = p_121311; ({ const Value t296902[] = {Value((-0.1)), Value(0.62), add(w_121312, Value(0.2)), Value(0.17), ({ const Value t296903 = p_121311; ({ const Value t296904[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5024)}), listed({Value(0.5), TX(4613)}), listed({Value(1.0), TX(1832)})}; invoke(t296903, NM(127), SITE(201420), t296904, uint32_t(7)); }); })}; invoke(t296901, NM(61), SITE(201421), t296902, uint32_t(5)); }); });
(void)({ const Value t296905 = p_121311; ({ const Value t296906[] = {Value((-0.1)), Value(0.695), add(w_121312, Value(0.2)), Value(0.02), TX(1843), Value(0.0)}; invoke(t296905, NM(61), SITE(201422), t296906, uint32_t(6)); }); });
(void)({ const Value t296907 = p_121311; ({ const Value t296908[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296907, NM(61), SITE(201423), t296908, uint32_t(5)); }); });
(void)({ const Value t296909 = p_121311; ({ const Value t296910[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296909, NM(61), SITE(201424), t296910, uint32_t(5)); }); });
(void)({ const Value t296911 = p_121311; ({ const Value t296912[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17854), G.INK21_6567, Value(0.04)}; invoke(t296911, NM(61), SITE(201425), t296912, uint32_t(7)); }); });
(void)({ const Value t296913 = p_121311; ({ const Value t296914[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4474), Value(0.03), Value(0.02)}; invoke(t296913, NM(61), SITE(201426), t296914, uint32_t(8)); }); });
(void)({ const Value t296915 = p_121311; ({ const Value t296916[] = {TX(17904), Value(0.8), Value(1.6), Value(0.3), TX(17905)}; invoke(t296915, NM(174), SITE(201427), t296916, uint32_t(5)); }); });
return undefined;
}
// function 189439
Value w22785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121603 = c[0]; 
(void)({ const Value t297735 = p2_121603; ({ const Value t297736[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17962), G.INK21_6567, Value(0.01)}; invoke(t297735, NM(61), SITE(201756), t297736, uint32_t(7)); }); });
(void)({ const Value t297737 = p2_121603; ({ const Value t297738[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4421), Value(0.0)}; invoke(t297737, NM(61), SITE(201757), t297738, uint32_t(6)); }); });
return undefined;
}
// function 189841
Value w22853(const Call& c) { (void)c;     Value q2_121780 = c[0]; 
return element(q2_121780, 1.0);
}
// live 190527
Value w22935(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122106 = c.fn->held_()[0];  Value p_122110 = c[0]; Value t_122111 = c[1]; Value q2_122112 = c[2]; 
if (truthy(({ const Value t298955 = q2_122112; ({ const Value t298956[] = {TX(2650)}; invoke(t298955, NM(84), SITE(202370), t298956, uint32_t(1)); }); }))) {
(void)({ const Value t298957 = q2_122112; ({ const Value t298958[] = {p_122110, t_122111, TX(2650), Value(1.2), made(SHAPE(636), {TX(637)})}; invoke(t298957, NM(2205), SITE(202371), t298958, uint32_t(5)); }); });
}
(void)({ const Value t298959 = q2_122112; ({ const Value t298960[] = {p_122110, t_122111, TX(2652), Value(3.55), made(SHAPE(1196), {TX(4998), Value(1.0)})}; invoke(t298959, NM(2205), SITE(202372), t298960, uint32_t(5)); }); });
if (truthy(get(o_122106, NM(1146), SITE(202373)))) {
{
(void)({ const Value t298961 = o_122106; ({ const Value t298962[] = {p_122110, t_122111, q2_122112}; invoke(t298961, NM(1146), SITE(202374), t298962, uint32_t(3)); }); });
}
}
(void)({ const Value t298963[] = {p_122110, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6638, undefined, t298963, uint32_t(5)); });
(void)({ const Value t298964[] = {p_122110, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6638, undefined, t298964, uint32_t(5)); });
if (truthy(get(o_122106, NM(780), SITE(202375)))) {
(void)({ const Value t298965 = o_122106; ({ const Value t298966[] = {p_122110, t_122111, q2_122112}; invoke(t298965, NM(780), SITE(202376), t298966, uint32_t(3)); }); });
}
return undefined;
}
// over 191401
Value w23086(const Call& c) { (void)c;     Value p_122468 = c[0]; 
for (Walk t300170(listed({Value(2.6), Value(5.0)})); t300170.next();) { Value a2_122469 = t300170.now();
{
(void)({ const Value t300171 = p_122468; ({ const Value t300172[] = {listed({listed({a2_122469, Value(5.0)}), listed({a2_122469, Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t300171, NM(117), SITE(202883), t300172, uint32_t(3)); }); });
(void)({ const Value t300173 = p_122468; ({ const Value t300174[] = {listed({listed({Value((num(a2_122469) - 0.25)), Value(2.48)}), listed({add(a2_122469, Value(0.25)), Value(2.48)}), listed({add(a2_122469, Value(0.11)), Value(2.66)}), listed({Value((num(a2_122469) - 0.11)), Value(2.66)})}), TX(17439)}; invoke(t300173, NM(124), SITE(202884), t300174, uint32_t(2)); }); });
(void)({ const Value t300175 = p_122468; ({ const Value t300176[] = {a2_122469, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t300175, NM(470), SITE(202885), t300176, uint32_t(5)); }); });
}
}
return undefined;
}
// sitdown 191615
Value w23124(const Call& c) { (void)c;     Value q2_122598 = c[0]; 
return made(SHAPE(1194), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18244), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23125, "back", 3, {}, 2)), Value(function(w23126, "live", 3, {}, 2)), Value(function(w23128, "over", 1, {}, 2))});
}
// live 191709
Value w23142(const Call& c) { Globals& G = *now_; (void)c;     Value p_122658 = c[0]; Value t_122659 = c[1]; Value q3_122660 = c[2]; 
if (less(({ Value t300601; t300601 = ({ const Value t300602 = get(q3_122660, NM(473), SITE(203089)); if (t300602.none()) goto L300600; get(t300602, NM(126), SITE(203090)); }); L300600: t300601; }), Value(20.0), 1)) {
{
(void)({ const Value t300603 = p_122658; ({ const Value t300604[] = {Value(0.8), Value(((num(get(q3_122660, NM(552), SITE(203091))) * 0.02) + 0.025)), Value(function(w23143, "", 1, {t_122659}, 2))}; invoke(t300603, NM(638), SITE(203092), t300604, uint32_t(3)); }); });
return undefined;
}
}
Value u_122661 = ({ const Value t300605[] = {q3_122660, t_122659, Value(0.6), Value(2.4)}; call(G.since2_6671, undefined, t300605, uint32_t(4)); });
(void)({ double t300608 = (0.98 - (0.16 * num(u_122661))); double t300609 = ((num(get(q3_122660, NM(552), SITE(203093))) * 0.5) - 0.1); double t300610 = ((-0.12) + (0.02 * num(({ const Value t300606[] = {Value((num(t_122659) * 1.4))}; call(G.sin12_6625, undefined, t300606, uint32_t(1)); })))); f6788(p_122658, TX(265), Value(t300608), Value(t300609), Value(t300610), 1.0, ({ Obj* t300607 = object(2); copyInto(t300607, get(G.CUFF_6675, NM(2232), SITE(203094))); t300607->put(NM(370), Value((-1.0))); Value{t300607}; })); });
return undefined;
}
// bracket 191795
Value w23160(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122710 = c[0]; 
return ({ const Value t300753[] = {Value(0.74), Value(0.0), Value(function(w23161, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2111), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4247), Value((-16.0)), Value(0.5)})}), Value(function(w23162, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300753, uint32_t(4)); });
}
// live 192170
Value w23242(const Call& c) { Globals& G = *now_; (void)c;     Value p_122968 = c[0]; Value t_122969 = c[1]; Value q3_122970 = c[2]; 
double y_122971 = ((num(get(q3_122970, NM(552), SITE(203432))) / 2.0) - 0.14);
(void)({ const Value t301342 = p_122968; ({ const Value t301343[] = {Value(0.42), Value((y_122971 + 0.01)), Value(0.17), Value(0.03), TX(18612), Value(0.0)}; invoke(t301342, NM(472), SITE(203433), t301343, uint32_t(6)); }); });
(void)({ const Value t301344[] = {p_122968, Value(0.4), Value(y_122971), TX(4383), Value(2.2)}; call(G.MUG_6683, undefined, t301344, uint32_t(5)); });
Value u_122972 = ({ const Value t301345[] = {q3_122970, t_122969, Value(0.4), Value(0.7)}; call(G.since2_6671, undefined, t301345, uint32_t(4)); });
(void)({ const Value t301346 = p_122968; ({ const Value t301347[] = {Value(0.42), Value(((y_122971 + 0.36) - (0.13 * num(u_122972)))), Value(function(w23243, "", 1, {u_122972}, 2)), Value(0.5)}; invoke(t301346, NM(638), SITE(203434), t301347, uint32_t(4)); }); });
if (less(u_122972, Value(1.0), 3)) {
{ double i_122974 = 0.0;
for (; (i_122974 < 3.0); (i_122974 = (i_122974 + 1.0))) {
(void)({ const Value t301349 = p_122968; ({ const Value t301350[] = {Value(0.4), Value((y_122971 + 0.215)), Value((0.02 + (0.02 * i_122974))), Value(0.2), Value(2.9), TX(18613), Value(0.002)}; invoke(t301349, NM(275), SITE(203435), t301350, uint32_t(7)); }); });
} }
}
for (Walk t301351(listed({Value(0.62), Value(0.67)})); t301351.next();) { Value a2_122975 = t301351.now();
(void)({ const Value t301352 = p_122968; ({ const Value t301353[] = {a2_122975, Value(y_122971), Value(0.04), Value(0.04), TX(18614), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t301352, NM(61), SITE(203436), t301353, uint32_t(8)); }); });
}
(void)({ const Value t301354[] = {p_122968, t_122969, Value(0.4), Value((y_122971 + 0.24)), Value(5.0)}; call(G.steam3_6585, undefined, t301354, uint32_t(5)); });
return undefined;
}
// live 192319
Value w23277(const Call& c) { Globals& G = *now_; (void)c;     Value p_123071 = c[0]; Value t_123072 = c[1]; Value q3_123073 = c[2]; 
Value y_123074 = get(q3_123073, NM(552), SITE(203546));
(void)({ Value t301563 = ({ const Value t301560[] = {q3_123073, Value(1.25)}; call(G.pit2_6670, undefined, t301560, uint32_t(2)); }); f6780(p_123071, TX(3052), 0.62, t301563, 1.25, made(SHAPE(3221), {t_123072, TX(4998), ({ const Value t301561 = q3_123073; ({ const Value t301562[] = {TX(3052), t_123072}; invoke(t301561, NM(2515), SITE(203547), t301562, uint32_t(2)); }); }), ((Jmod(num(t_123072), 6.0) < 3.4) ? TX(3003) : TX(2)), Value((-0.8)), (less(t_123072, Value(5.0), 1) ? TX(4958) : TX(2))})); });
{ double i_123075 = 0.0;
for (; (i_123075 < 14.0); (i_123075 = (i_123075 + 1.0))) {
{
double u_123076 = Jmod(num(({ double t301566 = (num(t_123072) * 0.04); add(Value(t301566), ({ const Value t301565[] = {Value(i_123075), Value(5.0)}; call(G.hash_268, undefined, t301565, uint32_t(2)); })); })), 1.0);
(void)({ const Value t301567 = p_123071; ({ const Value t301568[] = {Value(({ double t301572 = (0.5 + (0.9 * num(({ const Value t301569[] = {Value(i_123075), Value(1.0)}; call(G.hash_268, undefined, t301569, uint32_t(2)); })))); (t301572 + (0.05 * num(({ const Value t301570[] = {Value(({ double t301571 = (num(t_123072) * 0.5); (t301571 + i_123075); }))}; call(G.sin12_6625, undefined, t301570, uint32_t(1)); })))); })), Value((num(y_123074) * u_123076)), Value(0.004), TX(18639), Value(0.0)}; invoke(t301567, NM(171), SITE(203548), t301568, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 192429
Value w23293(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123104 = c.fn->held_()[0];  Value c2_123116 = c[0]; Value k_123117 = c[1]; 
const Value t301707 = listOf((truthy(lengthOf(get(o_123104, NM(310), SITE(203676)), SITE(203677))) ? get(o_123104, NM(310), SITE(203675)) : listed({Value(0.03), Value(1.6)}))); Value hx7_123118 = element(t301707, 0.0); Value hy2_123119 = element(t301707, 1.0); double X_123120 = ({ double t301709 = (num(hx7_123118) * num(k_123117)); (t301709 * num(({ const Value t301708 = get(o_123104, NM(370), SITE(203678)); truthy(t301708) ? t301708 : Value(1.0); }))); }); double Y_123121 = ((-num(hy2_123119)) * num(k_123117));
(void)({ const Value t301710 = TX(800); set(c2_123116, NM(27), t301710, SITE(203679)); t301710; });
(void)({ const Value t301711 = G.INK22_6622; set(c2_123116, NM(289), t301711, SITE(203680)); t301711; });
(void)({ const double t301712 = Jmax(1.0, (0.012 * num(k_123117))); set(c2_123116, NM(290), Value(t301712), SITE(203681)); t301712; });
(void)({ const Value t301713 = c2_123116; invoke(t301713, NM(119), SITE(203682), nullptr, uint32_t(0)); });
(void)({ const Value t301714 = c2_123116; ({ const Value t301715[] = {Value(X_123120), Value(Y_123121), Value((0.155 * num(k_123117))), Value(0.0), G.TAU88_6621}; invoke(t301714, NM(275), SITE(203683), t301715, uint32_t(5)); }); });
(void)({ const Value t301716 = c2_123116; invoke(t301716, NM(204), SITE(203684), nullptr, uint32_t(0)); });
(void)({ const Value t301717 = c2_123116; invoke(t301717, NM(291), SITE(203685), nullptr, uint32_t(0)); });
(void)({ const Value t301718 = TX(5879); set(c2_123116, NM(27), t301718, SITE(203686)); t301718; });
(void)({ const Value t301719 = c2_123116; invoke(t301719, NM(119), SITE(203687), nullptr, uint32_t(0)); });
(void)({ const Value t301720 = c2_123116; ({ const Value t301721[] = {Value((X_123120 + ((equal(get(o_123104, NM(370), SITE(203688)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_123117)))), Value((Y_123121 - (0.05 * num(k_123117)))), Value((0.14 * num(k_123117))), Value((0.085 * num(k_123117))), Value((0.02 * num(k_123117)))}; invoke(t301720, NM(1634), SITE(203689), t301721, uint32_t(5)); }); });
(void)({ const Value t301722 = c2_123116; invoke(t301722, NM(204), SITE(203690), nullptr, uint32_t(0)); });
return undefined;
}
// who 192560
Value w23305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_123162 = c[0]; Value t301894 = c[1]; if (t301894.undef()) t301894 = get(S44_123162, NM(76), SITE(203862)); Value name_123163 = t301894; Value t301895 = c[2]; if (t301895.undef()) t301895 = Value(array()); Value more8_123164 = t301895; Value t301896 = c[3]; if (t301896.undef()) t301896 = TX(2); Value set8_123165 = t301896; 
Value l_123166 = ({ const Value t301897[] = {({ const Value t301904 = ({ const Value t301902 = ({ const Value t301901 = ({ Value t301899; t301899 = ({ const Value t301900 = get(S44_123162, NM(2041), SITE(203863)); if (t301900.none()) goto L301898; element(t301900, name_123163); }); L301898: t301899; }); truthy(t301901) ? t301901 : TX(2); }); ({ const Value t301903[] = {TX(67)}; invoke(t301902, NM(20), SITE(203864), t301903, uint32_t(1)); }); }); ({ const Value t301905[] = {global(NM(332), SITE(203865))}; invoke(t301904, NM(70), SITE(203866), t301905, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203867)), t301897, uint32_t(1)); });
(void)({ Value t301906 = get(S44_123162, NM(210), SITE(203868)); f23306(t301906, get(S44_123162, NM(76), SITE(203869)), name_123163, l_123166); });
(void)f23306(more8_123164, set8_123165, name_123163, l_123166);
return l_123166;
}
// line 192615
Value w23315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123186 = c[0]; 
(void)({ const Value t301986 = ({ const Value t301984 = get(self, NM(2338), SITE(203969)); ({ const Value t301985[] = {TX(18658)}; invoke(t301984, NM(2590), SITE(203970), t301985, uint32_t(1)); }); }); ({ const Value t301987[] = {Value(function(w23316, "", 1, {}, 2))}; invoke(t301986, NM(21), SITE(203971), t301987, uint32_t(1)); }); });
Value p_123187 = ({ const Value t301988 = global(NM(5), SITE(203972)); ({ const Value t301989[] = {TX(2594)}; invoke(t301988, NM(41), SITE(203973), t301989, uint32_t(1)); }); });
(void)({ const Value t301991 = glue({TX(5281), (truthy(element(q2_123186, 0.0)) ? (({ Value t301990 = element(q2_123186, 0.0); equal(t301990, get(self, NM(1313), SITE(203974))); }) ? TX(14340) : TX(2)) : (equal(element(q2_123186, 3.0), TX(16078)) ? TX(18659) : TX(18660)))}); set(p_123187, NM(2566), t301991, SITE(203975)); t301991; });
(void)({ const Value t301999 = glue({(truthy(({ const Value t301996 = element(q2_123186, 0.0); !truthy(t301996) ? t301996 : Value(({ Value t301995 = element(q2_123186, 0.0); !equal(t301995, get(self, NM(1313), SITE(203977))); })); })) ? glue({TX(14165), ({ const Value t301992 = self; ({ const Value t301993[] = {({ const Value t301994[] = {element(q2_123186, 0.0)}; call(G.NAME3_6690, undefined, t301994, uint32_t(1)); })}; invoke(t301992, NM(140), SITE(203976), t301993, uint32_t(1)); }); }), TX(6835)}) : TX(2)), ({ const Value t301997 = self; ({ const Value t301998[] = {element(q2_123186, 1.0)}; invoke(t301997, NM(140), SITE(203978), t301998, uint32_t(1)); }); })}); set(p_123187, NM(108), t301999, SITE(203979)); t301999; });
(void)({ const Value t302000 = get(self, NM(2338), SITE(203980)); ({ const Value t302001[] = {p_123187}; invoke(t302000, NM(2565), SITE(203981), t302001, uint32_t(1)); }); });
(void)({ const Value t302002 = element(q2_123186, 0.0); set(self, NM(1313), t302002, SITE(203982)); t302002; });
if (!truthy(get(self, NM(765), SITE(203983)))) {
(void)({ Value t302004; t302004 = ({ const Value t302005 = get(get(self, NM(3876), SITE(203984)), NM(2398), SITE(203985)); if (t302005.none()) goto L302003; ({ const Value t302006[] = {get(self, NM(80), SITE(203986)), element(q2_123186, 0.0), element(q2_123186, 1.0), get(self, NM(76), SITE(203987))}; invoke(t302005, NM(1182), SITE(203988), t302006, uint32_t(4)); }); }); L302003: t302004; });
}
(void)({ const Value t302007 = get(self, NM(1518), SITE(203989)); ({ const Value t302008[] = {element(q2_123186, 0.0), Value((1.0 + (num(lengthOf(element(q2_123186, 1.0), SITE(203990))) * 0.055)))}; invoke(t302007, NM(1182), SITE(203991), t302008, uint32_t(2)); }); });
if (truthy(({ const bool t302009 = !truthy(element(q2_123186, 0.0)); !t302009 ? Value(t302009) : element(q2_123186, 2.0); }))) {
(void)({ const Value t302010 = get(self, NM(1518), SITE(203992)); ({ const Value t302011[] = {element(q2_123186, 2.0)}; invoke(t302010, NM(1834), SITE(203993), t302011, uint32_t(1)); }); });
}
(void)({ Value t302013 = get(self, NM(2338), SITE(203996)); ({ const Value t302012 = get(get(self, NM(2338), SITE(203994)), NM(4487), SITE(203995)); set(t302013, NM(2587), t302012, SITE(203997)); t302012; }); });
return undefined;
}
// function 193679
Value w23528(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123810 = c.fn->held_()[0]; const Value app_123795 = c.fn->held_()[1];  Value e_123811 = c[0]; 
Value b_123812 = ({ Value t303553; t303553 = ({ const Value t303554 = get(e_123811, NM(3895), SITE(205048)); const Value t303555 = get(t303554, NM(2615), SITE(205049)); if (t303555.none()) goto L303552; ({ const Value t303556[] = {TX(18909)}; call(t303555, t303554, t303556, uint32_t(1)); }); }); L303552: t303553; });
if (truthy(({ const Value t303557 = b_123812; truthy(t303557) ? t303557 : Value(!equal(n3_123810, TX(5109))); }))) {
(void)({ Value t303559; t303559 = ({ const Value t303560 = app_123795; const Value t303561 = get(t303560, NM(4497), SITE(205050)); if (t303561.none()) goto L303558; ({ const Value t303562[] = {Value(equal(n3_123810, TX(5109)))}; call(t303561, t303560, t303562, uint32_t(1)); }); }); L303558: t303559; });
}
Value o_123813 = ({ Value t303564; t303564 = ({ const Value t303565 = get(e_123811, NM(3895), SITE(205051)); const Value t303566 = get(t303565, NM(2615), SITE(205052)); if (t303566.none()) goto L303563; ({ const Value t303567[] = {TX(18910)}; call(t303566, t303565, t303567, uint32_t(1)); }); }); L303563: t303564; });
if (truthy(({ const Value t303568 = o_123813; truthy(t303568) ? t303568 : Value(!equal(n3_123810, TX(5109))); }))) {
(void)({ Value t303570; t303570 = ({ const Value t303571 = get(G.Runs_6035, NM(219), SITE(205053)); if (t303571.none()) goto L303569; ({ const Value t303572[] = {Value((equal(n3_123810, TX(5109)) ? num(get(get(o_123813, NM(105), SITE(205054)), NM(1028), SITE(205055))) : 0.0))}; invoke(t303571, NM(2966), SITE(205056), t303572, uint32_t(1)); }); }); L303569: t303570; });
}
return undefined;
}
// unsaid 193713
Value w23530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123814 = get(get(self, NM(103), SITE(205102)), NM(2255), SITE(205103));
if (truthy(get(e_123814, NM(1576), SITE(205104)))) {
(void)({ const Value t303605 = ({ const Value t303603 = G.way2_6024; ({ const Value t303604[] = {get(self, NM(103), SITE(205105)), get(e_123814, NM(1576), SITE(205106))}; invoke(t303603, NM(2245), SITE(205107), t303604, uint32_t(2)); }); }); set(self, NM(103), t303605, SITE(205108)); t303605; });
} else {
if (truthy(get(e_123814, NM(176), SITE(205109)))) {
{
const Value t303608 = listOf(({ const Value t303606 = G.way2_6024; ({ const Value t303607[] = {get(self, NM(103), SITE(205110))}; invoke(t303606, NM(2244), SITE(205111), t303607, uint32_t(1)); }); })); Value s2_123815 = element(t303608, 0.0); Value again4_123816 = element(t303608, 1.0);
(void)({ const Value t303609 = s2_123815; set(self, NM(103), t303609, SITE(205112)); t303609; });
(void)({ const Value t303610 = (truthy(again4_123816) ? TX(18912) : TX(18913)); set(self, NM(1642), t303610, SITE(205113)); t303610; });
}
} else {
return undefined;
}
}
(void)({ const Value t303611 = self; invoke(t303611, NM(35), SITE(205114), nullptr, uint32_t(0)); });
return undefined;
}
// function 194168
Value w23629(const Call& c) { Globals& G = *now_; (void)c;     Value l_124020 = c[0]; 
return glue({TX(17624), ({ const Value t304518 = ({ const Value t304517[] = {l_124020}; call(G.h3_6769, undefined, t304517, uint32_t(1)); }); ({ const Value t304519[] = {regex(TX(19015), "g"), TX(19016)}; invoke(t304518, NM(1662), SITE(206137), t304519, uint32_t(2)); }); }), TX(66)});
}
// function 194240
Value w23664(const Call& c) { (void)c;      
return TX(2);
}
// tick 194694
Value w23764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t305393 = !truthy(get(self, NM(2989), SITE(207007))); t305393 ? Value(t305393) : get(global(NM(5), SITE(207008)), NM(1167), SITE(207009)); }))) {
return undefined;
}
Value t_124289 = get(G.host4_6791, NM(219), SITE(207010)); Value still13_124290 = ({ const bool t305395 = ((!less(get(t_124289, NM(2543), SITE(207011)), Value(0.0), 1) && !(std::fabs(num(get(t_124289, NM(1992), SITE(207012)))) > 1.0)) && !truthy(get(G.S43_6810, NM(654), SITE(207013)))); !t305395 ? Value(t305395) : get(({ const Value t305394[] = {TX(19184)}; call(G.__6783, undefined, t305394, uint32_t(1)); }), NM(1167), SITE(207014)); });
if (truthy(({ const Value t305398 = still13_124290; !truthy(t305398) ? t305398 : Value(less(({ const Value t305397 = add(({ const Value t305396 = get(self, NM(1005), SITE(207015)); truthy(t305396) ? t305396 : Value(0.0); }), Value(1.0)); set(self, NM(1005), t305397, SITE(207016)); t305397; }), Value(2.0), 1)); }))) {
{
(void)f6831();
(void)({ const Value t305399 = global(NM(2815), SITE(207017)); invoke(t305399, NM(4516), SITE(207018), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_124290)) {
{
(void)({ const double t305400 = 0.0; set(self, NM(1005), Value(t305400), SITE(207019)); t305400; });
if (truthy(({ const Value t305402 = ({ const bool t305401 = !truthy(get(self, NM(2251), SITE(207020))); !t305401 ? Value(t305401) : get(G.S43_6810, NM(2558), SITE(207021)); }); !truthy(t305402) ? t305402 : Value(!(std::fabs(num(get(t_124289, NM(1992), SITE(207022)))) > 1.0)); }))) {
{
(void)({ const bool t305403 = true; set(self, NM(2251), Value(t305403), SITE(207023)); t305403; });
(void)({ const Value t305404[] = {TX(19185), TX(3062), Value(5000.0)}; call(G.say4_8515, undefined, t305404, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 195374
Value w23815(const Call& c) { (void)c;   Box* id_124364 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_124363 = c.fn->held_()[1]; Box* gone2_124366 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_124365 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_124359 = c.fn->held_()[4]; const Value out10_124362 = c.fn->held_()[5];  Value e_124370 = c[0]; 
if ((({ Value t305880 = get(e_124370, NM(2575), SITE(207435)); !equal(t305880, id_124364->v); }) || !truthy(call(can5_124363, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_124371 = (truthy(gone2_124366->v) ? 4.0 : 18.0); bool off3_124373 = (((({ double t305882 = ({ Value t305881 = get(r4_124365->v, NM(12), SITE(207436)); (num(t305881) - num(get(e_124370, NM(2570), SITE(207437)))); }); f23816(t305882, get(r4_124365->v, NM(12), SITE(207438)), m3_124371); }) || ({ double t305885 = ({ Value t305883 = get(e_124370, NM(2570), SITE(207439)); (num(t305883) - num(get(r4_124365->v, NM(526), SITE(207440)))); }); f23816(t305885, Value(({ Value t305884 = global(NM(9), SITE(207441)); (num(t305884) - num(get(r4_124365->v, NM(526), SITE(207442)))); })), m3_124371); })) || ({ double t305887 = ({ Value t305886 = get(r4_124365->v, NM(13), SITE(207443)); (num(t305886) - num(get(e_124370, NM(2571), SITE(207444)))); }); f23816(t305887, get(r4_124365->v, NM(13), SITE(207445)), m3_124371); })) || ({ double t305890 = ({ Value t305888 = get(e_124370, NM(2571), SITE(207446)); (num(t305888) - num(get(r4_124365->v, NM(2096), SITE(207447)))); }); f23816(t305890, Value(({ Value t305889 = global(NM(10), SITE(207448)); (num(t305889) - num(get(r4_124365->v, NM(2096), SITE(207449)))); })), m3_124371); }));
if (!equal(Value(off3_124373), gone2_124366->v)) {
(void)f23813(off3_124373, gone2_124366, el2_124359, out10_124362);
}
return undefined;
}
// by3 195376
bool f23816(double over25_124374, Value room9_124375, double m3_124371) { 
return (over25_124374 > Jmin(m3_124371, (num(room9_124375) / 2.0)));
}
// nudge 195717
Value w23863(const Call& c) { Globals& G = *now_; (void)c;     Value k_124423 = c[0]; Value s2_124424 = c[1]; Value a2_124425 = c[2]; 
if (truthy(({ const Value t306153 = ({ const Value t306151 = ({ const Value t306150 = ({ const Value t306149 = element(G.nudged2_6942, k_124423); truthy(t306149) ? t306149 : Value(!truthy(get(G.S43_6810, NM(2558), SITE(207714)))); }); truthy(t306150) ? t306150 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t306151) ? t306151 : G.sheet9_7036; }); truthy(t306153) ? t306153 : Value(less(({ const Value t306152 = get(get(G.host4_6791, NM(219), SITE(207715)), NM(1913), SITE(207716)); truthy(t306152) ? t306152 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t306154 = 1.0; put(G.nudged2_6942, k_124423, Value(t306154)); t306154; });
Value c2_124426 = element(({ const Value t306155[] = {element(get(G.pad2_7200, NM(16), SITE(207717)), a2_124425)}; call(G.codes_5630, undefined, t306155, uint32_t(1)); }), 0.0); Value n3_124427 = (truthy(get(G.pad2_7200, NM(220), SITE(207720))) ? ({ Value t306160 = (truthy(({ const Value t306156 = regex(TX(19268), ""); ({ const Value t306157[] = {c2_124426}; invoke(t306156, NM(72), SITE(207718), t306157, uint32_t(1)); }); })) ? TX(19267) : TX(2)); add(t306160, ({ const Value t306158 = G.pad2_7200; ({ const Value t306159[] = {c2_124426}; invoke(t306158, NM(91), SITE(207719), t306159, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t306161[] = {(truthy(n3_124427) ? (equal(a2_124425, TX(5256)) ? glue({n3_124427, TX(2954), s2_124424}) : glue({s2_124424, TX(2954), n3_124427})) : s2_124424), TX(2), Value(4200.0)}; call(G.say4_8515, undefined, t306161, uint32_t(3)); });
return undefined;
}
// function 196686
Value w24093(const Call& c) { Globals& G = *now_; (void)c;     Value k_124714 = c[0]; 
return Value(({ Value t307410 = element(get(G.tour_7129, NM(76), SITE(208831)), k_124714); equal(t307410, element(G.TOUR_5588, k_124714)); }));
}
// function 197760
Value w24244(const Call& c) { (void)c;     Value e_124883 = c[0]; 
return Value(!truthy(({ const Value t308334 = e_124883; ({ const Value t308335[] = {TX(5203)}; invoke(t308334, NM(2615), SITE(209620), t308335, uint32_t(1)); }); })));
}
// hold3 197787
Value w24259(const Call& c) { (void)c;     Value down5_124903 = c[0]; Value up6_124904 = c[1]; 
return made(SHAPE(3305), {down5_124903, up6_124904});
}
// function 197828
Value w24279(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6984, undefined, nullptr, uint32_t(0));
}
// function 199083
Value w24382(const Call& c) { (void)c;     Value w_125024 = c[0]; 
Value f3_125025 = ({ const Value t308936[] = {TX(19861), glue({TX(19862), ({ const Value t308937[] = {add(add(TX(19863), w_125024), TX(19864)), TX(13947)}; construct(global(NM(3575), SITE(210164)), t308937, uint32_t(2)); }), TX(22)}), made(SHAPE(3310), {w_125024})}; construct(global(NM(4556), SITE(210165)), t308936, uint32_t(3)); });
(void)({ const Value t308938 = get(global(NM(4555), SITE(210166)), NM(4459), SITE(210167)); ({ const Value t308939[] = {f3_125025}; invoke(t308938, NM(307), SITE(210168), t308939, uint32_t(1)); }); });
return ({ const Value t308940 = f3_125025; invoke(t308940, NM(834), SITE(210169), nullptr, uint32_t(0)); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w22, "leafwork.js:28 function"},
{(const void*)w24, "leafwork.js:31 function"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)f441, "germanykit.js:28 at19"},
{(const void*)w455, "germanykit.js:64 function"},
{(const void*)f486, "germanyview.js:13 at19"},
{(const void*)w495, "germanyview.js:109 function"},
{(const void*)w645, "road.js:128 function"},
{(const void*)f761, "road.js:206 windAt"}, {(const void*)w761, "road.js:206 windAt"},
{(const void*)w837, "townfolk.js:50 function"},
{(const void*)w955, "townlight.js:27 function"},
{(const void*)w960, "figure.js:146 function"},
{(const void*)w1007, "figure.js:207 banana"},
{(const void*)w1038, "figure.js:211 ball"},
{(const void*)w1065, "figure.js:214 gun"},
{(const void*)w1086, "figure.js:215 jerry"},
{(const void*)w1087, "figure.js:215 balls"},
{(const void*)w1174, "roadbeasts.js:46 function"},
{(const void*)w1206, "stationroom.js:83 function"},
{(const void*)w1215, "stationroom.js:97 function"},
{(const void*)w1237, "stationkinds.js:157 oldPump"},
{(const void*)f1238, "stationkinds.js:159 drumPump"},
{(const void*)f1243, "roadstop.js:16 trace5"},
{(const void*)f1247, "roadstop.js:22 slab4"}, {(const void*)w1247, "roadstop.js:22 slab4"},
{(const void*)w1273, "roadstop.js:55 function"},
{(const void*)g1344, "stationlocal.js:53 function"}, {(const void*)w1344, "stationlocal.js:53 function"},
{(const void*)g1662, "stationwild.js:61 function"}, {(const void*)w1662, "stationwild.js:61 function"},
{(const void*)w1681, "stationwild.js:64 function"},
{(const void*)w1791, "stationmoonrest.js:32 function"},
{(const void*)f2009, "clouds.js:237 h4"}, {(const void*)w2009, "clouds.js:237 h4"},
{(const void*)f2082, "roadcut.js:11 cutface"},
{(const void*)w2117, "groundwork.js:16 function"},
{(const void*)f2474, "roadview.js:659 herd"}, {(const void*)w2474, "roadview.js:659 herd"},
{(const void*)f2535, "roadview.js:791 on14"},
{(const void*)w2560, "roadview.js:832 function"},
{(const void*)f2604, "roadview.js:205 mead"},
{(const void*)f2635, "roadview.js:234 orb"},
{(const void*)f2639, "roadview.js:297 lampsOf"},
{(const void*)w2646, "roadview.js:311 function"},
{(const void*)f2648, "roadview.js:311 slipNear"},
{(const void*)f2730, "roadview.js:949 alone"},
{(const void*)f2861, "nevadaland.js:56 rounds"},
{(const void*)f2943, "nevadacanyon.js:49 h4"},
{(const void*)w2959, "nevadacity.js:132 function"},
{(const void*)w2963, "nevadacity.js:133 function"},
{(const void*)f2989, "rider.js:4 leg3"},
{(const void*)f3144, "asiaview.js:188 sand"},
{(const void*)w3197, "asiaplaces.js:69 function"},
{(const void*)f3214, "asiaplaces.js:110 shops"},
{(const void*)f3241, "africaplaces.js:46 f3"},
{(const void*)w3316, "floridaview.js:305 function"},
{(const void*)f3328, "floridaview.js:324 hotel2"}, {(const void*)w3328, "floridaview.js:324 hotel2"},
{(const void*)w3410, "moonlock.js:61 function"},
{(const void*)w3551, "mooncity.js:150 function"},
{(const void*)f3560, "mooncity.js:177 isles"},
{(const void*)f3673, "moonlockview.js:88 locks"},
{(const void*)w3678, "moonlockview.js:90 function"},
{(const void*)f3681, "moonlockview.js:95 kerb"},
{(const void*)f3720, "dreamview.js:30 at19"},
{(const void*)f3724, "dreamview.js:36 span7"},
{(const void*)f3894, "japantokyo.js:176 strip6"},
{(const void*)w3929, "japantokyo.js:233 has10"},
{(const void*)f3937, "japantokyo.js:237 either3"},
{(const void*)w3941, "japantowns.js:17 function"},
{(const void*)f3981, "japansights.js:55 nakamise"}, {(const void*)w3981, "japansights.js:55 nakamise"},
{(const void*)f4096, "bridges.js:11 build4"},
{(const void*)w4162, "earth.js:75 function"},
{(const void*)w4252, "gorge.js:73 function"},
{(const void*)w4309, "sown.js:48 function"},
{(const void*)w4332, "craters.js:12 function"},
{(const void*)w4400, "borewall.js:8 function"},
{(const void*)f4456, "sites.js:312 each4"},
{(const void*)f4590, "form3.js:50 depth"},
{(const void*)w4604, "form3.js:82 function"},
{(const void*)f4695, "form3.js:172 top3"},
{(const void*)f4759, "houses.js:41 col"},
{(const void*)f4783, "lineup.js:11 y"},
{(const void*)w5060, "solid.js:8 tone"},
{(const void*)f5065, "solid.js:10 dim15"},
{(const void*)w5217, "solid.js:134 out_"},
{(const void*)f5612, "builder.js:15 dream2"},
{(const void*)f5630, "builder.js:41 mine7"}, {(const void*)w5630, "builder.js:41 mine7"},
{(const void*)w5669, "builder.js:135 function"},
{(const void*)w5698, "story.js:532 function"},
{(const void*)w5798, "career.js:326 function"},
{(const void*)w5869, "career.js:655 act2"},
{(const void*)f5920, "career.js:773 settleIn"},
{(const void*)w5944, "career.js:860 function"},
{(const void*)w5984, "career.js:929 function"},
{(const void*)w6008, "career.js:948 function"},
{(const void*)w6024, "shopcal.js:15 function"},
{(const void*)f6104, "shopmarta.js:16 hang3"},
{(const void*)f6231, "shopdrive.js:17 plan7"}, {(const void*)w6231, "shopdrive.js:17 plan7"},
{(const void*)w6281, "shophome.js:48 function"},
{(const void*)w6368, "shopshed.js:123 function"},
{(const void*)w6383, "shopshed.js:138 function"},
{(const void*)f6395, "shopshed.js:162 pushed"},
{(const void*)w6477, "shopshed.js:259 view"},
{(const void*)w6563, "shopacts.js:23 function"},
{(const void*)w6593, "shopacts.js:62 draw"},
{(const void*)w6686, "shopdeal.js:27 function"},
{(const void*)f6854, "main.js:222 pedal"},
{(const void*)f6904, "main.js:652 hints"},
{(const void*)w7180, "dials2.js:32 bend"},
{(const void*)w7279, "dials2.js:303 live"},
{(const void*)w7318, "dials2.js:388 live"},
{(const void*)w7338, "dials2.js:431 max"},
{(const void*)w7521, "dials.js:332 live"},
{(const void*)w7578, "dials.js:416 function"},
{(const void*)w7644, "dials.js:549 ink"},
{(const void*)w7652, "dials.js:566 marks"},
{(const void*)w7676, "clocks.js:8 parts"},
{(const void*)w7754, "clocks.js:231 constructor"},
{(const void*)w7773, "clocks.js:268 function"},
{(const void*)w7842, "report.js:42 function"},
{(const void*)w7911, "motion.js:19 lively"},
{(const void*)w7954, "keysigns.js:8 function"},
{(const void*)w7998, "loads.js:12 function"},
{(const void*)w8162, "traffic.js:186 back"},
{(const void*)w8164, "traffic.js:190 lid"},
{(const void*)w8504, "eight.js:379 function"},
{(const void*)w8516, "eight.js:518 rear"},
{(const void*)w8629, "carvents.js:42 without"},
{(const void*)w8821, "bikes.js:37 race"},
{(const void*)w8902, "street.js:376 rear"},
{(const void*)w9029, "cars3.js:145 dash"},
{(const void*)w9047, "cars3.js:316 bonnet"},
{(const void*)w9064, "cars3.js:459 function"},
{(const void*)w9149, "hoods.js:22 slits"},
{(const void*)w9256, "room.js:51 side8"},
{(const void*)w9298, "eight.js:8 also"},
{(const void*)w9363, "blades.js:31 edge8"},
{(const void*)w9370, "blades.js:41 room"},
{(const void*)w9429, "form.js:42 closePath"},
{(const void*)w9655, "pumproofs.js:23 function"},
{(const void*)w9739, "germanystation.js:82 function"},
{(const void*)f9778, "alpsview.js:41 q2"},
{(const void*)w9779, "alpsview.js:41 function"},
{(const void*)f9783, "alpsview.js:47 H7"}, {(const void*)w9783, "alpsview.js:47 H7"},
{(const void*)w9808, "alpsview.js:79 function"},
{(const void*)w9914, "germanysights.js:81 bavfarm"},
{(const void*)w10061, "germanyregions.js:7 autumn"},
{(const void*)w10098, "germanylittles.js:38 cyclists"},
{(const void*)w10310, "townside.js:30 function"},
{(const void*)w10346, "townside.js:80 function"},
{(const void*)w10348, "townside.js:85 edge8"},
{(const void*)w10403, "roadfine.js:47 safari"},
{(const void*)w10427, "roadcars.js:67 path"},
{(const void*)w10471, "roadhorn.js:62 do"},
{(const void*)w10493, "roadfast.js:20 function"},
{(const void*)w10502, "roadfast.js:46 hunt"},
{(const void*)w10524, "roadfast.js:77 function"},
{(const void*)w10543, "roadyard.js:22 verge"},
{(const void*)w10597, "roadclose.js:79 back"},
{(const void*)w10634, "roadroom.js:16 brave"},
{(const void*)w10676, "roadhand.js:30 beside_"},
{(const void*)w10685, "roadhand.js:49 fresh"},
{(const void*)w10765, "roadpast.js:71 gas"},
{(const void*)w10856, "traffic.js:261 down"},
{(const void*)w11008, "figure.js:28 cough"},
{(const void*)w11011, "figure.js:31 stretch"},
{(const void*)w11071, "figure.js:92 selfie"},
{(const void*)w11170, "roadbeasts.js:31 function"},
{(const void*)w11255, "stationkinds.js:110 function"},
{(const void*)w11317, "roadstop.js:145 gap"},
{(const void*)w11341, "restplace.js:33 mix32"},
{(const void*)g11419, "stationplays.js:81 push"}, {(const void*)w11419, "stationplays.js:81 push"},
{(const void*)w11445, "stationplays.js:98 function"},
{(const void*)w11579, "stationlife.js:112 function"},
{(const void*)w11642, "stationlife.js:198 before_"},
{(const void*)w11756, "roadsky.js:40 come"},
{(const void*)w11829, "shopthings.js:1 basket"},
{(const void*)w11960, "clouds.js:93 function"},
{(const void*)w11962, "clouds.js:101 four"},
{(const void*)w12014, "weather.js:90 function"},
{(const void*)w12078, "wild.js:66 bin"},
{(const void*)w12113, "wild.js:120 function"},
{(const void*)w12355, "shopwrecks.js:110 function"},
{(const void*)w12359, "shopwrecks.js:116 mesh2"},
{(const void*)w12362, "outside.js:8 fetchOut"},
{(const void*)w12411, "roaddust.js:55 function"},
{(const void*)w12481, "stills.js:10 under5"},
{(const void*)w12503, "roadview.js:75 solid"},
{(const void*)w12537, "roadview.js:148 joshua"},
{(const void*)w12568, "alpssights.js:4 river3"},
{(const void*)w12734, "alpsland.js:70 function"},
{(const void*)w12744, "alpsregions.js:5 snowy2"},
{(const void*)w12791, "alpslittles.js:38 watertrough"},
{(const void*)w12944, "nevadaview.js:233 function"},
{(const void*)w12947, "nevadaview.js:235 hogans"},
{(const void*)w12996, "nevadaview.js:291 hitch"},
{(const void*)w13031, "nevadaland.js:6 function"},
{(const void*)w13043, "nevadaland.js:23 share3"},
{(const void*)w13076, "nevadaland.js:124 function"},
{(const void*)w13156, "nevadasights.js:7 function"},
{(const void*)w13221, "nevadasights.js:79 function"},
{(const void*)w13262, "nevadasights.js:128 function"},
{(const void*)w13386, "nevadalittles.js:111 elk"},
{(const void*)w13399, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13406, "nevadalittles.js:134 planepole"},
{(const void*)w13440, "nevadalittles.js:173 balestack"},
{(const void*)f13573, "africaplants.js:32 grow3"},
{(const void*)w13620, "africalittles.js:17 basin"},
{(const void*)f13739, "africaview.js:25 X"},
{(const void*)w13754, "africaview.js:34 function"},
{(const void*)w13766, "africaview.js:46 function"},
{(const void*)w13824, "stalls.js:14 onStreet"},
{(const void*)w13836, "stalls.js:22 onPavement"},
{(const void*)w14009, "asiaview.js:229 washing"},
{(const void*)w14012, "asiaview.js:233 street2"},
{(const void*)w14066, "asiaview.js:347 stall"},
{(const void*)w14078, "asiaview.js:366 monks"},
{(const void*)w14136, "asiaplaces.js:25 knolls"},
{(const void*)w14181, "asiaplaces.js:193 brickshrines"},
{(const void*)w14184, "asiaplaces.js:197 teakhall"},
{(const void*)w14196, "asiaplaces.js:206 kampung"},
{(const void*)w14230, "asiaplaces.js:248 noviceride"},
{(const void*)w14280, "africaplaces.js:140 hotsprings"},
{(const void*)w14286, "africaplaces.js:146 function"},
{(const void*)w14340, "africaplaces.js:211 honeystand"},
{(const void*)w14356, "africaplaces.js:233 woolmules"},
{(const void*)w14473, "asiabazaar.js:52 function"},
{(const void*)w14527, "asia.js:39 snow"},
{(const void*)w14695, "floridaview.js:253 iguana"},
{(const void*)w14731, "floridaview.js:292 function"},
{(const void*)w14755, "floridaplaces.js:11 function"},
{(const void*)w14769, "floridaplaces.js:36 swamp"},
{(const void*)f14831, "floridaplaces.js:197 ring7"},
{(const void*)f14880, "floridaplaces.js:240 t"},
{(const void*)w14892, "floridaplaces.js:251 afloat3"},
{(const void*)w14916, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14929, "floridaplaces.js:300 S16"},
{(const void*)w14935, "floridacity.js:8 isCity"},
{(const void*)w15014, "florida.js:94 function"},
{(const void*)w15229, "mooncity.js:15 function"},
{(const void*)w15235, "mooncity.js:15 may"},
{(const void*)w15288, "mooncity.js:242 b"},
{(const void*)w15351, "moonlockview.js:125 function"},
{(const void*)w15417, "dreamview.js:8 begin2"},
{(const void*)w15440, "dreamview.js:107 function"},
{(const void*)w15510, "japankit.js:15 sakura"},
{(const void*)w15583, "japankit.js:116 grow2"},
{(const void*)w15643, "japantokyo.js:190 function"},
{(const void*)f15684, "japanplaces.js:23 low9"}, {(const void*)w15684, "japanplaces.js:23 low9"},
{(const void*)f15687, "japanplaces.js:25 px3"},
{(const void*)w15699, "japanplaces.js:37 factoryhall"},
{(const void*)w15721, "japanplaces.js:56 onsenhotel"},
{(const void*)w15725, "japanplaces.js:62 fishharbour"},
{(const void*)w15803, "japanlittles.js:59 function"},
{(const void*)w15907, "japancars.js:36 function"},
{(const void*)w15922, "japanview.js:19 road5"},
{(const void*)w16065, "stamps.js:77 function"},
{(const void*)w16088, "earth.js:11 light3"},
{(const void*)f16141, "roofs.js:38 peak3"},
{(const void*)w16343, "sites.js:133 bars"},
{(const void*)w16641, "moon.js:139 function"},
{(const void*)w16646, "moon.js:150 front"},
{(const void*)w16670, "moon.js:157 o"},
{(const void*)w16680, "moon.js:158 function"},
{(const void*)w16683, "moon.js:158 function"},
{(const void*)w16709, "moon.js:166 pond"},
{(const void*)w16718, "moon.js:167 function"},
{(const void*)w16796, "form3.js:90 half2"},
{(const void*)w16918, "skyline.js:10 function"},
{(const void*)w17005, "scene.js:155 colours"},
{(const void*)w17024, "scene.js:186 cuts"},
{(const void*)w17102, "scene.js:237 function"},
{(const void*)f17161, "scene.js:296 lift6"},
{(const void*)w17188, "scene.js:334 hang"},
{(const void*)w17213, "scene.js:371 relight"},
{(const void*)f17276, "scene.js:458 shade10"},
{(const void*)w17363, "solid.js:4 sheet5"},
{(const void*)f17372, "solid.js:167 need3"},
{(const void*)w17510, "fallen.js:7 clamp15"},
{(const void*)w17734, "view.js:28 function"},
{(const void*)w17759, "view.js:73 function"},
{(const void*)w17888, "glass.js:10 constructor"},
{(const void*)w17987, "scene.js:158 constructor"},
{(const void*)w18094, "scene.js:605 function"},
{(const void*)w18198, "ride.js:59 free"},
{(const void*)w18229, "strip.js:33 wear"},
{(const void*)w18270, "order.js:4 function"},
{(const void*)w18280, "order.js:15 function"},
{(const void*)w18326, "garage.js:38 function"},
{(const void*)w18468, "rivals.js:59 soft01"},
{(const void*)w18583, "crowd.js:67 function"},
{(const void*)w18585, "crowd.js:98 count"},
{(const void*)w18633, "crowd.js:241 function"},
{(const void*)w18732, "surroundlife.js:64 function"},
{(const void*)w18835, "surroundlife.js:172 function"},
{(const void*)w18843, "surroundlife.js:180 function"},
{(const void*)w18873, "surroundlife.js:206 dry5"},
{(const void*)w18884, "surroundlife.js:210 function"},
{(const void*)w18959, "surround.js:92 function"},
{(const void*)w19269, "announcer.js:24 keep"},
{(const void*)w19303, "announcer.js:64 function"},
{(const void*)w19385, "stage.js:24 function"},
{(const void*)w19403, "stage.js:75 function"},
{(const void*)f19412, "stage.js:83 foot8"}, {(const void*)w19412, "stage.js:83 foot8"},
{(const void*)w19457, "venue.js:16 step"},
{(const void*)w19468, "venue.js:43 function"},
{(const void*)f19525, "venue.js:123 q8"}, {(const void*)w19525, "venue.js:123 q8"},
{(const void*)w19572, "venue.js:178 function"},
{(const void*)w19634, "roaddock.js:33 function"},
{(const void*)w19647, "roadaid.js:13 clutch"},
{(const void*)w19746, "jolt.js:13 hit"},
{(const void*)w19750, "jolt.js:18 strike"},
{(const void*)w19795, "tour.js:75 warm"},
{(const void*)w19941, "hello.js:7 mix15"},
{(const void*)w19969, "hello.js:37 loop2"},
{(const void*)w19984, "hello.js:55 read"},
{(const void*)w20020, "pad.js:38 lean"},
{(const void*)w20102, "heat.js:34 function"},
{(const void*)w20149, "story.js:24 moved"},
{(const void*)w20225, "story.js:168 tease"},
{(const void*)w20280, "story.js:269 then"},
{(const void*)w20356, "story.js:391 with"},
{(const void*)w20381, "story.js:435 only"},
{(const void*)w20592, "career.js:409 function"},
{(const void*)w20729, "career.js:561 spray"},
{(const void*)w20741, "career.js:571 function"},
{(const void*)w20879, "career.js:956 ch"},
{(const void*)w20973, "career.js:1028 function"},
{(const void*)w20981, "career.js:1032 function"},
{(const void*)w21008, "career.js:1054 people"},
{(const void*)w21101, "careerrun.js:110 title"},
{(const void*)w21155, "shoprudy.js:70 function"},
{(const void*)w21252, "shopollie.js:1 HIGH"},
{(const void*)w21296, "shopollie.js:7 function"},
{(const void*)w21305, "shopollie.js:33 function"},
{(const void*)w21344, "shopollie.js:103 function"},
{(const void*)w21512, "shopdrive.js:63 function"},
{(const void*)w21545, "shophome.js:28 function"},
{(const void*)w21619, "shophome.js:130 at"},
{(const void*)w21692, "shopshed.js:52 function"},
{(const void*)w21716, "shopshed.js:75 tyres"},
{(const void*)w21784, "shopshed.js:178 function"},
{(const void*)w21841, "shoplife.js:20 at"},
{(const void*)w21977, "shopvoice.js:41 function"},
{(const void*)w21980, "shopvoice.js:46 function"},
{(const void*)w22037, "shopsound.js:67 silence"},
{(const void*)w22117, "shop.js:92 function"},
{(const void*)w22126, "shop.js:102 make6"},
{(const void*)w22216, "shopdeal.js:50 function"},
{(const void*)w22245, "shopdeal.js:107 sold"},
{(const void*)w22248, "shopbig.js:4 S42"},
{(const void*)w22273, "shopbig.js:65 play"},
{(const void*)w22278, "shopfilm.js:19 clamp59"},
{(const void*)w22424, "firstevening.js:42 still"},
{(const void*)w22469, "firstevening.js:143 function"},
{(const void*)w22509, "firstevening.js:179 function"},
{(const void*)w22518, "firstevening.js:186 function"},
{(const void*)w22537, "tin.js:35 last2"},
{(const void*)w22622, "lastweek.js:77 burst"},
{(const void*)w22643, "weekcard.js:30 smoke5"},
{(const void*)w22669, "weekcard.js:65 back"},
{(const void*)w22785, "weekcard.js:152 function"},
{(const void*)w22853, "weekcard.js:200 function"},
{(const void*)w22935, "storyart.js:76 live"},
{(const void*)w23086, "storyart.js:151 over"},
{(const void*)w23124, "storyart.js:181 sitdown"},
{(const void*)w23142, "storyart.js:188 live"},
{(const void*)w23160, "storyart.js:193 bracket"},
{(const void*)w23242, "storyart.js:220 live"},
{(const void*)w23277, "storyart.js:232 live"},
{(const void*)w23293, "storyart.js:260 function"},
{(const void*)w23305, "storyview.js:32 who"},
{(const void*)w23315, "storyview.js:45 line"},
{(const void*)w23528, "careerview.js:73 function"},
{(const void*)w23530, "careerview.js:78 unsaid"},
{(const void*)w23629, "careerview.js:201 function"},
{(const void*)w23664, "careerview.js:230 function"},
{(const void*)w23764, "main.js:87 tick"},
{(const void*)w23815, "main.js:235 function"},
{(const void*)f23816, "main.js:235 by3"},
{(const void*)w23863, "main.js:284 nudge"},
{(const void*)w24093, "main.js:474 function"},
{(const void*)w24244, "main.js:621 function"},
{(const void*)w24259, "main.js:628 hold3"},
{(const void*)w24279, "main.js:634 function"},
{(const void*)w24382, "makerwork.js:6 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
