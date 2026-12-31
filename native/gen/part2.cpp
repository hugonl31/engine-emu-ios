#include "game.hpp"
// dim 11240
Value w153(const Call& c) { Globals& G = *now_; (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_8606 = c.fn->held_()[1]; const Value L3_8608 = c.fn->held_()[2]; const Value c2_8605 = c.fn->held_()[3];  Value l_8666 = c[0]; Value t1419 = c[1]; if (t1419.undef()) t1419 = Value(0.2); Value a2_8667 = t1419; 
(void)({ const Value t1420 = P16_8623->v; ({ const Value t1421[] = {l_8666}; invoke(t1420, NM(279), SITE(968), t1421, uint32_t(1)); }); });
(void)({ const Value t1423 = ({ const Value t1422[] = {G.BLACK2_480, Value((num(a2_8667) * (0.45 + (0.55 * num(get(L3_8608, NM(298), SITE(969)))))))}; call(css12_8606, undefined, t1422, uint32_t(2)); }); set(c2_8605, NM(27), t1423, SITE(970)); t1423; });
(void)({ const Value t1424 = c2_8605; invoke(t1424, NM(188), SITE(971), nullptr, uint32_t(0)); });
return undefined;
}
// function 12878
Value w218(const Call& c) { (void)c;     Value R5_9320 = c[0]; 
return Value((truthy(get(R5_9320, NM(64), SITE(1784))) ? 1.0 : 0.0));
}
// plain11 20546
Value f337(Value x2_10323, double m3_10229, Value X_10227, Value E2_10235, Value H6_10233, Value G17_10234) { Globals& G = *now_; 
double a2_10324 = 0.0; double b_10325 = m3_10229;
while ((({ double t5096 = b_10325; (t5096 - a2_10324); }) > 1.0)) {
{
double q2_10331 = double(i32(({ double t5097 = a2_10324; (t5097 + b_10325); })) >> (u32(1.0) & 31));
if (less(element(X_10227, q2_10331), x2_10323, 2)) {
(void)(a2_10324 = q2_10331);
} else {
(void)(b_10325 = q2_10331);
}
}
}
double i_10326 = (truthy(({ const Value t5101 = element(E2_10235, a2_10324); !truthy(t5101) ? t5101 : Value(less(x2_10323, ({ Value t5100 = element(X_10227, a2_10324); add(t5100, element(E2_10235, a2_10324)); }), 0)); })) ? a2_10324 : (truthy(({ const Value t5099 = element(E2_10235, b_10325); !truthy(t5099) ? t5099 : Value(less(x2_10323, Value(({ Value t5098 = element(X_10227, b_10325); (num(t5098) - num(element(E2_10235, b_10325))); })), 1)); })) ? b_10325 : (-1.0)));
if ((i_10326 < 0.0)) {
return listed({({ Value t5103 = element(H6_10233, a2_10324); add(t5103, Value(({ Value t5102 = element(G17_10234, a2_10324); (num(t5102) * (num(x2_10323) - num(element(X_10227, a2_10324)))); }))); }), element(G17_10234, a2_10324), Value(0.0)});
}
Value e_10327 = element(E2_10235, i_10326); Value t_10328 = ({ const Value t5104[] = {Value(({ Value t5105 = add(Value((num(x2_10323) - num(element(X_10227, i_10326)))), e_10327); (num(t5105) / (2.0 * num(e_10327))); }))}; call(G.clamp4_256, undefined, t5104, uint32_t(1)); }); Value g0_10329 = element(G17_10234, (i_10326 - 1.0)); double dg_10330 = (num(element(G17_10234, i_10326)) - num(g0_10329));
return listed({Value(({ double t5110 = ({ double t5107 = ({ Value t5106 = element(H6_10233, i_10326); (num(t5106) - (num(g0_10329) * num(e_10327))); }); (t5107 + (((num(g0_10329) * 2.0) * num(e_10327)) * num(t_10328))); }); (t5110 + ({ double t5109 = ((dg_10330 * 2.0) * num(e_10327)); (t5109 * num(({ const Value t5108[] = {t_10328}; call(G.area2_816, undefined, t5108, uint32_t(1)); }))); })); })), add(g0_10329, Value((dg_10330 * num(({ const Value t5111[] = {t_10328}; call(G.S2_258, undefined, t5111, uint32_t(1)); }))))), Value(({ double t5113 = ({ double t5112 = ((dg_10330 * 6.0) * num(t_10328)); (t5112 * (1.0 - num(t_10328))); }); (t5113 / (2.0 * num(e_10327))); }))});
}
// function 20671
Value w354(const Call& c) { (void)c;   const Value put7_10254 = c.fn->held_()[0]; Box* top3_10222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_10414 = c.fn->held_()[2]; const Value high4_10240 = c.fn->held_()[3]; const Value humps_10238 = c.fn->held_()[4]; const double m3_10229 = num(c.fn->held_()[5]); const Value X_10227 = c.fn->held_()[6]; const Value E2_10235 = c.fn->held_()[7]; const Value H6_10233 = c.fn->held_()[8]; const Value G17_10234 = c.fn->held_()[9]; const Value c2_10209 = c.fn->held_()[10]; const Value items_10251 = c.fn->held_()[11];  Value o_10416 = c[0]; Value i_10417 = c[1]; 
return ({ Value t5219 = ({ Value t5211 = get(o_10416, NM(7), SITE(3297)); add(t5211, Value((num(get(o_10416, NM(59), SITE(3298))) / 2.0))); }); f343(TX(223), t5219, made(SHAPE(65), {Value((({ Value t5217 = get(o_10416, NM(7), SITE(3303)); less(t5217, top3_10222->v, 0); }) ? (num(lengthOf(({ const Value t5212 = pins2_10414; ({ const Value t5213[] = {Value(function(w355, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10222), 0)}, 2))}; invoke(t5212, NM(53), SITE(3299), t5213, uint32_t(1)); }); }), SITE(3300))) - num(i_10417)) : ({ Value t5216 = add(i_10417, Value(1.0)); (num(t5216) - num(lengthOf(({ const Value t5214 = pins2_10414; ({ const Value t5215[] = {Value(function(w356, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10222), 0)}, 2))}; invoke(t5214, NM(53), SITE(3301), t5215, uint32_t(1)); }); }), SITE(3302)))); }))), Value(Jround(num(element(f338(({ Value t5218 = get(o_10416, NM(7), SITE(3304)); add(t5218, Value((num(get(o_10416, NM(59), SITE(3305))) / 2.0))); }), humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 0.0))))}), c2_10209, items_10251); });
}
// function 22682
Value w539(const Call& c) { (void)c;     Value a2_11390 = c[0]; 
return listed({element(a2_11390, 0.0), element(a2_11390, 1.0), add(element(a2_11390, 1.0), Value(4.0))});
}
// r 23161
double f545(Box* s2_11496) { 
return (num((s2_11496->v = Value(Jmod((num(s2_11496->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w545(const Call& c) { (void)c; Box* s2_11496 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f545(s2_11496)); }
// crown3 26474
Value f635(Value q2_12134, Value lit7_12079, Value ctx_12044, double W9_12069, Value lv_12057, double fin2_12059, double u_12070, Value base10_12072, Value P16_12061, Value topL_12075, Value footL_12076, Value lum2_12065, Value fill_12064, Value d_12051) { 
for (Walk t8061(lit7_12079); t8061.next();) { Value l_12135 = t8061.now();
(void)({ double t8063 = (((W9_12069 * 0.5) + (equal(lv_12057, Value(2.0)) ? (1.1 + (0.3 * fin2_12059)) : 0.8)) / u_12070); Value t8064 = element(l_12135, 0.0); Value t8065 = element(l_12135, 1.0); Value t8066 = f633(l_12135, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_12044, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051); f512(ctx_12044, q2_12134, t8063, t8064, t8065, t8066, ({ double t8062 = (num(base10_12072) * num(element(l_12135, 2.0))); (t8062 * (truthy(get(P16_12061, NM(692), SITE(5200))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 26477
Value w636(const Call& c) { (void)c;     Value h4_12136 = c[0]; 
return ({ const Value t8067[] = {h4_12136, Value(16.0)}; call(global(NM(691), SITE(5201)), undefined, t8067, uint32_t(2)); });
}
// ink2 28297
Value f715(Value p_12684, Value f3_12685, double W9_12686, double A3_12687, Value c2_12658, Value al_12675, double w_12673) { if (missing(W9_12686)) W9_12686 = 1.0; if (missing(A3_12687)) A3_12687 = 1.0; 
if (!truthy(p_12684)) {
return undefined;
}
if (truthy(f3_12685)) {
{
(void)({ const Value t10026 = f3_12685; set(c2_12658, NM(27), t10026, SITE(6701)); t10026; });
(void)({ const Value t10027 = c2_12658; ({ const Value t10028[] = {p_12684}; invoke(t10027, NM(188), SITE(6702), t10028, uint32_t(1)); }); });
}
}
if (truthy(W9_12686)) {
{
(void)({ const double t10029 = (num(al_12675) * A3_12687); set(c2_12658, NM(30), Value(t10029), SITE(6703)); t10029; });
(void)({ const double t10030 = (w_12673 * W9_12686); set(c2_12658, NM(189), Value(t10030), SITE(6704)); t10030; });
(void)({ const Value t10031 = c2_12658; ({ const Value t10032[] = {p_12684}; invoke(t10031, NM(190), SITE(6705), t10032, uint32_t(1)); }); });
(void)({ const Value t10033 = al_12675; set(c2_12658, NM(30), t10033, SITE(6706)); t10033; });
}
}
return undefined;
}
// function 33505
Value w784(const Call& c) { (void)c;   const Value kit5_13228 = c.fn->held_()[0]; const Value o_13198 = c.fn->held_()[1]; const Value Lh_13237 = c.fn->held_()[2];   
return f795(kit5_13228, get(o_13198, NM(808), SITE(7802)), Lh_13237, true, undefined);
}
// box 34190
Value w882(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value o_13368 = c.fn->held_()[3]; const Value area5_13365 = c.fn->held_()[4];   
return ({ Value t12149 = add(element(S37_13367, 0.0), Value(0.12)); double t12150 = (num(y_13371) - 0.06); f796(t12149, Value(t12150), 0.42, 0.34, ({ const Value t12147[] = {({ const Value t12148 = get(o_13368, NM(177), SITE(8112)); truthy(t12148) ? t12148 : TX(776); })}; call(tint4_13362, undefined, t12147, uint32_t(1)); }), undefined, area5_13365); });
}
// function 38906
Value w1054(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_14820 = c.fn->held_()[0]; const Value filling_14819 = c.fn->held_()[1]; const Value K_14814 = c.fn->held_()[2]; const double n3_14818 = num(c.fn->held_()[3]); const Value B13_14815 = c.fn->held_()[4]; const double x_14817 = num(c.fn->held_()[5]);  Value u_14821 = c[0]; Value e_14822 = c[1]; 
Value c2_14823 = ({ const Value t16880[] = {element(G.DRUMS_627, e_14822)}; call(P16_14820, undefined, t16880, uint32_t(1)); }); double lv_14824 = (truthy(filling_14819) ? (0.5 + (0.45 * std::sin(({ double t16881 = (num(get(K_14814, NM(161), SITE(11005))) * 0.8); (t16881 + (num(e_14822) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t16882[] = {Value(n3_14818), e_14822, Value(7.0)}; call(G.hash_260, undefined, t16882, uint32_t(3)); })))));
(void)({ const Value t16883 = B13_14815; ({ const Value t16884[] = {Value((num(add(Value(x_14817), u_14821)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_14823}; invoke(t16883, NM(250), SITE(11006), t16884, uint32_t(5)); }); });
(void)({ const Value t16885 = B13_14815; ({ const Value t16886[] = {({ const Value t16887[] = {Value((num(add(Value(x_14817), u_14821)) - 0.32)), add(add(Value(x_14817), u_14821), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows_1427, undefined, t16887, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t16885, NM(281), SITE(11007), t16886, uint32_t(3)); }); });
(void)({ const Value t16888 = B13_14815; ({ const Value t16889[] = {Value((num(add(Value(x_14817), u_14821)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t16890 = K_14814; ({ const Value t16891[] = {({ const Value t16892[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P16_14820, undefined, t16892, uint32_t(1)); }), Value(0.8)}; invoke(t16890, NM(268), SITE(11008), t16891, uint32_t(2)); }); })}; invoke(t16888, NM(250), SITE(11009), t16889, uint32_t(5)); }); });
(void)({ const Value t16893 = B13_14815; ({ const Value t16894[] = {Value((num(add(Value(x_14817), u_14821)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_14824))), ({ const Value t16895 = K_14814; ({ const Value t16896[] = {({ const Value t16897 = K_14814; ({ const Value t16898[] = {({ const Value t16899[] = {(truthy(e_14822) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P16_14820, undefined, t16899, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K_14814, NM(198), SITE(11010)), NM(230), SITE(11011)))))}; invoke(t16897, NM(269), SITE(11012), t16898, uint32_t(3)); }); })}; invoke(t16895, NM(268), SITE(11013), t16896, uint32_t(1)); }); }), Value(false)}; invoke(t16893, NM(250), SITE(11014), t16894, uint32_t(6)); }); });
(void)({ const Value t16900 = B13_14815; ({ const Value t16901[] = {Value((num(add(Value(x_14817), u_14821)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t16902[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P16_14820, undefined, t16902, uint32_t(1)); })}; invoke(t16900, NM(250), SITE(11015), t16901, uint32_t(5)); }); });
return undefined;
}
// function 39789
Value w1112(const Call& c) { (void)c;   const Value c2_15130 = c.fn->held_()[0]; const Value draw4_15152 = c.fn->held_()[1]; const Value B13_15153 = c.fn->held_()[2];   
(void)({ const Value t17575 = c2_15130; invoke(t17575, NM(35), SITE(11505), nullptr, uint32_t(0)); });
(void)({ const Value t17576[] = {B13_15153}; call(draw4_15152, undefined, t17576, uint32_t(1)); });
(void)({ const Value t17577 = c2_15130; invoke(t17577, NM(40), SITE(11506), nullptr, uint32_t(0)); });
return undefined;
}
// function 39841
Value w1130(const Call& c) { (void)c;   const Value P16_15141 = c.fn->held_()[0];  Value B13_15194 = c[0]; 
{ double q2_15195 = 0.0;
for (; (q2_15195 < 14.0); (q2_15195 = (q2_15195 + 1.0))) {
(void)({ const Value t17668 = B13_15194; ({ const Value t17669[] = {Value(((-16.0) + (q2_15195 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t17670[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P16_15141, undefined, t17670, uint32_t(1)); })}; invoke(t17668, NM(250), SITE(11544), t17669, uint32_t(5)); }); });
} }
(void)({ const Value t17671 = B13_15194; ({ const Value t17672[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t17673[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P16_15141, undefined, t17673, uint32_t(1)); })}; invoke(t17671, NM(250), SITE(11545), t17672, uint32_t(5)); }); });
(void)({ const Value t17674 = B13_15194; ({ const Value t17675[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t17676[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P16_15141, undefined, t17676, uint32_t(1)); })}; invoke(t17674, NM(250), SITE(11546), t17675, uint32_t(5)); }); });
return undefined;
}
// function 40493
Value w1189(const Call& c) { (void)c;     Value a2_15439 = c[0]; 
return ({ const Value t18685 = get(a2_15439, NM(1081), SITE(12098)); truthy(t18685) ? t18685 : get(a2_15439, NM(1073), SITE(12099)); });
}
// function 40820
static Sleeper g1246(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15551 = c[0]; 
Value c2_15552 = listed({({ const Value t19368 = S37_15551; ({ const Value t19369[] = {TX(1355), Value((num(get(S37_15551, NM(7), SITE(12561))) - 0.7)), add(get(S37_15551, NM(146), SITE(12562)), Value(0.05))}; invoke(t19368, NM(688), SITE(12563), t19369, uint32_t(3)); }); }), ({ const Value t19370 = S37_15551; ({ const Value t19371[] = {TX(1355), add(get(S37_15551, NM(7), SITE(12564)), Value(0.7)), add(get(S37_15551, NM(146), SITE(12565)), Value(0.05)), made(SHAPE(238), {TX(1182)})}; invoke(t19370, NM(688), SITE(12566), t19371, uint32_t(4)); }); })}); Value l_15553 = ({ const Value t19372[] = {S37_15551, Value(function(w1247, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1494, undefined, t19372, uint32_t(3)); });
(void)(co_await Each{({ const Value t19373 = S37_15551; ({ const Value t19374[] = {({ const Value t19375 = element(l_15553, 1.0); ({ const Value t19376[] = {Value((num(get(S37_15551, NM(7), SITE(12567))) - 0.7)), get(S37_15551, NM(146), SITE(12568))}; invoke(t19375, NM(1065), SITE(12569), t19376, uint32_t(2)); }); }), ({ const Value t19377 = element(l_15553, 0.0); ({ const Value t19378[] = {add(get(S37_15551, NM(7), SITE(12570)), Value(0.7)), get(S37_15551, NM(146), SITE(12571))}; invoke(t19377, NM(1065), SITE(12572), t19378, uint32_t(2)); }); })}; invoke(t19373, NM(305), SITE(12573), t19374, uint32_t(2)); }); })});
(void)({ const Value t19379 = l_15553; ({ const Value t19380[] = {Value(function(w1248, "", 1, {}, 2))}; invoke(t19379, NM(21), SITE(12574), t19380, uint32_t(1)); }); });
{ double i_15556 = 0.0;
for (; (i_15556 < 6.0); (i_15556 = (i_15556 + 1.0))) {
{

(void)(co_await Each{({ const Value t19382 = S37_15551; ({ Arr* t19383 = array(1); spread(t19383, ({ const Value t19384 = l_15553; ({ const Value t19385[] = {Value(function(w1250, "", 1, {S37_15551}, 2))}; invoke(t19384, NM(16), SITE(12575), t19385, uint32_t(1)); }); })); const Value t19383r = invoke(t19382, NM(305), SITE(12576), t19383->a, uint32_t(t19383->n)); keep(t19383); t19383r; }); })});
if (truthy(({ const Value t19386 = S37_15551; ({ const Value t19387[] = {Value(0.2)}; invoke(t19386, NM(259), SITE(12577), t19387, uint32_t(1)); }); }))) {
(void)({ const Value t19388 = S37_15551; ({ const Value t19389[] = {TX(1356), Value((-26.0)), element(l_15553, 0.0)}; invoke(t19388, NM(1051), SITE(12578), t19389, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t19390 = l_15553; ({ const Value t19391[] = {Value(function(w1251, "", 1, {}, 2))}; invoke(t19390, NM(21), SITE(12579), t19391, uint32_t(1)); }); });
(void)({ const Value t19392 = c2_15552; ({ const Value t19393[] = {Value(function(w1252, "", 1, {}, 2))}; invoke(t19392, NM(21), SITE(12580), t19393, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19394 = S37_15551; ({ Arr* t19395 = array(1); spread(t19395, ({ const Value t19396 = l_15553; ({ const Value t19397[] = {Value(function(w1253, "", 1, {}, 2))}; invoke(t19396, NM(16), SITE(12581), t19397, uint32_t(1)); }); })); const Value t19395r = invoke(t19394, NM(305), SITE(12582), t19395->a, uint32_t(t19395->n)); keep(t19395); t19395r; }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40993
Value w1281(const Call& c) { (void)c;     Value a2_15619 = c[0]; 
return ({ const Value t19764 = ({ 0.0; undefined; }); set(a2_15619, NM(58), t19764, SITE(12840)); t19764; });
}
// function 41504
Value w1363(const Call& c) { (void)c;     Value a2_15797 = c[0]; 
return Value(({ const Value t20932 = a2_15797; const Value t20934 = get(t20932, NM(7), SITE(13600)); const double t20935 = (num(t20934) - 1.6); set(t20932, NM(7), Value(t20935), SITE(13601)); t20935; }));
}
// function 41814
Value w1400(const Call& c) { (void)c;   const Value S37_15878 = c.fn->held_()[0];  Value a2_15887 = c[0]; 
return ({ const Value t21619 = a2_15887; ({ const Value t21620[] = {Value((-1.0)), made(SHAPE(240), {({ const Value t21621 = S37_15878; ({ const Value t21622[] = {Value(0.5)}; invoke(t21621, NM(259), SITE(14065), t21622, uint32_t(1)); }); })})}; invoke(t21619, NM(585), SITE(14066), t21620, uint32_t(2)); }); });
}
// function 41816
static Sleeper g1401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15888 = c[0]; 
Value a2_15889 = ({ const Value t21623 = S37_15888; ({ const Value t21624[] = {TX(1260), null, made(SHAPE(246), {Value((num(element(get(S37_15888, NM(353), SITE(14067)), 0.0)) - 1.0)), get(S37_15888, NM(146), SITE(14068))})}; invoke(t21623, NM(1068), SITE(14069), t21624, uint32_t(3)); }); }); Value b_15890 = ({ const Value t21625 = S37_15888; ({ const Value t21626[] = {TX(1260), null, made(SHAPE(246), {add(element(get(S37_15888, NM(353), SITE(14070)), 1.0), Value(1.0)), get(S37_15888, NM(146), SITE(14071))})}; invoke(t21625, NM(1068), SITE(14072), t21626, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21627 = S37_15888; ({ const Value t21628[] = {({ const Value t21629 = a2_15889; ({ const Value t21630[] = {Value((num(get(S37_15888, NM(7), SITE(14073))) - 0.5)), get(S37_15888, NM(146), SITE(14074))}; invoke(t21629, NM(1065), SITE(14075), t21630, uint32_t(2)); }); }), ({ const Value t21631 = b_15890; ({ const Value t21632[] = {add(get(S37_15888, NM(7), SITE(14076)), Value(0.5)), get(S37_15888, NM(146), SITE(14077))}; invoke(t21631, NM(1065), SITE(14078), t21632, uint32_t(2)); }); })}; invoke(t21627, NM(305), SITE(14079), t21628, uint32_t(2)); }); })});
(void)({ const double t21633 = 1.0; set(a2_15889, NM(152), Value(t21633), SITE(14080)); t21633; });
(void)({ const double t21634 = (-1.0); set(b_15890, NM(152), Value(t21634), SITE(14081)); t21634; });
(void)({ const Value t21635 = S37_15888; ({ const Value t21636[] = {TX(1480), Value((-14.0)), a2_15889}; invoke(t21635, NM(1051), SITE(14082), t21636, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21637 = S37_15888; ({ const Value t21638[] = {Value(3.0)}; invoke(t21637, NM(1004), SITE(14083), t21638, uint32_t(1)); }); })});
(void)({ const Value t21639 = S37_15888; ({ const Value t21640[] = {TX(1432), Value((-10.0)), a2_15889}; invoke(t21639, NM(1051), SITE(14084), t21640, uint32_t(3)); }); });
Value f3_15891 = ({ const Value t21641 = S37_15888; ({ const Value t21642[] = {TX(1481), get(S37_15888, NM(7), SITE(14085)), Value((num(get(S37_15888, NM(146), SITE(14086))) - 0.1))}; invoke(t21641, NM(688), SITE(14087), t21642, uint32_t(3)); }); });
Value t_15892 = Value(0.0);
while (less(t_15892, Value(2.2), 0)) {
{
(void)(t_15892 = ({ Value t21643 = t_15892; add(t21643, (co_await Rest{undefined})); }));
(void)({ const double t21645 = ({ double t21644 = (num(get(S37_15888, NM(7), SITE(14088))) - 0.3); (t21644 + (0.2 * std::sin((num(t_15892) * 17.0)))); }); set(a2_15889, NM(7), Value(t21645), SITE(14089)); t21645; });
(void)({ const Value t21647 = ({ Value t21646 = add(get(S37_15888, NM(7), SITE(14090)), Value(0.3)); add(t21646, Value((0.2 * std::cos((num(t_15892) * 15.0))))); }); set(b_15890, NM(7), t21647, SITE(14091)); t21647; });
}
}
(void)({ const bool t21648 = true; set(f3_15891, NM(1073), Value(t21648), SITE(14092)); t21648; });
Value o_15893 = ({ const Value t21649 = S37_15888; ({ const Value t21650[] = {TX(1025), ({ const Value t21651 = S37_15888; ({ const Value t21652[] = {TX(13), TX(9)}; invoke(t21651, NM(1066), SITE(14093), t21652, uint32_t(2)); }); })}; invoke(t21649, NM(1067), SITE(14094), t21650, uint32_t(2)); }); });
(void)({ const Value t21653 = S37_15888; ({ const Value t21654[] = {({ const Value t21655 = Value(function(w1402, "", 0, {o_15893, S37_15888}, 0)); call(t21655, undefined, nullptr, uint32_t(0)); })}; invoke(t21653, NM(348), SITE(14095), t21654, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21656 = S37_15888; ({ const Value t21657[] = {({ const Value t21658 = a2_15889; ({ const Value t21659[] = {Value((num(element(get(S37_15888, NM(353), SITE(14096)), 0.0)) - 1.0)), get(S37_15888, NM(146), SITE(14097)), made(SHAPE(229), {Value(5.0)})}; invoke(t21658, NM(1065), SITE(14098), t21659, uint32_t(3)); }); }), ({ const Value t21660 = b_15890; ({ const Value t21661[] = {add(element(get(S37_15888, NM(353), SITE(14099)), 1.0), Value(1.0)), get(S37_15888, NM(146), SITE(14100)), made(SHAPE(229), {Value(5.0)})}; invoke(t21660, NM(1065), SITE(14101), t21661, uint32_t(3)); }); })}; invoke(t21656, NM(305), SITE(14102), t21657, uint32_t(2)); }); })});
(void)({ const bool t21663 = ({ const bool t21662 = true; set(b_15890, NM(1073), Value(t21662), SITE(14103)); t21662; }); set(a2_15889, NM(1073), Value(t21663), SITE(14104)); t21663; });
(void)(co_await Each{({ const Value t21664 = S37_15888; ({ const Value t21665[] = {Value(function(w1403, "", 0, {o_15893}, 2)), Value(60.0)}; invoke(t21664, NM(1080), SITE(14105), t21665, uint32_t(2)); }); })});
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42425
static Sleeper g1467(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16024 = c.fn->held_()[0]; const Value g_16026 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22898 = S37_16024; ({ const Value t22899[] = {Value(1.0)}; invoke(t22898, NM(1004), SITE(14979), t22899, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22900 = g_16026; ({ const Value t22901[] = {Value((num(element(get(S37_16024, NM(353), SITE(14980)), 0.0)) - 4.0)), get(G.Z_1512, NM(149), SITE(14981)), made(SHAPE(229), {Value(0.8)})}; invoke(t22900, NM(1065), SITE(14982), t22901, uint32_t(3)); }); })});
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43076
static Sleeper g1546(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16235 = c[0]; 
Value a2_16236 = ({ const Value t24169 = S37_16235; ({ const Value t24170[] = {TX(1236), TX(13)}; invoke(t24169, NM(1067), SITE(15784), t24170, uint32_t(2)); }); }); Value b_16237 = ({ const Value t24171 = S37_16235; ({ const Value t24172[] = {TX(1013), TX(13)}; invoke(t24171, NM(1067), SITE(15785), t24172, uint32_t(2)); }); });
(void)({ const Value t24173 = b_16237; const Value t24175 = get(t24173, NM(7), SITE(15786)); const double t24176 = (num(t24175) - 0.9); set(t24173, NM(7), Value(t24176), SITE(15787)); t24176; });
Value p_16238 = ({ const Value t24177 = S37_16235; ({ const Value t24178[] = {TX(1568), add(get(a2_16236, NM(7), SITE(15788)), Value(0.8)), Value((num(get(S37_16235, NM(146), SITE(15789))) - 0.03))}; invoke(t24177, NM(688), SITE(15790), t24178, uint32_t(3)); }); });
(void)({ const Value t24179 = S37_16235; ({ const Value t24180[] = {TX(1569), Value((-21.0)), p_16238}; invoke(t24179, NM(1051), SITE(15791), t24180, uint32_t(3)); }); });
(void)({ const Value t24181 = S37_16235; ({ const Value t24182[] = {({ const Value t24183 = Value(function(w1547, "", 0, {a2_16236, p_16238}, 0)); call(t24183, undefined, nullptr, uint32_t(0)); })}; invoke(t24181, NM(348), SITE(15792), t24182, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24184 = S37_16235; ({ const Value t24185[] = {({ const Value t24186 = a2_16236; ({ const Value t24187[] = {get(S37_16235, NM(7), SITE(15793)), get(S37_16235, NM(146), SITE(15794)), made(SHAPE(229), {Value(0.9)})}; invoke(t24186, NM(1065), SITE(15795), t24187, uint32_t(3)); }); }), ({ const Value t24188 = b_16237; ({ const Value t24189[] = {Value((num(get(S37_16235, NM(7), SITE(15796))) - 1.0)), get(S37_16235, NM(146), SITE(15797)), made(SHAPE(229), {Value(0.9)})}; invoke(t24188, NM(1065), SITE(15798), t24189, uint32_t(3)); }); })}; invoke(t24184, NM(305), SITE(15799), t24185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24190 = S37_16235; ({ const Value t24191[] = {({ const Value t24192 = a2_16236; ({ const Value t24193[] = {TX(230), Value(5.0)}; invoke(t24192, NM(1069), SITE(15800), t24193, uint32_t(2)); }); }), ({ const Value t24194 = b_16237; ({ const Value t24195[] = {TX(1570), Value(5.0)}; invoke(t24194, NM(1069), SITE(15801), t24195, uint32_t(2)); }); })}; invoke(t24190, NM(305), SITE(15802), t24191, uint32_t(2)); }); })});
(void)({ const Value t24196 = S37_16235; ({ const Value t24197[] = {TX(1569), Value((-24.0)), p_16238}; invoke(t24196, NM(1051), SITE(15803), t24197, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24198 = b_16237; ({ const Value t24199[] = {TX(1570), Value(9.0)}; invoke(t24198, NM(1069), SITE(15804), t24199, uint32_t(2)); }); })});
if (truthy(({ const Value t24200 = S37_16235; ({ const Value t24201[] = {Value(0.5)}; invoke(t24200, NM(259), SITE(15805), t24201, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24202 = b_16237; ({ const Value t24203[] = {TX(1322), Value(5.0)}; invoke(t24202, NM(1069), SITE(15806), t24203, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24204 = S37_16235; ({ const Value t24205[] = {({ const Value t24206 = a2_16236; ({ const Value t24207[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24206, NM(585), SITE(15807), t24207, uint32_t(2)); }); }), ({ const Value t24208 = b_16237; ({ const Value t24209[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24208, NM(585), SITE(15808), t24209, uint32_t(2)); }); })}; invoke(t24204, NM(305), SITE(15809), t24205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43606
Value w1598(const Call& c) { (void)c;   const Value l_16413 = c.fn->held_()[0]; const Value S37_16412 = c.fn->held_()[1];  Value a2_16414 = c[0]; Value i_16415 = c[1]; 
return ({ const Value t25279 = Value(function(w1599, "", 0, {a2_16414, i_16415, l_16413, S37_16412}, 0)); call(t25279, undefined, nullptr, uint32_t(0)); });
}
// function 43668
static Sleeper g1608(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16433 = c[0]; 
Value l_16434 = listed({({ const Value t25456 = S37_16433; ({ const Value t25457[] = {({ const Value t25458 = S37_16433; ({ const Value t25459[] = {TX(1013), TX(40), TX(1236)}; invoke(t25458, NM(1066), SITE(16616), t25459, uint32_t(3)); }); }), ({ const Value t25460 = S37_16433; ({ const Value t25461[] = {TX(13), TX(9)}; invoke(t25460, NM(1066), SITE(16617), t25461, uint32_t(2)); }); })}; invoke(t25456, NM(1067), SITE(16618), t25457, uint32_t(2)); }); }), ({ const Value t25462 = S37_16433; ({ const Value t25463[] = {({ const Value t25464 = S37_16433; ({ const Value t25465[] = {TX(1236), TX(1012), TX(1059)}; invoke(t25464, NM(1066), SITE(16619), t25465, uint32_t(3)); }); }), TX(13)}; invoke(t25462, NM(1067), SITE(16620), t25463, uint32_t(2)); }); })});
(void)({ const Value t25466 = l_16434; ({ const Value t25467[] = {Value(function(w1609, "", 1, {}, 2))}; invoke(t25466, NM(21), SITE(16621), t25467, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25468 = S37_16433; ({ const Value t25469[] = {({ const Value t25470 = element(l_16434, 0.0); ({ const Value t25471[] = {Value((num(get(S37_16433, NM(7), SITE(16622))) - 0.4)), get(S37_16433, NM(146), SITE(16623)), G.slow2_1506}; invoke(t25470, NM(1065), SITE(16624), t25471, uint32_t(3)); }); }), ({ const Value t25472 = element(l_16434, 1.0); ({ const Value t25473[] = {add(get(S37_16433, NM(7), SITE(16625)), Value(0.5)), get(S37_16433, NM(146), SITE(16626)), G.slow2_1506}; invoke(t25472, NM(1065), SITE(16627), t25473, uint32_t(3)); }); })}; invoke(t25468, NM(305), SITE(16628), t25469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25474 = S37_16433; ({ const Value t25475[] = {({ const Value t25476 = element(l_16434, 0.0); ({ const Value t25477[] = {TX(817), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25476, NM(1069), SITE(16629), t25477, uint32_t(3)); }); }), ({ const Value t25478 = element(l_16434, 1.0); ({ const Value t25479[] = {TX(1103), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25478, NM(1069), SITE(16630), t25479, uint32_t(3)); }); })}; invoke(t25474, NM(305), SITE(16631), t25475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25480 = S37_16433; ({ const Value t25481[] = {({ const Value t25482 = element(l_16434, 0.0); ({ const Value t25483[] = {TX(1023), Value(4.0)}; invoke(t25482, NM(1069), SITE(16632), t25483, uint32_t(2)); }); }), ({ const Value t25484 = element(l_16434, 1.0); ({ const Value t25485[] = {TX(963), Value(4.0), made(SHAPE(140), {TX(967)})}; invoke(t25484, NM(1069), SITE(16633), t25485, uint32_t(3)); }); })}; invoke(t25480, NM(305), SITE(16634), t25481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25486[] = {S37_16433, element(l_16434, 0.0), element(l_16434, 1.0), ({ const Value t25487 = S37_16433; ({ const Value t25488[] = {Value(8.0), Value(18.0)}; invoke(t25487, NM(153), SITE(16635), t25488, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t25486, uint32_t(4)); })});
(void)(co_await Each{({ const Value t25489 = S37_16433; ({ Arr* t25490 = array(1); spread(t25490, ({ const Value t25491 = l_16434; ({ const Value t25492[] = {Value(function(w1610, "", 1, {}, 2))}; invoke(t25491, NM(16), SITE(16636), t25492, uint32_t(1)); }); })); const Value t25490r = invoke(t25489, NM(305), SITE(16637), t25490->a, uint32_t(t25490->n)); keep(t25490); t25490r; }); })});
co_return undefined;
}
Value w1608(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1608(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45417
Value w1684(const Call& c) { (void)c;     Value a2_16681 = c[0]; 
return Value(({ const double t26969 = 1.0; set(a2_16681, NM(152), Value(t26969), SITE(17610)); t26969; }));
}
// function 45422
Value w1687(const Call& c) { (void)c;     Value a2_16685 = c[0]; Value i_16686 = c[1]; 
return ({ const Value t26975 = a2_16685; ({ const Value t26976[] = {Value((truthy(double(i32(num(i_16686)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t26975, NM(585), SITE(17613), t26976, uint32_t(1)); }); });
}
// function 55067
Value w1867(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_18368 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_18367 = c.fn->held_()[1]; const Value s2_18365 = c.fn->held_()[2]; const Value R5_18366 = c.fn->held_()[3];  Value p2_18369 = c[0]; 
bool low9_18370 = (std::cos((({ Value t30600 = q2_18368->v; (num(t30600) * num(G.TAU30_1847)); }) / 9.0)) < 0.1);
(void)({ const Value t30601 = p2_18369; ({ const Value t30602[] = {TX(1772), TX(1773), G.INK5_1848, Value(0.004)}; invoke(t30601, NM(253), SITE(20030), t30602, uint32_t(4)); }); });
(void)({ const Value t30603 = p2_18369; ({ const Value t30604[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_18367}; invoke(t30603, NM(165), SITE(20031), t30604, uint32_t(5)); }); });
{ double e_18371 = 0.0;
for (; (e_18371 < 9.0); (e_18371 = (e_18371 + 1.0))) {
(void)({ const Value t30606 = p2_18369; ({ const Value t30607[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_18371 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_18371 * 0.025)))})}), TX(1774), Value(0.007)}; invoke(t30606, NM(210), SITE(20032), t30607, uint32_t(3)); }); });
} }
(void)({ const Value t30608 = p2_18369; ({ const Value t30609[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1765)}; invoke(t30608, NM(259), SITE(20033), t30609, uint32_t(2)); }); });
{ double e_18372 = 0.0;
for (; (e_18372 < 6.0); (e_18372 = (e_18372 + 1.0))) {
(void)({ const Value t30611 = p2_18369; ({ const Value t30612[] = {listed({listed({Value(((-0.106) - (e_18372 * 0.005))), Value((0.458 + (e_18372 * 0.025)))}), listed({Value((0.106 + (e_18372 * 0.005))), Value((0.458 + (e_18372 * 0.025)))})}), TX(1775), Value(0.006)}; invoke(t30611, NM(210), SITE(20034), t30612, uint32_t(3)); }); });
} }
for (Walk t30613(listed({Value((-1.0)), Value(1.0)})); t30613.next();) { Value d_18373 = t30613.now();
{
(void)({ const Value t30614 = p2_18369; ({ const Value t30615[] = {listed({listed({Value((num(d_18373) * 0.035)), Value(0.17)}), listed({Value((num(d_18373) * 0.083)), Value(0.6)})}), G.INK5_1848, Value(0.022)}; invoke(t30614, NM(210), SITE(20035), t30615, uint32_t(3)); }); });
(void)({ const Value t30616 = p2_18369; ({ const Value t30617[] = {listed({listed({Value((num(d_18373) * 0.035)), Value(0.17)}), listed({Value((num(d_18373) * 0.083)), Value(0.6)})}), TX(1776), Value(0.013)}; invoke(t30616, NM(210), SITE(20036), t30617, uint32_t(3)); }); });
(void)({ const Value t30618 = p2_18369; ({ const Value t30619[] = {Value(((num(d_18373) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1759), G.INK5_1848, Value(0.02)}; invoke(t30618, NM(165), SITE(20037), t30619, uint32_t(7)); }); });
(void)({ const Value t30620 = p2_18369; ({ const Value t30621[] = {Value((num(d_18373) * 0.083)), Value(0.638), Value(0.02), TX(1760), G.INK5_1848, Value(0.003)}; invoke(t30620, NM(150), SITE(20038), t30621, uint32_t(6)); }); });
}
}
(void)({ const Value t30622 = p2_18369; ({ const Value t30623[] = {Value(0.0), Value(0.52), Value(0.014), TX(1777), G.INK5_1848, Value(0.003)}; invoke(t30622, NM(150), SITE(20039), t30623, uint32_t(6)); }); });
(void)({ const Value t30624 = p2_18369; ({ const Value t30625[] = {TX(1778), Value(0.0), TX(1763), Value(0.008)}; invoke(t30624, NM(253), SITE(20040), t30625, uint32_t(4)); }); });
(void)({ const Value t30626 = p2_18369; ({ const Value t30627[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1779), Value(0.0)}; invoke(t30626, NM(165), SITE(20041), t30627, uint32_t(6)); }); });
if ((low9_18370 && !equal(get(s2_18365, NM(1317), SITE(20042)), Value(0.0)))) {
{
{ double n3_18374 = 0.0;
for (; (n3_18374 < 5.0); (n3_18374 = (n3_18374 + 1.0))) {
{
double x_18375 = ((-0.09) + (num(call(R5_18366, undefined, nullptr, uint32_t(0))) * 0.15)); double y_18376 = (0.24 + (num(call(R5_18366, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t30629 = p2_18369; ({ const Value t30630[] = {Value(x_18375), Value(y_18376), Value((0.04 + (num(call(R5_18366, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R5_18366, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R5_18366, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1851 : G.CLOD_1852), Value(0.0), Value(0.008)}; invoke(t30629, NM(165), SITE(20043), t30630, uint32_t(7)); }); });
}
} }
(void)({ const Value t30631 = p2_18369; ({ const Value t30632[] = {glue({TX(1780)}), G.EARTH_1851, Value(0.0)}; invoke(t30631, NM(253), SITE(20044), t30632, uint32_t(3)); }); });
}
}
return undefined;
}
// function 55148
Value w1879(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18411 = c[0]; 
return ({ const Value t30702[] = {p2_18411, Value(0.3)}; call(G.leaf_1858, undefined, t30702, uint32_t(2)); });
}
// function 55504
Value w1895(const Call& c) { Globals& G = *now_; (void)c;   const Value t_18508 = c.fn->held_()[0]; const Value sd_18476 = c.fn->held_()[1]; Box* e_18506 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_18510 = c[0]; 
return Value(({ double t31150 = (0.5 + (0.5 * num(t_18508))); (t31150 + (0.18 * num(({ const Value t31149[] = {sd_18476, Value((1014.0 + double(i32(num(e_18506->v)) & i32(7.0)))), Value((num(X_18510) / 6.0))}; call(G.noise_261, undefined, t31149, uint32_t(3)); })))); }));
}
// function 56432
Value w1985(const Call& c) { (void)c;   const Value rim0_19099 = c.fn->held_()[0]; const Value Q6_19074 = c.fn->held_()[1];  Value i_19172 = c[0]; 
return Value(f1983(element(Q6_19074, i_19172)));
}
// ribs3 59613
Value f2145(double n3_20719, Value z_20720, double dx_20721, double i0_20722, double N8_20723, Value x02_20724, Value col_20725, Value k2_20726, Box* c2_19935, Box* Y_20095, Box* SP_20037, Box* B13_20096, Value world_19937, Box* airy2_20033, Box* L3_19992, Value st4_19938, Box* here3_19963) { Globals& G = *now_; if (missing(k2_20726)) k2_20726 = Value(1.0); 
(void)({ const Value t35859 = c2_19935->v; invoke(t35859, NM(186), SITE(23109), nullptr, uint32_t(0)); });
{ Box* i_20727 = box(Value(2.0));
for (bool t35860 = false;; t35860 = true) { if (t35860) { i_20727 = box(i_20727->v); (i_20727->v = Value((num(i_20727->v) + 1.0)));
 } if (!less(i_20727->v, Value((N8_20723 - 2.0)), 0)) break;
{
double up6_20728 = ({ Value t35861 = element(Y_20095->v, i_20727->v); (num(t35861) - num(element(Y_20095->v, (num(i_20727->v) - 1.0)))); }); double dn_20729 = ({ Value t35862 = element(Y_20095->v, add(i_20727->v, Value(1.0))); (num(t35862) - num(element(Y_20095->v, i_20727->v))); });
if ((((up6_20728 < (-0.6)) && (dn_20729 > 0.2)) || ((up6_20728 < (-1.5)) && (dn_20729 > (-0.5))))) {
{
Value X_20730 = add(x02_20724, Value(({ Value t35863 = i_20727->v; (num(t35863) * num(SP_20037->v)); }))); double j_20731 = num(add(Value(i0_20722), i_20727->v)); double l_20732 = ({ Value t35867 = ({ const Value t35864[] = {Value((({ Value t35865 = element(B13_20096->v, i_20727->v); (num(t35865) - num(element(Y_20095->v, i_20727->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_256, undefined, t35864, uint32_t(3)); }); (num(t35867) * (0.5 + (0.7 * num(({ const Value t35866[] = {get(world_19937, NM(144), SITE(23110)), Value(733.0), Value(j_20731), Value(n3_20719)}; call(G.hash_260, undefined, t35866, uint32_t(4)); }))))); });
double e_20733 = (0.7 + (0.6 * num(({ const Value t35868[] = {get(world_19937, NM(144), SITE(23111)), Value(734.0), Value(j_20731), Value(n3_20719)}; call(G.hash_260, undefined, t35868, uint32_t(4)); }))));

(void)({ const Value t35869 = c2_19935->v; ({ const Value t35870[] = {X_20730, element(Y_20095->v, i_20727->v)}; invoke(t35869, NM(193), SITE(23112), t35870, uint32_t(2)); }); });
(void)f2146(0.1, (0.34 * e_20733), X_20730, l_20732, x02_20724, SP_20037, N8_20723, c2_19935, Y_20095, i_20727);
(void)f2146(0.05, 0.52, X_20730, l_20732, x02_20724, SP_20037, N8_20723, c2_19935, Y_20095, i_20727);
(void)f2146(0.19, 1.0, X_20730, l_20732, x02_20724, SP_20037, N8_20723, c2_19935, Y_20095, i_20727);
(void)f2146(0.23, (0.62 * e_20733), X_20730, l_20732, x02_20724, SP_20037, N8_20723, c2_19935, Y_20095, i_20727);
(void)f2146(0.33, 0.74, X_20730, l_20732, x02_20724, SP_20037, N8_20723, c2_19935, Y_20095, i_20727);
(void)f2146(0.34, 0.45, X_20730, l_20732, x02_20724, SP_20037, N8_20723, c2_19935, Y_20095, i_20727);
(void)f2146(0.5, (0.52 * e_20733), X_20730, l_20732, x02_20724, SP_20037, N8_20723, c2_19935, Y_20095, i_20727);
double m3_20735 = num(i_20727->v);
while (((m3_20735 < (N8_20723 - 1.0)) && ({ Value t35872 = add(x02_20724, Value(({ double t35871 = m3_20735; (t35871 * num(SP_20037->v)); }))); less(t35872, add(X_20730, Value((l_20732 * 0.45))), 0); }))) {
(m3_20735 = (m3_20735 + 1.0));
}
(void)({ const Value t35873 = c2_19935->v; ({ const Value t35874[] = {add(x02_20724, Value(({ double t35875 = m3_20735; (t35875 * num(SP_20037->v)); }))), Value(({ Value t35876 = element(Y_20095->v, m3_20735); Jmax(num(t35876), num(element(Y_20095->v, i_20727->v))); }))}; invoke(t35873, NM(192), SITE(23113), t35874, uint32_t(2)); }); });
(void)({ const Value t35877 = c2_19935->v; invoke(t35877, NM(191), SITE(23114), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t35883 = c2_19935->v; ({ const Value t35882 = ({ const Value t35878[] = {({ const Value t35879[] = {col_20725, G.BLACK7_1994, Value(0.5)}; call(G.mixc2_1916, undefined, t35879, uint32_t(3)); }), Value(({ double t35881 = ({ double t35880 = (0.17 * num(k2_20726)); (t35880 * (1.0 - f2384(z_20720, st4_19938, here3_19963))); }); (t35881 * (0.35 + (0.65 * num(get(L3_19992->v, NM(298), SITE(23115)))))); }))}; call(G.css2_1915, undefined, t35878, uint32_t(2)); }); set(t35883, NM(27), t35882, SITE(23116)); t35882; }); });
(void)({ const Value t35884 = c2_19935->v; invoke(t35884, NM(188), SITE(23117), nullptr, uint32_t(0)); });
return undefined;
}
// veh 62130
Value f2327(Value o_22056_p, Value z_22057, Value H6_22058, Value beam2_22059, Box* note2_20040, Box* c2_19935, Box* rests_19939, Box* f3_19956, Box* dz_19948, Value world_19937, Box* tone3_20035, Box* L3_19992, Box* airy2_20033, Box* pale2_20030, Box* time_19950, Box* PX_19971, Box* PY_19972, Box* mo_19942, Box* need3_20000, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Box* facing_19979, Box* sunX_19977, Box* w_19940, Box* near13_20079, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Box* land2_19953, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* line9_20031, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; Box* o_22056 = box(o_22056_p); 
if (truthy(note2_20040->v)) {
return ({ ({ const Value t39575 = note2_20040->v; ({ const Value t39576[] = {listed({TX(1949), get(o_22056->v, NM(78), SITE(25273)), z_22057, o_22056->v, get(c2_19935->v, NM(30), SITE(25274))})}; invoke(t39575, NM(2), SITE(25275), t39576, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t39577 = rests_19939->v; !truthy(t39577) ? t39577 : Value(!truthy(get(o_22056->v, NM(194), SITE(25276)))); }))) {
(void)(o_22056->v = ({ Obj* t39578 = object(2); copyInto(t39578, o_22056->v); t39578->put(NM(152), rests_19939->v); Value{t39578}; }));
}
(void)({ const Value t39579[] = {Value(function(w2328, "", 0, {Value(reinterpret_cast<uint64_t>(o_22056), 0), z_22057, H6_22058, beam2_22059, Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), world_19937, Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(need3_20000), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(facing_19979), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))}; call(G.plain_525, undefined, t39579, uint32_t(1)); });
return undefined;
}
Value w2327(const Call& c) { (void)c; Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_19939 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19937 = c.fn->held_()[5]; Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_20000 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_19979 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_19938 = c.fn->held_()[23]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_19936 = c.fn->held_()[30]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2327(c[0], c[1], c[2], c[3], note2_20040, c2_19935, rests_19939, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042)); }
// function 58895
Value w2429(const Call& c) { (void)c;     Value p_22556 = c[0]; Value q2_22557 = c[1]; 
return Value(({ Value t40610 = get(q2_22557, NM(146), SITE(25890)); (num(t40610) - num(get(p_22556, NM(146), SITE(25891)))); }));
}
// function 61388
Value w2457(const Call& c) { (void)c;   const double X_22753 = num(c.fn->held_()[0]);  Value q2_22754 = c[0]; 
return Value(((equal(get(q2_22754, NM(67), SITE(25932)), TX(29)) && less(Value(X_22753), get(q2_22754, NM(134), SITE(25933)), 1)) && less(Value(X_22753), get(q2_22754, NM(135), SITE(25934)), 0)));
}
// function 61392
Value w2458(const Call& c) { (void)c;   const Value RR__20161 = c.fn->held_()[0]; const Value st4_19938 = c.fn->held_()[1]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19936 = c.fn->held_()[10]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19937 = c.fn->held_()[12]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1934(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), RR__20161);
}
// function 62754
Value w2492(const Call& c) { (void)c;   const Value c2_22882 = c.fn->held_()[0]; const Value x_22886 = c.fn->held_()[1]; const double a2_22891 = num(c.fn->held_()[2]); const Value b_22892 = c.fn->held_()[3]; const Value w_22888 = c.fn->held_()[4]; const double base10_22907 = num(c.fn->held_()[5]); Box* lo_22902 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_22906 = num(c.fn->held_()[7]); const Value h4_22889 = c.fn->held_()[8]; const Value air_22904 = c.fn->held_()[9];  Value q2_22943 = c[0]; Value i_22944 = c[1]; 
return ({ const Value t41150 = c2_22882; const Value t41151 = element(t41150, (truthy(i_22944) ? TX(134) : TX(135))); ({ const Value t41152[] = {f2488(element(q2_22943, 0.0), x_22886, a2_22891, b_22892, w_22888), Value(f2489(element(q2_22943, 1.0), base10_22907, lo_22902, span7_22906, h4_22889, air_22904))}; call(t41151, t41150, t41152, uint32_t(2)); }); });
}
// function 67351
Value w2594(const Call& c) { (void)c;   Box* i_23544 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_23548 = c.fn->held_()[1]; const Value q2_23549 = c.fn->held_()[2]; const Value world_23526 = c.fn->held_()[3];  Value n3_23552 = c[0]; 
return (equal(i_23544->v, chapel_23548) ? (equal(n3_23552, Value(2.0)) ? Value(0.9) : f2592(n3_23552, world_23526, i_23544)) : (equal(n3_23552, Value(2.0)) ? get(q2_23549, NM(87), SITE(27082)) : (equal(n3_23552, Value(5.0)) ? ({ const Value t42309 = get(q2_23549, NM(1556), SITE(27083)); !t42309.none() ? t42309 : f2592(Value(5.0), world_23526, i_23544); }) : (equal(n3_23552, get(q2_23549, NM(65), SITE(27085))) ? get(q2_23549, NM(54), SITE(27084)) : f2592(n3_23552, world_23526, i_23544)))));
}
// on13 72997
double f2724(double X_24479, Value K_24462, Value zr_24463) { 
Value w_24480 = get(K_24462, NM(157), SITE(28316)); Value c2_24481 = ({ const Value t44407 = w_24480; ({ const Value t44408[] = {Value(X_24479)}; invoke(t44407, NM(126), SITE(28317), t44408, uint32_t(1)); }); }); Value R5_24482 = ({ Value t44409 = get(K_24462, NM(405), SITE(28318)); element(t44409, get(c2_24481, NM(128), SITE(28319))); });
if (!truthy(get(R5_24482, NM(1578), SITE(28320)))) {
return 0.0;
}
if (less(get(R5_24482, NM(1578), SITE(28321)), zr_24463, 2)) {
return 1.0;
}
if (!truthy(get(R5_24482, NM(446), SITE(28322)))) {
return 0.0;
}
Value CITY3_24483 = listed({TX(39), TX(2018), TX(2002)}); double d_24484 = (truthy(({ const Value t44414 = CITY3_24483; ({ const Value t44415[] = {get(({ const Value t44416 = w_24480; ({ const Value t44417[] = {add(get(c2_24481, NM(76), SITE(28329)), Value(1.0))}; invoke(t44416, NM(126), SITE(28330), t44417, uint32_t(1)); }); }), NM(128), SITE(28331))}; invoke(t44414, NM(311), SITE(28332), t44415, uint32_t(1)); }); })) ? (num(get(c2_24481, NM(76), SITE(28323))) - X_24479) : (truthy(({ const Value t44410 = CITY3_24483; ({ const Value t44411[] = {get(({ const Value t44412 = w_24480; ({ const Value t44413[] = {Value((num(get(c2_24481, NM(137), SITE(28325))) - 1.0))}; invoke(t44412, NM(126), SITE(28326), t44413, uint32_t(1)); }); }), NM(128), SITE(28327))}; invoke(t44410, NM(311), SITE(28328), t44411, uint32_t(1)); }); })) ? (X_24479 - num(get(c2_24481, NM(137), SITE(28324)))) : 1000000000.0));
return (less(Value(d_24484), element(made(SHAPE(459), {Value(5200.0), Value(1700.0)}), zr_24463), 0) ? 1.0 : 0.0);
}
// r 76537
Value f2848(Value e_25332, Value world_25319, Value n3_25318, Box* i_25327) { Globals& G = *now_; 
return ({ const Value t46181[] = {get(world_25319, NM(144), SITE(29411)), add(Value((2780.0 + (num(n3_25318) * 31.0))), e_25332), i_25327->v}; call(G.hash_260, undefined, t46181, uint32_t(3)); });
}
Value w2848(const Call& c) { (void)c; const Value world_25319 = c.fn->held_()[0]; const Value n3_25318 = c.fn->held_()[1]; Box* i_25327 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2848(c[0], world_25319, n3_25318, i_25327)); }
// function 77427
Value w2909(const Call& c) { (void)c;     Value q2_25785 = c[0]; 
return Value((truthy(get(q2_25785, NM(629), SITE(29967))) ? 1.0 : 0.0));
}
// under14 78831
Value f2919(double w_25877, Value col_25878, double a2_25879, Value c2_25862, Value K_25855, double m3_25860) { Globals& G = *now_; 
(void)({ const Value t47413 = c2_25862; invoke(t47413, NM(35), SITE(30148), nullptr, uint32_t(0)); });
(void)({ const Value t47414 = c2_25862; ({ const Value t47415[] = {Value(1.0), Value(0.22)}; invoke(t47414, NM(182), SITE(30149), t47415, uint32_t(2)); }); });
(void)({ const Value t47416[] = {K_25855, Value(0.0), Value(0.0), Value((w_25877 * m3_25860)), col_25878, Value(a2_25879)}; call(G.glow3_2533, undefined, t47416, uint32_t(6)); });
(void)({ const Value t47417 = c2_25862; invoke(t47417, NM(40), SITE(30150), nullptr, uint32_t(0)); });
return undefined;
}
// ground5 87829
Value f3112(double X_27718, Value PY_27710, Value K_27692, Value z_27694) { 
return add(({ const Value t51144[] = {({ const Value t51145 = get(K_27692, NM(79), SITE(32234)); ({ const Value t51146[] = {Value(X_27718), z_27694}; invoke(t51145, NM(54), SITE(32235), t51146, uint32_t(2)); }); }), z_27694}; call(PY_27710, undefined, t51144, uint32_t(2)); }), Value(1.0));
}
// t 93000
Value f3221(Value q2_28632, Value K_28622, Value n3_28630) { Globals& G = *now_; 
Value v_28633 = ({ const Value t53392[] = {q2_28632}; call(G.hx5_3037, undefined, t53392, uint32_t(1)); });
return ({ const Value t53393 = K_28622; ({ const Value t53394[] = {({ const Value t53395 = K_28622; ({ const Value t53396[] = {({ const Value t53397 = K_28622; ({ const Value t53398[] = {({ const Value t53399 = get(K_28622, NM(198), SITE(33597)); ({ const Value t53400[] = {v_28633}; invoke(t53399, NM(302), SITE(33598), t53400, uint32_t(1)); }); }), listed({Value(((num(element(v_28633, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_28633, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_28633, 2.0)) * 0.68) + 3.0))}), n3_28630}; invoke(t53397, NM(269), SITE(33599), t53398, uint32_t(3)); }); }), get(get(K_28622, NM(198), SITE(33600)), NM(79), SITE(33601)), Value(0.06)}; invoke(t53395, NM(269), SITE(33602), t53396, uint32_t(3)); }); })}; invoke(t53393, NM(268), SITE(33603), t53394, uint32_t(1)); }); });
}
Value w3221(const Call& c) { (void)c; const Value K_28622 = c.fn->held_()[0]; const Value n3_28630 = c.fn->held_()[1]; return Value(f3221(c[0], K_28622, n3_28630)); }
// function 93810
Value w3318(const Call& c) { Globals& G = *now_; (void)c;   const double sd_29157 = num(c.fn->held_()[0]);  Value B13_29158 = c[0]; 
return ({ const Value t54721 = G.TOWER2_2998; ({ const Value t54722[] = {B13_29158, Value(6.0), Value(9.0), Value(sd_29157)}; invoke(t54721, NM(296), SITE(34326), t54722, uint32_t(4)); }); });
}
// function 99151
Value w3619(const Call& c) { (void)c;     Value v_31474 = c[0]; 
return Value((num(v_31474) * 0.68));
}
// base10 104991
Value f3839(Value a2_33155, double b_33156, Value c2_33157, double d2_33158, double k2_33159, Value wall6_33144, Value under14_33150, Value out10_33077, Value L3_33076, Box* y02_33114, Value sc_33075, Value q2_33100, Value v_33112, Value side7_33091, double X_33096) { Globals& G = *now_; 
Value C6_33160 = f3832(({ const Value t63940[] = {wall6_33144, under14_33150, Value(0.55)}; call(G.mixc5_3505, undefined, t63940, uint32_t(3)); }), k2_33159); Value p2_33161 = f3837(a2_33155, b_33156, y02_33114, sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096); Value q3_33162 = f3837(c2_33157, d2_33158, y02_33114, sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096);
double low9_33163 = 0.0;
{ double e_33164 = 1.0;
for (; (e_33164 < 8.0); (e_33164 = (e_33164 + 1.0))) {
{
double u2_33165 = (e_33164 / 8.0);
(void)(low9_33163 = ({ double t63948 = low9_33163; Jmin(t63948, ({ double t63947 = (({ Value t63945 = ({ Value t63944 = ({ const Value t63942[] = {a2_33155, c2_33157, Value(u2_33165)}; call(G.mix3_257, undefined, t63942, uint32_t(3)); }); f3835(t63944, ({ const Value t63943[] = {Value(b_33156), Value(d2_33158), Value(u2_33165)}; call(G.mix3_257, undefined, t63943, uint32_t(3)); }), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096); }); (num(t63945) - num(get(out10_33077, NM(8), SITE(39387)))); }) - 0.15); (t63947 - num(({ const Value t63946[] = {element(p2_33161, 1.0), element(q3_33162, 1.0), Value(u2_33165)}; call(G.mix3_257, undefined, t63946, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t63949 = p2_33161; const Value t63950 = Value(1.0); const Value t63951 = element(t63949, t63950); const Value t63952 = add(t63951, Value(low9_33163)); put(t63949, t63950, t63952); t63952; });
(void)({ const Value t63953 = q3_33162; const Value t63954 = Value(1.0); const Value t63955 = element(t63953, t63954); const Value t63956 = add(t63955, Value(low9_33163)); put(t63953, t63954, t63956); t63956; });
(void)({ const Value t63957 = L3_33076; ({ const Value t63958[] = {p2_33161, q3_33162, f3836(c2_33157, d2_33158, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), f3836(a2_33155, b_33156, Value(0.25), q2_33100, v_33112, side7_33091, y02_33114, out10_33077), C6_33160, Value(3.0)}; invoke(t63957, NM(1665), SITE(39388), t63958, uint32_t(6)); }); });
return undefined;
}
// W9 105793
Value f3985(Value e_34102, Value o_34100) { 
return listed({({ Value t65564 = ({ const Value t65562 = o_34100; ({ const Value t65563[] = {e_34102}; invoke(t65562, NM(7), SITE(40582), t65563, uint32_t(1)); }); }); add(t65564, Value((0.6 * num(get(e_34102, NM(209), SITE(40583)))))); }), ({ Value t65565 = get(get(e_34102, NM(1133), SITE(40584)), NM(426), SITE(40585)); add(t65565, Value((0.8 * num(get(e_34102, NM(209), SITE(40586)))))); })});
}
Value w3985(const Call& c) { (void)c; const Value o_34100 = c.fn->held_()[0]; return Value(f3985(c[0], o_34100)); }
// function 106181
Value w4014(const Call& c) { (void)c;   const Value S37_34276 = c.fn->held_()[0];  Value x_34306 = c[0]; Value o_34307 = c[1]; 
return ({ const Value t65870 = S37_34276; ({ const Value t65871[] = {o_34307}; invoke(t65870, NM(209), SITE(40846), t65871, uint32_t(1)); }); });
}
// function 107252
Value w4087(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34893 = c.fn->held_()[0]; const double m3_34888 = num(c.fn->held_()[1]);  Value h4_34896 = c[0]; 
return Value((equal(get(h4_34896, NM(123), SITE(41484)), e_34893) && ({ double t67167 = std::fabs((num(get(h4_34896, NM(122), SITE(41485))) - m3_34888)); less(Value(t67167), get(({ const Value t67166[] = {h4_34896}; call(G.niche_383, undefined, t67166, uint32_t(1)); }), NM(376), SITE(41486)), 0); })));
}
// oo 109903
double f4164(Value X_35539) { 
return ({ double t67791 = ({ double t67790 = ((-1.85) + (0.17 * std::sin(((num(X_35539) / 4.1) + 1.0)))); (t67790 + (0.08 * std::sin((num(X_35539) / 1.7)))); }); (t67791 + (less(X_35539, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_35539) - 78.0), 2.0)) : 0.0)); });
}
// H6 110600
Value f4245(double q2_36208, Value up6_36112, Value m3_36115, double o_36204) { 
return ({ const Value t68682[] = {add(m3_36115, Value(f4244(q2_36208))), Value(o_36204)}; call(up6_36112, undefined, t68682, uint32_t(2)); });
}
// bf 112839
double f4312(Value y_36599, Box* B13_36571, Value o_36586, Value r4_36580, Value rise_36587, Value back5_36588) { Globals& G = *now_; 
return ({ double t69877 = (num(B13_36571->v) - num(o_36586)); (t69877 + (num(({ const Value t69876[] = {Value(((num(y_36599) - num(get(r4_36580, NM(262), SITE(43332)))) / num(rise_36587)))}; call(G.clamp4_256, undefined, t69876, uint32_t(1)); })) * num(back5_36588))); });
}
Value w4312(const Call& c) { (void)c; Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36586 = c.fn->held_()[1]; const Value r4_36580 = c.fn->held_()[2]; const Value rise_36587 = c.fn->held_()[3]; const Value back5_36588 = c.fn->held_()[4]; return Value(f4312(c[0], B13_36571, o_36586, r4_36580, rise_36587, back5_36588)); }
// fan3 112927
Value f4343(Value l_36735, double k_36736, Value c2_36737, Value n3_36738, Value uv_36739, Value w_36740, Value V5_36541, Box* at15_36565) { Globals& G = *now_; 
{ double i_36741 = 1.0;
for (; ({ double t69987 = (i_36741 + 1.0); less(Value(t69987), lengthOf(l_36735, SITE(43394)), 0); }); (i_36741 = (i_36741 + 1.0))) {
for (Walk t69988(listed({element(l_36735, 0.0), element(l_36735, i_36741), element(l_36735, (i_36741 + 1.0))})); t69988.next();) { Value q2_36742 = t69988.now();
(void)({ const Value t69989 = V5_36541; ({ const Value t69990[] = {({ Arr* t69991 = array(1); spread(t69991, q2_36742); const Value t69991r = call(at15_36565->v, undefined, t69991->a, uint32_t(t69991->n)); keep(t69991); t69991r; }), (truthy(uv_36739) ? ({ Arr* t69992 = array(1); spread(t69992, q2_36742); const Value t69992r = call(uv_36739, undefined, t69992->a, uint32_t(t69992->n)); keep(t69992); t69992r; }) : G.NIL_3837), c2_36737, Value(k_36736), n3_36738, w_36740}; invoke(t69989, NM(482), SITE(43395), t69990, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 113120
Value w4381(const Call& c) { (void)c;     Value m3_36949 = c[0]; 
return made(SHAPE(637), {m3_36949, f4378(get(m3_36949, NM(210), SITE(43597))), get(m3_36949, NM(484), SITE(43598))});
}
// made 114696
Value w4513(const Call& c) { (void)c;      
return TX(39);
}
// G17 115574
Value f4636(double i2_38563, double y_38564, Value side7_38497, double s0_38491, Value l_38503, Value P16_38486) { 
return listed({Value(f4630(i2_38563, s0_38491, l_38503, P16_38486)), Value((num(side7_38497) * y_38564))});
}
// function 119158
Value w4768(const Call& c) { (void)c;   const Value P05_39290 = c.fn->held_()[0];  Value a2_39301 = c[0]; Value i_39302 = c[1]; 
return Value(std::fabs((num(a2_39301) - num(element(P05_39290, i_39302)))));
}
// pipe6 119261
bool f4787(double z_39436, double y_39437, Value pz_39366, Value py2_39367) { 
return (less(Value(z_39436), pz_39366, 0) && less(Value(y_39437), py2_39367, 0));
}
// face5 119263
Value w4791(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_39369 = c.fn->held_()[0]; const Value E2_39104 = c.fn->held_()[1]; const Value len2_39116 = c.fn->held_()[2]; const Value big4_39107 = c.fn->held_()[3]; const Value side7_39103 = c.fn->held_()[4]; Box* trim_39106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_39354 = c.fn->held_()[6]; const Value Hd_39135 = c.fn->held_()[7]; const double zH_39137 = num(c.fn->held_()[8]); const Value uH_39142 = c.fn->held_()[9]; const Value put7_39156 = c.fn->held_()[10]; const Value pz_39366 = c.fn->held_()[11]; const Value py2_39367 = c.fn->held_()[12]; const Value V5_39155 = c.fn->held_()[13]; const double tw_39120 = num(c.fn->held_()[14]); const double kE_39122 = num(c.fn->held_()[15]); const double S37_39110 = num(c.fn->held_()[16]); const double sideY_39119 = num(c.fn->held_()[17]); const double th2_39121 = num(c.fn->held_()[18]); const double TT_39112 = num(c.fn->held_()[19]); const double kS_39118 = num(c.fn->held_()[20]);  Value a2_39442 = c[0]; Value b_39443 = c[1]; Value c__39444 = c[2]; Value d_39445 = c[3]; Value na_39446 = c[4]; Value nb_39447 = c[5]; Value nc_39448 = c[6]; Value nd_39449 = c[7]; Value sx_39450 = c[8]; 
Value N8_39451 = ({ const Value t74773[] = {listed({({ Value t74776 = ({ Value t74775 = ({ Value t74774 = element(na_39446, 0.0); add(t74774, element(nb_39447, 0.0)); }); add(t74775, element(nc_39448, 0.0)); }); add(t74776, element(nd_39449, 0.0)); }), ({ Value t74779 = ({ Value t74778 = ({ Value t74777 = element(na_39446, 1.0); add(t74777, element(nb_39447, 1.0)); }); add(t74778, element(nc_39448, 1.0)); }); add(t74779, element(nd_39449, 1.0)); }), ({ Value t74782 = ({ Value t74781 = ({ Value t74780 = element(na_39446, 2.0); add(t74780, element(nb_39447, 2.0)); }); add(t74781, element(nc_39448, 2.0)); }); add(t74782, element(nd_39449, 2.0)); })})}; call(G.norm2_4038, undefined, t74773, uint32_t(1)); }); double s2_39452 = std::fabs(num(element(N8_39451, 0.0))); double back6_39453 = (-num(element(N8_39451, 2.0))); Value fore2_39454 = element(N8_39451, 2.0); double y_39455 = (num(({ Value t74785 = ({ Value t74784 = ({ Value t74783 = element(a2_39442, 1.0); add(t74783, element(b_39443, 1.0)); }); add(t74784, element(c__39444, 1.0)); }); add(t74785, element(d_39445, 1.0)); })) / 4.0); Value free4_39456 = ({ const Value t74788 = ({ const Value t74786 = lengthOf(open11_39369, SITE(46520)); !truthy(t74786) ? t74786 : Value((s2_39452 > 0.35)); }); !truthy(t74788) ? t74788 : f4789((num(({ Value t74787 = element(a2_39442, 2.0); add(t74787, element(c__39444, 2.0)); })) / 2.0), y_39455, open11_39369); });
double k_39457 = 0.0; Value f3_39458 = undefined; double mode_39459 = 0.0;
double zm_39460 = (num(({ Value t74789 = element(a2_39442, 2.0); add(t74789, element(c__39444, 2.0)); })) / 2.0); Value g_39461 = get(E2_39104, NM(1847), SITE(46521)); double turn6_39462 = (truthy(({ const Value t74803 = ({ const Value t74802 = ({ const Value t74801 = ({ const Value t74800 = ({ const Value t74799 = g_39461; !truthy(t74799) ? t74799 : Value(less(Value(zm_39460), element(({ const Value t74797 = get(g_39461, NM(54), SITE(46525)); ({ const Value t74798[] = {Value((-1.0))}; invoke(t74797, NM(54), SITE(46526), t74798, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t74800) ? t74800 : Value(less(Value(y_39455), element(get(g_39461, NM(8), SITE(46527)), 0.0), 1)); }); !truthy(t74801) ? t74801 : Value(less(Value(y_39455), element(get(g_39461, NM(8), SITE(46528)), 1.0), 0)); }); !truthy(t74802) ? t74802 : Value(less(element(N8_39451, 1.0), Value(0.92), 0)); }); !truthy(t74803) ? t74803 : Value(less(fore2_39454, Value(0.5), 0)); })) ? ((({ double t74796 = std::fabs(({ Value t74794 = ({ const Value t74790[] = {get(g_39461, NM(54), SITE(46522)), Value(({ Value t74791 = element(a2_39442, 2.0); Jmax(num(t74791), num(element(c__39444, 2.0))); }))}; call(G.line4_4037, undefined, t74790, uint32_t(2)); }); (num(t74794) - num(({ const Value t74792[] = {get(g_39461, NM(54), SITE(46523)), Value(({ Value t74793 = element(a2_39442, 2.0); Jmin(num(t74793), num(element(c__39444, 2.0))); }))}; call(G.line4_4037, undefined, t74792, uint32_t(2)); }))); })); (t74796 > (std::fabs(({ Value t74795 = element(a2_39442, 2.0); (num(t74795) - num(element(c__39444, 2.0))); })) * 0.85)); }) || less(Value(zm_39460), element(element(get(g_39461, NM(54), SITE(46524)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn6_39462)) {
{
(void)(f3_39458 = ((turn6_39462 == 1.0) ? Value(function(w4792, "", 1, {Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112)}, 2)) : Value(function(w4793, "", 1, {Value(kS_39118), Value(S37_39110), Value(sideY_39119), Value(TT_39112)}, 2))));
(void)(mode_39459 = ((turn6_39462 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t74804 = free4_39456; !truthy(t74804) ? t74804 : Value((s2_39452 > Jmax(back6_39453, num(fore2_39454)))); }))) {
{
(void)(k_39457 = (({ Value t74805 = get(free4_39456, NM(7), SITE(46529)); less(t74805, Value((num(len2_39116) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_39458 = Value(function(w4794, "f3", 0, {}, 2)));
}
} else {
if ((((s2_39452 > Jmax(back6_39453, num(fore2_39454))) && (s2_39452 > (truthy(({ const Value t74806 = big4_39107; !truthy(t74806) ? t74806 : lengthOf(open11_39369, SITE(46530)); })) ? 0.62 : 0.35))) && !f4787((num(({ Value t74807 = element(a2_39442, 2.0); add(t74807, element(c__39444, 2.0)); })) / 2.0), y_39455, pz_39366, py2_39367))) {
(void)(f3_39458 = Value(function(w4795, "f3", 1, {Value(kS_39118), Value(S37_39110), Value(sideY_39119), Value(TT_39112)}, 2)));
} else {
if (less(Value(back6_39453), (less(Value(y_39455), add(({ const Value t74809 = get(E2_39104, NM(815), SITE(46532)); truthy(t74809) ? t74809 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t74808 = get(E2_39104, NM(621), SITE(46531)); truthy(t74808) ? t74808 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_39458 = Value(function(w4796, "f3", 1, {Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112)}, 2)));
(void)(mode_39459 = 1.0);
}
} else {
if ((less(fore2_39454, Value((less(Value(y_39455), add(({ const Value t74810 = get(E2_39104, NM(815), SITE(46533)); truthy(t74810) ? t74810 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_39454, Value((num(element(N8_39451, 1.0)) * 0.9)), 1) || less(Value(y_39455), add(({ const Value t74811 = get(E2_39104, NM(815), SITE(46534)); truthy(t74811) ? t74811 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_39458 = Value(function(w4797, "f3", 1, {Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112)}, 2)));
(void)(mode_39459 = 2.0);
}
} else {
{
(void)(k_39457 = (truthy(({ const Value t74818 = ({ const Value t74816 = get(side7_39103, NM(310), SITE(46537)); !truthy(t74816) ? t74816 : Value((y_39455 < (num(({ const Value t74815 = get(E2_39104, NM(815), SITE(46538)); truthy(t74815) ? t74815 : Value(90.0); })) * 0.62))); }); truthy(t74818) ? t74818 : Value(less(Value(y_39455), ({ const Value t74817 = get(E2_39104, NM(303), SITE(46539)); truthy(t74817) ? t74817 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t74814 = trim_39106->v; !truthy(t74814) ? t74814 : Value(less(Value(y_39455), ({ const Value t74813 = ({ const Value t74812 = get(E2_39104, NM(534), SITE(46535)); truthy(t74812) ? t74812 : get(E2_39104, NM(815), SITE(46536)); }); truthy(t74813) ? t74813 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_39458 = Value(function(w4798, "f3", 0, {}, 2)));
if (truthy(({ const Value t74824 = ({ const Value t74821 = bay4_39354; !truthy(t74821) ? t74821 : Value(({ double t74820 = (num(({ Value t74819 = element(a2_39442, 2.0); add(t74819, element(c__39444, 2.0)); })) / 2.0); (t74820 > (num(element(bay4_39354, 0.0)) - 2.0)); })); }); !truthy(t74824) ? t74824 : Value(({ double t74823 = (num(({ Value t74822 = element(a2_39442, 2.0); add(t74822, element(c__39444, 2.0)); })) / 2.0); less(Value(t74823), element(bay4_39354, 1.0), 0); })); }))) {
(void)(k_39457 = 4.0);
}
if (truthy(({ const Value t74829 = ({ const Value t74825 = Hd_39135; !truthy(t74825) ? t74825 : Value((k_39457 < 3.0)); }); !truthy(t74829) ? t74829 : Value((({ Value t74826 = element(a2_39442, 2.0); Value t74827 = element(b_39443, 2.0); Value t74828 = element(c__39444, 2.0); Jmin(Jmin(Jmin(num(t74826), num(t74827)), num(t74828)), num(element(d_39445, 2.0))); }) > (zH_39137 - 4.0))); }))) {
{
(void)(k_39457 = (truthy(({ const Value t74832 = trim_39106->v; !truthy(t74832) ? t74832 : Value(less(Value(y_39455), (truthy(({ const Value t74831 = get(get(E2_39104, NM(1321), SITE(46543)), NM(534), SITE(46544)); !truthy(t74831) ? t74831 : Value(less(element(N8_39451, 1.0), Value(0.45), 1)); })) ? get(get(E2_39104, NM(1321), SITE(46540)), NM(534), SITE(46541)) : ({ const Value t74830 = get(E2_39104, NM(534), SITE(46542)); truthy(t74830) ? t74830 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_39458 = uH_39142);
}
}
}
}
}
}
}
}
(void)({ sx_39450; undefined; });
Value T5_39463 = listed({listed({a2_39442, na_39446}), listed({b_39443, nb_39447}), listed({c__39444, nc_39448}), listed({a2_39442, na_39446}), listed({c__39444, nc_39448}), listed({d_39445, nd_39449})});
for (Walk t74833((less(sx_39450, Value(0.0), 1) ? T5_39463 : ({ const Value t74835 = T5_39463; invoke(t74835, NM(228), SITE(46545), nullptr, uint32_t(0)); }))); t74833.next();) { const Value t74834 = listOf(t74833.now()); Value p_39469 = element(t74834, 0.0); Value q2_39470 = element(t74834, 1.0);
(void)({ Value t74837 = ({ const Value t74836[] = {p_39469}; call(f3_39458, undefined, t74836, uint32_t(1)); }); double t74838 = k_39457; f4771(p_39469, t74837, Value(t74838), Value(mode_39459), q2_39470, V5_39155, len2_39116); });
}
return undefined;
}
// function 119333
Value w4809(const Call& c) { (void)c;     Value v_39519 = c[0]; Value q2_39520 = c[1]; 
return add(v_39519, element(get(q2_39520, NM(259), SITE(46573)), 1.0));
}
// function 119503
Value w4852(const Call& c) { (void)c;   const double zH_39137 = num(c.fn->held_()[0]); const Value Ol_39124 = c.fn->held_()[1]; const Value len2_39116 = c.fn->held_()[2];  const Value t75064 = listOf(c[0]); Value y_39742 = element(t75064, 0.0); Value e_39743 = element(t75064, 1.0); 
return listed({add(Value(zH_39137), y_39742), add(f4755(add(Value(zH_39137), y_39742), Ol_39124, len2_39116), e_39743), Value((num(f4755(add(Value(zH_39137), y_39742), Ol_39124, len2_39116)) - 2.0))});
}
// things21 158354
Value f5213(Value s2_42057) { 
return ({ const Value t79537 = ({ Value t79535; t79535 = ({ const Value t79536 = get(s2_42057, NM(647), SITE(49604)); if (t79536.none()) goto L79534; get(t79536, NM(1402), SITE(49605)); }); L79534: t79535; }); truthy(t79537) ? t79537 : Value(array()); });
}
// function 158552
Value w5254(const Call& c) { (void)c;   const Value c2_42156 = c.fn->held_()[0];  Value x2_42161 = c[0]; 
return Value(!truthy(({ const Value t79838 = get(get(c2_42156, NM(483), SITE(49870)), NM(1007), SITE(49871)); ({ const Value t79839[] = {get(x2_42161, NM(50), SITE(49872))}; invoke(t79838, NM(311), SITE(49873), t79839, uint32_t(1)); }); })));
}
// safety 158735
Value f5277(Value s2_42206, Value c2_42207, Value place9_42208, Box* needs2_41850, Box* par_41849, Value K_41812, Box* sec7_41848, Box* GEAR2_41816) { 
Value l_42209 = ({ const Value t79956[] = {s2_42206, ({ Obj* t79957 = object(4); copyInto(t79957, c2_42207); t79957->put(NM(148), place9_42208); t79957->put(NM(1757), get(c2_42207, NM(1757), SITE(49979))); t79957->put(NM(1995), Value(array())); Value{t79957}; }), ({ const Value t79958[] = {place9_42208}; call(par_41849->v, undefined, t79958, uint32_t(1)); }), ({ const Value t79959 = K_41812; ({ const Value t79960[] = {place9_42208}; invoke(t79959, NM(1941), SITE(49980), t79960, uint32_t(1)); }); })}; call(needs2_41850->v, undefined, t79956, uint32_t(4)); });
return (truthy(lengthOf(l_42209, SITE(49983))) ? glue({TX(3037), ({ const Value t79961[] = {({ const Value t79962[] = {place9_42208}; call(par_41849->v, undefined, t79962, uint32_t(1)); })}; call(sec7_41848->v, undefined, t79961, uint32_t(1)); }), TX(3038), ({ const Value t79965 = ({ const Value t79963 = l_42209; ({ const Value t79964[] = {Value(function(w5278, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_41816), 0)}, 2))}; invoke(t79963, NM(16), SITE(49981), t79964, uint32_t(1)); }); }); ({ const Value t79966[] = {TX(64)}; invoke(t79965, NM(17), SITE(49982), t79966, uint32_t(1)); }); }), TX(2888)}) : TX(2));
}
// function 161911
Value w5437(const Call& c) { Globals& G = *now_; (void)c;     Value i_42780 = c[0]; 
return ({ const Value t81608 = ({ Value t81606; t81606 = element(({ const Value t81607 = element(G.T4_5094, i_42780); if (t81607.none()) goto L81605; get(t81607, NM(1940), SITE(51433)); }), 2.0); L81605: t81606; }); !t81608.none() ? t81608 : Value(99.0); });
}
// function 162058
Value w5453(const Call& c) { (void)c;     Value x_42827 = c[0]; 
return get(x_42827, NM(153), SITE(51737));
}
// callAfter 162180
Value f5477(Value a2_42903, Value b_42904) { 

if (({ Value t82115 = f5478(b_42904); less(t82115, f5478(a2_42903), 1); })) {
return TX(3414);
}
if (truthy(({ const bool t82117 = (less(get(b_42904, NM(1968), SITE(51969)), Value(0.0), 0) && less(get(a2_42903, NM(1968), SITE(51970)), Value(0.0), 3)); t82117 ? Value(t82117) : ({ const Value t82116 = get(get(b_42904, NM(2008), SITE(51971)), NM(2012), SITE(51972)); !truthy(t82116) ? t82116 : Value(!truthy(get(get(a2_42903, NM(2008), SITE(51973)), NM(2012), SITE(51974)))); }); }))) {
return TX(3415);
}
if (truthy(({ const Value t82120 = ({ const Value t82119 = ({ const Value t82118 = get(a2_42903, NM(2115), SITE(51975)); !truthy(t82118) ? t82118 : Value(equal(get(get(a2_42903, NM(2115), SITE(51976)), NM(1822), SITE(51977)), TX(857))); }); !truthy(t82119) ? t82119 : f5479(b_42904); }); !truthy(t82120) ? t82120 : Value(less(get(get(b_42904, NM(2115), SITE(51978)), NM(2088), SITE(51979)), Value(1.0), 1)); }))) {
return TX(3416);
}

if ((({ Value t82121 = f5480(b_42904); less(t82121, f5480(a2_42903), 1); }) && !equal(({ Value t82123; t82123 = ({ const Value t82124 = get(b_42904, NM(2115), SITE(51980)); if (t82124.none()) goto L82122; get(t82124, NM(57), SITE(51981)); }); L82122: t82123; }), TX(3313)))) {
return TX(3417);
}
return null;
}
// at15 163945
Value f5606(Value id_43415, Value P16_43379) { 
return element(get(P16_43379, NM(54), SITE(53746)), id_43415);
}
// function 163958
Value w5615(const Call& c) { (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43427 = c[0]; 
(void)({ const Value t84055 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t84056[] = {Value(function(w5616, "", 2, {p2_43427, s2_43380}, 2))}; invoke(t84055, NM(21), SITE(53760), t84056, uint32_t(1)); }); });
return undefined;
}
// function 164041
Value w5647(const Call& c) { (void)c;     Value p2_43486 = c[0]; 
(void)({ const Value t84200 = p2_43486; ({ const Value t84201[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3954), Value(0.035)}; invoke(t84200, NM(210), SITE(53835), t84201, uint32_t(3)); }); });
for (Walk t84202(listed({Value((-0.12)), Value(0.12)})); t84202.next();) { Value q2_43487 = t84202.now();
for (Walk t84203(listed({Value((-0.022)), Value(0.022)})); t84203.next();) { Value e_43488 = t84203.now();
(void)({ const Value t84204 = p2_43486; ({ const Value t84205[] = {q2_43487, e_43488, Value(0.024), TX(3954), Value(0.0)}; invoke(t84204, NM(150), SITE(53836), t84205, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164929
Value w5706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43721 = c[0]; 
return ({ const Value t84660[] = {p2_43721}; call(G.silencer_1807, undefined, t84660, uint32_t(1)); });
}
// function 166610
Value w5840(const Call& c) { (void)c;   const double c2_44194 = num(c.fn->held_()[0]); const Value W9_44198 = c.fn->held_()[1];  Value n3_44209 = c[0]; Value k_44210 = c[1]; 
return ({ Value t86038 = add(TX(4273), k_44210); double t86039 = ((c2_44194 - 0.3) + (num(k_44210) * 0.38)); f5839(t86038, t86039, 1.93, TX(200), made(SHAPE(245), {listed({Value(0.34), Value(0.2)})}), W9_44198); });
}
// function 166983
Value w5865(const Call& c) { (void)c;     Value p2_44283 = c[0]; 
return ({ const Value t86319 = listed({listed({TX(4334), TX(1800)}), listed({TX(4335), TX(3922)}), listed({TX(4336), TX(1729)})}); ({ const Value t86320[] = {Value(function(w5866, "", 2, {p2_44283}, 2))}; invoke(t86319, NM(21), SITE(55019), t86320, uint32_t(1)); }); });
}
// mostly 168584
Value f6074(Value c2_44869, Value d_44870) { 
const Value t87610 = c2_44869; needObject(t87610); Value P16_44871 = get(t87610, NM(797), SITE(55806)); Value G17_44872 = get(t87610, NM(457), SITE(55807)); bool v_44873 = !equal(get(d_44870, NM(87), SITE(55808)), TX(1632)); Value X_44874 = add(get(P16_44871, NM(165), SITE(55809)), Value(0.15)); double len2_44875 = 11.2;
return made(SHAPE(929), {Value(len2_44875), (v_44873 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6075, "view", 1, {Value(v_44873), X_44874}, 2)), ({ Arr* t87611 = array(3); t87611->push(listed({Value(0.4), TX(2863), TX(4520)})); spread(t87611, (v_44873 ? listed({listed({Value(4.5), TX(2863), TX(4521)})}) : Value(array()))); t87611->push(listed({Value((v_44873 ? 8.0 : 5.0)), TX(2882), TX(4522)})); Value{t87611}; }), listed({listed({Value(3.6), TX(1300), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1300), Value(2.0), Value(0.6)})}), Value(function(w6076, "at", 1, {X_44874, Value(v_44873), d_44870, G17_44872}, 0))});
}
// function 168944
Value w6136(const Call& c) { Globals& G = *now_; (void)c;   const double R5_45141 = num(c.fn->held_()[0]);  Value p2_45155 = c[0]; 
return ({ const Value t88186[] = {p2_45155, made(SHAPE(1010), {Value(R5_45141), null, Value(1.0)})}; call(G.hub_1795, undefined, t88186, uint32_t(2)); });
}
// at 168988
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_45194 = truthy(c.fn->held_()[0]); const Value c2_45188 = c.fn->held_()[1]; const Value mx_45193 = c.fn->held_()[2]; const Value ex_45191 = c.fn->held_()[3]; const double y_45192 = num(c.fn->held_()[4]); const Value what_45189 = c.fn->held_()[5]; const Value G17_45190 = c.fn->held_()[6];  Value t_45196 = c[0]; 
double out10_45197 = ({ Value t88245 = ({ const Value t88243[] = {t_45196, Value(0.9), Value(1.5)}; call(G.S21_5620, undefined, t88243, uint32_t(3)); }); (num(t88245) * (big4_45194 ? 1.0 : (1.0 - num(({ const Value t88244[] = {t_45196, Value(3.0), Value(3.6)}; call(G.S21_5620, undefined, t88244, uint32_t(3)); }))))); }); Value m3_45198 = ({ Value t88246 = get(c2_45188, NM(700), SITE(56195)); Value t88247 = listed({listed({Value(0.0), mx_45193, TX(4578), made(SHAPE(140), {TX(4016)})}), listed({Value(0.9), mx_45193, TX(4018)}), listed({Value((big4_45194 ? 9.0 : 3.6)), mx_45193, TX(4578), made(SHAPE(140), {TX(4016)})})}); f5680(t_45196, t88246, t88247, made(SHAPE(231), {Value((-1.0))})); }); Value hx7_45199 = ({ const Value t88248[] = {add(ex_45191, Value(0.06)), Value((num(mx_45193) - 0.36)), Value(out10_45197)}; call(G.mix27_5616, undefined, t88248, uint32_t(3)); }); Value hy2_45200 = ({ const Value t88249[] = {Value(y_45192), Value((big4_45194 ? 0.3 : 0.74)), Value(out10_45197)}; call(G.mix27_5616, undefined, t88249, uint32_t(3)); });
if (truthy(({ const Value t88250[] = {t_45196, Value(0.9), Value((big4_45194 ? 9.0 : 3.6))}; call(G.on8_5621, undefined, t88250, uint32_t(3)); }))) {
(void)({ Value t88251 = add(hx7_45199, Value(0.08)); f5681(m3_45198, t88251, hy2_45200, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88253 = add(ex_45191, Value(0.14)); f5681(m3_45198, t88253, Value(((y_45192 + 0.04) + (0.035 * num(({ const Value t88252[] = {t_45196, Value((less(t_45196, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_5397, undefined, t88252, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1013), {made(SHAPE(1016), {Value((big4_45194 && (out10_45197 > 0.02)))}), listed({m3_45198}), listed({Value(function(w6149, "", 1, {what_45189, ex_45191, t_45196, Value(out10_45197), Value(big4_45194), hx7_45199, G17_45190, hy2_45200}, 2))})});
}
// build8 169250
Value f6212(Value id_45431, Value c2_45432) { Globals& G = *now_; 
Value b_45433 = (truthy(get(c2_45432, NM(376), SITE(56408))) ? ({ const Value t88628[] = {f6215(id_45431, c2_45432)}; call(G.half4_5636, undefined, t88628, uint32_t(1)); }) : f6215(id_45431, c2_45432)); Value a2_45434 = (equal(get(c2_45432, NM(700), SITE(56411)), TX(2967)) ? ({ Obj* t88629 = object(2); copyInto(t88629, b_45433); t88629->put(NM(281), ({ const Value t88630 = get(b_45433, NM(281), SITE(56409)); ({ const Value t88631[] = {Value(function(w6213, "", 1, {}, 2))}; invoke(t88630, NM(53), SITE(56410), t88631, uint32_t(1)); }); })); Value{t88629}; }) : b_45433); Value q2_45435 = ({ const Value t88636 = ({ const Value t88632 = get(get(c2_45432, NM(457), SITE(56412)), NM(102), SITE(56413)); truthy(t88632) ? t88632 : Value((equal(get(get(c2_45432, NM(457), SITE(56414)), NM(57), SITE(56415)), TX(1632)) && equal(id_45431, TX(1458)))); }); !truthy(t88636) ? t88636 : ({ Value t88634; t88634 = ({ const Value t88635 = element(G.FITS_5638, id_45431); if (t88635.none()) goto L88633; element(t88635, get(c2_45432, NM(700), SITE(56416))); }); L88633: t88634; }); });
return (truthy(q2_45435) ? ({ Obj* t88637 = object(2); copyInto(t88637, a2_45434); t88637->put(NM(281), ({ const Value t88638 = get(a2_45434, NM(281), SITE(56417)); ({ const Value t88639[] = {Value(function(w6214, "", 1, {id_45431, q2_45435}, 2))}; invoke(t88638, NM(16), SITE(56418), t88639, uint32_t(1)); }); })); Value{t88637}; }) : a2_45434);
}
// function 171845
Value w6285(const Call& c) { (void)c;   const Value said_45759 = c.fn->held_()[0]; const Value d_45757 = c.fn->held_()[1];  const Value t89273 = listOf(c[0]); Value t_45760 = element(t89273, 0.0); Value w_45761 = element(t89273, 1.0); Value when2_45762 = element(t89273, 2.0); 
return listed({t_45760, w_45761, ({ Value t89274 = get(d_45757, NM(1382), SITE(56911)); f6220(said_45759, w_45761, when2_45762, t89274, Value(function(w6286, "", 0, {}, 2))); })});
}
// y 171943
double f6318(double u_45890) { 
return (2.5 - (0.34 * std::sin((u_45890 * M_PI))));
}
// screenful 181335
Value f6411() { Globals& G = *now_; 
Value k_46266 = (truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6236, undefined, nullptr, uint32_t(0))); Value n3_46267 = (truthy(k_46266) ? element(get(G.S36_6058, NM(589), SITE(58082)), k_46266) : Value(0.0)); Value hands2_46268 = ({ const Value t90541 = get(G.body2_6032, NM(18), SITE(58083)); ({ const Value t90542[] = {TX(4835)}; invoke(t90541, NM(2416), SITE(58084), t90542, uint32_t(1)); }); }); Value see3_46269 = (truthy(({ const bool t90543 = !truthy(k_46266); t90543 ? Value(t90543) : hands2_46268; })) ? Value(0.0) : (equal(n3_46267, Value(3.0)) ? Value(2.0) : get(get(G.S36_6058, NM(2429), SITE(58085)), NM(1026), SITE(58086)))); Value veil4_46270 = ({ const Value t90550 = ({ const Value t90547 = ({ const bool t90544 = ((equal(see3_46269, Value(2.0)) && (equal(n3_46267, Value(1.0)) || equal(n3_46267, Value(2.0)))) && equal(get(get(G.S36_6058, NM(2429), SITE(58087)), NM(2430), SITE(58088)), Value(1.0))); !t90544 ? Value(t90544) : get(G.tallScreen_6253, NM(2431), SITE(58089)); }); !truthy(t90547) ? t90547 : Value(!truthy(({ const Value t90545 = get(G.body2_6032, NM(18), SITE(58090)); ({ const Value t90546[] = {TX(4898)}; invoke(t90545, NM(2416), SITE(58091), t90546, uint32_t(1)); }); }))); }); !truthy(t90550) ? t90550 : Value(!truthy(({ const Value t90548 = get(G.body2_6032, NM(18), SITE(58092)); ({ const Value t90549[] = {TX(4899)}; invoke(t90548, NM(2416), SITE(58093), t90549, uint32_t(1)); }); }))); }); bool bare6_46271 = (equal(see3_46269, Value(2.0)) && !truthy(veil4_46270)); Value more8_46272 = ({ const Value t90554 = ({ const bool t90551 = (!truthy(n3_46267) && bare6_46271); !t90551 ? Value(t90551) : get(G.tallScreen_6253, NM(2431), SITE(58094)); }); !truthy(t90554) ? t90554 : ({ const Value t90552 = get(G.body2_6032, NM(18), SITE(58095)); ({ const Value t90553[] = {TX(4899)}; invoke(t90552, NM(2416), SITE(58096), t90553, uint32_t(1)); }); }); }); Value at15_46273 = add(add(add(add(add(add(add(n3_46267, TX(50)), see3_46269), TX(50)), k_46266), Value(bare6_46271)), veil4_46270), more8_46272);
{
(void)({ const Value t90555 = get(G.body2_6032, NM(18), SITE(58097)); ({ const Value t90556[] = {TX(4900), Value(equal(get(G.S36_6058, NM(148), SITE(58098)), Value(12.0)))}; invoke(t90555, NM(19), SITE(58099), t90556, uint32_t(2)); }); });
if (({ bool t90559 = equal(get(G.S36_6058, NM(148), SITE(58100)), Value(15.0)); !equal(Value(t90559), ({ const Value t90557 = get(G.body2_6032, NM(18), SITE(58101)); ({ const Value t90558[] = {TX(4901)}; invoke(t90557, NM(2416), SITE(58102), t90558, uint32_t(1)); }); })); })) {
{
(void)({ const Value t90560 = get(G.body2_6032, NM(18), SITE(58103)); ({ const Value t90561[] = {TX(4901), Value(equal(get(G.S36_6058, NM(148), SITE(58104)), Value(15.0)))}; invoke(t90560, NM(19), SITE(58105), t90561, uint32_t(2)); }); });
(void)({ Value t90564 = G.tour_6350; ({ const double t90563 = ({ const double t90562 = 0.0; set(G.strip4_6050, NM(1735), Value(t90562), SITE(58106)); t90562; }); set(t90564, NM(1735), Value(t90563), SITE(58107)); t90563; }); });
(void)({ Value t90567 = get(G.mini_6046, NM(78), SITE(58110)); ({ const bool t90566 = ({ const bool t90565 = true; set(get(G.tach_6044, NM(78), SITE(58108)), NM(2432), Value(t90565), SITE(58109)); t90565; }); set(t90567, NM(2432), Value(t90566), SITE(58111)); t90566; }); });
}
}
Value r_46274 = ({ const bool t90569 = ((less(global(NM(10), SITE(58112)), Value(520.0), 2) && !equal(get(G.S36_6058, NM(353), SITE(58113)), TX(2290))) && !truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0)))); !t90569 ? Value(t90569) : ({ const Value t90568 = hands2_46268; truthy(t90568) ? t90568 : Value((bare6_46271 && less(n3_46267, Value(3.0), 0))); }); });
if (!equal(r_46274, ({ const Value t90570 = get(G.body2_6032, NM(18), SITE(58114)); ({ const Value t90571[] = {TX(4902)}; invoke(t90570, NM(2416), SITE(58115), t90571, uint32_t(1)); }); }))) {
{
(void)({ const Value t90572 = get(G.body2_6032, NM(18), SITE(58116)); ({ const Value t90573[] = {TX(4902), r_46274}; invoke(t90572, NM(19), SITE(58117), t90573, uint32_t(2)); }); });
(void)({ Value t90576 = G.tour_6350; ({ const double t90575 = ({ const double t90574 = 0.0; set(G.strip4_6050, NM(1735), Value(t90574), SITE(58118)); t90574; }); set(t90576, NM(1735), Value(t90575), SITE(58119)); t90575; }); });
(void)({ Value t90579 = get(G.mini_6046, NM(78), SITE(58122)); ({ const bool t90578 = ({ const bool t90577 = true; set(get(G.tach_6044, NM(78), SITE(58120)), NM(2432), Value(t90577), SITE(58121)); t90577; }); set(t90579, NM(2432), Value(t90578), SITE(58123)); t90578; }); });
}
}
}
if (equal(get(G.screenful_7593, NM(54), SITE(58124)), at15_46273)) {
return undefined;
}
(void)({ const Value t90580 = at15_46273; set(G.screenful_7593, NM(54), t90580, SITE(58125)); t90580; });
(void)({ const Value t90581 = more8_46272; set(G.HUD_66, NM(1654), t90581, SITE(58126)); t90581; });
(void)({ Value t90583 = G.HUD_66; ({ const Value t90582 = (truthy(more8_46272) ? Value(1.0) : n3_46267); set(t90583, NM(254), t90582, SITE(58127)); t90582; }); });
(void)({ Value t90585 = get(G.body2_6032, NM(86), SITE(58129)); ({ const Value t90584 = get(G.HUD_66, NM(254), SITE(58128)); set(t90585, NM(2433), t90584, SITE(58130)); t90584; }); });
(void)({ const Value t90586 = see3_46269; set(get(G.body2_6032, NM(86), SITE(58131)), NM(1366), t90586, SITE(58132)); t90586; });
(void)({ const Value t90587 = get(G.body2_6032, NM(18), SITE(58133)); ({ const Value t90588[] = {TX(1845), Value(bare6_46271)}; invoke(t90587, NM(19), SITE(58134), t90588, uint32_t(2)); }); });
(void)({ const Value t90589 = get(G.body2_6032, NM(18), SITE(58135)); ({ const Value t90590[] = {TX(2488), veil4_46270}; invoke(t90589, NM(19), SITE(58136), t90590, uint32_t(2)); }); });
(void)({ const Value t90591 = get(G.body2_6032, NM(18), SITE(58137)); ({ const Value t90592[] = {TX(4903), get(G.HUD_66, NM(222), SITE(58138))}; invoke(t90591, NM(19), SITE(58139), t90592, uint32_t(2)); }); });
(void)({ const Value t90593 = get(G.body2_6032, NM(18), SITE(58140)); ({ const Value t90594[] = {TX(2825), Value((bare6_46271 && equal(see3_46269, Value(2.0))))}; invoke(t90593, NM(19), SITE(58141), t90594, uint32_t(2)); }); });
(void)({ Value t90597 = get(({ const Value t90595[] = {TX(4904)}; call(G.__6031, undefined, t90595, uint32_t(1)); }), NM(2434), SITE(58142)); ({ const Value t90596 = element(G.MUCH_6235, n3_46267); set(t90597, NM(93), t90596, SITE(58143)); t90596; }); });
(void)({ const Value t90599 = ({ const Value t90598[] = {TX(4904)}; call(G.__6031, undefined, t90598, uint32_t(1)); }); ({ const Value t90600[] = {TX(69), add(TX(4905), element(G.MUCH_6235, n3_46267))}; invoke(t90599, NM(90), SITE(58144), t90600, uint32_t(2)); }); });
(void)({ Value t90603 = G.tour_6350; ({ const double t90602 = ({ const double t90601 = 0.0; set(G.strip4_6050, NM(1735), Value(t90601), SITE(58145)); t90601; }); set(t90603, NM(1735), Value(t90602), SITE(58146)); t90602; }); });
(void)({ Value t90606 = get(G.mini_6046, NM(78), SITE(58149)); ({ const bool t90605 = ({ const bool t90604 = true; set(get(G.tach_6044, NM(78), SITE(58147)), NM(2432), Value(t90604), SITE(58148)); t90604; }); set(t90606, NM(2432), Value(t90605), SITE(58150)); t90605; }); });
return undefined;
}
Value w6411(const Call& c) { (void)c;  return Value(f6411()); }
// setCar 532
Value w6539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46607 = c[0]; 
(void)({ const Value t92459 = ({ const Value t92458[] = {car3_46607}; call(G.channels_58, undefined, t92458, uint32_t(1)); }); set(self, NM(271), t92459, SITE(60172)); t92459; });
(void)({ const Value t92460 = Value(object()); set(self, NM(2539), t92460, SITE(60173)); t92460; });
(void)({ const Value t92461 = get(self, NM(918), SITE(60174)); invoke(t92461, NM(205), SITE(60175), nullptr, uint32_t(0)); });
(void)({ const bool t92462 = true; set(get(self, NM(78), SITE(60176)), NM(2432), Value(t92462), SITE(60177)); t92462; });
return undefined;
}
// need3 794
Value f6580(Value W9_46751) { 
return ({ const Value t92782 = W9_46751; ({ const Value t92783[] = {Value(function(w6581, "", 2, {}, 2)), Value((-9.0))}; invoke(t92782, NM(475), SITE(60462), t92783, uint32_t(2)); }); });
}
// function 919
Value w6603(const Call& c) { (void)c;     Value g_46847 = c[0]; 
return element(g_46847, 1.0);
}
// max 3191
Value w6827(const Call& c) { (void)c;     Value r_48282 = c[0]; 
return Value((std::ceil(((num(r_48282) * 1.1) / 1000.0)) * 1000.0));
}
// back 3255
Value w6834(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48320 = c[0]; Value S37_48321 = c[1]; Value D10_48322 = c[2]; 
Value W9_48323 = TX(5812); Value st4_48324 = made(SHAPE(1139), {Value(0.72), Value(0.14), Value(0.9)}); Value x_48325 = get(p_48320, NM(7), SITE(62915));
(void)({ const Value t96463 = p_48320; ({ const Value t96464[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t96465 = p_48320; ({ const Value t96466[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5472), TX(493), TX(5290)}; invoke(t96465, NM(622), SITE(62916), t96466, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t96463, NM(312), SITE(62917), t96464, uint32_t(5)); }); });
(void)({ const Value t96467 = p_48320; ({ const Value t96468[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5433), TX(5266), Value(1.2)}; invoke(t96467, NM(312), SITE(62918), t96468, uint32_t(5)); }); });
for (Walk t96469(listed({Value((-60.0)), Value(60.0)})); t96469.next();) { Value X_48326 = t96469.now();
{
(void)({ const Value t96470 = p_48320; ({ const Value t96471[] = {X_48326, Value(8.0), Value(60.0), TX(582), TX(5271)}; invoke(t96470, NM(841), SITE(62919), t96471, uint32_t(5)); }); });
(void)({ const Value t96472 = p_48320; ({ const Value t96473[] = {X_48326, Value(8.0), Value(61.0), Value(2.2), ({ const Value t96474 = p_48320; ({ const Value t96475[] = {X_48326, Value(8.0), Value(61.0)}; invoke(t96474, NM(605), SITE(62920), t96475, uint32_t(3)); }); })}; invoke(t96472, NM(48), SITE(62921), t96473, uint32_t(5)); }); });
(void)({ const Value t96476 = p_48320; ({ const Value t96477[] = {X_48326, Value(8.0), Value(59.6), Value(0.7), TX(5266)}; invoke(t96476, NM(48), SITE(62922), t96477, uint32_t(5)); }); });
}
}
(void)({ const Value t96478 = p_48320; ({ const Value t96479[] = {S37_48321, Value(57.0), made(SHAPE(1165), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_48323, W9_48323, W9_48323}), TX(5813)})}; invoke(t96478, NM(2585), SITE(62923), t96479, uint32_t(3)); }); });
(void)({ const Value t96480 = p_48320; ({ const Value t96481[] = {S37_48321, get(S37_48321, NM(24), SITE(62924)), get(S37_48321, NM(256), SITE(62925)), Value(55.4), Value(3.2), TX(5814)}; invoke(t96480, NM(1050), SITE(62926), t96481, uint32_t(6)); }); });
(void)({ const Value t96482 = p_48320; ({ const Value t96483[] = {S37_48321, Value(41.0), Value(11.0), W9_48323, made(SHAPE(1179), {st4_48324})}; invoke(t96482, NM(2586), SITE(62927), t96483, uint32_t(5)); }); });
(void)({ const Value t96484 = p_48320; ({ const Value t96485[] = {add(add(TX(5283), get(S37_48321, NM(2587), SITE(62928))), TX(2764)), Value((-60.0)), Value(47.5), Value(6.4), TX(5282), made(SHAPE(1169), {Value(44.0)})}; invoke(t96484, NM(118), SITE(62929), t96485, uint32_t(6)); }); });
(void)({ const Value t96486 = p_48320; ({ const Value t96487[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5300), TX(5343)}; invoke(t96486, NM(304), SITE(62930), t96487, uint32_t(7)); }); });
(void)({ const Value t96488[] = {p_48320, Value(60.0), Value(8.0), Value(57.0), f6682(D10_48322, TOP13_47250, bodyOf3_47240), made(SHAPE(1190), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t96489 = object(2); copyInto(t96489, st4_48324); t96489->put(NM(4), Value(0.64)); Value{t96489}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_47258, undefined, t96488, uint32_t(6)); });
(void)({ const Value t96490 = p_48320; ({ const Value t96491[] = {get(U2_47239, NM(153), SITE(62931)), Value(60.0), Value(45.0), Value(6.8), TX(5282)}; invoke(t96490, NM(118), SITE(62932), t96491, uint32_t(5)); }); });
(void)({ const Value t96492 = get(self, NM(1194), SITE(62933)); ({ const Value t96493[] = {Value(function(w6835, "", 2, {clk2_47228, p_48320, W9_48323, st4_48324}, 2))}; invoke(t96492, NM(21), SITE(62934), t96493, uint32_t(1)); }); });
(void)({ const Value t96494 = p_48320; ({ const Value t96495[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5271), TX(5615), Value(0.8)}; invoke(t96494, NM(84), SITE(62935), t96495, uint32_t(8)); }); });
return undefined;
}
// doomOf 4161
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48540 = c[0]; 
return ({ const Value t96972 = ({ const Value t96970 = ({ const Value t96968 = global(NM(51), SITE(63212)); ({ const Value t96969[] = {G.DOOMED_123}; invoke(t96968, NM(474), SITE(63213), t96969, uint32_t(1)); }); }); ({ const Value t96971[] = {Value(function(w6870, "", 1, {place9_48540}, 2))}; invoke(t96970, NM(386), SITE(63214), t96971, uint32_t(1)); }); }); truthy(t96972) ? t96972 : TX(2); });
}
// clk 4167
Value w6872(const Call& c) { Globals& G = *now_; (void)c;     Value d_48545 = c[0]; 
return Value((({ double t96975 = (num(d_48545) - 90.0); (t96975 * G.PI_126); }) / 180.0));
}
// rect 4796
Value w6946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_49030 = c[0]; Value t_49031 = c[1]; Value w_49032 = c[2]; Value h4_49033 = c[3]; Value c2_49034 = c[4]; 
if (truthy(({ const Value t97771 = get(self, NM(36), SITE(63754)); !truthy(t97771) ? t97771 : ({ const Value t97769 = self; ({ const Value t97770[] = {add(l_49030, Value((num(w_49032) / 2.0))), add(t_49031, Value((num(h4_49033) / 2.0)))}; invoke(t97769, NM(516), SITE(63755), t97770, uint32_t(2)); }); }); }))) {
(void)({ const Value t97772[] = {l_49030, t_49031, w_49032, h4_49033, c2_49034}; call(superGet(HOMECLASS, NM(250), false, self), self, t97772, uint32_t(5)); });
} else {
if (truthy(({ const bool t97778 = equal(Value(kindOf(c2_49034)), TX(130)); !t97778 ? Value(t97778) : ({ const Value t97777 = ({ const Value t97773 = self; ({ const Value t97774[] = {c2_49034}; invoke(t97773, NM(1660), SITE(63756), t97774, uint32_t(1)); }); }); truthy(t97777) ? t97777 : Value((less(get(({ const Value t97775[] = {c2_49034}; call(G.hue_141, undefined, t97775, uint32_t(1)); }), NM(78), SITE(63757)), Value(0.5), 1) && less(get(({ const Value t97776[] = {c2_49034}; call(G.hue_141, undefined, t97776, uint32_t(1)); }), NM(210), SITE(63758)), Value(0.3), 1))); }); }))) {
(void)({ const Value t97779[] = {l_49030, t_49031, w_49032, h4_49033, c2_49034}; call(superGet(HOMECLASS, NM(250), false, self), self, t97779, uint32_t(5)); });
}
}
return undefined;
}
// back 5091
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49170 = c[0]; Value S37_49171 = c[1]; Value D10_49172 = c[2]; 
Value x_49173 = get(p_49170, NM(7), SITE(64033)); Value W9_49174 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t98201 = p_49170; ({ const Value t98202[] = {W9_49174, Value(13.0)}; invoke(t98201, NM(279), SITE(64034), t98202, uint32_t(2)); }); });
(void)({ const Value t98203 = p_49170; ({ const Value t98204[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t98203, NM(2611), SITE(64035), t98204, uint32_t(5)); }); });
(void)({ const Value t98205 = p_49170; ({ const Value t98206[] = {W9_49174, Value(13.0)}; invoke(t98205, NM(279), SITE(64036), t98206, uint32_t(2)); }); });
(void)({ const Value t98207 = TX(1740); set(x_49173, NM(185), t98207, SITE(64037)); t98207; });
(void)({ const double t98208 = 1.6; set(x_49173, NM(189), Value(t98208), SITE(64038)); t98208; });
if (!truthy(get(p_49170, NM(231), SITE(64039)))) {
(void)({ const Value t98209 = x_49173; invoke(t98209, NM(190), SITE(64040), nullptr, uint32_t(0)); });
}
for (Walk t98210(listed({Value((-1.0)), Value(1.0)})); t98210.next();) { Value m3_49175 = t98210.now();
(void)({ const Value t98211 = p_49170; ({ const Value t98212[] = {listed({Value((num(m3_49175) * 104.0)), Value((-84.0)), Value((num(m3_49175) * 127.0)), Value((-72.0)), Value((num(m3_49175) * 130.0)), Value((-22.0)), Value((num(m3_49175) * 111.0)), Value(4.0), Value((num(m3_49175) * 101.0)), Value((-8.0))}), Value(8.0), TX(5547), TX(5972), Value(1.0)}; invoke(t98211, NM(312), SITE(64041), t98212, uint32_t(5)); }); });
}
(void)({ const Value t98213 = p_49170; ({ const Value t98214[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5293), TX(5973)}; invoke(t98213, NM(84), SITE(64042), t98214, uint32_t(7)); }); });
(void)({ const Value t98215 = p_49170; ({ const Value t98216[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5539), TX(5632), Value(1.2)}; invoke(t98215, NM(84), SITE(64043), t98216, uint32_t(8)); }); });
(void)({ const Value t98217 = p_49170; ({ const Value t98218[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t98219 = p_49170; ({ const Value t98220[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5974), TX(5975)}; invoke(t98219, NM(622), SITE(64044), t98220, uint32_t(6)); }); })}; invoke(t98217, NM(84), SITE(64045), t98218, uint32_t(6)); }); });
{ double i_49176 = 0.0;
for (; (i_49176 < 44.0); (i_49176 = (i_49176 + 1.0))) {
(void)({ const Value t98222 = p_49170; ({ const Value t98223[] = {({ const Value t98224 = self; ({ const Value t98225[] = {Value((i_49176 / 44.0))}; invoke(t98224, NM(122), SITE(64046), t98225, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5976)}; invoke(t98222, NM(250), SITE(64047), t98223, uint32_t(5)); }); });
} }
{ Value v_49177 = Value(0.0);
for (; ({ Value t98228 = v_49177; less(t98228, get(S37_49171, NM(256), SITE(64049)), 2); }); (void)(v_49177 = ({ Value t98226 = v_49177; add(t98226, get(S37_49171, NM(2607), SITE(64048))); }))) {
if ((({ double t98233 = ({ Value t98229 = v_49177; (num(t98229) / num(get(S37_49171, NM(2607), SITE(64050)))); }); Jmod(t98233, ({ double t98232 = ((({ Value t98230 = get(S37_49171, NM(256), SITE(64051)); (num(t98230) / num(get(S37_49171, NM(2607), SITE(64052)))); }) > 8.0) ? 2.0 : 1.0); (t98232 * (({ Value t98231 = get(p_49170, NM(87), SITE(64053)); less(t98231, Value(G.SMALL_176), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t98234 = p_49170; ({ const Value t98235[] = {Value(toStr(Value(({ Value t98236 = v_49177; (num(t98236) / num(get(S37_49171, NM(2587), SITE(64054)))); })))), ({ const Value t98237[] = {({ const Value t98238 = self; ({ const Value t98239[] = {Value(({ Value t98240 = v_49177; (num(t98240) / num(get(S37_49171, NM(256), SITE(64055)))); }))}; invoke(t98238, NM(122), SITE(64056), t98239, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_128, undefined, t98237, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5628), made(SHAPE(1214), {Value(700.0), TX(5727)})}; invoke(t98234, NM(39), SITE(64057), t98235, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_49170, NM(2183), SITE(64058)))) {
(void)({ const Value t98241 = p_49170; ({ const Value t98242[] = {({ const Value t98244 = ({ const Value t98243 = D10_49172; invoke(t98243, NM(2592), SITE(64059), nullptr, uint32_t(0)); }); invoke(t98244, NM(1603), SITE(64060), nullptr, uint32_t(0)); }), Value((({ Value t98245 = get(p_49170, NM(87), SITE(64061)); less(t98245, Value(G.SMALL_176), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5628), made(SHAPE(1214), {Value(700.0), TX(5727)})}; invoke(t98241, NM(39), SITE(64062), t98242, uint32_t(6)); }); });
}
if (({ Value t98246 = get(p_49170, NM(87), SITE(64063)); less(t98246, Value(G.SMALL_176), 3); })) {
(void)({ const Value t98247 = p_49170; ({ const Value t98248[] = {TX(5281), Value(55.0), Value(34.5), Value(8.2), TX(5628), made(SHAPE(1214), {Value(700.0), TX(5727)})}; invoke(t98247, NM(39), SITE(64064), t98248, uint32_t(6)); }); });
}
for (Walk t98249(listed({listed({Value((-72.0)), Value(66.0), TX(5977)}), listed({Value((-37.0)), Value(73.0), TX(5978)}), listed({Value(0.0), Value(76.0), TX(5979)}), listed({Value(37.0), Value(73.0), TX(5980)}), listed({Value(72.0), Value(66.0), TX(5981)})})); t98249.next();) { const Value t98250 = listOf(t98249.now()); Value px3_49178 = element(t98250, 0.0); Value py2_49179 = element(t98250, 1.0); Value c2_49180 = element(t98250, 2.0);
{
(void)({ const Value t98251 = p_49170; ({ const Value t98252[] = {px3_49178, py2_49179, Value(12.4), TX(5293)}; invoke(t98251, NM(267), SITE(64065), t98252, uint32_t(4)); }); });
{ double i_49181 = 0.0;
for (; (i_49181 < 9.0); (i_49181 = (i_49181 + 1.0))) {
{
Value a2_49182 = ({ const Value t98254[] = {Value(((-120.0) + (i_49181 * 30.0)))}; call(G.clk_129, undefined, t98254, uint32_t(1)); });
(void)({ const Value t98255 = p_49170; ({ const Value t98256[] = {TX(5982), Value(1.0), add(px3_49178, Value((std::cos(num(a2_49182)) * 10.4))), add(py2_49179, Value((std::sin(num(a2_49182)) * 10.4))), add(px3_49178, Value((std::cos(num(a2_49182)) * 12.6))), add(py2_49179, Value((std::sin(num(a2_49182)) * 12.6)))}; invoke(t98255, NM(49), SITE(64066), t98256, uint32_t(6)); }); });
}
} }
(void)({ const Value t98257 = p_49170; ({ const Value t98258[] = {px3_49178, py2_49179, Value(7.8), c2_49180}; invoke(t98257, NM(267), SITE(64067), t98258, uint32_t(4)); }); });
(void)({ const Value t98259 = p_49170; ({ const Value t98260[] = {Value((num(px3_49178) - 1.3)), Value((num(py2_49179) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5595)}; invoke(t98259, NM(84), SITE(64068), t98260, uint32_t(6)); }); });
}
}
return undefined;
}
// k 5148
Value f6990(double cx_49197, double cy_49198, double r_49199, double a0_49200, double a1_49201, double n3_49202, Value red_49203, Value p_49194) { Globals& G = *now_; 
(void)({ const Value t98321 = p_49194; ({ const Value t98322[] = {Value(cx_49197), Value(cy_49198), Value(r_49199), TX(5266)}; invoke(t98321, NM(267), SITE(64117), t98322, uint32_t(4)); }); });
(void)({ const Value t98323 = p_49194; ({ const Value t98324[] = {Value(cx_49197), Value(cy_49198), Value((r_49199 - 0.8)), Value(1.2), TX(5632)}; invoke(t98323, NM(48), SITE(64118), t98324, uint32_t(5)); }); });
(void)({ const Value t98325 = p_49194; ({ const Value t98326[] = {Value(cx_49197), Value(cy_49198), Value((r_49199 - 3.4)), TX(5554), TX(5447)}; invoke(t98325, NM(841), SITE(64119), t98326, uint32_t(5)); }); });
{ double i_49204 = 0.0;
for (; (i_49204 <= n3_49202); (i_49204 = (i_49204 + 1.0))) {
{
Value a2_49205 = ({ const Value t98328[] = {({ const Value t98329[] = {Value(a0_49200), Value(a1_49201), Value((i_49204 / n3_49202))}; call(G.mix_130, undefined, t98329, uint32_t(3)); })}; call(G.clk_129, undefined, t98328, uint32_t(1)); }); double c2_49206 = std::cos(num(a2_49205)); double q2_49207 = std::sin(num(a2_49205)); double l_49208 = (truthy(Jmod(i_49204, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t98330 = p_49194; ({ const Value t98331[] = {(truthy(({ const Value t98332 = red_49203; !truthy(t98332) ? t98332 : Value((i_49204 >= (n3_49202 - 1.0))); })) ? TX(5394) : TX(5996)), Value((truthy(Jmod(i_49204, 2.0)) ? 1.3 : 2.4)), Value((cx_49197 + (c2_49206 * (r_49199 - 5.0)))), Value((cy_49198 + (q2_49207 * (r_49199 - 5.0)))), Value((cx_49197 + (c2_49206 * ((r_49199 - 5.0) - l_49208)))), Value((cy_49198 + (q2_49207 * ((r_49199 - 5.0) - l_49208))))}; invoke(t98330, NM(49), SITE(64120), t98331, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 5412
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     Value p_49292 = c[0]; Value S37_49293 = c[1]; 
Value T5_49294 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t98705 = p_49292; ({ const Value t98706[] = {T5_49294, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6078), TX(6079), Value(1.2)}; invoke(t98705, NM(312), SITE(64343), t98706, uint32_t(5)); }); });
(void)({ const Value t98707 = p_49292; ({ const Value t98708[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t98709 = p_49292; ({ const Value t98710[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6080), TX(4155), TX(6081), TX(6082), TX(5673)}; invoke(t98709, NM(622), SITE(64344), t98710, uint32_t(9)); }); })}; invoke(t98707, NM(312), SITE(64345), t98708, uint32_t(3)); }); });
(void)({ const Value t98711 = p_49292; ({ const Value t98712[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t98713 = p_49292; ({ const Value t98714[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t98713, NM(605), SITE(64346), t98714, uint32_t(3)); }); })}; invoke(t98711, NM(267), SITE(64347), t98712, uint32_t(4)); }); });
(void)({ const Value t98715 = p_49292; ({ const Value t98716[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1813)}; invoke(t98715, NM(267), SITE(64348), t98716, uint32_t(4)); }); });
(void)({ const Value t98717 = p_49292; ({ const Value t98718[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5342), TX(5265)}; invoke(t98717, NM(841), SITE(64349), t98718, uint32_t(5)); }); });
(void)({ const Value t98719 = p_49292; ({ const Value t98720[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6083), ({ const Value t98721 = p_49292; ({ const Value t98722[] = {S37_49293, Value(0.0)}; invoke(t98721, NM(1428), SITE(64350), t98722, uint32_t(2)); }); }), ({ const Value t98723 = p_49292; ({ const Value t98724[] = {S37_49293, get(S37_49293, NM(24), SITE(64351))}; invoke(t98723, NM(1428), SITE(64352), t98724, uint32_t(2)); }); })}; invoke(t98719, NM(48), SITE(64353), t98720, uint32_t(7)); }); });
(void)({ const Value t98725 = p_49292; ({ const Value t98726[] = {S37_49293, get(S37_49293, NM(24), SITE(64354)), get(S37_49293, NM(256), SITE(64355)), Value(66.0), Value(6.5), TX(6084)}; invoke(t98725, NM(1050), SITE(64356), t98726, uint32_t(6)); }); });
(void)({ const Value t98727 = p_49292; ({ const Value t98728[] = {S37_49293, Value(69.4), made(SHAPE(1221), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6085), TX(6085), TX(6086)})})}; invoke(t98727, NM(2585), SITE(64357), t98728, uint32_t(3)); }); });
(void)({ const Value t98729 = p_49292; ({ const Value t98730[] = {S37_49293, Value(51.0), Value(12.5), TX(6083), made(SHAPE(1166), {G.DECO_154, TX(6087)})}; invoke(t98729, NM(2586), SITE(64358), t98730, uint32_t(5)); }); });
Value x_49295 = get(p_49292, NM(7), SITE(64359));
(void)({ const Value t98731 = TX(6083); set(x_49295, NM(27), t98731, SITE(64360)); t98731; });
(void)({ const Value t98732 = x_49295; invoke(t98732, NM(186), SITE(64361), nullptr, uint32_t(0)); });
(void)({ const Value t98733 = x_49295; ({ const Value t98734[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_126), Value(0.0)}; invoke(t98733, NM(202), SITE(64362), t98734, uint32_t(5)); }); });
(void)({ const Value t98735 = x_49295; ({ const Value t98736[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_126), Value(true)}; invoke(t98735, NM(202), SITE(64363), t98736, uint32_t(6)); }); });
(void)({ const Value t98737 = x_49295; invoke(t98737, NM(188), SITE(64364), nullptr, uint32_t(0)); });
(void)({ const Value t98738 = p_49292; ({ const Value t98739[] = {add(TX(5529), get(S37_49293, NM(2587), SITE(64365))), Value(0.0), Value((-5.0)), Value(7.5), TX(6083), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t98738, NM(118), SITE(64366), t98739, uint32_t(6)); }); });
(void)({ const Value t98740 = p_49292; ({ const Value t98741[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4633), TX(6088), Value(1.2)}; invoke(t98740, NM(304), SITE(64367), t98741, uint32_t(8)); }); });
(void)({ const Value t98742 = p_49292; ({ const Value t98743[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4633), TX(6088), Value(1.2)}; invoke(t98742, NM(304), SITE(64368), t98743, uint32_t(8)); }); });
(void)({ const Value t98744 = p_49292; ({ const Value t98745[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t98746 = p_49292; ({ const Value t98747[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t98746, NM(605), SITE(64369), t98747, uint32_t(3)); }); })}; invoke(t98744, NM(267), SITE(64370), t98745, uint32_t(4)); }); });
(void)({ const Value t98748 = p_49292; ({ const Value t98749[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t98750 = p_49292; ({ const Value t98751[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t98750, NM(1760), SITE(64371), t98751, uint32_t(3)); }); })}; invoke(t98748, NM(267), SITE(64372), t98749, uint32_t(4)); }); });
(void)({ const Value t98752 = p_49292; ({ const Value t98753[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(493)}; invoke(t98752, NM(84), SITE(64373), t98753, uint32_t(6)); }); });
return undefined;
}
// css 7320
Value w7186(const Call& c) { (void)c;     Value v_50236 = c[0]; Value t101428 = c[1]; if (t101428.undef()) t101428 = Value(1.0); Value a2_50237 = t101428; 
return glue({TX(112), ({ const Value t101429 = v_50236; ({ const Value t101430[] = {Value(function(w7187, "", 1, {}, 2))}; invoke(t101429, NM(16), SITE(66491), t101430, uint32_t(1)); }); }), TX(1), a2_50237, TX(22)});
}
// on 7450
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value p_50326 = c[0]; Value v_50327 = c[1]; 
(void)({ const Value t101550[] = {p_50326, v_50327, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6453), TX(6454), Value(2.9)}; call(G.TEMPS_208, undefined, t101550, uint32_t(8)); });
return undefined;
}
// on 7551
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value p_50356 = c[0]; Value v_50357 = c[1]; Value t_50358 = c[2]; Value c2_50359 = c[3]; Value D10_50360 = c[4]; 
double n3_50361 = 40.0; double L3_50364 = (({ Value t101618 = get(v_50357, NM(0), SITE(66633)); (num(t101618) / num(get(v_50357, NM(256), SITE(66634)))); }) * n3_50361); double R5_50365 = (({ Value t101619 = get(v_50357, NM(24), SITE(66635)); (num(t101619) / num(get(v_50357, NM(256), SITE(66636)))); }) * n3_50361);
{ double i_50369 = 0.0;
for (; (i_50369 < n3_50361); (i_50369 = (i_50369 + 1.0))) {
{
Value h4_50370 = f7223((i_50369 + 0.5));
(void)({ const Value t101621 = p_50356; ({ const Value t101622[] = {Value(f7222(i_50369, n3_50361)), Value(((-3.6) - num(h4_50370))), Value(((26.4 / n3_50361) * 0.8)), h4_50370, ((i_50369 < L3_50364) ? ((i_50369 >= R5_50365) ? TX(5610) : TX(6463)) : ((i_50369 >= R5_50365) ? TX(6464) : TX(6465)))}; invoke(t101621, NM(250), SITE(66637), t101622, uint32_t(5)); }); });
}
} }
double s2_50366 = std::ceil((num(get(v_50357, NM(256), SITE(66638))) / 8000.0));
{ double i_50371 = 0.0;
for (; ({ double t101624 = i_50371; (t101624 <= (num(get(v_50357, NM(256), SITE(66639))) / 1000.0)); }); (void)(i_50371 = (i_50371 + s2_50366))) {
(void)({ const Value t101625 = p_50356; ({ const Value t101626[] = {Value(i_50371), Value(f7222((({ double t101627 = i_50371; (t101627 / (num(get(v_50357, NM(256), SITE(66640))) / 1000.0)); }) * n3_50361), n3_50361)), Value((-2.4)), Value(1.1), (({ double t101628 = (i_50371 * 1000.0); less(Value(t101628), get(v_50357, NM(24), SITE(66641)), 3); }) ? TX(6466) : TX(6467)), G.LEAN_195}; invoke(t101625, NM(2510), SITE(66642), t101626, uint32_t(6)); }); });
} }
(void)({ const Value t101629 = p_50356; ({ const Value t101630[] = {get(v_50357, NM(1048), SITE(66643)), Value((-2.6)), Value(2.4), Value(5.0), TX(400), G.LEAN_195}; invoke(t101629, NM(2510), SITE(66644), t101630, uint32_t(6)); }); });
(void)({ const Value t101631 = p_50356; ({ const Value t101632[] = {get(G.U_21, NM(153), SITE(66645)), Value((-2.6)), Value(6.2), Value(1.2), TX(6468)}; invoke(t101631, NM(2628), SITE(66646), t101632, uint32_t(5)); }); });
(void)({ const Value t101633 = p_50356; ({ const Value t101634[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_50357, NM(38), SITE(66647)), TX(18)) ? TX(6469) : TX(6470))}; invoke(t101633, NM(84), SITE(66648), t101634, uint32_t(6)); }); });
(void)({ const Value t101635 = p_50356; ({ const Value t101636[] = {get(v_50357, NM(38), SITE(66649)), Value(10.2), Value(2.7), Value(4.4), TX(400), made(SHAPE(1139), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t101635, NM(2510), SITE(66650), t101636, uint32_t(6)); }); });
(void)({ const Value t101637 = p_50356; ({ const Value t101638[] = {TX(5724), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_50357, NM(1511), SITE(66651)), Value(112.0), 1) ? TX(6449) : TX(6468))}; invoke(t101637, NM(1542), SITE(66652), t101638, uint32_t(5)); }); });
(void)({ const Value t101639 = p_50356; ({ const Value t101640[] = {Value(Jround(num(({ const Value t101641 = G.U_21; ({ const Value t101642[] = {TX(5050), get(v_50357, NM(1511), SITE(66653))}; invoke(t101641, NM(334), SITE(66654), t101642, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6471)}; invoke(t101639, NM(2510), SITE(66655), t101640, uint32_t(5)); }); });
(void)({ const Value t101643 = p_50356; ({ const Value t101644[] = {TX(256), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_50357, NM(473), SITE(66656)), Value(0.12), 0) ? TX(6450) : TX(6468))}; invoke(t101643, NM(1542), SITE(66657), t101644, uint32_t(5)); }); });
(void)({ const Value t101645[] = {p_50356, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_50357, NM(473), SITE(66658)), TX(6471)}; call(G.bar_206, undefined, t101645, uint32_t(7)); });
return undefined;
}
// on 7773
Value w7237(const Call& c) { Globals& G = *now_; (void)c;     Value p_50437 = c[0]; Value v_50438 = c[1]; Value t_50439 = c[2]; Value c2_50440 = c[3]; 
Value I2_50441 = TX(6486); Value x_50442 = get(p_50437, NM(7), SITE(66740));
if (truthy(get(c2_50440, NM(657), SITE(66741)))) {
{
(void)({ const Value t101748 = x_50442; invoke(t101748, NM(186), SITE(66742), nullptr, uint32_t(0)); });
(void)({ const Value t101749 = x_50442; ({ const Value t101750[] = {Value((-7.7)), Value(3.6)}; invoke(t101749, NM(193), SITE(66743), t101750, uint32_t(2)); }); });
(void)({ const Value t101751 = x_50442; ({ const Value t101752[] = {Value((-7.7)), Value((-0.4))}; invoke(t101751, NM(192), SITE(66744), t101752, uint32_t(2)); }); });
(void)({ const Value t101753 = x_50442; ({ const Value t101754[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t101753, NM(248), SITE(66745), t101754, uint32_t(4)); }); });
(void)({ const Value t101755 = x_50442; ({ const Value t101756[] = {Value(5.1), Value((-3.2))}; invoke(t101755, NM(192), SITE(66746), t101756, uint32_t(2)); }); });
(void)({ const Value t101757 = x_50442; ({ const Value t101758[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t101757, NM(248), SITE(66747), t101758, uint32_t(4)); }); });
(void)({ const Value t101759 = x_50442; ({ const Value t101760[] = {Value(7.7), Value(3.6)}; invoke(t101759, NM(192), SITE(66748), t101760, uint32_t(2)); }); });
(void)({ const Value t101761 = x_50442; invoke(t101761, NM(191), SITE(66749), nullptr, uint32_t(0)); });
(void)({ const Value t101762 = get(c2_50440, NM(657), SITE(66750)); set(x_50442, NM(27), t101762, SITE(66751)); t101762; });
(void)({ const Value t101763 = x_50442; invoke(t101763, NM(188), SITE(66752), nullptr, uint32_t(0)); });
}
}
Value f3_50443 = ({ const Value t101764[] = {Value(((({ Value t101765 = get(v_50438, NM(0), SITE(66753)); (num(t101765) / num(get(v_50438, NM(24), SITE(66754)))); }) - 0.72) / 0.26))}; call(G.clamp3_180, undefined, t101764, uint32_t(1)); });
{ double i_50444 = 0.0;
for (; (i_50444 < 9.0); (i_50444 = (i_50444 + 1.0))) {
{
double a2_50445 = (M_PI * (0.12 + (0.095 * i_50444)));
if (({ double t101767 = (num(f3_50443) * 9.0); (t101767 > i_50444); })) {
(void)({ const Value t101768 = p_50437; ({ const Value t101769[] = {Value(((-std::cos(a2_50445)) * 9.0)), Value((1.6 - (std::sin(a2_50445) * 7.6))), Value(0.46), ((i_50444 < 4.0) ? TX(6489) : ((i_50444 < 7.0) ? TX(6490) : TX(5581)))}; invoke(t101768, NM(267), SITE(66755), t101769, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t101770[] = {p_50437, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t101771 = get(v_50438, NM(0), SITE(66756)); (num(t101771) / num(get(v_50438, NM(256), SITE(66757)))); })), I2_50441, TX(6491)}; call(G.bar_206, undefined, t101770, uint32_t(8)); });
(void)({ const Value t101772 = p_50437; ({ const Value t101773[] = {get(v_50438, NM(38), SITE(66758)), Value(0.0), Value(1.0), Value(2.9), I2_50441}; invoke(t101772, NM(2510), SITE(66759), t101773, uint32_t(5)); }); });
(void)({ const Value t101774 = p_50437; ({ const Value t101775[] = {({ const Value t101776 = G.U_21; ({ const Value t101777[] = {TX(5050), get(v_50438, NM(1511), SITE(66760))}; invoke(t101776, NM(2510), SITE(66761), t101777, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_50441}; invoke(t101774, NM(2510), SITE(66762), t101775, uint32_t(5)); }); });
(void)({ const Value t101778 = p_50437; ({ const Value t101779[] = {TX(5243), Value((-4.9)), Value(2.4), Value(0.8), I2_50441}; invoke(t101778, NM(2628), SITE(66763), t101779, uint32_t(5)); }); });
(void)({ const Value t101780 = p_50437; ({ const Value t101781[] = {({ const Value t101782 = G.U_21; ({ const Value t101783[] = {TX(5050), get(v_50438, NM(2394), SITE(66764))}; invoke(t101782, NM(2510), SITE(66765), t101783, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_50441}; invoke(t101780, NM(2510), SITE(66766), t101781, uint32_t(5)); }); });
(void)({ const Value t101784 = p_50437; ({ const Value t101785[] = {TX(3921), Value(4.9), Value(2.4), Value(0.8), I2_50441}; invoke(t101784, NM(2628), SITE(66767), t101785, uint32_t(5)); }); });
return undefined;
}
// write 8130
Value w7295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50637 = c[0]; Value s2_50638 = c[1]; Value x_50639 = c[2]; Value y_50640 = c[3]; Value h4_50641 = c[4]; Value col_50642 = c[5]; Value st4_50643 = c[6]; 
if (({ double t102251 = (num(h4_50641) * num(get(p_50637, NM(2626), SITE(67233)))); (t102251 < (G.LEAST2_189 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t102252 = regex(TX(6507), ""); ({ const Value t102253[] = {s2_50638}; invoke(t102252, NM(88), SITE(67234), t102253, uint32_t(1)); }); }))) {
(void)({ const Value t102254 = p_50637; ({ const Value t102255[] = {s2_50638, x_50639, y_50640, h4_50641, col_50642, st4_50643}; invoke(t102254, NM(2584), SITE(67235), t102255, uint32_t(6)); }); });
} else {
(void)({ const Value t102256 = p_50637; ({ const Value t102257[] = {s2_50638, x_50639, y_50640, h4_50641, col_50642}; invoke(t102256, NM(2628), SITE(67236), t102257, uint32_t(5)); }); });
}
(void)({ const Value t102258 = get(self, NM(1237), SITE(67237)); ({ const Value t102259[] = {listed({get(self, NM(54), SITE(67238)), s2_50638, x_50639, y_50640, Value((num(h4_50641) * num(get(p_50637, NM(2626), SITE(67239)))))})}; invoke(t102258, NM(2), SITE(67240), t102259, uint32_t(1)); }); });
return Value(true);
}
// reel 8406
Value w7315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50846 = c[0]; Value c2_50847 = c[1]; 
Value q2_50848 = get(c2_50847, NM(2636), SITE(67717)); Value s2_50849 = ({ const Value t102745 = Value(toStr(Value(Jmod(std::floor((({ Value t102744 = get(self, NM(120), SITE(67718)); (num(t102744) * num(get(G.U_21, NM(87), SITE(67719)))); }) * 10.0)), 10000.0)))); ({ const Value t102746[] = {Value(4.0), TX(10)}; invoke(t102745, NM(1132), SITE(67720), t102746, uint32_t(2)); }); }); double w_50850 = (num(get(q2_50848, NM(209), SITE(67721))) * 0.92); double X_50851 = (num(get(c2_50847, NM(7), SITE(67722))) - (w_50850 * 2.0));
(void)({ const Value t102747 = p_50846; ({ const Value t102748[] = {Value((X_50851 - (w_50850 * 0.12))), Value(({ Value t102749 = get(q2_50848, NM(8), SITE(67723)); (num(t102749) - (num(get(q2_50848, NM(209), SITE(67724))) * 0.72)); })), Value((w_50850 * 4.24)), Value((num(get(q2_50848, NM(209), SITE(67725))) * 1.44)), element(get(q2_50848, NM(200), SITE(67726)), 0.0)}; invoke(t102747, NM(250), SITE(67727), t102748, uint32_t(5)); }); });
(void)({ const Value t102750 = p_50846; ({ const Value t102751[] = {Value((X_50851 + (w_50850 * 3.0))), Value(({ Value t102752 = get(q2_50848, NM(8), SITE(67728)); (num(t102752) - (num(get(q2_50848, NM(209), SITE(67729))) * 0.72)); })), Value((w_50850 * 1.1)), Value((num(get(q2_50848, NM(209), SITE(67730))) * 1.44)), element(get(q2_50848, NM(200), SITE(67731)), 2.0)}; invoke(t102750, NM(250), SITE(67732), t102751, uint32_t(5)); }); });
{ double i_50852 = 0.0;
for (; (i_50852 < 4.0); (i_50852 = (i_50852 + 1.0))) {
(void)({ const Value t102754 = p_50846; ({ const Value t102755[] = {element(s2_50849, i_50852), Value((X_50851 + (w_50850 * (i_50852 + 0.5)))), get(q2_50848, NM(8), SITE(67733)), get(q2_50848, NM(209), SITE(67734)), element(get(q2_50848, NM(200), SITE(67735)), 1.0), G.DIN2_191}; invoke(t102754, NM(2510), SITE(67736), t102755, uint32_t(6)); }); });
} }
return undefined;
}
// sa 9715
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value p_51556 = c[0]; 
return ({ const Value t104304[] = {Value((Jround((num(p_51556) * 43.6)) * 10.0)), TX(249)}; call(G.dots_358, undefined, t104304, uint32_t(2)); });
}
// busy 9970
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51628 = c[0]; Value late3_51629 = c[1]; 
double u_51630 = Jmod((Jmod(num(h4_51628), 24.0) + 24.0), 24.0); double day17_51631 = ({ Value t104391 = ({ const Value t104389[] = {Value(u_51630), Value(5.4), Value(9.0)}; call(G.ease_259, undefined, t104389, uint32_t(3)); }); (num(t104391) * (1.0 - num(({ const Value t104390[] = {Value(u_51630), Value(18.5), Value((truthy(late3_51629) ? 27.0 : 23.5))}; call(G.ease_259, undefined, t104390, uint32_t(3)); })))); }); double eve6_51632 = (truthy(late3_51629) ? ((num(({ const Value t104392[] = {Value(u_51630), Value(17.0), Value(20.5)}; call(G.ease_259, undefined, t104392, uint32_t(3)); })) * 0.5) + ((u_51630 < 3.0) ? (0.6 * (1.0 - (u_51630 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t104393[] = {Value(((0.05 + (0.95 * day17_51631)) + eve6_51632)), Value(0.04), Value(1.3)}; call(G.clamp4_256, undefined, t104393, uint32_t(3)); });
}
// townAt 10652
Value w7533(const Call& c) { (void)c;     Value K_51745 = c[0]; Value X_51746 = c[1]; 
return ({ const Value t104558 = get(K_51745, NM(224), SITE(69193)); ({ const Value t104559[] = {Value(function(w7534, "", 1, {X_51746}, 2))}; invoke(t104558, NM(386), SITE(69194), t104559, uint32_t(1)); }); });
}
// function 10652
Value w7534(const Call& c) { (void)c;   const Value X_51746 = c.fn->held_()[0];  Value q2_51747 = c[0]; 
return Value(((equal(get(q2_51747, NM(57), SITE(69195)), TX(79)) && less(X_51746, get(q2_51747, NM(78), SITE(69196)), 1)) && less(X_51746, get(q2_51747, NM(76), SITE(69197)), 0)));
}
// run 11428
Value w7549(const Call& c) { (void)c;     Value K_51810 = c[0]; Value way3_51811 = c[1]; Value v_51812 = c[2]; Value ph_51813 = c[3]; Value dir_51814 = c[4]; 
return Value((num(dir_51814) * ({ double t104653 = Jmod(num(add(Value(Jmod(({ double t104652 = (num(get(K_51810, NM(161), SITE(69237))) * num(v_51812)); (t104652 + (num(ph_51813) * num(way3_51811))); }), num(way3_51811))), way3_51811)), num(way3_51811)); (t104653 - (num(way3_51811) / 2.0)); })));
}
// function 12058
Value w7601(const Call& c) { (void)c;     Value p_52002 = c[0]; Value q2_52003 = c[1]; 
return Value(({ bool t104952 = equal(get(q2_52003, NM(57), SITE(69495)), TX(2177)); (double(t104952) - double(equal(get(p_52002, NM(57), SITE(69496)), TX(2177)))); }));
}
// pen 12381
Value w7615(const Call& c) { (void)c;     Value K_52061 = c[0]; Value x_52062 = c[1]; Value y_52063 = c[2]; Value m3_52064 = c[3]; Value ink2_52065 = c[4]; Value t105075 = c[5]; if (t105075.undef()) t105075 = Value(1.0); Value dir_52066 = t105075; 
const Value t105076 = K_52061; needObject(t105076); Value c2_52067 = get(t105076, NM(167), SITE(69612)); Value X_52068 = Value(function(w7616, "X", 1, {x_52062, m3_52064, dir_52066}, 2)); Value Y_52069 = Value(function(w7617, "Y", 1, {y_52063, m3_52064}, 2));
return made(SHAPE(1287), {X_52068, Y_52069, Value(function(w7618, "area", 2, {c2_52067, X_52068, Y_52069, ink2_52065, x_52062, m3_52064, dir_52066, y_52063}, 0)), Value(function(w7620, "lines", 3, {c2_52067, X_52068, Y_52069, x_52062, m3_52064, dir_52066, y_52063}, 0)), Value(function(w7622, "box", 6, {}, 0))});
}
// P16 15100
Value f7911(double t_53612, Value z_53606, double z2_53608, Value i_53601, double up6_53607, Value K_53600, double w_53609) { Globals& G = *now_; 
Value Z6_53613 = ({ const Value t109112[] = {z_53606, Value(z2_53608), Value(t_53612)}; call(G.mix3_257, undefined, t109112, uint32_t(3)); }); Value X_53614 = ({ Value t109113 = add(get(i_53601, NM(78), SITE(72193)), Value(((up6_53607 * 150.0) * t_53612))); add(t109113, Value(((26.0 * std::sin(num(add(Value((t_53612 * 7.0)), get(i_53601, NM(144), SITE(72194)))))) * t_53612))); });
return listed({({ const Value t109114 = K_53600; ({ const Value t109115[] = {X_53614, Z6_53613}; invoke(t109114, NM(328), SITE(72195), t109115, uint32_t(2)); }); }), ({ const Value t109116 = K_53600; ({ const Value t109117[] = {add(({ const Value t109118 = get(K_53600, NM(79), SITE(72196)); ({ const Value t109119[] = {X_53614, Z6_53613}; invoke(t109118, NM(54), SITE(72197), t109119, uint32_t(2)); }); }), Value(1.0)), Z6_53613}; invoke(t109116, NM(329), SITE(72198), t109117, uint32_t(2)); }); }), Value((({ double t109120 = (w_53609 * num(get(K_53600, NM(208), SITE(72199)))); (t109120 / num(add(Z6_53613, get(K_53600, NM(319), SITE(72200))))); }) * (0.7 + (0.3 * std::cos((t_53612 * 5.0))))))});
}
// sawmill 15127
Value w7917(const Call& c) { Globals& G = *now_; (void)c;     Value K_53632 = c[0]; Value i_53633 = c[1]; Value T5_53634 = c[2]; 
const Value t109128 = K_53632; needObject(t109128); Value c2_53635 = get(t109128, NM(167), SITE(72202)); const Value t109129 = T5_53634; needObject(t109129); Value m3_53636 = get(t109129, NM(270), SITE(72203)); Value X_53637 = get(t109129, NM(122), SITE(72204)); Value y_53638 = get(t109129, NM(8), SITE(72205)); Value mat5_53639 = get(t109129, NM(275), SITE(72206));
(void)({ const Value t109130 = get(T5_53634, NM(49), SITE(72207)); set(c2_53635, NM(185), t109130, SITE(72208)); t109130; });
(void)({ const double t109131 = 0.8; set(c2_53635, NM(189), Value(t109131), SITE(72209)); t109131; });
(void)({ const Value t109132 = c2_53635; invoke(t109132, NM(186), SITE(72210), nullptr, uint32_t(0)); });
(void)({ const Value t109133 = c2_53635; ({ const Value t109134[] = {X_53637, Value((num(y_53638) - (5.0 * num(m3_53636)))), Value((24.0 * num(m3_53636))), Value((5.4 * num(m3_53636)))}; invoke(t109133, NM(250), SITE(72211), t109134, uint32_t(4)); }); });
(void)({ const Value t109136 = ({ const Value t109135[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_53639, undefined, t109135, uint32_t(1)); }); set(c2_53635, NM(27), t109136, SITE(72212)); t109136; });
(void)({ const Value t109137 = c2_53635; invoke(t109137, NM(188), SITE(72213), nullptr, uint32_t(0)); });
(void)({ const Value t109138 = c2_53635; invoke(t109138, NM(190), SITE(72214), nullptr, uint32_t(0)); });
(void)({ const Value t109139 = c2_53635; invoke(t109139, NM(186), SITE(72215), nullptr, uint32_t(0)); });
(void)({ const Value t109140 = c2_53635; ({ const Value t109141[] = {Value((num(X_53637) - num(m3_53636))), Value((num(y_53638) - (4.8 * num(m3_53636))))}; invoke(t109140, NM(193), SITE(72216), t109141, uint32_t(2)); }); });
(void)({ const Value t109142 = c2_53635; ({ const Value t109143[] = {add(X_53637, Value((2.0 * num(m3_53636)))), Value((num(y_53638) - (8.4 * num(m3_53636))))}; invoke(t109142, NM(192), SITE(72217), t109143, uint32_t(2)); }); });
(void)({ const Value t109144 = c2_53635; ({ const Value t109145[] = {add(X_53637, Value((22.0 * num(m3_53636)))), Value((num(y_53638) - (8.4 * num(m3_53636))))}; invoke(t109144, NM(192), SITE(72218), t109145, uint32_t(2)); }); });
(void)({ const Value t109146 = c2_53635; ({ const Value t109147[] = {add(X_53637, Value((25.0 * num(m3_53636)))), Value((num(y_53638) - (4.8 * num(m3_53636))))}; invoke(t109146, NM(192), SITE(72219), t109147, uint32_t(2)); }); });
(void)({ const Value t109148 = c2_53635; invoke(t109148, NM(191), SITE(72220), nullptr, uint32_t(0)); });
(void)({ const Value t109151 = (less(get(K_53632, NM(363), SITE(72221)), Value(0.3), 1) ? ({ const Value t109149[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53639, undefined, t109149, uint32_t(1)); }) : ({ const Value t109150[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_53639, undefined, t109150, uint32_t(1)); })); set(c2_53635, NM(27), t109151, SITE(72222)); t109151; });
(void)({ const Value t109152 = c2_53635; invoke(t109152, NM(188), SITE(72223), nullptr, uint32_t(0)); });
(void)({ const Value t109153 = c2_53635; invoke(t109153, NM(190), SITE(72224), nullptr, uint32_t(0)); });
(void)({ const Value t109155 = ({ const Value t109154[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_53639, undefined, t109154, uint32_t(1)); }); set(c2_53635, NM(27), t109155, SITE(72225)); t109155; });
(void)({ const Value t109156 = c2_53635; ({ const Value t109157[] = {add(X_53637, Value((3.0 * num(m3_53636)))), Value((num(y_53638) - (3.8 * num(m3_53636)))), Value((9.0 * num(m3_53636))), Value((4.0 * num(m3_53636)))}; invoke(t109156, NM(46), SITE(72226), t109157, uint32_t(4)); }); });
for (Walk t109158(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t109158.next();) { const Value t109159 = listOf(t109158.now()); Value a2_53640 = element(t109159, 0.0); Value n3_53641 = element(t109159, 1.0);
{ double b_53642 = 0.0;
for (; (b_53642 < 4.0); (b_53642 = (b_53642 + 1.0))) {
{ double e_53643 = 0.0;
for (; ({ double t109162 = e_53643; (t109162 < (num(n3_53641) - b_53642)); }); (e_53643 = (e_53643 + 1.0))) {
{
(void)({ const Value t109163 = c2_53635; invoke(t109163, NM(186), SITE(72227), nullptr, uint32_t(0)); });
(void)({ const Value t109164 = c2_53635; ({ const Value t109165[] = {add(X_53637, Value((num(add(a2_53640, Value((({ double t109166 = e_53643; (t109166 + (b_53642 / 2.0)); }) * 1.05)))) * num(m3_53636)))), Value((num(y_53638) - ((0.5 + (b_53642 * 0.9)) * num(m3_53636)))), Value((0.5 * num(m3_53636))), Value(0.0), Value(G.TAU11_695)}; invoke(t109164, NM(202), SITE(72228), t109165, uint32_t(5)); }); });
(void)({ const Value t109169 = ({ const Value t109167[] = {(truthy(double(i32(({ double t109168 = e_53643; (t109168 + b_53642); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_53639, undefined, t109167, uint32_t(1)); }); set(c2_53635, NM(27), t109169, SITE(72229)); t109169; });
(void)({ const Value t109170 = c2_53635; invoke(t109170, NM(188), SITE(72230), nullptr, uint32_t(0)); });
(void)({ const Value t109171 = c2_53635; invoke(t109171, NM(190), SITE(72231), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// function 16560
Value w7987(const Call& c) { (void)c;   const Value a2_54159 = c.fn->held_()[0]; const double d_54170 = num(c.fn->held_()[1]); const Value w_54160 = c.fn->held_()[2];  const Value t110972 = listOf(c[0]); Value b_54171 = element(t110972, 0.0); Value q2_54172 = element(t110972, 1.0); 
return listed({add(a2_54159, Value(((d_54170 * num(q2_54172)) * num(w_54160)))), b_54171});
}
// marshchurch 16981
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value K_54436 = c[0]; Value i_54437 = c[1]; Value T5_54438 = c[2]; 
Value P16_54439 = f140(K_54436, T5_54438, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t111672 = T5_54438; ({ const Value t111673[] = {Value(1.0)}; invoke(t111672, NM(165), SITE(74019), t111673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_54440 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t111674 = P16_54439; ({ const Value t111675[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_483, Value(0.0)}; invoke(t111674, NM(105), SITE(74020), t111675, uint32_t(8)); }); });
(void)({ const Value t111676 = P16_54439; ({ const Value t111677[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_54437, NM(144), SITE(74021)), made(SHAPE(1330), {Value(1.0), white2_54440})}; invoke(t111676, NM(289), SITE(74022), t111677, uint32_t(10)); }); });
(void)({ const Value t111678 = P16_54439; ({ const Value t111679[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t111678, NM(84), SITE(74023), t111679, uint32_t(5)); }); });
Value l_54441 = Value(array());
{ double e_54442 = 1.0;
for (; (e_54442 < 8.0); (e_54442 = (e_54442 + 1.0))) {
(void)({ const Value t111681 = l_54441; ({ const Value t111682[] = {listed({listed({Value(((-13.0) + e_54442)), Value(0.0)}), listed({Value(((-13.0) + e_54442)), Value(11.0)})})}; invoke(t111681, NM(2), SITE(74024), t111682, uint32_t(1)); }); });
} }
(void)({ const Value t111683 = P16_54439; ({ const Value t111684[] = {l_54441, get(P16_54439, NM(274), SITE(74025)), Value(0.5)}; invoke(t111683, NM(281), SITE(74026), t111684, uint32_t(3)); }); });
(void)({ const Value t111685 = P16_54439; ({ const Value t111686[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t111687 = P16_54439; ({ const Value t111688[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t111687, NM(284), SITE(74027), t111688, uint32_t(1)); }); })}; invoke(t111685, NM(280), SITE(74028), t111686, uint32_t(2)); }); });
(void)({ const Value t111689 = P16_54439; ({ const Value t111690[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P16_54439, NM(274), SITE(74029)), Value(0.9)}; invoke(t111689, NM(281), SITE(74030), t111690, uint32_t(3)); }); });
(void)({ const Value t111691 = P16_54439; ({ const Value t111692[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_54440, Value(false)}; invoke(t111691, NM(267), SITE(74031), t111692, uint32_t(5)); }); });
(void)({ const Value t111693 = P16_54439; ({ const Value t111694[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t111693, NM(287), SITE(74032), t111694, uint32_t(3)); }); });
(void)({ const Value t111695 = P16_54439; ({ const Value t111696[] = {Value(30.0), Value(0.0), Value(14.0), TX(109), Value(1.0)}; invoke(t111695, NM(296), SITE(74033), t111696, uint32_t(5)); }); });
(void)({ const Value t111697 = P16_54439; ({ const Value t111698[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(109), Value(3.0)}; invoke(t111697, NM(296), SITE(74034), t111698, uint32_t(5)); }); });
return undefined;
}
// h4 17541
double f8049(Value x_54756, double D10_54752, double W9_54753) { 
return ((D10_54752 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_54756)) - W9_54753)) / 130.0) * (D10_54752 + 0.6)));
}
// function 17671
Value w8058(const Call& c) { (void)c;     Value p_54826 = c[0]; Value q2_54827 = c[1]; 
return Value(({ Value t112961 = element(q2_54827, 1.0); (num(t112961) - num(element(p_54826, 1.0))); }));
}
// function 17677
Value w8060(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_54821 = c.fn->held_()[0]; const Value i_54813 = c.fn->held_()[1]; const Value type_54818 = c.fn->held_()[2];   
return ({ const Value t112978[] = {P1_54821, Value(({ double t112981 = Jmod(num(get(i_54813, NM(144), SITE(74808))), 5.0); (t112981 + (truthy(({ const Value t112979 = G.SOUTH_738; ({ const Value t112980[] = {type_54818}; invoke(t112979, NM(311), SITE(74809), t112980, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t112983 = G.BRICKED_737; ({ const Value t112984[] = {type_54818}; invoke(t112983, NM(311), SITE(74811), t112984, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t112982 = G.PALE_736; element(t112982, Jmod(num(get(i_54813, NM(144), SITE(74810))), 3.0)); })), (truthy(({ const Value t112985 = listed({TX(6718), TX(6651)}); ({ const Value t112986[] = {type_54818}; invoke(t112985, NM(311), SITE(74812), t112986, uint32_t(1)); }); })) ? G.SLATE_482 : G.TILE_483)}; call(G.kirk_740, undefined, t112978, uint32_t(4)); });
}
// function 17886
Value w8088(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_54998 = c.fn->held_()[0];  Value K_54999 = c[0]; Value l_55000 = c[1]; Value T5_55001 = c[2]; 
const Value t113393 = K_54999; needObject(t113393); Value c2_55002 = get(t113393, NM(167), SITE(74990)); Value css12_55003 = get(t113393, NM(268), SITE(74991)); Value mixc17_55004 = get(t113393, NM(269), SITE(74992)); Value L3_55005 = get(t113393, NM(198), SITE(74993)); const Value t113394 = T5_55001; needObject(t113394); Value m3_55006 = get(t113394, NM(270), SITE(74994)); Value doy_55007 = ({ const Value t113395[] = {K_54999}; call(G.doyOf_487, undefined, t113395, uint32_t(1)); }); double bloom4_55008 = ({ Value t113398 = ({ const Value t113396[] = {doy_55007, Value(108.0), Value(118.0)}; call(G.ease_259, undefined, t113396, uint32_t(3)); }); (num(t113398) * (1.0 - num(({ const Value t113397[] = {doy_55007, Value(134.0), Value(146.0)}; call(G.ease_259, undefined, t113397, uint32_t(3)); })))); }); double leaf4_55009 = ({ Value t113401 = ({ const Value t113399[] = {doy_55007, Value(112.0), Value(140.0)}; call(G.ease_259, undefined, t113399, uint32_t(3)); }); (num(t113401) * (1.0 - num(({ const Value t113400[] = {doy_55007, Value(304.0), Value(324.0)}; call(G.ease_259, undefined, t113400, uint32_t(3)); })))); }); double ripe_55010 = ({ Value t113404 = ({ const Value t113402[] = {doy_55007, Value(232.0), Value(250.0)}; call(G.ease_259, undefined, t113402, uint32_t(3)); }); (num(t113404) * (1.0 - num(({ const Value t113403[] = {doy_55007, Value(284.0), Value(300.0)}; call(G.ease_259, undefined, t113403, uint32_t(3)); })))); }); Value gold2_55011 = ({ const Value t113405[] = {doy_55007, Value(280.0), Value(306.0)}; call(G.ease_259, undefined, t113405, uint32_t(3)); }); bool all6_55012 = less(m3_55006, Value(3.0), 1);
(void)({ const Value t113406 = c2_55002; invoke(t113406, NM(186), SITE(74995), nullptr, uint32_t(0)); });
for (Walk t113407(l_55000); t113407.next();) { Value p_55015 = t113407.now();
{
(void)({ const Value t113408 = c2_55002; ({ const Value t113409[] = {get(p_55015, NM(7), SITE(74996)), get(p_55015, NM(8), SITE(74997))}; invoke(t113408, NM(193), SITE(74998), t113409, uint32_t(2)); }); });
(void)({ const Value t113410 = c2_55002; ({ const Value t113411[] = {get(p_55015, NM(7), SITE(74999)), Value(({ Value t113412 = get(p_55015, NM(8), SITE(75000)); (num(t113412) - (1.3 * num(m3_55006))); }))}; invoke(t113410, NM(192), SITE(75001), t113411, uint32_t(2)); }); });
if (((leaf4_55009 + bloom4_55008) < 0.35)) {
{ double e_55016 = 0.0;
for (; (e_55016 < 6.0); (e_55016 = (e_55016 + 1.0))) {
{
double a2_55017 = ((e_55016 - 2.5) * 0.42); double r_55018 = ((1.2 + (0.45 * num(({ const Value t113414[] = {get(p_55015, NM(148), SITE(75002)), Value(e_55016)}; call(G.hash_260, undefined, t113414, uint32_t(2)); })))) * num(m3_55006));
(void)({ const Value t113415 = c2_55002; ({ const Value t113416[] = {get(p_55015, NM(7), SITE(75003)), Value(({ Value t113417 = get(p_55015, NM(8), SITE(75004)); (num(t113417) - (1.05 * num(m3_55006))); }))}; invoke(t113415, NM(193), SITE(75005), t113416, uint32_t(2)); }); });
(void)({ const Value t113418 = c2_55002; ({ const Value t113419[] = {add(get(p_55015, NM(7), SITE(75006)), Value((std::sin(a2_55017) * r_55018))), Value((({ Value t113420 = get(p_55015, NM(8), SITE(75007)); (num(t113420) - (1.05 * num(m3_55006))); }) - (std::cos(a2_55017) * r_55018)))}; invoke(t113418, NM(192), SITE(75008), t113419, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t113423 = ({ const Value t113421 = T5_55001; ({ const Value t113422[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t113421, NM(188), SITE(75009), t113422, uint32_t(1)); }); }); set(c2_55002, NM(185), t113423, SITE(75010)); t113423; });
(void)({ const double t113424 = Jmax(0.8, (0.1 * num(m3_55006))); set(c2_55002, NM(189), Value(t113424), SITE(75011)); t113424; });
(void)({ const Value t113425 = c2_55002; invoke(t113425, NM(190), SITE(75012), nullptr, uint32_t(0)); });
double full_55013 = Jmax(leaf4_55009, bloom4_55008);
if ((full_55013 > 0.05)) {
{
(void)({ const Value t113426 = c2_55002; invoke(t113426, NM(186), SITE(75013), nullptr, uint32_t(0)); });
for (Walk t113427(l_55000); t113427.next();) { Value p_55019 = t113427.now();
{
Value f3_55020 = ({ Value t113428 = G.FRUIT_748; element(t113428, double(i32((num(get(p_55019, NM(209), SITE(75014))) * 7.0)) | i32(0.0))); }); double k_55021 = (((0.9 + (0.25 * num(get(p_55019, NM(209), SITE(75015))))) * (0.88 + (0.12 * full_55013))) * num(m3_55006));
(void)({ const Value t113429 = f3_55020; ({ const Value t113430[] = {Value(function(w8089, "", 2, {c2_55002, p_55019, Value(k_55021)}, 2))}; invoke(t113429, NM(21), SITE(75016), t113430, uint32_t(1)); }); });
(void)({ const Value t113431 = c2_55002; invoke(t113431, NM(191), SITE(75017), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113442 = ({ const Value t113432[] = {({ const Value t113433[] = {({ const Value t113434 = K_54999; ({ const Value t113435[] = {get(T5_55001, NM(146), SITE(75018)), ({ const Value t113436 = K_54999; ({ const Value t113437[] = {({ const Value t113438 = L3_55005; ({ const Value t113439[] = {({ const Value t113440[] = {({ const Value t113441[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_55011}; call(mixc17_55004, undefined, t113441, uint32_t(3)); }), (equal(kind3_54998, TX(6719)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_55008))}; call(mixc17_55004, undefined, t113440, uint32_t(3)); })}; invoke(t113438, NM(302), SITE(75019), t113439, uint32_t(1)); }); }), Value(0.5)}; invoke(t113436, NM(315), SITE(75020), t113437, uint32_t(2)); }); })}; invoke(t113434, NM(318), SITE(75021), t113435, uint32_t(2)); }); }), get(L3_55005, NM(79), SITE(75022)), Value((0.35 * num(get(L3_55005, NM(230), SITE(75023)))))}; call(mixc17_55004, undefined, t113433, uint32_t(3)); }), Value((0.55 + (0.45 * full_55013)))}; call(css12_55003, undefined, t113432, uint32_t(2)); }); set(c2_55002, NM(27), t113442, SITE(75024)); t113442; });
(void)({ const Value t113443 = c2_55002; invoke(t113443, NM(188), SITE(75025), nullptr, uint32_t(0)); });
(void)({ const Value t113444 = get(T5_55001, NM(274), SITE(75026)); set(c2_55002, NM(185), t113444, SITE(75027)); t113444; });
(void)({ const double t113445 = 0.7; set(c2_55002, NM(189), Value(t113445), SITE(75028)); t113445; });
(void)({ const Value t113446 = c2_55002; invoke(t113446, NM(35), SITE(75029), nullptr, uint32_t(0)); });
(void)({ const Value t113447 = c2_55002; const Value t113449 = get(t113447, NM(30), SITE(75030)); const double t113450 = (num(t113449) * 0.45); set(t113447, NM(30), Value(t113450), SITE(75031)); t113450; });
(void)({ const Value t113451 = c2_55002; invoke(t113451, NM(190), SITE(75032), nullptr, uint32_t(0)); });
(void)({ const Value t113452 = c2_55002; invoke(t113452, NM(40), SITE(75033), nullptr, uint32_t(0)); });
if (less(m3_55006, Value(9.0), 1)) {
for (Walk t113453(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t113453.next();) { const Value t113454 = listOf(t113453.now()); Value col_55025 = element(t113454, 0.0); Value k_55026 = element(t113454, 1.0);
{
(void)({ const Value t113455 = c2_55002; invoke(t113455, NM(186), SITE(75034), nullptr, uint32_t(0)); });
for (Walk t113456(l_55000); t113456.next();) { Value p_55027 = t113456.now();
{ double e_55028 = 0.0;
for (; (e_55028 < 9.0); (e_55028 = (e_55028 + 1.0))) {
{
double u_55029 = ({ Value t113460 = ({ const Value t113458[] = {Value(({ double t113459 = (num(get(p_55027, NM(148), SITE(75035))) * 17.0); (t113459 + e_55028); })), get(T5_55001, NM(271), SITE(75036)), Value((num(k_55026) * 50.0))}; call(G.hash_260, undefined, t113458, uint32_t(3)); }); (num(t113460) * G.TAU7_477); }); double v_55030 = ((std::sqrt(num(({ const Value t113461[] = {Value(({ double t113462 = (num(get(p_55027, NM(148), SITE(75037))) * 17.0); (t113462 + e_55028); })), get(T5_55001, NM(271), SITE(75038)), Value(((num(k_55026) * 50.0) + 1.0))}; call(G.hash_260, undefined, t113461, uint32_t(3)); }))) * 0.68) * num(m3_55006)); Value x_55031 = add(get(p_55027, NM(7), SITE(75039)), Value((std::cos(u_55029) * v_55030))); double y_55032 = (({ Value t113463 = get(p_55027, NM(8), SITE(75040)); (num(t113463) - (1.95 * num(m3_55006))); }) + ((std::sin(u_55029) * v_55030) * 1.25)); double w_55033 = ((0.13 + (0.12 * num(({ const Value t113464[] = {get(p_55027, NM(148), SITE(75041)), Value(e_55028)}; call(G.hash_260, undefined, t113464, uint32_t(2)); })))) * num(m3_55006));
(void)({ const Value t113465 = c2_55002; ({ const Value t113466[] = {Value((num(x_55031) - w_55033)), Value(y_55032)}; invoke(t113465, NM(193), SITE(75042), t113466, uint32_t(2)); }); });
(void)({ const Value t113467 = c2_55002; ({ const Value t113468[] = {x_55031, Value((y_55032 - (w_55033 * 1.1))), add(x_55031, Value(w_55033)), Value((y_55032 + (w_55033 * 0.1)))}; invoke(t113467, NM(248), SITE(75043), t113468, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t113472 = ({ const Value t113469[] = {({ const Value t113470 = get(K_54999, NM(198), SITE(75044)); ({ const Value t113471[] = {col_55025}; invoke(t113470, NM(302), SITE(75045), t113471, uint32_t(1)); }); }), Value(((num(k_55026) * full_55013) * (1.0 - (0.6 * bloom4_55008))))}; call(css12_55003, undefined, t113469, uint32_t(2)); }); set(c2_55002, NM(185), t113472, SITE(75046)); t113472; });
(void)({ const double t113473 = Jmax(0.8, (0.06 * num(m3_55006))); set(c2_55002, NM(189), Value(t113473), SITE(75047)); t113473; });
(void)({ const Value t113474 = c2_55002; invoke(t113474, NM(190), SITE(75048), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t113475 = (equal(kind3_54998, TX(6719)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f8090((all6_55012 ? 12.0 : 4.0), t113475, Jmax(1.0, (0.17 * num(m3_55006))), (0.9 * bloom4_55008), c2_55002, l_55000, T5_55001, m3_55006, css12_55003, mixc17_55004, K_54999, L3_55005); });
if (!equal(kind3_54998, TX(6719))) {
(void)({ Value t113476 = listed({Value(196.0), Value(52.0), Value(42.0)}); f8090((all6_55012 ? 11.0 : 4.0), t113476, Jmax(1.1, (0.16 * num(m3_55006))), (0.95 * ripe_55010), c2_55002, l_55000, T5_55001, m3_55006, css12_55003, mixc17_55004, K_54999, L3_55005); });
}
return undefined;
}
// roadworks 19874
Value w8245(const Call& c) { (void)c;     Value K_55843 = c[0]; Value q2_55844 = c[1]; Value T5_55845 = c[2]; 
Value P16_55846 = f140(K_55843, T5_55845, undefined);
{ double e_55847 = 0.0;
for (; (e_55847 < 7.0); (e_55847 = (e_55847 + 1.0))) {
{
double a2_55848 = ((-8.0) + (e_55847 * 2.6));
(void)({ const Value t115440 = P16_55846; ({ const Value t115441[] = {listed({listed({Value((a2_55848 - 0.24)), Value(0.0)}), listed({Value((a2_55848 - 0.06)), Value(0.7)}), listed({Value((a2_55848 + 0.06)), Value(0.7)}), listed({Value((a2_55848 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t115440, NM(280), SITE(76346), t115441, uint32_t(2)); }); });
(void)({ const Value t115442 = P16_55846; ({ const Value t115443[] = {Value((a2_55848 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t115442, NM(84), SITE(76347), t115443, uint32_t(6)); }); });
}
} }
(void)({ const Value t115444 = P16_55846; ({ const Value t115445[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t115444, NM(280), SITE(76348), t115445, uint32_t(2)); }); });
(void)({ const Value t115446 = P16_55846; ({ const Value t115447[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t115446, NM(84), SITE(76349), t115447, uint32_t(5)); }); });
(void)({ const Value t115448 = P16_55846; ({ const Value t115449[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115448, NM(267), SITE(76350), t115449, uint32_t(4)); }); });
(void)({ const Value t115450 = P16_55846; ({ const Value t115451[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115450, NM(267), SITE(76351), t115451, uint32_t(4)); }); });
(void)({ const Value t115452 = P16_55846; ({ const Value t115453[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P16_55846, NM(274), SITE(76352)), Value(1.4)}; invoke(t115452, NM(281), SITE(76353), t115453, uint32_t(3)); }); });
if (less(get(get(K_55843, NM(198), SITE(76354)), NM(383), SITE(76355)), Value((-3.0)), 1)) {
{ double e_55849 = 0.0;
for (; (e_55849 < 3.0); (e_55849 = (e_55849 + 1.0))) {
(void)({ const Value t115455 = K_55843; ({ const Value t115456[] = {Value(({ double t115457 = (num(get(q2_55844, NM(78), SITE(76356))) - 6.0); (t115457 + (e_55849 * 3.1)); })), get(q2_55844, NM(146), SITE(76357)), ({ Obj* t115458 = object(8); copyInto(t115458, ({ const Value t115459 = K_55843; ({ const Value t115460[] = {({ Value t115461 = get(q2_55844, NM(148), SITE(76358)); add(t115461, Value(e_55849)); })}; invoke(t115459, NM(384), SITE(76359), t115460, uint32_t(1)); }); })); t115458->put(NM(101), TX(6773)); t115458->put(NM(107), TX(6773)); t115458->put(NM(113), Value(4.0)); t115458->put(NM(114), TX(6774)); t115458->put(NM(151), ({ Value t115462 = listed({TX(968), TX(88), TX(968)}); element(t115462, e_55849); })); t115458->put(NM(58), ({ Value t115463 = listed({TX(969), TX(966), TX(1283)}); element(t115463, e_55849); })); t115458->put(NM(152), Value((truthy(double(i32(e_55849) & i32(1.0))) ? (-1.0) : 1.0))); Value{t115458}; })}; invoke(t115455, NM(164), SITE(76360), t115456, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_55843, NM(161), SITE(76361))) * 6.0)) > 0.0)) {
(void)({ const Value t115464 = P16_55846; ({ const Value t115465[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t115464, NM(292), SITE(76362), t115465, uint32_t(6)); }); });
}
return undefined;
}
// valley 19970
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value X_55893 = c[0]; Value z_55894 = c[1]; Value base10_55895 = c[2]; Value k_55896 = c[3]; Value sd_55897 = c[4]; Value w_55898 = c[5]; Value land2_55899 = c[6]; 
Value R5_55900 = ({ const Value t115582[] = {sd_55897, add(Value(1430.0), k_55896), Value((num(X_55893) / ((num(z_55894) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t115582, uint32_t(3)); }); Value q2_55901 = ({ const Value t115583[] = {sd_55897, add(Value(1440.0), k_55896), Value((num(X_55893) / ((num(z_55894) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t115583, uint32_t(3)); }); Value B13_55902 = ({ const Value t115584[] = {w_55898, X_55893}; call(G.far2_562, undefined, t115584, uint32_t(2)); });
Value T5_55903 = ({ const Value t115585[] = {sd_55897, X_55893}; call(G.terrace_813, undefined, t115585, uint32_t(2)); });
if (less(z_55894, Value(60.0), 0)) {
return ({ Value t115588 = ({ const Value t115586[] = {Value(({ double t115587 = (G.WATER_811 + 2.0); Jmax(t115587, (num(base10_55895) - 7.0)); })), Value((num(base10_55895) - 0.5)), T5_55903}; call(G.mix3_257, undefined, t115586, uint32_t(3)); }); add(t115588, Value((0.5 * num(q2_55901)))); });
}
if (less(z_55894, Value(80.0), 0)) {
return ({ Value t115591 = ({ const Value t115589[] = {Value((G.WATER_811 + 2.0)), Value(({ double t115590 = (G.WATER_811 + 2.0); Jmax(t115590, (num(base10_55895) - 5.0)); })), T5_55903}; call(G.mix3_257, undefined, t115589, uint32_t(3)); }); add(t115591, Value((0.6 * num(q2_55901)))); });
}
if (less(z_55894, Value(120.0), 0)) {
return ({ double t115593 = G.WATER_811; add(Value(t115593), (less(({ const Value t115592[] = {sd_55897, Value(1450.0), Value((num(X_55893) / 700.0))}; call(G.noise_261, undefined, t115592, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_55901) : Value((-3.0)))); });
}
if (less(z_55894, Value(200.0), 0)) {
return Value((G.WATER_811 - 4.0));
}
if (less(z_55894, Value(300.0), 0)) {
return Value((less(B13_55902, Value(262.0), 0) ? ({ double t115594 = (G.WATER_811 + 2.5); (t115594 + (1.5 * num(q2_55901))); }) : (G.WATER_811 - 4.0)));
}
if (less(z_55894, Value(600.0), 0)) {
return Value(({ double t115596 = ({ double t115595 = (G.WATER_811 + 6.0); (t115595 + (9.0 * num(add(R5_55900, Value(0.5))))); }); (t115596 + (2.0 * num(q2_55901))); }));
}
Value hill2_55904 = ({ const Value t115597[] = {sd_55897, Value(1460.0), Value((num(X_55893) / 2300.0))}; call(G.noise_261, undefined, t115597, uint32_t(3)); });
if (less(z_55894, Value(1200.0), 0)) {
return Value(({ double t115599 = ({ double t115598 = (G.WATER_811 + 66.0); (t115598 + (30.0 * num(add(R5_55900, Value((num(hill2_55904) * 0.7)))))); }); (t115599 + (7.0 * num(q2_55901))); }));
}
if (less(z_55894, Value(2400.0), 0)) {
return Value(({ double t115601 = ({ double t115600 = (G.WATER_811 + 138.0); (t115600 + (34.0 * num(R5_55900))); }); (t115601 + (9.0 * num(q2_55901))); }));
}
return Value(({ double t115605 = ({ double t115604 = ({ double t115603 = ({ double t115602 = G.WATER_811; (t115602 + (less(z_55894, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t115603 + (22.0 * num(R5_55900))); }); (t115604 + (8.0 * num(q2_55901))); }); (t115605 + (Jmax(0.0, (num(z_55894) - 6000.0)) * 0.004)); }));
}
// straw 21119
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value id_55992 = c[0]; Value c2_55993 = c[1]; Value doy_55994 = c[2]; Value up6_55995 = c[3]; 
if ((!truthy(element(G.LANDS_840, id_55992)) || less(up6_55995, Value(900.0), 0))) {
return c2_55993;
}
double D10_55996 = (100.0 + ((num(up6_55995) - 900.0) * 0.046)); double k_55997 = ({ Value t115716 = ({ const Value t115712[] = {up6_55995, Value(900.0), Value(1350.0)}; call(G.ease_259, undefined, t115712, uint32_t(3)); }); (num(t115716) * ({ double t115715 = (1.0 - num(({ const Value t115713[] = {doy_55994, Value((D10_55996 - 14.0)), Value((D10_55996 + 12.0))}; call(G.ease_259, undefined, t115713, uint32_t(3)); }))); Jmax(t115715, num(({ const Value t115714[] = {doy_55994, Value((292.0 - ((num(up6_55995) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_259, undefined, t115714, uint32_t(3)); }))); })); });
if ((k_55997 <= 0.0)) {
return c2_55993;
}
double u_55998 = ((0.86 * k_55997) * num(({ const Value t115717[] = {Value(({ Value t115719 = element(c2_55993, 1.0); (num(t115719) - ({ Value t115718 = element(c2_55993, 0.0); Jmax(num(t115718), num(element(c2_55993, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t115717, uint32_t(3)); }))); double l_55999 = (num(({ Value t115721 = ({ Value t115720 = element(c2_55993, 0.0); add(t115720, element(c2_55993, 1.0)); }); add(t115721, element(c2_55993, 2.0)); })) / 280.0);
return ((u_55998 > 0.0) ? listed({({ const Value t115722[] = {element(c2_55993, 0.0), Value((152.0 * l_55999)), Value(u_55998)}; call(G.mix3_257, undefined, t115722, uint32_t(3)); }), ({ const Value t115723[] = {element(c2_55993, 1.0), Value((128.0 * l_55999)), Value(u_55998)}; call(G.mix3_257, undefined, t115723, uint32_t(3)); }), ({ const Value t115724[] = {element(c2_55993, 2.0), Value((82.0 * l_55999)), Value(u_55998)}; call(G.mix3_257, undefined, t115724, uint32_t(3)); })}) : c2_55993);
}
// side 21387
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56120 = c[0]; Value w_56121 = c[1]; Value h4_56122 = c[2]; 
(void)({ const Value t115875 = P16_56120; ({ const Value t115876[] = {({ const Value t115877[] = {Value((-4.0)), Value((-4.0)), add(w_56121, Value(4.0)), add(h4_56122, Value(4.0))}; call(G.bx_880, undefined, t115877, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t115875, NM(208), SITE(76517), t115876, uint32_t(2)); }); });
(void)({ const Value t115878 = P16_56120; ({ const Value t115879[] = {({ const Value t115880[] = {Value((-4.0)), Value((-4.0)), add(w_56121, Value(4.0)), add(h4_56122, Value(4.0))}; call(G.bx_880, undefined, t115880, uint32_t(4)); }), Value(0.0), h4_56122, listed({listed({Value(0.0), TX(260), Value(0.22)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t115878, NM(271), SITE(76518), t115879, uint32_t(4)); }); });
(void)({ const Value t115881 = P16_56120; ({ const Value t115882[] = {({ const Value t115883[] = {Value((-4.0)), Value((-4.0)), add(w_56121, Value(4.0)), Value(7.0)}; call(G.bx_880, undefined, t115883, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115881, NM(208), SITE(76519), t115882, uint32_t(2)); }); });
(void)({ const Value t115884 = P16_56120; ({ const Value t115885[] = {glue({TX(6793), w_56121, TX(6794)}), Value(1.4), TX(260), Value(0.4)}; invoke(t115884, NM(210), SITE(76520), t115885, uint32_t(4)); }); });
(void)({ const Value t115886 = P16_56120; ({ const Value t115887[] = {({ const Value t115888[] = {Value(1.0), Value(1.0), Value((num(w_56121) - 1.0)), Value((num(h4_56122) - 1.0))}; call(G.bx_880, undefined, t115888, uint32_t(4)); }), Value(1.2), TX(260), Value(0.35)}; invoke(t115886, NM(210), SITE(76521), t115887, uint32_t(4)); }); });
(void)f492(P16_56120, w_56121);
return undefined;
}
// constructor 21684
Value w8340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115983 = Value(array()); set(self, NM(305), t115983, SITE(76561)); t115983; });
return self;
}
// draw 23067
Value w8377(const Call& c) { (void)c;     Value x_56361 = c[0]; Value w_56362 = c[1]; Value h4_56363 = c[2]; 
Value g_56364 = ({ const Value t116284 = x_56361; ({ const Value t116285[] = {Value(0.0), Value(0.0), Value(0.0), h4_56363}; invoke(t116284, NM(300), SITE(76707), t116285, uint32_t(4)); }); });
(void)({ const Value t116286 = g_56364; ({ const Value t116287[] = {Value(0.0), TX(6862)}; invoke(t116286, NM(45), SITE(76708), t116287, uint32_t(2)); }); });
(void)({ const Value t116288 = g_56364; ({ const Value t116289[] = {Value(1.0), TX(6863)}; invoke(t116288, NM(45), SITE(76709), t116289, uint32_t(2)); }); });
(void)({ const Value t116290 = g_56364; set(x_56361, NM(27), t116290, SITE(76710)); t116290; });
(void)({ const Value t116291 = x_56361; ({ const Value t116292[] = {Value(0.0), Value(0.0), w_56362, h4_56363}; invoke(t116291, NM(46), SITE(76711), t116292, uint32_t(4)); }); });
(void)({ const double t116293 = 1.6; set(x_56361, NM(189), Value(t116293), SITE(76712)); t116293; });
(void)({ const Value t116294 = TX(6864); set(x_56361, NM(185), t116294, SITE(76713)); t116294; });
(void)({ const Value t116295 = x_56361; invoke(t116295, NM(186), SITE(76714), nullptr, uint32_t(0)); });
{ double i_56365 = (-14.0);
for (; (i_56365 <= 28.0); (i_56365 = (i_56365 + 1.0))) {
{
(void)({ const Value t116297 = x_56361; ({ const Value t116298[] = {Value(({ double t116299 = (num(w_56362) * 0.5); (t116299 + (((i_56365 - 7.0) * num(w_56362)) * 0.03)); })), Value((num(h4_56363) * 0.5))}; invoke(t116297, NM(193), SITE(76715), t116298, uint32_t(2)); }); });
(void)({ const Value t116300 = x_56361; ({ const Value t116301[] = {Value(({ double t116302 = (num(w_56362) * 0.5); (t116302 + (((i_56365 - 7.0) * num(w_56362)) * 0.13)); })), h4_56363}; invoke(t116300, NM(192), SITE(76716), t116301, uint32_t(2)); }); });
}
} }
{ double i_56366 = 0.0;
for (; (i_56366 < 9.0); (i_56366 = (i_56366 + 1.0))) {
{
double y_56367 = (num(h4_56363) * (0.5 + (0.5 * Jpow((i_56366 / 8.0), 1.8))));
(void)({ const Value t116304 = x_56361; ({ const Value t116305[] = {Value(0.0), Value(y_56367)}; invoke(t116304, NM(193), SITE(76717), t116305, uint32_t(2)); }); });
(void)({ const Value t116306 = x_56361; ({ const Value t116307[] = {w_56362, Value(y_56367)}; invoke(t116306, NM(192), SITE(76718), t116307, uint32_t(2)); }); });
}
} }
(void)({ const Value t116308 = x_56361; invoke(t116308, NM(190), SITE(76719), nullptr, uint32_t(0)); });
(void)({ const Value t116309 = TX(6865); set(x_56361, NM(185), t116309, SITE(76720)); t116309; });
(void)({ const double t116310 = 2.4; set(x_56361, NM(189), Value(t116310), SITE(76721)); t116310; });
(void)({ const Value t116311 = x_56361; invoke(t116311, NM(186), SITE(76722), nullptr, uint32_t(0)); });
(void)({ const Value t116312 = x_56361; ({ const Value t116313[] = {Value(0.0), Value((num(h4_56363) * 0.5))}; invoke(t116312, NM(193), SITE(76723), t116313, uint32_t(2)); }); });
(void)({ const Value t116314 = x_56361; ({ const Value t116315[] = {w_56362, Value((num(h4_56363) * 0.5))}; invoke(t116314, NM(192), SITE(76724), t116315, uint32_t(2)); }); });
(void)({ const Value t116316 = x_56361; invoke(t116316, NM(190), SITE(76725), nullptr, uint32_t(0)); });
return undefined;
}
// f3 26375
Value f8437(Value c2_56575) { 
return (equal(element(c2_56575, 0.0), TX(550)) ? ({ const Value t116730 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116731[] = {Value(function(w8438, "", 1, {c2_56575}, 2))}; invoke(t116730, NM(16), SITE(76951), t116731, uint32_t(1)); }); }) : ({ const Value t116736 = ({ const Value t116734 = ({ const Value t116732 = c2_56575; ({ const Value t116733[] = {regex(TX(6884), "g")}; invoke(t116732, NM(602), SITE(76952), t116733, uint32_t(1)); }); }); ({ const Value t116735[] = {Value(0.0), Value(3.0)}; invoke(t116734, NM(237), SITE(76953), t116735, uint32_t(2)); }); }); ({ const Value t116737[] = {global(NM(601), SITE(76954))}; invoke(t116736, NM(16), SITE(76955), t116737, uint32_t(1)); }); }));
}
// function 26414
Value w8460(const Call& c) { Globals& G = *now_; (void)c;   const double n3_56617 = num(c.fn->held_()[0]);  Value q2_56619 = c[0]; 
return ({ Value t116877 = G.SUITS_1005; element(t116877, Jmod(num(add(Value(n3_56617), q2_56619)), 5.0)); });
}
// box2 28094
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value more8_56689 = c[0]; 
return ({ Obj* t116970 = object(9); t116970->put(NM(720), Value(1.5)); t116970->put(NM(657), Value((-12.1))); t116970->put(NM(460), Value(4.0)); t116970->put(NM(135), TX(6891)); t116970->put(NM(732), G.UNDER_1047); t116970->put(NM(210), TX(6892)); t116970->put(NM(4), G.BOG_1046); t116970->put(NM(669), listed({Value((-12.1)), Value(1.0)})); copyInto(t116970, more8_56689); Value{t116970}; });
}
// pickWay 28807
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value w_56772 = c[0]; Value r_56773 = c[1]; 
{ double i_56774 = 0.0;
for (; (i_56774 < 4.0); (i_56774 = (i_56774 + 1.0))) {
if (less((r_56773 = Value(({ Value t117148 = r_56773; (num(t117148) - num(element(w_56772, i_56774))); }))), Value(0.0), 0)) {
return Value(i_56774);
}
} }
return Value(G.SHORT4_1079);
}
// quick 28838
Value w8519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_56779 = c[0]; 
return ((equal(how_56779, Value(G.LONG2_1080)) && !truthy(({ Value t117175 = get(get(self, NM(1194), SITE(77186)), NM(2759), SITE(77187)); element(t117175, G.LONG2_1080); }))) ? Value((less(({ const Value t117174 = self; invoke(t117174, NM(1308), SITE(77185), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1081 : G.SHORT4_1079)) : how_56779);
}
// soon 31037
Value w8724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t119747 = c[0]; if (t119747.undef()) t119747 = get(get(self, NM(566), SITE(79840)), NM(194), SITE(79841)); Value v_57797 = t119747; 
return ({ const Value t119748[] = {Value(((22.0 - std::fabs(num(v_57797))) / 11.0))}; call(G.clamp4_256, undefined, t119748, uint32_t(1)); });
}
// past 31481
Value w8750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58010 = c[0]; Value c2_58011 = c[1]; Value more8_58012 = c[2]; 
return Value(({ double t120443 = ({ double t120441 = ({ Value t120440 = get(o_58010, NM(78), SITE(80610)); (num(t120440) - num(get(c2_58011, NM(78), SITE(80611)))); }); (t120441 * num(get(o_58010, NM(152), SITE(80612)))); }); less(Value(t120443), add(Value((num(({ Value t120442 = get(o_58010, NM(59), SITE(80613)); add(t120442, get(c2_58011, NM(59), SITE(80614))); })) / 2.0)), more8_58012), 1); }));
}
// walls 31816
Value w8786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58167 = c[0]; Value v_58168 = c[1]; Value t120997 = c[2]; if (t120997.undef()) t120997 = ({ const Value t120998 = get(self, NM(4), SITE(81156)); ({ const Value t120999[] = {s2_58167}; invoke(t120998, NM(154), SITE(81157), t120999, uint32_t(1)); }); }); Value q2_58169 = t120997; 
Value W9_58170 = get(self, NM(120), SITE(81158)); double d_58171 = (less(v_58168, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_58172 = (70.0 + (std::fabs(num(v_58168)) * 3.5));
bool near13_58173 = false;
{ double x_58177 = (-80.0);
for (; ((x_58177 <= ahead3_58172) && !near13_58173); (void)(x_58177 = (x_58177 + 10.0))) {
(void)(near13_58173 = !!truthy(get(({ const Value t121001 = W9_58170; ({ const Value t121002[] = {add(s2_58167, Value((d_58171 * x_58177)))}; invoke(t121001, NM(54), SITE(81159), t121002, uint32_t(1)); }); }), NM(487), SITE(81160))));
} }
if (!near13_58173) {
return null;
}
Value a2_58174 = ({ const Value t121003[] = {q2_58169}; call(G.nearOf_274, undefined, t121003, uint32_t(1)); }); Value b_58175 = ({ const Value t121004[] = {q2_58169}; call(G.farOf_275, undefined, t121004, uint32_t(1)); });
for (Walk t121005(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_58168))), Value((std::fabs(num(v_58168)) * 2.2))})); t121005.next();) { Value x_58178 = t121005.now();
{
Value p_58179 = ({ const Value t121006 = get(self, NM(4), SITE(81161)); ({ const Value t121007[] = {add(s2_58167, Value((d_58171 * num(x_58178))))}; invoke(t121006, NM(154), SITE(81162), t121007, uint32_t(1)); }); });
(void)(a2_58174 = Value(({ Value t121009 = a2_58174; Jmax(num(t121009), num(({ const Value t121008[] = {p_58179}; call(G.nearOf_274, undefined, t121008, uint32_t(1)); }))); })));
(void)(b_58175 = Value(({ Value t121011 = b_58175; Jmin(num(t121011), num(({ const Value t121010[] = {p_58179}; call(G.farOf_275, undefined, t121010, uint32_t(1)); }))); })));
}
}
Value h4_58176 = add(({ const Value t121012[] = {self}; call(G.halfOf_1155, undefined, t121012, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_58174)) - num(h4_58176))) / 2.4))), Value(Jmax(0.0, num(({ const Value t121013 = get(self, NM(685), SITE(81163)); ({ const Value t121014[] = {Value((((num(b_58175) - 30.0) - num(h4_58176)) / 3.7)), q2_58169}; invoke(t121013, NM(585), SITE(81164), t121014, uint32_t(2)); }); }))))});
}
// fan 33196
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value t_58661 = c[0]; 
return made(SHAPE(1456), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t122656[] = {Value((num(t_58661) * 13.0))}; call(G.sin2_1211, undefined, t122656, uint32_t(1)); })))))}), G.E_1225, Value((-0.04)), Value((-0.12))});
}
// dance 33201
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value t_58664 = c[0]; 
double b_58665 = (num(t_58664) * 5.2);
return made(SHAPE(1458), {Value((0.87 + (0.03 * num(({ const Value t122659[] = {Value((b_58665 * 2.0))}; call(G.cos2_1212, undefined, t122659, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t122660[] = {Value(b_58665)}; call(G.sin2_1211, undefined, t122660, uint32_t(1)); })))), Value((0.08 * num(({ const Value t122661[] = {Value(b_58665)}; call(G.sin2_1211, undefined, t122661, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t122662[] = {Value(b_58665)}; call(G.sin2_1211, undefined, t122662, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t122663[] = {Value(b_58665)}; call(G.sin2_1211, undefined, t122663, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t122664[] = {Value(0.0), ({ const Value t122665[] = {Value(b_58665)}; call(G.sin2_1211, undefined, t122665, uint32_t(1)); })}; call(G.max2_1214, undefined, t122664, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t122666[] = {Value(0.0), Value((-num(({ const Value t122667[] = {Value(b_58665)}; call(G.sin2_1211, undefined, t122667, uint32_t(1)); }))))}; call(G.max2_1214, undefined, t122666, uint32_t(2)); }))))})})});
}
// squeeze 33216
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value t_58673 = c[0]; 
double u_58674 = (0.5 + (0.5 * num(({ const Value t122691[] = {Value((num(t_58673) * 2.6))}; call(G.sin2_1211, undefined, t122691, uint32_t(1)); }))));
return made(SHAPE(1462), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_58674))), Value((-0.26))}), Value((0.08 * num(({ const Value t122692[] = {Value((num(t_58673) * 5.0))}; call(G.sin2_1211, undefined, t122692, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122693[] = {Value((num(t_58673) * 2.6))}; call(G.sin2_1211, undefined, t122693, uint32_t(1)); }))))});
}
// shake 33264
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value t_58707 = c[0]; 
return made(SHAPE(646), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t122743[] = {Value((num(t_58707) * 9.0))}; call(G.sin2_1211, undefined, t122743, uint32_t(1)); })))))}), G.E_1225, Value(0.05)});
}
// kerb 37484
Value w9054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59164 = c[0]; Value side7_59165 = c[1]; 
Value w_59166 = get(self, NM(4), SITE(83463)); Value c2_59167 = ({ const Value t123499 = w_59166; ({ const Value t123500[] = {X_59164}; invoke(t123499, NM(126), SITE(83464), t123500, uint32_t(1)); }); });
if (truthy(({ const Value t123504 = ({ const Value t123503 = ({ const Value t123502 = ({ const Value t123501 = get(w_59166, NM(131), SITE(83465)); truthy(t123501) ? t123501 : get(self, NM(356), SITE(83466)); }); truthy(t123502) ? t123502 : Value(!truthy(get(get(c2_59167, NM(129), SITE(83467)), NM(138), SITE(83468)))); }); truthy(t123503) ? t123503 : Value(((num(X_59164) - num(get(c2_59167, NM(137), SITE(83469)))) < 420.0)); }); truthy(t123504) ? t123504 : Value(((num(get(c2_59167, NM(76), SITE(83470))) - num(X_59164)) < 420.0)); }))) {
return Value(false);
}
Value q2_59168 = ({ const Value t123505 = w_59166; ({ const Value t123506[] = {X_59164}; invoke(t123505, NM(154), SITE(83471), t123506, uint32_t(1)); }); });
if (less(get(q2_59168, NM(539), SITE(83472)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t123507(({ const Value t123508 = w_59166; ({ const Value t123509[] = {Value((num(X_59164) - 300.0)), add(X_59164, Value(300.0))}; invoke(t123508, NM(75), SITE(83473), t123509, uint32_t(2)); }); })); t123507.next();) { Value i_59169 = t123507.now();
if (((((equal(get(i_59169, NM(57), SITE(83474)), TX(248)) && (std::fabs((num(get(i_59169, NM(78), SITE(83475))) - num(X_59164))) < 55.0)) || ((equal(get(i_59169, NM(57), SITE(83476)), TX(41)) || equal(get(i_59169, NM(57), SITE(83477)), TX(42))) && ({ double t123510 = std::fabs((num(get(i_59169, NM(78), SITE(83478))) - num(X_59164))); less(Value(t123510), add(get(G.STOP_832, NM(139), SITE(83479)), Value(45.0)), 0); }))) || (((equal(get(i_59169, NM(57), SITE(83480)), TX(83)) || equal(get(i_59169, NM(57), SITE(83481)), TX(48))) && less(X_59164, Value((num(get(i_59169, NM(78), SITE(83482))) - 40.0)), 1)) && less(X_59164, add(get(i_59169, NM(76), SITE(83483)), Value(40.0)), 0))) || (((equal(get(i_59169, NM(57), SITE(83484)), TX(222)) && less(get(i_59169, NM(146), SITE(83485)), Value(62.0), 0)) && less(side7_59165, Value(0.0), 0)) && (std::fabs((num(get(i_59169, NM(78), SITE(83486))) - num(X_59164))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 38047
Value w9138(const Call& c) { (void)c;   const Value busy3_59420 = c.fn->held_()[0]; const Value S37_59416 = c.fn->held_()[1]; const Value T5_59422 = c.fn->held_()[2];   
return ({ const Value t124214 = call(busy3_59420, undefined, nullptr, uint32_t(0)); truthy(t124214) ? t124214 : Value(less(get(S37_59416, NM(160), SITE(84071)), T5_59422, 1)); });
}
// function 39384
Value w9218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_59844 = c.fn->held_()[0];  Value g_59857 = c[0]; 
return listed({(less(get(g_59857, NM(160), SITE(84876)), Value(0.0), 0) ? get(g_59857, NM(1061), SITE(84874)) : get(g_59857, NM(78), SITE(84875))), get(g_59857, NM(59), SITE(84877)), (truthy(({ const bool t125660 = less(get(g_59857, NM(160), SITE(84879)), Value(0.0), 0); !t125660 ? Value(t125660) : ({ const Value t125659 = ({ const Value t125656 = ({ const Value t125654 = ({ const Value t125652 = get(self, NM(997), SITE(84880)); !truthy(t125652) ? t125652 : Value(equal(lane3_59844, TX(6945))); }); !truthy(t125654) ? t125654 : Value(({ Value t125653 = get(get(self, NM(997), SITE(84881)), NM(78), SITE(84882)); less(t125653, get(g_59857, NM(78), SITE(84883)), 1); })); }); !truthy(t125656) ? t125656 : Value(({ Value t125655 = get(get(self, NM(997), SITE(84884)), NM(78), SITE(84885)); less(t125655, get(g_59857, NM(1061), SITE(84886)), 0); })); }); truthy(t125659) ? t125659 : ({ const Value t125657 = get(self, NM(210), SITE(84887)); ({ const Value t125658[] = {Value(function(w9219, "", 1, {g_59857, lane3_59844}, 2))}; invoke(t125657, NM(56), SITE(84888), t125658, uint32_t(1)); }); }); }); })) ? ({ const Value t125651[] = {get(g_59857, NM(59), SITE(84878))}; call(G.into_1388, undefined, t125651, uint32_t(1)); }) : Value(0.0))});
}
// capOf 39662
Value w9252(const Call& c) { (void)c;     Value len2_60003 = c[0]; 
return (less(len2_60003, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_60003)) * 0.3)), Value(0.0)}));
}
// look 46044
Value w9442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_60581 = c[0]; 
Value X_60582 = (equal(Value(kindOf(at15_60581)), TX(1856)) ? at15_60581 : ({ Value t129322; t129322 = ({ const Value t129323 = at15_60581; if (t129323.none()) goto L129321; get(t129323, NM(7), SITE(87766)); }); L129321: t129322; }));
if ((!equal(X_60582, ({ 0.0; undefined; })) && less(({ const Value t129324[] = {Value((num(X_60582) - num(get(self, NM(7), SITE(87767)))))}; call(G.abs7_1551, undefined, t129324, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t129325 = (less(X_60582, get(self, NM(7), SITE(87768)), 0) ? (-1.0) : 1.0); set(self, NM(152), Value(t129325), SITE(87769)); t129325; });
}
return self;
}
// prop 46285
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60678 = c[0]; Value t129672 = c[1]; if (t129672.undef()) t129672 = get(self, NM(7), SITE(88053)); Value x_60679 = t129672; Value t129673 = c[2]; if (t129673.undef()) t129673 = get(self, NM(146), SITE(88054)); Value z_60680 = t129673; Value t129674 = c[3]; if (t129674.undef()) t129674 = Value(object()); Value o_60681 = t129674; 
return ({ const Value t129675 = self; ({ const Value t129676[] = {({ Obj* t129677 = object(2); t129677->put(NM(1081), kind3_60678); copyInto(t129677, o_60681); Value{t129677}; }), x_60679, z_60680}; invoke(t129675, NM(482), SITE(88055), t129676, uint32_t(3)); }); });
}
// function 46580
Value w9506(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_60796 = c.fn->held_()[0];  Value g_60799 = c[0]; 
return ({ const Value t130140 = ({ const bool t130136 = less(get(g_60799, NM(160), SITE(88505)), Value(0.0), 0); t130136 ? Value(t130136) : get(g_60799, NM(1073), SITE(88506)); }); !truthy(t130140) ? t130140 : ({ const Value t130137[] = {g_60799, ({ Value t130138 = get(a2_60796, NM(7), SITE(88507)); add(t130138, get(get(self, NM(1074), SITE(88508)), NM(78), SITE(88509))); }), get(a2_60796, NM(146), SITE(88510)), Value(((num(({ const Value t130139[] = {g_60799}; call(G.width_1378, undefined, t130139, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1567, undefined, t130137, uint32_t(5)); }); });
}
// on13 46818
Value f9562(Value a2_60967, Value b_60968, Value l_60965, Value P16_60959) { 
return ({ const Value t130569 = l_60965; ({ const Value t130570[] = {Value(function(w9563, "", 1, {a2_60967, P16_60959, b_60968}, 2))}; invoke(t130569, NM(56), SITE(88951), t130570, uint32_t(1)); }); });
}
// clothes 46940
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K_61064 = c[0]; Value a2_61065 = c[1]; 
return (!truthy(({ const Value t130819[] = {K_61064, a2_61065}; call(G.outside_1570, undefined, t130819, uint32_t(2)); })) ? null : (truthy(get(a2_61065, NM(1090), SITE(89148))) ? ({ const Value t130817 = ({ const Value t130814[] = {({ Value t130815 = G.BEASTS_1317; element(t130815, get(a2_61065, NM(1090), SITE(89146))); })}; call(G.DRESS_1402, undefined, t130814, uint32_t(1)); }); !truthy(t130817) ? t130817 : ({ const Value t130816[] = {get(a2_61065, NM(50), SITE(89147))}; call(G.coat_1403, undefined, t130816, uint32_t(1)); }); }) : ({ const Value t130818[] = {K_61064, a2_61065}; call(G.outfit_1405, undefined, t130818, uint32_t(2)); })));
}
// dirt 47123
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value K_61200 = c[0]; Value a2_61201 = c[1]; Value x_61202 = c[2]; Value y_61203 = c[3]; Value m3_61204 = c[4]; Value t_61205 = c[5]; Value line9_61206 = c[6]; 
Value P16_61207 = ({ const Value t131014[] = {K_61200, a2_61201, x_61202, y_61203, m3_61204, line9_61206}; call(G.pen2_1573, undefined, t131014, uint32_t(6)); }); Value k_61208 = ({ const Value t131015 = get(a2_61201, NM(204), SITE(89244)); truthy(t131015) ? t131015 : Value(1.0); });
(void)({ const Value t131016 = P16_61207; ({ const Value t131017[] = {Value(0.0), Value((0.02 * num(k_61208))), Value((0.09 * num(k_61208))), Value((0.035 * num(k_61208))), ({ const Value t131018[] = {TX(7063)}; call(t_61205, undefined, t131018, uint32_t(1)); })}; invoke(t131016, NM(283), SITE(89245), t131017, uint32_t(5)); }); });
(void)({ const Value t131019 = P16_61207; ({ const Value t131020[] = {Value(0.01), Value((0.06 * num(k_61208))), Value((0.06 * num(k_61208))), Value((0.03 * num(k_61208))), ({ const Value t131021[] = {TX(7064)}; call(t_61205, undefined, t131021, uint32_t(1)); })}; invoke(t131019, NM(283), SITE(89246), t131020, uint32_t(5)); }); });
(void)({ const Value t131022 = P16_61207; ({ const Value t131023[] = {Value(0.0), Value((0.095 * num(k_61208))), Value((0.03 * num(k_61208))), Value((0.025 * num(k_61208))), ({ const Value t131024[] = {TX(7065)}; call(t_61205, undefined, t131024, uint32_t(1)); })}; invoke(t131022, NM(283), SITE(89247), t131023, uint32_t(5)); }); });
return undefined;
}
// hat 47189
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_61333 = c[0]; Value a2_61334 = c[1]; Value x_61335 = c[2]; Value y_61336 = c[3]; Value m3_61337 = c[4]; Value t_61338 = c[5]; Value line9_61339 = c[6]; 
Value P16_61340 = ({ const Value t131142[] = {K_61333, a2_61334, x_61335, y_61336, m3_61337, line9_61339}; call(G.pen2_1573, undefined, t131142, uint32_t(6)); });
(void)({ const Value t131143 = P16_61340; ({ const Value t131144[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t131145[] = {({ const Value t131146 = get(a2_61334, NM(177), SITE(89294)); truthy(t131146) ? t131146 : TX(712); })}; call(t_61338, undefined, t131145, uint32_t(1)); })}; invoke(t131143, NM(312), SITE(89295), t131144, uint32_t(2)); }); });
return undefined;
}
// crate 47228
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_61411 = c[0]; Value a2_61412 = c[1]; Value x_61413 = c[2]; Value y_61414 = c[3]; Value m3_61415 = c[4]; Value t_61416 = c[5]; Value line9_61417 = c[6]; 
Value P16_61418 = ({ const Value t131213[] = {K_61411, a2_61412, x_61413, y_61414, m3_61415, line9_61417}; call(G.pen2_1573, undefined, t131213, uint32_t(6)); });
(void)({ const Value t131214 = P16_61418; ({ const Value t131215[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t131216[] = {TX(777)}; call(t_61416, undefined, t131216, uint32_t(1)); })}; invoke(t131214, NM(84), SITE(89318), t131215, uint32_t(5)); }); });
{ double i_61419 = 0.0;
for (; (i_61419 < 5.0); (i_61419 = (i_61419 + 1.0))) {
(void)({ const Value t131218 = P16_61418; ({ const Value t131219[] = {Value(((-0.26) + (i_61419 * 0.13))), Value(0.36), Value(0.07), ({ const Value t131220[] = {({ const Value t131222 = get(a2_61412, NM(177), SITE(89319)); truthy(t131222) ? t131222 : ({ Value t131221 = listed({TX(754), TX(778), TX(756)}); element(t131221, Jmod(i_61419, 3.0)); }); })}; call(t_61416, undefined, t131220, uint32_t(1)); }), Value(false)}; invoke(t131218, NM(267), SITE(89320), t131219, uint32_t(5)); }); });
} }
return undefined;
}
// function 47902
Value w9691(const Call& c) { (void)c;     const Value t132229 = listOf(c[0]); Value x_61757 = element(t132229, 0.0); Value y_61758 = element(t132229, 1.0); Value a2_61759 = element(t132229, 2.0); Value b_61760 = element(t132229, 3.0); Value t132230 = element(t132229, 4.0); if (t132230.undef()) t132230 = Value(0.0); Value k_61761 = t132230; 
return glue({TX(278), x_61757, TX(249), y_61758, TX(479), add(Value((num(add(x_61757, a2_61759)) / 2.0)), k_61761), TX(249), Value((num(add(y_61758, b_61760)) / 2.0)), TX(249), a2_61759, TX(249), b_61760});
}
// function 48634
Value w9701(const Call& c) { (void)c;   const Value w_61792 = c.fn->held_()[0]; const double s2_61798 = num(c.fn->held_()[1]);  Value d_61801 = c[0]; 
Value q3_61802 = ({ const Value t132305 = w_61792; ({ const Value t132306[] = {add(Value(s2_61798), d_61801)}; invoke(t132305, NM(154), SITE(90095), t132306, uint32_t(1)); }); });
return Value(((equal(get(q3_61802, NM(153), SITE(90096)), Value(1.0)) && equal(get(q3_61802, NM(270), SITE(90097)), Value(1.0))) && less(get(q3_61802, NM(1348), SITE(90098)), Value(0.1), 0)));
}
// function 48815
Value w9723(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61915 = c.fn->held_()[0]; const double up6_61920 = num(c.fn->held_()[1]); const Value m3_61923 = c.fn->held_()[2];   
(void)({ const Value t132557 = get(K_61915, NM(167), SITE(90381)); invoke(t132557, NM(35), SITE(90382), nullptr, uint32_t(0)); });
(void)({ const double t132558 = up6_61920; set(get(K_61915, NM(167), SITE(90383)), NM(30), Value(t132558), SITE(90384)); t132558; });
(void)({ const Value t132559 = K_61915; ({ const Value t132560[] = {get(m3_61923, NM(122), SITE(90385)), get(m3_61923, NM(146), SITE(90386)), ({ const Value t132561[] = {m3_61923, K_61915}; call(G.herdsman_1608, undefined, t132561, uint32_t(2)); })}; invoke(t132559, NM(164), SITE(90387), t132560, uint32_t(3)); }); });
(void)({ const Value t132562 = get(K_61915, NM(167), SITE(90388)); invoke(t132562, NM(40), SITE(90389), nullptr, uint32_t(0)); });
return undefined;
}
// lights3 49307
Value f9847(Value a2_62102, Value b_62103, double m3_62104, Value N8_62057) { 
return ({ const Value t132953 = get(N8_62057, NM(73), SITE(90643)); ({ const Value t132954[] = {Value(function(w9848, "", 1, {a2_62102, Value(m3_62104), b_62103}, 2))}; invoke(t132953, NM(56), SITE(90644), t132954, uint32_t(1)); }); });
}
// function 49552
Value w9890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62357 = c.fn->held_()[0]; const Value j_62356 = c.fn->held_()[1]; const Value dirt2_62364 = c.fn->held_()[2]; const Value area5_62360 = c.fn->held_()[3];  Value h4_62383 = c[0]; 
Value X_62384 = add(S03_62357, Value(({ Value t133397 = ({ const Value t133396[] = {Value(0.0)}; call(h4_62383, undefined, t133396, uint32_t(1)); }); (num(t133397) * G.CELL7_1613); }))); Value o_62385 = ({ Value t133399 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133399, double(i32((num(({ const Value t133398[] = {Value(1.0)}; call(h4_62383, undefined, t133398, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_62386 = (0.3 + (0.35 * num(({ const Value t133400[] = {Value(2.0)}; call(h4_62383, undefined, t133400, uint32_t(1)); })))); Value id_62387 = ({ double t133403 = (num(j_62356) * 3.0); add(Value(t133403), ({ const Value t133401[] = {Value((num(({ const Value t133402[] = {Value(3.0)}; call(h4_62383, undefined, t133402, uint32_t(1)); })) * 900.0))}; call(G.floor4_1618, undefined, t133401, uint32_t(1)); })); });
if ((!truthy(({ const Value t133404[] = {Value((num(X_62384) - 2.0))}; call(dirt2_62364, undefined, t133404, uint32_t(1)); })) || !truthy(({ const Value t133405[] = {add(X_62384, Value(2.0))}; call(dirt2_62364, undefined, t133405, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t133406[] = {({ const Value t133407 = self; ({ const Value t133408[] = {X_62384, o_62385, Value((r_62386 * 1.2)), Value(2.2), id_62387}; invoke(t133407, NM(1861), SITE(90735), t133408, uint32_t(5)); }); }), Value(1.08), made(SHAPE(245), {Value(1.4)})}; call(area5_62360, undefined, t133406, uint32_t(3)); });
(void)({ const Value t133409[] = {({ const Value t133410 = self; ({ const Value t133411[] = {X_62384, o_62385, Value(r_62386), Value(2.2), id_62387}; invoke(t133410, NM(1861), SITE(90736), t133411, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1584), {Value(1.2), Value(1.0)})}; call(area5_62360, undefined, t133409, uint32_t(3)); });
return undefined;
}
// gaps 49581
Value w9897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62417 = c[0]; Value k_62418 = c[1]; 
return ({ const Value t133463 = self; ({ const Value t133464[] = {get(self, NM(797), SITE(90758)), add(Value((num(j_62417) * 16.0)), k_62418), Value(function(w9898, "", 0, {j_62417, k_62418, self}, 2)), Value(700.0)}; invoke(t133463, NM(677), SITE(90759), t133464, uint32_t(4)); }); });
}
// as 50205
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62937 = c[0]; Value ph_62938 = c[1]; Value r_62939 = c[2]; 
Value a2_62940 = ({ const Value t134162[] = {Value((-0.5)), Value(0.5)}; call(r_62939, undefined, t134162, uint32_t(2)); }); double ca_62941 = std::cos(num(a2_62940)); double sa_62942 = std::sin(num(a2_62940)); Value s0_62943 = ({ const Value t134163[] = {s2_62937, Value(7.0)}; call(G.hash_260, undefined, t134163, uint32_t(2)); }); Value s1_62944 = ({ const Value t134164[] = {s2_62937, Value(8.0)}; call(G.hash_260, undefined, t134164, uint32_t(2)); });
return Value(function(w9962, "", 3, {Value(ca_62941), Value(sa_62942), s0_62943, s1_62944, ph_62938}, 2));
}
// when 52273
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63529 = c[0]; 
return Value(({ Value t135887 = ({ const Value t135885[] = {get(q2_63529, NM(159), SITE(92356)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t135885, uint32_t(3)); }); (num(t135887) * (1.0 - num(({ const Value t135886[] = {get(q2_63529, NM(159), SITE(92357)), Value(0.85), Value(1.0)}; call(G.ease_259, undefined, t135886, uint32_t(3)); })))); }));
}
// between 53411
Value w10162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64064 = c[0]; Value was_64065 = c[1]; Value z_64066 = c[2]; 
if (less(get(get(K_64064, NM(158), SITE(93701)), NM(211), SITE(93702)), Value(1800.0), 0)) {
{
for (Walk t137561(listed({Value(700.0), Value(150.0)})); t137561.next();) { Value q2_64068 = t137561.now();
if ((less(was_64065, q2_64068, 3) && less(z_64066, q2_64068, 0))) {
(void)({ const Value t137562 = self; ({ const Value t137563[] = {K_64064, q2_64068}; invoke(t137562, NM(3017), SITE(93703), t137563, uint32_t(2)); }); });
}
}
}
}
Value t_64067 = get(get(self, NM(927), SITE(93704)), NM(2973), SITE(93705));
if (truthy(({ const Value t137565 = ({ const Value t137564 = t_64067; !truthy(t137564) ? t137564 : Value(less(was_64065, get(t_64067, NM(146), SITE(93706)), 3)); }); !truthy(t137565) ? t137565 : Value(less(z_64066, get(t_64067, NM(146), SITE(93707)), 0)); }))) {
(void)({ const Value t137566 = get(self, NM(599), SITE(93708)); ({ const Value t137567[] = {K_64064}; invoke(t137566, NM(2970), SITE(93709), t137567, uint32_t(1)); }); });
}
(void)f1832(K_64064, was_64065, z_64066);
return undefined;
}
// high4 53927
double f10203(Value z_64548, Value box10_64532, double E2_64538, Value f3_64533) { 
return ((({ Value t138442 = get(box10_64532, NM(209), SITE(94509)); (num(t138442) * num(add(z_64548, Value(E2_64538)))); }) / num(f3_64533)) + 4.0);
}
// d 54325
Value w10233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_64929 = c[0]; Value f3_64930 = c[1]; Value t139001 = c[2]; if (t139001.undef()) t139001 = Value(1.0); Value s2_64931 = t139001; Value lw_64932 = c[3]; 
Value x_64933 = get(self, NM(7), SITE(94912)); Value q2_64934 = ({ const Value t139002[] = {d_64929}; call(G.P22_1782, undefined, t139002, uint32_t(1)); });
if (truthy(f3_64930)) {
{
(void)({ const Value t139003 = f3_64930; set(x_64933, NM(27), t139003, SITE(94913)); t139003; });
(void)({ const Value t139004 = x_64933; ({ const Value t139005[] = {q2_64934}; invoke(t139004, NM(188), SITE(94914), t139005, uint32_t(1)); }); });
}
}
if (truthy(s2_64931)) {
{
(void)({ const Value t139006 = (equal(s2_64931, Value(1.0)) ? G.INK4_1779 : s2_64931); set(x_64933, NM(185), t139006, SITE(94915)); t139006; });
(void)({ const Value t139009 = ({ const Value t139007 = self; ({ const Value t139008[] = {lw_64932}; invoke(t139007, NM(4), SITE(94916), t139008, uint32_t(1)); }); }); set(x_64933, NM(189), t139009, SITE(94917)); t139009; });
(void)({ const Value t139010 = x_64933; ({ const Value t139011[] = {q2_64934}; invoke(t139010, NM(190), SITE(94918), t139011, uint32_t(1)); }); });
}
}
return undefined;
}
// function 54440
Value w10249(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_65004 = c.fn->held_()[0]; const Value R5_65002 = c.fn->held_()[1]; const Value s2_65001 = c.fn->held_()[2];   
(void)({ const Value t139142 = p2_65004; ({ const Value t139143[] = {Value(0.0), Value(0.0), R5_65002, (truthy(get(s2_65001, NM(1316), SITE(95012))) ? ({ const Value t139144 = p2_65004; ({ const Value t139145[] = {Value((-num(R5_65002))), R5_65002, R5_65002, Value((-num(R5_65002))), listed({Value(0.0), TX(7160)}), listed({Value(0.45), TX(4128)}), listed({Value(1.0), TX(7161)})}; invoke(t139144, NM(271), SITE(95010), t139145, uint32_t(7)); }); }) : ({ const Value t139146 = p2_65004; ({ const Value t139147[] = {Value((-num(R5_65002))), R5_65002, R5_65002, Value((-num(R5_65002))), listed({Value(0.0), TX(7162)}), listed({Value(0.5), TX(7163)}), listed({Value(1.0), TX(7164)})}; invoke(t139146, NM(271), SITE(95011), t139147, uint32_t(7)); }); }))}; invoke(t139142, NM(150), SITE(95013), t139143, uint32_t(4)); }); });
(void)({ const Value t139148 = p2_65004; ({ const Value t139149[] = {Value(0.0), Value(0.0), Value((num(R5_65002) * 0.62)), TX(1740)}; invoke(t139148, NM(150), SITE(95014), t139149, uint32_t(4)); }); });
if (!truthy(get(s2_65001, NM(1316), SITE(95015)))) {
for (Walk t139150(listed({Value(0.72), Value(0.8), Value(0.9)})); t139150.next();) { Value q2_65005 = t139150.now();
(void)({ const Value t139151 = p2_65004; ({ const Value t139152[] = {Value(0.0), Value(0.0), Value((num(R5_65002) * num(q2_65005))), Value(0.0), Value(G.TAU29_1775), TX(7165), Value(0.003)}; invoke(t139151, NM(202), SITE(95016), t139152, uint32_t(7)); }); });
}
} else {
{ double n3_65006 = 0.0;
for (; (n3_65006 < 10.0); (n3_65006 = (n3_65006 + 1.0))) {
(void)({ const Value t139154 = p2_65004; ({ const Value t139155[] = {Value(((std::cos(((({ double t139156 = n3_65006; (t139156 * G.TAU29_1775); }) / 10.0) + 0.3)) * num(R5_65002)) * 0.82)), Value(((std::sin(((({ double t139157 = n3_65006; (t139157 * G.TAU29_1775); }) / 10.0) + 0.3)) * num(R5_65002)) * 0.82)), Value(0.006), TX(7166), Value(0.0)}; invoke(t139154, NM(150), SITE(95017), t139155, uint32_t(5)); }); });
} }
}
return undefined;
}
// fires 54480
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65018 = c[0]; 
Value i_65019 = ({ const Value t139195[] = {place9_65018}; call(G.engineOf_120, undefined, t139195, uint32_t(1)); });
if (truthy(element(G.OWN5_1801, i_65019))) {
return element(G.OWN5_1801, i_65019);
}
const Value t139197 = listOf(({ const Value t139196 = element(G.ENGINES_1799, i_65019); truthy(t139196) ? t139196 : listed({Value(4.0), TX(1725)}); })); Value n3_65020 = element(t139197, 0.0); Value k_65021 = element(t139197, 1.0);
return ({ const Value t139199 = ({ Value t139198 = G.FIRES_1800; element(t139198, add(k_65021, n3_65020)); }); truthy(t139199) ? t139199 : TX(2); });
}
// television 54786
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value p_65110 = c[0]; Value s2_65111 = c[1]; 
(void)({ const Value t139531 = p_65110; ({ const Value t139532[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3797)}; invoke(t139531, NM(165), SITE(95208), t139532, uint32_t(5)); }); });
(void)({ const Value t139533 = p_65110; ({ const Value t139534[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t139535 = p_65110; ({ const Value t139536[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7224)}), listed({Value(1.0), TX(7225)})}; invoke(t139535, NM(271), SITE(95209), t139536, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t139533, NM(165), SITE(95210), t139534, uint32_t(7)); }); });
(void)({ const Value t139537 = p_65110; ({ const Value t139538[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5658), Value(1.0), Value(0.04)}; invoke(t139537, NM(165), SITE(95211), t139538, uint32_t(7)); }); });
for (Walk t139539(listed({Value(0.37), Value(0.28)})); t139539.next();) { Value y_65112 = t139539.now();
{
(void)({ const Value t139540 = p_65110; ({ const Value t139541[] = {Value(0.53), y_65112, Value(0.026), TX(7226)}; invoke(t139540, NM(150), SITE(95212), t139541, uint32_t(4)); }); });
(void)({ const Value t139542 = p_65110; ({ const Value t139543[] = {listed({listed({Value(0.53), y_65112}), listed({Value(0.53), add(y_65112, Value(0.02))})}), G.BLACK5_1789, Value(0.008)}; invoke(t139542, NM(210), SITE(95213), t139543, uint32_t(3)); }); });
}
}
{ double n3_65113 = 0.0;
for (; (n3_65113 < 5.0); (n3_65113 = (n3_65113 + 1.0))) {
(void)({ const Value t139545 = p_65110; ({ const Value t139546[] = {listed({listed({Value(0.495), Value((0.1 + (n3_65113 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_65113 * 0.025)))})}), TX(3797), Value(0.008)}; invoke(t139545, NM(210), SITE(95214), t139546, uint32_t(3)); }); });
} }
for (Walk t139547(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t139547.next();) { Value e_65114 = t139547.now();
{
(void)({ const Value t139548 = p_65110; ({ const Value t139549[] = {listed({listed({Value(0.31), Value(0.47)}), e_65114}), TX(7227), Value(0.01)}; invoke(t139548, NM(210), SITE(95215), t139549, uint32_t(3)); }); });
(void)({ const Value t139550 = p_65110; ({ Arr* t139551 = array(4); spread(t139551, e_65114); t139551->push(Value(0.01)); t139551->push(TX(7227)); t139551->push(Value(0.0)); const Value t139551r = invoke(t139550, NM(150), SITE(95216), t139551->a, uint32_t(t139551->n)); keep(t139551); t139551r; }); });
}
}
if (truthy(get(s2_65111, NM(710), SITE(95217)))) {
{
(void)({ const Value t139552 = p_65110; ({ const Value t139553[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7228), Value(0.02)}; invoke(t139552, NM(210), SITE(95218), t139553, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t139554 = p_65110; ({ const Value t139555[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w10281, "", 1, {s2_65111}, 2)), Value(0.035)}; invoke(t139554, NM(322), SITE(95219), t139555, uint32_t(6)); }); });
(void)({ const Value t139556 = p_65110; ({ const Value t139557[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1752), Value(0.008)}; invoke(t139556, NM(210), SITE(95220), t139557, uint32_t(3)); }); });
return undefined;
}
// dog 54924
Value w10298(const Call& c) { (void)c;     Value p_65180 = c[0]; Value t139775 = c[1]; if (t139775.undef()) t139775 = Value(object()); Value s2_65181 = t139775; 
Value f3_65182 = TX(7271); Value d_65183 = TX(7272); Value w_65184 = TX(7273); Value t_65185 = ({ const Value t139776 = get(s2_65181, NM(160), SITE(95339)); truthy(t139776) ? t139776 : Value(0.0); }); double br_65186 = (std::sin((num(t_65185) * 2.1)) * 0.008); double tail3_65187 = (truthy(get(s2_65181, NM(912), SITE(95341))) ? ({ double t139777 = (std::sin((num(t_65185) * 15.0)) * 0.12); (t139777 * num(get(s2_65181, NM(912), SITE(95340)))); }) : 0.0);
if ((equal(get(s2_65181, NM(1779), SITE(95342)), TX(89)) || equal(get(s2_65181, NM(1779), SITE(95343)), TX(1214)))) {
{
if (equal(get(s2_65181, NM(1779), SITE(95344)), TX(1214))) {
{
(void)({ const Value t139778 = p_65180; ({ const Value t139779[] = {glue({TX(7274), Value((0.04 + tail3_65187)), TX(7275), Value((0.1 + tail3_65187))}), Value(0.0), f3_65182, Value(0.035)}; invoke(t139778, NM(253), SITE(95345), t139779, uint32_t(4)); }); });
(void)({ const Value t139780 = p_65180; ({ const Value t139781[] = {TX(7276), f3_65182}; invoke(t139780, NM(253), SITE(95346), t139781, uint32_t(2)); }); });
(void)({ const Value t139782 = p_65180; ({ const Value t139783[] = {TX(7277), w_65184, Value(0.0)}; invoke(t139782, NM(253), SITE(95347), t139783, uint32_t(3)); }); });
(void)({ const Value t139784 = p_65180; ({ const Value t139785[] = {Value(0.12), Value(0.55), Value(function(w10299, "", 1, {s2_65181, f3_65182, d_65183, w_65184}, 2)), Value((truthy(get(s2_65181, NM(668), SITE(95348))) ? 0.35 : 0.0))}; invoke(t139784, NM(463), SITE(95349), t139785, uint32_t(4)); }); });
return undefined;
}
}
Value a2_65188 = ({ const Value t139786 = get(s2_65181, NM(149), SITE(95350)); truthy(t139786) ? t139786 : Value(0.0); });
for (Walk t139787(listed({listed({Value((-0.24)), Value(0.4), d_65183}), listed({Value(0.17), Value(1.9), d_65183}), listed({Value((-0.19)), Value(3.5), f3_65182}), listed({Value(0.22), Value(5.0), f3_65182})})); t139787.next();) { const Value t139788 = listOf(t139787.now()); Value x_65190 = element(t139788, 0.0); Value q2_65191 = element(t139788, 1.0); Value c2_65192 = element(t139788, 2.0);
{
double S37_65193 = (std::sin(num(add(a2_65188, q2_65191))) * 0.1);
(void)({ const Value t139789 = p_65180; ({ const Value t139790[] = {listed({listed({x_65190, Value(0.28)}), listed({Value((num(add(x_65190, Value((S37_65193 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_65190, Value(S37_65193)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_65188, q2_65191)))) * 0.04)))})}), c2_65192, Value(0.045)}; invoke(t139789, NM(290), SITE(95351), t139790, uint32_t(3)); }); });
}
}
(void)({ const Value t139791 = p_65180; ({ const Value t139792[] = {glue({TX(7278), Value((0.46 + tail3_65187)), TX(7279), Value((0.55 + tail3_65187))}), Value(0.0), f3_65182, Value(0.035)}; invoke(t139791, NM(253), SITE(95352), t139792, uint32_t(4)); }); });
(void)({ const Value t139793 = p_65180; ({ const Value t139794[] = {TX(7280), f3_65182}; invoke(t139793, NM(253), SITE(95353), t139794, uint32_t(2)); }); });
(void)({ const Value t139795 = p_65180; ({ const Value t139796[] = {TX(7281), w_65184, Value(0.0)}; invoke(t139795, NM(253), SITE(95354), t139796, uint32_t(3)); }); });
(void)({ const Value t139797 = p_65180; ({ const Value t139798[] = {Value(0.33), Value(0.47), Value(function(w10300, "", 1, {s2_65181, f3_65182, d_65183, w_65184}, 2)), Value((truthy(get(s2_65181, NM(484), SITE(95355))) ? (-0.6) : 0.0))}; invoke(t139797, NM(463), SITE(95356), t139798, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t139799 = p_65180; ({ const Value t139800[] = {glue({TX(7282), Value((0.04 + (tail3_65187 * 0.6))), TX(7283), Value((0.1 + tail3_65187))}), Value(0.0), f3_65182, Value(0.04)}; invoke(t139799, NM(253), SITE(95357), t139800, uint32_t(4)); }); });
(void)({ const Value t139801 = p_65180; ({ const Value t139802[] = {glue({TX(7284), Value((0.2 + br_65186)), TX(1750), Value((0.24 + br_65186)), TX(7285), Value((0.25 + br_65186)), TX(7286)}), f3_65182}; invoke(t139801, NM(253), SITE(95358), t139802, uint32_t(2)); }); });
(void)({ const Value t139803 = p_65180; ({ const Value t139804[] = {glue({TX(7287)}), f3_65182}; invoke(t139803, NM(253), SITE(95359), t139804, uint32_t(2)); }); });
(void)({ const Value t139805 = p_65180; ({ const Value t139806[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_65184, Value(0.045)}; invoke(t139805, NM(290), SITE(95360), t139806, uint32_t(3)); }); });
if (equal(get(s2_65181, NM(1779), SITE(95361)), TX(378))) {
(void)({ const Value t139807 = p_65180; ({ const Value t139808[] = {Value(0.55), Value(0.25), Value(function(w10301, "", 1, {s2_65181, f3_65182, d_65183, w_65184}, 2))}; invoke(t139807, NM(463), SITE(95362), t139808, uint32_t(3)); }); });
} else {
(void)({ const Value t139809 = p_65180; ({ const Value t139810[] = {Value(0.56), Value(0.1), Value(function(w10302, "", 1, {s2_65181, f3_65182, d_65183, w_65184}, 2)), Value((-0.12))}; invoke(t139809, NM(463), SITE(95363), t139810, uint32_t(4)); }); });
}
return undefined;
}
// function 55236
Value w10345(const Call& c) { (void)c;   const Value o_65295 = c.fn->held_()[0];  Value p3_65297 = c[0]; 
return f1874(p3_65297, o_65295);
}
// still 55358
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value x_65362 = c[0]; Value V5_65363 = c[1]; Value P16_65364 = c[2]; Value s2_65365 = c[3]; 
const Value t140174 = V5_65363; needObject(t140174); Value k_65366 = get(t140174, NM(87), SITE(95571)); Value X_65367 = get(t140174, NM(122), SITE(95572)); Value g_65368 = get(t140174, NM(8), SITE(95573)); Value w_65369 = get(t140174, NM(4), SITE(95574)); Value h4_65370 = get(t140174, NM(209), SITE(95575)); Value B13_65371 = get(V5_65363, NM(127), SITE(95576)); Value R5_65372 = ({ const Value t140175[] = {Value(37.0)}; call(G.rng_1849, undefined, t140175, uint32_t(1)); }); Value p_65373 = ({ const Value t140176[] = {x_65362, k_65366}; construct(G.Pen2_1783, t140176, uint32_t(2)); }); double L3_65374 = (num(w_65369) / num(k_65366));
Value G17_65375 = ({ const Value t140177 = x_65362; ({ const Value t140178[] = {Value(0.0), Value(0.0), Value(0.0), B13_65371}; invoke(t140177, NM(300), SITE(95577), t140178, uint32_t(4)); }); });
(void)({ const Value t140179 = G17_65375; ({ const Value t140180[] = {Value(0.0), TX(7390)}; invoke(t140179, NM(45), SITE(95578), t140180, uint32_t(2)); }); });
(void)({ const Value t140181 = G17_65375; ({ const Value t140182[] = {Value(1.0), TX(7391)}; invoke(t140181, NM(45), SITE(95579), t140182, uint32_t(2)); }); });
(void)({ const Value t140183 = G17_65375; set(x_65362, NM(27), t140183, SITE(95580)); t140183; });
(void)({ const Value t140184 = x_65362; ({ const Value t140185[] = {Value(0.0), Value(0.0), w_65369, B13_65371}; invoke(t140184, NM(46), SITE(95581), t140185, uint32_t(4)); }); });
(void)({ const Value t140186 = p_65373; ({ const Value t140187[] = {Value(0.0), B13_65371, Value(function(w10368, "", 1, {Value(L3_65374), R5_65372}, 2))}; invoke(t140186, NM(54), SITE(95582), t140187, uint32_t(3)); }); });
(void)(G17_65375 = ({ const Value t140188 = x_65362; ({ const Value t140189[] = {Value(0.0), B13_65371, Value(0.0), g_65368}; invoke(t140188, NM(300), SITE(95583), t140189, uint32_t(4)); }); }));
(void)({ const Value t140190 = G17_65375; ({ const Value t140191[] = {Value(0.0), TX(7392)}; invoke(t140190, NM(45), SITE(95584), t140191, uint32_t(2)); }); });
(void)({ const Value t140192 = G17_65375; ({ const Value t140193[] = {Value(1.0), TX(7393)}; invoke(t140192, NM(45), SITE(95585), t140193, uint32_t(2)); }); });
(void)({ const Value t140194 = G17_65375; set(x_65362, NM(27), t140194, SITE(95586)); t140194; });
(void)({ const Value t140195 = x_65362; ({ const Value t140196[] = {Value(0.0), B13_65371, w_65369, Value((num(h4_65370) - num(B13_65371)))}; invoke(t140195, NM(46), SITE(95587), t140196, uint32_t(4)); }); });
{ double n3_65383 = 0.0;
for (; (n3_65383 < (L3_65374 * 110.0)); (n3_65383 = (n3_65383 + 1.0))) {
{
(void)({ const Value t140198 = (less(call(R5_65372, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7394) : TX(7395)); set(x_65362, NM(27), t140198, SITE(95588)); t140198; });
(void)({ const Value t140199 = x_65362; ({ const Value t140200[] = {Value((num(call(R5_65372, undefined, nullptr, uint32_t(0))) * num(w_65369))), add(B13_65371, Value(({ Value t140201 = call(R5_65372, undefined, nullptr, uint32_t(0)); (num(t140201) * (num(h4_65370) - num(B13_65371))); }))), Value(2.0), Value(1.4)}; invoke(t140199, NM(46), SITE(95589), t140200, uint32_t(4)); }); });
}
} }
(void)({ const Value t140202 = TX(7396); set(x_65362, NM(185), t140202, SITE(95590)); t140202; });
for (Walk t140203(listed({Value(0.2), Value(0.04)})); t140203.next();) { Value y_65384 = t140203.now();
{
(void)({ const double t140204 = (0.1 * num(k_65366)); set(x_65362, NM(189), Value(t140204), SITE(95591)); t140204; });
(void)({ const Value t140205 = x_65362; invoke(t140205, NM(186), SITE(95592), nullptr, uint32_t(0)); });
(void)({ const Value t140206 = x_65362; ({ const Value t140207[] = {Value(0.0), Value((num(g_65368) - (num(y_65384) * num(k_65366))))}; invoke(t140206, NM(193), SITE(95593), t140207, uint32_t(2)); }); });
(void)({ const Value t140208 = x_65362; ({ const Value t140209[] = {({ const Value t140210[] = {Value((num(get(P16_65364, NM(372), SITE(95594))) - 0.5))}; call(X_65367, undefined, t140210, uint32_t(1)); }), Value((num(g_65368) - (num(y_65384) * num(k_65366))))}; invoke(t140208, NM(192), SITE(95595), t140209, uint32_t(2)); }); });
(void)({ const Value t140211 = x_65362; invoke(t140211, NM(190), SITE(95596), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55365
Value w10368(const Call& c) { (void)c;   const double L3_65374 = num(c.fn->held_()[0]); const Value R5_65372 = c.fn->held_()[1];  Value p2_65376 = c[0]; 
{ double a2_65377 = (-0.2);
for (; (a2_65377 < L3_65374); (void)(a2_65377 = (a2_65377 + 0.5))) {
(void)({ const Value t140213 = p2_65376; ({ const Value t140214[] = {Value(a2_65377), Value((0.3 + (num(call(R5_65372, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7397), Value(0.0)}; invoke(t140213, NM(150), SITE(95597), t140214, uint32_t(5)); }); });
} }
(void)({ const Value t140215 = p2_65376; ({ const Value t140216[] = {Value(0.0), Value(0.0), Value(L3_65374), Value(0.42), TX(7398), Value(0.0)}; invoke(t140215, NM(165), SITE(95598), t140216, uint32_t(6)); }); });
(void)({ const Value t140217 = p2_65376; ({ const Value t140218[] = {Value(0.0), Value(0.1), Value(L3_65374), Value(0.24), TX(1800), Value(0.0)}; invoke(t140217, NM(165), SITE(95599), t140218, uint32_t(6)); }); });
(void)({ const Value t140219 = p2_65376; ({ const Value t140220[] = {Value(0.0), Value(0.16), Value(L3_65374), Value(0.03), TX(1740), Value(0.0)}; invoke(t140219, NM(165), SITE(95600), t140220, uint32_t(6)); }); });
(void)({ const Value t140221 = p2_65376; ({ const Value t140222[] = {Value((L3_65374 * 0.3)), Value(0.3), Value(function(w10369, "", 1, {}, 2))}; invoke(t140221, NM(463), SITE(95601), t140222, uint32_t(3)); }); });
(void)({ const Value t140223 = p2_65376; ({ const Value t140224[] = {Value((L3_65374 - 1.0)), Value(0.3), Value(function(w10370, "", 1, {}, 2))}; invoke(t140223, NM(463), SITE(95602), t140224, uint32_t(3)); }); });
for (Walk t140225(listed({Value(0.4), Value((L3_65374 * 0.55)), Value((L3_65374 - 0.3))})); t140225.next();) { Value a2_65381 = t140225.now();
(void)({ const Value t140226 = p2_65376; ({ const Value t140227[] = {a2_65381, Value(0.3), Value(function(w10371, "", 1, {}, 2))}; invoke(t140226, NM(463), SITE(95603), t140227, uint32_t(3)); }); });
}
return undefined;
}
// cypress 62966
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value P16_66361 = c[0]; Value a2_66362 = c[1]; Value b_66363 = c[2]; Value h4_66364 = c[3]; Value t142168 = c[4]; if (t142168.undef()) t142168 = Value(0.0); Value n3_66365 = t142168; 
double w_66366 = (num(h4_66364) * (0.085 + (0.02 * double(i32(num(n3_66365)) & i32(1.0))))); double N8_66367 = (((num(h4_66364) * num(get(P16_66361, NM(270), SITE(96824)))) > 40.0) ? 14.0 : 6.0); Value L__66369 = Value(array()); Value R_2_66370 = Value(array());
{ double e_66372 = 0.0;
for (; (e_66372 <= N8_66367); (e_66372 = (e_66372 + 1.0))) {
{
double u_66373 = (e_66372 / N8_66367);
(void)({ const Value t142170 = L__66369; ({ const Value t142171[] = {listed({Value((num(a2_66362) - f10552(u_66373, w_66366, n3_66365))), add(b_66363, Value((num(h4_66364) * u_66373)))})}; invoke(t142170, NM(2), SITE(96825), t142171, uint32_t(1)); }); });
(void)({ const Value t142172 = R_2_66370; ({ const Value t142173[] = {listed({add(a2_66362, Value((f10552(u_66373, w_66366, n3_66365) * 0.97))), add(b_66363, Value((num(h4_66364) * u_66373)))})}; invoke(t142172, NM(1119), SITE(96826), t142173, uint32_t(1)); }); });
}
} }
(void)({ const Value t142174 = P16_66361; ({ const Value t142175[] = {Value((num(a2_66362) - 0.16)), Value((num(b_66363) - 0.2)), Value(0.32), Value((num(h4_66364) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t142174, NM(84), SITE(96827), t142175, uint32_t(6)); }); });
(void)({ const Value t142176 = P16_66361; ({ const Value t142177[] = {({ Arr* t142178 = array(2); spread(t142178, L__66369); spread(t142178, R_2_66370); Value{t142178}; }), ({ const Value t142179 = get(P16_66361, NM(1133), SITE(96828)); ({ const Value t142180[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t142179, NM(315), SITE(96829), t142180, uint32_t(2)); }); })}; invoke(t142176, NM(280), SITE(96830), t142177, uint32_t(2)); }); });
(void)({ const Value t142181 = P16_66361; ({ const Value t142182[] = {({ Arr* t142183 = array(3); t142183->push(listed({add(a2_66362, Value((w_66366 * 0.1))), add(b_66363, Value((num(h4_66364) * 0.97)))})); spread(t142183, R_2_66370); t142183->push(listed({add(a2_66362, Value((w_66366 * 0.1))), b_66363})); Value{t142183}; }), Value(0.16)}; invoke(t142181, NM(285), SITE(96831), t142182, uint32_t(2)); }); });
if (truthy(({ const Value t142184 = get(P16_66361, NM(278), SITE(96832)); !truthy(t142184) ? t142184 : Value(((num(h4_66364) * num(get(P16_66361, NM(270), SITE(96833)))) > 20.0)); }))) {
{ double e_66374 = 0.0;
for (; (e_66374 < 6.0); (e_66374 = (e_66374 + 1.0))) {
{
double u_66375 = ({ double t142187 = (0.28 + (0.125 * e_66374)); (t142187 + (0.05 * num(({ const Value t142186[] = {n3_66365, Value(e_66374), Value(7.0)}; call(G.hash_260, undefined, t142186, uint32_t(3)); })))); }); double q2_66376 = f10552(u_66375, w_66366, n3_66365); double d_66377 = (less(({ const Value t142188[] = {n3_66365, Value(e_66374), Value(8.0)}; call(G.hash_260, undefined, t142188, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t142189 = P16_66361; ({ const Value t142190[] = {listed({listed({Value((num(a2_66362) - (q2_66376 * d_66377))), add(b_66363, Value((num(h4_66364) * (u_66375 - 0.035))))}), listed({Value((num(a2_66362) - ((q2_66376 * 0.7) * d_66377))), add(b_66363, Value((num(h4_66364) * (u_66375 + 0.02))))}), listed({add(a2_66362, Value(((q2_66376 * 0.5) * d_66377))), add(b_66363, Value((num(h4_66364) * (u_66375 + 0.035))))}), listed({add(a2_66362, Value(((q2_66376 * 0.1) * d_66377))), add(b_66363, Value((num(h4_66364) * u_66375)))})}), get(P16_66361, NM(278), SITE(96834)), Value(false)}; invoke(t142189, NM(280), SITE(96835), t142190, uint32_t(3)); }); });
}
} }
}
if ((N8_66367 > 6.0)) {
{
Value l_66378 = Value(array()); Value d_66379 = Value(array());
{ double e_66380 = 0.0;
for (; (e_66380 < 26.0); (e_66380 = (e_66380 + 1.0))) {
{
double u_66381 = (0.05 + ((0.84 * num(({ double t142193 = e_66380; add(Value(t142193), ({ const Value t142192[] = {n3_66365, Value(e_66380), Value(6.0)}; call(G.hash_260, undefined, t142192, uint32_t(3)); })); }))) / 26.0)); Value x_66382 = add(a2_66362, Value(({ double t142195 = (f10552(u_66381, w_66366, n3_66365) * 1.5); (t142195 * (num(({ const Value t142194[] = {n3_66365, Value(e_66380), Value(7.0)}; call(G.hash_260, undefined, t142194, uint32_t(3)); })) - 0.5)); }))); double s2_66383 = (w_66366 * (0.16 + (0.14 * num(({ const Value t142196[] = {n3_66365, Value(e_66380), Value(8.0)}; call(G.hash_260, undefined, t142196, uint32_t(3)); })))));
(void)({ const Value t142197 = (truthy(double(i32(e_66380) & i32(1.0))) ? l_66378 : d_66379); ({ const Value t142198[] = {listed({listed({Value((num(x_66382) - s2_66383)), add(b_66363, Value((num(h4_66364) * u_66381)))}), listed({x_66382, add(add(b_66363, Value((num(h4_66364) * u_66381))), Value((s2_66383 * 1.1)))}), listed({add(x_66382, Value(s2_66383)), Value((num(add(b_66363, Value((num(h4_66364) * u_66381)))) - (s2_66383 * 0.2)))})})}; invoke(t142197, NM(2), SITE(96836), t142198, uint32_t(1)); }); });
}
} }
(void)({ const Value t142199 = P16_66361; ({ const Value t142200[] = {d_66379, ({ const Value t142201 = get(P16_66361, NM(1133), SITE(96837)); ({ const Value t142202[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t142201, NM(268), SITE(96838), t142202, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P16_66361, NM(270), SITE(96839))))))}; invoke(t142199, NM(281), SITE(96840), t142200, uint32_t(3)); }); });
(void)({ const Value t142203 = P16_66361; ({ const Value t142204[] = {l_66378, ({ const Value t142205 = get(P16_66361, NM(1133), SITE(96841)); ({ const Value t142206[] = {({ const Value t142207 = get(get(P16_66361, NM(1133), SITE(96842)), NM(198), SITE(96843)); ({ const Value t142208[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t142207, NM(302), SITE(96844), t142208, uint32_t(1)); }); }), Value(0.4)}; invoke(t142205, NM(268), SITE(96845), t142206, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P16_66361, NM(270), SITE(96846))))))}; invoke(t142203, NM(281), SITE(96847), t142204, uint32_t(3)); }); });
}
}
return undefined;
}
// col 66834
Value f10917(Value q3_68312, Value K_68300, Value i_68301, Value L3_68305, Value g_68308) { 
return ({ const Value t147076 = K_68300; ({ const Value t147077[] = {({ const Value t147078 = K_68300; ({ const Value t147079[] = {({ const Value t147080 = K_68300; ({ const Value t147081[] = {get(i_68301, NM(146), SITE(99767)), ({ const Value t147082 = K_68300; ({ const Value t147083[] = {({ const Value t147084 = L3_68305; ({ const Value t147085[] = {q3_68312}; invoke(t147084, NM(302), SITE(99768), t147085, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_68308)))}; invoke(t147082, NM(269), SITE(99769), t147083, uint32_t(3)); }); })}; invoke(t147080, NM(318), SITE(99770), t147081, uint32_t(2)); }); }), get(L3_68305, NM(79), SITE(99771)), Value((0.3 * (1.0 - num(get(L3_68305, NM(298), SITE(99772))))))}; invoke(t147078, NM(269), SITE(99773), t147079, uint32_t(3)); }); })}; invoke(t147076, NM(268), SITE(99774), t147077, uint32_t(1)); }); });
}
// howl 67052
Value w10951(const Call& c) { (void)c;     Value K_68478 = c[0]; Value q2_68479 = c[1]; Value T5_68480 = c[2]; 
{ double j_68481 = 0.0;
for (; ({ double t147588 = j_68481; (t147588 < (1.0 + double(i32((num(({ const Value t147586 = T5_68480; ({ const Value t147587[] = {Value(1.0)}; invoke(t147586, NM(165), SITE(100143), t147587, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_68481 = (j_68481 + 1.0))) {
{
Value X_68482 = ({ Value t147589 = get(q2_68479, NM(78), SITE(100144)); add(t147589, Value((j_68481 * 5.0))); });
(void)({ const Value t147590 = K_68478; ({ const Value t147591[] = {TX(7649), X_68482, get(q2_68479, NM(146), SITE(100145)), made(SHAPE(1689), {Value((truthy(double(i32(j_68481) & i32(1.0))) ? (-1.0) : 1.0)), TX(7650)})}; invoke(t147590, NM(1090), SITE(100146), t147591, uint32_t(4)); }); });
}
} }
return undefined;
}
// cross 67149
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value K_68558 = c[0]; Value q2_68559 = c[1]; Value T5_68560 = c[2]; 
Value P16_68561 = ({ const Value t147815[] = {K_68558, q2_68559, T5_68560}; call(G.straight_2221, undefined, t147815, uint32_t(3)); }); Value w_68562 = ({ const Value t147816 = T5_68560; ({ const Value t147817[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t147816, NM(188), SITE(100307), t147817, uint32_t(1)); }); });
(void)({ const Value t147818 = P16_68561; ({ const Value t147819[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_68562}; invoke(t147818, NM(84), SITE(100308), t147819, uint32_t(5)); }); });
(void)({ const Value t147820 = P16_68561; ({ const Value t147821[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_68562}; invoke(t147820, NM(84), SITE(100309), t147821, uint32_t(5)); }); });
for (Walk t147822(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t147822.next();) { const Value t147823 = listOf(t147822.now()); Value a2_68563 = element(t147823, 0.0); Value b_68564 = element(t147823, 1.0); Value col_68565 = element(t147823, 2.0);
(void)({ const Value t147824 = P16_68561; ({ const Value t147825[] = {a2_68563, b_68564, Value(0.07), ({ const Value t147826 = T5_68560; ({ const Value t147827[] = {col_68565}; invoke(t147826, NM(188), SITE(100310), t147827, uint32_t(1)); }); })}; invoke(t147824, NM(267), SITE(100311), t147825, uint32_t(4)); }); });
}
return undefined;
}
// function 67570
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68758 = c[0]; Value i_68759 = c[1]; 
return ({ const Value t148403[] = {q2_68758, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_68759), Value(0.6)}; call(G.mix3_257, undefined, t148403, uint32_t(3)); });
}
// jeffrey 67688
Value w11034(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148537[] = {Value(6.0), G.jeffrey_2256}; call(G.set5_2251, undefined, t148537, uint32_t(2)); });
}
// lakesail 70423
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_69821 = c[0]; Value i_69822 = c[1]; Value T5_69823 = c[2]; 
if (less(get(({ const Value t150715 = get(K_69821, NM(157), SITE(102042)); ({ const Value t150716[] = {get(i_69822, NM(78), SITE(102043)), Value(13.0)}; invoke(t150715, NM(54), SITE(102044), t150716, uint32_t(2)); }); }), NM(142), SITE(102045)), Value(5.0), 0)) {
return undefined;
}
Value o_69824 = ({ const Value t150717[] = {K_69821, i_69822, T5_69823, Value(1.2), Value(420.0)}; call(G.afloat2_2059, undefined, t150717, uint32_t(5)); });
if (!truthy(o_69824)) {
return undefined;
}
Value P16_69825 = ({ const Value t150718[] = {K_69821, get(o_69824, NM(566), SITE(102046)), made(SHAPE(1647), {get(o_69824, NM(152), SITE(102047)), Value(Jmax(1.0, (1.6 / num(get(o_69824, NM(270), SITE(102048))))))})}; call(G.kit3_2336, undefined, t150718, uint32_t(3)); });
for (Walk t150719(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t150719.next();) { const Value t150720 = listOf(t150719.now()); Value a2_69826 = element(t150720, 0.0); Value k_69827 = element(t150720, 1.0); Value q2_69828 = element(t150720, 2.0);
{
double e_69829 = (0.04 * std::sin(num(add(Value((num(get(K_69821, NM(161), SITE(102049))) * 0.8)), a2_69826))));
(void)({ const Value t150721 = P16_69825; ({ const Value t150722[] = {listed({listed({Value((num(a2_69826) - (3.4 * num(k_69827)))), Value(0.0)}), listed({Value((num(a2_69826) - (3.7 * num(k_69827)))), Value((0.8 * num(k_69827)))}), listed({add(a2_69826, Value((3.6 * num(k_69827)))), Value((0.9 * num(k_69827)))}), listed({add(a2_69826, Value((2.8 * num(k_69827)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150721, NM(280), SITE(102050), t150722, uint32_t(2)); }); });
(void)({ const Value t150723 = P16_69825; ({ const Value t150724[] = {listed({listed({Value(({ double t150725 = (num(a2_69826) - 0.1); (t150725 + ((10.0 * num(k_69827)) * e_69829)); })), Value((10.4 * num(k_69827)))}), listed({Value((num(a2_69826) - 0.1)), Value((1.4 * num(k_69827)))}), listed({Value((num(a2_69826) - (3.2 * num(k_69827)))), Value((1.5 * num(k_69827)))})}), q2_69828}; invoke(t150723, NM(280), SITE(102051), t150724, uint32_t(2)); }); });
(void)({ const Value t150726 = P16_69825; ({ const Value t150727[] = {listed({listed({({ Value t150728 = add(a2_69826, Value(0.2)); add(t150728, Value(((9.0 * num(k_69827)) * e_69829))); }), Value((9.0 * num(k_69827)))}), listed({add(a2_69826, Value(0.2)), Value((1.5 * num(k_69827)))}), listed({add(a2_69826, Value((3.2 * num(k_69827)))), Value((1.3 * num(k_69827)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t150726, NM(280), SITE(102052), t150727, uint32_t(2)); }); });
(void)({ const Value t150729[] = {K_69821, P16_69825, Value((num(a2_69826) - (3.0 * num(k_69827)))), add(a2_69826, Value((3.0 * num(k_69827)))), Value(1.1)}; call(G.mirror_490, undefined, t150729, uint32_t(5)); });
}
}
(void)({ const double t150730 = 1.0; set(get(K_69821, NM(167), SITE(102053)), NM(30), Value(t150730), SITE(102054)); t150730; });
return undefined;
}
// blimphall 70555
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_69902 = c[0]; Value i_69903 = c[1]; Value T5_69904 = c[2]; 
Value P16_69905 = ({ const Value t150945[] = {K_69902, T5_69904, made(SHAPE(1333), {({ const Value t150946 = K_69902; ({ const Value t150947[] = {Value(0.5), get(T5_69904, NM(270), SITE(102168))}; invoke(t150946, NM(34), SITE(102169), t150947, uint32_t(2)); }); }), Value((less(({ const Value t150948 = T5_69904; ({ const Value t150949[] = {Value(1.0)}; invoke(t150948, NM(165), SITE(102170), t150949, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150945, uint32_t(3)); }); Value l_69906 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_69909 = 0.0;
for (; (e_69909 <= 16.0); (e_69909 = (e_69909 + 1.0))) {
{
double a2_69910 = (M_PI * (1.0 - (e_69909 / 16.0)));
(void)({ const Value t150951 = l_69906; ({ const Value t150952[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_69910)))), Value((56.0 * Jpow(std::sin(a2_69910), 0.8)))})}; invoke(t150951, NM(2), SITE(102171), t150952, uint32_t(1)); }); });
}
} }
(void)({ const Value t150953 = l_69906; ({ const Value t150954[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t150953, NM(2), SITE(102172), t150954, uint32_t(1)); }); });
(void)({ const Value t150955 = P16_69905; ({ const Value t150956[] = {l_69906, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t150955, NM(280), SITE(102173), t150956, uint32_t(2)); }); });
(void)({ const Value t150957 = P16_69905; ({ const Value t150958[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t150957, NM(281), SITE(102174), t150958, uint32_t(3)); }); });
(void)({ const Value t150959 = P16_69905; ({ const Value t150960[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t150959, NM(280), SITE(102175), t150960, uint32_t(2)); }); });
(void)({ const Value t150961 = P16_69905; ({ const Value t150962[] = {({ const Value t150963 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t150964[] = {Value(function(w11237, "", 1, {}, 2))}; invoke(t150963, NM(16), SITE(102176), t150964, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t150961, NM(281), SITE(102177), t150962, uint32_t(3)); }); });
double b_69907 = (20.0 + (1.2 * std::sin((num(get(K_69902, NM(161), SITE(102178))) * 0.3)))); double a0_69908 = 112.0;
(void)({ const Value t150965 = P16_69905; ({ const Value t150966[] = {Value(a0_69908), Value(b_69907), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t150965, NM(283), SITE(102179), t150966, uint32_t(5)); }); });
(void)({ const Value t150967 = P16_69905; ({ const Value t150968[] = {listed({listed({Value((a0_69908 - 28.0)), Value((b_69907 - 2.0))}), listed({Value(a0_69908), Value((b_69907 - 8.2))}), listed({Value((a0_69908 + 28.0)), Value((b_69907 - 2.0))}), listed({Value((a0_69908 + 20.0)), Value((b_69907 - 5.6))}), listed({Value(a0_69908), Value((b_69907 - 8.4))}), listed({Value((a0_69908 - 20.0)), Value((b_69907 - 5.6))})}), Value(0.2)}; invoke(t150967, NM(285), SITE(102180), t150968, uint32_t(2)); }); });
(void)({ const Value t150969 = P16_69905; ({ const Value t150970[] = {Value((a0_69908 - 5.0)), Value((b_69907 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t150969, NM(84), SITE(102181), t150970, uint32_t(5)); }); });
(void)({ const Value t150971 = P16_69905; ({ const Value t150972[] = {listed({listed({Value((a0_69908 + 22.0)), Value((b_69907 + 4.0))}), listed({Value((a0_69908 + 29.0)), Value((b_69907 + 10.0))}), listed({Value((a0_69908 + 34.0)), Value((b_69907 + 10.0))}), listed({Value((a0_69908 + 30.0)), Value((b_69907 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t150971, NM(280), SITE(102182), t150972, uint32_t(2)); }); });
(void)({ const Value t150973 = P16_69905; ({ const Value t150974[] = {listed({listed({listed({Value((a0_69908 - 34.0)), Value((-6.0))}), listed({Value((a0_69908 - 34.0)), Value((b_69907 + 1.0))}), listed({Value((a0_69908 - 29.0)), Value(b_69907)})})}), get(P16_69905, NM(274), SITE(102183)), Value(1.2)}; invoke(t150973, NM(281), SITE(102184), t150974, uint32_t(3)); }); });
(void)({ const Value t150975 = P16_69905; ({ const Value t150976[] = {Value((a0_69908 - 34.0)), Value((b_69907 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150975, NM(292), SITE(102185), t150976, uint32_t(4)); }); });
return undefined;
}
// boardwalk 71935
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70797 = c[0]; Value q2_70798 = c[1]; Value T5_70799 = c[2]; 
Value P16_70800 = f140(K_70797, T5_70799, undefined); Value l_70801 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t153161 = P16_70800; ({ const Value t153162[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t153161, NM(84), SITE(103540), t153162, uint32_t(5)); }); });
{ double a2_70802 = (-9.0);
for (; (a2_70802 <= 9.0); (void)(a2_70802 = (a2_70802 + 2.25))) {
(void)({ const Value t153164 = l_70801; ({ const Value t153165[] = {listed({listed({Value(a2_70802), Value(0.0)}), listed({Value(a2_70802), Value(1.15)})})}; invoke(t153164, NM(2), SITE(103541), t153165, uint32_t(1)); }); });
} }
(void)({ const Value t153166 = P16_70800; ({ const Value t153167[] = {l_70801, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t153166, NM(281), SITE(103542), t153167, uint32_t(3)); }); });
if ((less(get(get(K_70797, NM(158), SITE(103543)), NM(141), SITE(103544)), Value(0.3), 0) && less(get(get(K_70797, NM(198), SITE(103545)), NM(383), SITE(103546)), Value((-4.0)), 1))) {
(void)({ const Value t153168 = K_70797; ({ const Value t153169[] = {({ Obj* t153170 = object(1); copyInto(t153170, q2_70798); Value{t153170}; }), Value(7.0), Value(0.8), ({ const Value t153171 = K_70797; ({ const Value t153172[] = {get(q2_70798, NM(148), SITE(103547))}; invoke(t153171, NM(384), SITE(103548), t153172, uint32_t(1)); }); }), Value(0.0), ({ const Value t153173 = K_70797; ({ const Value t153174[] = {add(get(q2_70798, NM(148), SITE(103549)), Value(2.0))}; invoke(t153173, NM(384), SITE(103550), t153174, uint32_t(1)); }); })}; invoke(t153168, NM(1517), SITE(103551), t153169, uint32_t(6)); }); });
}
(void)({ const Value t153175[] = {P16_70800, TX(8040), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2368, undefined, t153175, uint32_t(7)); });
return undefined;
}
// karoobush 73697
Value w11566(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155135[] = {Value(6.0), G.karoobush_2431}; call(G.set6_2411, undefined, t155135, uint32_t(2)); });
}
// impala 74066
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value K_71860 = c[0]; Value q2_71861 = c[1]; Value T5_71862 = c[2]; 
(void)({ Value t155373 = ({ const Value t155372[] = {T5_71862, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2456, undefined, t155372, uint32_t(4)); }); f2759(K_71860, q2_71861, T5_71862, TX(1692), t155373, 22.0, made(SHAPE(1777), {Value(function(w11610, "each", 2, {}, 2))})); });
return undefined;
}
// on13 74196
Value f11640(Value q3_71996, Value c2_71988, Value e_71990) { 
(void)({ const Value t155620 = c2_71988; invoke(t155620, NM(186), SITE(104932), nullptr, uint32_t(0)); });
(void)({ const Value t155621 = e_71990; ({ const Value t155622[] = {Value(function(w11641, "", 2, {c2_71988}, 2))}; invoke(t155621, NM(21), SITE(104933), t155622, uint32_t(1)); }); });
(void)({ const Value t155623 = c2_71988; invoke(t155623, NM(191), SITE(104934), nullptr, uint32_t(0)); });
(void)({ const Value t155624 = q3_71996; set(c2_71988, NM(27), t155624, SITE(104935)); t155624; });
(void)({ const Value t155625 = c2_71988; invoke(t155625, NM(188), SITE(104936), nullptr, uint32_t(0)); });
return undefined;
}
// dam 74634
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_72288 = c[0]; Value P16_72289 = c[1]; Value mat5_72290 = c[2]; Value x_72291 = c[3]; Value w_72292 = c[4]; 
(void)({ const Value t156557 = P16_72289; ({ const Value t156558[] = {x_72291, Value(0.0), w_72292, Value(1.3), ({ const Value t156559[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_72290, undefined, t156559, uint32_t(1)); })}; invoke(t156557, NM(84), SITE(105517), t156558, uint32_t(5)); }); });
if (less(get(P16_72289, NM(270), SITE(105518)), Value(3.0), 1)) {
(void)({ const Value t156560 = P16_72289; ({ const Value t156561[] = {listed({listed({listed({x_72291, Value(0.65)}), listed({add(x_72291, w_72292), Value(0.65)})})}), ({ const Value t156562 = K_72288; ({ const Value t156563[] = {G.BLACK9_2445, Value(0.2)}; invoke(t156562, NM(268), SITE(105519), t156563, uint32_t(2)); }); }), Value(0.7)}; invoke(t156560, NM(281), SITE(105520), t156561, uint32_t(3)); }); });
}
(void)({ const Value t156564 = get(K_72288, NM(167), SITE(105521)); invoke(t156564, NM(186), SITE(105522), nullptr, uint32_t(0)); });
(void)({ const Value t156565 = get(K_72288, NM(167), SITE(105523)); ({ const Value t156566[] = {({ const Value t156567 = P16_72289; ({ const Value t156568[] = {add(x_72291, Value((num(w_72292) / 2.0)))}; invoke(t156567, NM(122), SITE(105524), t156568, uint32_t(1)); }); }), ({ const Value t156569 = P16_72289; ({ const Value t156570[] = {Value(1.3)}; invoke(t156569, NM(276), SITE(105525), t156570, uint32_t(1)); }); }), Value(({ double t156571 = (num(w_72292) / 2.0); (t156571 * num(get(P16_72289, NM(270), SITE(105526)))); })), Value(Jmax(1.0, (0.16 * num(get(P16_72289, NM(270), SITE(105527)))))), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t156565, NM(187), SITE(105528), t156566, uint32_t(7)); }); });
(void)({ Value t156577 = get(K_72288, NM(167), SITE(105535)); ({ const Value t156576 = ({ const Value t156572 = K_72288; ({ const Value t156573[] = {({ const Value t156574 = K_72288; ({ const Value t156575[] = {get(get(K_72288, NM(198), SITE(105529)), NM(308), SITE(105530)), get(get(K_72288, NM(198), SITE(105531)), NM(13), SITE(105532)), Value(0.4)}; invoke(t156574, NM(269), SITE(105533), t156575, uint32_t(3)); }); })}; invoke(t156572, NM(268), SITE(105534), t156573, uint32_t(1)); }); }); set(t156577, NM(27), t156576, SITE(105536)); t156576; }); });
(void)({ const Value t156578 = get(K_72288, NM(167), SITE(105537)); invoke(t156578, NM(188), SITE(105538), nullptr, uint32_t(0)); });
(void)({ const Value t156579 = get(K_72288, NM(167), SITE(105539)); invoke(t156579, NM(190), SITE(105540), nullptr, uint32_t(0)); });
return undefined;
}
// baobab 74699
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_72345 = c[0]; Value i_72346 = c[1]; Value T5_72347 = c[2]; 
if (!truthy(({ const Value t156688[] = {K_72345, i_72346, Value((-14.0)), Value(14.0)}; call(G.wide2_2476, undefined, t156688, uint32_t(4)); }))) {
return undefined;
}
Value P16_72348 = ({ const Value t156689[] = {K_72345, i_72346, T5_72347}; call(G.at6_2475, undefined, t156689, uint32_t(3)); }); double h4_72349 = (11.0 + (4.0 * num(({ const Value t156690 = T5_72347; ({ const Value t156691[] = {Value(1.0)}; invoke(t156690, NM(165), SITE(105604), t156691, uint32_t(1)); }); })))); double w_72350 = (2.1 + (0.8 * num(({ const Value t156692 = T5_72347; ({ const Value t156693[] = {Value(2.0)}; invoke(t156692, NM(165), SITE(105605), t156693, uint32_t(1)); }); })))); Value bark2_72351 = ({ const Value t156694 = T5_72347; ({ const Value t156695[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t156694, NM(275), SITE(105606), t156695, uint32_t(1)); }); }); Value ends4_72353 = Value(array());
(void)({ Value t156697; t156697 = ({ const Value t156698 = T5_72347; const Value t156699 = get(t156698, NM(346), SITE(105607)); if (t156699.none()) goto L156696; ({ const Value t156700[] = {({ const Value t156701 = P16_72348; ({ const Value t156702[] = {Value(0.0)}; invoke(t156701, NM(122), SITE(105608), t156702, uint32_t(1)); }); }), ({ const Value t156703 = P16_72348; ({ const Value t156704[] = {Value(0.0)}; invoke(t156703, NM(276), SITE(105609), t156704, uint32_t(1)); }); }), Value(4.0)}; call(t156699, t156698, t156700, uint32_t(3)); }); }); L156696: t156697; });
for (Walk t156705(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t156705.next();) { Value a2_72364 = t156705.now();
(void)f11705(((num(a2_72364) * w_72350) * 0.62), (h4_72349 * 0.56), a2_72364, ((h4_72349 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_72364))))), 0.62, 2.0, P16_72348, bark2_72351, T5_72347, ends4_72353);
}
(void)({ const Value t156706 = P16_72348; ({ const Value t156707[] = {listed({listed({Value(((-w_72350) * 1.3)), Value(0.0)}), listed({Value((-w_72350)), Value((h4_72349 * 0.06))}), listed({Value(((-w_72350) * 0.92)), Value((h4_72349 * 0.2))}), listed({Value(((-w_72350) * 0.98)), Value((h4_72349 * 0.36))}), listed({Value(((-w_72350) * 0.8)), Value((h4_72349 * 0.5))}), listed({Value(((-w_72350) * 0.5)), Value((h4_72349 * 0.6))}), listed({Value(((-w_72350) * 0.16)), Value((h4_72349 * 0.57))}), listed({Value((w_72350 * 0.2)), Value((h4_72349 * 0.61))}), listed({Value((w_72350 * 0.58)), Value((h4_72349 * 0.57))}), listed({Value((w_72350 * 0.84)), Value((h4_72349 * 0.48))}), listed({Value((w_72350 * 1.02)), Value((h4_72349 * 0.33))}), listed({Value((w_72350 * 0.94)), Value((h4_72349 * 0.16))}), listed({Value((w_72350 * 1.04)), Value((h4_72349 * 0.05))}), listed({Value((w_72350 * 1.36)), Value(0.0)})}), bark2_72351}; invoke(t156706, NM(280), SITE(105610), t156707, uint32_t(2)); }); });
(void)({ const Value t156708 = P16_72348; ({ const Value t156709[] = {listed({listed({Value((w_72350 * 0.3)), Value(0.0)}), listed({Value((w_72350 * 0.42)), Value((h4_72349 * 0.3))}), listed({Value((w_72350 * 0.34)), Value((h4_72349 * 0.59))}), listed({Value((w_72350 * 0.58)), Value((h4_72349 * 0.57))}), listed({Value((w_72350 * 0.84)), Value((h4_72349 * 0.48))}), listed({Value((w_72350 * 1.02)), Value((h4_72349 * 0.33))}), listed({Value((w_72350 * 0.94)), Value((h4_72349 * 0.16))}), listed({Value((w_72350 * 1.04)), Value((h4_72349 * 0.05))}), listed({Value((w_72350 * 1.36)), Value(0.0)})}), ({ const Value t156710 = K_72345; ({ const Value t156711[] = {G.BLACK9_2445, Value(0.14)}; invoke(t156710, NM(268), SITE(105611), t156711, uint32_t(2)); }); }), Value(false)}; invoke(t156708, NM(280), SITE(105612), t156709, uint32_t(3)); }); });
if (less(get(P16_72348, NM(270), SITE(105613)), Value(3.0), 1)) {
(void)({ const Value t156712 = P16_72348; ({ const Value t156713[] = {({ const Value t156714 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t156715[] = {Value(function(w11706, "", 1, {Value(w_72350), Value(h4_72349)}, 2))}; invoke(t156714, NM(16), SITE(105614), t156715, uint32_t(1)); }); }), ({ const Value t156716 = K_72345; ({ const Value t156717[] = {G.BLACK9_2445, Value(0.2)}; invoke(t156716, NM(268), SITE(105615), t156717, uint32_t(2)); }); }), Value(0.8)}; invoke(t156712, NM(281), SITE(105616), t156713, uint32_t(3)); }); });
}
Value g_72354 = ({ const Value t156718[] = {K_72345}; call(G.green_2485, undefined, t156718, uint32_t(1)); });
if (less(g_72354, Value(0.15), 1)) {
{
for (Walk t156719(ends4_72353); t156719.next();) { const Value t156720 = listOf(t156719.now()); Value a2_72366 = element(t156720, 0.0); Value b_72367 = element(t156720, 1.0);
if (less(b_72367, Value((h4_72349 * 0.74)), 1)) {
{
(void)({ const Value t156721 = P16_72348; ({ const Value t156722[] = {listed({listed({Value((num(a2_72366) - 1.1)), b_72367}), listed({Value((num(a2_72366) - 0.7)), add(b_72367, Value(0.7))}), listed({a2_72366, add(b_72367, Value(0.9))}), listed({add(a2_72366, Value(0.8)), add(b_72367, Value(0.6))}), listed({add(a2_72366, Value(1.1)), b_72367}), listed({a2_72366, Value((num(b_72367) - 0.3))})}), ({ const Value t156723 = T5_72347; ({ const Value t156724[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_72354)))}; invoke(t156723, NM(275), SITE(105617), t156724, uint32_t(2)); }); }), Value(false)}; invoke(t156721, NM(280), SITE(105618), t156722, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t156725 = K_72345; ({ const Value t156726[] = {Value((num(get(i_72346, NM(78), SITE(105619))) - 3.4)), Value((num(get(i_72346, NM(146), SITE(105620))) - 1.0)), ({ Obj* t156727 = object(3); copyInto(t156727, ({ const Value t156728 = K_72345; ({ const Value t156729[] = {Value(Jmod(num(get(i_72346, NM(144), SITE(105621))), 97.0))}; invoke(t156728, NM(384), SITE(105622), t156729, uint32_t(1)); }); })); t156727->put(NM(151), TX(1214)); t156727->put(NM(722), TX(2072)); Value{t156727}; })}; invoke(t156725, NM(164), SITE(105623), t156726, uint32_t(3)); }); });
(void)({ const Value t156730 = K_72345; ({ const Value t156731[] = {Value((num(get(i_72346, NM(78), SITE(105624))) - 4.6)), Value((num(get(i_72346, NM(146), SITE(105625))) - 1.0)), ({ Obj* t156732 = object(4); copyInto(t156732, ({ const Value t156733 = K_72345; ({ const Value t156734[] = {Value(Jmod(num(get(i_72346, NM(144), SITE(105626))), 91.0))}; invoke(t156733, NM(384), SITE(105627), t156734, uint32_t(1)); }); })); t156732->put(NM(151), TX(1214)); t156732->put(NM(722), TX(2072)); t156732->put(NM(152), Value(1.0)); Value{t156732}; })}; invoke(t156730, NM(164), SITE(105628), t156731, uint32_t(3)); }); });
return undefined;
}
// greens 76083
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72977 = c[0]; 
const Value t158701 = S37_72977; needObject(t158701); Value P16_72978 = get(t158701, NM(797), SITE(106954)); Value mat5_72979 = get(t158701, NM(275), SITE(106955));
if (less(({ const Value t158702 = S37_72977; ({ const Value t158703[] = {Value(1.0)}; invoke(t158702, NM(165), SITE(106956), t158703, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t158704[] = {S37_72977, Value((-0.6)), ({ const Value t158705 = S37_72977; ({ const Value t158706[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158705, NM(1066), SITE(106957), t158706, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t158704, uint32_t(3)); });
}
(void)({ const Value t158707 = P16_72978; ({ const Value t158708[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158709[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_72979, undefined, t158709, uint32_t(1)); })}; invoke(t158707, NM(280), SITE(106958), t158708, uint32_t(2)); }); });
(void)({ const Value t158710 = S37_72977; ({ const Value t158711[] = {Value(function(w11831, "", 0, {S37_72977}, 2))}; invoke(t158710, NM(589), SITE(106959), t158711, uint32_t(1)); }); });
(void)({ const Value t158712[] = {S37_72977, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2511, undefined, t158712, uint32_t(2)); });
return undefined;
}
// function 76360
Value w11870(const Call& c) { (void)c;   const Value P16_73100 = c.fn->held_()[0]; const Value mat5_73101 = c.fn->held_()[1]; const Value S37_73099 = c.fn->held_()[2];   
{ double e_73107 = 0.0;
for (; (e_73107 < 8.0); (e_73107 = (e_73107 + 1.0))) {
(void)({ const Value t159157 = P16_73100; ({ const Value t159158[] = {listed({listed({Value(((-1.7) + (e_73107 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_73107 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_73107 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_73107 * 0.45))), Value(0.5)})}), ({ const Value t159159[] = {({ Value t159161 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t159161, Jmod(num(({ double t159160 = e_73107; add(Value(t159160), get(S37_73099, NM(148), SITE(107226))); })), 4.0)); })}; call(mat5_73101, undefined, t159159, uint32_t(1)); })}; invoke(t159157, NM(280), SITE(107227), t159158, uint32_t(2)); }); });
} }
return undefined;
}
// area 76565
Value w11897(const Call& c) { (void)c;   const Value c2_73180 = c.fn->held_()[0]; const Value X_73181 = c.fn->held_()[1]; const Value Y_73182 = c.fn->held_()[2]; const Value ink2_73178 = c.fn->held_()[3]; const Value x_73175 = c.fn->held_()[4]; const Value m3_73177 = c.fn->held_()[5]; const Value dir_73179 = c.fn->held_()[6]; const Value y_73176 = c.fn->held_()[7];  Value l_73185 = c[0]; Value f3_73186 = c[1]; Value t159378 = c[2]; if (t159378.undef()) t159378 = Value(true); Value s2_73187 = t159378; 
(void)({ const Value t159379 = c2_73180; invoke(t159379, NM(186), SITE(107366), nullptr, uint32_t(0)); });
{ double i_73188 = 0.0;
for (; ({ double t159381 = i_73188; less(Value(t159381), lengthOf(l_73185, SITE(107367)), 0); }); (i_73188 = (i_73188 + 1.0))) {
(void)({ const Value t159382 = c2_73180; const Value t159383 = element(t159382, (truthy(i_73188) ? TX(134) : TX(135))); ({ const Value t159384[] = {f11895(element(element(l_73185, i_73188), 0.0), x_73175, m3_73177, dir_73179), Value(f11896(element(element(l_73185, i_73188), 1.0), y_73176, m3_73177))}; call(t159383, t159382, t159384, uint32_t(2)); }); });
} }
(void)({ const Value t159385 = c2_73180; invoke(t159385, NM(191), SITE(107368), nullptr, uint32_t(0)); });
if (truthy(f3_73186)) {
{
(void)({ const Value t159386 = f3_73186; set(c2_73180, NM(27), t159386, SITE(107369)); t159386; });
(void)({ const Value t159387 = c2_73180; invoke(t159387, NM(188), SITE(107370), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73187)) {
{
(void)({ const Value t159388 = ink2_73178; set(c2_73180, NM(185), t159388, SITE(107371)); t159388; });
(void)({ const Value t159389 = c2_73180; invoke(t159389, NM(190), SITE(107372), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77885
Value w11992(const Call& c) { (void)c;   const Value q2_73775 = c.fn->held_()[0]; Box* j_73772 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_73776 = c[0]; Value e_73777 = c[1]; 
return ({ const Value t160779[] = {add(s2_73776, Value((num(j_73772->v) * 7.0))), e_73777}; call(q2_73775, undefined, t160779, uint32_t(2)); });
}
// function 80139
Value w12124(const Call& c) { (void)c;   const Value d_74853 = c.fn->held_()[0];  const Value t163935 = listOf(c[0]); Value a2_74855 = element(t163935, 0.0); Value b_74856 = element(t163935, 1.0); 
return listed({Value((num(a2_74855) * num(d_74853))), b_74856});
}
// goattree 82264
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value K_76149 = c[0]; Value q2_76150 = c[1]; Value T5_76151 = c[2]; 
Value f3_76152 = get(T5_76151, NM(188), SITE(112437)); double h4_76153 = 5.4; Value P16_76154 = ({ const Value t167669[] = {K_76149, get(T5_76151, NM(7), SITE(112438)), get(T5_76151, NM(8), SITE(112439)), get(T5_76151, NM(270), SITE(112440)), get(T5_76151, NM(274), SITE(112441))}; call(G.pen5_2532, undefined, t167669, uint32_t(5)); });
(void)({ const Value t167670 = T5_76151; ({ const Value t167671[] = {get(T5_76151, NM(7), SITE(112442)), get(T5_76151, NM(8), SITE(112443)), Value(3.0)}; invoke(t167670, NM(346), SITE(112444), t167671, uint32_t(3)); }); });
(void)({ Value t167672 = get(q2_76150, NM(78), SITE(112445)); Value t167673 = get(q2_76150, NM(146), SITE(112446)); Value t167674 = get(q2_76150, NM(148), SITE(112447)); Value t167675 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2758(K_76149, TX(8160), t167672, t167673, Value((h4_76153 * 1.15)), t167674, f3_76152, t167675, get(T5_76151, NM(8), SITE(112448))); });
(void)({ const Value t167676 = P16_76154; ({ const Value t167677[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t167678[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_76152, undefined, t167678, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T5_76151, NM(270), SITE(112449))))))}; invoke(t167676, NM(281), SITE(112450), t167677, uint32_t(3)); }); });

const Value t167679 = K_76149; needObject(t167679); Value c2_76156 = get(t167679, NM(167), SITE(112451));
(void)({ const Value t167680 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t167681[] = {Value(function(w12302, "", 2, {c2_76156, T5_76151, K_76149, q2_76150}, 2))}; invoke(t167680, NM(21), SITE(112452), t167681, uint32_t(1)); }); });
(void)f12301(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_76149, q2_76150);
(void)({ const Value t167682 = K_76149; ({ const Value t167683[] = {add(get(q2_76150, NM(78), SITE(112453)), Value(4.0)), get(q2_76150, NM(146), SITE(112454)), ({ Obj* t167684 = object(4); copyInto(t167684, ({ const Value t167685 = K_76149; ({ const Value t167686[] = {get(q2_76150, NM(148), SITE(112455))}; invoke(t167685, NM(384), SITE(112456), t167686, uint32_t(1)); }); })); t167684->put(NM(151), TX(1214)); t167684->put(NM(722), TX(2072)); t167684->put(NM(152), Value((-1.0))); Value{t167684}; })}; invoke(t167682, NM(164), SITE(112457), t167683, uint32_t(3)); }); });
return undefined;
}
// strand 82488
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value X_76371 = c[0]; Value z_76372 = c[1]; Value base10_76373 = c[2]; Value k_76374 = c[3]; Value sd_76375 = c[4]; 
return (less(z_76372, Value(45.0), 0) ? base10_76373 : ({ const Value t168117[] = {base10_76373, Value((1.4 + (0.8 * num(({ const Value t168118[] = {sd_76375, k_76374, X_76371, z_76372}; call(G.roll2_2689, undefined, t168118, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t168119[] = {z_76372, Value(45.0), Value(92.0)}; call(G.ease_259, undefined, t168119, uint32_t(3)); })), 0.6))}; call(G.mix3_257, undefined, t168117, uint32_t(3)); }));
}
// function 83834
Value w12400(const Call& c) { (void)c;   const Value P16_76491 = c.fn->held_()[0]; const Value mat5_76492 = c.fn->held_()[1]; const Value S37_76490 = c.fn->held_()[2]; const Value K_76493 = c.fn->held_()[3];   
{ double e_76494 = 0.0;
for (; (e_76494 < 4.0); (e_76494 = (e_76494 + 1.0))) {
{
double x_76495 = ((-1.5) + e_76494);
(void)({ const Value t168318 = P16_76491; ({ const Value t168319[] = {listed({listed({Value((x_76495 - 0.38)), Value(0.0)}), listed({Value((x_76495 - 0.46)), Value(0.26)}), listed({Value((x_76495 + 0.46)), Value(0.26)}), listed({Value((x_76495 + 0.38)), Value(0.0)})}), ({ const Value t168320[] = {({ Value t168322 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t168322, Jmod(num(({ double t168321 = e_76494; add(Value(t168321), get(S37_76490, NM(148), SITE(112811))); })), 3.0)); })}; call(mat5_76492, undefined, t168320, uint32_t(1)); })}; invoke(t168318, NM(280), SITE(112812), t168319, uint32_t(2)); }); });
(void)({ const Value t168323 = P16_76491; ({ const Value t168324[] = {Value((x_76495 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t168325 = K_76493; ({ const Value t168326[] = {({ const Value t168327 = K_76493; ({ const Value t168328[] = {get(get(K_76493, NM(198), SITE(112813)), NM(308), SITE(112814)), ({ const Value t168329 = get(K_76493, NM(198), SITE(112815)); ({ const Value t168330[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t168329, NM(302), SITE(112816), t168330, uint32_t(1)); }); }), Value(0.5)}; invoke(t168327, NM(269), SITE(112817), t168328, uint32_t(3)); }); })}; invoke(t168325, NM(268), SITE(112818), t168326, uint32_t(1)); }); }), Value(false)}; invoke(t168323, NM(84), SITE(112819), t168324, uint32_t(6)); }); });
{ double k_76496 = 0.0;
for (; (k_76496 < 3.0); (k_76496 = (k_76496 + 1.0))) {
{
double a2_76497 = ({ double t168334 = ((x_76495 - 0.22) + (k_76496 * 0.2)); (t168334 + (0.03 * std::sin(({ double t168333 = ({ double t168332 = (num(get(K_76493, NM(161), SITE(112820))) * 2.0); (t168332 + k_76496); }); (t168333 + e_76494); })))); }); double y_76498 = 0.27;
(void)({ const Value t168335 = P16_76491; ({ const Value t168336[] = {listed({listed({Value((a2_76497 - 0.1)), Value(y_76498)}), listed({Value(a2_76497), Value((y_76498 + 0.07))}), listed({Value((a2_76497 + 0.1)), Value((y_76498 + 0.01))}), listed({Value((a2_76497 + 0.15)), Value((y_76498 + 0.07))}), listed({Value((a2_76497 + 0.15)), Value((y_76498 - 0.02))})}), ({ const Value t168337[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_76492, undefined, t168337, uint32_t(1)); }), Value(false)}; invoke(t168335, NM(280), SITE(112821), t168336, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// ridge5 84243
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76720 = c[0]; Value k_76721 = c[1]; Value X_76722 = c[2]; Value a2_76723 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t168966[] = {sd_76720, k_76721, Value((num(X_76722) / num(a2_76723)))}; call(G.noise_261, undefined, t168966, uint32_t(3)); })), 0.16)));
}
// seagrape 85241
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76940 = c[0]; 
Value m3_76941 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_76943 = 0.0;
for (; (i_76943 < 9.0); (i_76943 = (i_76943 + 1.0))) {
{
double u_76944 = (((i_76943 / 8.0) * 2.0) - 1.0);
(void)({ const Value t169257 = m3_76941; ({ const Value t169258[] = {({ const Value t169259[] = {Value(({ double t169260 = (num(s2_76940) * 5.0); (t169260 + i_76943); })), Value((u_76944 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_76944 * u_76944))) * num(({ const Value t169261[] = {s2_76940, Value(i_76943)}; call(G.hash_260, undefined, t169261, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t169259, uint32_t(7)); })}; invoke(t169257, NM(2), SITE(113340), t169258, uint32_t(1)); }); });
}
} }
(void)({ const Value t169262 = m3_76941; ({ const Value t169263[] = {({ const Value t169264[] = {s2_76940, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t169264, uint32_t(7)); })}; invoke(t169262, NM(2), SITE(113341), t169263, uint32_t(1)); }); });
Value g_76942 = ({ const Value t169265[] = {m3_76941}; call(G.many3_2542, undefined, t169265, uint32_t(1)); });
(void)({ const Value t169266 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_76942, NM(368), t169266, SITE(113342)); t169266; });
return g_76942;
}
// pier 85687
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K_77024 = c[0]; Value i_77025 = c[1]; Value T5_77026 = c[2]; 
const Value t169398 = K_77024; needObject(t169398); Value c2_77027 = get(t169398, NM(167), SITE(113389)); Value css12_77028 = get(t169398, NM(268), SITE(113390)); Value L3_77029 = get(t169398, NM(198), SITE(113391)); Value ink2_77031 = get(T5_77026, NM(49), SITE(113392));
(void)({ const double t169399 = 0.9; set(c2_77027, NM(189), Value(t169399), SITE(113393)); t169399; });
(void)({ const Value t169400 = ink2_77031; set(c2_77027, NM(185), t169400, SITE(113394)); t169400; });
Value Z6_77033 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D10_77034 = 5.2;
{ double e_77042 = (num(lengthOf(Z6_77033, SITE(113395))) - 1.0);
for (; (e_77042 >= 0.0); (e_77042 = (e_77042 - 1.0))) {
{
Value z_77043 = element(Z6_77033, e_77042); double m3_77044 = ({ Value t169402 = get(K_77024, NM(208), SITE(113396)); (num(t169402) / num(add(z_77043, get(K_77024, NM(319), SITE(113397))))); });
(void)({ const Value t169403 = c2_77027; invoke(t169403, NM(186), SITE(113398), nullptr, uint32_t(0)); });
for (Walk t169404(listed({Value((-2.6)), Value(2.6)})); t169404.next();) { Value x_77045 = t169404.now();
{
const Value t169405 = listOf(f12556(z_77043, x_77045, Value(D10_77034), K_77024, i_77025)); Value px3_77046 = element(t169405, 0.0); Value py2_77047 = element(t169405, 1.0); const Value t169406 = listOf(f12556(z_77043, x_77045, Value((less(z_77043, Value(112.0), 0) ? 0.8 : 0.0)), K_77024, i_77025)); Value y02_77048 = element(t169406, 1.0);
(void)({ const Value t169407 = c2_77027; ({ const Value t169408[] = {Value((num(px3_77046) - (0.22 * m3_77044))), py2_77047, Value((0.44 * m3_77044)), Value((num(y02_77048) - num(py2_77047)))}; invoke(t169407, NM(250), SITE(113399), t169408, uint32_t(4)); }); });
}
}
(void)({ const Value t169409 = f12557(z_77043, css12_77028, K_77024, L3_77029); set(c2_77027, NM(27), t169409, SITE(113400)); t169409; });
(void)({ const Value t169410 = c2_77027; invoke(t169410, NM(188), SITE(113401), nullptr, uint32_t(0)); });
(void)({ const Value t169411 = c2_77027; invoke(t169411, NM(190), SITE(113402), nullptr, uint32_t(0)); });
(void)({ const Value t169412 = c2_77027; invoke(t169412, NM(186), SITE(113403), nullptr, uint32_t(0)); });
for (Walk t169413(listed({Value((-1.0)), Value(1.0)})); t169413.next();) { Value d_77049 = t169413.now();
{
(void)({ const Value t169414 = c2_77027; ({ Arr* t169415 = array(1); spread(t169415, f12556(z_77043, Value(((-2.6) * num(d_77049))), Value(1.6), K_77024, i_77025)); const Value t169415r = invoke(t169414, NM(193), SITE(113404), t169415->a, uint32_t(t169415->n)); keep(t169415); t169415r; }); });
(void)({ const Value t169416 = c2_77027; ({ Arr* t169417 = array(1); spread(t169417, f12556(z_77043, Value((2.6 * num(d_77049))), Value((D10_77034 - 0.8)), K_77024, i_77025)); const Value t169417r = invoke(t169416, NM(192), SITE(113405), t169417->a, uint32_t(t169417->n)); keep(t169417); t169417r; }); });
}
}
(void)({ const Value t169418 = c2_77027; invoke(t169418, NM(190), SITE(113406), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t169419 = c2_77027; invoke(t169419, NM(186), SITE(113407), nullptr, uint32_t(0)); });
(void)({ const Value t169420 = c2_77027; ({ Arr* t169421 = array(1); spread(t169421, f12556(element(Z6_77033, 0.0), Value((-3.0)), Value(D10_77034), K_77024, i_77025)); const Value t169421r = invoke(t169420, NM(193), SITE(113408), t169421->a, uint32_t(t169421->n)); keep(t169421); t169421r; }); });
(void)({ const Value t169422 = c2_77027; ({ Arr* t169423 = array(1); spread(t169423, f12556(Value(330.0), Value((-3.0)), Value(D10_77034), K_77024, i_77025)); const Value t169423r = invoke(t169422, NM(192), SITE(113409), t169423->a, uint32_t(t169423->n)); keep(t169423); t169423r; }); });
(void)({ const Value t169424 = c2_77027; ({ Arr* t169425 = array(1); spread(t169425, f12556(Value(330.0), Value(3.0), Value(D10_77034), K_77024, i_77025)); const Value t169425r = invoke(t169424, NM(192), SITE(113410), t169425->a, uint32_t(t169425->n)); keep(t169425); t169425r; }); });
(void)({ const Value t169426 = c2_77027; ({ Arr* t169427 = array(1); spread(t169427, f12556(element(Z6_77033, 0.0), Value(3.0), Value(D10_77034), K_77024, i_77025)); const Value t169427r = invoke(t169426, NM(192), SITE(113411), t169427->a, uint32_t(t169427->n)); keep(t169427); t169427r; }); });
(void)({ const Value t169428 = c2_77027; invoke(t169428, NM(191), SITE(113412), nullptr, uint32_t(0)); });
(void)({ const Value t169429 = f12557(Value(110.0), css12_77028, K_77024, L3_77029); set(c2_77027, NM(27), t169429, SITE(113413)); t169429; });
(void)({ const Value t169430 = c2_77027; invoke(t169430, NM(188), SITE(113414), nullptr, uint32_t(0)); });
(void)({ const Value t169431 = c2_77027; invoke(t169431, NM(190), SITE(113415), nullptr, uint32_t(0)); });
(void)({ const Value t169432 = c2_77027; invoke(t169432, NM(186), SITE(113416), nullptr, uint32_t(0)); });
for (Walk t169433(listed({Value((-3.0)), Value(3.0)})); t169433.next();) { Value x_77050 = t169433.now();
for (Walk t169434(listed({Value(0.55), Value(1.1)})); t169434.next();) { Value h4_77051 = t169434.now();
{
(void)({ const Value t169435 = c2_77027; ({ Arr* t169436 = array(1); spread(t169436, ({ Value t169437 = element(Z6_77033, 0.0); f12556(t169437, x_77050, add(Value(D10_77034), h4_77051), K_77024, i_77025); })); const Value t169436r = invoke(t169435, NM(193), SITE(113417), t169436->a, uint32_t(t169436->n)); keep(t169436); t169436r; }); });
(void)({ const Value t169438 = c2_77027; ({ Arr* t169439 = array(1); spread(t169439, f12556(Value(330.0), x_77050, add(Value(D10_77034), h4_77051), K_77024, i_77025)); const Value t169439r = invoke(t169438, NM(192), SITE(113418), t169439->a, uint32_t(t169439->n)); keep(t169439); t169439r; }); });
}
}
}
for (Walk t169440(Z6_77033); t169440.next();) { Value z_77052 = t169440.now();
for (Walk t169441(listed({Value((-3.0)), Value(3.0)})); t169441.next();) { Value x_77053 = t169441.now();
{
(void)({ const Value t169442 = c2_77027; ({ Arr* t169443 = array(1); spread(t169443, f12556(z_77052, x_77053, Value(D10_77034), K_77024, i_77025)); const Value t169443r = invoke(t169442, NM(193), SITE(113419), t169443->a, uint32_t(t169443->n)); keep(t169443); t169443r; }); });
(void)({ const Value t169444 = c2_77027; ({ Arr* t169445 = array(1); spread(t169445, f12556(z_77052, x_77053, Value((D10_77034 + 1.1)), K_77024, i_77025)); const Value t169445r = invoke(t169444, NM(192), SITE(113420), t169445->a, uint32_t(t169445->n)); keep(t169445); t169445r; }); });
}
}
}
(void)({ const Value t169446 = c2_77027; invoke(t169446, NM(190), SITE(113421), nullptr, uint32_t(0)); });
Value E2_77035 = ({ const Value t169447[] = {K_77024, ({ const Value t169448 = K_77024; ({ const Value t169449[] = {get(i_77025, NM(78), SITE(113422)), Value(330.0)}; invoke(t169448, NM(328), SITE(113423), t169449, uint32_t(2)); }); }), ({ const Value t169450 = K_77024; ({ const Value t169451[] = {Value(D10_77034), Value(330.0)}; invoke(t169450, NM(329), SITE(113424), t169451, uint32_t(2)); }); }), Value(({ Value t169452 = get(K_77024, NM(208), SITE(113425)); (num(t169452) / num(add(Value(330.0), get(K_77024, NM(319), SITE(113426))))); })), ink2_77031}; call(G.pen5_2532, undefined, t169447, uint32_t(5)); }); Value mat5_77036 = get(T5_77026, NM(275), SITE(113427));
(void)({ const Value t169453 = E2_77035; ({ const Value t169454[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t169455[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77036, undefined, t169455, uint32_t(1)); })}; invoke(t169453, NM(84), SITE(113428), t169454, uint32_t(5)); }); });
(void)({ const Value t169456 = E2_77035; ({ const Value t169457[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t169458[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_77036, undefined, t169458, uint32_t(1)); })}; invoke(t169456, NM(84), SITE(113429), t169457, uint32_t(5)); }); });
(void)({ const Value t169459 = E2_77035; ({ const Value t169460[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t169461[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_77036, undefined, t169461, uint32_t(1)); })}; invoke(t169459, NM(280), SITE(113430), t169460, uint32_t(2)); }); });
(void)({ const Value t169462 = E2_77035; ({ const Value t169463[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169464[] = {K_77024, ({ const Value t169465 = T5_77026; ({ const Value t169466[] = {Value(2.0)}; invoke(t169465, NM(165), SITE(113431), t169466, uint32_t(1)); }); })}; call(G.pane3_2531, undefined, t169464, uint32_t(2)); })}; invoke(t169462, NM(84), SITE(113432), t169463, uint32_t(5)); }); });
(void)({ const Value t169467 = E2_77035; ({ const Value t169468[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169469[] = {K_77024, ({ const Value t169470 = T5_77026; ({ const Value t169471[] = {Value(3.0)}; invoke(t169470, NM(165), SITE(113433), t169471, uint32_t(1)); }); })}; call(G.pane3_2531, undefined, t169469, uint32_t(2)); })}; invoke(t169467, NM(84), SITE(113434), t169468, uint32_t(5)); }); });
{ double e_77054 = 3.0;
for (; (e_77054 >= 0.0); (e_77054 = (e_77054 - 1.0))) {
{
double z_77055 = (104.0 + (40.0 * e_77054)); double m3_77056 = ({ Value t169473 = get(K_77024, NM(208), SITE(113435)); (num(t169473) / num(add(Value(z_77055), get(K_77024, NM(319), SITE(113436))))); }); const Value t169474 = listOf(f12556(Value(z_77055), Value(2.3), Value(D10_77034), K_77024, i_77025)); Value x_77057 = element(t169474, 0.0); Value y_77058 = element(t169474, 1.0);
if ((less(({ const Value t169475 = T5_77026; ({ const Value t169476[] = {Value((20.0 + e_77054))}; invoke(t169475, NM(165), SITE(113437), t169476, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_77029, NM(230), SITE(113438)), Value(0.9), 0))) {
{
Value Q6_77059 = ({ const Value t169477[] = {K_77024, x_77057, y_77058, Value(m3_77056), ink2_77031}; call(G.pen5_2532, undefined, t169477, uint32_t(5)); });
(void)({ const Value t169478 = Q6_77059; ({ const Value t169479[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t169480[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_77036, undefined, t169480, uint32_t(1)); }), Value(false)}; invoke(t169478, NM(84), SITE(113439), t169479, uint32_t(6)); }); });
(void)({ const Value t169481 = Q6_77059; ({ const Value t169482[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t169483[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77036, undefined, t169483, uint32_t(1)); }), Value(false)}; invoke(t169481, NM(267), SITE(113440), t169482, uint32_t(5)); }); });
(void)({ const Value t169484 = Q6_77059; ({ const Value t169485[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t169486[] = {({ Value t169488 = G.SHADE_2773; element(t169488, Jmod(num(({ Value t169487 = get(i_77025, NM(144), SITE(113441)); add(t169487, Value(e_77054)); })), 6.0)); })}; call(mat5_77036, undefined, t169486, uint32_t(1)); }), Value(false)}; invoke(t169484, NM(84), SITE(113442), t169485, uint32_t(6)); }); });
(void)({ const Value t169489 = Q6_77059; ({ const Value t169490[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D10_77034))})})}), ({ const Value t169491[] = {get(K_77024, NM(49), SITE(113443)), Value(0.5)}; call(css12_77028, undefined, t169491, uint32_t(2)); }), Value(0.7)}; invoke(t169489, NM(281), SITE(113444), t169490, uint32_t(3)); }); });
}
}
}
} }
Value F7_77037 = ({ const Value t169492[] = {K_77024, ({ const Value t169493 = K_77024; ({ const Value t169494[] = {get(i_77025, NM(78), SITE(113445)), Value(96.0)}; invoke(t169493, NM(328), SITE(113446), t169494, uint32_t(2)); }); }), ({ const Value t169495 = K_77024; ({ const Value t169496[] = {Value(D10_77034), Value(96.0)}; invoke(t169495, NM(329), SITE(113447), t169496, uint32_t(2)); }); }), Value(({ Value t169497 = get(K_77024, NM(208), SITE(113448)); (num(t169497) / num(add(Value(96.0), get(K_77024, NM(319), SITE(113449))))); })), ink2_77031}; call(G.pen5_2532, undefined, t169492, uint32_t(5)); });
(void)({ const Value t169498 = F7_77037; ({ const Value t169499[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t169500[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_77036, undefined, t169500, uint32_t(1)); })}; invoke(t169498, NM(84), SITE(113450), t169499, uint32_t(5)); }); });
(void)({ const Value t169501 = F7_77037; ({ const Value t169502[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t169503[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_77036, undefined, t169503, uint32_t(1)); }), Value(1.6)}; invoke(t169501, NM(281), SITE(113451), t169502, uint32_t(3)); }); });
(void)({ const Value t169504 = F7_77037; ({ const Value t169505[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t169506[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77036, undefined, t169506, uint32_t(1)); })}; invoke(t169504, NM(84), SITE(113452), t169505, uint32_t(5)); }); });
(void)({ const Value t169507 = F7_77037; ({ const Value t169508[] = {({ Value t169509 = listed({TX(8430), TX(8431), TX(8432)}); element(t169509, Jmod(num(get(i_77025, NM(144), SITE(113453))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t169510[] = {G.WHITE16_2766, Value(0.95)}; call(css12_77028, undefined, t169510, uint32_t(2)); })}; invoke(t169507, NM(39), SITE(113454), t169508, uint32_t(5)); }); });
(void)({ const Value t169511[] = {K_77024, F7_77037, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t169511, uint32_t(4)); });
{ double e_77060 = 1.0;
for (; ({ double t169513 = e_77060; less(Value(t169513), lengthOf(Z6_77033, SITE(113455)), 0); }); (void)(e_77060 = (e_77060 + 2.0))) {
{
double m3_77061 = ({ Value t169515 = get(K_77024, NM(208), SITE(113456)); (num(t169515) / num(({ Value t169514 = element(Z6_77033, e_77060); add(t169514, get(K_77024, NM(319), SITE(113457))); }))); }); const Value t169516 = listOf(f12556(element(Z6_77033, e_77060), Value((-3.0)), Value((D10_77034 + 3.0)), K_77024, i_77025)); Value x_77062 = element(t169516, 0.0); Value y_77063 = element(t169516, 1.0);
(void)({ const Value t169517[] = {K_77024, made(SHAPE(1873), {Value(m3_77061), Value(function(w12558, "X", 0, {x_77062}, 2)), Value(function(w12559, "Y", 0, {y_77063}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t169517, uint32_t(4)); });
}
} }
return undefined;
}
// function 86024
Value w12581(const Call& c) { (void)c;     Value __77293 = c[0]; Value e_77294 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_77294) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_77294) * 4.0))), Value(1.7)})});
}
// bigorange 86217
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K_77411 = c[0]; Value i_77412 = c[1]; Value T5_77413 = c[2]; 
Value P16_77414 = ({ const Value t170715[] = {K_77411, i_77412, T5_77413}; call(G.begin_2777, undefined, t170715, uint32_t(3)); }); Value mat5_77415 = ({ const Value t170716[] = {K_77411}; call(G.near6_2529, undefined, t170716, uint32_t(1)); }); const Value t170717 = K_77411; needObject(t170717); Value c2_77416 = get(t170717, NM(167), SITE(114172)); Value L3_77417 = get(t170717, NM(198), SITE(114173)); Value q2_77418 = ({ const Value t170718[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_77415, undefined, t170718, uint32_t(1)); });
(void)({ const Value t170719 = P16_77414; ({ const Value t170720[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t170721[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77415, undefined, t170721, uint32_t(1)); })}; invoke(t170719, NM(84), SITE(114174), t170720, uint32_t(5)); }); });
(void)({ const Value t170722 = P16_77414; ({ const Value t170723[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t170724[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_77415, undefined, t170724, uint32_t(1)); })}; invoke(t170722, NM(280), SITE(114175), t170723, uint32_t(2)); }); });
(void)({ const Value t170725 = P16_77414; ({ const Value t170726[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t170727 = K_77411; ({ const Value t170728[] = {({ const Value t170729 = K_77411; ({ const Value t170730[] = {({ const Value t170731 = L3_77417; ({ const Value t170732[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t170731, NM(302), SITE(114176), t170732, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_77417, NM(230), SITE(114177)))))}; invoke(t170729, NM(269), SITE(114178), t170730, uint32_t(3)); }); })}; invoke(t170727, NM(268), SITE(114179), t170728, uint32_t(1)); }); })}; invoke(t170725, NM(84), SITE(114180), t170726, uint32_t(5)); }); });
{ double e_77419 = 0.0;
for (; (e_77419 < 9.0); (e_77419 = (e_77419 + 1.0))) {
{ double v_77420 = 0.0;
for (; (v_77420 < 2.0); (v_77420 = (v_77420 + 1.0))) {
(void)({ const Value t170735 = P16_77414; ({ const Value t170736[] = {Value(((-15.4) + (e_77419 * 1.3))), Value((1.15 + (v_77420 * 0.5))), Value(0.24), ({ const Value t170737[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_77415, undefined, t170737, uint32_t(1)); }), Value(false)}; invoke(t170735, NM(267), SITE(114181), t170736, uint32_t(5)); }); });
} }
} }
(void)({ const Value t170738 = P16_77414; ({ const Value t170739[] = {TX(8455), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t170740 = K_77411; ({ const Value t170741[] = {G.WHITE16_2766, Value(0.96)}; invoke(t170740, NM(268), SITE(114182), t170741, uint32_t(2)); }); })}; invoke(t170738, NM(39), SITE(114183), t170739, uint32_t(5)); }); });
(void)({ const Value t170742 = c2_77416; invoke(t170742, NM(186), SITE(114184), nullptr, uint32_t(0)); });
(void)({ const Value t170743 = c2_77416; ({ const Value t170744[] = {({ const Value t170745 = P16_77414; ({ const Value t170746[] = {Value(5.0)}; invoke(t170745, NM(122), SITE(114185), t170746, uint32_t(1)); }); }), ({ const Value t170747 = P16_77414; ({ const Value t170748[] = {Value(5.6)}; invoke(t170747, NM(276), SITE(114186), t170748, uint32_t(1)); }); }), Value((6.2 * num(get(P16_77414, NM(270), SITE(114187))))), Value(0.0), Value(G.TAU43_2765)}; invoke(t170743, NM(202), SITE(114188), t170744, uint32_t(5)); }); });
(void)({ const Value t170749 = c2_77416; invoke(t170749, NM(35), SITE(114189), nullptr, uint32_t(0)); });
(void)({ const Value t170750 = c2_77416; invoke(t170750, NM(322), SITE(114190), nullptr, uint32_t(0)); });
(void)({ const Value t170751 = q2_77418; set(c2_77416, NM(27), t170751, SITE(114191)); t170751; });
(void)({ const Value t170752 = c2_77416; invoke(t170752, NM(188), SITE(114192), nullptr, uint32_t(0)); });
(void)({ const Value t170753 = P16_77414; ({ const Value t170754[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t170755 = K_77411; ({ const Value t170756[] = {({ const Value t170757 = K_77411; ({ const Value t170758[] = {({ const Value t170759 = L3_77417; ({ const Value t170760[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t170759, NM(302), SITE(114193), t170760, uint32_t(1)); }); }), get(L3_77417, NM(79), SITE(114194)), Value(0.05)}; invoke(t170757, NM(269), SITE(114195), t170758, uint32_t(3)); }); }), Value(0.55)}; invoke(t170755, NM(268), SITE(114196), t170756, uint32_t(2)); }); })}; invoke(t170753, NM(267), SITE(114197), t170754, uint32_t(4)); }); });
(void)({ const Value t170761 = P16_77414; ({ const Value t170762[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t170763[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_77415, undefined, t170763, uint32_t(1)); })}; invoke(t170761, NM(84), SITE(114198), t170762, uint32_t(5)); }); });
(void)({ const Value t170764 = c2_77416; invoke(t170764, NM(40), SITE(114199), nullptr, uint32_t(0)); });
(void)({ const Value t170765 = c2_77416; invoke(t170765, NM(186), SITE(114200), nullptr, uint32_t(0)); });
(void)({ const Value t170766 = c2_77416; ({ const Value t170767[] = {({ const Value t170768 = P16_77414; ({ const Value t170769[] = {Value(5.0)}; invoke(t170768, NM(122), SITE(114201), t170769, uint32_t(1)); }); }), ({ const Value t170770 = P16_77414; ({ const Value t170771[] = {Value(5.6)}; invoke(t170770, NM(276), SITE(114202), t170771, uint32_t(1)); }); }), Value((6.2 * num(get(P16_77414, NM(270), SITE(114203))))), Value(0.92), Value(((G.TAU43_2765 / 2.0) - 0.92)), Value(true)}; invoke(t170766, NM(202), SITE(114204), t170767, uint32_t(6)); }); });
(void)({ const Value t170772 = c2_77416; invoke(t170772, NM(190), SITE(114205), nullptr, uint32_t(0)); });
if (less(get(P16_77414, NM(270), SITE(114206)), Value(3.0), 1)) {
{ double e_77421 = 0.0;
for (; (e_77421 < 26.0); (e_77421 = (e_77421 + 1.0))) {
(void)({ const Value t170774 = P16_77414; ({ const Value t170775[] = {Value((5.0 + ({ double t170777 = (5.4 * std::sqrt(num(({ const Value t170776[] = {Value(e_77421), Value(1.0)}; call(G.hash_260, undefined, t170776, uint32_t(2)); })))); (t170777 * std::cos((e_77421 * 2.4))); }))), Value((6.0 + ({ double t170779 = (5.0 * std::sqrt(num(({ const Value t170778[] = {Value(e_77421), Value(1.0)}; call(G.hash_260, undefined, t170778, uint32_t(2)); })))); (t170779 * std::sin((e_77421 * 2.4))); }))), Value(0.09), ({ const Value t170780[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_77415, undefined, t170780, uint32_t(1)); }), Value(false)}; invoke(t170774, NM(267), SITE(114207), t170775, uint32_t(5)); }); });
} }
}
(void)({ const Value t170781 = P16_77414; ({ const Value t170782[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t170783[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_77415, undefined, t170783, uint32_t(1)); })}; invoke(t170781, NM(280), SITE(114208), t170782, uint32_t(2)); }); });
(void)({ const Value t170784 = P16_77414; ({ const Value t170785[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t170786 = K_77411; ({ const Value t170787[] = {({ const Value t170788 = K_77411; ({ const Value t170789[] = {({ const Value t170790 = L3_77417; ({ const Value t170791[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t170790, NM(302), SITE(114209), t170791, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_77417, NM(230), SITE(114210)))))}; invoke(t170788, NM(269), SITE(114211), t170789, uint32_t(3)); }); })}; invoke(t170786, NM(268), SITE(114212), t170787, uint32_t(1)); }); })}; invoke(t170784, NM(84), SITE(114213), t170785, uint32_t(5)); }); });
(void)({ const Value t170792 = P16_77414; ({ const Value t170793[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t170794[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77415, undefined, t170794, uint32_t(1)); })}; invoke(t170792, NM(84), SITE(114214), t170793, uint32_t(5)); }); });
(void)({ const Value t170795 = K_77411; ({ const Value t170796[] = {add(get(i_77412, NM(78), SITE(114215)), Value(4.4)), add(get(i_77412, NM(146), SITE(114216)), Value(0.4)), ({ Obj* t170797 = object(2); copyInto(t170797, ({ const Value t170798 = K_77411; ({ const Value t170799[] = {get(i_77412, NM(144), SITE(114217))}; invoke(t170798, NM(384), SITE(114218), t170799, uint32_t(1)); }); })); t170797->put(NM(152), Value((-1.0))); Value{t170797}; })}; invoke(t170795, NM(164), SITE(114219), t170796, uint32_t(3)); }); });
(void)({ const Value t170800 = K_77411; ({ const Value t170801[] = {add(get(i_77412, NM(78), SITE(114220)), Value(0.6)), Value((num(get(i_77412, NM(146), SITE(114221))) - 1.8)), ({ Obj* t170802 = object(3); copyInto(t170802, ({ const Value t170803 = K_77411; ({ const Value t170804[] = {add(get(i_77412, NM(144), SITE(114222)), Value(3.0))}; invoke(t170803, NM(384), SITE(114223), t170804, uint32_t(1)); }); })); t170802->put(NM(152), Value(1.0)); t170802->put(NM(58), TX(966)); Value{t170802}; })}; invoke(t170800, NM(164), SITE(114224), t170801, uint32_t(3)); }); });
(void)({ const Value t170805 = P16_77414; ({ const Value t170806[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t170807[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77415, undefined, t170807, uint32_t(1)); })}; invoke(t170805, NM(84), SITE(114225), t170806, uint32_t(5)); }); });
(void)({ const Value t170808 = P16_77414; ({ const Value t170809[] = {TX(8456), Value(5.0), Value(5.25), Value(1.02), ({ const Value t170810 = K_77411; ({ const Value t170811[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t170810, NM(268), SITE(114226), t170811, uint32_t(1)); }); })}; invoke(t170808, NM(39), SITE(114227), t170809, uint32_t(5)); }); });
(void)({ const Value t170812[] = {K_77411, P16_77414, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2527, NM(72), SITE(114228)), Value(1.3)}; call(G.tube4_2534, undefined, t170812, uint32_t(5)); });
(void)({ const Value t170813[] = {K_77411, i_77412, Value((num(get(i_77412, NM(146), SITE(114229))) - 5.0)), listed({listed({Value((-13.0)), TX(2150), ({ Value t170814 = G.COATS4_2782; element(t170814, Jmod(num(get(i_77412, NM(144), SITE(114230))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2148), ({ Value t170815 = G.COATS4_2782; element(t170815, Jmod(double(i32(num(get(i_77412, NM(144), SITE(114231)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2780, undefined, t170813, uint32_t(4)); });
(void)({ const Value t170816[] = {K_77411, P16_77414, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t170816, uint32_t(4)); });
return undefined;
}
// gatorpond 87133
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value K_78101 = c[0]; Value q2_78102 = c[1]; Value T5_78103 = c[2]; 
const Value t172826 = K_78101; needObject(t172826); Value c2_78104 = get(t172826, NM(167), SITE(115539)); Value css12_78105 = get(t172826, NM(268), SITE(115540)); Value L3_78106 = get(t172826, NM(198), SITE(115541));
(void)({ const Value t172827 = c2_78104; invoke(t172827, NM(186), SITE(115542), nullptr, uint32_t(0)); });
(void)({ const Value t172828 = c2_78104; ({ const Value t172829[] = {get(T5_78103, NM(7), SITE(115543)), get(T5_78103, NM(8), SITE(115544)), Value((11.0 * num(get(T5_78103, NM(270), SITE(115545))))), Value((1.3 * num(get(T5_78103, NM(270), SITE(115546))))), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t172828, NM(187), SITE(115547), t172829, uint32_t(7)); }); });
(void)({ const Value t172833 = ({ const Value t172830[] = {({ const Value t172831 = K_78101; ({ const Value t172832[] = {get(L3_78106, NM(308), SITE(115548)), get(L3_78106, NM(13), SITE(115549)), Value(0.3)}; invoke(t172831, NM(269), SITE(115550), t172832, uint32_t(3)); }); })}; call(css12_78105, undefined, t172830, uint32_t(1)); }); set(c2_78104, NM(27), t172833, SITE(115551)); t172833; });
(void)({ const Value t172834 = c2_78104; invoke(t172834, NM(188), SITE(115552), nullptr, uint32_t(0)); });
(void)({ const Value t172836 = ({ const Value t172835[] = {get(K_78101, NM(49), SITE(115553)), Value(0.4)}; call(css12_78105, undefined, t172835, uint32_t(2)); }); set(c2_78104, NM(185), t172836, SITE(115554)); t172836; });
(void)({ const Value t172837 = c2_78104; invoke(t172837, NM(190), SITE(115555), nullptr, uint32_t(0)); });
(void)({ const Value t172838 = K_78101; ({ const Value t172839[] = {TX(1345), Value((num(get(q2_78102, NM(78), SITE(115556))) - 5.0)), Value((num(get(q2_78102, NM(146), SITE(115557))) - 1.6)), made(SHAPE(1882), {Value(1.0), TX(8514), Value(0.9)})}; invoke(t172838, NM(1090), SITE(115558), t172839, uint32_t(4)); }); });
Value P16_78107 = ({ const Value t172840[] = {K_78101, T5_78103}; call(G.small6_2778, undefined, t172840, uint32_t(2)); });
(void)({ const Value t172841 = P16_78107; ({ const Value t172842[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t172843 = T5_78103; ({ const Value t172844[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t172843, NM(188), SITE(115559), t172844, uint32_t(1)); }); }), Value(1.4)}; invoke(t172841, NM(281), SITE(115560), t172842, uint32_t(3)); }); });
(void)({ const Value t172845 = P16_78107; ({ const Value t172846[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t172847 = T5_78103; ({ const Value t172848[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t172847, NM(188), SITE(115561), t172848, uint32_t(1)); }); })}; invoke(t172845, NM(84), SITE(115562), t172846, uint32_t(5)); }); });
(void)({ const Value t172849 = P16_78107; ({ const Value t172850[] = {TX(8538), Value(9.0), Value(1.24), Value(0.23), ({ const Value t172851[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_78105, undefined, t172851, uint32_t(1)); })}; invoke(t172849, NM(39), SITE(115563), t172850, uint32_t(5)); }); });
(void)({ const Value t172852 = P16_78107; ({ const Value t172853[] = {TX(8539), Value(9.0), Value(0.92), Value(0.25), ({ const Value t172854[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_78105, undefined, t172854, uint32_t(1)); })}; invoke(t172852, NM(39), SITE(115564), t172853, uint32_t(5)); }); });
return undefined;
}
// function 87347
Value w12694(const Call& c) { (void)c;     const Value t172868 = listOf(c[0]); Value k_78110 = element(t172868, 0.0); Value g_78111 = element(t172868, 1.0); 
return listed({k_78110, Value(function(w12695, "", 0, {g_78111}, 2))});
}
// posthouses 88544
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K_78561 = c[0]; Value i_78562 = c[1]; Value T5_78563 = c[2]; 
Value P16_78564 = ({ const Value t174117[] = {K_78561, T5_78563}; call(G.P04_2841, undefined, t174117, uint32_t(2)); }); Value mat5_78565 = get(T5_78563, NM(275), SITE(116244)); Value pale2_78566 = ({ const Value t174118[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_78565, undefined, t174118, uint32_t(1)); });
{ Box* e_78567 = box(Value(0.0));
for (bool t174119 = false;; t174119 = true) { if (t174119) { e_78567 = box(e_78567->v); (e_78567->v = Value((num(e_78567->v) + 1.0)));
 } if (!less(e_78567->v, Value(5.0), 0)) break;
{
double a2_78569 = ((-46.0) + (num(e_78567->v) * 19.0)); double w_78570 = (11.0 + (3.0 * num(f12770(1.0, T5_78563, e_78567)))); Value wall5_78571 = ({ const Value t174120[] = {({ Value t174122 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t174122, Jmod(num(({ Value t174121 = get(i_78562, NM(144), SITE(116245)); add(t174121, Value((num(e_78567->v) * 5.0))); })), 6.0)); })}; call(mat5_78565, undefined, t174120, uint32_t(1)); }); Value roof5_78572 = ({ const Value t174123[] = {({ Value t174124 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t174124, double(i32((num(f12770(2.0, T5_78563, e_78567)) * 2.6)) | i32(0.0))); })}; call(mat5_78565, undefined, t174123, uint32_t(1)); }); bool three_78573 = less(f12770(3.0, T5_78563, e_78567), Value(0.4), 0); double y02_78574 = 3.0;
(void)({ const Value t174125 = P16_78564; ({ const Value t174126[] = {({ const Value t174127[] = {P16_78564, Value((a2_78569 + 0.3)), Value(((a2_78569 + w_78570) - 0.3)), Value(4.0), Value(0.0), Value(y02_78574)}; call(G.rows__2881, undefined, t174127, uint32_t(6)); }), ({ const Value t174128[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_78565, undefined, t174128, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P16_78564, NM(270), SITE(116246))))))}; invoke(t174125, NM(281), SITE(116247), t174126, uint32_t(3)); }); });
if (less(f12770(4.0, T5_78563, e_78567), Value(0.7), 0)) {
(void)({ const Value t174129[] = {K_78561, made(SHAPE(462), {({ Value t174130 = listed({TX(2148), TX(257), TX(1631)}); element(t174130, double(i32((num(f12770(5.0, T5_78563, e_78567)) * 3.0)) | i32(0.0))); }), add(add(get(i_78562, NM(78), SITE(116248)), Value(a2_78569)), Value((w_78570 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t174131 = G.COATS4_2782; element(t174131, double(i32((num(f12770(6.0, T5_78563, e_78567)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_78562, NM(146), SITE(116249)), Value(function(w12771, "", 1, {K_78561, i_78562}, 2))}; call(G.park_2781, undefined, t174129, uint32_t(4)); });
}
double h4_78575 = (three_78573 ? 9.0 : 6.0);
(void)({ const Value t174132 = P16_78564; ({ const Value t174133[] = {Value(a2_78569), Value(y02_78574), Value(w_78570), Value(h4_78575), wall5_78571}; invoke(t174132, NM(84), SITE(116250), t174133, uint32_t(5)); }); });
(void)({ const Value t174134 = P16_78564; ({ const Value t174135[] = {listed({listed({Value((a2_78569 - 0.8)), Value(((y02_78574 + h4_78575) - 0.1))}), listed({Value((a2_78569 + (w_78570 * 0.28))), Value(((y02_78574 + h4_78575) + 2.6))}), listed({Value((a2_78569 + (w_78570 * 0.72))), Value(((y02_78574 + h4_78575) + 2.6))}), listed({Value(((a2_78569 + w_78570) + 0.8)), Value(((y02_78574 + h4_78575) - 0.1))})}), roof5_78572}; invoke(t174134, NM(280), SITE(116251), t174135, uint32_t(2)); }); });
if (less(f12770(7.0, T5_78563, e_78567), Value(0.6), 0)) {
{
(void)({ const Value t174136 = P16_78564; ({ const Value t174137[] = {Value((a2_78569 + (w_78570 * 0.34))), Value(((y02_78574 + h4_78575) + 1.8)), Value((w_78570 * 0.32)), Value(2.8), wall5_78571}; invoke(t174136, NM(84), SITE(116252), t174137, uint32_t(5)); }); });
(void)({ const Value t174138 = P16_78564; ({ const Value t174139[] = {Value((a2_78569 + (w_78570 * 0.37))), Value(((y02_78574 + h4_78575) + 2.4)), Value((w_78570 * 0.26)), Value(1.3), ({ const Value t174140[] = {K_78561, f12770(8.0, T5_78563, e_78567)}; call(G.pane3_2531, undefined, t174140, uint32_t(2)); })}; invoke(t174138, NM(84), SITE(116253), t174139, uint32_t(5)); }); });
(void)({ const Value t174141 = P16_78564; ({ const Value t174142[] = {listed({listed({Value((a2_78569 + (w_78570 * 0.28))), Value(((y02_78574 + h4_78575) + 4.5))}), listed({Value((a2_78569 + (w_78570 * 0.5))), Value(((y02_78574 + h4_78575) + 6.2))}), listed({Value((a2_78569 + (w_78570 * 0.72))), Value(((y02_78574 + h4_78575) + 4.5))})}), roof5_78572}; invoke(t174141, NM(280), SITE(116254), t174142, uint32_t(2)); }); });
}
}
{ double f3_78578 = 0.0;
for (; (f3_78578 < (h4_78575 / 3.0)); (f3_78578 = (f3_78578 + 1.0))) {
{
double y_78579 = (y02_78574 + (f3_78578 * 3.0));
for (Walk t174144(listed({Value(0.1), Value(0.4), Value(0.7)})); t174144.next();) { Value u_78580 = t174144.now();
(void)({ const Value t174145 = P16_78564; ({ const Value t174146[] = {Value((a2_78569 + (w_78570 * num(u_78580)))), Value((y_78579 + 0.4)), Value((w_78570 * 0.18)), Value(1.9), ({ const Value t174147[] = {K_78561, ({ const Value t174148[] = {get(i_78562, NM(144), SITE(116255)), Value(({ double t174149 = (num(e_78567->v) * 9.0); (t174149 + f3_78578); })), Value(double(i32((num(u_78580) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t174148, uint32_t(3)); })}; call(G.pane3_2531, undefined, t174147, uint32_t(2)); })}; invoke(t174145, NM(84), SITE(116256), t174146, uint32_t(5)); }); });
}
(void)({ const Value t174150 = P16_78564; ({ const Value t174151[] = {Value((a2_78569 - 0.9)), Value((y_78579 - 0.1)), Value((w_78570 + 1.8)), Value(0.24), pale2_78566}; invoke(t174150, NM(84), SITE(116257), t174151, uint32_t(5)); }); });
(void)({ const Value t174152 = P16_78564; ({ const Value t174153[] = {({ Arr* t174154 = array(3); t174154->push(listed({listed({Value((a2_78569 - 0.8)), Value((y_78579 + 1.0))}), listed({Value(((a2_78569 + w_78570) + 0.8)), Value((y_78579 + 1.0))})})); spread(t174154, ({ const Value t174155[] = {P16_78564, Value((a2_78569 - 0.8)), Value(((a2_78569 + w_78570) + 0.8)), Value(4.0), Value(y_78579), Value((y_78579 + 2.7))}; call(G.rows__2881, undefined, t174155, uint32_t(6)); })); spread(t174154, (less(get(P16_78564, NM(270), SITE(116258)), Value(2.4), 1) ? ({ const Value t174156[] = {P16_78564, Value((a2_78569 - 0.8)), Value(((a2_78569 + w_78570) + 0.8)), Value(20.0), Value(y_78579), Value((y_78579 + 1.0))}; call(G.rows__2881, undefined, t174156, uint32_t(6)); }) : Value(array()))); Value{t174154}; }), pale2_78566, Value(1.0)}; invoke(t174152, NM(281), SITE(116259), t174153, uint32_t(3)); }); });
}
} }
(void)({ const Value t174157 = P16_78564; ({ const Value t174158[] = {listed({listed({listed({Value(((a2_78569 + w_78570) + 0.8)), Value(y02_78574)}), listed({Value(((a2_78569 + w_78570) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_78569 + w_78570) + 0.8)), Value((y02_78574 + 1.0))}), listed({Value(((a2_78569 + w_78570) + 4.0)), Value(1.0)})})}), pale2_78566, Value(1.3)}; invoke(t174157, NM(281), SITE(116260), t174158, uint32_t(3)); }); });
if (less(f12770(9.0, T5_78563, e_78567), Value(0.7), 0)) {
(void)({ double t174161 = (6.0 + (3.0 * num(f12770(10.0, T5_78563, e_78567)))); Value t174162 = ({ Value t174159 = get(i_78562, NM(144), SITE(116261)); add(t174159, e_78567->v); }); f3062(K_78561, P16_78564, Value(((a2_78569 + w_78570) + 4.6)), Value(t174161), t174162, ({ const Value t174160[] = {G.LEAF2_2837}; call(mat5_78565, undefined, t174160, uint32_t(1)); }), TX(2151)); });
}
}
} }
return undefined;
}
// S0 89310
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value K_79111 = c[0]; Value T5_79112 = c[1]; Value t175980 = c[2]; if (t175980.undef()) t175980 = Value(1.0); Value dir_79113 = t175980; 
(void)({ const double t175981 = 0.9; set(get(K_79111, NM(167), SITE(117224)), NM(189), Value(t175981), SITE(117225)); t175981; });
return ({ const Value t175982[] = {K_79111, get(T5_79112, NM(7), SITE(117226)), get(T5_79112, NM(8), SITE(117227)), get(T5_79112, NM(270), SITE(117228)), get(T5_79112, NM(274), SITE(117229)), dir_79113}; call(G.pen5_2532, undefined, t175982, uint32_t(6)); });
}
// r 89801
Value f12898(double n3_79420, Value K_79411, Value i_79413) { Globals& G = *now_; 
return ({ const Value t176773[] = {get(get(K_79411, NM(157), SITE(117677)), NM(144), SITE(117678)), Value((2720.0 + n3_79420)), i_79413}; call(G.hash_260, undefined, t176773, uint32_t(3)); });
}
// function 90715
Value w12974(const Call& c) { (void)c;     Value e_79587 = c[0]; 
return Value(less(get(get(e_79587, NM(158), SITE(117875)), NM(141), SITE(117876)), Value(0.3), 0));
}
// glass 91255
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79689 = c[0]; const Value t177221 = c[1]; needObject(t177221); Value put7_79690 = get(t177221, NM(482), SITE(118005)); Value r_79691 = get(t177221, NM(165), SITE(118006)); Value name_79692 = get(t177221, NM(65), SITE(118007)); Value fuel2_79693 = get(t177221, NM(473), SITE(118008)); Value seed2_79694 = get(t177221, NM(144), SITE(118009)); 
double R5_79695 = ({ Value t177225 = ({ const Value t177222[] = {Value((((num(get(c2_79689, NM(198), SITE(118010))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_256, undefined, t177222, uint32_t(3)); }); (num(t177225) * num(({ const Value t177223[] = {Value(0.7), Value(1.0), ({ const Value t177224[] = {seed2_79694, Value(7010.0), get(c2_79689, NM(50), SITE(118011))}; call(G.hash_260, undefined, t177224, uint32_t(3)); })}; call(G.mix3_257, undefined, t177223, uint32_t(3)); }))); }); double zc_79696 = (0.3 * R5_79695); double half6_79697 = std::sqrt(((R5_79695 * R5_79695) - Jpow((zc_79696 - 31.0), 2.0))); double cx_79698 = (num(get(c2_79689, NM(198), SITE(118012))) / 2.0);
(void)({ const Value t177226[] = {TX(79), Value(((cx_79698 - half6_79697) + 98.0)), made(SHAPE(1898), {TX(2), Value((num(add(add(get(c2_79689, NM(137), SITE(118013)), Value(cx_79698)), Value(half6_79697))) - 98.0)), Value(true)})}; call(put7_79690, undefined, t177226, uint32_t(3)); });
Value d_79699 = ({ const Value t177227[] = {TX(666), Value((cx_79698 - half6_79697)), made(SHAPE(1899), {Value((2.0 * half6_79697)), add(add(get(c2_79689, NM(137), SITE(118014)), Value(cx_79698)), Value(half6_79697)), add(get(c2_79689, NM(137), SITE(118015)), Value(cx_79698)), Value(zc_79696), Value(R5_79695), Value((0.36 * R5_79695)), Value(half6_79697), call(name_79692, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t177228[] = {seed2_79694, Value(7003.0), get(c2_79689, NM(50), SITE(118016))}; call(G.hash_260, undefined, t177228, uint32_t(3)); })))))})}; call(put7_79690, undefined, t177227, uint32_t(3)); });
(void)({ Value t177232 = ({ const Value t177229 = get(c2_79689, NM(472), SITE(118018)); ({ const Value t177230[] = {Value(function(w13010, "", 1, {}, 2))}; invoke(t177229, NM(386), SITE(118019), t177230, uint32_t(1)); }); }); ({ const Value t177231 = get(d_79699, NM(65), SITE(118017)); set(t177232, NM(65), t177231, SITE(118020)); t177231; }); });
(void)({ const Value t177233 = d_79699; set(c2_79689, NM(995), t177233, SITE(118021)); t177233; });
(void)({ const Value t177234 = f3148(d_79699, TX(366)); set(d_79699, NM(3123), t177234, SITE(118022)); t177234; });
for (Walk t177235(listed({listed({Value(0.0), Value(((cx_79698 - half6_79697) - 1250.0))}), listed({Value(1.0), Value(((cx_79698 + half6_79697) + 1250.0))})})); t177235.next();) { const Value t177236 = listOf(t177235.now()); Value i_79701 = element(t177236, 0.0); Value x_79702 = element(t177236, 1.0);
if ((less(x_79702, Value(120.0), 1) && less(x_79702, Value((num(get(c2_79689, NM(198), SITE(118023))) - 60.0)), 0))) {
{
Value what_79703 = (truthy(i_79701) ? ({ Value t177238 = listed({TX(8653), TX(8654), TX(7697)}); element(t177238, double(i32((num(({ const Value t177237[] = {seed2_79694, Value(7015.0), get(c2_79689, NM(50), SITE(118024))}; call(G.hash_260, undefined, t177237, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8655));
(void)({ const Value t177239[] = {TX(222), x_79702, made(SHAPE(55), {what_79703, Value((truthy(i_79701) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t177240[] = {seed2_79694, Value(7014.0), get(c2_79689, NM(50), SITE(118025))}; call(G.hash_260, undefined, t177240, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t177241[] = {seed2_79694, add(Value(7016.0), i_79701), get(c2_79689, NM(50), SITE(118026))}; call(G.hash_260, undefined, t177241, uint32_t(3)); }))))), TX(2)})}; call(put7_79690, undefined, t177239, uint32_t(3)); });
}
}
}
(void)({ const Value t177242[] = {Value((cx_79698 + ({ double t177244 = ((less(call(r_79691, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_79697); (t177244 * num(({ const Value t177243[] = {Value(0.34), Value(0.55), call(r_79691, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t177243, uint32_t(3)); }))); }))), TX(366)}; call(fuel2_79693, undefined, t177242, uint32_t(2)); });
return d_79699;
}
// market 91990
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80204 = c[0]; Value w_80205 = c[1]; Value h4_80206 = c[2]; Value sd_80207 = c[3]; Value n3_80208 = c[4]; 
Value S37_80209 = listed({listed({TX(8661), G.TEAL_2984}), listed({TX(8662), G.AMBER_2985}), listed({TX(8663), G.WARM20_2981}), listed({TX(8664), G.ROSE_2983}), listed({TX(8665), G.VIOLET_2986}), listed({TX(8666), G.AMBER_2985}), listed({TX(8667), G.WARM20_2981}), listed({TX(8668), G.ROSE_2983}), listed({TX(8669), G.AMBER_2985}), listed({TX(8670), G.TEAL_2984}), listed({TX(8671), G.COOL2_2982}), listed({TX(8672), G.TEAL_2984}), listed({TX(8673), G.ROSE_2983}), listed({TX(8674), G.VIOLET_2986}), listed({TX(8675), G.COOL2_2982}), listed({TX(8676), G.TEAL_2984}), listed({TX(8677), G.AMBER_2985}), listed({TX(8678), G.WARM20_2981}), listed({TX(8679), G.AMBER_2985}), listed({TX(8680), G.ROSE_2983}), listed({TX(8681), G.COOL2_2982}), listed({TX(8682), G.VIOLET_2986})});
{ Box* s2_80210 = box(Value(0.0));
for (bool t178173 = false;; t178173 = true) { if (t178173) { s2_80210 = box(s2_80210->v); (s2_80210->v = Value((num(s2_80210->v) + 1.0)));
 } if (!less(s2_80210->v, Value(3.0), 0)) break;
{
double W9_80212 = 4.76; double x_80213 = ((-7.2) + (num(s2_80210->v) * 4.82)); double H6_80214 = ({ double t178174 = (num(h4_80206) - 1.4); (t178174 - (2.6 * num(f13100(1.0, sd_80207, s2_80210)))); }); Value wall5_80215 = ({ Value t178175 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t178175, std::floor((5.0 * num(f13100(2.0, sd_80207, s2_80210))))); }); const Value t178178 = listOf(({ const Value t178176[] = {S37_80209, ({ double t178177 = (num(n3_80208) * 3.0); add(Value(t178177), s2_80210->v); })}; call(G.nameAt_3014, undefined, t178176, uint32_t(2)); })); Value name_80216 = element(t178178, 0.0); Value q2_80217 = element(t178178, 1.0);
(void)({ const Value t178179 = B13_80204; ({ const Value t178180[] = {Value(x_80213), Value(0.0), Value(W9_80212), Value(H6_80214), wall5_80215}; invoke(t178179, NM(84), SITE(118473), t178180, uint32_t(5)); }); });
(void)({ const Value t178181 = B13_80204; ({ const Value t178182[] = {Value((x_80213 + 0.2)), Value(0.3), Value((W9_80212 - 0.4)), Value(2.6), ({ const Value t178183 = B13_80204; ({ const Value t178184[] = {G.WARM20_2981, Value(1.0), Value(0.5)}; invoke(t178183, NM(81), SITE(118474), t178184, uint32_t(3)); }); }), Value(0.6)}; invoke(t178181, NM(84), SITE(118475), t178182, uint32_t(6)); }); });
{ double e_80221 = 0.0;
for (; (e_80221 < 3.0); (e_80221 = (e_80221 + 1.0))) {
{
(void)({ const Value t178186 = B13_80204; ({ const Value t178187[] = {listed({listed({Value(((x_80213 + 0.3) + (e_80221 * 1.45))), Value(0.0)}), listed({Value(((x_80213 + 0.25) + (e_80221 * 1.45))), Value(0.8)}), listed({Value(((x_80213 + 1.6) + (e_80221 * 1.45))), Value(0.8)}), listed({Value(((x_80213 + 1.55) + (e_80221 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t178186, NM(280), SITE(118476), t178187, uint32_t(3)); }); });
{ double k_80222 = 0.0;
for (; (k_80222 < 7.0); (k_80222 = (k_80222 + 1.0))) {
(void)({ const Value t178189 = B13_80204; ({ const Value t178190[] = {Value(({ double t178191 = ((x_80213 + 0.4) + (e_80221 * 1.45)); (t178191 + (k_80222 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_80222) & i32(1.0))))), Value(0.13), ({ const Value t178192[] = {B13_80204, ({ Value t178194 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t178194, Jmod(num(add(({ double t178193 = e_80221; add(Value(t178193), s2_80210->v); }), sd_80207)), 5.0)); }), Value(0.75)}; call(G.dim_3007, undefined, t178192, uint32_t(3)); })}; invoke(t178189, NM(267), SITE(118477), t178190, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t178195 = B13_80204; ({ const Value t178196[] = {Value((x_80213 + 0.1)), Value(3.2), Value((W9_80212 - 0.2)), Value(0.8), (truthy(get(B13_80204, NM(153), SITE(118479))) ? ({ const Value t178197[] = {({ const Value t178198 = q2_80217; ({ const Value t178199[] = {Value(function(w13101, "", 1, {}, 2))}; invoke(t178198, NM(16), SITE(118478), t178199, uint32_t(1)); }); })}; call(G.css4_3006, undefined, t178197, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t178195, NM(84), SITE(118480), t178196, uint32_t(6)); }); });
(void)({ const Value t178200 = B13_80204; ({ const Value t178201[] = {name_80216, Value((x_80213 + (W9_80212 / 2.0))), Value(3.38), Value(0.52), q2_80217}; invoke(t178200, NM(39), SITE(118481), t178201, uint32_t(5)); }); });
Value A3_80218 = ({ Value t178202 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t178202, std::floor((4.0 * num(f13100(3.0, sd_80207, s2_80210))))); });
{ double e_80224 = 0.0;
for (; (e_80224 < 8.0); (e_80224 = (e_80224 + 1.0))) {
(void)({ const Value t178204 = B13_80204; ({ const Value t178205[] = {listed({listed({Value((x_80213 + ((e_80224 * W9_80212) / 8.0))), Value(3.15)}), listed({Value(((x_80213 - 0.15) + ((e_80224 * (W9_80212 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_80213 - 0.15) + (((e_80224 + 1.0) * (W9_80212 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_80213 + (((e_80224 + 1.0) * W9_80212) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_80224) & i32(1.0))) ? A3_80218 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t178204, NM(280), SITE(118482), t178205, uint32_t(3)); }); });
} }
double f3_80219 = Jmax(1.0, std::floor(((H6_80214 - 4.4) / 2.8)));
{ double i_80225 = 0.0;
for (; (i_80225 < f3_80219); (i_80225 = (i_80225 + 1.0))) {
{
(void)({ const Value t178207[] = {B13_80204, Value((x_80213 + 0.5)), Value((4.6 + (i_80225 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2981, Value(less(f13100((10.0 + i_80225), sd_80207, s2_80210), Value(0.7), 0))}; call(G.win2_3008, undefined, t178207, uint32_t(7)); });
(void)({ const Value t178208[] = {B13_80204, Value((x_80213 + 2.8)), Value((4.6 + (i_80225 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2981, Value(less(f13100((14.0 + i_80225), sd_80207, s2_80210), Value(0.7), 0))}; call(G.win2_3008, undefined, t178208, uint32_t(7)); });
if (less(f13100((18.0 + i_80225), sd_80207, s2_80210), Value(0.6), 0)) {
{
double y_80226 = (6.5 + (i_80225 * 2.8));
(void)({ const Value t178209 = B13_80204; ({ const Value t178210[] = {listed({listed({Value((x_80213 + 0.2)), Value(y_80226)}), listed({Value(((x_80213 + W9_80212) - 0.2)), Value((y_80226 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t178209, NM(49), SITE(118483), t178210, uint32_t(3)); }); });
{ double k_80227 = 0.0;
for (; (k_80227 < 6.0); (k_80227 = (k_80227 + 1.0))) {
(void)({ const Value t178212 = B13_80204; ({ const Value t178213[] = {Value(((x_80213 + 0.4) + (k_80227 * 0.7))), Value(((y_80226 - 0.62) - (0.1 * double(i32(k_80227) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t178214[] = {B13_80204, ({ Value t178216 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t178216, double(i32(num(({ double t178215 = k_80227; add(Value(t178215), s2_80210->v); }))) & i32(3.0))); })}; call(G.dim_3007, undefined, t178214, uint32_t(2)); }), Value(0.0)}; invoke(t178212, NM(84), SITE(118484), t178213, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f13100(4.0, sd_80207, s2_80210), Value(0.6), 0)) {
(void)({ const Value t178217 = B13_80204; ({ const Value t178218[] = {Value(x_80213), Value(H6_80214), Value(W9_80212), Value(0.9), add(sd_80207, s2_80210->v), Value(1.0)}; invoke(t178217, NM(72), SITE(118485), t178218, uint32_t(6)); }); });
} else {
{
(void)({ const Value t178219 = B13_80204; ({ const Value t178220[] = {Value((x_80213 + 1.0)), Value(H6_80214), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t178219, NM(84), SITE(118486), t178220, uint32_t(5)); }); });
(void)({ const Value t178221 = B13_80204; ({ const Value t178222[] = {Value((x_80213 + 1.2)), Value((H6_80214 + 0.3)), Value(1.2), Value(0.5), ({ const Value t178223 = B13_80204; ({ const Value t178224[] = {G.COOL2_2982, Value(0.7), Value(0.3)}; invoke(t178223, NM(81), SITE(118487), t178224, uint32_t(3)); }); })}; invoke(t178221, NM(84), SITE(118488), t178222, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// ramp 92446
Value w13160(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80458 = c[0]; 
(void)({ const Value t178841 = E2_80458; ({ const Value t178842[] = {TX(310), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t178841, NM(482), SITE(118842), t178842, uint32_t(5)); }); });
if ((less(get(E2_80458, NM(1070), SITE(118843)), Value(0.3), 0) || !truthy(get(E2_80458, NM(298), SITE(118844))))) {
return undefined;
}
double T5_80459 = 9.0; double u_80460 = Jmod(num(({ double t178845 = (num(get(E2_80458, NM(160), SITE(118845))) / T5_80459); add(Value(t178845), ({ const Value t178843 = E2_80458; ({ const Value t178844[] = {Value(5.0)}; invoke(t178843, NM(165), SITE(118846), t178844, uint32_t(1)); }); })); })), 1.0); double s2_80461 = ((u_80460 < 0.5) ? 1.0 : (-1.0)); double q2_80462 = Jmod((u_80460 * 2.0), 1.0);
Value x_80463 = undefined; Value y_80464 = undefined; double up6_80465 = 0.0; double rot_80466 = 0.0;
if ((q2_80462 < 0.45)) {
{
Value a2_80470 = ({ const Value t178846[] = {Value((-1.0)), Value(1.0), Value((q2_80462 / 0.45))}; call(G.mix3_257, undefined, t178846, uint32_t(3)); });
(void)(x_80463 = Value((num(a2_80470) * 3.4)));
(void)(y_80464 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_80470)), 3.4)))));
(void)(rot_80466 = ((num(a2_80470) * std::fabs(num(a2_80470))) * 1.1));
}
} else {
{
double f3_80471 = ((q2_80462 - 0.45) / 0.55);
(void)(x_80463 = Value(3.55));
(void)(y_80464 = Value(2.95));
(void)(up6_80465 = (((((G.G9_3000 / 2.0) * 2.7) * 2.7) * f3_80471) * (1.0 - f3_80471)));
(void)(rot_80466 = (1.2 - (2.4 * f3_80471)));
}
}
const Value t178847 = get(E2_80458, NM(1133), SITE(118847)); needObject(t178847); Value c2_80467 = get(t178847, NM(167), SITE(118848)); Value X_80468 = ({ const Value t178848 = get(E2_80458, NM(797), SITE(118849)); ({ const Value t178849[] = {Value((s2_80461 * num(x_80463)))}; invoke(t178848, NM(122), SITE(118850), t178849, uint32_t(1)); }); }); Value Y_80469 = ({ const Value t178850 = get(E2_80458, NM(797), SITE(118851)); ({ const Value t178851[] = {({ Value t178852 = y_80464; add(t178852, Value(up6_80465)); })}; invoke(t178850, NM(276), SITE(118852), t178851, uint32_t(1)); }); });
(void)({ const Value t178853 = c2_80467; invoke(t178853, NM(35), SITE(118853), nullptr, uint32_t(0)); });
(void)({ const Value t178854 = c2_80467; ({ const Value t178855[] = {X_80468, Y_80469}; invoke(t178854, NM(207), SITE(118854), t178855, uint32_t(2)); }); });
(void)({ const Value t178856 = c2_80467; ({ const Value t178857[] = {Value((((-rot_80466) * s2_80461) * 0.8))}; invoke(t178856, NM(654), SITE(118855), t178857, uint32_t(1)); }); });
(void)({ const Value t178860 = ({ const Value t178858 = E2_80458; ({ const Value t178859[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t178858, NM(200), SITE(118856), t178859, uint32_t(1)); }); }); set(c2_80467, NM(27), t178860, SITE(118857)); t178860; });
(void)({ const Value t178861 = c2_80467; ({ const Value t178862[] = {Value(((-0.4) * num(get(E2_80458, NM(270), SITE(118858))))), Value(((-0.12) * num(get(E2_80458, NM(270), SITE(118859))))), Value((0.8 * num(get(E2_80458, NM(270), SITE(118860))))), Value(Jmax(1.4, (0.05 * num(get(E2_80458, NM(270), SITE(118861))))))}; invoke(t178861, NM(46), SITE(118862), t178862, uint32_t(4)); }); });
(void)({ const Value t178863 = E2_80458; ({ const Value t178864[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_80458, NM(270), SITE(118863))))), made(SHAPE(1922), {TX(1353), Value(s2_80461), Value(4.0), TX(2282), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t178863, NM(1635), SITE(118864), t178864, uint32_t(4)); }); });
(void)({ const Value t178865 = c2_80467; invoke(t178865, NM(40), SITE(118865), nullptr, uint32_t(0)); });
(void)({ const Value t178866 = E2_80458; ({ const Value t178867[] = {Value(2.0), Value((-4.05)), made(SHAPE(1923), {TX(87), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t178866, NM(700), SITE(118866), t178867, uint32_t(3)); }); });
return undefined;
}
// sun 92501
Value w13165(const Call& c) { (void)c;     Value E2_80480 = c[0]; 
(void)({ const Value t178904 = E2_80480; ({ const Value t178905[] = {TX(1394), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_80480, NM(148), SITE(118894)))), 3.0))}; invoke(t178904, NM(482), SITE(118895), t178905, uint32_t(6)); }); });
if ((!truthy(get(E2_80480, NM(298), SITE(118896))) || less(get(E2_80480, NM(1070), SITE(118897)), Value(0.3), 0))) {
return undefined;
}
for (Walk t178906(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t178906.next();) { const Value t178907 = listOf(t178906.now()); Value k_80481 = element(t178907, 0.0); Value x_80482 = element(t178907, 1.0);
{
(void)({ const Value t178908 = get(E2_80480, NM(797), SITE(118898)); ({ const Value t178909[] = {Value((num(x_80482) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t178910 = E2_80480; ({ const Value t178911[] = {({ Value t178912 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t178912, ((Jmod(num(add(k_80481, get(E2_80480, NM(148), SITE(118900)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_80481, get(E2_80480, NM(148), SITE(118899)))), 3.0))); })}; invoke(t178910, NM(200), SITE(118901), t178911, uint32_t(1)); }); }), Value(false)}; invoke(t178908, NM(84), SITE(118902), t178909, uint32_t(6)); }); });
(void)({ const Value t178913 = E2_80480; ({ const Value t178914[] = {k_80481, x_80482, made(SHAPE(1926), {(truthy(double(i32(num(k_80481)) & i32(1.0))) ? TX(1291) : TX(1275)), Value(1.0), Value(1.0), Value(1.0), ({ Value t178915 = listed({TX(2223), TX(8707), TX(7055)}); element(t178915, Jmod(std::fabs(num(get(E2_80480, NM(148), SITE(118903)))), 3.0)); }), ({ Value t178916 = listed({TX(2223), TX(8707), TX(7055)}); element(t178916, Jmod(std::fabs(num(add(get(E2_80480, NM(148), SITE(118904)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_80481)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t178913, NM(700), SITE(118905), t178914, uint32_t(3)); }); });
}
}
return undefined;
}
// dive 92509
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80483 = c[0]; 
(void)({ const Value t178917 = E2_80483; ({ const Value t178918[] = {TX(8708), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t178917, NM(482), SITE(118906), t178918, uint32_t(5)); }); });
if ((!truthy(get(E2_80483, NM(298), SITE(118907))) || less(get(E2_80483, NM(1070), SITE(118908)), Value(0.3), 0))) {
return undefined;
}
double T5_80484 = 9.0; double u_80485 = Jmod(num(({ Value t178921 = get(E2_80483, NM(160), SITE(118909)); add(t178921, Value((5.0 * num(({ const Value t178919 = E2_80483; ({ const Value t178920[] = {Value(4.0)}; invoke(t178919, NM(165), SITE(118910), t178920, uint32_t(1)); }); }))))); })), T5_80484); double F7_80486 = 3.9;
Value o_80487 = made(SHAPE(1927), {Value(1.0), TX(2223), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_80485 < 2.4)) {
(void)({ const Value t178922 = E2_80483; ({ const Value t178923[] = {Value(1.0), ({ const Value t178924[] = {Value((-0.4)), Value(2.0), ({ const Value t178925[] = {Value((u_80485 / 1.6))}; call(G.clamp4_256, undefined, t178925, uint32_t(1)); })}; call(G.mix3_257, undefined, t178924, uint32_t(3)); }), ({ Obj* t178926 = object(5); copyInto(t178926, o_80487); t178926->put(NM(151), ((u_80485 < 1.6) ? ({ 0.0; undefined; }) : TX(378))); t178926->put(NM(149), ((u_80485 < 1.6) ? Value((u_80485 * 5.0)) : ({ 0.0; undefined; }))); t178926->put(NM(152), Value(1.0)); t178926->put(NM(668), Value(7.55)); Value{t178926}; })}; invoke(t178922, NM(700), SITE(118911), t178923, uint32_t(3)); }); });
} else {
if ((u_80485 < (2.4 + F7_80486))) {
{
double q2_80488 = (u_80485 - 2.4); double y_80489 = ((7.55 + (1.2 * q2_80488)) - (((G.G9_3000 / 2.0) * q2_80488) * q2_80488)); const Value t178927 = get(E2_80483, NM(1133), SITE(118912)); needObject(t178927); Value c2_80490 = get(t178927, NM(167), SITE(118913));
if ((y_80489 > (-0.6))) {
{
(void)({ const Value t178928 = c2_80490; invoke(t178928, NM(35), SITE(118914), nullptr, uint32_t(0)); });
(void)({ const Value t178929 = c2_80490; ({ const Value t178930[] = {({ const Value t178931 = get(E2_80483, NM(797), SITE(118915)); ({ const Value t178932[] = {Value((2.1 + (0.5 * q2_80488)))}; invoke(t178931, NM(122), SITE(118916), t178932, uint32_t(1)); }); }), ({ const Value t178933 = get(E2_80483, NM(797), SITE(118917)); ({ const Value t178934[] = {Value((y_80489 + 0.9))}; invoke(t178933, NM(276), SITE(118918), t178934, uint32_t(1)); }); })}; invoke(t178929, NM(207), SITE(118919), t178930, uint32_t(2)); }); });
(void)({ const Value t178935 = c2_80490; ({ const Value t178936[] = {Value((((q2_80488 / F7_80486) * M_PI) * 3.0))}; invoke(t178935, NM(654), SITE(118920), t178936, uint32_t(1)); }); });
(void)({ const Value t178937 = E2_80483; ({ const Value t178938[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_80483, NM(270), SITE(118921))))), ({ Obj* t178939 = object(3); copyInto(t178939, o_80487); t178939->put(NM(151), TX(378)); t178939->put(NM(152), Value(1.0)); Value{t178939}; })}; invoke(t178937, NM(1635), SITE(118922), t178938, uint32_t(4)); }); });
(void)({ const Value t178940 = c2_80490; invoke(t178940, NM(40), SITE(118923), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t178941 = E2_80483; ({ const Value t178942[] = {Value(2.0), Value((-1.6)), ({ Obj* t178943 = object(3); copyInto(t178943, o_80487); t178943->put(NM(151), TX(87)); t178943->put(NM(152), Value(1.0)); Value{t178943}; })}; invoke(t178941, NM(700), SITE(118924), t178942, uint32_t(3)); }); });
return undefined;
}
// mixc4 92668
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80511 = c[0]; Value b_80512 = c[1]; Value t_80513 = c[2]; 
return listed({({ const Value t178982[] = {element(a2_80511, 0.0), element(b_80512, 0.0), t_80513}; call(G.mix3_257, undefined, t178982, uint32_t(3)); }), ({ const Value t178983[] = {element(a2_80511, 1.0), element(b_80512, 1.0), t_80513}; call(G.mix3_257, undefined, t178983, uint32_t(3)); }), ({ const Value t178984[] = {element(a2_80511, 2.0), element(b_80512, 2.0), t_80513}; call(G.mix3_257, undefined, t178984, uint32_t(3)); })});
}
// PY 93421
Value w13223(const Call& c) { (void)c;   const double S37_80646 = num(c.fn->held_()[0]);  Value y_80650 = c[0]; 
return Value(((-num(y_80650)) * S37_80646));
}
// apply 94342
Value w13252(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3081;
}
// sunmast 95654
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value K_81005 = c[0]; Value i_81006 = c[1]; Value T5_81007 = c[2]; 
Value P16_81008 = ({ const Value t179991[] = {K_81005, i_81006, T5_81007}; call(G.begin2_3195, undefined, t179991, uint32_t(3)); }); Value mat5_81009 = ({ const Value t179992[] = {K_81005, T5_81007}; call(G.matOf_3212, undefined, t179992, uint32_t(2)); }); double n3_81010 = (3.0 + Jmod(num(get(i_81006, NM(144), SITE(119554))), 3.0));
{ double e_81011 = 0.0;
for (; (e_81011 < n3_81010); (e_81011 = (e_81011 + 1.0))) {
{
double x_81012 = ((e_81011 - ((n3_81010 - 1.0) / 2.0)) * 27.0); double h4_81013 = (24.0 + (5.0 * num(({ const Value t179994[] = {get(i_81006, NM(144), SITE(119555)), Value(e_81011)}; call(G.hash_260, undefined, t179994, uint32_t(2)); })))); double a2_81014 = (0.35 + (0.65 * std::fabs(std::cos(({ double t179998 = ({ Value t179997 = get(get(get(K_81005, NM(352), SITE(119556)), NM(297), SITE(119557)), NM(358), SITE(119558)); (num(t179997) - num(({ const Value t179995 = get(K_81005, NM(157), SITE(119559)); ({ const Value t179996[] = {get(i_81006, NM(78), SITE(119560))}; invoke(t179995, NM(443), SITE(119561), t179996, uint32_t(1)); }); }))); }); (t179998 + (e_81011 * 0.04)); }))))); double w_81015 = (4.4 * a2_81014);
(void)({ const Value t179999 = P16_81008; ({ const Value t180000[] = {listed({listed({listed({Value((x_81012 - 3.4)), Value(0.0)}), listed({Value(x_81012), Value(4.0)})}), listed({listed({Value((x_81012 + 3.4)), Value(0.0)}), listed({Value(x_81012), Value(4.0)})}), listed({listed({Value(x_81012), Value(0.0)}), listed({Value(x_81012), Value((h4_81013 + 1.4))})})}), ({ const Value t180001[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_81009, undefined, t180001, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P16_81008, NM(270), SITE(119562))))))}; invoke(t179999, NM(281), SITE(119563), t180000, uint32_t(3)); }); });
(void)({ const Value t180002 = P16_81008; ({ const Value t180003[] = {Value((x_81012 - w_81015)), Value(5.4), Value((2.0 * w_81015)), Value((h4_81013 - 5.4)), ({ const Value t180004[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_81009, undefined, t180004, uint32_t(1)); })}; invoke(t180002, NM(84), SITE(119564), t180003, uint32_t(5)); }); });
Value l_81016 = listed({listed({listed({Value(x_81012), Value(5.4)}), listed({Value(x_81012), Value(h4_81013)})})});
{ double y_81017 = 8.0;
for (; (y_81017 < h4_81013); (void)(y_81017 = (y_81017 + 3.0))) {
(void)({ const Value t180006 = l_81016; ({ const Value t180007[] = {listed({listed({Value((x_81012 - w_81015)), Value(y_81017)}), listed({Value((x_81012 + w_81015)), Value(y_81017)})})}; invoke(t180006, NM(2), SITE(119565), t180007, uint32_t(1)); }); });
} }
(void)({ const Value t180008 = P16_81008; ({ const Value t180009[] = {l_81016, ({ const Value t180010[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_81009, undefined, t180010, uint32_t(1)); }), Value(0.7)}; invoke(t180008, NM(281), SITE(119566), t180009, uint32_t(3)); }); });
if (less(get(get(K_81005, NM(198), SITE(119567)), NM(316), SITE(119568)), Value(0.1), 1)) {
{
(void)({ const Value t180011 = get(K_81005, NM(167), SITE(119569)); const Value t180013 = get(t180011, NM(30), SITE(119570)); const double t180014 = (num(t180013) * (0.3 * num(get(get(K_81005, NM(198), SITE(119571)), NM(316), SITE(119572))))); set(t180011, NM(30), Value(t180014), SITE(119573)); t180014; });
(void)({ const Value t180015 = P16_81008; ({ const Value t180016[] = {listed({listed({Value((x_81012 - w_81015)), Value(9.0)}), listed({Value((x_81012 + w_81015)), Value(14.0)}), listed({Value((x_81012 + w_81015)), Value(19.0)}), listed({Value((x_81012 - w_81015)), Value(14.0)})}), ({ const Value t180017[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_81009, undefined, t180017, uint32_t(1)); }), Value(false)}; invoke(t180015, NM(280), SITE(119574), t180016, uint32_t(3)); }); });
(void)({ const Value t180018 = get(K_81005, NM(167), SITE(119575)); const Value t180020 = get(t180018, NM(30), SITE(119576)); const double t180021 = (num(t180020) / (0.3 * num(get(get(K_81005, NM(198), SITE(119577)), NM(316), SITE(119578))))); set(t180018, NM(30), Value(t180021), SITE(119579)); t180021; });
}
}
(void)({ const Value t180022[] = {K_81005, P16_81008, Value(x_81012), Value((h4_81013 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_81011 * 0.7))}; call(G.blinker_3213, undefined, t180022, uint32_t(7)); });
}
} }
return undefined;
}
// snow 97486
Value w13456(const Call& c) { (void)c;      
return Value(9000.0);
}
// wisteria 97717
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value d_81884 = c[0]; 
return ({ const Value t182364[] = {d_81884, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3253, undefined, t182364, uint32_t(5)); });
}
// fireworks 97723
Value w13478(const Call& c) { (void)c;     Value d_81890 = c[0]; 
return Value((less(d_81890, Value(200.0), 1) && less(d_81890, Value(244.0), 0)));
}
// panes4 97828
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value K_81973 = c[0]; Value P16_81974 = c[1]; Value a2_81975 = c[2]; Value b_81976 = c[3]; Value w_81977 = c[4]; Value h4_81978 = c[5]; Value cols3_81979 = c[6]; Value rows4_81980 = c[7]; Value seed2_81981 = c[8]; Value t182528 = c[9]; if (t182528.undef()) t182528 = Value(object()); Value o_81982 = t182528; 
const Value t182529 = K_81973; needObject(t182529); Value c2_81983 = get(t182529, NM(167), SITE(121048)); Value L3_81984 = get(t182529, NM(198), SITE(121049)); Value q2_81985 = Value(object()); double ww_81986 = (num(w_81977) / num(cols3_81979)); double hh_81987 = (num(h4_81978) / num(rows4_81980)); double W9_81988 = ({ double t182531 = (ww_81986 * num(({ const Value t182530 = get(o_81982, NM(4), SITE(121050)); truthy(t182530) ? t182530 : Value(0.66); }))); (t182531 * num(get(P16_81974, NM(270), SITE(121051)))); }); double H6_81989 = ({ double t182533 = (hh_81987 * num(({ const Value t182532 = get(o_81982, NM(209), SITE(121052)); truthy(t182532) ? t182532 : Value(0.52); }))); (t182533 * num(get(P16_81974, NM(270), SITE(121053)))); });
if (((W9_81988 < 0.6) || (H6_81989 < 0.5))) {
return undefined;
}
{ double e_81992 = 0.0;
for (; less(Value(e_81992), rows4_81980, 0); (e_81992 = (e_81992 + 1.0))) {
{ double k_81993 = 0.0;
for (; less(Value(k_81993), cols3_81979, 0); (k_81993 = (k_81993 + 1.0))) {
{
Value v_81994 = ({ const Value t182536[] = {seed2_81981, Value(((e_81992 * 31.0) + 7.0)), Value(k_81993)}; call(G.hash_260, undefined, t182536, uint32_t(3)); }); double g_81995 = std::floor((num(v_81994) * 6.0));
(void)({ const Value t182540 = ({ const Value t182538 = q2_81985; const Value t182539 = Value(g_81995); Value t182537 = element(t182538, t182539); if (!truthy(t182537)) { t182537 = Value(array()); put(t182538, t182539, t182537); } t182537; }); ({ const Value t182541[] = {Value((num(({ const Value t182542 = P16_81974; ({ const Value t182543[] = {add(a2_81975, Value((ww_81986 * (k_81993 + 0.5))))}; invoke(t182542, NM(122), SITE(121054), t182543, uint32_t(1)); }); })) - (W9_81988 / 2.0))), ({ const Value t182544 = P16_81974; ({ const Value t182545[] = {add(b_81976, Value((hh_81987 * ({ double t182547 = (e_81992 + 0.5); (t182547 + (num(({ const Value t182546 = get(o_81982, NM(209), SITE(121055)); truthy(t182546) ? t182546 : Value(0.52); })) / 2.0)); }))))}; invoke(t182544, NM(276), SITE(121056), t182545, uint32_t(1)); }); })}; invoke(t182540, NM(2), SITE(121057), t182541, uint32_t(2)); }); });
}
} }
} }
Value dark5_81990 = ({ const Value t182548 = get(o_81982, NM(230), SITE(121058)); truthy(t182548) ? t182548 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_81991 = ({ const Value t182549 = get(o_81982, NM(1680), SITE(121059)); !t182549.none() ? t182549 : Value(0.5); });
for (Keys t182550(q2_81985); t182550.next();) { Value g_81996 = t182550.now();
{
Value on13_81997 = ({ const Value t182551[] = {K_81973, Value(((num(g_81996) + 0.5) / 6.0)), Value((0.1 + (num(late3_81991) * (0.2 + (0.13 * num(g_81996))))))}; call(G.windows2_3262, undefined, t182551, uint32_t(3)); });
(void)({ const Value t182552 = c2_81983; invoke(t182552, NM(186), SITE(121060), nullptr, uint32_t(0)); });
{ double i_81998 = 0.0;
for (; ({ double t182554 = i_81998; less(Value(t182554), lengthOf(element(q2_81985, g_81996), SITE(121061)), 0); }); (void)(i_81998 = (i_81998 + 2.0))) {
(void)({ const Value t182555 = c2_81983; ({ const Value t182556[] = {({ Value t182557 = element(q2_81985, g_81996); element(t182557, i_81998); }), ({ Value t182558 = element(q2_81985, g_81996); element(t182558, (i_81998 + 1.0)); }), Value(W9_81988), Value(H6_81989)}; invoke(t182555, NM(250), SITE(121062), t182556, uint32_t(4)); }); });
} }
(void)({ const Value t182569 = ({ const Value t182559 = K_81973; ({ const Value t182560[] = {({ const Value t182561 = K_81973; ({ const Value t182562[] = {({ const Value t182563 = K_81973; ({ const Value t182564[] = {({ const Value t182565 = L3_81984; ({ const Value t182566[] = {dark5_81990}; invoke(t182565, NM(302), SITE(121063), t182566, uint32_t(1)); }); }), get(L3_81984, NM(308), SITE(121064)), ({ Value t182568 = ({ const Value t182567 = get(o_81982, NM(352), SITE(121065)); !t182567.none() ? t182567 : Value(0.2); }); add(t182568, Value((0.06 * num(g_81996)))); })}; invoke(t182563, NM(269), SITE(121066), t182564, uint32_t(3)); }); }), ((Jmod(num(g_81996), 3.0) == 1.0) ? G.COOL5_3243 : (looseEqual(g_81996, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM24_3242)), Value((0.92 * num(on13_81997)))}; invoke(t182561, NM(269), SITE(121067), t182562, uint32_t(3)); }); })}; invoke(t182559, NM(268), SITE(121068), t182560, uint32_t(1)); }); }); set(c2_81983, NM(27), t182569, SITE(121069)); t182569; });
(void)({ const Value t182570[] = {Value(function(w13500, "", 0, {c2_81983}, 2))}; call(G.plain_525, undefined, t182570, uint32_t(1)); });
}
}
return undefined;
}
// crown2 97965
Value w13518(const Call& c) { (void)c;     Value n3_82132 = c[0]; Value wide4_82133 = c[1]; Value low9_82134 = c[2]; Value high4_82135 = c[3]; Value rx_82136 = c[4]; Value ry_82137 = c[5]; Value t182819 = c[6]; if (t182819.undef()) t182819 = Value(0.0); Value lay3_82138 = t182819; 
return Value(function(w13519, "", 1, {low9_82134, n3_82132, wide4_82133, lay3_82138, high4_82135, rx_82136, ry_82137}, 2));
}
// function 98065
Value w13531(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_82223 = c.fn->held_()[0]; const Value f3_82222 = c.fn->held_()[1];  Value set__82224 = c[0]; Value h4_82225 = c[1]; Value all6_82226 = c[2]; 
(void)(G.POOL3_3295 = all6_82226);
return ({ const Value t182936[] = {n3_82223, f3_82222}; call(set__82224, undefined, t182936, uint32_t(2)); });
}
// y 101117
double f13664(double u_82997, Value K_82987) { 
return ((14.0 - (5.0 * std::sin((u_82997 * M_PI)))) + (0.2 * std::sin(((num(get(K_82987, NM(161), SITE(122013))) * 0.9) + (u_82997 * 6.0)))));
}
// onsenhotel 101266
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K_83101 = c[0]; Value i_83102 = c[1]; Value T5_83103 = c[2]; 
Value P16_83104 = ({ const Value t184843[] = {K_83101, T5_83103}; call(G.at7_3368, undefined, t184843, uint32_t(2)); }); Value f3_83105 = ({ const Value t184844[] = {K_83101}; call(G.near6_2529, undefined, t184844, uint32_t(1)); }); Value s2_83106 = get(i_83102, NM(144), SITE(122157)); const Value t184845 = K_83101; needObject(t184845); Value L3_83107 = get(t184845, NM(198), SITE(122158)); double fl_83108 = (7.0 + double(i32((num(({ const Value t184846 = T5_83103; ({ const Value t184847[] = {Value(1.0)}; invoke(t184846, NM(165), SITE(122159), t184847, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_83109 = (fl_83108 * 3.2);
(void)({ const Value t184848 = P16_83104; ({ const Value t184849[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_83109), ({ const Value t184850[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_83105, undefined, t184850, uint32_t(1)); })}; invoke(t184848, NM(84), SITE(122160), t184849, uint32_t(5)); }); });
{ double e_83110 = 1.0;
for (; (e_83110 < fl_83108); (e_83110 = (e_83110 + 1.0))) {
{
(void)({ const Value t184852 = P16_83104; ({ const Value t184853[] = {Value((-17.3)), Value(((e_83110 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t184854[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_83105, undefined, t184854, uint32_t(1)); }), Value(false)}; invoke(t184852, NM(84), SITE(122161), t184853, uint32_t(6)); }); });
}
} }
(void)({ const Value t184855[] = {K_83101, P16_83104, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_83109 - 4.4)), Value(11.0), Value((fl_83108 - 1.0)), s2_83106, made(SHAPE(558), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3268, undefined, t184855, uint32_t(10)); });
(void)({ const Value t184856[] = {K_83101, P16_83104, Value(0.0), Value(34.0), Value(h4_83109), Value(2.6), ({ const Value t184857[] = {({ Value t184859 = G.TILE5_3356; element(t184859, ({ const Value t184858[] = {s2_83106, Value(3.0)}; call(G.mod2_3315, undefined, t184858, uint32_t(2)); })); })}; call(f3_83105, undefined, t184857, uint32_t(1)); }), made(SHAPE(1975), {Value(1.2), TX(213)})}; call(G.roof2_3270, undefined, t184856, uint32_t(8)); });
(void)({ const Value t184860[] = {K_83101, P16_83104, Value((-8.0)), Value((h4_83109 - 2.9)), Value(16.0), Value(2.6), ({ Value t184862 = listed({TX(8799), TX(8800), TX(8801), TX(8802)}); element(t184862, ({ const Value t184861[] = {s2_83106, Value(4.0)}; call(G.mod2_3315, undefined, t184861, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(557), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate4_3267, undefined, t184860, uint32_t(9)); });
(void)({ const Value t184863 = P16_83104; ({ const Value t184864[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t184865 = K_83101; ({ const Value t184866[] = {({ const Value t184867 = K_83101; ({ const Value t184868[] = {({ const Value t184869 = L3_83107; ({ const Value t184870[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t184869, NM(302), SITE(122162), t184870, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t184871[] = {K_83101}; call(G.eve3_3261, undefined, t184871, uint32_t(1)); })))))}; invoke(t184867, NM(269), SITE(122163), t184868, uint32_t(3)); }); })}; invoke(t184865, NM(268), SITE(122164), t184866, uint32_t(1)); }); })}; invoke(t184863, NM(84), SITE(122165), t184864, uint32_t(5)); }); });
(void)({ const Value t184872 = P16_83104; ({ const Value t184873[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t184874[] = {element(G.TILE5_3356, 0.0)}; call(f3_83105, undefined, t184874, uint32_t(1)); })}; invoke(t184872, NM(280), SITE(122166), t184873, uint32_t(2)); }); });
(void)({ const Value t184875 = P16_83104; ({ const Value t184876[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t184877[] = {element(G.WOOD4_3357, 1.0)}; call(f3_83105, undefined, t184877, uint32_t(1)); }), Value(2.0)}; invoke(t184875, NM(281), SITE(122167), t184876, uint32_t(3)); }); });
(void)({ const Value t184878[] = {K_83101, P16_83104, Value(13.0), Value((h4_83109 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_83106}; call(G.steam_3310, undefined, t184878, uint32_t(8)); });
(void)({ const Value t184879[] = {K_83101, P16_83104, listed({listed({Value((-20.0)), Value(8.0), TX(2343)}), listed({Value(20.0), Value(7.0), TX(2382)}), listed({Value((-23.0)), Value(6.0), TX(2343)})}), s2_83106}; call(G.trees_3373, undefined, t184879, uint32_t(4)); });
(void)({ const Value t184880[] = {K_83101, Value((num(get(i_83102, NM(78), SITE(122168))) - 11.0)), Value((num(get(i_83102, NM(146), SITE(122169))) - 3.4)), TX(2092), Value(1.0), s2_83106}; call(G.park3_3371, undefined, t184880, uint32_t(6)); });
(void)({ const Value t184881 = K_83101; ({ const Value t184882[] = {add(get(i_83102, NM(78), SITE(122170)), Value(3.0)), Value((num(get(i_83102, NM(146), SITE(122171))) - 0.6)), ({ Obj* t184883 = object(3); copyInto(t184883, ({ const Value t184884 = K_83101; ({ const Value t184885[] = {s2_83106}; invoke(t184884, NM(384), SITE(122172), t184885, uint32_t(1)); }); })); t184883->put(NM(101), TX(8803)); t184883->put(NM(107), TX(8803)); Value{t184883}; })}; invoke(t184881, NM(164), SITE(122173), t184882, uint32_t(3)); }); });
return undefined;
}
// rim 101687
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K_83388 = c[0]; Value P16_83389 = c[1]; Value a2_83390 = c[2]; Value b_83391 = c[3]; Value y_83392 = c[4]; Value seed2_83393 = c[5]; Value n3_83394 = c[6]; 
Value f3_83395 = ({ const Value t185790[] = {K_83388}; call(G.near6_2529, undefined, t185790, uint32_t(1)); });
{ Box* e_83396 = box(Value(0.0));
for (bool t185791 = false;; t185791 = true) { if (t185791) { e_83396 = box(e_83396->v); (e_83396->v = Value((num(e_83396->v) + 1.0)));
 } if (!less(e_83396->v, n3_83394, 0)) break;
{
double w_83397 = ({ double t185793 = ((num(b_83391) - num(a2_83390)) / num(n3_83394)); (t185793 * (0.42 + (0.22 * num(({ const Value t185792[] = {seed2_83393, e_83396->v, Value(11.0)}; call(G.hash_260, undefined, t185792, uint32_t(3)); }))))); });
Value x_83398 = add(a2_83390, Value((({ double t185794 = (num(b_83391) - num(a2_83390)); (t185794 * num(add(e_83396->v, Value(0.5)))); }) / num(n3_83394)))); double h4_83399 = (0.34 + (0.2 * num(({ const Value t185795[] = {seed2_83393, e_83396->v, Value(12.0)}; call(G.hash_260, undefined, t185795, uint32_t(3)); }))));
(void)({ const Value t185796 = P16_83389; ({ const Value t185797[] = {({ const Value t185798 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t185799[] = {Value(function(w13712, "", 2, {x_83398, Value(w_83397), seed2_83393, Value(reinterpret_cast<uint64_t>(e_83396), 0), y_83392, Value(h4_83399)}, 2))}; invoke(t185798, NM(16), SITE(122648), t185799, uint32_t(1)); }); }), ({ const Value t185800[] = {(truthy(({ const bool t185802 = less(get(K_83388, NM(363), SITE(122649)), Value(0.4), 1); !t185802 ? Value(t185802) : Value(double(i32(num(e_83396->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t185801 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t185801, Jmod(num(e_83396->v), 3.0)); }))}; call(f3_83395, undefined, t185800, uint32_t(1)); })}; invoke(t185796, NM(280), SITE(122650), t185797, uint32_t(2)); }); });
}
} }
return undefined;
}
// dogwalk 102121
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value K_83632 = c[0]; Value q2_83633 = c[1]; Value T5_83634 = c[2]; 
(void)({ const Value t186356[] = {K_83632, get(q2_83633, NM(78), SITE(122949)), get(q2_83633, NM(146), SITE(122950)), get(q2_83633, NM(148), SITE(122951)), Value(46.0), Value(1.1), Value(object()), Value(function(w13758, "", 3, {K_83632, q2_83633, T5_83634}, 2))}; call(G.goes_3372, undefined, t186356, uint32_t(8)); });
return undefined;
}
// function 102136
Value w13760(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83641 = c.fn->held_()[0]; const Value q2_83642 = c.fn->held_()[1]; const bool small11_83644 = truthy(c.fn->held_()[2]);  Value X_83646 = c[0]; Value j_83647 = c[1]; Value dir_83648 = c[2]; Value u_83649 = c[3]; 
return ({ const Value t186391 = K_83641; ({ const Value t186392[] = {X_83646, ({ Value t186393 = get(q2_83642, NM(146), SITE(122980)); add(t186393, Value((0.3 * double(i32(num(j_83647)) & i32(1.0))))); }), (small11_83644 ? ({ Obj* t186394 = object(8); copyInto(t186394, ({ const Value t186395 = K_83641; ({ const Value t186396[] = {add(get(q2_83642, NM(148), SITE(122981)), j_83647)}; invoke(t186395, NM(384), SITE(122982), t186396, uint32_t(1)); }); })); t186394->put(NM(87), Value(0.68)); t186394->put(NM(152), dir_83648); t186394->put(NM(149), Value((num(({ const Value t186397[] = {u_83649}; call(G.step3_3412, undefined, t186397, uint32_t(1)); })) / 0.68))); t186394->put(NM(113), Value(1.0)); t186394->put(NM(114), TX(8834)); t186394->put(NM(58), TX(99)); t186394->put(NM(175), ({ Value t186398 = listed({TX(8835), TX(8836), TX(8837), TX(8838)}); element(t186398, Jmod(num(j_83647), 4.0)); })); Value{t186394}; }) : ({ Obj* t186399 = object(4); copyInto(t186399, ({ const Value t186400[] = {K_83641, get(q2_83642, NM(148), SITE(122983)), j_83647}; call(G.uni_3413, undefined, t186400, uint32_t(3)); })); t186399->put(NM(87), Value(0.94)); t186399->put(NM(152), dir_83648); t186399->put(NM(149), add(({ const Value t186401[] = {u_83649}; call(G.step3_3412, undefined, t186401, uint32_t(1)); }), j_83647)); Value{t186399}; }))}; invoke(t186391, NM(164), SITE(122984), t186392, uint32_t(3)); }); });
}
// shop 103117
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value K_84319 = c[0]; Value i_84320 = c[1]; Value B13_84321 = c[2]; Value T5_84322 = c[3]; 
Value own9_84323 = ({ const Value t188356[] = {i_84320, T5_84322}; call(G.lark_3434, undefined, t188356, uint32_t(2)); }); Value P16_84324 = ({ const Value t188357[] = {K_84319, ({ const Value t188358 = B13_84321; ({ const Value t188359[] = {Value(0.0)}; invoke(t188358, NM(122), SITE(124101), t188359, uint32_t(1)); }); }), ({ const Value t188360 = B13_84321; ({ const Value t188361[] = {Value(0.0)}; invoke(t188360, NM(276), SITE(124102), t188361, uint32_t(1)); }); }), get(B13_84321, NM(270), SITE(124103)), get(T5_84322, NM(274), SITE(124104))}; call(G.pen6_3252, undefined, t188357, uint32_t(5)); }); Value acc_84327 = get(T5_84322, NM(1014), SITE(124105)); const Value t188362 = K_84319; needObject(t188362); Value c2_84328 = get(t188362, NM(167), SITE(124106)); Value L3_84329 = get(t188362, NM(198), SITE(124107));
(void)({ const double t188363 = 1.0; set(c2_84328, NM(189), Value(t188363), SITE(124108)); t188363; });
if (truthy(own9_84323)) {
for (Walk t188364(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t188364.next();) { const Value t188365 = listOf(t188364.now()); Value a2_84332 = element(t188365, 0.0); Value b_84333 = element(t188365, 1.0);
{
(void)({ const Value t188366 = P16_84324; ({ const Value t188367[] = {a2_84332, Value(0.0), Value((num(b_84333) - num(a2_84332))), Value(2.15), f13863(listed({Value(214.0), Value(212.0), Value(204.0)}), K_84319, T5_84322)}; invoke(t188366, NM(84), SITE(124109), t188367, uint32_t(5)); }); });
(void)({ const Value t188368 = P16_84324; ({ const Value t188369[] = {a2_84332, Value(2.05), Value((num(b_84333) - num(a2_84332))), Value(0.16), f13863(listed({Value(150.0), Value(156.0), Value(158.0)}), K_84319, T5_84322), Value(false)}; invoke(t188368, NM(84), SITE(124110), t188369, uint32_t(6)); }); });
if (less(get(B13_84321, NM(270), SITE(124111)), Value(5.0), 1)) {
(void)({ const Value t188370 = P16_84324; ({ const Value t188371[] = {({ const Value t188372 = global(NM(181), SITE(124112)); ({ const Value t188373[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13864, "", 2, {a2_84332, b_84333}, 2))}; invoke(t188372, NM(139), SITE(124113), t188373, uint32_t(2)); }); }), get(T5_84322, NM(274), SITE(124114)), Value(0.5)}; invoke(t188370, NM(281), SITE(124115), t188371, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t188374 = P16_84324; ({ const Value t188375[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13863(listed({Value(228.0), Value(228.0), Value(222.0)}), K_84319, T5_84322)}; invoke(t188374, NM(84), SITE(124116), t188375, uint32_t(5)); }); });
(void)({ const Value t188376 = P16_84324; ({ const Value t188377[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13863(acc_84327, K_84319, T5_84322)}; invoke(t188376, NM(84), SITE(124117), t188377, uint32_t(5)); }); });
(void)({ const Value t188378 = T5_84322; ({ const Value t188379[] = {B13_84321}; invoke(t188378, NM(451), SITE(124118), t188379, uint32_t(1)); }); });
(void)({ const Value t188380 = P16_84324; ({ const Value t188381[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13863(listed({Value(214.0), Value(216.0), Value(212.0)}), K_84319, T5_84322)}; invoke(t188380, NM(84), SITE(124119), t188381, uint32_t(5)); }); });
(void)({ const Value t188382 = P16_84324; ({ const Value t188383[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13863(listed({Value(92.0), Value(98.0), Value(104.0)}), K_84319, T5_84322)}; invoke(t188382, NM(84), SITE(124120), t188383, uint32_t(5)); }); });
(void)({ const Value t188384 = P16_84324; ({ const Value t188385[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13863(listed({Value(42.0), Value(110.0), Value(178.0)}), K_84319, T5_84322)}; invoke(t188384, NM(84), SITE(124121), t188385, uint32_t(5)); }); });
(void)({ const Value t188386 = P16_84324; ({ const Value t188387[] = {TX(8909), Value(9.1), Value(3.3), Value(0.42), ({ const Value t188388 = K_84319; ({ const Value t188389[] = {G.WHITE24_3241, Value(0.95)}; invoke(t188388, NM(268), SITE(124122), t188389, uint32_t(2)); }); })}; invoke(t188386, NM(39), SITE(124123), t188387, uint32_t(5)); }); });
for (Walk t188390(listed({Value(7.0), Value(11.0)})); t188390.next();) { Value a2_84336 = t188390.now();
(void)({ const Value t188391 = P16_84324; ({ const Value t188392[] = {Value((num(a2_84336) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13863(({ Value t188393 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t188393, (truthy(double(i32(num(a2_84336)) & i32(1.0))) ? 0.0 : 1.0)); }), K_84319, T5_84322)}; invoke(t188391, NM(84), SITE(124124), t188392, uint32_t(5)); }); });
}
(void)({ const Value t188394 = P16_84324; ({ const Value t188395[] = {({ const Value t188396 = global(NM(181), SITE(124125)); ({ const Value t188397[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13865, "", 2, {K_84319}, 2))}; invoke(t188396, NM(139), SITE(124126), t188397, uint32_t(2)); }); }), f13863(listed({Value(230.0), Value(236.0), Value(240.0)}), K_84319, T5_84322), Value(0.8)}; invoke(t188394, NM(281), SITE(124127), t188395, uint32_t(3)); }); });
(void)f3601(K_84319, P16_84324, Value((-8.0)), get(i_84320, NM(144), SITE(124128)), MISSING);
(void)f3601(K_84319, P16_84324, Value((-9.15)), add(get(i_84320, NM(144), SITE(124129)), Value(1.0)), MISSING);
{ double e_84339 = 0.0;
for (; (e_84339 < 3.0); (e_84339 = (e_84339 + 1.0))) {
{
(void)({ const Value t188399 = P16_84324; ({ const Value t188400[] = {Value(12.8), Value((e_84339 * 0.3)), Value(0.9), Value(0.28), f13863(listed({Value(44.0), Value(46.0), Value(48.0)}), K_84319, T5_84322)}; invoke(t188399, NM(84), SITE(124130), t188400, uint32_t(5)); }); });
}
} }
(void)({ const Value t188401 = P16_84324; ({ const Value t188402[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13863(listed({Value(44.0), Value(104.0), Value(180.0)}), K_84319, T5_84322)}; invoke(t188401, NM(84), SITE(124131), t188402, uint32_t(5)); }); });
(void)({ const Value t188403 = P16_84324; ({ const Value t188404[] = {TX(8910), Value(14.55), Value(0.7), Value(0.28), ({ const Value t188405 = K_84319; ({ const Value t188406[] = {G.WHITE24_3241, Value(0.95)}; invoke(t188405, NM(268), SITE(124132), t188406, uint32_t(2)); }); })}; invoke(t188403, NM(39), SITE(124133), t188404, uint32_t(5)); }); });
{ double e_84340 = 0.0;
for (; (e_84340 < 3.0); (e_84340 = (e_84340 + 1.0))) {
{
double a2_84341 = ((-11.0) - (e_84340 * 1.1));
(void)({ const Value t188408 = P16_84324; ({ const Value t188409[] = {listed({listed({listed({Value(a2_84341), Value(0.0)}), listed({Value(a2_84341), Value(2.7)})})}), f13863(listed({Value(190.0), Value(194.0), Value(196.0)}), K_84319, T5_84322), Value(1.2)}; invoke(t188408, NM(281), SITE(124134), t188409, uint32_t(3)); }); });
double sw_84342 = (0.06 * std::sin(({ double t188410 = (num(get(K_84319, NM(161), SITE(124135))) * 2.0); (t188410 + e_84340); })));
(void)({ const Value t188411 = P16_84324; ({ const Value t188412[] = {listed({listed({Value(a2_84341), Value(2.65)}), listed({Value(((a2_84341 + 0.56) + sw_84342)), Value(2.62)}), listed({Value(((a2_84341 + 0.56) + (sw_84342 * 1.6))), Value(0.7)}), listed({Value(a2_84341), Value(0.74)})}), f13863((truthy(double(i32(e_84340) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_84327), K_84319, T5_84322)}; invoke(t188411, NM(280), SITE(124136), t188412, uint32_t(2)); }); });
(void)({ const Value t188413 = P16_84324; ({ const Value t188414[] = {TX(8911), Value((a2_84341 + 0.28)), Value(1.9), Value(0.34), f13863((truthy(double(i32(e_84340) & i32(1.0))) ? acc_84327 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_84319, T5_84322)}; invoke(t188413, NM(39), SITE(124137), t188414, uint32_t(5)); }); });
(void)({ const Value t188415 = P16_84324; ({ const Value t188416[] = {TX(8912), Value((a2_84341 + 0.28)), Value(1.4), Value(0.34), f13863((truthy(double(i32(e_84340) & i32(1.0))) ? acc_84327 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_84319, T5_84322)}; invoke(t188415, NM(39), SITE(124138), t188416, uint32_t(5)); }); });
}
} }
if (less(({ const Value t188417[] = {K_84319}; call(G.eve3_3261, undefined, t188417, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t188418[] = {K_84319, P16_84324, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_84327, Value(1.2)}; call(G.tube4_2534, undefined, t188418, uint32_t(5)); });
}
return undefined;
}
// species 103586
Value w13912(const Call& c) { (void)c;     Value r_84521 = c[0]; 
return (less(r_84521, Value(0.55), 0) ? listed({TX(2343), Value(5.0), Value(9.0)}) : (less(r_84521, Value(0.8), 0) ? listed({TX(2350), Value(6.0), Value(10.0)}) : listed({TX(1718), Value(5.0), Value(7.0)})));
}
// species 103726
Value w13915(const Call& c) { (void)c;     Value r_84524 = c[0]; 
return (less(r_84524, Value(0.36), 0) ? listed({TX(2418), Value(10.0), Value(18.0)}) : (less(r_84524, Value(0.56), 0) ? listed({TX(8754), Value(8.0), Value(13.0)}) : (less(r_84524, Value(0.74), 0) ? listed({TX(1718), Value(5.0), Value(8.0)}) : (less(r_84524, Value(0.88), 0) ? listed({TX(2444), Value(3.0), Value(5.0)}) : listed({TX(8753), Value(6.0), Value(11.0)})))));
}
// species 104005
Value w13921(const Call& c) { (void)c;     Value r_84530 = c[0]; 
return (less(r_84530, Value(0.56), 0) ? listed({TX(2418), Value(13.0), Value(26.0)}) : (less(r_84530, Value(0.8), 0) ? listed({TX(8753), Value(7.0), Value(13.0)}) : (less(r_84530, Value(0.9), 0) ? listed({TX(2382), Value(5.0), Value(9.0)}) : listed({TX(2444), Value(3.0), Value(5.0)}))));
}
// inside 104254
Value w13938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84600 = c[0]; Value o_84601 = c[1]; 
double u_84602 = ((num(s2_84600) - num(get(self, NM(137), SITE(124365)))) / 50.0); double i_84603 = std::floor(u_84602); double t_84604 = (u_84602 - i_84603); Value get_84605 = Value(function(w13939, "get", 1, {self}, 2)); Value a2_84606 = ({ const Value t188880[] = {Value(i_84603)}; call(get_84605, undefined, t188880, uint32_t(1)); }); Value b_84607 = ({ const Value t188881[] = {Value((i_84603 + 1.0))}; call(get_84605, undefined, t188881, uint32_t(1)); });
(void)({ const Value t188884 = ({ Value t188883 = element(a2_84606, 0.0); add(t188883, Value((({ Value t188882 = element(b_84607, 0.0); (num(t188882) - num(element(a2_84606, 0.0))); }) * t_84604))); }); set(o_84601, NM(1768), t188884, SITE(124366)); t188884; });
(void)({ const Value t188887 = ({ Value t188886 = element(a2_84606, 1.0); add(t188886, Value((({ Value t188885 = element(b_84607, 1.0); (num(t188885) - num(element(a2_84606, 1.0))); }) * t_84604))); }); set(o_84601, NM(1421), t188887, SITE(124367)); t188887; });
return o_84601;
}
// pt 106871
Value f14156(Value u_85725, Value y_85726, Value v_85727, Value m3_85703, Value U2_85701, Value V5_85702) { 
return listed({({ Value t190598 = ({ Value t190597 = element(m3_85703, 0.0); add(t190597, Value((num(element(U2_85701, 0.0)) * num(u_85725)))); }); add(t190598, Value((num(element(V5_85702, 0.0)) * num(v_85727)))); }), add(({ Value t190599 = element(m3_85703, 1.0); add(t190599, Value((num(element(U2_85701, 1.0)) * num(u_85725)))); }), y_85726), ({ Value t190601 = ({ Value t190600 = element(m3_85703, 2.0); add(t190600, Value((num(element(U2_85701, 2.0)) * num(u_85725)))); }); add(t190601, Value((num(element(V5_85702, 2.0)) * num(v_85727)))); })});
}
// function 109333
Value w14328(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value SHEET4_86785 = c.fn->held_()[1]; const Value CHAIR_86788 = c.fn->held_()[2];  Value a2_86833 = c[0]; 
(void)({ const Value t193096 = K_86777; ({ const Value t193097[] = {a2_86833, Value(3.6), Value(4.0), Value(3.0), ({ const Value t193098 = K_86777; ({ const Value t193099[] = {SHEET4_86785}; invoke(t193098, NM(1066), SITE(126745), t193099, uint32_t(1)); }); })}; invoke(t193096, NM(1206), SITE(126746), t193097, uint32_t(5)); }); });
{ double i_86834 = 0.0;
for (; (i_86834 < 4.0); (i_86834 = (i_86834 + 1.0))) {
(void)({ const Value t193101 = K_86777; ({ const Value t193102[] = {({ Value t193103 = add(a2_86833, Value(0.5)); add(t193103, Value((i_86834 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t193104 = K_86777; invoke(t193104, NM(165), SITE(126747), nullptr, uint32_t(0)); }))))), ({ const Value t193105 = K_86777; ({ const Value t193106[] = {CHAIR_86788}; invoke(t193105, NM(1066), SITE(126748), t193106, uint32_t(1)); }); })}; invoke(t193101, NM(722), SITE(126749), t193102, uint32_t(3)); }); });
} }
return undefined;
}
// one9 109750
Value f14345(double a2_86929, double l_86930, double w_86931) { 
double s2_86932 = std::sin(a2_86929); double c2_86933 = std::cos(a2_86929);
return ({ const Value t193402 = listed({listed({Value((-0.16)), Value((-w_86931))}), listed({Value((-0.16)), Value(w_86931)}), listed({Value(l_86930), Value((w_86931 * 0.6))}), listed({Value(l_86930), Value(((-w_86931) * 0.6))})}); ({ const Value t193403[] = {Value(function(w14346, "", 1, {Value(s2_86932), Value(c2_86933)}, 2))}; invoke(t193402, NM(16), SITE(126924), t193403, uint32_t(1)); }); });
}
// L3 111143
Value w14444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_87347 = c.fn->held_()[0]; const Value h4_87344 = c.fn->held_()[1]; const Value s2_87348 = c.fn->held_()[2]; const Value f3_87345 = c.fn->held_()[3];  Value l_87353 = c[0]; 
double side7_87354 = (less(l_87353, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_87355 = ({ const Value t194157[] = {w_87347, h4_87344, Value(side7_87354)}; call(G.place32_3080, undefined, t194157, uint32_t(3)); });
return ({ const Value t194158 = Q6_87355; ({ const Value t194159[] = {((side7_87354 < 0.0) ? s2_87348 : Value((num(({ Value t194160 = get(h4_87344, NM(134), SITE(127504)); add(t194160, get(h4_87344, NM(135), SITE(127505))); })) - num(s2_87348)))), Value(Jmax(30.0, num(({ const Value t194161 = self; ({ const Value t194162[] = {Value(side7_87354), f3_87345, l_87353}; invoke(t194161, NM(3215), SITE(127506), t194162, uint32_t(3)); }); }))))}; invoke(t194158, NM(284), SITE(127507), t194159, uint32_t(2)); }); });
}
// function 111683
Value w14571(const Call& c) { (void)c;     Value v_88062 = c[0]; 
return Value(less(v_88062, Value(0.4), 1));
}
// function 111731
Value w14593(const Call& c) { (void)c;   const Value o_88152 = c.fn->held_()[0]; const Value e_88156 = c.fn->held_()[1];  Value f3_88157 = c[0]; 
return add(({ const Value t195314[] = {f3_88157}; call(o_88152, undefined, t195314, uint32_t(1)); }), e_88156);
}
// mesh 112211
Value w14687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88597 = c[0]; Value out10_88598 = c[1]; Value i_88599 = c[2]; 
Value V5_88600 = Value(array()); Value q2_88601 = get(self, NM(730), SITE(128746)); double a2_88602 = ({ Value t195949 = get(i_88599, NM(87), SITE(128747)); (num(t195949) * G.CHUNK_3783); }); double b_88603 = (a2_88602 + G.CHUNK_3783); Value D10_88604 = get(self, NM(1009), SITE(128748)); Value put7_88607 = Value(function(w14690, "put7", 5, {D10_88604, V5_88600, self}, 2)); double H6_88608 = 6.2;
for (Walk t195950(({ const Value t195952 = ({ Arr* t195951 = array(1); spread(t195951, get(self, NM(3233), SITE(128749))); Value{t195951}; }); invoke(t195952, NM(228), SITE(128750), nullptr, uint32_t(0)); })); t195950.next();) { Value e_88633 = t195950.now();
if (f14692(get(e_88633, NM(122), SITE(128751)), a2_88602, b_88603)) {
{
Value f3_88634 = f14688(Value(({ Value t195953 = get(e_88633, NM(122), SITE(128752)); (num(t195953) - (num(get(e_88633, NM(927), SITE(128753))) / 2.0)); })), sc_88597, out10_88598); Value g_88635 = f14688(({ Value t195954 = get(e_88633, NM(122), SITE(128754)); add(t195954, Value((num(get(e_88633, NM(927), SITE(128755))) / 2.0))); }), sc_88597, out10_88598);
for (Walk t195955(listed({listed({Value(function(w14693, "", 0, {}, 2)), f3_88634, g_88635, Value((-1.0)), Value(1.0)}), listed({Value(function(w14694, "", 1, {}, 2)), g_88635, f3_88634, Value((-1.0)), Value(1.0)})})); t195955.next();) { const Value t195956 = listOf(t195955.now()); Value o_88637 = element(t195956, 0.0); Value x_88638 = element(t195956, 1.0); Value y_88639 = element(t195956, 2.0); Value m0_88640 = element(t195956, 3.0); Value m1_88641 = element(t195956, 4.0);
(void)({ const Value t195957[] = {get(e_88633, NM(220), SITE(128756)), f14689(x_88638, ({ const Value t195958[] = {x_88638}; call(o_88637, undefined, t195958, uint32_t(1)); }), Value(0.0), out10_88598), f14689(y_88639, ({ const Value t195959[] = {y_88639}; call(o_88637, undefined, t195959, uint32_t(1)); }), Value(0.0), out10_88598), f14689(y_88639, ({ const Value t195960[] = {y_88639}; call(o_88637, undefined, t195960, uint32_t(1)); }), Value(H6_88608), out10_88598), f14689(x_88638, ({ const Value t195961[] = {x_88638}; call(o_88637, undefined, t195961, uint32_t(1)); }), Value(H6_88608), out10_88598), Value(0.92), m0_88640, m1_88641}; call(put7_88607, undefined, t195957, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_88601, NM(57), SITE(128757)), TX(366))) {
{ double x_88642 = (std::floor((num(get(q2_88601, NM(135), SITE(128758))) / 12.0)) - 1.0);
for (; ({ double t195963 = (x_88642 * 12.0); less(Value(t195963), get(q2_88601, NM(134), SITE(128759)), 3); }); (x_88642 = (x_88642 - 1.0))) {
{
double s2_88643 = (x_88642 * 12.0);
if (!f14692(Value(s2_88643), a2_88602, b_88603)) {
continue;
}
Value f3_88644 = f14688(Value(s2_88643), sc_88597, out10_88598); Value g_88645 = f14688(Value((s2_88643 + 12.0)), sc_88597, out10_88598); Value key7_88646 = add(TX(8985), Value(Jmod((Jmod(x_88642, 6.0) + 6.0), 6.0))); Value d_88647 = ({ const Value t195964 = D10_88604; ({ const Value t195965[] = {key7_88646}; invoke(t195964, NM(203), SITE(128760), t195965, uint32_t(1)); }); });
if (({ Value t195969 = ({ Value t195967; t195967 = ({ const Value t195968 = d_88647; if (t195968.none()) goto L195966; get(t195968, NM(7), SITE(128761)); }); L195966: t195967; }); equal(t195969, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t195970(listed({Value((-8.62)), add(get(f3_88644, NM(1716), SITE(128762)), Value(1.62))})); t195970.next();) { Value o_88648 = t195970.now();
(void)({ const Value t195971[] = {key7_88646, f14689(f3_88644, o_88648, add(Value(H6_88608), element(get(d_88647, NM(84), SITE(128763)), 1.0)), out10_88598), f14689(g_88645, o_88648, add(Value(H6_88608), element(get(d_88647, NM(84), SITE(128764)), 1.0)), out10_88598), f14689(g_88645, o_88648, add(Value(H6_88608), element(get(d_88647, NM(84), SITE(128765)), 3.0)), out10_88598), f14689(f3_88644, o_88648, add(Value(H6_88608), element(get(d_88647, NM(84), SITE(128766)), 3.0)), out10_88598)}; call(put7_88607, undefined, t195971, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t195972 = get(q2_88601, NM(1624), SITE(128767)); ({ const Value t195973[] = {Value(function(w14695, "", 2, {put7_88607, q2_88601, sc_88597, out10_88598, Value(a2_88602), Value(b_88603)}, 2))}; invoke(t195972, NM(21), SITE(128768), t195973, uint32_t(1)); }); });
if (equal(get(q2_88601, NM(57), SITE(128769)), TX(1862))) {
{
Value s2_88659 = (less(get(q2_88601, NM(123), SITE(128772)), Value(0.0), 1) ? Value((num(get(q2_88601, NM(134), SITE(128770))) - 9.3)) : add(get(q2_88601, NM(135), SITE(128771)), Value(9.3)));
if ((f14692(s2_88659, a2_88602, b_88603) && less(get(q2_88601, NM(123), SITE(128773)), Value(0.0), 1))) {
{
Value f3_88660 = f14688(s2_88659, sc_88597, out10_88598); double y_88661 = 7.35;
(void)({ const Value t195974[] = {TX(8986), f14689(f3_88660, Value((-6.5)), Value(y_88661), out10_88598), f14689(f3_88660, Value(1.6), Value(y_88661), out10_88598), f14689(f3_88660, Value(1.6), Value((y_88661 + 1.33)), out10_88598), f14689(f3_88660, Value((-6.5)), Value((y_88661 + 1.33)), out10_88598)}; call(put7_88607, undefined, t195974, uint32_t(5)); });
}
}
}
}
for (Walk t195975(get(self, NM(2267), SITE(128774))); t195975.next();) { Value w_88662 = t195975.now();
if (f14692(get(w_88662, NM(122), SITE(128775)), a2_88602, b_88603)) {
{
Value f3_88663 = f14688(get(w_88662, NM(122), SITE(128776)), sc_88597, out10_88598); Value d_88664 = ({ const Value t195976 = D10_88604; ({ const Value t195977[] = {get(w_88662, NM(220), SITE(128777))}; invoke(t195976, NM(203), SITE(128778), t195977, uint32_t(1)); }); });
if (({ Value t195981 = ({ Value t195979; t195979 = ({ const Value t195980 = d_88664; if (t195980.none()) goto L195978; get(t195980, NM(7), SITE(128779)); }); L195978: t195979; }); equal(t195981, ({ 0.0; undefined; })); })) {
continue;
}
const Value t195982 = listOf(f14689(f3_88663, Value((30.0 - num(get(w_88662, NM(146), SITE(128780))))), Value(0.0), out10_88598)); Value x_88665 = element(t195982, 0.0); Value z_88666 = element(t195982, 2.0); double y_88667 = ({ Value t195983 = get(f3_88663, NM(227), SITE(128781)); (num(t195983) - num(get(out10_88598, NM(8), SITE(128782)))); }); Value u_88668 = Value(function(w14697, "u", 1, {d_88664, self}, 2)); Value v_88669 = Value(function(w14698, "v", 1, {d_88664, self}, 2)); const Value t195984 = listOf(get(d_88664, NM(84), SITE(128783))); Value m0_88670 = element(t195984, 0.0); Value h0_88671 = element(t195984, 1.0); Value m1_88672 = element(t195984, 2.0); Value h1_88673 = element(t195984, 3.0);
for (Walk t195985(listed({listed({m0_88670, h0_88671}), listed({m1_88672, h0_88671}), listed({m1_88672, h1_88673}), listed({m0_88670, h0_88671}), listed({m1_88672, h1_88673}), listed({m0_88670, h1_88673})})); t195985.next();) { const Value t195986 = listOf(t195985.now()); Value m3_88676 = element(t195986, 0.0); Value h4_88677 = element(t195986, 1.0);
(void)({ const Value t195987 = V5_88600; ({ const Value t195988[] = {x_88665, add(Value(y_88667), h4_88677), z_88666, ({ const Value t195989[] = {m3_88676}; call(u_88668, undefined, t195989, uint32_t(1)); }), ({ const Value t195990[] = {h4_88677}; call(v_88669, undefined, t195990, uint32_t(1)); }), ({ const Value t195991 = m3_88676; truthy(t195991) ? t195991 : Value(0.001); }), Value(1.0)}; invoke(t195987, NM(2), SITE(128784), t195988, uint32_t(7)); }); });
}
}
}
}
return V5_88600;
}
// P16 112212
Value f14689(Value f3_88611, Value o_88612, Value u_88613, Value out10_88598) { 
return listed({({ Value t195994 = get(f3_88611, NM(7), SITE(128786)); add(t195994, Value((num(get(f3_88611, NM(167), SITE(128787))) * num(o_88612)))); }), add(Value(({ Value t195995 = get(f3_88611, NM(227), SITE(128788)); (num(t195995) - num(get(out10_88598, NM(8), SITE(128789)))); })), u_88613), ({ Value t195996 = get(f3_88611, NM(146), SITE(128790)); add(t195996, Value((num(get(f3_88611, NM(153), SITE(128791))) * num(o_88612)))); })});
}
// cross3 112293
Value w14708(const Call& c) { (void)c;     Value a0_88708 = c[0]; Value a1_88709 = c[1]; Value b0_88710 = c[2]; Value b1_88711 = c[3]; 
return Value((Jmin(num(a1_88709), num(b1_88711)) - Jmax(num(a0_88708), num(b0_88710))));
}
// d 112724
double f14718(Value q2_88751, Value b_88747, Value a2_88746, Value keep4_88748) { 
return (({ double t196160 = ({ double t196156 = ({ Value t196154 = element(b_88747, 0.0); (num(t196154) - num(element(a2_88746, 0.0))); }); (t196156 * ({ Value t196155 = element(q2_88751, 1.0); (num(t196155) - num(element(a2_88746, 1.0))); })); }); (t196160 - ({ double t196159 = ({ Value t196157 = element(b_88747, 1.0); (num(t196157) - num(element(a2_88746, 1.0))); }); (t196159 * ({ Value t196158 = element(q2_88751, 0.0); (num(t196158) - num(element(a2_88746, 0.0))); })); })); }) * num(keep4_88748));
}
// read3 113351
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value what_88834 = c[0]; Value ground5_88835 = c[1]; 
Value H6_88836 = (truthy(ground5_88835) ? ({ Obj* t196308 = object(2); copyInto(t196308, ({ const Value t196309[] = {what_88834}; call(G.hintOf_3848, undefined, t196309, uint32_t(1)); })); t196308->put(NM(397), ground5_88835); Value{t196308}; }) : ({ const Value t196310[] = {what_88834}; call(G.hintOf_3848, undefined, t196310, uint32_t(1)); }));
return (truthy(get(H6_88836, NM(577), SITE(129020))) ? null : Value(function(w14741, "", 1, {H6_88836}, 2)));
}
// canopy2 115193
Value w14819(const Call& c) { (void)c;      
Value c2_89068 = ({ const Value t196931 = global(NM(5), SITE(129430)); ({ const Value t196932[] = {TX(19)}; invoke(t196931, NM(41), SITE(129431), t196932, uint32_t(1)); }); });
(void)({ const double t196934 = ({ const double t196933 = 256.0; set(c2_89068, NM(42), Value(t196933), SITE(129432)); t196933; }); set(c2_89068, NM(29), Value(t196934), SITE(129433)); t196934; });
Value x_89069 = ({ const Value t196935 = c2_89068; ({ const Value t196936[] = {TX(20)}; invoke(t196935, NM(43), SITE(129434), t196936, uint32_t(1)); }); }); double n3_89070 = 12.0;
{ double i_89072 = 0.0;
for (; (i_89072 < n3_89070); (i_89072 = (i_89072 + 1.0))) {
{
double a2_89073 = (((i_89072 / n3_89070) * M_PI) * 2.0); double b_89074 = ((((i_89072 + 1.0) / n3_89070) * M_PI) * 2.0);
(void)({ const Value t196938 = x_89069; invoke(t196938, NM(186), SITE(129435), nullptr, uint32_t(0)); });
(void)({ const Value t196939 = x_89069; ({ const Value t196940[] = {Value((128.0 + (std::cos(a2_89073) * 14.0))), Value((128.0 + (std::sin(a2_89073) * 14.0)))}; invoke(t196939, NM(193), SITE(129436), t196940, uint32_t(2)); }); });
(void)({ const Value t196941 = x_89069; ({ const Value t196942[] = {Value((128.0 + (std::cos(a2_89073) * 118.0))), Value((128.0 + (std::sin(a2_89073) * 118.0)))}; invoke(t196941, NM(192), SITE(129437), t196942, uint32_t(2)); }); });
double e_89075 = ((a2_89073 + b_89074) / 2.0);
(void)({ const Value t196943 = x_89069; ({ const Value t196944[] = {Value((128.0 + (std::cos(e_89075) * 110.0))), Value((128.0 + (std::sin(e_89075) * 110.0))), Value((128.0 + (std::cos(b_89074) * 118.0))), Value((128.0 + (std::sin(b_89074) * 118.0)))}; invoke(t196943, NM(248), SITE(129438), t196944, uint32_t(4)); }); });
(void)({ const Value t196945 = x_89069; ({ const Value t196946[] = {Value((128.0 + (std::cos(b_89074) * 14.0))), Value((128.0 + (std::sin(b_89074) * 14.0)))}; invoke(t196945, NM(192), SITE(129439), t196946, uint32_t(2)); }); });
(void)({ const Value t196947 = x_89069; invoke(t196947, NM(191), SITE(129440), nullptr, uint32_t(0)); });
(void)({ const Value t196948 = (truthy(double(i32(i_89072) & i32(1.0))) ? TX(9004) : TX(9005)); set(x_89069, NM(27), t196948, SITE(129441)); t196948; });
(void)({ const Value t196949 = x_89069; invoke(t196949, NM(188), SITE(129442), nullptr, uint32_t(0)); });
(void)({ const Value t196950 = TX(9006); set(x_89069, NM(185), t196950, SITE(129443)); t196950; });
(void)({ const double t196951 = 2.0; set(x_89069, NM(189), Value(t196951), SITE(129444)); t196951; });
(void)({ const Value t196952 = x_89069; invoke(t196952, NM(190), SITE(129445), nullptr, uint32_t(0)); });
}
} }
Value g_89071 = ({ const Value t196953 = x_89069; ({ const Value t196954[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t196953, NM(44), SITE(129446), t196954, uint32_t(6)); }); });
(void)({ const Value t196955 = g_89071; ({ const Value t196956[] = {Value(0.0), TX(399)}; invoke(t196955, NM(45), SITE(129447), t196956, uint32_t(2)); }); });
(void)({ const Value t196957 = g_89071; ({ const Value t196958[] = {Value(1.0), TX(9007)}; invoke(t196957, NM(45), SITE(129448), t196958, uint32_t(2)); }); });
(void)({ const Value t196959 = TX(129); set(x_89069, NM(243), t196959, SITE(129449)); t196959; });
(void)({ const Value t196960 = g_89071; set(x_89069, NM(27), t196960, SITE(129450)); t196960; });
(void)({ const Value t196961 = x_89069; ({ const Value t196962[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t196961, NM(46), SITE(129451), t196962, uint32_t(4)); }); });
(void)({ const Value t196963 = TX(128); set(x_89069, NM(243), t196963, SITE(129452)); t196963; });
(void)({ const Value t196964 = TX(9008); set(x_89069, NM(27), t196964, SITE(129453)); t196964; });
(void)({ const Value t196965 = x_89069; ({ const Value t196966[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t196965, NM(46), SITE(129454), t196966, uint32_t(4)); }); });
return c2_89068;
}
// freeOf 116430
double f14956(Value X2_89756, Value z_89757, Value seen2_89724) { Globals& G = *now_; 
double k2_89758 = 1.0;
for (Walk t198641(seen2_89724); t198641.next();) { Value g_89759 = t198641.now();
(void)(k2_89758 = ({ double t198647 = k2_89758; Jmin(t198647, ({ Value t198645 = ({ const Value t198642[] = {Value((num(get(g_89759, NM(78), SITE(130846))) - num(X2_89756))), Value(150.0), Value(230.0)}; call(G.ease_259, undefined, t198642, uint32_t(3)); }); Value t198646 = ({ const Value t198643[] = {Value((num(X2_89756) - num(get(g_89759, NM(78), SITE(130847))))), Value(14.0), Value(50.0)}; call(G.ease_259, undefined, t198643, uint32_t(3)); }); Jmax(Jmax(num(t198645), num(t198646)), num(({ const Value t198644[] = {z_89757, add(get(g_89759, NM(146), SITE(130848)), Value(36.0)), add(get(g_89759, NM(146), SITE(130849)), Value(70.0))}; call(G.ease_259, undefined, t198644, uint32_t(3)); }))); })); }));
}
return k2_89758;
}
// function 116687
Value w14990(const Call& c) { (void)c;     Value v_89955 = c[0]; 
return Value((num(v_89955) * 0.8));
}
// strip5 116913
Value f15039(Value oa_90133, Value ob_90134, double h0_90135, double h1_90136, Value col_90137, double k_90138, Value L3_90113, Value R02_90125, Value a2_90130, Value b_90131) { if (missing(k_90138)) k_90138 = 3.0; 
(void)({ const Value t199290 = L3_90113; ({ const Value t199291[] = {({ const Value t199292[] = {a2_90130, oa_90133, Value(h0_90135)}; call(R02_90125, undefined, t199292, uint32_t(3)); }), ({ const Value t199293[] = {b_90131, ob_90134, Value(h0_90135)}; call(R02_90125, undefined, t199293, uint32_t(3)); }), ({ const Value t199294[] = {b_90131, ob_90134, Value(h1_90136)}; call(R02_90125, undefined, t199294, uint32_t(3)); }), ({ const Value t199295[] = {a2_90130, oa_90133, Value(h1_90136)}; call(R02_90125, undefined, t199295, uint32_t(3)); }), col_90137, Value(k_90138)}; invoke(t199290, NM(1665), SITE(131421), t199291, uint32_t(6)); }); });
return undefined;
}
// hang 117203
Value w15096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90486 = c[0]; Value S03_90487 = c[1]; Value S110_90488 = c[2]; Value tun_90489 = c[3]; Value all6_90490 = c[4]; 
Value w_90491 = get(self, NM(4), SITE(131827)); Value st4_90492 = get(self, NM(159), SITE(131828)); Value sd_90493 = get(w_90491, NM(144), SITE(131829));
for (Walk t199751(listed({Value((-1.0)), Value(1.0)})); t199751.next();) { Value side7_90494 = t199751.now();
(void)({ const Value t199752 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t199753[] = {Value(function(w15097, "", 2, {S03_90487, S110_90488, side7_90494, sd_90493, tun_90489, out10_90486, st4_90492, all6_90490, self}, 2))}; invoke(t199752, NM(21), SITE(131830), t199753, uint32_t(1)); }); });
}
return undefined;
}
// function 117249
Value w15105(const Call& c) { (void)c;   const Value X_90574 = c.fn->held_()[0]; const Value r_90575 = c.fn->held_()[1];  Value q2_90577 = c[0]; 
return Value((less(X_90574, Value((num(get(q2_90577, NM(78), SITE(132067))) - num(r_90575))), 1) && less(X_90574, add(get(q2_90577, NM(76), SITE(132068)), r_90575), 0)));
}
// X 117300
double f15109(Value q2_90603, Value ch2_90566) { 
return ({ Value t200035 = ({ Value t200034 = get(ch2_90566, NM(137), SITE(132078)); add(t200034, get(ch2_90566, NM(76), SITE(132079))); }); (num(t200035) - num(get(q2_90603, NM(78), SITE(132080)))); });
}
// lifeOf 118024
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value p_91224 = c[0]; 
return Value(({ Value t201343 = ({ const Value t201341[] = {Value((num(p_91224) / 0.16))}; call(G.soft7_4015, undefined, t201341, uint32_t(1)); }); (num(t201343) * num(({ const Value t201342[] = {Value(((1.0 - num(p_91224)) / 0.2))}; call(G.soft7_4015, undefined, t201342, uint32_t(1)); }))); }));
}
// soft7 118025
Value w15198(const Call& c) { (void)c;     Value u_91225 = c[0]; 
(void)(u_91225 = Value(Jmax(0.0, Jmin(1.0, num(u_91225)))));
return Value(({ double t201345 = ({ Value t201344 = u_91225; (num(t201344) * num(u_91225)); }); (t201345 * (3.0 - (2.0 * num(u_91225)))); }));
}
// reset 118154
Value w15205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t201486 = 0.0; set(self, NM(2708), Value(t201486), SITE(133799)); t201486; });
(void)({ const Value t201487 = null; set(self, NM(1666), t201487, SITE(133800)); t201487; });
(void)({ const Value t201488 = null; set(self, NM(3314), t201488, SITE(133801)); t201488; });
(void)({ const Value t201489 = listed({null, null}); set(self, NM(87), t201489, SITE(133802)); t201489; });
(void)({ const double t201490 = 1.0; set(self, NM(160), Value(t201490), SITE(133803)); t201490; });
(void)({ const double t201491 = 0.0; set(self, NM(1176), Value(t201491), SITE(133804)); t201491; });
(void)({ const bool t201492 = true; set(self, NM(1316), Value(t201492), SITE(133805)); t201492; });
(void)({ const double t201493 = 0.0; set(self, NM(2787), Value(t201493), SITE(133806)); t201493; });
return undefined;
}
// nose 120516
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91761 = c[0]; 
(void)({ Value t202859 = ({ const Value t202858[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_4043, undefined, t202858, uint32_t(4)); }); f4913(P16_91761, t202859, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t202860 = P16_91761; ({ const Value t202861[] = {({ const Value t202862[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov2_4045, undefined, t202862, uint32_t(3)); }), Value(0.5), TX(2620), Value(0.8)}; invoke(t202860, NM(574), SITE(134618), t202861, uint32_t(4)); }); });
(void)({ const Value t202863 = P16_91761; ({ const Value t202864[] = {TX(1954), ({ const Value t202865[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_4043, undefined, t202865, uint32_t(4)); })}; invoke(t202863, NM(292), SITE(134619), t202864, uint32_t(2)); }); });
Value d_91762 = ({ const Value t202866[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t202866, uint32_t(7)); });
(void)({ const Value t202867[] = {P16_91761, d_91762, Value(58.0), Value(72.0)}; call(G.hole2_4069, undefined, t202867, uint32_t(4)); });
(void)({ const Value t202868[] = {P16_91761, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2636), Value(0.6)}; call(G.slats_4068, undefined, t202868, uint32_t(8)); });
(void)({ const Value t202869 = P16_91761; ({ const Value t202870[] = {d_91762, Value(1.2), TX(380), Value(0.8)}; invoke(t202869, NM(210), SITE(134620), t202870, uint32_t(4)); }); });
(void)({ const Value t202871[] = {P16_91761, ({ const Value t202872[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_4046, undefined, t202872, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_4069, undefined, t202871, uint32_t(4)); });
if (equal(({ const Value t202873 = get(get(P16_91761, NM(150), SITE(134621)), NM(738), SITE(134622)); truthy(t202873) ? t202873 : TX(616); }), TX(616))) {
{
(void)({ const Value t202874 = P16_91761; ({ const Value t202875[] = {({ const Value t202876[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4045, undefined, t202876, uint32_t(3)); }), G.RDD_4080}; invoke(t202874, NM(135), SITE(134623), t202875, uint32_t(2)); }); });
(void)({ const Value t202877 = P16_91761; ({ const Value t202878[] = {({ const Value t202879[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4045, undefined, t202879, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.9)}; invoke(t202877, NM(574), SITE(134624), t202878, uint32_t(4)); }); });
}
}
return undefined;
}
// first 121022
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91868 = c[0]; Value back5_91869 = c[1]; 
if (truthy(back5_91869)) {
(void)({ const Value t203418[] = {P16_91868, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2598), Value(true)}; call(G.ears2_4060, undefined, t203418, uint32_t(7)); });
}
double y_91870 = 211.0;
(void)({ const Value t203419 = P16_91868; ({ const Value t203420[] = {({ const Value t203421[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx2_4044, undefined, t203421, uint32_t(5)); }), TX(2598)}; invoke(t203419, NM(208), SITE(134773), t203420, uint32_t(2)); }); });
(void)({ const Value t203422 = P16_91868; ({ const Value t203423[] = {({ const Value t203424[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx2_4044, undefined, t203424, uint32_t(4)); }), TX(2598)}; invoke(t203422, NM(135), SITE(134774), t203423, uint32_t(2)); }); });
Value t_91871 = ({ const Value t203425[] = {Value(y_91870), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t203425, uint32_t(7)); });
(void)({ const Value t203426 = P16_91868; ({ const Value t203427[] = {t_91871, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t203426, NM(208), SITE(134775), t203427, uint32_t(2)); }); });
(void)({ const Value t203428 = P16_91868; ({ const Value t203429[] = {t_91871, Value(y_91870), Value(248.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t203428, NM(271), SITE(134776), t203429, uint32_t(4)); }); });
(void)({ const Value t203430 = P16_91868; ({ const Value t203431[] = {glue({TX(9112)}), Value(1.0), TX(260), Value(0.5)}; invoke(t203430, NM(210), SITE(134777), t203431, uint32_t(4)); }); });
for (Walk t203432(listed({Value(36.0)})); t203432.next();) { Value x_91873 = t203432.now();
(void)({ const Value t203433 = P16_91868; ({ const Value t203434[] = {glue({TX(278), x_91873, TX(1), Value(y_91870), TX(259), x_91873, TX(9113)}), Value(1.8), TX(2598), Value(1.0)}; invoke(t203433, NM(574), SITE(134778), t203434, uint32_t(4)); }); });
}
double sd_91872 = (truthy(back5_91869) ? 1.0 : (-1.0));
(void)({ const Value t203435 = P16_91868; ({ const Value t203436[] = {({ const Value t203437[] = {Value((82.0 * sd_91872)), Value(208.0), Value(6.4)}; call(G.ov2_4045, undefined, t203437, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t203435, NM(208), SITE(134779), t203436, uint32_t(2)); }); });
(void)({ const Value t203438 = P16_91868; ({ const Value t203439[] = {({ const Value t203440[] = {Value((82.0 * sd_91872)), Value(208.0), Value(6.4)}; call(G.ov2_4045, undefined, t203440, uint32_t(3)); }), Value(0.6), TX(260), Value(0.6)}; invoke(t203438, NM(210), SITE(134780), t203439, uint32_t(4)); }); });
return undefined;
}
// back 122931
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92199 = c[0]; 
(void)({ const Value t205368 = P16_92199; ({ const Value t205369[] = {({ const Value t205370[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_4043, undefined, t205370, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(260), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t205368, NM(271), SITE(135347), t205369, uint32_t(4)); }); });
{ double x_92200 = 14.0;
for (; (x_92200 < 116.0); (void)(x_92200 = (x_92200 + 25.0))) {
(void)({ const Value t205372 = P16_92199; ({ const Value t205373[] = {glue({TX(278), Value(x_92200), TX(9223), ({ const Value t205374[] = {Value((x_92200 * 1.07))}; call(G.N4_4041, undefined, t205374, uint32_t(1)); }), TX(9224)}), Value(3.0), TX(373), Value(0.8)}; invoke(t205372, NM(574), SITE(135348), t205373, uint32_t(4)); }); });
(void)({ const Value t205375 = P16_92199; ({ const Value t205376[] = {glue({TX(278), Value((x_92200 + 1.8)), TX(9223), ({ const Value t205377[] = {Value(((x_92200 * 1.07) + 1.8))}; call(G.N4_4041, undefined, t205377, uint32_t(1)); }), TX(9224)}), Value(0.7), TX(281), Value(0.35)}; invoke(t205375, NM(574), SITE(135349), t205376, uint32_t(4)); }); });
} }
(void)({ const Value t205378 = P16_92199; ({ const Value t205379[] = {({ const Value t205380[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4044, undefined, t205380, uint32_t(5)); }), TX(307)}; invoke(t205378, NM(208), SITE(135350), t205379, uint32_t(2)); }); });
(void)({ const Value t205381 = P16_92199; ({ const Value t205382[] = {({ const Value t205383[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4044, undefined, t205383, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t205381, NM(210), SITE(135351), t205382, uint32_t(4)); }); });
(void)({ const Value t205384 = P16_92199; ({ const Value t205385[] = {({ const Value t205386[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx2_4044, undefined, t205386, uint32_t(5)); }), Value(1.0), TX(2593), Value(0.8)}; invoke(t205384, NM(210), SITE(135352), t205385, uint32_t(4)); }); });
(void)f4950(P16_92199, Value(126.0), MISSING);
(void)({ const Value t205387[] = {P16_92199, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_4133, undefined, t205387, uint32_t(4)); });
return undefined;
}
// mirrorglass 123456
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92329 = c[0]; Value x_92330 = c[1]; Value y_92331 = c[2]; 
return ({ const Value t206029 = P16_92329; ({ const Value t206030[] = {({ const Value t206031[] = {x_92330, y_92331, Value(5.0), Value(3.2)}; call(G.ov2_4045, undefined, t206031, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t206029, NM(135), SITE(135574), t206030, uint32_t(2)); }); });
}
// dash 125268
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92679 = c[0]; 
(void)({ const Value t208590 = P16_92679; ({ const Value t208591[] = {({ const Value t208592[] = {TX(9606)}; call(G.s_4175, undefined, t208592, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t208590, NM(208), SITE(136460), t208591, uint32_t(2)); }); });
(void)({ const Value t208593 = P16_92679; ({ const Value t208594[] = {({ const Value t208595[] = {TX(9607)}; call(G.s_4175, undefined, t208595, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t208593, NM(271), SITE(136461), t208594, uint32_t(4)); }); });
(void)({ const Value t208596 = P16_92679; ({ const Value t208597[] = {({ const Value t208598[] = {TX(9608)}; call(G.s_4175, undefined, t208598, uint32_t(1)); }), TX(260)}; invoke(t208596, NM(208), SITE(136462), t208597, uint32_t(2)); }); });
(void)({ const Value t208599 = P16_92679; ({ const Value t208600[] = {({ const Value t208601[] = {TX(9608)}; call(G.s_4175, undefined, t208601, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208599, NM(210), SITE(136463), t208600, uint32_t(4)); }); });
(void)({ const Value t208602 = P16_92679; ({ const Value t208603[] = {TX(9609), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t208602, NM(210), SITE(136464), t208603, uint32_t(4)); }); });
{ double y_92681 = (-29.4);
for (; (y_92681 > (-37.6)); (void)(y_92681 = (y_92681 - 1.9))) {
(void)({ const Value t208605 = P16_92679; ({ const Value t208606[] = {glue({TX(9610), Value(y_92681), TX(9611), Value((y_92681 - 0.1)), TX(9612)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t208605, NM(210), SITE(136465), t208606, uint32_t(4)); }); });
} }
(void)({ const Value t208607 = P16_92679; ({ const Value t208608[] = {({ const Value t208609[] = {TX(9613)}; call(G.s_4175, undefined, t208609, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208607, NM(208), SITE(136466), t208608, uint32_t(2)); }); });
(void)({ const Value t208610 = P16_92679; ({ const Value t208611[] = {({ const Value t208612[] = {TX(9614)}; call(G.s_4175, undefined, t208612, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208610, NM(208), SITE(136467), t208611, uint32_t(2)); }); });
(void)({ const Value t208613 = P16_92679; ({ const Value t208614[] = {({ const Value t208615[] = {TX(9615)}; call(G.s_4175, undefined, t208615, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t208613, NM(208), SITE(136468), t208614, uint32_t(3)); }); });
(void)({ const Value t208616 = P16_92679; ({ const Value t208617[] = {({ const Value t208618[] = {TX(9616)}; call(G.s_4175, undefined, t208618, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208616, NM(208), SITE(136469), t208617, uint32_t(2)); }); });
(void)({ const Value t208619 = P16_92679; ({ const Value t208620[] = {({ const Value t208621[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_4179, undefined, t208621, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208619, NM(208), SITE(136470), t208620, uint32_t(2)); }); });
(void)({ const Value t208622 = P16_92679; ({ const Value t208623[] = {({ const Value t208624[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_4179, undefined, t208624, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t208622, NM(208), SITE(136471), t208623, uint32_t(2)); }); });
(void)({ const Value t208625 = P16_92679; ({ const Value t208626[] = {({ const Value t208627[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_4179, undefined, t208627, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t208625, NM(208), SITE(136472), t208626, uint32_t(2)); }); });
(void)({ const Value t208628 = P16_92679; ({ const Value t208629[] = {({ const Value t208630[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring4_4178, undefined, t208630, uint32_t(3)); }), TX(260)}; invoke(t208628, NM(208), SITE(136473), t208629, uint32_t(2)); }); });
(void)({ const Value t208631 = P16_92679; ({ const Value t208632[] = {({ const Value t208633[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring4_4178, undefined, t208633, uint32_t(3)); }), TX(260)}; invoke(t208631, NM(208), SITE(136474), t208632, uint32_t(2)); }); });
for (Walk t208634(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t208634.next();) { Value x_92682 = t208634.now();
{
(void)({ const Value t208635 = P16_92679; ({ const Value t208636[] = {({ const Value t208637[] = {x_92682, Value((-40.4)), Value(1.3)}; call(G.ring4_4178, undefined, t208637, uint32_t(3)); }), TX(260)}; invoke(t208635, NM(208), SITE(136475), t208636, uint32_t(2)); }); });
(void)({ const Value t208638 = P16_92679; ({ const Value t208639[] = {({ const Value t208640[] = {x_92682, Value((-40.4)), Value(1.3)}; call(G.ring4_4178, undefined, t208640, uint32_t(3)); }), Value(0.25), TX(2620), Value(0.7)}; invoke(t208638, NM(210), SITE(136476), t208639, uint32_t(4)); }); });
}
}
(void)({ const Value t208641 = P16_92679; ({ const Value t208642[] = {({ const Value t208643[] = {TX(9617)}; call(G.s_4175, undefined, t208643, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208641, NM(210), SITE(136477), t208642, uint32_t(4)); }); });
Value H6_92680 = ({ const Value t208644[] = {TX(9618)}; call(G.s_4175, undefined, t208644, uint32_t(1)); });
(void)({ const Value t208645 = P16_92679; ({ const Value t208646[] = {H6_92680, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t208645, NM(208), SITE(136478), t208646, uint32_t(2)); }); });
(void)({ const Value t208647 = P16_92679; ({ const Value t208648[] = {H6_92680, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t208647, NM(271), SITE(136479), t208648, uint32_t(4)); }); });
(void)({ const Value t208649 = P16_92679; ({ const Value t208650[] = {({ const Value t208651[] = {TX(9619)}; call(G.s_4175, undefined, t208651, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t208649, NM(208), SITE(136480), t208650, uint32_t(2)); }); });
(void)({ const Value t208652 = P16_92679; ({ const Value t208653[] = {({ const Value t208654[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4178, undefined, t208654, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t208652, NM(208), SITE(136481), t208653, uint32_t(2)); }); });
(void)({ const Value t208655 = P16_92679; ({ const Value t208656[] = {({ const Value t208657[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4178, undefined, t208657, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208655, NM(210), SITE(136482), t208656, uint32_t(4)); }); });
(void)({ const Value t208658 = P16_92679; ({ const Value t208659[] = {({ const Value t208660[] = {TX(9620)}; call(G.s_4175, undefined, t208660, uint32_t(1)); }), TX(260)}; invoke(t208658, NM(208), SITE(136483), t208659, uint32_t(2)); }); });
(void)({ const Value t208661 = P16_92679; ({ const Value t208662[] = {({ const Value t208663[] = {TX(9621)}; call(G.s_4175, undefined, t208663, uint32_t(1)); }), TX(260)}; invoke(t208661, NM(208), SITE(136484), t208662, uint32_t(2)); }); });
(void)({ const Value t208664 = P16_92679; ({ const Value t208665[] = {({ const Value t208666[] = {TX(9622)}; call(G.s_4175, undefined, t208666, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208664, NM(208), SITE(136485), t208665, uint32_t(2)); }); });
return undefined;
}
// draw 125299
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92683 = c[0]; 
(void)({ const Value t208667 = P16_92683; ({ const Value t208668[] = {({ const Value t208669[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring4_4178, undefined, t208669, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t208667, NM(210), SITE(136486), t208668, uint32_t(4)); }); });
(void)({ const Value t208670 = P16_92683; ({ const Value t208671[] = {({ const Value t208672[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4178, undefined, t208672, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t208670, NM(210), SITE(136487), t208671, uint32_t(4)); }); });
(void)({ const Value t208673 = P16_92683; ({ const Value t208674[] = {({ const Value t208675[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring4_4178, undefined, t208675, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t208673, NM(210), SITE(136488), t208674, uint32_t(4)); }); });
(void)({ const Value t208676 = P16_92683; ({ const Value t208677[] = {({ const Value t208678[] = {TX(9623)}; call(G.s_4175, undefined, t208678, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t208676, NM(135), SITE(136489), t208677, uint32_t(2)); }); });
(void)({ const Value t208679 = P16_92683; ({ const Value t208680[] = {({ const Value t208681[] = {TX(9624)}; call(G.s_4175, undefined, t208681, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t208679, NM(135), SITE(136490), t208680, uint32_t(2)); }); });
Value H6_92684 = ({ const Value t208682[] = {TX(9625)}; call(G.m_4176, undefined, t208682, uint32_t(1)); });
(void)({ const Value t208683 = P16_92683; ({ const Value t208684[] = {H6_92684, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t208683, NM(208), SITE(136491), t208684, uint32_t(2)); }); });
(void)({ const Value t208685 = P16_92683; ({ const Value t208686[] = {H6_92684, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t208685, NM(271), SITE(136492), t208686, uint32_t(4)); }); });
(void)({ const Value t208687 = P16_92683; ({ const Value t208688[] = {H6_92684, Value(0.35), TX(260), Value(0.8)}; invoke(t208687, NM(210), SITE(136493), t208688, uint32_t(4)); }); });
(void)({ const Value t208689 = P16_92683; ({ const Value t208690[] = {({ const Value t208691[] = {TX(9626)}; call(G.s_4175, undefined, t208691, uint32_t(1)); }), Value(0.35), TX(260), Value(0.7)}; invoke(t208689, NM(210), SITE(136494), t208690, uint32_t(4)); }); });
return undefined;
}
// draw 128991
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93619 = c[0]; 
(void)({ const Value t216216[] = {P16_93619, TX(11025), Value(2.6), TX(2619)}; call(G.tube6_4226, undefined, t216216, uint32_t(4)); });
(void)({ const Value t216217[] = {P16_93619, ({ const Value t216218[] = {TX(11026)}; call(G.run4_4203, undefined, t216218, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4226, undefined, t216217, uint32_t(5)); });
(void)({ const Value t216219 = P16_93619; ({ const Value t216220[] = {({ const Value t216221[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_4205, undefined, t216221, uint32_t(5)); }), TX(260)}; invoke(t216219, NM(135), SITE(139042), t216220, uint32_t(2)); }); });
(void)({ const Value t216222 = P16_93619; ({ const Value t216223[] = {({ const Value t216224[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov3_4204, undefined, t216224, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t216222, NM(135), SITE(139043), t216223, uint32_t(3)); }); });
(void)({ const Value t216225[] = {P16_93619, TX(11027), Value(5.6), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216225, uint32_t(5)); });
(void)({ const Value t216226 = P16_93619; ({ const Value t216227[] = {({ const Value t216228[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_4205, undefined, t216228, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216226, NM(135), SITE(139044), t216227, uint32_t(2)); }); });
return undefined;
}
// light 132632
Value w16003(const Call& c) { (void)c;     Value t_94521 = c[0]; Value lamps3_94522 = c[1]; 
return Value(!!truthy(lamps3_94522));
}
// draw 134479
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95059 = c[0]; 
Value c2_95060 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t225594[] = {P16_95059, Value(3.0), Value(24.0)}; call(G.stalks_4214, undefined, t225594, uint32_t(3)); });
for (Walk t225595(listed({Value((-1.0)), Value(1.0)})); t225595.next();) { Value k_95062 = t225595.now();
{
(void)({ const Value t225596[] = {P16_95059, listed({listed({Value((num(k_95062) * 3.0)), Value(0.0)}), listed({Value((num(k_95062) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_95060}; call(G.spoke2_4212, undefined, t225596, uint32_t(5)); });
(void)({ const Value t225597 = P16_95059; ({ const Value t225598[] = {glue({TX(278), Value((num(k_95062) * 7.0)), TX(12921), Value((num(k_95062) * 15.0)), TX(12922)}), Value(0.5), TX(281), Value(0.35)}; invoke(t225597, NM(210), SITE(142687), t225598, uint32_t(4)); }); });
}
}
(void)({ const Value t225599[] = {P16_95059, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_95060}; call(G.spoke2_4212, undefined, t225599, uint32_t(5)); });
(void)({ const Value t225600[] = {P16_95059, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_4211, undefined, t225600, uint32_t(4)); });
Value h4_95061 = ({ const Value t225601[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov3_4204, undefined, t225601, uint32_t(3)); });
(void)({ const Value t225602 = P16_95059; ({ const Value t225603[] = {h4_95061, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t225602, NM(271), SITE(142688), t225603, uint32_t(4)); }); });
(void)({ const Value t225604 = P16_95059; ({ const Value t225605[] = {({ const Value t225606[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4204, undefined, t225606, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t225604, NM(271), SITE(142689), t225605, uint32_t(4)); }); });
(void)({ const Value t225607 = P16_95059; ({ const Value t225608[] = {h4_95061, Value(0.35), TX(260), Value(0.7)}; invoke(t225607, NM(210), SITE(142690), t225608, uint32_t(4)); }); });
(void)({ const Value t225609 = P16_95059; ({ const Value t225610[] = {({ const Value t225611[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4204, undefined, t225611, uint32_t(3)); }), Value(0.3), TX(260), Value(0.8)}; invoke(t225609, NM(210), SITE(142691), t225610, uint32_t(4)); }); });
return undefined;
}
// dash 134942
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95130 = c[0]; 
(void)({ const Value t226534 = P16_95130; ({ const Value t226535[] = {({ const Value t226536[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_4205, undefined, t226536, uint32_t(5)); }), TX(260)}; invoke(t226534, NM(208), SITE(143009), t226535, uint32_t(2)); }); });
(void)({ const Value t226537 = P16_95130; ({ const Value t226538[] = {({ const Value t226539[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_4205, undefined, t226539, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226537, NM(271), SITE(143010), t226538, uint32_t(4)); }); });
(void)({ const Value t226540 = P16_95130; ({ const Value t226541[] = {({ const Value t226542[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_4205, undefined, t226542, uint32_t(4)); }), TX(260)}; invoke(t226540, NM(208), SITE(143011), t226541, uint32_t(2)); }); });
Value d_95131 = ({ const Value t226543[] = {TX(13110)}; call(G.shut_4202, undefined, t226543, uint32_t(1)); });
(void)({ const Value t226544 = P16_95130; ({ const Value t226545[] = {d_95131, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t226544, NM(208), SITE(143012), t226545, uint32_t(2)); }); });
(void)({ const Value t226546 = P16_95130; ({ const Value t226547[] = {d_95131, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t226546, NM(271), SITE(143013), t226547, uint32_t(4)); }); });
(void)({ const Value t226548 = P16_95130; ({ const Value t226549[] = {({ const Value t226550[] = {TX(13111)}; call(G.shut_4202, undefined, t226550, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226548, NM(208), SITE(143014), t226549, uint32_t(2)); }); });
(void)({ const Value t226551 = P16_95130; ({ const Value t226552[] = {({ const Value t226553[] = {TX(13112)}; call(G.shut_4202, undefined, t226553, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t226551, NM(271), SITE(143015), t226552, uint32_t(4)); }); });
(void)({ const Value t226554 = P16_95130; ({ const Value t226555[] = {({ const Value t226556[] = {TX(13113)}; call(G.shut_4202, undefined, t226556, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t226554, NM(271), SITE(143016), t226555, uint32_t(4)); }); });
{ double k_95133 = 0.0;
for (; (k_95133 < 6.0); (k_95133 = (k_95133 + 1.0))) {
{
double y_95134 = ((-21.8) - (k_95133 * 2.6)); Value e_95135 = ({ Value t226558 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t226558, k_95133); });
(void)({ const Value t226559 = P16_95130; ({ const Value t226560[] = {glue({TX(13114), Value(y_95134), TX(259), e_95135, TX(1), Value((y_95134 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t226559, NM(210), SITE(143017), t226560, uint32_t(4)); }); });
(void)({ const Value t226561 = P16_95130; ({ const Value t226562[] = {glue({TX(13114), Value((y_95134 - 0.9)), TX(259), e_95135, TX(1), Value((y_95134 - 1.4))}), Value(0.5), TX(260), Value(0.9)}; invoke(t226561, NM(210), SITE(143018), t226562, uint32_t(4)); }); });
}
} }
(void)({ const Value t226563 = P16_95130; ({ const Value t226564[] = {TX(13115), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t226563, NM(210), SITE(143019), t226564, uint32_t(4)); }); });
(void)({ const Value t226565 = P16_95130; ({ const Value t226566[] = {({ const Value t226567[] = {TX(13116)}; call(G.run4_4203, undefined, t226567, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t226565, NM(210), SITE(143020), t226566, uint32_t(4)); }); });
(void)({ const Value t226568 = P16_95130; ({ const Value t226569[] = {({ const Value t226570[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_4205, undefined, t226570, uint32_t(5)); }), TX(260)}; invoke(t226568, NM(208), SITE(143021), t226569, uint32_t(2)); }); });
(void)({ const Value t226571[] = {P16_95130, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_4213, undefined, t226571, uint32_t(7)); });
(void)({ const Value t226572 = P16_95130; ({ const Value t226573[] = {({ const Value t226574[] = {TX(13117)}; call(G.run4_4203, undefined, t226574, uint32_t(1)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t226572, NM(210), SITE(143022), t226573, uint32_t(4)); }); });
(void)({ const Value t226575 = P16_95130; ({ const Value t226576[] = {({ const Value t226577[] = {TX(13118)}; call(G.shut_4202, undefined, t226577, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t226575, NM(271), SITE(143023), t226576, uint32_t(4)); }); });
(void)({ const Value t226578 = P16_95130; ({ const Value t226579[] = {({ const Value t226580[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_4205, undefined, t226580, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226578, NM(208), SITE(143024), t226579, uint32_t(2)); }); });
(void)({ const Value t226581 = P16_95130; ({ const Value t226582[] = {({ const Value t226583[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov3_4204, undefined, t226583, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226581, NM(208), SITE(143025), t226582, uint32_t(2)); }); });
(void)({ const Value t226584 = P16_95130; ({ const Value t226585[] = {({ const Value t226586[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov3_4204, undefined, t226586, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226584, NM(208), SITE(143026), t226585, uint32_t(2)); }); });
(void)({ const Value t226587 = P16_95130; ({ const Value t226588[] = {TX(13119), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t226587, NM(210), SITE(143027), t226588, uint32_t(4)); }); });
(void)({ const Value t226589 = P16_95130; ({ const Value t226590[] = {({ const Value t226591[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_4205, undefined, t226591, uint32_t(5)); }), TX(2636)}; invoke(t226589, NM(208), SITE(143028), t226590, uint32_t(2)); }); });
for (Walk t226592(listed({Value(60.0), Value(64.4), Value(80.0)})); t226592.next();) { Value x_95136 = t226592.now();
(void)({ const Value t226593 = P16_95130; ({ const Value t226594[] = {({ const Value t226595[] = {x_95136, Value((-41.6)), Value(1.4)}; call(G.ov3_4204, undefined, t226595, uint32_t(3)); }), TX(260)}; invoke(t226593, NM(208), SITE(143029), t226594, uint32_t(2)); }); });
}
(void)({ const Value t226596 = P16_95130; ({ const Value t226597[] = {({ const Value t226598[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_4205, undefined, t226598, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t226596, NM(208), SITE(143030), t226597, uint32_t(3)); }); });
for (Walk t226599(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t226599.next();) { const Value t226600 = listOf(t226599.now()); Value x_95137 = element(t226600, 0.0); Value c3_95138 = element(t226600, 1.0);
{
(void)({ const Value t226601 = P16_95130; ({ const Value t226602[] = {({ const Value t226603[] = {x_95137, Value((-45.0)), Value(1.9)}; call(G.ov3_4204, undefined, t226603, uint32_t(3)); }), TX(260)}; invoke(t226601, NM(208), SITE(143031), t226602, uint32_t(2)); }); });
(void)({ const Value t226604 = P16_95130; ({ const Value t226605[] = {({ const Value t226606[] = {x_95137, Value((-45.0)), Value(1.4)}; call(G.ov3_4204, undefined, t226606, uint32_t(3)); }), c3_95138}; invoke(t226604, NM(208), SITE(143032), t226605, uint32_t(2)); }); });
}
}
Value c2_95132 = ({ const Value t226607[] = {TX(13120)}; call(G.shut_4202, undefined, t226607, uint32_t(1)); });
(void)({ const Value t226608 = P16_95130; ({ const Value t226609[] = {c2_95132, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t226608, NM(208), SITE(143033), t226609, uint32_t(2)); }); });
(void)({ const Value t226610 = P16_95130; ({ const Value t226611[] = {c2_95132, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t226610, NM(271), SITE(143034), t226611, uint32_t(4)); }); });
(void)({ const Value t226612 = P16_95130; ({ const Value t226613[] = {({ const Value t226614[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_4205, undefined, t226614, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t226612, NM(208), SITE(143035), t226613, uint32_t(2)); }); });
(void)({ const Value t226615 = P16_95130; ({ const Value t226616[] = {({ const Value t226617[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4205, undefined, t226617, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t226615, NM(208), SITE(143036), t226616, uint32_t(3)); }); });
for (Walk t226618(listed({Value(44.4), Value(60.0)})); t226618.next();) { Value x_95139 = t226618.now();
(void)({ const Value t226619 = P16_95130; ({ const Value t226620[] = {({ const Value t226621[] = {x_95139, Value((-55.2)), Value(1.4)}; call(G.ov3_4204, undefined, t226621, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t226619, NM(208), SITE(143037), t226620, uint32_t(2)); }); });
}
(void)({ const Value t226622 = P16_95130; ({ const Value t226623[] = {({ const Value t226624[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_4205, undefined, t226624, uint32_t(5)); }), TX(260)}; invoke(t226622, NM(208), SITE(143038), t226623, uint32_t(2)); }); });
(void)({ const Value t226625 = P16_95130; ({ const Value t226626[] = {({ const Value t226627[] = {TX(13121)}; call(G.shut_4202, undefined, t226627, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t226625, NM(271), SITE(143039), t226626, uint32_t(4)); }); });
(void)({ const Value t226628 = P16_95130; ({ const Value t226629[] = {TX(13122), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t226628, NM(210), SITE(143040), t226629, uint32_t(4)); }); });
(void)({ const Value t226630 = P16_95130; ({ const Value t226631[] = {({ const Value t226632[] = {TX(13123)}; call(G.shut_4202, undefined, t226632, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t226630, NM(271), SITE(143041), t226631, uint32_t(4)); }); });
return undefined;
}
// rod2 135565
Value w16113(const Call& c) { (void)c;     Value P16_95284 = c[0]; Value x_95285 = c[1]; Value y_95286 = c[2]; Value u_95287 = c[3]; Value v_95288 = c[4]; Value w_95289 = c[5]; 
(void)({ const Value t227767 = P16_95284; ({ const Value t227768[] = {glue({TX(278), x_95285, TX(1), y_95286, TX(259), u_95287, TX(1), v_95288}), add(w_95289, Value(0.5)), TX(260), Value(0.5)}; invoke(t227767, NM(574), SITE(143422), t227768, uint32_t(4)); }); });
(void)({ const Value t227769 = P16_95284; ({ const Value t227770[] = {glue({TX(278), x_95285, TX(1), y_95286, TX(259), u_95287, TX(1), v_95288}), w_95289, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t227769, NM(574), SITE(143423), t227770, uint32_t(4)); }); });
(void)({ const Value t227771 = P16_95284; ({ const Value t227772[] = {glue({TX(278), x_95285, TX(1), add(y_95286, Value((num(w_95289) * 0.22))), TX(259), u_95287, TX(1), add(v_95288, Value((num(w_95289) * 0.22)))}), Value((num(w_95289) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t227771, NM(574), SITE(143424), t227772, uint32_t(4)); }); });
return undefined;
}
// quad 136837
Value w16232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95937 = c[0]; Value n3_95938 = c[1]; Value col_95939 = c[2]; Value uv_95940 = c[3]; 
if (!truthy(({ const Value t229907 = global(NM(181), SITE(144053)); ({ const Value t229908[] = {element(n3_95938, 0.0)}; invoke(t229907, NM(1506), SITE(144054), t229908, uint32_t(1)); }); }))) {
(void)(n3_95938 = listed({n3_95938, n3_95938, n3_95938, n3_95938}));
}

(void)({ const Value t229909 = self; ({ const Value t229910[] = {f16233(p_95937), f16233(n3_95938), col_95939, f16233(uv_95940)}; invoke(t229909, NM(3346), SITE(144055), t229910, uint32_t(4)); }); });
(void)({ const Value t229911 = self; ({ const Value t229912[] = {f16234(p_95937), f16234(n3_95938), col_95939, f16234(uv_95940)}; invoke(t229911, NM(3346), SITE(144056), t229912, uint32_t(4)); }); });
return undefined;
}
// function 136845
Value w16236(const Call& c) { (void)c;   const Value m3_95949 = c.fn->held_()[0];  Value r_95951 = c[0]; 
return ({ const Value t229957 = r_95951; ({ const Value t229958[] = {Value(function(w16237, "", 2, {m3_95949}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229957, NM(475), SITE(144070), t229958, uint32_t(2)); }); });
}
// P16 136922
Value f16262(double r_96070, double w_96071, double dz_96072, Value D10_96067, Value X_96068, double y_96060, double z_96059) { Globals& G = *now_; 
Value v_96073 = ({ const Value t230109[] = {({ const Value t230110 = D10_96067; ({ const Value t230111[] = {Value(function(w16263, "", 1, {Value(r_96070)}, 2))}; invoke(t230110, NM(16), SITE(144149), t230111, uint32_t(1)); }); }), X_96068, Value(w_96071)}; call(G.add9_4393, undefined, t230109, uint32_t(3)); });
return listed({element(v_96073, 0.0), add(Value(y_96060), element(v_96073, 1.0)), Value((z_96059 + dz_96072))});
}
// full 137554
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96292 = c[0]; Value t230793 = c[1]; if (t230793.undef()) t230793 = Value(1500.0); Value far7_96293 = t230793; 
double b_96294 = (less(far7_96293, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_96295 = std::floor(((num(s2_96292) - b_96294) / 100.0));
for (; ({ double t230795 = k_96295; (t230795 < std::floor((num(add(s2_96292, far7_96293)) / 100.0))); }); (k_96295 = (k_96295 + 1.0))) {
if (!truthy(({ const Value t230796 = get(self, NM(224), SITE(144869)); ({ const Value t230797[] = {Value(k_96295)}; invoke(t230796, NM(58), SITE(144870), t230797, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_96296 = std::floor(((num(s2_96292) - b_96294) / 200.0));
for (; ({ double t230799 = k_96296; (t230799 < std::floor((num(add(s2_96292, far7_96293)) / 200.0))); }); (k_96296 = (k_96296 + 1.0))) {
if (!truthy(({ const Value t230800 = get(self, NM(788), SITE(144871)); ({ const Value t230801[] = {Value(k_96296)}; invoke(t230800, NM(58), SITE(144872), t230801, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t230803; t230803 = element(({ const Value t230804 = get(self, NM(352), SITE(144873)); if (t230804.none()) goto L230802; get(t230804, NM(87), SITE(144874)); }), 0.0); L230802: t230803; })));
}
// spot6 138169
Value w16411(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_96724 = c.fn->held_()[0]; const Value e_96727 = c.fn->held_()[1];  Value s1_96733 = c[0]; Value o_96734 = c[1]; Value h4_96735 = c[2]; Value r_96736 = c[3]; Value c2_96737 = c[4]; Value a2_96738 = c[5]; 
Value p_96739 = ({ const Value t231719 = self; ({ const Value t231720[] = {s1_96733, o_96734, h4_96735}; invoke(t231719, NM(54), SITE(145587), t231720, uint32_t(3)); }); });
(void)({ const Value t231721 = A3_96724; ({ const Value t231722[] = {listed({({ Value t231723 = element(p_96739, 0.0); add(t231723, element(e_96727, 0.0)); }), ({ Value t231724 = element(p_96739, 1.0); add(t231724, element(e_96727, 1.0)); }), ({ Value t231725 = element(p_96739, 2.0); add(t231725, element(e_96727, 2.0)); })}), r_96736, listed({Value((num(element(c2_96737, 0.0)) / 255.0)), Value((num(element(c2_96737, 1.0)) / 255.0)), Value((num(element(c2_96737, 2.0)) / 255.0))}), a2_96738}; invoke(t231721, NM(978), SITE(145588), t231722, uint32_t(4)); }); });
return undefined;
}
// unit2 140198
Value w16535(const Call& c) { (void)c;     Value c2_97544 = c[0]; 
return listed({Value((num(element(c2_97544, 0.0)) / 255.0)), Value((num(element(c2_97544, 1.0)) / 255.0)), Value((num(element(c2_97544, 2.0)) / 255.0))});
}
// constructor 141274
Value w16651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P16_98261 = c[0]; Value O2_98262 = c[1]; Value s2_98263 = c[2]; Value q2_98264 = c[3]; 
(void)({ const Value t235889 = P16_98261; set(self, NM(797), t235889, SITE(149217)); t235889; });
(void)({ const Value t235890 = O2_98262; set(self, NM(3483), t235890, SITE(149218)); t235890; });
(void)({ const Value t235891 = s2_98263; set(self, NM(78), t235891, SITE(149219)); t235891; });
(void)({ const Value t235892 = q2_98264; set(self, NM(730), t235892, SITE(149220)); t235892; });
const Value t235893 = listOf(get(q2_98264, NM(76), SITE(149221))); Value ue_98265 = element(t235893, 0.0); Value ve_98266 = element(t235893, 1.0); const Value t235894 = listOf(get(q2_98264, NM(215), SITE(149222))); Value uf_98267 = element(t235894, 0.0); Value vf_98268 = element(t235894, 1.0);
(void)({ const Value t235895 = ue_98265; set(self, NM(3484), t235895, SITE(149223)); t235895; });
(void)({ const Value t235897 = ({ const Value t235896 = get(q2_98264, NM(1488), SITE(149224)); truthy(t235896) ? t235896 : Value(84.0); }); set(self, NM(4), t235897, SITE(149225)); t235897; });
(void)({ const double t235899 = (({ double t235898 = G.F5_4582; (t235898 * num(get(self, NM(4), SITE(149226)))); }) / num(ue_98265)); set(self, NM(146), Value(t235899), SITE(149227)); t235899; });
(void)({ const Value t235901 = listed({listed({uf_98267, vf_98268}), listed({ue_98265, ve_98266}), listed({({ const Value t235900 = get(q2_98264, NM(214), SITE(149228)); truthy(t235900) ? t235900 : Value(88.0); }), get(q2_98264, NM(815), SITE(149229))})}); set(self, NM(49), t235901, SITE(149230)); t235901; });
(void)({ const double t235904 = ({ Value t235903 = get(self, NM(146), SITE(149231)); (num(t235903) - (({ double t235902 = G.F5_4582; (t235902 * num(get(self, NM(4), SITE(149232)))); }) / 92.0)); }); set(self, NM(368), Value(t235904), SITE(149233)); t235904; });
(void)({ const Value t235906 = ({ const Value t235905 = get(q2_98264, NM(922), SITE(149234)); truthy(t235905) ? t235905 : glue({ue_98265, TX(1), ve_98266, TX(9411), add(ue_98265, Value(0.8)), TX(1), Value((num(ve_98266) - 2.4)), TX(249), add(ue_98265, Value(0.4)), TX(1), Value((num(ve_98266) - 11.0)), TX(249), Value((num(ue_98265) - 3.0)), TX(1), Value((num(ve_98266) - 20.0)), TX(249), Value((num(ue_98265) - 5.0)), TX(13610)}); }); set(self, NM(922), t235906, SITE(149235)); t235906; });
return self;
}
// function 141305
Value w16659(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_98290 = c.fn->held_()[0];  const Value t235948 = listOf(c[0]); Value b_98292 = element(t235948, 0.0); Value h4_98293 = element(t235948, 1.0); 
return element(({ const Value t235949 = self; ({ const Value t235950[] = {b_98292, h4_98293, o_98290}; invoke(t235949, NM(54), SITE(149251), t235950, uint32_t(3)); }); }), 1.0);
}
// function 141439
Value w16693(const Call& c) { (void)c;   const double low9_98476 = num(c.fn->held_()[0]);  Value p_98487 = c[0]; 
return Value(less(element(p_98487, 1.0), Value(low9_98476), 0));
}
// function 141439
Value w16694(const Call& c) { (void)c;     Value p_98488 = c[0]; 
return element(p_98488, 0.0);
}
// door 142779
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98737 = c[0]; 
Value I2_98738 = TX(13841);
(void)({ const Value t237908 = D10_98737; ({ const Value t237909[] = {I2_98738, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t237908, NM(208), SITE(150219), t237909, uint32_t(2)); }); });
(void)({ const Value t237910 = D10_98737; ({ const Value t237911[] = {I2_98738, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t237910, NM(48), SITE(150220), t237911, uint32_t(4)); }); });
for (Walk t237912(listed({Value(20.0), Value(36.0), Value(52.0)})); t237912.next();) { Value b_98739 = t237912.now();
(void)({ const Value t237913 = D10_98737; ({ const Value t237914[] = {listed({listed({b_98739, Value(8.6)}), listed({Value((num(b_98739) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t237913, NM(210), SITE(150221), t237914, uint32_t(4)); }); });
}
(void)({ const Value t237915 = D10_98737; ({ const Value t237916[] = {TX(13842), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t237915, NM(208), SITE(150222), t237916, uint32_t(4)); }); });
(void)({ const Value t237917 = D10_98737; ({ const Value t237918[] = {TX(13843), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t237917, NM(210), SITE(150223), t237918, uint32_t(5)); }); });
(void)({ const Value t237919 = D10_98737; ({ const Value t237920[] = {({ const Value t237921 = D10_98737; ({ const Value t237922[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t237921, NM(84), SITE(150224), t237922, uint32_t(5)); }); }), TX(260)}; invoke(t237919, NM(208), SITE(150225), t237920, uint32_t(2)); }); });
(void)({ const Value t237923 = D10_98737; ({ const Value t237924[] = {({ const Value t237925 = D10_98737; ({ const Value t237926[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t237925, NM(84), SITE(150226), t237926, uint32_t(5)); }); }), TX(2636), Value(0.85), Value(1.0)}; invoke(t237923, NM(208), SITE(150227), t237924, uint32_t(4)); }); });
(void)({ const Value t237927 = D10_98737; ({ const Value t237928[] = {TX(13844), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t237927, NM(210), SITE(150228), t237928, uint32_t(4)); }); });
(void)({ const Value t237929 = D10_98737; ({ const Value t237930[] = {TX(13845), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t237929, NM(208), SITE(150229), t237930, uint32_t(2)); }); });
(void)({ const Value t237931[] = {D10_98737, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4606, undefined, t237931, uint32_t(4)); });
return undefined;
}
// squat 143046
Value w16796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// clamp19 143898
Value w16868(const Call& c) { (void)c;     Value x_99195 = c[0]; Value t239131 = c[1]; if (t239131.undef()) t239131 = Value(0.0); Value a2_99196 = t239131; Value t239132 = c[2]; if (t239132.undef()) t239132 = Value(1.0); Value b_99197 = t239132; 
return (less(x_99195, a2_99196, 0) ? a2_99196 : (less(x_99195, b_99197, 1) ? b_99197 : x_99195));
}
// stop 146951
Value w17077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100542 = get(self, NM(543), SITE(154656));
return Value((num(({ Value t243225 = get(f3_100542, NM(720), SITE(154657)); add(t243225, ({ const Value t243224 = ({ Value t243222; t243222 = ({ const Value t243223 = get(self, NM(644), SITE(154658)); if (t243223.none()) goto L243221; get(t243223, NM(271), SITE(154659)); }); L243221: t243222; }); truthy(t243224) ? t243224 : Value(0.0); })); })) - 0.1));
}
// said 148080
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101150 = c[0]; Value rival_101151 = c[1]; 
if (!truthy(rival_101151)) {
return Value(0.0);
}
(void)({ const Value t245043 = ({ const Value t245042[] = {Value(14.0)}; call(G.F_31, undefined, t245042, uint32_t(1)); }); set(x_101150, NM(26), t245043, SITE(156472)); t245043; });
return get(({ const Value t245044 = x_101150; ({ const Value t245045[] = {glue({TX(13954), get(rival_101151, NM(65), SITE(156473))})}; invoke(t245044, NM(28), SITE(156474), t245045, uint32_t(1)); }); }), NM(29), SITE(156475));
}
// function 148709
Value w17259(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_101365 = c.fn->held_()[0]; const Value i_101363 = c.fn->held_()[1];  Value g_101377 = c[0]; 
return ({ Value t245734 = (truthy(get(g_101377, NM(671), SITE(157142))) ? glue({TX(14064), get(g_101377, NM(671), SITE(157141)), TX(14065)}) : TX(2)); add(t245734, ({ const Value t245732 = ({ const Value t245730 = get(g_101377, NM(1434), SITE(157143)); ({ const Value t245731[] = {Value(function(w17260, "", 1, {best2_101365, i_101363, self}, 2))}; invoke(t245730, NM(16), SITE(157144), t245731, uint32_t(1)); }); }); ({ const Value t245733[] = {TX(2)}; invoke(t245732, NM(17), SITE(157145), t245733, uint32_t(1)); }); })); });
}
// play 149756
Value w17348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101623 = c[0]; Value g_101624 = c[1]; Value t246816 = c[2]; if (t246816.undef()) t246816 = Value(object()); const Value t246817 = t246816; needObject(t246817); Value t246818 = get(t246817, NM(730), SITE(158203)); if (t246818.undef()) t246818 = Value(0.3); Value q2_101625 = t246818; Value t246819 = get(t246817, NM(1004), SITE(158204)); if (t246819.undef()) t246819 = Value(0.0); Value wait_101626 = t246819; Value t246820 = get(t246817, NM(2677), SITE(158205)); if (t246820.undef()) t246820 = Value(false); Value soon2_101627 = t246820; Value t246821 = get(t246817, NM(3506), SITE(158206)); if (t246821.undef()) t246821 = Value(0.0); Value layers_101628 = t246821; Value t246822 = get(t246817, NM(102), SITE(158207)); if (t246822.undef()) t246822 = Value(false); Value small11_101629 = t246822; Value t246823 = get(t246817, NM(767), SITE(158208)); if (t246823.undef()) t246823 = Value(false); Value one9_101630 = t246823; Value t246824 = get(t246817, NM(3708), SITE(158209)); if (t246824.undef()) t246824 = Value(false); Value inHush_101631 = t246824; 
Value S37_101632 = ({ const Value t246825 = get(self, NM(3690), SITE(158210)); truthy(t246825) ? t246825 : Value(1.0); }); Value ask2_101633 = ({ const Value t246826 = listed({g_101624}); invoke(t246826, NM(577), SITE(158211), nullptr, uint32_t(0)); }); Value may_101634 = ({ const Value t246827 = ask2_101633; ({ const Value t246828[] = {Value(function(w17349, "", 1, {pri_101623, self}, 2))}; invoke(t246827, NM(53), SITE(158212), t246828, uint32_t(1)); }); });
(void)(g_101624 = ({ const Value t246831 = element(may_101634, double(i32(({ Value t246830 = ({ const Value t246829 = self; invoke(t246829, NM(1308), SITE(158213), nullptr, uint32_t(0)); }); (num(t246830) * num(lengthOf(may_101634, SITE(158214)))); })) | i32(0.0))); !t246831.none() ? t246831 : element(ask2_101633, 0.0); }));
Value c2_101635 = null; Value many4_101636 = undefined; Value want_101637 = undefined;
for (Walk t246832(({ const Value t246833[] = {(truthy(element(({ Value t246838 = G.KIND12_4833; element(t246838, g_101624); }), 4.0)) ? may_101634 : ({ Arr* t246834 = array(5); t246834->push(g_101624); spread(t246834, may_101634); t246834->push(({ Value t246835 = G.INSTEAD_4834; element(t246835, g_101624); })); t246834->push(({ const bool t246836 = less(pri_101623, Value(1.0), 1); !t246836 ? Value(t246836) : TX(14137); })); t246834->push(({ const bool t246837 = less(pri_101623, Value(1.0), 1); !t246837 ? Value(t246837) : TX(1323); })); Value{t246834}; }))}; construct(global(NM(488), SITE(158215)), t246833, uint32_t(1)); })); t246832.next();) { Value k_101642 = t246832.now();
{
if ((!truthy(k_101642) || !truthy(({ const Value t246839 = self; ({ const Value t246840[] = {k_101642, pri_101623}; invoke(t246839, NM(1637), SITE(158216), t246840, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_101623, Value(2.0), 1) && equal(k_101642, TX(1323))) && equal(element(ask2_101633, 0.0), TX(1335)))) {
continue;
}
(void)(g_101624 = k_101642);
(void)(many4_101636 = element(({ Value t246841 = G.KIND12_4833; element(t246841, g_101624); }), 3.0));
(void)(want_101637 = (!truthy(many4_101636) ? Value(0.0) : (truthy(({ const Value t246844 = one9_101630; truthy(t246844) ? t246844 : small11_101629; })) ? Value(1.0) : ({ const Value t246842[] = {Value(({ Value t246843 = add(S37_101632, Value(less(q2_101625, Value(0.62), 1))); (num(t246843) - double(less(q2_101625, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4841, undefined, t246842, uint32_t(3)); }))));
if (truthy((c2_101635 = ({ const Value t246845 = self; ({ const Value t246846[] = {g_101624, want_101637, many4_101636, (truthy(one9_101630) ? Value(1.0) : add(S37_101632, Value(1.0)))}; invoke(t246845, NM(1066), SITE(158217), t246846, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_101635) && less(pri_101623, Value(2.0), 1)) && equal(element(ask2_101633, 0.0), TX(1335)))) {
(void)(c2_101635 = ({ const Value t246847 = self; ({ const Value t246848[] = {(g_101624 = TX(1335)), Value(0.0), (many4_101636 = Value(1.0)), Value(1.0)}; invoke(t246847, NM(1066), SITE(158218), t246848, uint32_t(4)); }); }));
}
if (truthy(({ const bool t246851 = (!truthy(c2_101635) && less(pri_101623, Value(2.0), 1)); !t246851 ? Value(t246851) : ({ const Value t246849 = ask2_101633; ({ const Value t246850[] = {TX(1323)}; invoke(t246849, NM(311), SITE(158219), t246850, uint32_t(1)); }); }); }))) {
{
Value l_101643 = ({ Value t246853; t246853 = ({ const Value t246856 = ({ const Value t246854 = get(get(self, NM(1545), SITE(158220)), NM(3568), SITE(158221)); if (t246854.none()) goto L246852; ({ const Value t246855[] = {Value(function(w17350, "", 1, {S37_101632, self}, 2))}; invoke(t246854, NM(53), SITE(158222), t246855, uint32_t(1)); }); }); ({ const Value t246857[] = {Value(function(w17351, "", 2, {self}, 2))}; invoke(t246856, NM(68), SITE(158223), t246857, uint32_t(1)); }); }); L246852: t246853; });
if (truthy(({ Value t246859; t246859 = ({ const Value t246860 = l_101643; if (t246860.none()) goto L246858; lengthOf(t246860, SITE(158224)); }); L246858: t246859; }))) {
{
(void)(c2_101635 = element(l_101643, 0.0));
(void)(g_101624 = TX(1323));
(void)(many4_101636 = Value(1.0));
(void)(want_101637 = get(c2_101635, NM(204), SITE(158225)));
(void)({ Value t246862 = get(self, NM(2958), SITE(158227)); Value t246863 = get(c2_101635, NM(50), SITE(158228)); ({ const Value t246861 = get(self, NM(367), SITE(158226)); put(t246862, t246863, t246861); t246861; }); });
}
}
}
}
if (!truthy(c2_101635)) {
return ({ Value t246865; t246865 = ({ const Value t246866 = self; const Value t246867 = get(t246866, NM(1995), SITE(158229)); if (t246867.none()) goto L246864; ({ const Value t246868[] = {made(SHAPE(2351), {get(self, NM(160), SITE(158230)), get(self, NM(367), SITE(158231)), ({ const Value t246869 = ask2_101633; ({ const Value t246870[] = {TX(351)}; invoke(t246869, NM(17), SITE(158232), t246870, uint32_t(1)); }); }), pri_101623})}; call(t246867, t246866, t246868, uint32_t(1)); }); }); L246864: t246865; });
}
Value late3_101638 = add(wait_101626, Value((truthy(soon2_101627) ? (0.2 + (0.15 * num(({ const Value t246871 = self; invoke(t246871, NM(1308), SITE(158233), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t246872 = self; invoke(t246872, NM(1308), SITE(158234), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t246873 = self; ({ const Value t246874[] = {c2_101635, pri_101623, late3_101638, q2_101625, ({ Obj* t246875 = object(3); t246875->put(NM(3708), inHush_101631); copyInto(t246875, ({ const Value t246879 = element(({ Value t246876 = G.KIND12_4833; element(t246876, g_101624); }), 4.0); !truthy(t246879) ? t246879 : ({ const Value t246877 = self; ({ const Value t246878[] = {c2_101635}; invoke(t246877, NM(1104), SITE(158235), t246878, uint32_t(1)); }); }); })); copyInto(t246875, ({ const bool t246884 = !truthy(element(({ Value t246880 = G.KIND12_4833; element(t246880, g_101624); }), 4.0)); !t246884 ? Value(t246884) : made(SHAPE(342), {Value((truthy(({ const bool t246883 = !truthy(many4_101636); t246883 ? Value(t246883) : small11_101629; })) ? (0.4 + (0.6 * num(({ const Value t246881 = self; invoke(t246881, NM(1308), SITE(158236), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t246882 = self; invoke(t246882, NM(1308), SITE(158237), nullptr, uint32_t(0)); }))))))}); })); Value{t246875}; })}; invoke(t246873, NM(3733), SITE(158238), t246874, uint32_t(5)); }); });
if (truthy(({ const Value t246886 = ({ const bool t246885 = !truthy(many4_101636); t246885 ? Value(t246885) : small11_101629; }); truthy(t246886) ? t246886 : one9_101630; }))) {
return undefined;
}
double more8_101639 = Jmin(2.0, num(({ Value t246888 = add(layers_101628, Value(((({ Value t246887 = want_101637; (num(t246887) - num(get(c2_101635, NM(204), SITE(158239)))); }) > 1.0) ? 1.0 : 0.0))); add(t246888, Value(((less(q2_101625, Value(0.8), 1) && less(S37_101632, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_101640 = Jsign(num(({ const Value t246890 = get(({ Value t246889 = get(self, NM(479), SITE(158240)); element(t246889, (num(lengthOf(get(self, NM(479), SITE(158241)), SITE(158242))) - 1.0)); }), NM(899), SITE(158243)); truthy(t246890) ? t246890 : Value(1.0); })));
{ double i_101647 = 0.0;
for (; (i_101647 < more8_101639); (i_101647 = (i_101647 + 1.0))) {
{
Value d_101648 = ({ const Value t246892 = self; ({ const Value t246893[] = {g_101624, want_101637, many4_101636}; invoke(t246892, NM(1066), SITE(158244), t246893, uint32_t(3)); }); });
if (!truthy(d_101648)) {
break;
}
(void)(side7_101640 = (-side7_101640));
(void)({ const Value t246894 = self; ({ const Value t246895[] = {d_101648, pri_101623, ({ Value t246897 = add(late3_101638, Value(0.12)); add(t246897, Value((0.4 * num(({ const Value t246896 = self; invoke(t246896, NM(1308), SITE(158245), nullptr, uint32_t(0)); }))))); }), q2_101625, made(SHAPE(2352), {Value((0.4 + (0.4 * num(({ const Value t246898 = self; invoke(t246898, NM(1308), SITE(158246), nullptr, uint32_t(0)); }))))), Value(({ double t246900 = side7_101640; (t246900 * (0.3 + (0.5 * num(({ const Value t246899 = self; invoke(t246899, NM(1308), SITE(158247), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t246894, NM(3733), SITE(158248), t246895, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 149770
Value w17350(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_101632 = c.fn->held_()[0];  Value e_101644 = c[0]; 
return Value((((({ Value t246903 = get(e_101644, NM(599), SITE(158250)); less(t246903, Value((0.36 + (0.7 * num(get(self, NM(599), SITE(158251)))))), 2); }) && less(get(e_101644, NM(204), SITE(158252)), Value(0.0), 1)) && ({ Value t246904 = get(e_101644, NM(204), SITE(158253)); less(t246904, add(S37_101632, Value(1.0)), 2); })) && ({ double t246908 = ({ Value t246907 = get(self, NM(367), SITE(158254)); (num(t246907) - num(({ const Value t246906 = ({ Value t246905 = get(self, NM(2958), SITE(158255)); element(t246905, get(e_101644, NM(50), SITE(158256))); }); !t246906.none() ? t246906 : Value((-99.0)); }))); }); (t246908 > (G.AGAIN_4840 / 2.0)); })));
}
// week 150179
Value w17412(const Call& c) { (void)c;     Value e_101835 = c[0]; 
return Value(((less(get(e_101835, NM(1983), SITE(158944)), Value(0.0), 1) && less(get(e_101835, NM(1983), SITE(158945)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 150264
Value w17490(const Call& c) { Globals& G = *now_; (void)c;     Value e_101915 = c[0]; 
return Value(({ Value t248164 = ({ const Value t248161[] = {e_101915, TX(14180), TX(1999), TX(14183)}; call(G.at13_4849, undefined, t248161, uint32_t(4)); }); (num(t248164) * num(({ Value t248163 = ({ Value t248162 = get(e_101915, NM(357), SITE(159236)); add(t248162, Value((0.7 * num(get(e_101915, NM(3775), SITE(159237)))))); }); add(t248163, Value((0.06 * num(get(e_101915, NM(298), SITE(159238)))))); }))); }));
}
// function 150265
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value e_101916 = c[0]; 
return Value(({ double t248167 = ({ Value t248166 = ({ const Value t248165[] = {e_101916, TX(14180), TX(1999), TX(14183), TX(14181)}; call(G.at13_4849, undefined, t248165, uint32_t(5)); }); (num(t248166) * num(get(e_101916, NM(357), SITE(159239)))); }); (t248167 * (equal(get(e_101916, NM(409), SITE(159240)), TX(14183)) ? 0.6 : 1.0)); }));
}
// function 150302
Value w17525(const Call& c) { Globals& G = *now_; (void)c;     Value e_101950 = c[0]; 
return Value((({ double t248372 = ({ double t248369 = ({ Value t248366 = ({ const Value t248363 = e_101950; ({ const Value t248364[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t248363, NM(427), SITE(159339), t248364, uint32_t(3)); }); }); (num(t248366) * num(({ const Value t248365[] = {get(e_101950, NM(142), SITE(159340)), Value(20.0), Value(25.0)}; call(G.up3_4847, undefined, t248365, uint32_t(3)); }))); }); (t248369 * num(({ const Value t248367 = e_101950; ({ const Value t248368[] = {Value(4.0), Value(14.0)}; invoke(t248367, NM(410), SITE(159341), t248368, uint32_t(2)); }); }))); }); (t248372 * num(({ const Value t248370 = e_101950; ({ const Value t248371[] = {TX(79), TX(232), TX(1951)}; invoke(t248370, NM(54), SITE(159342), t248371, uint32_t(3)); }); }))); }) * 1.6));
}
// function 150315
Value w17537(const Call& c) { Globals& G = *now_; (void)c;     Value e_101962 = c[0]; 
return Value((({ double t248469 = ({ Value t248466 = ({ const Value t248463[] = {e_101962, TX(14193), TX(225), TX(14191), TX(2114), TX(14192)}; call(G.at13_4849, undefined, t248463, uint32_t(6)); }); (num(t248466) * num(({ const Value t248464 = e_101962; ({ const Value t248465[] = {Value((-2.0)), Value(3.0)}; invoke(t248464, NM(410), SITE(159384), t248465, uint32_t(2)); }); }))); }); (t248469 * num(({ const Value t248467 = e_101962; ({ const Value t248468[] = {Value(112.0), Value(206.0)}; invoke(t248467, NM(427), SITE(159385), t248468, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150518
Value w17677(const Call& c) { (void)c;     Value e_102110 = c[0]; 
return Value((({ double t249355 = ({ bool t249352 = equal(get(e_102110, NM(409), SITE(159802)), TX(6972)); (double(t249352) * num(({ const Value t249350 = e_102110; ({ const Value t249351[] = {Value((-3.0)), Value(2.0)}; invoke(t249350, NM(410), SITE(159803), t249351, uint32_t(2)); }); }))); }); (t249355 * num(({ const Value t249353 = e_102110; ({ const Value t249354[] = {Value(105.0), Value(245.0)}; invoke(t249353, NM(427), SITE(159804), t249354, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150704
Value w17789(const Call& c) { (void)c;   const Value tags_102230 = c.fn->held_()[0];  Value q2_102242 = c[0]; 
return ({ const Value t250228 = tags_102230; ({ const Value t250229[] = {q2_102242}; invoke(t250228, NM(58), SITE(160332), t250229, uint32_t(1)); }); });
}
// vacuum 151121
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102469 = c[0]; 
Value t_102470 = get(self, NM(160), SITE(161068));
if (truthy(({ const Value t251004 = ({ const bool t251003 = less(get(self, NM(557), SITE(161069)), Value(40.0), 0); t251003 ? Value(t251003) : get(o_102469, NM(2393), SITE(161070)); }); truthy(t251004) ? t251004 : Value(less(get(o_102469, NM(224), SITE(161071)), Value(0.0), 1)); }))) {
{
(void)({ const double t251006 = ({ Value t251005 = get(self, NM(420), SITE(161072)); Jmax(num(t251005), num(add(t_102470, Value(30.0)))); }); set(self, NM(420), Value(t251006), SITE(161073)); t251006; });
return undefined;
}
}
if (less(t_102470, get(self, NM(420), SITE(161074)), 0)) {
return undefined;
}
Value k_102471 = (less(({ const Value t251008 = self; invoke(t251008, NM(1308), SITE(161076), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14227) : (less(({ const Value t251007 = self; invoke(t251007, NM(1308), SITE(161075), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14228) : TX(14229))); Value L3_102472 = ({ const Value t251009 = self; ({ const Value t251010[] = {k_102471}; invoke(t251009, NM(3802), SITE(161077), t251010, uint32_t(1)); }); });
(void)({ const Value t251013 = ({ Value t251012 = add(t_102470, Value(75.0)); add(t251012, Value((150.0 * num(({ const Value t251011 = self; invoke(t251011, NM(1308), SITE(161078), nullptr, uint32_t(0)); }))))); }); set(self, NM(420), t251013, SITE(161079)); t251013; });
if (!truthy(lengthOf(L3_102472, SITE(161080)))) {
return undefined;
}
Value c2_102473 = element(L3_102472, double(i32(({ Value t251015 = ({ const Value t251014 = self; invoke(t251014, NM(1308), SITE(161081), nullptr, uint32_t(0)); }); (num(t251015) * num(lengthOf(L3_102472, SITE(161082)))); })) | i32(0.0)));
(void)({ Value t251017; t251017 = ({ const Value t251018 = get(self, NM(150), SITE(161083)); const Value t251019 = get(t251018, NM(3733), SITE(161084)); if (t251019.none()) goto L251016; ({ const Value t251020[] = {c2_102473, element(made(SHAPE(2379), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_102471), Value(!equal(k_102471, TX(14227)))}; call(t251019, t251018, t251020, uint32_t(3)); }); }); L251016: t251017; });
(void)({ Value t251022; t251022 = ({ const Value t251023 = self; const Value t251024 = get(t251023, NM(1995), SITE(161085)); if (t251024.none()) goto L251021; ({ const Value t251025[] = {made(SHAPE(2380), {t_102470, c2_102473})}; call(t251024, t251023, t251025, uint32_t(1)); }); }); L251021: t251022; });
return undefined;
}
// takes 151343
Value w17864(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102545 = c[0]; 
return ({ const Value t251307 = self; ({ const Value t251308[] = {k_102545}; invoke(t251307, NM(2892), SITE(161386), t251308, uint32_t(1)); }); });
}
// sounding 151343
Value w17866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251315 = ({ const Value t251313 = get(self, NM(1399), SITE(161389)); ({ const Value t251314[] = {Value(function(w17867, "", 1, {}, 2))}; invoke(t251313, NM(53), SITE(161390), t251314, uint32_t(1)); }); }); ({ const Value t251316[] = {Value(function(w17868, "", 1, {}, 2))}; invoke(t251315, NM(16), SITE(161391), t251316, uint32_t(1)); }); });
}
// function 151748
Value w17915(const Call& c) { (void)c;   const Value g_102727 = c.fn->held_()[0]; const Value s2_102726 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252027 = g_102727; invoke(t252027, NM(3673), SITE(162040), nullptr, uint32_t(0)); });
(void)({ const Value t252028 = s2_102726; invoke(t252028, NM(3673), SITE(162041), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252026) { (void)t252026; 
} }
return undefined;
}
// function 151795
Value w17920(const Call& c) { (void)c;   const Value s2_102748 = c.fn->held_()[0]; const Value f3_102749 = c.fn->held_()[1]; const Value g_102750 = c.fn->held_()[2];   
for (Walk t252095(listed({s2_102748, f3_102749, g_102750})); t252095.next();) { Value q2_102753 = t252095.now();
{ try {
(void)({ const Value t252097 = q2_102753; invoke(t252097, NM(3673), SITE(162111), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252096) { (void)t252096; 
} }
}
return undefined;
}
// function 151813
Value w17924(const Call& c) { (void)c;   const Value p_102754 = c.fn->held_()[0];  Value v2_102759 = c[0]; 
return ({ const bool t252121 = !equal(get(get(v2_102759, NM(259), SITE(162140)), NM(2173), SITE(162141)), TX(256)); !t252121 ? Value(t252121) : ({ const Value t252120 = f17923(p_102754); truthy(t252120) ? t252120 : Value(!truthy(f17923(get(v2_102759, NM(259), SITE(162142))))); }); });
}
// tend 152684
Value w18014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_103132 = c[0]; Value came_103133 = c[1]; 
if (truthy(({ const Value t253334 = want_103132; !truthy(t253334) ? t253334 : get(get(self, NM(206), SITE(163331)), NM(2359), SITE(163332)); }))) {
{
(void)({ const double t253335 = 0.0; set(self, NM(1073), Value(t253335), SITE(163333)); t253335; });
if (truthy(({ const Value t253336 = get(self, NM(1637), SITE(163334)); !truthy(t253336) ? t253336 : Value(!truthy(get(self, NM(2408), SITE(163335)))); }))) {
(void)({ const Value t253338 = ({ const Value t253337 = self; invoke(t253337, NM(742), SITE(163336), nullptr, uint32_t(0)); }); ({ const Value t253339[] = {came_103133}; invoke(t253338, NM(1258), SITE(163337), t253339, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2408), SITE(163338)))) {
return undefined;
}
Value t_103134 = ({ const Value t253340 = global(NM(580), SITE(163339)); invoke(t253340, NM(581), SITE(163340), nullptr, uint32_t(0)); });
(void)({ const Value t253342 = self; Value t253341 = get(t253342, NM(1073), SITE(163341)); if (!truthy(t253341)) { t253341 = t_103134; set(t253342, NM(1073), t253341, SITE(163342)); } t253341; });
if (((num(t_103134) - num(get(self, NM(1073), SITE(163343)))) > 60000.0)) {
(void)({ const Value t253343 = self; invoke(t253343, NM(1060), SITE(163344), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152805
Value w18039(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_103216 = c.fn->held_()[0];   
return ({ const Value t253625 = self; ({ Arr* t253626 = array(2); t253626->push(element(L3_103216, 1.0)); spread(t253626, element(L3_103216, 2.0)); const Value t253626r = invoke(t253625, NM(1111), SITE(163537), t253626->a, uint32_t(t253626->n)); keep(t253626); t253626r; }); });
}
// seen 154393
Value w18207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255891 = ({ Value t255889; t255889 = ({ const Value t255890 = get(self, NM(157), SITE(165409)); if (t255890.none()) goto L255888; get(t255890, NM(1126), SITE(165410)); }); L255888: t255889; }); truthy(t255891) ? t255891 : get(self, NM(157), SITE(165411)); });
}
// laneZ 155109
Value w18308(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_4942);
}
// to2 155319
double f18326(Value x_104639, Value goes2_104634) { Globals& G = *now_; 
return (truthy(goes2_104634) ? ({ Value t257451 = ({ const Value t257450[] = {x_104639}; call(G.slip_837, undefined, t257450, uint32_t(1)); }); (num(t257451) * num(get(G.STOP_832, NM(710), SITE(166812)))); }) : 0.0);
}
// fades 155368
Value w18329(const Call& c) { Globals& G = *now_; (void)c;     Value len2_104665 = c[0]; Value wide4_104666 = c[1]; Value high4_104667 = c[2]; Value t257460 = c[3]; if (t257460.undef()) t257460 = Value(G.WALL5_4959); Value wall5_104668 = t257460; 
return Value((13.8 / ({ double t257464 = ({ double t257463 = ((({ double t257461 = G.C5_4958; (t257461 * (-std::log((1.0 - num(wall5_104668))))); }) * 2.0) / M_PI); (t257463 * ({ double t257462 = (1.0 / num(wide4_104666)); (t257462 + (1.0 / num(high4_104667))); })); }); (t257464 + (G.SPREAD_4960 * Jpow((M_PI / Jmax(20.0, num(len2_104665))), 2.0))); })));
}
// constructor 155786
Value w18357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104810 = c[0]; Value app_104811 = c[1]; 
(void)({ const Value t257956 = self; ({ const Value t257957[] = {el2_104810}; invoke(t257956, NM(3566), SITE(167281), t257957, uint32_t(1)); }); });
(void)({ const Value t257959 = ({ const Value t257958[] = {el2_104810}; construct(G.Surface_48, t257958, uint32_t(1)); }); set(self, NM(78), t257959, SITE(167282)); t257959; });
(void)({ const bool t257960 = true; set(get(self, NM(78), SITE(167283)), NM(166), Value(t257960), SITE(167284)); t257960; });
(void)({ Value t257963 = get(self, NM(78), SITE(167285)); ({ const Value t257962 = ({ const Value t257961[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t257961, uint32_t(3)); }); set(t257963, NM(517), t257962, SITE(167286)); t257962; }); });
(void)({ const Value t257964 = app_104811; set(self, NM(3637), t257964, SITE(167287)); t257964; });
(void)({ const Value t257967 = ({ const Value t257965 = get(app_104811, NM(1557), SITE(167288)); ({ const Value t257966[] = {TX(14366), Value(object())}; invoke(t257965, NM(203), SITE(167289), t257966, uint32_t(2)); }); }); set(self, NM(1419), t257967, SITE(167290)); t257967; });
{
Value o_104812 = ({ Obj* t257968 = object(1); copyInto(t257968, ({ const Value t257969 = get(app_104811, NM(1557), SITE(167291)); ({ const Value t257970[] = {TX(14367), Value(object())}; invoke(t257969, NM(203), SITE(167292), t257970, uint32_t(2)); }); })); Value{t257968}; });
if ((({ Value t257971 = get(o_104812, NM(194), SITE(167293)); equal(t257971, ({ 0.0; undefined; })); }) && ({ Value t257972 = get(o_104812, NM(140), SITE(167294)); !equal(t257972, ({ 0.0; undefined; })); }))) {
(void)({ const Value t257975 = ({ const Value t257974 = ({ Value t257973 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t257973, get(o_104812, NM(140), SITE(167295))); }); !t257974.none() ? t257974 : Value(0.0); }); set(o_104812, NM(140), t257975, SITE(167296)); t257975; });
}
if (!equal(get(o_104812, NM(194), SITE(167297)), Value(3.0))) {
{
for (Walk t257976(listed({listed({TX(14368), Value(0.0)}), listed({TX(14369), Value(1.0)}), listed({TX(14370), Value(0.0)}), listed({TX(14371), Value(0.0)})})); t257976.next();) { const Value t257977 = listOf(t257976.now()); Value k_104813 = element(t257977, 0.0); Value was_104814 = element(t257977, 1.0);
if (equal(element(o_104812, k_104813), was_104814)) {
(void)eraseAt(o_104812, k_104813);
}
}
(void)({ const double t257978 = 3.0; set(o_104812, NM(194), Value(t257978), SITE(167298)); t257978; });
}
}
(void)({ const Value t257980 = ({ Obj* t257979 = object(2); copyInto(t257979, G.TOUR_4982); copyInto(t257979, o_104812); Value{t257979}; }); set(self, NM(206), t257980, SITE(167299)); t257980; });
}
{
Value b_104815 = ({ const Value t257981 = get(app_104811, NM(1557), SITE(167300)); ({ const Value t257982[] = {TX(14372), null}; invoke(t257981, NM(203), SITE(167301), t257982, uint32_t(2)); }); });
(void)({ const Value t257986 = (truthy(({ const Value t257985 = b_104815; !truthy(t257985) ? t257985 : Value((std::fabs(({ Value t257984 = ({ const Value t257983 = global(NM(545), SITE(167302)); invoke(t257983, NM(581), SITE(167303), nullptr, uint32_t(0)); }); (num(t257984) - num(get(b_104815, NM(54), SITE(167304)))); })) < 600000.0)); })) ? b_104815 : null); set(self, NM(657), t257986, SITE(167305)); t257986; });
}
if (!truthy(({ Value t257987 = G.LANDS2_3484; element(t257987, get(get(self, NM(206), SITE(167306)), NM(79), SITE(167307))); }))) {
(void)({ const double t257988 = 0.0; set(get(self, NM(206), SITE(167308)), NM(79), Value(t257988), SITE(167309)); t257988; });
}
(void)({ const Value t257991 = ({ const Value t257990 = ({ Value t257989 = get(self, NM(1419), SITE(167310)); element(t257989, get(self, NM(50), SITE(167311))); }); truthy(t257990) ? t257990 : (truthy(get(get(self, NM(206), SITE(167313)), NM(79), SITE(167314))) ? Value(object()) : get(self, NM(1419), SITE(167312))); }); set(self, NM(677), t257991, SITE(167315)); t257991; });
(void)({ const Value t257992 = Value(array()); set(self, NM(1376), t257992, SITE(167316)); t257992; });
(void)({ const double t257993 = 0.34; set(self, NM(54), Value(t257993), SITE(167317)); t257993; });
(void)({ const double t257994 = 0.0; set(self, NM(161), Value(t257994), SITE(167318)); t257994; });
(void)({ const double t257995 = 0.0; set(self, NM(723), Value(t257995), SITE(167319)); t257995; });
(void)({ const Value t257996 = construct(G.Scene3_4738, nullptr, uint32_t(0)); set(self, NM(2069), t257996, SITE(167320)); t257996; });
(void)({ const bool t257997 = true; set(get(self, NM(2069), SITE(167321)), NM(3585), Value(t257997), SITE(167322)); t257997; });
(void)({ const Value t257998 = construct(G.Motion_317, nullptr, uint32_t(0)); set(self, NM(1379), t257998, SITE(167323)); t257998; });
(void)({ const bool t257999 = false; set(self, NM(551), Value(t257999), SITE(167324)); t257999; });
(void)({ const Value t258000 = made(SHAPE(2479), {TX(255), Value(0.0)}); set(self, NM(473), t258000, SITE(167325)); t258000; });
(void)({ const double t258001 = 0.0; set(self, NM(2182), Value(t258001), SITE(167326)); t258001; });
(void)({ const double t258002 = 0.0; set(self, NM(153), Value(t258002), SITE(167327)); t258002; });
(void)({ const Value t258004 = ({ const Value t258003 = get(get(self, NM(677), SITE(167328)), NM(78), SITE(167329)); !t258003.none() ? t258003 : Value(1200.0); }); set(self, NM(1821), t258004, SITE(167330)); t258004; });
(void)({ const Value t258006 = ({ const Value t258005 = get(get(self, NM(677), SITE(167331)), NM(2645), SITE(167332)); !t258005.none() ? t258005 : Value(0.0); }); set(self, NM(2645), t258006, SITE(167333)); t258006; });
(void)({ const Value t258007 = null; set(self, NM(157), t258007, SITE(167334)); t258007; });
return self;
}
// end 155976
Value w18376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at15_104853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_104854 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104857 = c[0]; 
if (truthy(({ const Value t258238 = at15_104853->v; !truthy(t258238) ? t258238 : Value(({ Value t258237 = get(e_104857, NM(2427), SITE(167664)); equal(t258237, get(at15_104853->v, NM(50), SITE(167665))); })); }))) {
{
if ((!truthy(get(at15_104853->v, NM(1787), SITE(167666))) && (({ Value t258240 = ({ const Value t258239[] = {e_104857}; call(G.fingerTime_46, undefined, t258239, uint32_t(1)); }); (num(t258240) - num(get(at15_104853->v, NM(160), SITE(167667)))); }) < 300.0))) {
{
Value n3_104858 = ({ const Value t258241 = global(NM(580), SITE(167668)); invoke(t258241, NM(581), SITE(167669), nullptr, uint32_t(0)); });
if (((num(n3_104858) - num(tap_104854->v)) < 350.0)) {
{
(void)({ const double t258242 = Jmod(num(add(get(self, NM(672), SITE(167670)), Value(1.0))), 3.0); set(self, NM(672), Value(t258242), SITE(167671)); t258242; });
(void)(tap_104854->v = Value(0.0));
}
} else {
(void)(tap_104854->v = n3_104858);
}
}
}
(void)(at15_104853->v = null);
}
}
return undefined;
}
// waits 156030
Value w18380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3631), SITE(167703)))) {
return made(SHAPE(2294), {get(self, NM(3631), SITE(167704))});
}
return ((!truthy(get(self, NM(1762), SITE(167709))) || !truthy(get(self, NM(157), SITE(167710)))) ? null : (truthy(get(self, NM(1514), SITE(167708))) ? ({ const Value t258262 = get(self, NM(1514), SITE(167705)); invoke(t258262, NM(1627), SITE(167706), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(585), SITE(167707))) ? null : made(SHAPE(2196), {G.START_244}))));
}
// giveUp 156035
Value w18381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_104864 = c[0]; 
(void)({ const Value t258263 = global(NM(2354), SITE(167711)); ({ const Value t258264[] = {TX(14376), why_104864}; invoke(t258263, NM(32), SITE(167712), t258264, uint32_t(2)); }); });
(void)({ const bool t258265 = true; set(self, NM(1680), Value(t258265), SITE(167713)); t258265; });
(void)({ const Value t258266 = TX(2); set(self, NM(3631), t258266, SITE(167714)); t258266; });
(void)({ Value t258268; t258268 = ({ const Value t258269 = get(self, NM(1514), SITE(167715)); if (t258269.none()) goto L258267; ({ const Value t258270[] = {Value(0.0)}; invoke(t258269, NM(492), SITE(167716), t258270, uint32_t(1)); }); }); L258267: t258268; });
return undefined;
}
// paint 156527
Value w18430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105060 = c[0]; 
Box* wedge2_105096 = box();
Box* pour_105103 = box();
Box* fuel2_105104 = box();
Box* level2_105106 = box();
if (truthy(({ const bool t259072 = !truthy(({ const Value t259067 = get(self, NM(1762), SITE(168727)); !truthy(t259067) ? t259067 : get(self, NM(1514), SITE(168728)); })); !t259072 ? Value(t259072) : ({ const Value t259068 = get(get(self, NM(78), SITE(168729)), NM(517), SITE(168730)); ({ const Value t259069[] = {({ const Value t259070 = G.TICK_240; invoke(t259070, NM(54), SITE(168731), nullptr, uint32_t(0)); }), ({ const Value t259071 = get(t_105060, NM(1445), SITE(168732)); !t259071.none() ? t259071 : Value((num(get(t_105060, NM(1909), SITE(168733))) / 3.6)); })}; invoke(t259068, NM(429), SITE(168734), t259069, uint32_t(2)); }); }); }))) {
(void)({ const Value t259073 = get(self, NM(78), SITE(168735)); invoke(t259073, NM(2435), SITE(168736), nullptr, uint32_t(0)); });
}
Value x_105061 = ({ const Value t259074 = get(self, NM(78), SITE(168737)); invoke(t259074, NM(1227), SITE(168738), nullptr, uint32_t(0)); });
if ((!truthy(x_105061) || !truthy(get(self, NM(157), SITE(168739))))) {
return undefined;
}
const Value t259075 = get(self, NM(78), SITE(168740)); needObject(t259075); Value w_105062 = get(t259075, NM(4), SITE(168741)); Value h4_105063 = get(t259075, NM(209), SITE(168742)); Value i_105064 = ({ const Value t259076 = get(self, NM(3637), SITE(168743)); invoke(t259076, NM(1075), SITE(168744), nullptr, uint32_t(0)); }); Value g_105065 = ({ const Value t259077 = get(self, NM(3637), SITE(168745)); invoke(t259077, NM(3920), SITE(168746), nullptr, uint32_t(0)); }); bool mph_105066 = less(get(G.U_21, NM(87), SITE(168747)), Value(1.0), 0);
(void)({ g_105065; undefined; });
(void)({ const Value t259078 = self; ({ const Value t259079[] = {i_105064}; invoke(t259078, NM(1013), SITE(168748), t259079, uint32_t(1)); }); });
(void)({ const Value t259081 = ({ const Value t259080 = get(t_105060, NM(1445), SITE(168749)); !t259080.none() ? t259080 : Value((num(get(t_105060, NM(1909), SITE(168750))) / 3.6)); }); set(self, NM(1048), t259081, SITE(168751)); t259081; });
Value f3_105067 = ({ const Value t259082 = self; invoke(t259082, NM(303), SITE(168752), nullptr, uint32_t(0)); }); Value much2_105068 = get(G.HUD_66, NM(254), SITE(168753)); Value two8_105069 = ({ const bool t259085 = (less(h4_105063, Value(170.0), 1) && ({ Value t259083 = get(t_105060, NM(3940), SITE(168754)); !equal(t259083, ({ 0.0; undefined; })); })); !t259085 ? Value(t259085) : ({ const bool t259084 = !truthy(much2_105068); t259084 ? Value(t259084) : get(f3_105067, NM(331), SITE(168755)); }); }); Value cabin__105070 = ({ const bool t259088 = ((!truthy(get(f3_105067, NM(331), SITE(168756))) && less(much2_105068, Value(0.0), 1)) && less(much2_105068, Value(3.0), 0)); !t259088 ? Value(t259088) : ({ const Value t259086 = get(get(global(NM(5), SITE(168757)), NM(6), SITE(168758)), NM(18), SITE(168759)); ({ const Value t259087[] = {TX(4899)}; invoke(t259086, NM(2416), SITE(168760), t259087, uint32_t(1)); }); }); }); double prof_105071 = (truthy(({ const Value t259092 = ({ const Value t259091 = ({ const Value t259090 = ({ const Value t259089 = get(get(self, NM(206), SITE(168762)), NM(430), SITE(168763)); !truthy(t259089) ? t259089 : Value(less(much2_105068, Value(2.0), 0)); }); !truthy(t259090) ? t259090 : Value(less(h4_105063, Value(190.0), 1)); }); !truthy(t259091) ? t259091 : Value(!truthy(get(f3_105067, NM(331), SITE(168764)))); }); !truthy(t259092) ? t259092 : Value(less(global(NM(10), SITE(168765)), Value(680.0), 1)); })) ? (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_105067, NM(704), SITE(168761))) ? 75.0 : 67.0) : (truthy(cabin__105070) ? 107.0 : 62.0)) : 0.0); double info_105072 = (truthy(two8_105069) ? 38.0 : (truthy(cabin__105070) ? (less(much2_105068, Value(1.0), 1) ? 0.0 : (truthy(prof_105071) ? 22.0 : (less(global(NM(10), SITE(168766)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t259093 = less(much2_105068, Value(1.0), 1); t259093 ? Value(t259093) : call(G.few_77, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_105073 = (truthy(get(f3_105067, NM(704), SITE(168768))) ? add(get(f3_105067, NM(704), SITE(168767)), Value(prof_105071)) : Value(0.0)); Value H6_105074 = (truthy(get(f3_105067, NM(704), SITE(168769))) ? h4_105063 : Value((num(h4_105063) - prof_105071))); double foot8_105075 = (truthy(get(f3_105067, NM(331), SITE(168770))) ? (num(H6_105074) * 0.33) : 0.0);
{
Value wide4_105135 = ({ const Value t259096 = ({ const Value t259095 = ({ const Value t259094 = get(f3_105067, NM(331), SITE(168771)); !truthy(t259094) ? t259094 : Value(!truthy(get(f3_105067, NM(2052), SITE(168772)))); }); !truthy(t259095) ? t259095 : Value(!truthy(get(f3_105067, NM(404), SITE(168773)))); }); !truthy(t259096) ? t259096 : get(f3_105067, NM(3939), SITE(168774)); }); double room8_105136 = (truthy(wide4_105135) ? ({ double t259102 = (num(get(get(f3_105067, NM(3939), SITE(168775)), NM(29), SITE(168776))) - 2.0); Jmin(t259102, ({ double t259101 = Jround((num(w_105062) * (truthy(({ const Value t259099 = G.SLIM2_4991; ({ const Value t259100[] = {i_105064}; invoke(t259099, NM(311), SITE(168778), t259100, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t259097 = G.PLATE_4992; ({ const Value t259098[] = {i_105064}; invoke(t259097, NM(311), SITE(168777), t259098, uint32_t(1)); }); })) ? 0.423 : (equal(i_105064, Value(15.0)) ? 0.396 : 0.406))))); (t259101 - Jround(num(get(get(f3_105067, NM(3939), SITE(168779)), NM(12), SITE(168780))))); })); }) : 0.0);
(void)({ Value t259104 = G.HUD_66; ({ const double t259103 = (((room8_105136 >= 186.0) && less(get(G.HUD_66, NM(2548), SITE(168781)), Value(3.0), 1)) ? room8_105136 : 0.0); set(t259104, NM(2546), Value(t259103), SITE(168782)); t259103; }); });
(void)({ Value t259108 = G.HUD_66; ({ const double t259107 = (truthy(({ const Value t259106 = ({ const Value t259105 = wide4_105135; !truthy(t259105) ? t259105 : get(self, NM(1762), SITE(168783)); }); !truthy(t259106) ? t259106 : Value(equal(get(g_105065, NM(884), SITE(168784)), Value(0.0))); })) ? room8_105136 : 0.0); set(t259108, NM(451), Value(t259107), SITE(168785)); t259107; }); });
Value B13_105137 = get(get(global(NM(5), SITE(168786)), NM(6), SITE(168787)), NM(18), SITE(168788)); bool on13_105138 = less(call(G.eights_100, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t259109 = B13_105137; ({ const Value t259110[] = {TX(47)}; invoke(t259109, NM(2416), SITE(168789), t259110, uint32_t(1)); }); }), Value(on13_105138))) {
(void)({ const Value t259111 = B13_105137; ({ const Value t259112[] = {TX(47), Value(on13_105138)}; invoke(t259111, NM(19), SITE(168790), t259112, uint32_t(2)); }); });
}
}
Value st4_105076 = made(SHAPE(2508), {get(self, NM(1762), SITE(168791)), ({ const Value t259113 = get(self, NM(3926), SITE(168792)); truthy(t259113) ? t259113 : Value(0.0); }), (truthy(get(self, NM(1762), SITE(168793))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t259114 = get(t_105060, NM(1437), SITE(168794)); equal(t259114, ({ 0.0; undefined; })); }) || less(get(t_105060, NM(1437), SITE(168795)), Value(0.0), 1))), get(self, NM(1821), SITE(168796)), ({ const Value t259115 = get(t_105060, NM(1445), SITE(168797)); !t259115.none() ? t259115 : Value((num(get(t_105060, NM(1909), SITE(168798))) / 3.6)); }), lengthOf(element(G.ART_990, i_105064), SITE(168799)), i_105064, get(self, NM(54), SITE(168800)), get(get(self, NM(1035), SITE(168801)), NM(710), SITE(168802)), get(get(self, NM(1035), SITE(168803)), NM(1330), SITE(168804)), get(get(self, NM(1035), SITE(168805)), NM(774), SITE(168806)), get(get(get(self, NM(1035), SITE(168807)), NM(2309), SITE(168808)), NM(770), SITE(168809)), get(self, NM(3941), SITE(168810)), (truthy(get(f3_105067, NM(331), SITE(168817))) ? Value(({ Value t259116 = get(f3_105067, NM(484), SITE(168811)); (num(t259116) - (0.12 * num(get(self, NM(984), SITE(168812))))); })) : (less(much2_105068, Value(2.0), 1) ? Value(0.64) : (less(H6_105074, Value(200.0), 1) ? Value((({ double t259119 = ({ double t259118 = ((num(H6_105074) - num(lie2_105073)) - info_105072); (t259118 - ({ double t259117 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_105068)) * num(H6_105074)); Jmax(t259117, (14.0 + (74.0 * num(get(self, NM(984), SITE(168813)))))); })); }); Jmin(t259119, num(((less(get(f3_105067, NM(516), SITE(168815)), Value(200.0), 1) && !truthy(get(self, NM(1762), SITE(168816)))) ? Value((num(get(f3_105067, NM(516), SITE(168814))) - 24.0)) : H6_105074))); }) / num(H6_105074))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(984), SITE(168818))))), Value(({ double t259123 = (truthy(get(f3_105067, NM(2052), SITE(168819))) ? 1.16 : 1.0); (t259123 * (1.0 + ({ Value t259122 = get(self, NM(984), SITE(168820)); (num(t259122) * num(({ const Value t259121 = ({ Value t259120 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t259120, get(self, NM(672), SITE(168821))); }); !t259121.none() ? t259121 : Value(0.0); }))); }))); })), get(self, NM(130), SITE(168822)), Value(function(w18431, "laid", 4, {i_105064, self}, 2)), ({ const Value t259124 = get(self, NM(2069), SITE(168823)); ({ const Value t259125[] = {t_105060, Value(0.0), Value(0.0)}; invoke(t259124, NM(1198), SITE(168824), t259125, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t259129 = ({ const Value t259126 = get(t_105060, NM(0), SITE(168825)); truthy(t259126) ? t259126 : Value(0.0); }); (num(t259129) / num(({ const Value t259128 = get(({ const Value t259127 = get(self, NM(3637), SITE(168826)); invoke(t259127, NM(2287), SITE(168827), nullptr, uint32_t(0)); }), NM(1924), SITE(168828)); truthy(t259128) ? t259128 : Value(7000.0); }))); }))), get(self, NM(2476), SITE(168829)), get(self, NM(473), SITE(168830)), ({ const Value t259131 = self; Value t259130 = get(t259131, NM(1438), SITE(168831)); if (t259130.none()) { t259130 = ({ const Value t259132 = self; invoke(t259132, NM(1472), SITE(168833), nullptr, uint32_t(0)); }); set(t259131, NM(1438), t259130, SITE(168832)); } t259130; }), get(self, NM(1379), SITE(168834)), ({ const Value t259133 = get(self, NM(3921), SITE(168835)); !truthy(t259133) ? t259133 : Value((std::fabs(num(get(t_105060, NM(1909), SITE(168836)))) > 1.0)); }), ({ const Value t259135 = get(self, NM(293), SITE(168837)); !truthy(t259135) ? t259135 : made(SHAPE(2316), {(truthy(({ const Value t259134 = get(get(self, NM(293), SITE(168840)), NM(1412), SITE(168841)); !truthy(t259134) ? t259134 : Value(less(get(t_105060, NM(1437), SITE(168842)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(293), SITE(168838)), NM(484), SITE(168839))), get(get(self, NM(293), SITE(168843)), NM(460), SITE(168844)), get(get(self, NM(293), SITE(168845)), NM(670), SITE(168846)), Value((less(get(t_105060, NM(1437), SITE(168847)), Value(0.0), 1) && less(get(t_105060, NM(38), SITE(168848)), Value(0.0), 0)))}); }), get(self, NM(140), SITE(168849)), get(self, NM(161), SITE(168850)), (mph_105066 ? TX(999) : ({ 0.0; undefined; })), ({ const Value t259137 = ({ Value t259136 = G.SHARE3_4983; element(t259136, get(get(self, NM(206), SITE(168851)), NM(751), SITE(168852))); }); !t259137.none() ? t259137 : Value(0.85); }), get(g_105065, NM(454), SITE(168853)), Value(function(w18433, "car", 6, {i_105064, w_105062, H6_105074, self}, 2))}); Value box10_105077 = made(SHAPE(2320), {Value(0.0), Value(0.0), w_105062, H6_105074, Value((truthy(get(get(self, NM(78), SITE(168856)), NM(669), SITE(168857))) ? (num(add(get(get(self, NM(78), SITE(168854)), NM(669), SITE(168855)), h4_105063)) - num(H6_105074)) : 0.0))}); Value flat11_105078 = Value(function(w18435, "flat11", 0, {x_105061, box10_105077, st4_105076, self}, 2)); Value r_105079 = (truthy(({ const Value t259160 = get(self, NM(1762), SITE(168899)); !truthy(t259160) ? t259160 : get(self, NM(1514), SITE(168900)); })) ? ({ const Value t259138 = get(self, NM(1514), SITE(168858)); ({ const Value t259139[] = {x_105061, box10_105077, st4_105076, made(SHAPE(2509), {get(g_105065, NM(884), SITE(168859)), t_105060, lie2_105073, Value(({ double t259141 = (((equal(get(g_105065, NM(884), SITE(168861)), Value(2.0)) && less(much2_105068, Value(3.0), 0)) && less(get(f3_105067, NM(516), SITE(168862)), Value(200.0), 1)) ? ((num(H6_105074) - num(get(f3_105067, NM(516), SITE(168860)))) + 14.0) : 0.0); Jmax(t259141, num(({ Value t259140 = add(add(Value(((equal(much2_105068, Value(2.0)) && !truthy(get(f3_105067, NM(331), SITE(168864)))) ? (truthy(cabin__105070) ? (less(global(NM(10), SITE(168863)), Value(680.0), 1) ? 58.0 : 62.0) : 20.0) : info_105072)), lie2_105073), Value(4.0)); add(t259140, (equal(get(g_105065, NM(884), SITE(168865)), Value(2.0)) ? call(G.stoop_65, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_105068, Value(2.0), 1) && !truthy(get(f3_105067, NM(331), SITE(168866))))), ({ Value t259143; t259143 = ({ const Value t259144 = get(self, NM(3637), SITE(168867)); const Value t259145 = get(t259144, NM(2287), SITE(168868)); if (t259145.none()) goto L259142; call(t259145, t259144, nullptr, uint32_t(0)); }); L259142: t259143; }), (truthy(({ const Value t259158 = ({ const Value t259156 = get(f3_105067, NM(704), SITE(168889)); !truthy(t259156) ? t259156 : Value(!equal(get(g_105065, NM(884), SITE(168890)), Value(2.0))); }); !truthy(t259158) ? t259158 : Value(!truthy(({ const Value t259157 = get(g_105065, NM(884), SITE(168891)); !truthy(t259157) ? t259157 : Value(less(get(element(G.ART_990, i_105064), NM(42), SITE(168892)), Value(1.9), 2)); }))); })) ? Value((({ double t259150 = (num(h4_105063) * 0.2); Jmax(t259150, ({ double t259149 = ({ double t259147 = (less(get(element(G.ART_990, i_105064), NM(42), SITE(168870)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_990, i_105064), NM(42), SITE(168869)), Value(1.9), 1) ? 0.48 : 0.4)); (t259147 * ({ double t259146 = (num(h4_105063) - num(get(f3_105067, NM(704), SITE(168871)))); (t259146 - (less(get(element(G.ART_990, i_105064), NM(42), SITE(168873)), Value(1.9), 1) ? (less(global(NM(10), SITE(168872)), Value(680.0), 1) ? 62.0 : 0.0) : prof_105071)); })); }); Jmin(t259149, num((less(get(f3_105067, NM(516), SITE(168876)), Value(200.0), 1) ? Value(({ Value t259148 = get(f3_105067, NM(516), SITE(168874)); (num(t259148) - ((less(get(element(G.ART_990, i_105064), NM(42), SITE(168875)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_105062))); })) : h4_105063))); })); }) / num(h4_105063))) : ((((!truthy(get(f3_105067, NM(331), SITE(168886))) && !truthy(much2_105068)) && !truthy(get(g_105065, NM(884), SITE(168887)))) && less(get(f3_105067, NM(516), SITE(168888)), Value(200.0), 1)) ? Value(({ double t259154 = (less(global(NM(10), SITE(168877)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t259154, ({ double t259153 = (({ double t259151 = (less(get(element(G.ART_990, i_105064), NM(42), SITE(168879)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_990, i_105064), NM(42), SITE(168878)), Value(1.9), 1) ? 0.48 : 0.42)); (t259151 * (num(H6_105074) - info_105072)); }) / num(H6_105074)); Jmin(t259153, (({ Value t259152 = get(f3_105067, NM(516), SITE(168880)); (num(t259152) - ((less(get(element(G.ART_990, i_105064), NM(42), SITE(168881)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_105062))); }) / num(H6_105074))); })); })) : (((!truthy(get(f3_105067, NM(331), SITE(168884))) && less(much2_105068, Value(3.0), 0)) && less(get(element(G.ART_990, i_105064), NM(42), SITE(168885)), Value(1.9), 1)) ? Value(({ double t259155 = (less(get(element(G.ART_990, i_105064), NM(42), SITE(168882)), Value(3.0), 1) ? 0.58 : 0.48); (t259155 * (less(global(NM(10), SITE(168883)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_105071) / num(H6_105074))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_105067, NM(331), SITE(168893))) && less(much2_105068, Value(3.0), 0)) && less(get(element(G.ART_990, i_105064), NM(42), SITE(168894)), Value(3.0), 1)) ? (num(w_105062) * 0.46) : 0.0)), get(f3_105067, NM(331), SITE(168895)), get(f3_105067, NM(2052), SITE(168896)), Value(function(w18436, "floor", 0, {f3_105067}, 2)), Value((truthy(({ const Value t259159 = self; invoke(t259159, NM(294), SITE(168897), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat11_105078}; invoke(t259138, NM(339), SITE(168898), t259139, uint32_t(5)); }); }) : call(flat11_105078, undefined, nullptr, uint32_t(0)));
{
Value c2_105158 = ({ const Value t259162 = self; Value t259161 = get(t259162, NM(998), SITE(168901)); if (!truthy(t259161)) { t259161 = construct(G.Cover_255, nullptr, uint32_t(0)); set(t259162, NM(998), t259161, SITE(168902)); } t259161; });
if (less(({ const Value t259163 = c2_105158; ({ const Value t259164[] = {({ const Value t259166 = ({ const Value t259165 = get(self, NM(1762), SITE(168903)); !truthy(t259165) ? t259165 : Value(!truthy(get(self, NM(3631), SITE(168904)))); }); !truthy(t259166) ? t259166 : Value(!truthy(get(self, NM(585), SITE(168905)))); }), get(self, NM(1514), SITE(168906)), ({ const Value t259167 = get(t_105060, NM(1445), SITE(168907)); !t259167.none() ? t259167 : Value((num(get(t_105060, NM(1909), SITE(168908))) / 3.6)); }), ({ const Value t259168 = get(self, NM(3931), SITE(168909)); truthy(t259168) ? t259168 : Value(0.0); })}; invoke(t259163, NM(429), SITE(168910), t259164, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C6_105159 = ({ const Value t259169 = get(self, NM(157), SITE(168911)); ({ const Value t259170[] = {get(self, NM(1821), SITE(168912))}; invoke(t259169, NM(126), SITE(168913), t259170, uint32_t(1)); }); }); Value q2_105160 = ({ const Value t259175 = ({ const Value t259173 = ({ const Value t259171 = listed({get(get(C6_105159, NM(129), SITE(168914)), NM(397), SITE(168915)), get(get(C6_105159, NM(129), SITE(168916)), NM(1388), SITE(168917))}); ({ const Value t259172[] = {Value(function(w18437, "", 1, {self}, 2))}; invoke(t259171, NM(16), SITE(168918), t259172, uint32_t(1)); }); }); ({ const Value t259174[] = {Value(function(w18438, "", 1, {}, 2))}; invoke(t259173, NM(386), SITE(168919), t259174, uint32_t(1)); }); }); truthy(t259175) ? t259175 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick6_105161 = ({ Value t259177; t259177 = ({ const Value t259179 = ({ Value t259178 = G.GO3_4986; element(t259178, get(get(self, NM(206), SITE(168920)), NM(79), SITE(168921))); }); if (t259179.none()) goto L259176; ({ const Value t259180[] = {Value(function(w18439, "", 1, {C6_105159}, 2))}; invoke(t259179, NM(386), SITE(168922), t259180, uint32_t(1)); }); }); L259176: t259177; });
(void)({ const double t259181 = (truthy(get(f3_105067, NM(331), SITE(168923))) ? (num(H6_105074) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H6_105074) * 0.3))), H6_105074)) - info_105072) / 2.0)); set(c2_105158, NM(624), Value(t259181), SITE(168924)); t259181; });
double lies4_105162 = Jmin(0.92, num(({ const Value t259182 = get(r_105079, NM(363), SITE(168925)); truthy(t259182) ? t259182 : Value(0.0); }))); Value soil_105163 = ((lies4_105162 > 0.02) ? ({ const Value t259183 = q2_105160; ({ const Value t259184[] = {Value(function(w18440, "", 2, {Value(lies4_105162)}, 2))}; invoke(t259183, NM(16), SITE(168926), t259184, uint32_t(1)); }); }) : q2_105160);
(void)({ const Value t259185 = c2_105158; ({ const Value t259186[] = {x_105061, box10_105077, get(r_105079, NM(247), SITE(168927)), ({ Value t259188; t259188 = ({ const Value t259189 = get(r_105079, NM(247), SITE(168928)); if (t259189.none()) goto L259187; const Value t259190 = get(t259189, NM(302), SITE(168929)); if (t259190.none()) goto L259187; ({ const Value t259191[] = {soil_105163}; call(t259190, t259189, t259191, uint32_t(1)); }); }); L259187: t259188; }), ({ const Value t259195 = ({ Value t259193; t259193 = ({ const Value t259194 = get(self, NM(1514), SITE(168930)); if (t259194.none()) goto L259192; get(t259194, NM(308), SITE(168931)); }); L259192: t259193; }); !t259195.none() ? t259195 : Value((truthy(get(f3_105067, NM(331), SITE(168932))) ? 0.3 : 0.5)); }), ({ const Value t259204 = ({ const Value t259203 = (truthy(({ const Value t259202 = ({ const Value t259200 = get(self, NM(3907), SITE(168934)); !truthy(t259200) ? t259200 : Value(({ Value t259199 = element(get(self, NM(3907), SITE(168935)), 2.0); equal(t259199, get(get(self, NM(206), SITE(168936)), NM(79), SITE(168937))); })); }); !truthy(t259202) ? t259202 : Value((std::fabs(({ Value t259201 = element(get(self, NM(3907), SITE(168938)), 0.0); (num(t259201) - num(get(self, NM(1821), SITE(168939)))); })) < 60.0)); })) ? element(get(self, NM(3907), SITE(168933)), 1.0) : ({ Value t259197; t259197 = ({ const Value t259198 = pick6_105161; if (t259198.none()) goto L259196; element(t259198, 1.0); }); L259196: t259197; })); truthy(t259203) ? t259203 : get(get(C6_105159, NM(129), SITE(168940)), NM(65), SITE(168941)); }); truthy(t259204) ? t259204 : TX(2); }), Value(Jmod(num(get(C6_105159, NM(137), SITE(168942))), 9973.0)), get(c2_105158, NM(624), SITE(168943))}; invoke(t259185, NM(339), SITE(168944), t259186, uint32_t(8)); }); });
}
}
}
(void)({ const Value t259205 = get(r_105079, NM(182), SITE(168945)); set(self, NM(3910), t259205, SITE(168946)); t259205; });
(void)({ const bool t259207 = ({ Value t259206 = get(r_105079, NM(1448), SITE(168947)); less(t259206, Value((truthy(get(self, NM(230), SITE(168948))) ? 0.12 : 0.3)), 1); }); set(self, NM(230), Value(t259207), SITE(168949)); t259207; });
(void)({ const Value t259208 = get(r_105079, NM(1448), SITE(168950)); set(self, NM(1448), t259208, SITE(168951)); t259208; });
(void)({ const Value t259210 = (truthy(get(r_105079, NM(247), SITE(168955))) ? ({ const Value t259209[] = {get(r_105079, NM(247), SITE(168952)), get(self, NM(157), SITE(168953)), get(self, NM(1821), SITE(168954))}; call(G.within_324, undefined, t259209, uint32_t(3)); }) : null); set(self, NM(527), t259210, SITE(168956)); t259210; });
(void)({ const Value t259211 = get(r_105079, NM(274), SITE(168957)); set(self, NM(274), t259211, SITE(168958)); t259211; });
(void)({ const Value t259212 = get(r_105079, NM(318), SITE(168959)); set(self, NM(318), t259212, SITE(168960)); t259212; });
(void)({ const Value t259213 = get(r_105079, NM(231), SITE(168961)); set(self, NM(231), t259213, SITE(168962)); t259213; });
(void)({ const Value t259216 = ({ const Value t259215 = self; Value t259214 = get(t259215, NM(2053), SITE(168963)); if (!truthy(t259214)) { t259214 = construct(G.RoadFeel_4981, nullptr, uint32_t(0)); set(t259215, NM(2053), t259214, SITE(168964)); } t259214; }); ({ const Value t259217[] = {made(SHAPE(2510), {get(self, NM(157), SITE(168965)), get(r_105079, NM(158), SITE(168966)), get(self, NM(1821), SITE(168967)), ({ const Value t259218 = get(t_105060, NM(1445), SITE(168968)); !t259218.none() ? t259218 : Value((num(get(t_105060, NM(1909), SITE(168969))) / 3.6)); }), Value(({ Value t259222 = get(({ const Value t259219 = get(element(G.ART_990, i_105064), NM(592), SITE(168970)); ({ const Value t259220[] = {Value((-1.0))}; invoke(t259219, NM(54), SITE(168971), t259220, uint32_t(1)); }); }), NM(7), SITE(168972)); (num(t259222) - (num(({ Value t259221 = get(element(G.ART_990, i_105064), NM(720), SITE(168973)); add(t259221, get(element(G.ART_990, i_105064), NM(669), SITE(168974))); })) / 2.0)); })), get(self, NM(3931), SITE(168975)), ({ const Value t259223 = get(get(self, NM(2069), SITE(168976)), NM(123), SITE(168977)); truthy(t259223) ? t259223 : Value(0.0); }), get(({ const Value t259224[] = {get(self, NM(157), SITE(168978))}; call(G.liveOf_2029, undefined, t259224, uint32_t(1)); }), NM(751), SITE(168979)), get(r_105079, NM(363), SITE(168980)), get(get(r_105079, NM(158), SITE(168981)), NM(525), SITE(168982)), Value((less(get(get(self, NM(1035), SITE(168983)), NM(710), SITE(168984)), Value(0.4), 1) || !!truthy(get(self, NM(585), SITE(168985))))), (truthy(get(self, NM(585), SITE(168987))) ? null : get(self, NM(1035), SITE(168986)))}), Value(function(w18441, "", 2, {self}, 2))}; invoke(t259216, NM(429), SITE(168988), t259217, uint32_t(2)); }); });
{
Value A3_105171 = get(self, NM(527), SITE(168989)); double l2_105172 = (truthy(A3_105171) ? (num(({ Value t259226 = ({ Value t259225 = element(A3_105171, 0.0); add(t259225, element(A3_105171, 1.0)); }); add(t259226, element(A3_105171, 2.0)); })) / 3.0) : 0.0); double p_105173 = (l2_105172 * ({ Value t259244 = ({ const Value t259227 = get(r_105079, NM(363), SITE(168990)); truthy(t259227) ? t259227 : Value(0.0); }); Value t259245 = ({ const Value t259231 = ({ Value t259229; t259229 = ({ const Value t259230 = get(r_105079, NM(247), SITE(168991)); if (t259230.none()) goto L259228; get(t259230, NM(1187), SITE(168992)); }); L259228: t259229; }); truthy(t259231) ? t259231 : Value(0.0); }); Value t259246 = ({ const Value t259232 = get(get(r_105079, NM(158), SITE(168993)), NM(216), SITE(168994)); truthy(t259232) ? t259232 : Value(0.0); }); double t259247 = (truthy(({ Value t259234; t259234 = ({ const Value t259236 = ({ const Value t259235 = get(get(get(self, NM(157), SITE(168995)), NM(79), SITE(168996)), NM(424), SITE(168997)); if (t259235.none()) goto L259233; element(t259235, get(get(r_105079, NM(158), SITE(168998)), NM(409), SITE(168999))); }); if (t259236.none()) goto L259233; get(t259236, NM(514), SITE(169000)); }); L259233: t259234; })) ? 0.7 : 0.0); double t259248 = (truthy(get(get(get(self, NM(157), SITE(169001)), NM(79), SITE(169002)), NM(999), SITE(169003))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t259244), num(t259245)), num(t259246)), t259247), t259248), num(({ const Value t259243 = ({ const Value t259242 = ({ const Value t259238 = get(self, NM(1762), SITE(169004)); !truthy(t259238) ? t259238 : Value(equal(get(({ const Value t259237 = get(self, NM(3637), SITE(169005)); invoke(t259237, NM(3920), SITE(169006), nullptr, uint32_t(0)); }), NM(884), SITE(169007)), Value(1.0))); }); !truthy(t259242) ? t259242 : ({ Value t259240; t259240 = ({ const Value t259241 = get(self, NM(1514), SITE(169008)); if (t259241.none()) goto L259239; get(t259241, NM(1163), SITE(169009)); }); L259239: t259240; }); }); truthy(t259243) ? t259243 : Value(0.0); }))), 0.3); }));
(void)({ const Value t259249 = G.EYE_105; const Value t259251 = get(t259249, NM(36), SITE(169010)); const Value t259252 = add(t259251, Value((({ Value t259254 = ({ const Value t259253[] = {Value(((p_105173 - 0.3) / 0.2))}; call(G.clamp27_4994, undefined, t259253, uint32_t(1)); }); (num(t259254) - num(get(G.EYE_105, NM(36), SITE(169011)))); }) * 0.06))); set(t259249, NM(36), t259252, SITE(169012)); t259252; });
(void)({ const double t259255 = p_105173; set(self, NM(614), Value(t259255), SITE(169013)); t259255; });
Value B13_105174 = get(get(global(NM(5), SITE(169014)), NM(6), SITE(169015)), NM(18), SITE(169016)); Value on13_105175 = ({ const Value t259256 = B13_105174; ({ const Value t259257[] = {TX(384)}; invoke(t259256, NM(2416), SITE(169017), t259257, uint32_t(1)); }); });
if ((truthy(on13_105175) ? less(get(G.EYE_105, NM(36), SITE(169018)), Value(0.35), 0) : less(get(G.EYE_105, NM(36), SITE(169019)), Value(0.65), 1))) {
(void)({ const Value t259258 = B13_105174; ({ const Value t259259[] = {TX(384), Value(!truthy(on13_105175))}; invoke(t259258, NM(19), SITE(169020), t259259, uint32_t(2)); }); });
}
}
(void)({ const Value t259261 = ({ const Value t259260 = get(get(r_105079, NM(158), SITE(169021)), NM(525), SITE(169022)); truthy(t259260) ? t259260 : Value(0.0); }); set(self, NM(3918), t259261, SITE(169023)); t259261; });
(void)({ const Value t259263 = ({ const Value t259262 = get(r_105079, NM(363), SITE(169024)); truthy(t259262) ? t259262 : Value(0.0); }); set(self, NM(3919), t259263, SITE(169025)); t259263; });
(void)({ const Value t259264 = get(get(r_105079, NM(158), SITE(169026)), NM(66), SITE(169027)); set(self, NM(66), t259264, SITE(169028)); t259264; });
(void)({ const bool t259265 = !!truthy(get(get(r_105079, NM(158), SITE(169029)), NM(522), SITE(169030))); set(self, NM(325), Value(t259265), SITE(169031)); t259265; });
(void)({ const bool t259266 = !!truthy(get(get(r_105079, NM(158), SITE(169032)), NM(487), SITE(169033))); set(self, NM(487), Value(t259266), SITE(169034)); t259266; });
Value o_105080 = ({ const Value t259267 = get(self, NM(157), SITE(169035)); ({ const Value t259268[] = {get(self, NM(1821), SITE(169036)), get(self, NM(140), SITE(169037))}; invoke(t259267, NM(54), SITE(169038), t259268, uint32_t(2)); }); }); double hh_105081 = std::floor(Jmod(num(get(self, NM(140), SITE(169039))), 24.0)); double mm_105082 = std::floor((Jmod(num(get(self, NM(140), SITE(169040))), 1.0) * 60.0)); double y_105083 = (({ double t259269 = ((num(H6_105074) - num(lie2_105073)) - info_105072); (t259269 - (truthy(get(f3_105067, NM(331), SITE(169042))) ? (num(get(f3_105067, NM(3642), SITE(169041))) - info_105072) : 0.0)); }) + 12.0); Value up6_105084 = ({ const Value t259270 = self; ({ const Value t259271[] = {Value((num(get(o_105080, NM(423), SITE(169043))) * 100.0))}; invoke(t259270, NM(450), SITE(169044), t259271, uint32_t(1)); }); });
(void)({ const Value t259272 = TX(13); set(x_105061, NM(31), t259272, SITE(169045)); t259272; });
{

{
double go4_105183 = (truthy(get(self, NM(205), SITE(169046))) ? 0.3 : 1.0);
(void)({ const Value t259275 = (({ Value t259274 = get(self, NM(987), SITE(169049)); equal(t259274, ({ 0.0; undefined; })); }) ? Value(go4_105183) : ({ Value t259273 = get(self, NM(987), SITE(169047)); add(t259273, Value(((go4_105183 - num(get(self, NM(987), SITE(169048)))) * 0.08))); })); set(self, NM(987), t259275, SITE(169050)); t259275; });
}
if (truthy(get(f3_105067, NM(13), SITE(169051)))) {
(void)({ double t259277 = ({ Value t259276 = add(get(f3_105067, NM(13), SITE(169052)), Value(34.0)); (num(t259276) * (0.35 + (0.3 * num(get(self, NM(987), SITE(169053)))))); }); f18443(0.0, Value(t259277), (0.5 * num(get(self, NM(987), SITE(169054)))), Value(0.0), x_105061, w_105062); });
}
if (truthy(({ const Value t259280 = ({ const Value t259279 = ({ const double t259278 = foot8_105075; !truthy(t259278) ? Value(t259278) : Value(less(much2_105068, Value(3.0), 0)); }); !truthy(t259279) ? t259279 : get(self, NM(1762), SITE(169055)); }); !truthy(t259280) ? t259280 : Value(equal(get(g_105065, NM(884), SITE(169056)), Value(1.0))); }))) {
{
double s2_105184 = ((num(H6_105074) - num(get(f3_105067, NM(3642), SITE(169057)))) - 14.0);
(void)f18443((s2_105184 - 40.0), Value(s2_105184), 0.0, Value(0.56), x_105061, w_105062);
(void)f18443(s2_105184, H6_105074, 0.56, Value(0.82), x_105061, w_105062);
}
} else {
if (truthy(foot8_105075)) {
(void)({ double t259281 = (num(H6_105074) - foot8_105075); f18443(t259281, H6_105074, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(205), SITE(169058))) ? 0.0 : 0.5))}), much2_105068), x_105061, w_105062); });
} else {
if (truthy(info_105072)) {
{
double a2_105185 = (truthy(({ const Value t259282 = get(self, NM(1762), SITE(169059)); !truthy(t259282) ? t259282 : Value(equal(get(g_105065, NM(884), SITE(169060)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t259283 = ((num(H6_105074) - info_105072) - 22.0); f18443(t259283, Value((num(H6_105074) - info_105072)), 0.0, Value(a2_105185), x_105061, w_105062); });
(void)({ const Value t259284 = glue({TX(21), Value(a2_105185), TX(22)}); set(x_105061, NM(27), t259284, SITE(169061)); t259284; });
(void)({ const Value t259285 = x_105061; ({ const Value t259286[] = {Value(0.0), Value((num(H6_105074) - info_105072)), w_105062, Value(info_105072)}; invoke(t259285, NM(46), SITE(169062), t259286, uint32_t(4)); }); });
}
}
}
}
{
Value L3_105186 = ({ const Value t259287 = self; ({ const Value t259288[] = {f3_105067, w_105062, Value(y_105083), H6_105074}; invoke(t259287, NM(484), SITE(169063), t259288, uint32_t(4)); }); }); Value a2_105187 = (truthy(({ const Value t259291 = ({ const Value t259290 = get(f3_105067, NM(331), SITE(169065)); !truthy(t259290) ? t259290 : get(get(self, NM(206), SITE(169066)), NM(430), SITE(169067)); }); !truthy(t259291) ? t259291 : Value(less(much2_105068, Value(2.0), 0)); })) ? (truthy(L3_105186) ? Value(1.0) : ({ const Value t259289[] = {Value(((1.0 - num(get(self, NM(987), SITE(169064)))) / 0.7))}; call(G.clamp27_4994, undefined, t259289, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t259292 = L3_105186; set(self, NM(217), t259292, SITE(169068)); t259292; });
if (truthy(({ const Value t259299 = ({ const Value t259298 = ({ const Value t259295 = ({ const Value t259294 = ({ const Value t259293 = get(f3_105067, NM(331), SITE(169069)); !truthy(t259293) ? t259293 : Value(!truthy(much2_105068)); }); !truthy(t259294) ? t259294 : get(self, NM(1762), SITE(169070)); }); !truthy(t259295) ? t259295 : get(self, NM(1514), SITE(169071)); }); !truthy(t259298) ? t259298 : ({ const Value t259296 = get(get(global(NM(5), SITE(169072)), NM(6), SITE(169073)), NM(18), SITE(169074)); ({ const Value t259297[] = {TX(4899)}; invoke(t259296, NM(2416), SITE(169075), t259297, uint32_t(1)); }); }); }); !truthy(t259299) ? t259299 : get(f3_105067, NM(3939), SITE(169076)); }))) {
{
Value m4_105188 = get(f3_105067, NM(3939), SITE(169077));
(void)({ double t259301 = (num(get(m4_105188, NM(12), SITE(169078))) - 12.0); double t259302 = ({ Value t259300 = get(m4_105188, NM(1951), SITE(169079)); (num(t259300) - (truthy(get(f3_105067, NM(404), SITE(169080))) ? 80.0 : 114.0)); }); Value t259303 = add(get(m4_105188, NM(332), SITE(169081)), Value(12.0)); f7(x_105061, t259301, t259302, t259303, add(get(m4_105188, NM(1951), SITE(169082)), Value(6.0)), MISSING); });
}
}
if (less(a2_105187, Value(0.02), 1)) {
{
(void)({ const Value t259304 = x_105061; invoke(t259304, NM(35), SITE(169083), nullptr, uint32_t(0)); });
(void)({ const Value t259305 = a2_105187; set(x_105061, NM(30), t259305, SITE(169084)); t259305; });
if (truthy(({ const Value t259308 = L3_105186; !truthy(t259308) ? t259308 : ({ const Value t259306 = get(get(global(NM(5), SITE(169085)), NM(6), SITE(169086)), NM(18), SITE(169087)); ({ const Value t259307[] = {TX(4899)}; invoke(t259306, NM(2416), SITE(169088), t259307, uint32_t(1)); }); }); }))) {
(void)({ double t259311 = (num(get(L3_105186, NM(7), SITE(169089))) - 12.0); double t259312 = (num(get(L3_105186, NM(8), SITE(169090))) - 4.0); Value t259313 = add(({ Value t259309 = get(L3_105186, NM(7), SITE(169091)); add(t259309, get(L3_105186, NM(4), SITE(169092))); }), Value(12.0)); f7(x_105061, t259311, t259312, t259313, add(({ Value t259310 = get(L3_105186, NM(8), SITE(169093)); add(t259310, get(L3_105186, NM(209), SITE(169094))); }), Value(4.0)), MISSING); });
}
(void)({ Value t259316 = ({ const Value t259314 = L3_105186; truthy(t259314) ? t259314 : made(SHAPE(1991), {Value((num(w_105062) * 0.22)), Value(1.0), Value((num(w_105062) * 0.56)), Value(48.0)}); }); Value t259317 = get(self, NM(157), SITE(169095)); f2485(x_105061, t259316, t259317, made(SHAPE(2511), {get(self, NM(1821), SITE(169096)), get(self, NM(140), SITE(169097)), Value(((mph_105066 ? 10.0 : 8.0) * (truthy(({ const Value t259315 = L3_105186; !truthy(t259315) ? t259315 : Value(less(get(L3_105186, NM(4), SITE(169099)), Value(300.0), 0)); })) ? (less(get(L3_105186, NM(4), SITE(169098)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_105066 ? TX(999) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t259318 = x_105061; invoke(t259318, NM(40), SITE(169100), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_105068, Value(2.0), 0)) {
(void)({ const Value t259319 = self; ({ const Value t259320[] = {x_105061, (truthy(get(f3_105067, NM(331), SITE(169103))) ? Value(((2.0 * num(get(get(self, NM(978), SITE(169101)), NM(7), SITE(169102)))) + 40.0)) : w_105062), Value((truthy(get(f3_105067, NM(331), SITE(169106))) ? (num(get(get(self, NM(978), SITE(169104)), NM(8), SITE(169105))) - 12.0) : (y_105083 - 44.0)))}; invoke(t259319, NM(3942), SITE(169107), t259320, uint32_t(3)); }); });
}
if (truthy(({ const Value t259324 = ({ const Value t259321 = get(f3_105067, NM(331), SITE(169108)); !truthy(t259321) ? t259321 : Value(less(much2_105068, Value(3.0), 0)); }); !truthy(t259324) ? t259324 : Value(!truthy(({ const Value t259322 = get(get(global(NM(5), SITE(169109)), NM(6), SITE(169110)), NM(18), SITE(169111)); ({ const Value t259323[] = {TX(4899)}; invoke(t259322, NM(2416), SITE(169112), t259323, uint32_t(1)); }); }))); }))) {
(void)({ const Value t259325[] = {x_105061, w_105062, Value((num(h4_105063) * 0.38)), h4_105063, Value((0.35 * num(get(G.EYE_105, NM(36), SITE(169113)))))}; call(G.dusk_94, undefined, t259325, uint32_t(5)); });
}
Value soft9_105086 = (truthy(get(f3_105067, NM(331), SITE(169115))) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(576), SITE(169114)));
(void)({ const Value t259327 = ({ const Value t259326[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259326, uint32_t(2)); }); set(x_105061, NM(26), t259327, SITE(169116)); t259327; });
(void)({ const Value t259328 = TX(13); set(x_105061, NM(31), t259328, SITE(169117)); t259328; });
Value l_105087 = get(f3_105067, NM(210), SITE(169118)); double e_105088 = (num(w_105062) - num(get(f3_105067, NM(165), SITE(169119)))); double m3_105089 = (e_105088 - num(l_105087));
Value inside12_105090 = ({ const bool t259331 = !!truthy(get(self, NM(1514), SITE(169120))); !t259331 ? Value(t259331) : ({ const Value t259329 = get(get(global(NM(5), SITE(169121)), NM(6), SITE(169122)), NM(18), SITE(169123)); ({ const Value t259330[] = {TX(4899)}; invoke(t259329, NM(2416), SITE(169124), t259330, uint32_t(1)); }); }); });
Value trip4_105091 = (({ Value t259335 = get(self, NM(568), SITE(169129)); less(t259335, get(self, NM(2645), SITE(169130)), 1); }) ? glue({({ const Value t259333 = Value(f18442(Value(({ Value t259332 = get(self, NM(568), SITE(169125)); (num(t259332) - num(get(self, NM(2645), SITE(169126)))); })), mph_105066)); ({ const Value t259334[] = {Value(1.0)}; invoke(t259333, NM(201), SITE(169127), t259334, uint32_t(1)); }); }), TX(249), (mph_105066 ? TX(1145) : TX(663)), TX(2534)}) : (truthy(get(self, NM(568), SITE(169128))) ? TX(3245) : TX(2))); Value TRIP0_105092 = TX(14432);
Value lay3_105093 = Value(function(w18444, "lay3", 2, {l_105087, x_105061, Value(e_105088), inside12_105090, Value(reinterpret_cast<uint64_t>(wedge2_105096), 0), soft9_105086, Value(reinterpret_cast<uint64_t>(pour_105103), 0), Value(reinterpret_cast<uint64_t>(fuel2_105104), 0), Value(reinterpret_cast<uint64_t>(level2_105106), 0), self}, 2));

Value peak3_105095 = Value(function(w18454, "peak3", 2, {x_105061, soft9_105086}, 2));
if ((std::fabs(num(up6_105084)) > 0.4)) {
(void)({ const bool t259336 = less(up6_105084, Value(0.0), 0); set(self, NM(1199), Value(t259336), SITE(169131)); t259336; });
}
wedge2_105096->v = Value(function(w18455, "wedge2", 2, {x_105061, soft9_105086, self}, 2));
bool narrow2_105097 = (m3_105089 < 380.0);
if (narrow2_105097) {
(void)({ const Value t259338 = ({ const Value t259337[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t259337, uint32_t(2)); }); set(x_105061, NM(26), t259338, SITE(169132)); t259338; });
}
Value ft_105098 = (mph_105066 ? TX(14433) : TX(346)); Value len2_105099 = (mph_105066 ? TX(1145) : TX(663)); Value limit_105100 = (truthy(get(o_105080, NM(502), SITE(169135))) ? glue({TX(14434), (mph_105066 ? Value((Jround(((num(get(o_105080, NM(502), SITE(169133))) / 1.609) / 5.0)) * 5.0)) : get(o_105080, NM(502), SITE(169134)))}) : TX(14435)); Value dry6_105101 = (truthy(({ const Value t259340 = ({ const Value t259339 = get(t_105060, NM(2544), SITE(169137)); truthy(t259339) ? t259339 : Value(less(get(t_105060, NM(2459), SITE(169138)), Value(30.0), 0)); }); !truthy(t259340) ? t259340 : Value(less(get(t_105060, NM(2459), SITE(169139)), Value(0.0), 3)); })) ? glue({TX(14436), Value(Jround(f18442(Value((num(get(t_105060, NM(2459), SITE(169136))) * 1000.0)), mph_105066))), TX(249), len2_105099}) : TX(2));
if ((f18442(Value((num(get(t_105060, NM(2459), SITE(169140))) * 1000.0)), mph_105066) > 990.0)) {
(void)({ const Value t259341 = i_105064; set(self, NM(3943), t259341, SITE(169141)); t259341; });
}
bool long4_105102 = equal(get(self, NM(3943), SITE(169142)), i_105064);
pour_105103->v = Value((less(get(self, NM(1209), SITE(169143)), Value(0.0), 1) && less(get(t_105060, NM(2449), SITE(169144)), Value(0.0), 1))); fuel2_105104->v = glue({TX(14437), ({ const Value t259342[] = {get(t_105060, NM(2449), SITE(169145))}; call(G.litres_82, undefined, t259342, uint32_t(1)); }), TX(249), ({ const Value t259343 = G.U_21; ({ const Value t259344[] = {TX(5075)}; invoke(t259343, NM(65), SITE(169146), t259344, uint32_t(1)); }); })}); Value FUEL0_105105 = glue({TX(14438), ({ const Value t259345 = G.U_21; ({ const Value t259346[] = {TX(5075)}; invoke(t259345, NM(65), SITE(169147), t259346, uint32_t(1)); }); })}); level2_105106->v = Value(function(w18456, "level2", 2, {x_105061, FUEL0_105105, t_105060, self}, 2));
Value top__105108 = (truthy(get(o_105080, NM(502), SITE(169150))) ? (mph_105066 ? Value((Jround(((num(get(o_105080, NM(502), SITE(169148))) / 1.609) / 5.0)) * 5.0)) : get(o_105080, NM(502), SITE(169149))) : Value(0.0)); bool over23_105109 = (less(top__105108, Value(0.0), 1) && ({ double t259349 = ({ double t259348 = std::fabs(num(({ const Value t259347 = get(t_105060, NM(1909), SITE(169151)); truthy(t259347) ? t259347 : Value(0.0); }))); (t259348 * num(get(G.U_21, NM(87), SITE(169152)))); }); (t259349 > ((num(top__105108) * 1.03) + 1.0)); })); Value S37_105110 = get(G.HUD_66, NM(1111), SITE(169153));
(void)({ const Value t259350 = top__105108; set(S37_105110, NM(13), t259350, SITE(169154)); t259350; });
(void)({ const bool t259351 = (mph_105066 && (equal(get(G.U_21, NM(1161), SITE(169155)), Value(1.0)) || equal(get(get(get(self, NM(157), SITE(169156)), NM(79), SITE(169157)), NM(1353), SITE(169158)), TX(658)))); set(S37_105110, NM(2511), Value(t259351), SITE(169159)); t259351; });
(void)({ const bool t259352 = over23_105109; set(S37_105110, NM(516), Value(t259352), SITE(169160)); t259352; });
(void)({ const bool t259353 = !!truthy(dry6_105101); set(S37_105110, NM(484), Value(t259353), SITE(169161)); t259353; });
(void)({ const Value t259354 = pour_105103->v; set(S37_105110, NM(1209), t259354, SITE(169162)); t259354; });
(void)({ const double t259358 = ({ Value t259357 = get(t_105060, NM(2449), SITE(169163)); (num(t259357) / num(({ const Value t259356 = ({ const Value t259355 = get(self, NM(552), SITE(169164)); truthy(t259355) ? t259355 : get(t_105060, NM(2449), SITE(169165)); }); truthy(t259356) ? t259356 : Value(1.0); }))); }); set(S37_105110, NM(558), Value(t259358), SITE(169166)); t259358; });
(void)({ const bool t259359 = long4_105102; set(S37_105110, NM(105), Value(t259359), SITE(169167)); t259359; });
(void)({ const Value t259360 = (less(get(t_105060, NM(2459), SITE(169170)), Value(0.0), 1) ? Value(toStr(Value(Jround(f18442(Value((num(get(t_105060, NM(2459), SITE(169168))) * 1000.0)), mph_105066))))) : (less(get(t_105060, NM(2449), SITE(169169)), Value(0.0), 1) ? TX(3505) : TX(10))); set(S37_105110, NM(2459), t259360, SITE(169171)); t259360; });
(void)({ const Value t259361 = len2_105099; set(S37_105110, NM(59), t259361, SITE(169172)); t259361; });
(void)({ const Value t259365 = (truthy(get(self, NM(568), SITE(169177))) ? listed({TX(14439), ({ const Value t259363 = Value(Jmax(0.0, f18442(Value(({ Value t259362 = get(self, NM(568), SITE(169173)); (num(t259362) - num(get(self, NM(2645), SITE(169174)))); })), mph_105066))); ({ const Value t259364[] = {Value(1.0)}; invoke(t259363, NM(201), SITE(169175), t259364, uint32_t(1)); }); }), len2_105099, get(G.C_30, NM(39), SITE(169176)), TX(5187)}) : null); set(S37_105110, NM(568), t259365, SITE(169178)); t259365; });
{
Value k_105229 = get(self, NM(531), SITE(169179)); Value s2_105230 = get(self, NM(1821), SITE(169180));
if (((((!truthy(k_105229) || ({ Value t259366 = get(k_105229, NM(4), SITE(169181)); !equal(t259366, get(self, NM(157), SITE(169182))); })) || less(s2_105230, get(k_105229, NM(78), SITE(169183)), 1)) || less(s2_105230, Value((num(get(k_105229, NM(139), SITE(169184))) - 50.0)), 0)) || (less(get(k_105229, NM(78), SITE(169185)), Value(100000000.0), 1) && less(s2_105230, add(get(k_105229, NM(139), SITE(169186)), Value(5000.0)), 1)))) {
{
Value q2_105233 = ({ const Value t259367 = get(self, NM(157), SITE(169187)); ({ const Value t259368[] = {s2_105230, TX(41)}; invoke(t259367, NM(430), SITE(169188), t259368, uint32_t(2)); }); });
(void)({ const Value t259369 = made(SHAPE(2512), {get(self, NM(157), SITE(169189)), s2_105230, (truthy(q2_105233) ? get(q2_105233, NM(78), SITE(169190)) : Value(1000000000.0))}); set(self, NM(531), t259369, SITE(169191)); t259369; });
}
}
double m4_105231 = (num(get(get(self, NM(531), SITE(169192)), NM(78), SITE(169193))) - num(s2_105230)); double v_105232 = f18442(Value(m4_105231), mph_105066);
(void)({ const Value t259372 = ((m4_105231 > 100000000.0) ? null : listed({TX(14440), ({ const Value t259370 = Value(v_105232); ({ const Value t259371[] = {Value(((v_105232 < 99.95) ? 1.0 : 0.0))}; invoke(t259370, NM(201), SITE(169194), t259371, uint32_t(1)); }); }), len2_105099, get(G.C_30, NM(39), SITE(169195)), TX(5187)})); set(S37_105110, NM(531), t259372, SITE(169196)); t259372; });
}
(void)({ const Value t259375 = glue({Value(hh_105081), TX(147), ({ const Value t259373 = Value(toStr(Value(mm_105082))); ({ const Value t259374[] = {Value(2.0), TX(10)}; invoke(t259373, NM(1132), SITE(169197), t259374, uint32_t(2)); }); })}); set(S37_105110, NM(161), t259375, SITE(169198)); t259375; });
(void)({ const Value t259378 = glue({(less(up6_105084, Value(0.5), 1) ? TX(4876) : (less(up6_105084, Value((-0.5)), 0) ? TX(4877) : TX(2))), ({ const Value t259376 = Value(std::fabs(num(up6_105084))); ({ const Value t259377[] = {Value(0.0)}; invoke(t259376, NM(201), SITE(169199), t259377, uint32_t(1)); }); })}); set(S37_105110, NM(450), t259378, SITE(169200)); t259378; });
{
Value q2_105234 = ({ const Value t259382 = ({ Value t259380; t259380 = ({ const Value t259381 = get(self, NM(3914), SITE(169201)); if (t259381.none()) goto L259379; get(t259381, NM(39), SITE(169202)); }); L259379: t259380; }); truthy(t259382) ? t259382 : TX(2); }); Value i2_105235 = ({ const Value t259383 = q2_105234; ({ const Value t259384[] = {TX(249)}; invoke(t259383, NM(388), SITE(169203), t259384, uint32_t(1)); }); });
(void)({ const Value t259389 = (less(i2_105235, Value(0.0), 1) ? listed({({ const Value t259385 = q2_105234; ({ const Value t259386[] = {Value(0.0), i2_105235}; invoke(t259385, NM(237), SITE(169204), t259386, uint32_t(2)); }); }), ({ const Value t259387 = q2_105234; ({ const Value t259388[] = {add(i2_105235, Value(1.0))}; invoke(t259387, NM(237), SITE(169205), t259388, uint32_t(1)); }); })}) : listed({TX(3505), TX(2)})); set(S37_105110, NM(581), t259389, SITE(169206)); t259389; });
}
(void)({ const Value t259390[] = {(truthy(get(self, NM(1762), SITE(169208))) ? get(g_105065, NM(884), SITE(169207)) : Value(0.0)), get(self, NM(1514), SITE(169209))}; call(G.glare_93, undefined, t259390, uint32_t(2)); });
if (truthy(({ const Value t259391 = call(G.few_77, undefined, nullptr, uint32_t(0)); !truthy(t259391) ? t259391 : get(f3_105067, NM(704), SITE(169210)); }))) {
(void)({ const Value t259392[] = {x_105061, w_105062, Value(({ double t259393 = (((num(h4_105063) - num(get(f3_105067, NM(704), SITE(169211)))) - (truthy(prof_105071) ? prof_105071 : 0.0)) - 30.0); (t259393 - (60.0 * num(get(G.HUD_66, NM(1371), SITE(169212))))); })), h4_105063, Value(({ double t259394 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1371), SITE(169213))))); (t259394 * num(get(G.EYE_105, NM(36), SITE(169214)))); }))}; call(G.dusk_94, undefined, t259392, uint32_t(5)); });
}
Value own9_105111 = (truthy(({ const bool t259405 = equal(much2_105068, Value(1.0)); !t259405 ? Value(t259405) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? get(f3_105067, NM(331), SITE(169224)) : inside12_105090); })) ? ({ const Value t259395[] = {({ const Value t259396 = get(self, NM(3637), SITE(169215)); invoke(t259396, NM(2287), SITE(169216), nullptr, uint32_t(0)); }), t_105060, ({ const Value t259398 = self; Value t259397 = get(t259398, NM(557), SITE(169217)); if (!truthy(t259397)) { t259397 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259398, NM(557), t259397, SITE(169218)); } t259397; }), (truthy(inside12_105090) ? get((equal(({ Value t259403; t259403 = ({ const Value t259404 = get(self, NM(2168), SITE(169221)); if (t259404.none()) goto L259402; get(t259404, NM(148), SITE(169222)); }); L259402: t259403; }), i_105064) ? get(self, NM(2168), SITE(169219)) : ({ const Value t259401 = ({ Obj* t259399 = object(2); t259399->put(NM(148), i_105064); copyInto(t259399, ({ const Value t259400[] = {i_105064}; call(G.saying_215, undefined, t259400, uint32_t(1)); })); Value{t259399}; }); set(self, NM(2168), t259401, SITE(169220)); t259401; })), NM(474), SITE(169223)) : ({ 0.0; undefined; }))}; call(G.ownOf_89, undefined, t259395, uint32_t(4)); }) : Value(array()));
Value wordy_105112 = ({ const Value t259406 = own9_105111; ({ const Value t259407[] = {Value(function(w18458, "", 1, {}, 2))}; invoke(t259406, NM(16), SITE(169225), t259407, uint32_t(1)); }); }); Value oneway_105113 = listed({limit_105100, TX(14441), Value(0.0), (over23_105109 ? get(G.C_30, NM(32), SITE(169226)) : get(G.C_30, NM(39), SITE(169227)))}); Value tank3_105114 = listed({fuel2_105104->v, FUEL0_105105, Value(0.0), (truthy(pour_105103->v) ? TX(12) : (truthy(dry6_105101) ? get(G.C_30, NM(32), SITE(169228)) : Value(0.0)))});
Value L0_105115 = (truthy(({ const Value t259415 = ({ const Value t259414 = get(f3_105067, NM(331), SITE(169233)); !truthy(t259414) ? t259414 : ({ const Value t259412 = get(get(global(NM(5), SITE(169234)), NM(6), SITE(169235)), NM(18), SITE(169236)); ({ const Value t259413[] = {TX(4899)}; invoke(t259412, NM(2416), SITE(169237), t259413, uint32_t(1)); }); }); }); !truthy(t259415) ? t259415 : get(self, NM(1514), SITE(169238)); })) ? Value(Jmin((e_105088 - 104.0), num(({ const Value t259408 = get(self, NM(1514), SITE(169229)); ({ const Value t259409[] = {({ Value t259410 = add(l_105087, Value(G.BIG_60)); add(t259410, Value((truthy(get(f3_105067, NM(404), SITE(169230))) ? 10.0 : 16.0))); }), Value((y_105083 - 11.0)), Value(e_105088), Value((y_105083 + 20.0))}; invoke(t259408, NM(504), SITE(169231), t259409, uint32_t(4)); }); })))) : ({ Value t259411 = add(l_105087, Value(G.BIG_60)); add(t259411, Value((truthy(get(f3_105067, NM(404), SITE(169232))) ? 10.0 : 16.0))); }));
Value seen2_105116 = ({ const Value t259423 = ({ const Value t259418 = get(f3_105067, NM(331), SITE(169239)); !truthy(t259418) ? t259418 : ({ const Value t259416 = get(get(global(NM(5), SITE(169240)), NM(6), SITE(169241)), NM(18), SITE(169242)); ({ const Value t259417[] = {TX(4899)}; invoke(t259416, NM(2416), SITE(169243), t259417, uint32_t(1)); }); }); }); !truthy(t259423) ? t259423 : Value(!!truthy(({ Value t259420; t259420 = ({ const Value t259421 = get(self, NM(1514), SITE(169244)); if (t259421.none()) goto L259419; ({ const Value t259422[] = {l_105087, Value((y_105083 - 14.0)), Value((num(add(l_105087, Value(G.BIG_60))) - 4.0)), Value((y_105083 + 18.0))}; invoke(t259421, NM(1022), SITE(169245), t259422, uint32_t(4)); }); }); L259419: t259420; }))); });
Value inCab_105117 = ({ const Value t259428 = ({ const Value t259427 = ({ const Value t259424 = get(f3_105067, NM(331), SITE(169246)); !truthy(t259424) ? t259424 : Value(less(much2_105068, Value(3.0), 0)); }); !truthy(t259427) ? t259427 : ({ const Value t259425 = get(get(global(NM(5), SITE(169247)), NM(6), SITE(169248)), NM(18), SITE(169249)); ({ const Value t259426[] = {TX(4899)}; invoke(t259425, NM(2416), SITE(169250), t259426, uint32_t(1)); }); }); }); !truthy(t259428) ? t259428 : Value(!!truthy(get(self, NM(1514), SITE(169251)))); }); Value swift_105118 = (truthy(inCab_105117) ? Value(function(w18459, "", 0, {x_105061, seen2_105116, L0_105115, l_105087, Value(y_105083), Value(e_105088), t_105060, self}, 2)) : Value(function(w18460, "", 0, {f3_105067, seen2_105116, x_105061, t_105060, Value(e_105088), l_105087, Value(y_105083), self}, 2)));
if (less(much2_105068, Value(2.0), 1)) {
return undefined;
}
Value time_105119 = glue({Value(hh_105081), TX(147), ({ const Value t259429 = Value(toStr(Value(mm_105082))); ({ const Value t259430[] = {Value(2.0), TX(10)}; invoke(t259429, NM(1132), SITE(169252), t259430, uint32_t(2)); }); })}); Value warm16_105120 = ({ const Value t259431 = G.U_21; ({ const Value t259432[] = {TX(5050), ({ const Value t259438 = ({ Value t259434; t259434 = ({ const Value t259435 = get(get(self, NM(157), SITE(169253)), NM(79), SITE(169254)); const Value t259436 = get(t259435, NM(3944), SITE(169255)); if (t259436.none()) goto L259433; ({ const Value t259437[] = {get(self, NM(157), SITE(169256)), get(self, NM(1821), SITE(169257)), get(self, NM(140), SITE(169258))}; call(t259436, t259435, t259437, uint32_t(3)); }); }); L259433: t259434; }); !t259438.none() ? t259438 : get(o_105080, NM(142), SITE(169259)); })}; invoke(t259431, NM(78), SITE(169260), t259432, uint32_t(2)); }); }); Value range3_105121 = (less(get(t_105060, NM(2459), SITE(169262)), Value(0.0), 1) ? glue({TX(14436), Value(Jround(f18442(Value((num(get(t_105060, NM(2459), SITE(169261))) * 1000.0)), mph_105066))), TX(249), len2_105099}) : TX(2)); Value RANGE0_105122 = glue({TX(14436), (long4_105102 ? TX(5198) : TX(5199)), TX(249), len2_105099}); Value high4_105123 = glue({Value(Jround((num(get(o_105080, NM(42), SITE(169263))) * (mph_105066 ? 3.2808 : 1.0)))), TX(249), ft_105098}); Value tilt2_105124 = glue({(less(up6_105084, Value(0.05), 1) ? TX(4876) : (less(up6_105084, Value((-0.05)), 0) ? TX(4877) : TX(2))), ({ const Value t259439 = Value(std::fabs(num(up6_105084))); ({ const Value t259440[] = {Value(1.0)}; invoke(t259439, NM(201), SITE(169264), t259440, uint32_t(1)); }); }), TX(1970)}); Value thirst3_105125 = ({ const Value t259444 = ({ Value t259442; t259442 = ({ const Value t259443 = get(self, NM(3914), SITE(169265)); if (t259443.none()) goto L259441; get(t259443, NM(39), SITE(169266)); }); L259441: t259442; }); truthy(t259444) ? t259444 : TX(2); }); Value THIRST0_105126 = ({ const Value t259447 = ({ const Value t259445 = G.U_21; ({ const Value t259446[] = {Value(88.8)}; invoke(t259445, NM(473), SITE(169267), t259446, uint32_t(1)); }); }); ({ const Value t259448[] = {regex(TX(14442), ""), TX(5187)}; invoke(t259447, NM(1575), SITE(169268), t259448, uint32_t(2)); }); }); Value low9_105127 = (truthy(dry6_105101) ? get(G.C_30, NM(32), SITE(169269)) : Value(0.0)); Value q1_105128 = ({ const Value t259449 = get(self, NM(2485), SITE(169270)); truthy(t259449) ? t259449 : Value(object()); }); double F12_105129 = (mph_105066 ? 60.0 : 100.0);
Value drinks_105130 = (((std::fabs(num(({ const Value t259452 = get(t_105060, NM(1909), SITE(169276)); truthy(t259452) ? t259452 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_105128, NM(581), SITE(169277)), null)) ? listed({glue({TX(14443), Value(F12_105129), TX(249), ({ const Value t259450 = get(q1_105128, NM(581), SITE(169271)); ({ const Value t259451[] = {Value((less(get(q1_105128, NM(581), SITE(169272)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259450, NM(201), SITE(169273), t259451, uint32_t(1)); }); }), TX(2772)}), THIRST0_105126, Value(2.0), get(G.C_30, NM(39), SITE(169274))}) : listed({thirst3_105125, THIRST0_105126, Value(2.0), get(G.C_30, NM(39), SITE(169275))})); Value cabin2_105131 = listed({(less(much2_105068, Value(1.0), 1) ? ({ Arr* t259453 = array(3); t259453->push((truthy(get(S37_105110, NM(531), SITE(169280))) ? listed({glue({TX(14444), element(get(S37_105110, NM(531), SITE(169278)), 1.0), TX(249), len2_105099}), glue({TX(14445), len2_105099}), Value(1.0), get(G.C_30, NM(39), SITE(169279))}) : listed({TX(2), TX(2), Value(9.0)}))); t259453->push(listed({time_105119, TX(5201), Value(2.0), get(G.C_30, NM(39), SITE(169281))})); spread(t259453, (truthy(top__105108) ? listed({oneway_105113}) : Value(array()))); Value{t259453}; }) : (truthy(much2_105068) ? ({ Arr* t259454 = array(2); spread(t259454, wordy_105112); t259454->push(oneway_105113); Value{t259454}; }) : (truthy(trip4_105091) ? listed({listed({trip4_105091, TRIP0_105092, Value(0.0), get(G.C_30, NM(39), SITE(169282))}), oneway_105113}) : listed({listed({tilt2_105124, TX(14446), Value(3.0), Value(0.0), wedge2_105096->v}), drinks_105130, oneway_105113})))), listed({tank3_105114, (truthy(much2_105068) ? listed({thirst3_105125, THIRST0_105126, Value(3.0), get(G.C_30, NM(39), SITE(169283))}) : listed({time_105119, TX(5201), Value(3.0), get(G.C_30, NM(39), SITE(169284))})), listed({range3_105121, RANGE0_105122, Value(1.0), low9_105127})})});
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_105067, NM(331), SITE(169285)))) {
{
(void)({ const Value t259455 = TX(15); set(x_105061, NM(37), t259455, SITE(169286)); t259455; });
(void)({ const double t259456 = 5.0; set(x_105061, NM(25), Value(t259456), SITE(169287)); t259456; });
Value tilt3_105240 = listed({TX(5209), get(S37_105110, NM(450), SITE(169288)), TX(4895), get(G.C_30, NM(39), SITE(169289)), TX(5210)}); Value now4_105241 = listed({TX(5208), element(get(S37_105110, NM(581), SITE(169290)), 0.0), ({ const Value t259457 = element(get(S37_105110, NM(581), SITE(169291)), 1.0); ({ const Value t259458[] = {TX(1933), TX(2)}; invoke(t259457, NM(1575), SITE(169292), t259458, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(169293)), TX(5187)}); Value L3_105242 = (equal(much2_105068, Value(1.0)) ? ({ Arr* t259459 = array(3); t259459->push(now4_105241); spread(t259459, own9_105111); t259459->push(tilt3_105240); Value{t259459}; }) : ({ Arr* t259460 = array(3); t259460->push(now4_105241); spread(t259460, (truthy(get(S37_105110, NM(531), SITE(169295))) ? listed({get(S37_105110, NM(531), SITE(169294))}) : Value(array()))); t259460->push(listed({TX(5200), get(S37_105110, NM(161), SITE(169296)), TX(2), get(G.C_30, NM(39), SITE(169297)), TX(5201)})); Value{t259460}; })); double tight2_105243 = (equal(i_105064, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L3_105242, SITE(169298)), Value(1.0), 1) && ({ double t259461 = (e_105088 - num(f18462(top__105108, L3_105242, tight2_105243))); (t259461 < (num(w_105062) * (truthy(tight2_105243) ? 0.66 : 0.65))); }))) {
(void)({ const Value t259462 = L3_105242; invoke(t259462, NM(229), SITE(169299), nullptr, uint32_t(0)); });
}
Box* X_105246 = box(Value((e_105088 - num(f18462(top__105108, L3_105242, tight2_105243)))));
if (truthy(top__105108)) {
{
(void)({ const Value t259463[] = {x_105061, add(X_105246->v, Value(14.0)), Value((y_105083 + 7.0)), Value(14.0), top__105108, get(S37_105110, NM(2511), SITE(169300)), Value(over23_105109)}; call(G.roundel_95, undefined, t259463, uint32_t(7)); });
(void)(X_105246->v = add(X_105246->v, Value(36.0)));
}
}
(void)({ const Value t259464 = L3_105242; ({ const Value t259465[] = {Value(function(w18464, "", 1, {x_105061, Value(reinterpret_cast<uint64_t>(X_105246), 0), Value(y_105083), soft9_105086, Value(tight2_105243)}, 2))}; invoke(t259464, NM(21), SITE(169301), t259465, uint32_t(1)); }); });
(void)({ const Value t259466 = TX(131); set(x_105061, NM(37), t259466, SITE(169302)); t259466; });
(void)({ const double t259467 = 0.0; set(x_105061, NM(25), Value(t259467), SITE(169303)); t259467; });
}
} else {
if (truthy(({ const double t259471 = prof_105071; !truthy(t259471) ? Value(t259471) : ({ const Value t259470 = get(self, NM(205), SITE(169304)); truthy(t259470) ? t259470 : Value(!truthy(({ const Value t259468 = get(get(global(NM(5), SITE(169305)), NM(6), SITE(169306)), NM(18), SITE(169307)); ({ const Value t259469[] = {TX(1845)}; invoke(t259468, NM(2416), SITE(169308), t259469, uint32_t(1)); }); }))); }); }))) {
(void)({ Value t259473 = made(SHAPE(1991), {Value(0.0), Value(({ double t259472 = (num(h4_105063) - num(get(f3_105067, NM(704), SITE(169309)))); (t259472 - (truthy(get(f3_105067, NM(704), SITE(169310))) ? 70.0 : 62.0)); })), w_105062, Value(62.0)}); Value t259474 = get(self, NM(157), SITE(169311)); f2485(x_105061, t259473, t259474, made(SHAPE(2511), {get(self, NM(1821), SITE(169312)), get(self, NM(140), SITE(169313)), Value((mph_105066 ? 16.0 : 12.0)), (mph_105066 ? TX(999) : ({ 0.0; undefined; })), (truthy(get(f3_105067, NM(704), SITE(169314))) ? Value(1.0) : ({ 0.0; undefined; }))})); });
}
}
return undefined;
}
}
if (truthy(get(f3_105067, NM(404), SITE(169315)))) {
{
Value cab3_105251 = ({ const Value t259477 = ({ const Value t259475 = get(get(global(NM(5), SITE(169316)), NM(6), SITE(169317)), NM(18), SITE(169318)); ({ const Value t259476[] = {TX(4899)}; invoke(t259475, NM(2416), SITE(169319), t259476, uint32_t(1)); }); }); !truthy(t259477) ? t259477 : get(self, NM(1514), SITE(169320)); }); bool rest5_105252 = (std::fabs(num(({ const Value t259478 = get(t_105060, NM(1909), SITE(169321)); truthy(t259478) ? t259478 : Value(0.0); }))) < 4.0); Value q2_105253 = ({ const Value t259479 = get(self, NM(2485), SITE(169322)); truthy(t259479) ? t259479 : Value(object()); }); double fast_105254 = (mph_105066 ? 60.0 : 100.0);
(void)call(swift_105118, undefined, nullptr, uint32_t(0));
(void)({ const Value t259481 = ({ const Value t259480[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259480, uint32_t(2)); }); set(x_105061, NM(26), t259481, SITE(169323)); t259481; });
(void)({ const Value t259482 = TX(16); set(x_105061, NM(37), t259482, SITE(169324)); t259482; });
(void)({ const double t259483 = 5.0; set(x_105061, NM(25), Value(t259483), SITE(169325)); t259483; });

Value x02_105257 = L0_105115; Value F0_105258 = listed({fuel2_105104->v, FUEL0_105105, Value(1.0)}); Value way3_105259 = ({ Arr* t259484 = array(4); t259484->push(listed({warm16_105120, TX(14447), Value(1.0)})); t259484->push(listed({high4_105123, (mph_105066 ? TX(14448) : TX(14449)), Value(3.0), Value(0.0), peak3_105095})); t259484->push(listed({tilt2_105124, TX(14446), Value(0.0), Value(0.0), wedge2_105096->v})); spread(t259484, (truthy(trip4_105091) ? Value(array()) : listed({listed({glue({TX(14450), ({ const Value t259485 = Value(f18442(get(self, NM(2645), SITE(169326)), mph_105066)); ({ const Value t259486[] = {Value(1.0)}; invoke(t259485, NM(201), SITE(169327), t259486, uint32_t(1)); }); }), TX(249), len2_105099}), glue({TX(14451), len2_105099}), Value(2.0)})}))); Value{t259484}; });
if (truthy(cab3_105251)) {
{
(void)({ const Value t259487 = cabin2_105131; ({ const Value t259488[] = {Value(function(w18473, "", 2, {x02_105257, Value(e_105088), Value(y_105083), soft9_105086, x_105061, Value(reinterpret_cast<uint64_t>(pour_105103), 0), Value(reinterpret_cast<uint64_t>(fuel2_105104), 0), Value(reinterpret_cast<uint64_t>(level2_105106), 0)}, 2))}; invoke(t259487, NM(21), SITE(169328), t259488, uint32_t(1)); }); });
(void)({ const Value t259489 = TX(131); set(x_105061, NM(37), t259489, SITE(169329)); t259489; });
(void)({ const double t259490 = 0.0; set(x_105061, NM(25), Value(t259490), SITE(169330)); t259490; });
return undefined;
}
}
(void)f18466(x02_105257, e_105088, y_105083, ({ Arr* t259491 = array(3); t259491->push((truthy(trip4_105091) ? listed({trip4_105091, TRIP0_105092, Value(0.0), get(G.C_30, NM(39), SITE(169331))}) : listed({time_105119, TX(5201), Value(2.0), get(G.C_30, NM(39), SITE(169332))}))); spread(t259491, (truthy(({ const Value t259492 = pour_105103->v; truthy(t259492) ? t259492 : trip4_105091; })) ? Value(array()) : listed({F0_105258}))); t259491->push(oneway_105113); Value{t259491}; }), soft9_105086, x_105061, pour_105103, fuel2_105104, level2_105106);
(void)f18466(x02_105257, e_105088, (y_105083 + 18.0), ({ Arr* t259493 = array(3); t259493->push((truthy(pour_105103->v) ? tank3_105114 : listed({thirst3_105125, THIRST0_105126, Value(1.0), get(G.C_30, NM(39), SITE(169333))}))); spread(t259493, (!rest5_105252 ? Value(array()) : listed({listed({(!looseEqual(get(q2_105253, NM(581), SITE(169337)), null) ? glue({TX(14443), Value(fast_105254), TX(249), ({ const Value t259494 = get(q2_105253, NM(581), SITE(169334)); ({ const Value t259495[] = {Value((less(get(q2_105253, NM(581), SITE(169335)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259494, NM(201), SITE(169336), t259495, uint32_t(1)); }); }), TX(2772)}) : TX(2)), glue({TX(14443), Value(fast_105254), TX(14452)}), Value(3.0)}), listed({(less(get(q2_105253, NM(13), SITE(169340)), Value(1.0), 1) ? glue({TX(5010), ({ const Value t259496 = G.U_21; ({ const Value t259497[] = {get(q2_105253, NM(13), SITE(169338))}; invoke(t259496, NM(194), SITE(169339), t259497, uint32_t(1)); }); })}) : TX(2)), TX(14453), Value(4.0)})}))); t259493->push(listed({range3_105121, RANGE0_105122, Value(0.0), low9_105127})); Value{t259493}; }), soft9_105086, x_105061, pour_105103, fuel2_105104, level2_105106);
(void)f18466(l_105087, e_105088, (y_105083 - 18.0), way3_105259, soft9_105086, x_105061, pour_105103, fuel2_105104, level2_105106);
(void)({ const Value t259498 = TX(131); set(x_105061, NM(37), t259498, SITE(169341)); t259498; });
(void)({ const double t259499 = 0.0; set(x_105061, NM(25), Value(t259499), SITE(169342)); t259499; });
return undefined;
}
}
if (truthy(({ const Value t259501 = get(f3_105067, NM(331), SITE(169343)); !truthy(t259501) ? t259501 : ({ const Value t259500 = much2_105068; truthy(t259500) ? t259500 : two8_105069; }); }))) {
{
Value q0_105283 = ({ const Value t259502 = get(self, NM(2485), SITE(169344)); truthy(t259502) ? t259502 : Value(object()); }); double fast_105284 = (mph_105066 ? 60.0 : 100.0); bool rest5_105285 = (std::fabs(num(({ const Value t259503 = get(t_105060, NM(1909), SITE(169345)); truthy(t259503) ? t259503 : Value(0.0); }))) < 4.0);
(void)call(swift_105118, undefined, nullptr, uint32_t(0));
(void)({ const Value t259505 = ({ const Value t259504[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259504, uint32_t(2)); }); set(x_105061, NM(26), t259505, SITE(169346)); t259505; });
(void)({ const Value t259506 = TX(16); set(x_105061, NM(37), t259506, SITE(169347)); t259506; });
(void)({ const double t259507 = 5.0; set(x_105061, NM(25), Value(t259507), SITE(169348)); t259507; });
Value at15_105286 = ({ const Value t259508 = self; ({ const Value t259509[] = {f3_105067}; invoke(t259508, NM(2388), SITE(169349), t259509, uint32_t(1)); }); });
if (truthy(at15_105286)) {
{
double a2_105311 = (e_105088 - 134.0);
(void)({ const Value t259516 = listed({listed({listed({time_105119, TX(5201), Value(1.0), get(G.C_30, NM(39), SITE(169350))}), listed({limit_105100, TX(14441), Value(0.0), (over23_105109 ? get(G.C_30, NM(32), SITE(169351)) : get(G.C_30, NM(39), SITE(169352)))})}), listed({listed({tilt2_105124, TX(14446), Value(1.0), Value(0.0), wedge2_105096->v}), listed({high4_105123, (mph_105066 ? TX(14448) : TX(14449)), Value(1.0), Value(0.0), peak3_105095})}), listed({listed({warm16_105120, TX(14447), Value(1.0)}), (truthy(trip4_105091) ? listed({trip4_105091, TRIP0_105092, Value(0.0), get(G.C_30, NM(39), SITE(169353))}) : listed({glue({TX(14450), ({ const Value t259510 = Value(f18442(get(self, NM(2645), SITE(169354)), mph_105066)); ({ const Value t259511[] = {Value(1.0)}; invoke(t259510, NM(201), SITE(169355), t259511, uint32_t(1)); }); }), TX(249), len2_105099}), glue({TX(14451), len2_105099}), Value(1.0)}))}), ((rest5_105285 && (!looseEqual(get(q0_105283, NM(581), SITE(169364)), null) || less(get(q0_105283, NM(13), SITE(169365)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_105283, NM(581), SITE(169359)), null) ? glue({TX(14443), Value(fast_105284), TX(249), ({ const Value t259512 = get(q0_105283, NM(581), SITE(169356)); ({ const Value t259513[] = {Value((less(get(q0_105283, NM(581), SITE(169357)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259512, NM(201), SITE(169358), t259513, uint32_t(1)); }); }), TX(2772)}) : TX(2)), glue({TX(14443), Value(fast_105284), TX(14452)}), Value(1.0)}), listed({(less(get(q0_105283, NM(13), SITE(169362)), Value(1.0), 1) ? glue({TX(5010), ({ const Value t259514 = G.U_21; ({ const Value t259515[] = {get(q0_105283, NM(13), SITE(169360))}; invoke(t259514, NM(194), SITE(169361), t259515, uint32_t(1)); }); })}) : TX(2)), TX(14453), Value(0.0)})}) : listed({listed({thirst3_105125, THIRST0_105126, Value(0.0), get(G.C_30, NM(39), SITE(169363))})})), listed({listed({fuel2_105104->v, FUEL0_105105, Value(0.0), (truthy(pour_105103->v) ? TX(12) : low9_105127)}), listed({range3_105121, RANGE0_105122, Value(0.0), low9_105127})})}); ({ const Value t259517[] = {Value(function(w18481, "", 2, {Value(y_105083), Value(a2_105311), L0_105115, Value(e_105088), x_105061, at15_105286, soft9_105086, range3_105121, Value(reinterpret_cast<uint64_t>(pour_105103), 0), Value(reinterpret_cast<uint64_t>(fuel2_105104), 0), Value(reinterpret_cast<uint64_t>(level2_105106), 0)}, 2))}; invoke(t259516, NM(21), SITE(169366), t259517, uint32_t(1)); }); });
(void)({ const Value t259518 = TX(131); set(x_105061, NM(37), t259518, SITE(169367)); t259518; });
(void)({ const double t259519 = 0.0; set(x_105061, NM(25), Value(t259519), SITE(169368)); t259519; });
return undefined;
}
}
if (truthy(inCab_105117)) {
{
(void)({ const Value t259520 = cabin2_105131; ({ const Value t259521[] = {Value(function(w18482, "", 2, {Value(y_105083), L0_105115, Value(e_105088), x_105061, at15_105286, soft9_105086, range3_105121, Value(reinterpret_cast<uint64_t>(pour_105103), 0), Value(reinterpret_cast<uint64_t>(fuel2_105104), 0), Value(reinterpret_cast<uint64_t>(level2_105106), 0)}, 2))}; invoke(t259520, NM(21), SITE(169369), t259521, uint32_t(1)); }); });
(void)({ const Value t259522 = TX(131); set(x_105061, NM(37), t259522, SITE(169370)); t259522; });
(void)({ const double t259523 = 0.0; set(x_105061, NM(25), Value(t259523), SITE(169371)); t259523; });
return undefined;
}
}
Value way3_105288 = ({ Arr* t259524 = array(4); t259524->push(listed({warm16_105120, TX(14447), Value(1.0)})); t259524->push(listed({high4_105123, (mph_105066 ? TX(14448) : TX(14449)), Value(3.0), Value(0.0), peak3_105095})); t259524->push(listed({tilt2_105124, TX(14446), Value(0.0), Value(0.0), wedge2_105096->v})); spread(t259524, (truthy(trip4_105091) ? Value(array()) : listed({listed({glue({TX(14450), ({ const Value t259525 = Value(f18442(get(self, NM(2645), SITE(169372)), mph_105066)); ({ const Value t259526[] = {Value(1.0)}; invoke(t259525, NM(201), SITE(169373), t259526, uint32_t(1)); }); }), TX(249), len2_105099}), glue({TX(14451), len2_105099}), Value(2.0)})}))); Value{t259524}; });
(void)f18474((y_105083 - 16.0), way3_105288, undefined, L0_105115, e_105088, x_105061, at15_105286, soft9_105086, range3_105121, pour_105103, fuel2_105104, level2_105106);
(void)f18474(y_105083, ({ Arr* t259527 = array(3); t259527->push(listed({time_105119, TX(5201), Value(3.0), get(G.C_30, NM(39), SITE(169374))})); spread(t259527, (truthy(trip4_105091) ? listed({listed({trip4_105091, TRIP0_105092, Value(0.0), get(G.C_30, NM(39), SITE(169375))})}) : Value(array()))); t259527->push(oneway_105113); Value{t259527}; }), undefined, L0_105115, e_105088, x_105061, at15_105286, soft9_105086, range3_105121, pour_105103, fuel2_105104, level2_105106);
(void)f18474((y_105083 + 18.0), ({ Arr* t259528 = array(4); t259528->push(listed({thirst3_105125, THIRST0_105126, Value(2.0), get(G.C_30, NM(39), SITE(169376))})); t259528->push(tank3_105114); spread(t259528, (rest5_105285 ? listed({listed({(!looseEqual(get(q0_105283, NM(581), SITE(169380)), null) ? glue({TX(14443), Value(fast_105284), TX(249), ({ const Value t259529 = get(q0_105283, NM(581), SITE(169377)); ({ const Value t259530[] = {Value((less(get(q0_105283, NM(581), SITE(169378)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259529, NM(201), SITE(169379), t259530, uint32_t(1)); }); }), TX(2772)}) : TX(2)), glue({TX(14443), Value(fast_105284), TX(14452)}), Value(4.0)}), listed({(less(get(q0_105283, NM(13), SITE(169383)), Value(1.0), 1) ? glue({TX(5010), ({ const Value t259531 = G.U_21; ({ const Value t259532[] = {get(q0_105283, NM(13), SITE(169381))}; invoke(t259531, NM(194), SITE(169382), t259532, uint32_t(1)); }); })}) : TX(2)), TX(14453), Value(5.0)})}) : Value(array()))); t259528->push(listed({range3_105121, RANGE0_105122, Value(1.0), low9_105127})); Value{t259528}; }), undefined, L0_105115, e_105088, x_105061, at15_105286, soft9_105086, range3_105121, pour_105103, fuel2_105104, level2_105106);
(void)({ const Value t259533 = TX(131); set(x_105061, NM(37), t259533, SITE(169384)); t259533; });
(void)({ const double t259534 = 0.0; set(x_105061, NM(25), Value(t259534), SITE(169385)); t259534; });
return undefined;
}
}
Value hid_105133 = ({ const bool t259537 = (!truthy(get(f3_105067, NM(331), SITE(169386))) && !truthy(get(self, NM(205), SITE(169387)))); !t259537 ? Value(t259537) : ({ const Value t259535 = get(get(global(NM(5), SITE(169388)), NM(6), SITE(169389)), NM(18), SITE(169390)); ({ const Value t259536[] = {TX(1845)}; invoke(t259535, NM(2416), SITE(169391), t259536, uint32_t(1)); }); }); });
if (truthy(({ const Value t259540 = ({ const Value t259539 = ({ const Value t259538 = inside12_105090; !truthy(t259538) ? t259538 : much2_105068; }); !truthy(t259539) ? t259539 : Value(!truthy(get(f3_105067, NM(331), SITE(169392)))); }); !truthy(t259540) ? t259540 : get(G.HUD_66, NM(222), SITE(169393)); }))) {
{
Value says_105318 = (equal(({ Value t259545; t259545 = ({ const Value t259546 = get(self, NM(2168), SITE(169396)); if (t259546.none()) goto L259544; get(t259546, NM(148), SITE(169397)); }); L259544: t259545; }), i_105064) ? get(self, NM(2168), SITE(169394)) : ({ const Value t259543 = ({ Obj* t259541 = object(2); t259541->put(NM(148), i_105064); copyInto(t259541, ({ const Value t259542[] = {i_105064}; call(G.saying_215, undefined, t259542, uint32_t(1)); })); Value{t259541}; }); set(self, NM(2168), t259543, SITE(169395)); t259543; })); Value blind_105319 = ({ const Value t259547 = hid_105133; !truthy(t259547) ? t259547 : Value(less(global(NM(10), SITE(169398)), Value(680.0), 2)); }); Value now4_105320 = listed({TX(5208), element(get(S37_105110, NM(581), SITE(169399)), 0.0), element(get(S37_105110, NM(581), SITE(169400)), 1.0), get(G.C_30, NM(39), SITE(169401)), TX(5187)}); Value main_105321 = listed({listed({TX(4972), ({ const Value t259548[] = {get(t_105060, NM(2449), SITE(169402))}; call(G.litres_82, undefined, t259548, uint32_t(1)); }), ({ const Value t259549 = G.U_21; ({ const Value t259550[] = {TX(5075)}; invoke(t259549, NM(65), SITE(169403), t259550, uint32_t(1)); }); }), (truthy(pour_105103->v) ? TX(12) : ({ const Value t259551 = low9_105127; truthy(t259551) ? t259551 : get(G.C_30, NM(39), SITE(169404)); })), TX(5187)}), listed({TX(5197), get(S37_105110, NM(2459), SITE(169405)), len2_105099, ({ const Value t259552 = low9_105127; truthy(t259552) ? t259552 : get(G.C_30, NM(39), SITE(169406)); }), (long4_105102 ? TX(5198) : TX(5199))})});
(void)({ const Value t259553[] = {x_105061, w_105062, Value((((num(h4_105063) - num(get(f3_105067, NM(704), SITE(169407)))) - prof_105071) - 40.0)), h4_105063, Value(0.35)}; call(G.dusk_94, undefined, t259553, uint32_t(5)); });
if (!truthy(blind_105319)) {
(void)({ const Value t259554[] = {x_105061, t_105060, l_105087, Value(e_105088), Value(((num(h4_105063) - num(get(f3_105067, NM(704), SITE(169408)))) - 10.0)), says_105318, ({ Arr* t259555 = array(3); spread(t259555, main_105321); spread(t259555, (equal(much2_105068, Value(1.0)) ? ({ Arr* t259556 = array(2); spread(t259556, ({ const Value t259557[] = {({ const Value t259558 = get(self, NM(3637), SITE(169409)); invoke(t259558, NM(2287), SITE(169410), nullptr, uint32_t(0)); }), t_105060, ({ const Value t259560 = self; Value t259559 = get(t259560, NM(557), SITE(169411)); if (!truthy(t259559)) { t259559 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259560, NM(557), t259559, SITE(169412)); } t259559; }), get(says_105318, NM(474), SITE(169413))}; call(G.ownOf_89, undefined, t259557, uint32_t(4)); })); t259556->push(now4_105320); Value{t259556}; }) : ({ Arr* t259561 = array(3); spread(t259561, (truthy(get(S37_105110, NM(531), SITE(169415))) ? listed({get(S37_105110, NM(531), SITE(169414))}) : Value(array()))); t259561->push(listed({TX(5200), get(S37_105110, NM(161), SITE(169416)), TX(2), get(G.C_30, NM(39), SITE(169417)), TX(5201)})); t259561->push(now4_105320); Value{t259561}; }))); spread(t259555, (truthy(get(G.HUD_66, NM(1654), SITE(169420))) ? listed({listed({TX(5200), get(S37_105110, NM(161), SITE(169418)), TX(2), get(G.C_30, NM(39), SITE(169419)), TX(5201)})}) : Value(array()))); Value{t259555}; }), top__105108, Value(over23_105109), get(S37_105110, NM(2511), SITE(169421)), blind_105319}; call(G.footing_91, undefined, t259554, uint32_t(11)); });
}
if (truthy(({ const bool t259562 = !truthy(blind_105319); !t259562 ? Value(t259562) : get(G.HUD_66, NM(1654), SITE(169422)); }))) {
(void)({ const Value t259563[] = {x_105061, t_105060, l_105087, Value(e_105088), Value(((num(h4_105063) - num(get(f3_105067, NM(704), SITE(169423)))) + 25.0)), get(self, NM(557), SITE(169424)), ({ Arr* t259564 = array(2); spread(t259564, get(says_105318, NM(474), SITE(169425))); spread(t259564, ({ const Value t259567 = ({ const Value t259565[] = {({ const Value t259566 = get(self, NM(3637), SITE(169426)); invoke(t259566, NM(2287), SITE(169427), nullptr, uint32_t(0)); })}; call(G.suits_79, undefined, t259565, uint32_t(1)); }); ({ const Value t259568[] = {Value(function(w18485, "", 1, {}, 2))}; invoke(t259567, NM(16), SITE(169428), t259568, uint32_t(1)); }); })); Value{t259564}; })}; call(G.second_92, undefined, t259563, uint32_t(7)); });
}
if (truthy(({ const double t259569 = prof_105071; !truthy(t259569) ? Value(t259569) : Value(!truthy(hid_105133)); }))) {
(void)({ Value t259570 = made(SHAPE(1991), {Value(0.0), Value(((num(h4_105063) - num(get(f3_105067, NM(704), SITE(169429)))) - prof_105071)), w_105062, Value(62.0)}); Value t259571 = get(self, NM(157), SITE(169430)); f2485(x_105061, t259570, t259571, made(SHAPE(2511), {get(self, NM(1821), SITE(169431)), get(self, NM(140), SITE(169432)), Value((mph_105066 ? 16.0 : 12.0)), (mph_105066 ? TX(999) : ({ 0.0; undefined; })), Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t259573 = ({ const Value t259572 = inside12_105090; !truthy(t259572) ? t259572 : much2_105068; }); !truthy(t259573) ? t259573 : Value(!truthy(get(f3_105067, NM(331), SITE(169433)))); }))) {
{
if (!truthy(prof_105071)) {
{
double a2_105325 = (truthy(get(self, NM(1762), SITE(169434))) ? 0.84 : 0.5); double H0_105326 = (equal(much2_105068, Value(1.0)) ? 62.0 : 46.0); Value q2_105327 = ({ const Value t259574 = x_105061; ({ const Value t259575[] = {Value(0.0), Value((num(h4_105063) - H0_105326)), Value(0.0), Value(((num(h4_105063) - H0_105326) + 26.0))}; invoke(t259574, NM(300), SITE(169435), t259575, uint32_t(4)); }); });
(void)({ const Value t259576 = q2_105327; ({ const Value t259577[] = {Value(0.0), TX(5191)}; invoke(t259576, NM(45), SITE(169436), t259577, uint32_t(2)); }); });
(void)({ const Value t259578 = q2_105327; ({ const Value t259579[] = {Value(1.0), glue({TX(21), Value(a2_105325), TX(22)})}; invoke(t259578, NM(45), SITE(169437), t259579, uint32_t(2)); }); });
(void)({ const Value t259580 = q2_105327; set(x_105061, NM(27), t259580, SITE(169438)); t259580; });
(void)({ const Value t259581 = x_105061; ({ const Value t259582[] = {Value(0.0), Value((num(h4_105063) - H0_105326)), w_105062, Value(H0_105326)}; invoke(t259581, NM(46), SITE(169439), t259582, uint32_t(4)); }); });
}
}
Value F0_105323 = get(x_105061, NM(26), SITE(169440)); Value X_105324 = (truthy(({ const Value t259586 = hid_105133; !truthy(t259586) ? t259586 : ({ const Value t259584 = get(get(global(NM(5), SITE(169441)), NM(6), SITE(169442)), NM(18), SITE(169443)); ({ const Value t259585[] = {TX(2825)}; invoke(t259584, NM(2416), SITE(169444), t259585, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t259583[] = {x_105061, t_105060, l_105087, Value((num(h4_105063) - 9.0)), Value(narrow2_105097), Value(1.0)}; call(G.bigSpeed_87, undefined, t259583, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t259587 = F0_105323; set(x_105061, NM(26), t259587, SITE(169445)); t259587; });
if (truthy(hid_105133)) {
return undefined;
}
if (less(much2_105068, Value(1.0), 1)) {
(void)({ const Value t259588[] = {Value((num(h4_105063) - 10.0)), f18483(({ Arr* t259589 = array(2); spread(t259589, element(cabin2_105131, 0.0)); spread(t259589, element(cabin2_105131, 1.0)); Value{t259589}; })), X_105324}; call(lay3_105093, undefined, t259588, uint32_t(3)); });
} else {
{
(void)({ const Value t259590[] = {Value((num(h4_105063) - 24.0)), f18483(({ Arr* t259591 = array(2); t259591->push(oneway_105113); spread(t259591, wordy_105112); Value{t259591}; })), X_105324}; call(lay3_105093, undefined, t259590, uint32_t(3)); });
(void)({ const Value t259592[] = {Value((num(h4_105063) - 6.0)), f18483(element(cabin2_105131, 1.0)), X_105324}; call(lay3_105093, undefined, t259592, uint32_t(3)); });
}
}
if (truthy(prof_105071)) {
(void)({ Value t259593 = made(SHAPE(1991), {Value(0.0), Value((num(h4_105063) - prof_105071)), w_105062, Value(62.0)}); Value t259594 = get(self, NM(157), SITE(169446)); f2485(x_105061, t259593, t259594, made(SHAPE(2513), {get(self, NM(1821), SITE(169447)), get(self, NM(140), SITE(169448)), Value((mph_105066 ? 16.0 : 12.0)), (mph_105066 ? TX(999) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
if (truthy(({ const Value t259595 = hid_105133; !truthy(t259595) ? t259595 : much2_105068; }))) {
return undefined;
}
if (truthy(much2_105068)) {
{
if (equal(much2_105068, Value(2.0))) {
{
if (truthy(({ const Value t259596 = pour_105103->v; truthy(t259596) ? t259596 : dry6_105101; }))) {
{
if (truthy(get(self, NM(1762), SITE(169449)))) {
{
Value q2_105328 = ({ const Value t259597 = x_105061; ({ const Value t259598[] = {Value(0.0), Value(((num(h4_105063) - prof_105071) - 46.0)), Value(0.0), Value(((num(h4_105063) - prof_105071) - 28.0))}; invoke(t259597, NM(300), SITE(169450), t259598, uint32_t(4)); }); });
(void)({ const Value t259599 = q2_105328; ({ const Value t259600[] = {Value(0.0), TX(5191)}; invoke(t259599, NM(45), SITE(169451), t259600, uint32_t(2)); }); });
(void)({ const Value t259601 = q2_105328; ({ const Value t259602[] = {Value(1.0), TX(14454)}; invoke(t259601, NM(45), SITE(169452), t259602, uint32_t(2)); }); });
(void)({ const Value t259603 = q2_105328; set(x_105061, NM(27), t259603, SITE(169453)); t259603; });
(void)({ const Value t259604 = x_105061; ({ const Value t259605[] = {Value(0.0), Value(((num(h4_105063) - prof_105071) - 46.0)), w_105062, Value(18.0)}; invoke(t259604, NM(46), SITE(169454), t259605, uint32_t(4)); }); });
(void)({ const Value t259606 = TX(14454); set(x_105061, NM(27), t259606, SITE(169455)); t259606; });
(void)({ const Value t259607 = x_105061; ({ const Value t259608[] = {Value(0.0), Value(((num(h4_105063) - prof_105071) - 28.0)), w_105062, Value(28.0)}; invoke(t259607, NM(46), SITE(169456), t259608, uint32_t(4)); }); });
}
}
(void)({ const Value t259609 = TX(16); set(x_105061, NM(37), t259609, SITE(169457)); t259609; });
(void)({ const double t259610 = 5.0; set(x_105061, NM(25), Value(t259610), SITE(169458)); t259610; });
if (truthy(pour_105103->v)) {
(void)f18457(l_105087, ((num(h4_105063) - prof_105071) - 12.0), x_105061, fuel2_105104, level2_105106);
}
if (truthy(dry6_105101)) {
{
(void)({ const Value t259612 = ({ const Value t259611 = low9_105127; truthy(t259611) ? t259611 : soft9_105086; }); set(x_105061, NM(27), t259612, SITE(169459)); t259612; });
(void)({ const Value t259613 = TX(9); set(x_105061, NM(31), t259613, SITE(169460)); t259613; });
(void)({ const Value t259614 = x_105061; ({ const Value t259615[] = {range3_105121, Value(e_105088), Value(((num(h4_105063) - prof_105071) - 12.0))}; invoke(t259614, NM(33), SITE(169461), t259615, uint32_t(3)); }); });
(void)({ const Value t259616 = TX(13); set(x_105061, NM(31), t259616, SITE(169462)); t259616; });
}
}
(void)({ const Value t259617 = TX(131); set(x_105061, NM(37), t259617, SITE(169463)); t259617; });
(void)({ const double t259618 = 0.0; set(x_105061, NM(25), Value(t259618), SITE(169464)); t259618; });
}
}
return undefined;
}
}
(void)({ const Value t259619[] = {Value(y_105083), listed({listed({time_105119, TX(5201), Value(1.0)}), listed({limit_105100, TX(14441), (over23_105109 ? get(G.C_30, NM(32), SITE(169465)) : Value(1.0))}), (truthy(pour_105103->v) ? listed({fuel2_105104->v, FUEL0_105105}) : (truthy(trip4_105091) ? listed({trip4_105091, TRIP0_105092, Value(1.0)}) : listed({thirst3_105125, THIRST0_105126}))), listed({range3_105121, RANGE0_105122, low9_105127})})}; call(lay3_105093, undefined, t259619, uint32_t(2)); });
if (truthy(prof_105071)) {
(void)({ Value t259620 = made(SHAPE(1991), {Value(0.0), Value((num(h4_105063) - prof_105071)), w_105062, Value(prof_105071)}); Value t259621 = get(self, NM(157), SITE(169466)); f2485(x_105061, t259620, t259621, made(SHAPE(2513), {get(self, NM(1821), SITE(169467)), get(self, NM(140), SITE(169468)), Value((mph_105066 ? 16.0 : 12.0)), (mph_105066 ? TX(999) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_105134 = (truthy(({ const Value t259629 = ({ const Value t259628 = get(f3_105067, NM(331), SITE(169472)); !truthy(t259628) ? t259628 : ({ const Value t259626 = get(get(global(NM(5), SITE(169473)), NM(6), SITE(169474)), NM(18), SITE(169475)); ({ const Value t259627[] = {TX(4899)}; invoke(t259626, NM(2416), SITE(169476), t259627, uint32_t(1)); }); }); }); !truthy(t259629) ? t259629 : get(self, NM(1514), SITE(169477)); })) ? Value(Jmin((e_105088 - 104.0), num(({ const Value t259622 = get(self, NM(1514), SITE(169469)); ({ const Value t259623[] = {l_105087, Value((y_105083 - 11.0)), Value(e_105088), Value((y_105083 + 20.0))}; invoke(t259622, NM(504), SITE(169470), t259623, uint32_t(4)); }); })))) : (truthy(({ const Value t259625 = ({ const Value t259624 = two8_105069; !truthy(t259624) ? t259624 : Value(!truthy(get(f3_105067, NM(331), SITE(169471)))); }); !truthy(t259625) ? t259625 : Value(!truthy(inside12_105090)); })) ? add(l_105087, Value((narrow2_105097 ? 72.0 : 80.0))) : l_105087));
if ((less(l1_105134, l_105087, 1) && !truthy(get(f3_105067, NM(331), SITE(169478))))) {
{
Value F0_105329 = get(x_105061, NM(26), SITE(169479));
(void)({ const Value t259630[] = {x_105061, t_105060, l_105087, Value((y_105083 + 14.5)), Value(narrow2_105097)}; call(G.bigSpeed_87, undefined, t259630, uint32_t(5)); });
(void)({ const Value t259631 = F0_105329; set(x_105061, NM(26), t259631, SITE(169480)); t259631; });
}
}
if (truthy(inside12_105090)) {
{
(void)({ const Value t259632 = cabin2_105131; ({ const Value t259633[] = {Value(function(w18486, "", 2, {lay3_105093, Value(y_105083), l1_105134}, 2))}; invoke(t259632, NM(21), SITE(169481), t259633, uint32_t(1)); }); });
if (truthy(prof_105071)) {
(void)({ Value t259634 = made(SHAPE(1991), {Value(0.0), Value((num(h4_105063) - prof_105071)), w_105062, Value(prof_105071)}); Value t259635 = get(self, NM(157), SITE(169482)); f2485(x_105061, t259634, t259635, made(SHAPE(2513), {get(self, NM(1821), SITE(169483)), get(self, NM(140), SITE(169484)), Value((mph_105066 ? 16.0 : 12.0)), (mph_105066 ? TX(999) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
(void)({ const Value t259636[] = {Value(y_105083), listed({listed({time_105119, TX(5201), Value(1.0)}), listed({warm16_105120, TX(14447)}), listed({high4_105123, (mph_105066 ? TX(14448) : TX(14449)), Value(0.0), peak3_105095}), listed({tilt2_105124, TX(14446), Value(0.0), wedge2_105096->v}), listed({limit_105100, TX(14441), (over23_105109 ? get(G.C_30, NM(32), SITE(169485)) : Value(1.0))}), (truthy(trip4_105091) ? listed({trip4_105091, TRIP0_105092, Value(1.0)}) : listed({glue({TX(14450), ({ const Value t259637 = Value(f18442(get(self, NM(2645), SITE(169486)), mph_105066)); ({ const Value t259638[] = {Value(1.0)}; invoke(t259637, NM(201), SITE(169487), t259638, uint32_t(1)); }); }), TX(249), len2_105099}), glue({TX(14451), len2_105099})}))}), l1_105134}; call(lay3_105093, undefined, t259636, uint32_t(3)); });
if (truthy(two8_105069)) {
{
Value q2_105332 = ({ const Value t259639 = get(self, NM(2485), SITE(169488)); truthy(t259639) ? t259639 : Value(object()); }); double fast_105333 = (mph_105066 ? 60.0 : 100.0);
(void)({ const Value t259640[] = {Value((y_105083 + 18.0)), listed({listed({fuel2_105104->v, FUEL0_105105, low9_105127}), listed({thirst3_105125, THIRST0_105126}), listed({(!looseEqual(get(q2_105332, NM(581), SITE(169492)), null) ? glue({TX(14443), Value(fast_105333), TX(249), ({ const Value t259641 = get(q2_105332, NM(581), SITE(169489)); ({ const Value t259642[] = {Value((less(get(q2_105332, NM(581), SITE(169490)), Value(99.9), 0) ? (1.0 + double((m3_105089 > 400.0))) : 0.0))}; invoke(t259641, NM(201), SITE(169491), t259642, uint32_t(1)); }); }), TX(2772)}) : TX(2)), glue({TX(14443), Value(fast_105333), TX(14455), ((m3_105089 > 400.0) ? Value(8.0) : TX(2)), TX(2772)})}), listed({(less(get(q2_105332, NM(13), SITE(169495)), Value(1.0), 1) ? glue({TX(5010), ({ const Value t259643 = G.U_21; ({ const Value t259644[] = {get(q2_105332, NM(13), SITE(169493))}; invoke(t259643, NM(194), SITE(169494), t259644, uint32_t(1)); }); })}) : TX(2)), TX(14453)}), listed({(less(get(t_105060, NM(2459), SITE(169497)), Value(0.0), 1) ? glue({TX(14436), Value(Jround(f18442(Value((num(get(t_105060, NM(2459), SITE(169496))) * 1000.0)), mph_105066))), TX(249), len2_105099}) : TX(2)), glue({TX(14456), len2_105099}), low9_105127})}), l1_105134}; call(lay3_105093, undefined, t259640, uint32_t(3)); });
}
}
if (truthy(prof_105071)) {
(void)({ Value t259645 = made(SHAPE(1991), {Value(0.0), Value((num(h4_105063) - prof_105071)), w_105062, Value(prof_105071)}); Value t259646 = get(self, NM(157), SITE(169498)); f2485(x_105061, t259645, t259646, made(SHAPE(2513), {get(self, NM(1821), SITE(169499)), get(self, NM(140), SITE(169500)), Value((mph_105066 ? 16.0 : 12.0)), (mph_105066 ? TX(999) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// function 156647
Value w18449(const Call& c) { (void)c;     Value a2_105206 = c[0]; Value b_105207 = c[1]; 
return add(a2_105206, b_105207);
}
// crooked 157031
double f18494(Value v_105345) { Globals& G = *now_; 
return ({ double t259953 = (-G.SLANT_5000); Jmax(t259953, Jmin(G.SLANT_5000, num(v_105345))); });
}
// lasting 158137
Value w18610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105824 = c[0]; Value dt_105825 = c[1]; Value road6_105826 = c[2]; 
Box* s2_105827 = box(Value(0.0)); Box* w_105828 = box(Value(0.0));
double v_105830 = std::fabs(num(({ const Value t261208 = get(t_105824, NM(1909), SITE(170832)); truthy(t261208) ? t261208 : Value(0.0); }))); Value beat3_105831 = Value(function(w18612, "beat3", 1, {self}, 2));
if ((less(get(t_105824, NM(2462), SITE(170833)), Value(0.0), 1) && !less(get(t_105824, NM(2393), SITE(170834)), Value(0.0), 1))) {
(void)f18611((truthy(({ const Value t261209[] = {Value(5.0)}; call(beat3_105831, undefined, t261209, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_105827, w_105828);
}
double slip3_105832 = std::fabs(num(({ const Value t261210 = get(t_105824, NM(2074), SITE(170835)); truthy(t261210) ? t261210 : Value(0.0); })));
if ((((slip3_105832 > 0.12) && (std::fabs(num(({ const Value t261211 = get(t_105824, NM(2625), SITE(170836)); truthy(t261211) ? t261211 : Value(0.0); }))) > (v_105830 + 4.0))) && less(get(t_105824, NM(2716), SITE(170837)), Value(0.1), 1))) {
(void)({ double t261214 = (0.1 + (0.22 * num(({ const Value t261212[] = {Value(slip3_105832)}; call(G.clamp30_5036, undefined, t261212, uint32_t(1)); })))); f18611(t261214, (0.22 + (0.5 * num(({ const Value t261213[] = {Value(slip3_105832)}; call(G.clamp30_5036, undefined, t261213, uint32_t(1)); })))), s2_105827, w_105828); });
}
if (less(get(t_105824, NM(1726), SITE(170838)), Value(0.0), 1)) {
(void)({ double t261217 = (truthy(({ const Value t261215[] = {Value(12.0)}; call(beat3_105831, undefined, t261215, uint32_t(1)); })) ? 0.42 : 0.08); f18611(t261217, (truthy(({ const Value t261216[] = {Value(12.0)}; call(beat3_105831, undefined, t261216, uint32_t(1)); })) ? 0.5 : 0.1), s2_105827, w_105828); });
} else {
if ((less(get(t_105824, NM(1122), SITE(170839)), Value(0.0), 1) && (v_105830 > 5.0))) {
(void)f18611(0.38, 0.3, s2_105827, w_105828);
}
}
{
double c2_105836 = (1.0 - num(({ const Value t261218 = get(t_105824, NM(2001), SITE(170840)); !t261218.none() ? t261218 : Value(1.0); }))); Value x_105837 = ({ const Value t261219[] = {Value((c2_105836 * 1.15))}; call(G.clamp30_5036, undefined, t261219, uint32_t(1)); }); double grip_105838 = Jpow((1.0 - ({ double t261220 = (num(x_105837) * num(x_105837)); (t261220 * (3.0 - (2.0 * num(x_105837)))); })), 1.5); bool half6_105839 = (((less(get(t_105824, NM(2393), SITE(170841)), Value(0.0), 1) && !equal(({ const Value t261221 = get(t_105824, NM(38), SITE(170842)); truthy(t261221) ? t261221 : Value(0.0); }), Value(0.0))) && (c2_105836 > 0.3)) && (c2_105836 < 0.8));
if (truthy(({ const Value t261223 = ({ const bool t261222 = half6_105839; !t261222 ? Value(t261222) : get(self, NM(504), SITE(170843)); }); !truthy(t261223) ? t261223 : Value((grip_105838 > 0.03)); }))) {
{
(void)({ const bool t261224 = false; set(self, NM(504), Value(t261224), SITE(170844)); t261224; });
(void)({ const Value t261225 = self; ({ const Value t261226[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t261225, NM(1005), SITE(170845), t261226, uint32_t(3)); }); });
}
}
if ((c2_105836 > 0.8)) {
(void)({ const bool t261227 = true; set(self, NM(504), Value(t261227), SITE(170846)); t261227; });
}
if ((half6_105839 && (less(get(t_105824, NM(3987), SITE(170847)), Value(0.0), 1) || (v_105830 < 8.0)))) {
{
double r_105840 = (0.75 + (0.25 * std::sin((num(get(self, NM(566), SITE(170848))) * 73.0))));
(void)f18611((0.05 * r_105840), ((0.1 + (0.22 * num(({ const Value t261228[] = {Value((grip_105838 * 3.0))}; call(G.clamp30_5036, undefined, t261228, uint32_t(1)); })))) * r_105840), s2_105827, w_105828);
}
}
}
if ((less(get(t_105824, NM(1925), SITE(170849)), Value(0.0), 1) && less(get(t_105824, NM(2393), SITE(170850)), Value(0.0), 1))) {
(void)f18611(0.1, (truthy(({ const Value t261229[] = {Value(14.0)}; call(beat3_105831, undefined, t261229, uint32_t(1)); })) ? 0.42 : 0.1), s2_105827, w_105828);
}
if ((less(get(t_105824, NM(2151), SITE(170851)), Value(0.0), 1) && (v_105830 > 4.0))) {
{
Value f3_105841 = ({ const Value t261230[] = {Value((v_105830 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp30_5036, undefined, t261230, uint32_t(3)); });
(void)f18611((truthy(({ const Value t261231[] = {f3_105841}; call(beat3_105831, undefined, t261231, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_105827, w_105828);
}
}
if (truthy(road6_105826)) {
{
double q2_105842 = ({ Value t261235 = ({ const Value t261232[] = {({ const Value t261233 = get(road6_105826, NM(2293), SITE(170852)); truthy(t261233) ? t261233 : Value(0.0); })}; call(G.clamp30_5036, undefined, t261232, uint32_t(1)); }); (num(t261235) * num(({ const Value t261234[] = {Value((v_105830 / 35.0))}; call(G.clamp30_5036, undefined, t261234, uint32_t(1)); }))); });
if ((q2_105842 > 0.04)) {
{
double r_105843 = (0.7 + ({ double t261236 = (0.3 * std::sin((num(get(self, NM(566), SITE(170853))) * 41.0))); (t261236 * std::sin((num(get(self, NM(566), SITE(170854))) * 27.3))); }));
(void)f18611(((0.42 * q2_105842) * r_105843), ((0.3 * q2_105842) * r_105843), s2_105827, w_105828);
}
}
if (truthy(({ const Value t261238 = ({ const Value t261237 = get(road6_105826, NM(325), SITE(170855)); !truthy(t261237) ? t261237 : Value((v_105830 > 15.0)); }); !truthy(t261238) ? t261238 : Value((v_105830 < 150.0)); }))) {
(void)({ const Value t261239 = self; ({ const Value t261240[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t261239, NM(1005), SITE(170856), t261240, uint32_t(3)); }); });
}
if (less(get(road6_105826, NM(1764), SITE(170857)), Value(0.0), 1)) {
{
(void)({ const Value t261241 = self; ({ const Value t261242[] = {Value((70.0 + (90.0 * num(get(road6_105826, NM(1764), SITE(170858)))))), Value((0.35 + (0.5 * num(get(road6_105826, NM(1764), SITE(170859)))))), Value((0.3 + (0.4 * num(get(road6_105826, NM(1764), SITE(170860))))))}; invoke(t261241, NM(1005), SITE(170861), t261242, uint32_t(3)); }); });
(void)({ const Value t261243 = self; ({ const Value t261244[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_105826, NM(1764), SITE(170862)))))), Value(0.1), Value(210.0)}; invoke(t261243, NM(1005), SITE(170863), t261244, uint32_t(4)); }); });
(void)({ const double t261245 = 0.0; set(road6_105826, NM(1764), Value(t261245), SITE(170864)); t261245; });
}
}
}
}
return listed({s2_105827->v, w_105828->v});
}
// then 158935
Value w18655(const Call& c) { (void)c;     Value x_105903 = c[0]; Value k_105904 = c[1]; 
return (equal(k_105904, TX(1575)) ? listed({listed({TX(345), TX(8708)}), listed({TX(3046), TX(14701), TX(14702)}), listed({TX(2543), TX(14703), TX(4034)}), listed({TX(2), TX(14704)})}) : listed({listed({TX(345), TX(8708)}), listed({TX(2), TX(14705)}), listed({TX(3046), TX(14706), TX(14707)}), listed({TX(2543), TX(14708), TX(14692)})}));
}
// then 159330
Value w18783(const Call& c) { (void)c;     Value x_106014 = c[0]; Value k_106015 = c[1]; 
return (equal(k_106015, TX(3044)) ? listed({listed({TX(345), TX(15184)}), listed({TX(3059), TX(15185), TX(15186)}), listed({TX(3059), TX(15187), TX(15188)}), listed({TX(2), TX(15189)}), listed({TX(3059), TX(15190), TX(15191)})}) : ({ Arr* t261417 = array(4); t261417->push(listed({TX(345), TX(15184)})); spread(t261417, (equal(k_106015, TX(15179)) ? listed({listed({TX(3059), TX(15192), TX(4841)}), listed({TX(2), TX(15193)})}) : Value(array()))); t261417->push(listed({TX(3059), TX(15194), TX(15195)})); t261417->push(listed({TX(2), TX(15196)})); Value{t261417}; }));
}
// function 159961
Value w18915(const Call& c) { (void)c;     Value x_106156 = c[0]; Value y_106157 = c[1]; 
return add(x_106156, y_106157);
}
// wearOf 160264
Value w18968(const Call& c) { (void)c;     Value car3_106256 = c[0]; Value part2_106257 = c[1]; 
return ({ const Value t261689 = get(car3_106256, NM(1994), SITE(171392)); ({ const Value t261690[] = {Value(function(w18969, "", 2, {part2_106257}, 2)), Value(1.0)}; invoke(t261689, NM(475), SITE(171393), t261690, uint32_t(2)); }); });
}
// text 160898
Value w19098(const Call& c) { (void)c;      
return TX(15626);
}
// title 160902
Value w19111(const Call& c) { (void)c;      
return TX(15636);
}
// over 163374
Value w19530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107347 = c[0]; Value t_107348 = c[1]; 
return ({ const Value t265341 = ({ const bool t265340 = (!truthy(get(r_107347, NM(444), SITE(174696))) && !!truthy(({ const Value t265338[] = {get(get(r_107347, NM(1075), SITE(174697)), NM(148), SITE(174698))}; call(G.doomOf_125, undefined, t265338, uint32_t(1)); }))); !t265340 ? Value(t265340) : ({ const Value t265339[] = {get(get(self, NM(3637), SITE(174699)), NM(769), SITE(174700)), r_107347}; call(G.settled_5354, undefined, t265339, uint32_t(2)); }); }); !truthy(t265341) ? t265341 : Value((less(get(t_107348, NM(1919), SITE(174701)), Value(0.0), 2) || less(get(t_107348, NM(1926), SITE(174702)), Value(0.0), 2))); });
}
// honk 163460
Value w19542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107380 = c[0]; 
const Value t265463 = get(self, NM(3637), SITE(174873)); needObject(t265463); Value host4_107381 = get(t265463, NM(2269), SITE(174874)); Value S37_107382 = get(t265463, NM(769), SITE(174875));
if ((!truthy(n3_107380) && !truthy(get(self, NM(4033), SITE(174876))))) {
return undefined;
}
(void)({ const Value t265464[] = {get(self, NM(4034), SITE(174878))}; call(global(NM(1253), SITE(174877)), undefined, t265464, uint32_t(1)); });
if (truthy(n3_107380)) {
{
(void)({ const Value t265466 = ({ const Value t265465 = global(NM(580), SITE(174879)); invoke(t265465, NM(581), SITE(174880), nullptr, uint32_t(0)); }); set(self, NM(4033), t265466, SITE(174881)); t265466; });
(void)f19543(76.0, n3_107380, host4_107381);
(void)f19543(75.0, Value(1.0), host4_107381);
}
} else {
if (truthy(get(self, NM(4033), SITE(174882)))) {
{
double t_107386 = ({ Value t265468 = add(get(self, NM(4033), SITE(174883)), Value(450.0)); (num(t265468) - num(({ const Value t265467 = global(NM(580), SITE(174884)); invoke(t265467, NM(581), SITE(174885), nullptr, uint32_t(0)); }))); });
if ((t_107386 > 0.0)) {
{
(void)({ const Value t265470 = ({ const Value t265469[] = {Value(function(w19544, "", 0, {self}, 2)), Value(t_107386)}; call(global(NM(583), SITE(174886)), undefined, t265469, uint32_t(2)); }); set(self, NM(4034), t265470, SITE(174887)); t265470; });
return undefined;
}
}
(void)({ const double t265471 = 0.0; set(self, NM(4033), Value(t265471), SITE(174888)); t265471; });
(void)f19543(75.0, Value(0.0), host4_107381);
(void)({ const Value t265473 = ({ const Value t265472[] = {Value(function(w19545, "", 0, {S37_107382, host4_107381}, 2)), Value(900.0)}; call(global(NM(583), SITE(174889)), undefined, t265472, uint32_t(2)); }); set(self, NM(4034), t265473, SITE(174890)); t265473; });
}
}
}
return undefined;
}
// function 164620
Value w19657(const Call& c) { (void)c;   const Value c2_107690 = c.fn->held_()[0];  Value p_107691 = c[0]; 
(void)({ const Value t266253 = p_107691; ({ const Value t266254[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_107690, NM(78), SITE(175727)), NM(2403), SITE(175728)), Value(false)) ? TX(16476) : TX(16477)), Value(0.0)}; invoke(t266253, NM(165), SITE(175729), t266254, uint32_t(6)); }); });
(void)({ const Value t266255 = p_107691; ({ const Value t266256[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107690, NM(160), SITE(175730))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107690, NM(160), SITE(175731))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3993), Value(0.006)}; invoke(t266255, NM(210), SITE(175732), t266256, uint32_t(3)); }); });
if (!equal(get(get(c2_107690, NM(78), SITE(175733)), NM(2403), SITE(175734)), Value(false))) {
{
double f3_107692 = Jmod((num(get(c2_107690, NM(160), SITE(175735))) * 0.7), 1.0);
(void)({ const Value t266257 = p_107691; ({ const Value t266258[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_107692 * 0.1))), Value(0.5), Value(1.3), glue({TX(16478), Value((0.5 * (1.0 - f3_107692))), TX(22)}), Value(0.008)}; invoke(t266257, NM(202), SITE(175736), t266258, uint32_t(7)); }); });
}
}
return undefined;
}
// function 164653
Value w19668(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107703 = c.fn->held_()[0]; const double dir_107711 = num(c.fn->held_()[1]);  Value p_107713 = c[0]; 
return ({ const Value t266308[] = {p_107713, made(SHAPE(2652), {get(c2_107703, NM(160), SITE(175807)), Value(dir_107711)})}; call(G.robot_1837, undefined, t266308, uint32_t(2)); });
}
// face 164769
Value w19690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_107766 = c[0]; 
(void)({ const Value t266411 = d_107766; set(self, NM(152), t266411, SITE(175900)); t266411; });
return self;
}
// LIVE 164799
Value w19702(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_5465;
}
// function 164839
Value w19734(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107790 = c[0]; 
(void)({ const Value t266436 = p2_107790; ({ const Value t266437[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t266436, NM(346), SITE(175928), t266437, uint32_t(3)); }); });
(void)({ const Value t266438[] = {p2_107790}; call(G.creeper_1798, undefined, t266438, uint32_t(1)); });
return undefined;
}
// fits 164991
Value w19746(const Call& c) { (void)c;     Value G17_107816 = c[0]; 
return get(G17_107816, NM(1075), SITE(175937));
}
// function 165640
Value w19814(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108009 = c.fn->held_()[0];  Value p2_108015 = c[0]; 
(void)({ const Value t267073[] = {p2_108015, made(SHAPE(814), {get(c2_108009, NM(160), SITE(176337))})}; call(G.mouse_1835, undefined, t267073, uint32_t(2)); });
(void)({ const Value t267074 = p2_108015; ({ const Value t267075[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4344), TX(4071), Value(0.003)}; invoke(t267074, NM(165), SITE(176338), t267075, uint32_t(7)); }); });
return undefined;
}
// blockAt 165666
Value w19820(const Call& c) { (void)c;     Value p_108034 = c[0]; Value hook_108035 = c[1]; Value t267102 = c[2]; if (t267102.undef()) t267102 = Value(0.0); Value a2_108036 = t267102; Value t267103 = c[3]; if (t267103.undef()) t267103 = Value(0.0); Value t_108037 = t267103; Value t267104 = c[4]; if (t267104.undef()) t267104 = Value(0.0); Value pull2_108038 = t267104; Value t267105 = c[5]; if (t267105.undef()) t267105 = Value(1.0); Value side7_108039 = t267105; 
for (Walk t267106(listed({Value((-0.07)), Value(0.07)})); t267106.next();) { Value d_108040 = t267106.now();
(void)({ const Value t267107 = p_108034; ({ const Value t267108[] = {d_108040, Value(0.035), Value(0.035), TX(1729)}; invoke(t267107, NM(150), SITE(176368), t267108, uint32_t(4)); }); });
}
(void)({ const Value t267109 = p_108034; ({ const Value t267110[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4064)}; invoke(t267109, NM(165), SITE(176369), t267110, uint32_t(5)); }); });
(void)({ const Value t267111 = p_108034; ({ const Value t267112[] = {Value(0.0), Value(0.0), Value(function(w19821, "", 1, {hook_108035, t_108037, pull2_108038, side7_108039}, 2)), a2_108036}; invoke(t267111, NM(463), SITE(176370), t267112, uint32_t(4)); }); });
return undefined;
}
// function 165919
Value w19863(const Call& c) { (void)c;   const double u_108156 = num(c.fn->held_()[0]);  Value p3_108159 = c[0]; 
(void)({ const Value t267378 = p3_108159; ({ const Value t267379[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_108156)), TX(16514)}; invoke(t267378, NM(165), SITE(176573), t267379, uint32_t(5)); }); });
{ double n3_108160 = 0.0;
for (; (n3_108160 < 4.0); (n3_108160 = (n3_108160 + 1.0))) {
(void)({ const Value t267381 = p3_108159; ({ const Value t267382[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_108160 * 0.022) * u_108156)))}), listed({Value(0.055), Value((0.015 + ((n3_108160 * 0.022) * u_108156)))})}), TX(1764), Value(0.006)}; invoke(t267381, NM(210), SITE(176574), t267382, uint32_t(3)); }); });
} }
return undefined;
}
// function 165954
Value w19873(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108183 = c[0]; 
const Value t267445 = c2_108183; needObject(t267445); Value P16_108184 = get(t267445, NM(797), SITE(176622)); Value w_108185 = ({ const Value t267446[] = {TX(2972), get(P16_108184, NM(481), SITE(176623))}; construct(G.Way2_5403, t267446, uint32_t(2)); });
(void)({ const Value t267455 = ({ const Value t267453 = ({ const Value t267451 = ({ const Value t267449 = ({ const Value t267447 = w_108185; ({ const Value t267448[] = {Value(1.0)}; invoke(t267447, NM(804), SITE(176624), t267448, uint32_t(1)); }); }); ({ const Value t267450[] = {TX(88), Value(3.4), made(SHAPE(2668), {made(SHAPE(1445), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4022)})}; invoke(t267449, NM(1069), SITE(176625), t267450, uint32_t(3)); }); }); ({ const Value t267452[] = {TX(4445), Value(2.4), made(SHAPE(927), {made(SHAPE(2669), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t267451, NM(1069), SITE(176626), t267452, uint32_t(3)); }); }); ({ const Value t267454[] = {TX(1155), Value(1.6)}; invoke(t267453, NM(1069), SITE(176627), t267454, uint32_t(2)); }); }); invoke(t267455, NM(76), SITE(176628), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108185, NM(160), SITE(176629)), listed({listed({Value(4.0), TX(2972), TX(16617)})}), ({ const Value t267456 = G.RING2_5481; ({ const Value t267457[] = {Value(function(w19874, "", 1, {}, 2))}; invoke(t267456, NM(16), SITE(176630), t267457, uint32_t(1)); }); }), Value(function(w19875, "at", 1, {w_108185, P16_108184}, 2))});
}
// function 166005
Value w19893(const Call& c) { (void)c;      
return Value(1.0);
}
// still 167948
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value x_108814 = c[0]; Value V5_108815 = c[1]; Value P16_108816 = c[2]; Value s2_108817 = c[3]; 
const Value t269337 = V5_108815; needObject(t269337); Value k_108818 = get(t269337, NM(87), SITE(177954)); Value X_108819 = get(t269337, NM(122), SITE(177955)); Value g_108820 = get(t269337, NM(8), SITE(177956)); Value w_108821 = get(t269337, NM(4), SITE(177957)); Value h4_108822 = get(t269337, NM(209), SITE(177958)); Value B13_108823 = get(V5_108815, NM(127), SITE(177959)); Value R5_108824 = ({ const Value t269338[] = {Value(41.0)}; call(G.rng6_5564, undefined, t269338, uint32_t(1)); }); Value p_108825 = ({ const Value t269339[] = {x_108814, k_108818}; construct(G.Pen2_1783, t269339, uint32_t(2)); }); double L3_108826 = (num(w_108821) / num(k_108818));
Value G17_108827 = ({ const Value t269340 = x_108814; ({ const Value t269341[] = {Value(0.0), Value(0.0), Value(0.0), B13_108823}; invoke(t269340, NM(300), SITE(177960), t269341, uint32_t(4)); }); });
(void)({ const Value t269342 = G17_108827; ({ const Value t269343[] = {Value(0.0), TX(16858)}; invoke(t269342, NM(45), SITE(177961), t269343, uint32_t(2)); }); });
(void)({ const Value t269344 = G17_108827; ({ const Value t269345[] = {Value(1.0), TX(16859)}; invoke(t269344, NM(45), SITE(177962), t269345, uint32_t(2)); }); });
(void)({ const Value t269346 = G17_108827; set(x_108814, NM(27), t269346, SITE(177963)); t269346; });
(void)({ const Value t269347 = x_108814; ({ const Value t269348[] = {Value(0.0), Value(0.0), w_108821, B13_108823}; invoke(t269347, NM(46), SITE(177964), t269348, uint32_t(4)); }); });
{ double n3_108828 = 0.0;
for (; (n3_108828 < 60.0); (n3_108828 = (n3_108828 + 1.0))) {
{
(void)({ const Value t269350 = glue({TX(3857), Value((0.7 * num(call(R5_108824, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_108814, NM(27), t269350, SITE(177965)); t269350; });
(void)({ const Value t269351 = x_108814; ({ const Value t269352[] = {Value((num(call(R5_108824, undefined, nullptr, uint32_t(0))) * num(w_108821))), Value(((num(call(R5_108824, undefined, nullptr, uint32_t(0))) * num(B13_108823)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t269351, NM(46), SITE(177966), t269352, uint32_t(4)); }); });
}
} }
(void)({ const Value t269353 = p_108825; ({ const Value t269354[] = {({ const Value t269355[] = {add(get(P16_108816, NM(167), SITE(177967)), Value(2.6))}; call(X_108819, undefined, t269355, uint32_t(1)); }), Value(Jmax(26.0, (num(B13_108823) - (3.6 * num(k_108818))))), Value(function(w20170, "", 1, {}, 2))}; invoke(t269353, NM(54), SITE(177968), t269354, uint32_t(3)); }); });
(void)({ const Value t269356 = p_108825; ({ const Value t269357[] = {Value(0.0), B13_108823, Value(function(w20171, "", 1, {Value(L3_108826), R5_108824}, 2))}; invoke(t269356, NM(54), SITE(177969), t269357, uint32_t(3)); }); });
(void)(G17_108827 = ({ const Value t269358 = x_108814; ({ const Value t269359[] = {Value(0.0), B13_108823, Value(0.0), h4_108822}; invoke(t269358, NM(300), SITE(177970), t269359, uint32_t(4)); }); }));
(void)({ const Value t269360 = G17_108827; ({ const Value t269361[] = {Value(0.0), TX(16860)}; invoke(t269360, NM(45), SITE(177971), t269361, uint32_t(2)); }); });
(void)({ const Value t269362 = G17_108827; ({ const Value t269363[] = {Value(1.0), TX(4518)}; invoke(t269362, NM(45), SITE(177972), t269363, uint32_t(2)); }); });
(void)({ const Value t269364 = G17_108827; set(x_108814, NM(27), t269364, SITE(177973)); t269364; });
(void)({ const Value t269365 = x_108814; ({ const Value t269366[] = {Value(0.0), B13_108823, w_108821, Value((num(h4_108822) - num(B13_108823)))}; invoke(t269365, NM(46), SITE(177974), t269366, uint32_t(4)); }); });
{ double n3_108835 = 0.0;
for (; (n3_108835 < (L3_108826 * 30.0)); (n3_108835 = (n3_108835 + 1.0))) {
{
double a2_108836 = (num(call(R5_108824, undefined, nullptr, uint32_t(0))) * num(w_108821)); Value b_108837 = add(B13_108823, Value(({ Value t269368 = call(R5_108824, undefined, nullptr, uint32_t(0)); (num(t269368) * (num(h4_108822) - num(B13_108823))); })));
(void)({ const Value t269369 = (less(call(R5_108824, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4519) : TX(16861)); set(x_108814, NM(185), t269369, SITE(177975)); t269369; });
(void)({ const double t269370 = 1.2; set(x_108814, NM(189), Value(t269370), SITE(177976)); t269370; });
(void)({ const Value t269371 = x_108814; invoke(t269371, NM(186), SITE(177977), nullptr, uint32_t(0)); });
(void)({ const Value t269372 = x_108814; ({ const Value t269373[] = {Value(a2_108836), b_108837}; invoke(t269372, NM(193), SITE(177978), t269373, uint32_t(2)); }); });
(void)({ const Value t269374 = x_108814; ({ const Value t269375[] = {Value((a2_108836 + ((num(call(R5_108824, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_108837) - (0.12 * num(k_108818))))}; invoke(t269374, NM(192), SITE(177979), t269375, uint32_t(2)); }); });
(void)({ const Value t269376 = x_108814; invoke(t269376, NM(190), SITE(177980), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// what 168028
Value w20178(const Call& c) { (void)c;     Value p2_108864 = c[0]; 
return f5918(p2_108864, Value(object()));
}
// function 168676
Value w20248(const Call& c) { (void)c;   const Value c2_109030 = c.fn->held_()[0];  Value n3_109031 = c[0]; 
return ({ const Value t269804[] = {({ const Value t269805 = c2_109030; ({ const Value t269806[] = {n3_109031, add(n3_109031, Value(2.0))}; invoke(t269805, NM(237), SITE(178206), t269806, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(178205)), undefined, t269804, uint32_t(2)); });
}
// function 171650
Value w20670(const Call& c) { (void)c;     Value p3_110194 = c[0]; 
(void)({ const Value t273203 = p3_110194; ({ const Value t273204[] = {Value(0.0), Value(0.1), Value(0.13), TX(1813)}; invoke(t273203, NM(150), SITE(181353), t273204, uint32_t(4)); }); });
(void)({ const Value t273205 = p3_110194; ({ const Value t273206[] = {Value(0.0), Value(0.1), Value(0.06), TX(1800)}; invoke(t273205, NM(150), SITE(181354), t273206, uint32_t(4)); }); });
return undefined;
}
// function 171721
Value w20685(const Call& c) { (void)c;     Value p2_110232 = c[0]; 
{ double n3_110233 = 0.0;
for (; (n3_110233 < 3.0); (n3_110233 = (n3_110233 + 1.0))) {
(void)({ const Value t273247 = p2_110232; ({ const Value t273248[] = {Value(0.0), Value((n3_110233 * 0.012)), Value(function(w20686, "", 1, {}, 2)), Value((0.1 * (n3_110233 - 1.0)))}; invoke(t273247, NM(463), SITE(181393), t273248, uint32_t(4)); }); });
} }
(void)({ const Value t273249 = p2_110232; ({ const Value t273250[] = {Value(0.0), Value(0.05), Value(0.016), TX(17043), Value(0.0)}; invoke(t273249, NM(150), SITE(181394), t273250, uint32_t(5)); }); });
return undefined;
}
// function 171796
Value w20691(const Call& c) { (void)c;   const Value d_110238 = c.fn->held_()[0];  Value c2_110239 = c[0]; 
return f6254(c2_110239, d_110238);
}
// sounds 172095
Value w20732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_110332 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_110341 = c[0]; Value info_110342 = c[1]; 
Value f3_110343 = ({ const Value t273474[] = {null}; construct(_Film_110332->v, t273474, uint32_t(1)); }); Value l_110344 = ({ const Value t273475[] = {(equal(get(q2_110341, NM(451), SITE(181570)), TX(2971)) ? listed({TX(4272), TX(17078), TX(1480)}) : Value(array()))}; construct(global(NM(488), SITE(181571)), t273475, uint32_t(1)); });
{ try {
(void)({ const Value t273477 = f3_110343; ({ const Value t273478[] = {({ Obj* t273479 = object(2); copyInto(t273479, q2_110341); t273479->put(NM(3527), info_110342); Value{t273479}; })}; invoke(t273477, NM(589), SITE(181572), t273478, uint32_t(1)); }); });
(void)({ const Value t273480 = f3_110343; ({ const Value t273481[] = {Value(440.0), Value(330.0)}; invoke(t273480, NM(3972), SITE(181573), t273481, uint32_t(2)); }); });
for (Walk t273482(({ const Value t273487 = get(({ const Value t273483 = q2_110341; ({ const Value t273484[] = {({ Obj* t273485 = object(3); copyInto(t273485, ({ const Value t273486 = f3_110343; invoke(t273486, NM(2072), SITE(181574), nullptr, uint32_t(0)); })); t273485->put(NM(451), get(q2_110341, NM(451), SITE(181575))); t273485->put(NM(730), get(f3_110343, NM(730), SITE(181576))); Value{t273485}; })}; invoke(t273483, NM(1040), SITE(181577), t273484, uint32_t(1)); }); }), NM(2266), SITE(181578)); truthy(t273487) ? t273487 : Value(array()); })); t273482.next();) { Value c2_110345 = t273482.now();
(void)({ const Value t273488 = l_110344; ({ const Value t273489[] = {element(c2_110345, 1.0)}; invoke(t273488, NM(246), SITE(181579), t273489, uint32_t(1)); }); });
}
}
 catch (Thrown& t273476) { (void)t273476; Value e_110346 = t273476.v;
(void)({ const Value t273490 = global(NM(2354), SITE(181580)); ({ const Value t273491[] = {TX(4701), e_110346}; invoke(t273490, NM(32), SITE(181581), t273491, uint32_t(2)); }); });
} }
return l_110344;
}
// bale 172516
Value f20794(double a2_110577, double y_110578, Value p_110555, Value R5_110557) { 
(void)({ const Value t274118 = p_110555; ({ const Value t274119[] = {Value(a2_110577), Value(y_110578), Value(0.92), Value(0.46), ({ const Value t274120 = p_110555; ({ const Value t274121[] = {Value(0.0), Value((y_110578 + 0.46)), Value(0.0), Value(y_110578), listed({Value(0.0), TX(17166)}), listed({Value(1.0), TX(17167)})}; invoke(t274120, NM(271), SITE(181934), t274121, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t274118, NM(165), SITE(181935), t274119, uint32_t(7)); }); });
{ double i_110579 = 0.0;
for (; (i_110579 < 26.0); (i_110579 = (i_110579 + 1.0))) {
{
double u_110580 = ((a2_110577 + 0.05) + (num(call(R5_110557, undefined, nullptr, uint32_t(0))) * 0.74)); double v_110581 = ((y_110578 + 0.05) + (num(call(R5_110557, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t274123 = p_110555; ({ const Value t274124[] = {listed({listed({Value(u_110580), Value(v_110581)}), listed({Value((u_110580 + 0.1)), Value((v_110581 + (0.03 * (num(call(R5_110557, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17168), Value(0.008)}; invoke(t274123, NM(210), SITE(181936), t274124, uint32_t(3)); }); });
}
} }
for (Walk t274125(listed({Value(0.26), Value(0.66)})); t274125.next();) { Value q2_110582 = t274125.now();
(void)({ const Value t274126 = p_110555; ({ const Value t274127[] = {listed({listed({add(Value(a2_110577), q2_110582), Value(y_110578)}), listed({add(Value(a2_110577), q2_110582), Value((y_110578 + 0.46))})}), TX(4152), Value(0.012)}; invoke(t274126, NM(210), SITE(181937), t274127, uint32_t(3)); }); });
}
return undefined;
}
// function 172703
Value w20821(const Call& c) { (void)c;     Value q2_110716 = c[0]; 
return ({ Value t274386 = get(q2_110716, NM(270), SITE(182085)); add(t274386, Value((num(lengthOf(get(q2_110716, NM(1428), SITE(182086)), SITE(182087))) * 0.28))); });
}
// function 173165
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110902 = c[0]; 
return Value(({ Value t275047 = get(q2_110902, NM(50), SITE(182578)); equal(t275047, get(self, NM(81), SITE(182579))); }));
}
// lay 173718
Value w20930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111218 = c[0]; Value z_111219 = c[1]; Value f3_111220 = c[2]; Value t275916 = c[3]; if (t275916.undef()) t275916 = Value(0.0); Value dx_111221 = t275916; Value t275917 = c[4]; if (t275917.undef()) t275917 = Value(0.0); Value dy_111222 = t275917; 
const Value t275918 = self; needObject(t275918); Value x_111223 = get(t275918, NM(7), SITE(183428)); Value L3_111224 = get(t275918, NM(198), SITE(183429)); Value k_111225 = get(L3_111224, NM(87), SITE(183430)); Value cx_111226 = add((equal(Value(kindOf(n3_111218)), TX(1856)) ? element(get(L3_111224, NM(617), SITE(183431)), n3_111218) : element(n3_111218, 0.0)), dx_111221); Value cy_111227 = add((equal(Value(kindOf(n3_111218)), TX(1856)) ? get(L3_111224, NM(616), SITE(183432)) : element(n3_111218, 1.0)), dy_111222); double sh3_111228 = ({ double t275921 = ({ double t275920 = ({ double t275919 = G.F6_5819; (t275919 * ((num(get(self, NM(4), SITE(183433))) / 2.0) - num(cx_111226))); }); (t275920 / Jmax(60.0, (num(cy_111227) - num(get(L3_111224, NM(2537), SITE(183434)))))); }); (t275921 * num(get(L3_111224, NM(621), SITE(183435)))); });
(void)({ const Value t275922 = x_111223; invoke(t275922, NM(35), SITE(183436), nullptr, uint32_t(0)); });
(void)({ const Value t275923 = x_111223; ({ const Value t275924[] = {k_111225, Value(0.0), Value((num(k_111225) * sh3_111228)), Value(({ double t275925 = (-num(k_111225)); (t275925 * G.F6_5819); })), cx_111226, Value((num(cy_111227) - ({ double t275926 = (num(z_111219) * num(k_111225)); (t275926 * G.UP2_5820); })))}; invoke(t275923, NM(1538), SITE(183437), t275924, uint32_t(6)); }); });
(void)({ const Value t275928 = ({ const Value t275927 = TX(109); set(x_111223, NM(184), t275927, SITE(183438)); t275927; }); set(x_111223, NM(183), t275928, SITE(183439)); t275928; });
(void)({ const Value t275929[] = {({ const Value t275930[] = {x_111223, k_111225}; construct(G.Pen5_5812, t275930, uint32_t(2)); })}; call(f3_111220, undefined, t275929, uint32_t(1)); });
(void)({ const Value t275931 = x_111223; invoke(t275931, NM(40), SITE(183440), nullptr, uint32_t(0)); });
return undefined;
}
// function 173761
Value w20938(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111264 = c.fn->held_()[0];  Value p2_111266 = c[0]; 
return ({ const Value t276000[] = {p2_111266, made(SHAPE(2797), {Value(less(e_111264, Value(0.008), 0)), (less(e_111264, Value(0.008), 0) ? TX(17354) : TX(17092))})}; call(G.tractor_5778, undefined, t276000, uint32_t(2)); });
}
// at15 173882
Value f20973(double v_111392, Value x02_111368, Value x12_111370, Value y02_111369, Value y12_111371) { Globals& G = *now_; 
return listed({({ const Value t276223[] = {x02_111368, x12_111370, Value(v_111392)}; call(G.mix35_5816, undefined, t276223, uint32_t(3)); }), ({ const Value t276224[] = {y02_111369, y12_111371, Value(v_111392)}; call(G.mix35_5816, undefined, t276224, uint32_t(3)); })});
}
// count 174043
Value w20994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 174169
Value w21006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111484 = c[0]; 
(void)({ const Value t276467[] = {app_111484, TX(17411), listed({TX(1033), TX(1300), TX(1014), TX(4489), TX(4484)})}; superCall(self, c.fn, t276467, uint32_t(3), fresh); });
return self;
}
// moth 174383
Value w21042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111599 = c[0]; 
double u_111600 = ({ Value t276845 = get(self, NM(160), SITE(184080)); (num(t276845) - num(get(get(self, NM(797), SITE(184081)), NM(2357), SITE(184082)))); });
if (((u_111600 < 0.0) || (u_111600 > 2.7))) {
return undefined;
}
double a2_111601 = ((((G.TIN6_5849 + 0.2) + (0.06 * std::sin((u_111600 * 3.1)))) - (0.13 * u_111600)) + (0.012 * std::sin((u_111600 * 11.0)))); double b_111602 = ((0.07 + (0.15 * u_111600)) + (0.022 * std::sin((u_111600 * 7.3)))); double f3_111603 = std::fabs(std::sin((u_111600 * 19.0)));
(void)({ const Value t276846 = p_111599; ({ const Value t276847[] = {Value(a2_111601), Value(b_111602), Value(function(w21043, "", 1, {Value(f3_111603)}, 2)), Value((0.3 * std::sin((u_111600 * 5.0))))}; invoke(t276846, NM(463), SITE(184083), t276847, uint32_t(4)); }); });
return undefined;
}
// room6 176609
Value w21354(const Call& c) { (void)c;     Value p_112720 = c[0]; Value w_112721 = c[1]; Value h4_112722 = c[2]; Value wall5_112723 = c[3]; Value t279520 = c[4]; if (t279520.undef()) t279520 = Value(object()); Value o_112724 = t279520; 
(void)({ const Value t279521 = p_112720; ({ const Value t279522[] = {Value((-0.1)), Value(0.0), add(w_112721, Value(0.2)), add(h4_112722, Value(0.2)), ({ const Value t279523 = p_112720; ({ const Value t279524[] = {Value(0.0), Value(0.0), Value(0.0), h4_112722, listed({Value(0.0), element(wall5_112723, 1.0)}), listed({Value(1.0), element(wall5_112723, 0.0)})}; invoke(t279523, NM(271), SITE(185347), t279524, uint32_t(6)); }); }), Value(0.0)}; invoke(t279521, NM(165), SITE(185348), t279522, uint32_t(6)); }); });
if (truthy(get(o_112724, NM(1198), SITE(185349)))) {
{ double a2_112725 = 0.1;
for (; less(Value(a2_112725), w_112721, 0); (void)(a2_112725 = (a2_112725 + 0.3))) {
(void)({ const Value t279526 = p_112720; ({ const Value t279527[] = {Value(a2_112725), Value(0.0), Value(0.13), add(h4_112722, Value(0.2)), get(o_112724, NM(1198), SITE(185350)), Value(0.0)}; invoke(t279526, NM(165), SITE(185351), t279527, uint32_t(6)); }); });
} }
}
(void)({ const Value t279528 = p_112720; ({ const Value t279529[] = {Value((-0.1)), Value(0.0), add(w_112721, Value(0.2)), Value(0.12), ({ const Value t279530 = get(o_112724, NM(104), SITE(185352)); truthy(t279530) ? t279530 : TX(17811); })}; invoke(t279528, NM(165), SITE(185353), t279529, uint32_t(5)); }); });
(void)({ const Value t279531 = p_112720; ({ const Value t279532[] = {Value((-0.1)), Value((-2.0)), add(w_112721, Value(0.2)), Value(2.0), ({ const Value t279533 = p_112720; ({ const Value t279534[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t279535 = get(o_112724, NM(455), SITE(185354)); truthy(t279535) ? t279535 : listed({TX(17159), TX(17815)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t279536 = get(o_112724, NM(455), SITE(185355)); truthy(t279536) ? t279536 : listed({TX(17159), TX(17815)}); }), 1.0)})}; invoke(t279533, NM(271), SITE(185356), t279534, uint32_t(6)); }); }), Value(0.0)}; invoke(t279531, NM(165), SITE(185357), t279532, uint32_t(6)); }); });
{ double i_112726 = 0.0;
for (; (i_112726 < 5.0); (i_112726 = (i_112726 + 1.0))) {
(void)({ const Value t279538 = p_112720; ({ const Value t279539[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_112726 * 0.11)))}), listed({add(w_112721, Value(0.1)), Value(((-0.08) - (i_112726 * 0.11)))})}), TX(17816), Value(0.008)}; invoke(t279538, NM(210), SITE(185358), t279539, uint32_t(3)); }); });
} }
return undefined;
}
// speck2 177751
Value w21542(const Call& c) { Globals& G = *now_; (void)c;     Value p_113181 = c[0]; Value w_113182 = c[1]; Value h4_113183 = c[2]; Value base10_113184 = c[3]; 
(void)({ const Value t281018 = p_113181; ({ const Value t281019[] = {Value((-0.1)), Value((-0.2)), add(w_113182, Value(0.2)), add(h4_113183, Value(0.4)), base10_113184, Value(0.0)}; invoke(t281018, NM(165), SITE(186027), t281019, uint32_t(6)); }); });
{ double i_113185 = 0.0;
for (; (i_113185 < 420.0); (i_113185 = (i_113185 + 1.0))) {
(void)({ const Value t281021 = p_113181; ({ const Value t281022[] = {Value((num(({ const Value t281023[] = {Value(1.0), Value(i_113185)}; call(G.hash_260, undefined, t281023, uint32_t(2)); })) * num(w_113182))), Value((num(({ const Value t281024[] = {Value(2.0), Value(i_113185)}; call(G.hash_260, undefined, t281024, uint32_t(2)); })) * num(h4_113183))), Value((0.006 * num(w_113182))), Value((0.004 * num(w_113182))), (truthy(Jmod(i_113185, 2.0)) ? TX(17901) : TX(18075)), Value(0.0)}; invoke(t281021, NM(165), SITE(186028), t281022, uint32_t(6)); }); });
} }
return undefined;
}
// live 178026
Value w21603(const Call& c) { (void)c;     Value p_113386 = c[0]; Value t_113387 = c[1]; Value q3_113388 = c[2]; 
double a2_113389 = (0.1 + (0.32 * Jmod((num(t_113387) * 0.03), 1.6)));
(void)({ const Value t281529 = p_113386; ({ const Value t281530[] = {listed({listed({Value(a2_113389), Value(0.0)}), listed({Value((a2_113389 + 0.05)), Value(0.0)}), listed({Value((a2_113389 + 0.16)), get(q3_113388, NM(227), SITE(186258))}), listed({Value((a2_113389 + 0.11)), get(q3_113388, NM(227), SITE(186259))})}), TX(6016), Value(0.0)}; invoke(t281529, NM(259), SITE(186260), t281530, uint32_t(3)); }); });
return undefined;
}
// function 178048
Value w21610(const Call& c) { Globals& G = *now_; (void)c;     Value p_113401 = c[0]; Value w_113402 = c[1]; Value h4_113403 = c[2]; 
(void)({ const Value t281563 = p_113401; ({ const Value t281564[] = {Value((-0.1)), Value((-0.1)), add(w_113402, Value(0.2)), add(h4_113403, Value(0.2)), TX(17976), Value(0.0)}; invoke(t281563, NM(165), SITE(186277), t281564, uint32_t(6)); }); });
(void)({ const Value t281565 = p_113401; ({ const Value t281566[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_113403, Value(0.2)), ({ const Value t281567 = p_113401; ({ const Value t281568[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17985)}), listed({Value(1.0), TX(17986)})}; invoke(t281567, NM(271), SITE(186278), t281568, uint32_t(6)); }); }), G.INK22_5942, Value(0.0), Value(0.003)}; invoke(t281565, NM(165), SITE(186279), t281566, uint32_t(8)); }); });
{ double i_113404 = 0.0;
for (; (i_113404 < 5.0); (i_113404 = (i_113404 + 1.0))) {
(void)({ const Value t281570 = p_113401; ({ const Value t281571[] = {listed({listed({Value((-0.1)), Value(((i_113404 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_113404 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_113404 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_113404 * 0.16) - 0.02))})}), (truthy(Jmod(i_113404, 2.0)) ? TX(4561) : TX(4317)), Value(0.0)}; invoke(t281570, NM(259), SITE(186280), t281571, uint32_t(3)); }); });
} }
return undefined;
}
// live 178150
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value p_113482 = c[0]; Value t_113483 = c[1]; Value q3_113484 = c[2]; 
double y_113485 = (num(get(q3_113484, NM(227), SITE(186348))) * 0.44);
(void)({ const Value t281720 = p_113482; ({ const Value t281721[] = {Value((-0.1)), Value(y_113485), Value(function(w21635, "", 1, {}, 2)), Value(0.02)}; invoke(t281720, NM(463), SITE(186349), t281721, uint32_t(4)); }); });
(void)({ const Value t281722 = p_113482; ({ const Value t281723[] = {listed({listed({Value(0.4), Value((y_113485 + 0.07))}), listed({Value(0.405), Value((num(get(q3_113484, NM(227), SITE(186350))) * 0.7))})}), TX(4107), Value(0.012)}; invoke(t281722, NM(210), SITE(186351), t281723, uint32_t(3)); }); });
(void)f6351(p_113482, TX(4793), Value(0.14), Value((y_113485 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5994, NM(2066), SITE(186352)));
(void)({ const Value t281724 = p_113482; ({ const Value t281725[] = {listed({listed({Value((-0.1)), Value((y_113485 - 0.32))}), listed({Value(0.12), Value((y_113485 - 0.19))}), listed({Value(0.1), Value((y_113485 - 0.1))}), listed({Value((-0.1)), Value((y_113485 - 0.16))})}), TX(4772), G.INK22_5942, Value(0.003)}; invoke(t281724, NM(259), SITE(186353), t281725, uint32_t(4)); }); });
(void)f6351(p_113482, TX(4793), Value(0.62), Value((y_113485 + 0.24)), Value(0.64), 1.0, ({ Obj* t281726 = object(2); copyInto(t281726, get(G.CUFF_5994, NM(2066), SITE(186354))); t281726->put(NM(152), Value((-1.0))); Value{t281726}; }));
(void)({ const Value t281727 = p_113482; ({ const Value t281728[] = {Value(0.415), Value(((num(get(q3_113484, NM(227), SITE(186355))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4107), G.INK22_5942, Value(0.002), Value(0.001)}; invoke(t281727, NM(165), SITE(186356), t281728, uint32_t(8)); }); });
(void)({ const Value t281729[] = {p_113482, t_113483, Value(0.9), get(q3_113484, NM(227), SITE(186357)), Value(26.0)}; call(G.drops_5964, undefined, t281729, uint32_t(5)); });
return undefined;
}
// waltnear 178184
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113499 = c[0]; 
return ({ const Value t281770[] = {Value(1.8), Value(0.0), Value(function(w21641, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4485), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4021), Value((-20.0)), Value(0.5)})}), Value(function(w21642, "live", 3, {}, 2)), Value(function(w21647, "over", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281770, uint32_t(4)); });
}
// constructor 178786
Value w21752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113846 = c[0]; Value app_113847 = c[1]; 
(void)({ const Value t282646 = el2_113846; set(self, NM(355), t282646, SITE(186923)); t282646; });
(void)({ const Value t282647 = app_113847; set(self, NM(3637), t282647, SITE(186924)); t282647; });
Value h4_113848 = get(app_113847, NM(266), SITE(186925)); Value b_113849 = ({ const Value t282650 = ({ const Value t282648 = global(NM(5), SITE(186926)); ({ const Value t282649[] = {TX(17079)}; invoke(t282648, NM(41), SITE(186927), t282649, uint32_t(1)); }); }); set(self, NM(84), t282650, SITE(186928)); t282650; });
(void)({ const Value t282651 = h4_113848; set(self, NM(209), t282651, SITE(186929)); t282651; });
(void)({ const Value t282652 = TX(18298); set(b_113849, NM(2418), t282652, SITE(186930)); t282652; });
(void)({ const Value t282653 = TX(18299); set(b_113849, NM(92), t282653, SITE(186931)); t282653; });
(void)({ const Value t282655 = ({ const Value t282654[] = {app_113847, TX(18300), Value(0.62)}; construct(G.StoryArt_6007, t282654, uint32_t(3)); }); set(self, NM(1436), t282655, SITE(186932)); t282655; });
(void)({ const double t282656 = (-1.0); set(get(get(self, NM(1436), SITE(186933)), NM(84), SITE(186934)), NM(4144), Value(t282656), SITE(186935)); t282656; });
(void)({ const Value t282657 = b_113849; ({ const Value t282658[] = {get(get(self, NM(1436), SITE(186936)), NM(84), SITE(186937))}; invoke(t282657, NM(2417), SITE(186938), t282658, uint32_t(1)); }); });
(void)({ const Value t282660 = ({ const Value t282659[] = {app_113847, TX(18301), Value(0.4)}; construct(G.StoryArt_6007, t282659, uint32_t(3)); }); set(self, NM(3939), t282660, SITE(186939)); t282660; });
(void)({ const bool t282661 = true; set(get(self, NM(3939), SITE(186940)), NM(1732), Value(t282661), SITE(186941)); t282661; });
(void)({ const Value t282664 = ({ const Value t282662 = b_113849; ({ const Value t282663[] = {TX(13580)}; invoke(t282662, NM(2439), SITE(186942), t282663, uint32_t(1)); }); }); set(self, NM(91), t282664, SITE(186943)); t282664; });
(void)({ const Value t282667 = ({ const Value t282665 = b_113849; ({ const Value t282666[] = {TX(18302)}; invoke(t282665, NM(2439), SITE(186944), t282666, uint32_t(1)); }); }); set(self, NM(2168), t282667, SITE(186945)); t282667; });
(void)({ const Value t282670 = ({ const Value t282668 = b_113849; ({ const Value t282669[] = {TX(18303)}; invoke(t282668, NM(2439), SITE(186946), t282669, uint32_t(1)); }); }); set(self, NM(215), t282670, SITE(186947)); t282670; });
(void)({ const Value t282673 = ({ const Value t282671 = b_113849; ({ const Value t282672[] = {TX(18304)}; invoke(t282671, NM(2439), SITE(186948), t282672, uint32_t(1)); }); }); set(self, NM(7), t282673, SITE(186949)); t282673; });
(void)({ const Value t282674 = b_113849; ({ const Value t282675[] = {TX(4489), Value(function(w21753, "", 1, {self}, 2))}; invoke(t282674, NM(2424), SITE(186950), t282675, uint32_t(2)); }); });
return self;
}
// click 179217
Value w21825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113961 = c[0]; 
Value b_113962 = ({ const Value t283255 = get(e_113961, NM(3659), SITE(187569)); ({ const Value t283256[] = {TX(13995)}; invoke(t283255, NM(3660), SITE(187570), t283256, uint32_t(1)); }); });
if (truthy(({ const Value t283260 = ({ const bool t283257 = !truthy(b_113962); t283257 ? Value(t283257) : get(b_113962, NM(2460), SITE(187571)); }); truthy(t283260) ? t283260 : Value(!truthy(({ const Value t283258 = get(self, NM(355), SITE(187572)); ({ const Value t283259[] = {b_113962}; invoke(t283258, NM(2416), SITE(187573), t283259, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_113963 = get(b_113962, NM(86), SITE(187574));
if (!looseEqual(get(d_113963, NM(942), SITE(187575)), null)) {
{
if (!truthy(get(e_113961, NM(650), SITE(187576)))) {
{
(void)({ Value t283262; t283262 = ({ const Value t283263 = get(G.Runs_5355, NM(581), SITE(187577)); if (t283263.none()) goto L283261; ({ const Value t283264[] = {Value(num(get(d_113963, NM(942), SITE(187578))))}; invoke(t283263, NM(2755), SITE(187579), t283264, uint32_t(1)); }); }); L283261: t283262; });
(void)({ const Value t283265[] = {Value(function(w21826, "", 0, {}, 2)), Value(700.0)}; call(global(NM(583), SITE(187580)), undefined, t283265, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_113963, NM(4150), SITE(187581)), null)) {
{
if (!truthy(get(e_113961, NM(650), SITE(187582)))) {
{
(void)({ Value t283267; t283267 = ({ const Value t283268 = get(self, NM(3637), SITE(187583)); const Value t283269 = get(t283268, NM(4150), SITE(187584)); if (t283269.none()) goto L283266; ({ const Value t283270[] = {Value(true)}; call(t283269, t283268, t283270, uint32_t(1)); }); }); L283266: t283267; });
(void)({ const Value t283271[] = {Value(function(w21827, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(583), SITE(187585)), undefined, t283271, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_113962, get(get(self, NM(76), SITE(187586)), NM(84), SITE(187587)))) {
return ({ ({ const Value t283272 = get(self, NM(76), SITE(187588)); invoke(t283272, NM(1673), SITE(187589), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113962, get(get(self, NM(581), SITE(187590)), NM(84), SITE(187591)))) {
return ({ ({ const Value t283273 = get(self, NM(581), SITE(187592)); invoke(t283273, NM(1673), SITE(187593), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113962, get(get(self, NM(1808), SITE(187594)), NM(84), SITE(187595)))) {
{
if (truthy(({ const Value t283275 = ({ const Value t283274 = get(self, NM(1808), SITE(187596)); invoke(t283274, NM(1673), SITE(187597), nullptr, uint32_t(0)); }); truthy(t283275) ? t283275 : Value(!truthy(get(d_113963, NM(1065), SITE(187598)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_113963, NM(451), SITE(187599)), null)) {
{
(void)({ const Value t283276 = get(self, NM(393), SITE(187600)); ({ const Value t283277[] = {get(d_113963, NM(451), SITE(187601))}; invoke(t283276, NM(1076), SITE(187602), t283277, uint32_t(1)); }); });
return ({ const Value t283278 = self; ({ const Value t283279[] = {Value(true)}; invoke(t283278, NM(339), SITE(187603), t283279, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113963, NM(543), SITE(187604)), null)) {
{
(void)({ const Value t283280 = self; invoke(t283280, NM(2183), SITE(187605), nullptr, uint32_t(0)); });
Value f3_113964 = (equal(get(d_113963, NM(543), SITE(187610)), TX(109)) ? ({ const Value t283281[] = {get(self, NM(78), SITE(187606)), element(get(self, NM(54), SITE(187607)), 1.0)}; call(G.walkRound_5754, undefined, t283281, uint32_t(2)); }) : ({ Value t283282 = get(self, NM(4153), SITE(187608)); element(t283282, num(get(d_113963, NM(543), SITE(187609)))); }));
if (truthy(({ const bool t283283 = equal(get(d_113963, NM(543), SITE(187611)), TX(109)); !t283283 ? Value(t283283) : f3_113964; }))) {
{
Value l_113965 = ({ const Value t283284 = get(get(self, NM(78), SITE(187612)), NM(1795), SITE(187613)); ({ const Value t283285[] = {Value(function(w21828, "", 1, {self}, 2))}; invoke(t283284, NM(386), SITE(187614), t283285, uint32_t(1)); }); });
if (truthy(l_113965)) {
{
(void)({ const Value t283290 = ({ const Value t283288 = ({ const Value t283286 = global(NM(51), SITE(187615)); ({ const Value t283287[] = {get(get(f3_113964, NM(253), SITE(187616)), NM(270), SITE(187617))}; invoke(t283286, NM(474), SITE(187618), t283287, uint32_t(1)); }); }); ({ const Value t283289[] = {Value(function(w21829, "", 1, {f3_113964}, 2))}; invoke(t283288, NM(53), SITE(187619), t283289, uint32_t(1)); }); }); set(l_113965, NM(3674), t283290, SITE(187620)); t283290; });
(void)({ const Value t283291 = self; invoke(t283291, NM(35), SITE(187621), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_113964)) {
(void)({ const Value t283292 = get(self, NM(543), SITE(187622)); ({ const Value t283293[] = {f3_113964, Value(function(w21830, "", 0, {self}, 2))}; invoke(t283292, NM(404), SITE(187623), t283293, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113963, NM(1065), SITE(187624)), null)) {
{
(void)({ const Value t283294 = e_113961; invoke(t283294, NM(3683), SITE(187625), nullptr, uint32_t(0)); });
return ({ const Value t283295 = self; ({ Arr* t283296 = array(1); spread(t283296, ({ const Value t283297 = global(NM(2670), SITE(187626)); ({ const Value t283298[] = {get(d_113963, NM(1065), SITE(187627))}; invoke(t283297, NM(3651), SITE(187628), t283298, uint32_t(1)); }); })); const Value t283296r = invoke(t283295, NM(4148), SITE(187629), t283296->a, uint32_t(t283296->n)); keep(t283296); t283296r; }); });
}
}
if (!looseEqual(get(d_113963, NM(1908), SITE(187630)), null)) {
{
bool on13_113968 = ({ Value t283301 = get(self, NM(1908), SITE(187633)); Value t283302 = get(d_113963, NM(1908), SITE(187634)); ({ const bool t283300 = !truthy(({ Value t283299 = get(self, NM(1908), SITE(187631)); element(t283299, get(d_113963, NM(1908), SITE(187632))); })); put(t283301, t283302, Value(t283300)); t283300; }); });
(void)({ const Value t283303 = self; ({ const Value t283304[] = {Value(true)}; invoke(t283303, NM(339), SITE(187635), t283304, uint32_t(1)); }); });
if (on13_113968) {
(void)({ const Value t283305 = self; ({ const Value t283306[] = {get(d_113963, NM(1908), SITE(187636))}; invoke(t283305, NM(4154), SITE(187637), t283306, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113963, NM(2134), SITE(187638)), null)) {
{
(void)({ const double t283308 = (Jround((num(({ Value t283307 = get(self, NM(2134), SITE(187639)); add(t283307, Value(num(get(d_113963, NM(2134), SITE(187640))))); })) * 100.0)) / 100.0); set(self, NM(2134), Value(t283308), SITE(187641)); t283308; });
return ({ const Value t283309 = self; ({ const Value t283310[] = {Value(true)}; invoke(t283309, NM(339), SITE(187642), t283310, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113963, NM(206), SITE(187643)), null)) {
{
(void)({ const double t283311 = num(get(d_113963, NM(206), SITE(187644))); set(self, NM(2134), Value(t283311), SITE(187645)); t283311; });
return ({ const Value t283312 = self; ({ const Value t283313[] = {Value(true)}; invoke(t283312, NM(339), SITE(187646), t283313, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113963, NM(2192), SITE(187647)), null)) {
{
(void)({ const Value t283314 = self; invoke(t283314, NM(2183), SITE(187648), nullptr, uint32_t(0)); });
return ({ const Value t283315 = get(self, NM(2411), SITE(187649)); ({ const Value t283316[] = {get(d_113963, NM(2192), SITE(187650))}; invoke(t283315, NM(404), SITE(187651), t283316, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113963, NM(4155), SITE(187652)), null)) {
return ({ const Value t283317 = self; ({ const Value t283318[] = {listed({TX(18361), get(d_113963, NM(4155), SITE(187653))})}; invoke(t283317, NM(1069), SITE(187654), t283318, uint32_t(1)); }); });
}
if (!looseEqual(get(d_113963, NM(1316), SITE(187655)), null)) {
{
if (!equal(get(self, NM(333), SITE(187656)), TX(5012))) {
{
(void)({ const Value t283319 = TX(5012); set(self, NM(333), t283319, SITE(187657)); t283319; });
return ({ const Value t283320 = self; ({ const Value t283321[] = {Value(true)}; invoke(t283320, NM(339), SITE(187658), t283321, uint32_t(1)); }); });
}
}
(void)({ Value t283323; t283323 = ({ const Value t283324 = get(self, NM(3637), SITE(187659)); const Value t283325 = get(t283324, NM(4156), SITE(187660)); if (t283325.none()) goto L283322; call(t283325, t283324, nullptr, uint32_t(0)); }); L283322: t283323; });
return ({ const Value t283326 = self; invoke(t283326, NM(404), SITE(187661), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_113963, NM(2049), SITE(187662)), null)) {
{
(void)({ const double t283327 = num(get(d_113963, NM(2049), SITE(187663))); set(self, NM(81), Value(t283327), SITE(187664)); t283327; });
Value l_113969 = ({ const Value t283328 = get(get(self, NM(78), SITE(187665)), NM(1795), SITE(187666)); ({ const Value t283329[] = {Value(function(w21831, "", 1, {self}, 2))}; invoke(t283328, NM(386), SITE(187667), t283329, uint32_t(1)); }); });
if (truthy(l_113969)) {
{
(void)({ const Value t283331 = ({ const Value t283330[] = {get(self, NM(78), SITE(187668)), TX(16313), get(l_113969, NM(50), SITE(187669))}; call(G.act2_7404, undefined, t283330, uint32_t(3)); }); set(self, NM(78), t283331, SITE(187670)); t283331; });
(void)({ const Value t283332 = self; invoke(t283332, NM(35), SITE(187671), nullptr, uint32_t(0)); });
}
}
Value own9_113970 = (truthy(l_113969) ? null : ({ const Value t283333 = get(get(self, NM(78), SITE(187672)), NM(1434), SITE(187673)); ({ const Value t283334[] = {Value(function(w21832, "", 1, {self}, 2))}; invoke(t283333, NM(386), SITE(187674), t283334, uint32_t(1)); }); }));
(void)({ Value t283336; t283336 = ({ const Value t283337 = get(self, NM(3637), SITE(187675)); const Value t283338 = get(t283337, NM(2049), SITE(187676)); if (t283338.none()) goto L283335; ({ const Value t283339[] = {({ Value t283341 = get(self, NM(78), SITE(187677)); f5472(t283341, ({ const Value t283340 = own9_113970; truthy(t283340) ? t283340 : get(l_113969, NM(1075), SITE(187678)); })); }), (truthy(({ Value t283343; t283343 = ({ const Value t283344 = own9_113970; if (t283344.none()) goto L283342; get(t283344, NM(2011), SITE(187679)); }); L283342: t283343; })) ? Value(function(w21833, "", 0, {own9_113970, self}, 2)) : null)}; call(t283338, t283337, t283339, uint32_t(2)); }); }); L283335: t283336; });
return ({ const Value t283345 = self; ({ const Value t283346[] = {Value(true)}; invoke(t283345, NM(339), SITE(187680), t283346, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113963, NM(277), SITE(187681)), null)) {
{
(void)({ Value t283348; t283348 = ({ const Value t283349 = get(self, NM(3637), SITE(187682)); const Value t283350 = get(t283349, NM(277), SITE(187683)); if (t283350.none()) goto L283347; ({ const Value t283351[] = {Value(num(get(d_113963, NM(277), SITE(187684))))}; call(t283350, t283349, t283351, uint32_t(1)); }); }); L283347: t283348; });
return ({ const Value t283352 = self; ({ const Value t283353[] = {Value(true)}; invoke(t283352, NM(339), SITE(187685), t283353, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113963, NM(1849), SITE(187686)), null)) {
return ({ const Value t283354 = self; invoke(t283354, NM(1849), SITE(187687), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_113963, NM(1532), SITE(187688)), null)) {
{
Value a2_113973 = listed({TX(2260)});
if (truthy(get(self, NM(2134), SITE(187689)))) {
(void)({ const Value t283355 = a2_113973; ({ const Value t283356[] = {get(self, NM(2134), SITE(187690))}; invoke(t283355, NM(2), SITE(187691), t283356, uint32_t(1)); }); });
}
return ({ const Value t283357 = self; ({ const Value t283358[] = {a2_113973}; invoke(t283357, NM(1069), SITE(187692), t283358, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113963, NM(153), SITE(187693)), null)) {
{
Value c2_113974 = ({ Value t283359 = get(self, NM(75), SITE(187694)); element(t283359, num(get(d_113963, NM(153), SITE(187695)))); });
if (!truthy(c2_113974)) {
return undefined;
}
if (truthy(get(c2_113974, NM(80), SITE(187696)))) {
return ({ const Value t283360 = self; ({ Arr* t283361 = array(1); spread(t283361, get(c2_113974, NM(80), SITE(187697))); const Value t283361r = invoke(t283360, NM(4148), SITE(187698), t283361->a, uint32_t(t283361->n)); keep(t283361); t283361r; }); });
}
if (!looseEqual(get(c2_113974, NM(444), SITE(187699)), null)) {
return ({ const Value t283362 = self; ({ const Value t283363[] = {c2_113974}; invoke(t283362, NM(585), SITE(187700), t283363, uint32_t(1)); }); });
}
Value key7_113975 = ({ const Value t283364 = global(NM(2670), SITE(187701)); ({ const Value t283365[] = {get(c2_113974, NM(1069), SITE(187702))}; invoke(t283364, NM(2671), SITE(187703), t283365, uint32_t(1)); }); });
if (truthy(({ const Value t283367 = ({ Value t283366 = G.SURE_6022; element(t283366, element(get(c2_113974, NM(1069), SITE(187704)), 0.0)); }); !truthy(t283367) ? t283367 : Value(!equal(get(self, NM(333), SITE(187705)), key7_113975)); }))) {
{
(void)({ const Value t283368 = key7_113975; set(self, NM(333), t283368, SITE(187706)); t283368; });
return ({ const Value t283369 = self; ({ const Value t283370[] = {Value(true)}; invoke(t283369, NM(339), SITE(187707), t283370, uint32_t(1)); }); });
}
}
return ({ const Value t283371 = self; ({ const Value t283372[] = {get(c2_113974, NM(1069), SITE(187708))}; invoke(t283371, NM(1069), SITE(187709), t283372, uint32_t(1)); }); });
}
}
return undefined;
}
// event_ 179436
Value w21847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_114005 = c[0]; 
Value s2_114006 = get(self, NM(78), SITE(187957)); Value e_114007 = get(s2_114006, NM(598), SITE(187958));
if ((!truthy(e_114007) || !truthy(({ const Value t283555[] = {get(e_114007, NM(87), SITE(187959))}; call(G.shows3_5925, undefined, t283555, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_114008 = ({ const Value t283556 = get(s2_114006, NM(1434), SITE(187960)); ({ const Value t283557[] = {Value(function(w21848, "", 1, {}, 2))}; invoke(t283556, NM(53), SITE(187961), t283557, uint32_t(1)); }); }); Value named_114009 = ({ const Value t283558 = mine5_114008; ({ const Value t283559[] = {Value(function(w21849, "", 1, {e_114007}, 2))}; invoke(t283558, NM(53), SITE(187962), t283559, uint32_t(1)); }); }); Value own9_114010 = ({ const Value t283572 = ({ const Value t283571 = ({ const Value t283570 = ({ const Value t283566 = ({ const Value t283562 = get(e_114007, NM(271), SITE(187963)); !truthy(t283562) ? t283562 : ({ const Value t283560 = mine5_114008; ({ const Value t283561[] = {Value(function(w21850, "", 1, {e_114007}, 2))}; invoke(t283560, NM(386), SITE(187964), t283561, uint32_t(1)); }); }); }); truthy(t283566) ? t283566 : ({ const Value t283565 = ({ const Value t283563 = listed({TX(3098), TX(15825)}); ({ const Value t283564[] = {get(e_114007, NM(87), SITE(187965))}; invoke(t283563, NM(311), SITE(187966), t283564, uint32_t(1)); }); }); !truthy(t283565) ? t283565 : element(named_114009, 0.0); }); }); truthy(t283570) ? t283570 : ({ const bool t283569 = equal(get(e_114007, NM(87), SITE(187967)), TX(15788)); !t283569 ? Value(t283569) : ({ const Value t283567 = mine5_114008; ({ const Value t283568[] = {Value(function(w21851, "", 1, {}, 2))}; invoke(t283567, NM(386), SITE(187968), t283568, uint32_t(1)); }); }); }); }); truthy(t283571) ? t283571 : get(f5535(s2_114006), NM(1075), SITE(187969)); }); truthy(t283572) ? t283572 : element(mine5_114008, 0.0); });
Value way3_114012 = ({ const Value t283582 = get(e_114007, NM(667), SITE(187970)); !truthy(t283582) ? t283582 : ({ const Value t283580 = ({ const Value t283573 = global(NM(51), SITE(187971)); ({ const Value t283574[] = {({ const Value t283579 = ({ Value t283576; t283576 = ({ const Value t283578 = ({ Value t283577 = G.KITS_122; element(t283577, get(e_114007, NM(667), SITE(187972))); }); if (t283578.none()) goto L283575; get(t283578, NM(1978), SITE(187973)); }); L283575: t283576; }); truthy(t283579) ? t283579 : Value(object()); })}; invoke(t283573, NM(474), SITE(187974), t283574, uint32_t(1)); }); }); ({ const Value t283581[] = {Value(function(w21853, "", 1, {e_114007}, 2))}; invoke(t283580, NM(386), SITE(187975), t283581, uint32_t(1)); }); }); }); Value id_114013 = ({ const Value t283589 = ({ const Value t283588 = get(e_114007, NM(50), SITE(187976)); truthy(t283588) ? t283588 : ({ const bool t283587 = equal(way3_114012, TX(2889)); !t283587 ? Value(t283587) : ({ const Value t283585 = ({ const Value t283583 = global(NM(51), SITE(187977)); ({ const Value t283584[] = {G.RIVALS_5142}; invoke(t283583, NM(474), SITE(187978), t283584, uint32_t(1)); }); }); ({ const Value t283586[] = {Value(function(w21855, "", 1, {e_114007}, 2))}; invoke(t283585, NM(386), SITE(187979), t283586, uint32_t(1)); }); }); }); }); truthy(t283589) ? t283589 : null; }); Value r_114014 = element(G.RIVALS_5142, id_114013); Value job3_114015 = get(e_114007, NM(387), SITE(187980)); bool joke_114016 = (equal(get(e_114007, NM(87), SITE(187981)), TX(3133)) && !truthy(({ const Value t283590 = regex(TX(18383), ""); ({ const Value t283591[] = {get(e_114007, NM(39), SITE(187982))}; invoke(t283590, NM(88), SITE(187983), t283591, uint32_t(1)); }); })));
(void)({ const Value t283592 = get(self, NM(581), SITE(187984)); ({ const Value t283593[] = {made(SHAPE(2955), {({ const Value t283594 = listed({get(s2_114006, NM(144), SITE(187985)), get(s2_114006, NM(427), SITE(187986)), get(s2_114006, NM(1983), SITE(187987)), get(e_114007, NM(87), SITE(187988)), get(e_114007, NM(667), SITE(187989)), get(e_114007, NM(2011), SITE(187990)), id_114013}); invoke(t283594, NM(17), SITE(187991), nullptr, uint32_t(0)); }), get(e_114007, NM(87), SITE(187992)), way3_114012, id_114013, get(e_114007, NM(667), SITE(187993)), ({ Value t283596; t283596 = ({ const Value t283598 = ({ Value t283597 = G.KITS_122; element(t283597, get(e_114007, NM(667), SITE(187994))); }); if (t283598.none()) goto L283595; get(t283598, NM(6), SITE(187995)); }); L283595: t283596; }), ({ const Value t283599 = regex(TX(18384), ""); ({ const Value t283600[] = {get(e_114007, NM(39), SITE(187996))}; invoke(t283599, NM(88), SITE(187997), t283600, uint32_t(1)); }); }), Value(Jmod(num(get(s2_114006, NM(144), SITE(187998))), 997.0)), get(s2_114006, NM(1983), SITE(187999)), Value(joke_114016), Value(!truthy(own9_114010)), (truthy(own9_114010) ? f21852(own9_114010) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), (truthy(get(e_114007, NM(210), SITE(188005))) ? f21852(get(get(e_114007, NM(210), SITE(188000)), NM(1075), SITE(188001))) : (truthy(r_114014) ? made(SHAPE(2956), {get(r_114014, NM(148), SITE(188002)), ({ const Value t283601[] = {get(r_114014, NM(148), SITE(188003)), ({ const Value t283602[] = {get(r_114014, NM(153), SITE(188004))}; call(G.idOf_944, undefined, t283602, uint32_t(1)); }), null}; call(G.other_947, undefined, t283601, uint32_t(3)); })}) : made(SHAPE(1087), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t283603 = regex(TX(2882), "i"); ({ const Value t283604[] = {get(e_114007, NM(91), SITE(188006))}; invoke(t283603, NM(88), SITE(188007), t283604, uint32_t(1)); }); })) ? TX(2882) : TX(2863)), get(e_114007, NM(2011), SITE(188008)), ({ const Value t283606 = job3_114015; !truthy(t283606) ? t283606 : made(SHAPE(2957), {(equal(get(job3_114015, NM(87), SITE(188010)), TX(2613)) ? get(job3_114015, NM(148), SITE(188009)) : null), ({ const Value t283605[] = {get(job3_114015, NM(1010), SITE(188011))}; call(G.___6019, undefined, t283605, uint32_t(1)); }), (equal(get(job3_114015, NM(87), SITE(188012)), TX(2613)) ? TX(18385) : TX(18386))}); }), ({ const Value t283607[] = {s2_114006}; call(G.homeOf_5523, undefined, t283607, uint32_t(1)); }), ({ const Value t283608[] = {get(s2_114006, NM(1983), SITE(188013))}; call(G.seasonOf_5042, undefined, t283608, uint32_t(1)); }), get(g_114005, NM(91), SITE(188014))})}; invoke(t283592, NM(482), SITE(188015), t283593, uint32_t(1)); }); });
return TX(18387);
}
// function 179440
Value w21853(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114007 = c.fn->held_()[0];  Value w_114022 = c[0]; 
return ({ const Value t283618 = ({ const Value t283616 = element(element(get(({ Value t283615 = G.KITS_122; element(t283615, get(e_114007, NM(667), SITE(188028))); }), NM(1978), SITE(188029)), w_114022), 0.0); ({ const Value t283617[] = {TX(2895)}; invoke(t283616, NM(20), SITE(188030), t283617, uint32_t(1)); }); }); ({ const Value t283619[] = {Value(function(w21854, "", 1, {e_114007}, 2))}; invoke(t283618, NM(336), SITE(188031), t283619, uint32_t(1)); }); });
}
// function 179510
Value w21886(const Call& c) { (void)c;   const Value car3_114089 = c.fn->held_()[0];  Value c2_114099 = c[0]; 
return Value(!equal(c2_114099, car3_114089));
}
// function 179525
Value w21894(const Call& c) { Globals& G = *now_; (void)c;     Value l_114113 = c[0]; 
return glue({TX(17277), ({ const Value t283922 = ({ const Value t283921[] = {l_114113}; call(G.h3_6018, undefined, t283921, uint32_t(1)); }); ({ const Value t283923[] = {regex(TX(18456), "g"), TX(18457)}; invoke(t283922, NM(1575), SITE(188330), t283923, uint32_t(2)); }); }), TX(58)});
}
// function 179531
Value w21898(const Call& c) { (void)c;     Value c2_114126 = c[0]; 
return get(c2_114126, NM(2042), SITE(188369));
}
// function 179624
Value w21939(const Call& c) { Globals& G = *now_; (void)c;     Value x_114232 = c[0]; 
return glue({TX(18555), (truthy(get(x_114232, NM(2152), SITE(188639))) ? TX(13940) : TX(2)), TX(4879), ({ const Value t284245[] = {get(x_114232, NM(160), SITE(188640))}; call(G.h3_6018, undefined, t284245, uint32_t(1)); }), TX(2739)});
}
// say 179740
Value w21991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_114324 = c[0]; Value who3_114325 = c[1]; Value text_114326 = c[2]; Value t284600 = c[3]; if (t284600.undef()) t284600 = TX(2); Value set8_114327 = t284600; 
(void)({ const Value t284601 = self; invoke(t284601, NM(1088), SITE(188988), nullptr, uint32_t(0)); });
Value x_114328 = ({ const Value t284602 = self; invoke(t284602, NM(139), SITE(188989), nullptr, uint32_t(0)); });
if ((!truthy(x_114328) || !truthy(who3_114325))) {
return Value(0.0);
}
(void)({ const Value t284603 = get(self, NM(194), SITE(188990)); ({ const Value t284604[] = {x_114328, listed({who3_114325})}; invoke(t284603, NM(742), SITE(188991), t284604, uint32_t(2)); }); });
return ({ const Value t284605 = get(self, NM(194), SITE(188992)); ({ const Value t284606[] = {({ const Value t284607[] = {scene3_114324, who3_114325, text_114326}; call(G.lineId_5070, undefined, t284607, uint32_t(3)); }), made(SHAPE(2970), {(truthy(({ const Value t284610 = element(G.ROOM13_6026, set8_114327); !truthy(t284610) ? t284610 : Value(!truthy(({ const Value t284608 = G.PHONE2_6027; ({ const Value t284609[] = {scene3_114324}; invoke(t284608, NM(58), SITE(188993), t284609, uint32_t(1)); }); }))); })) ? element(G.ROOM13_6026, set8_114327) : TX(2935)), (truthy(({ const Value t284613 = G.PHONE2_6027; ({ const Value t284614[] = {scene3_114324}; invoke(t284613, NM(58), SITE(188995), t284614, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t284611 = self; ({ const Value t284612[] = {who3_114325}; invoke(t284611, NM(123), SITE(188994), t284612, uint32_t(1)); }); })), Value(0.08)})}; invoke(t284605, NM(1111), SITE(188996), t284606, uint32_t(2)); }); });
}
// helped 180575
Value w22063(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114442 = c[0]; 
if ((!truthy(a2_114442) && !truthy(G.aided_6103))) {
return undefined;
}
Value was_114443 = G.aided_6103;
(void)(G.aided_6103 = (truthy(({ Value t285172; t285172 = ({ const Value t285173 = a2_114442; if (t285173.none()) goto L285171; get(t285173, NM(136), SITE(189518)); }); L285171: t285172; })) ? a2_114442 : null));
if (truthy(({ const Value t285174 = G.aided_6103; truthy(t285174) ? t285174 : was_114443; }))) {
(void)call(G.pedals_6106, undefined, nullptr, uint32_t(0));
}
for (Walk t285175(({ const Value t285179 = ({ Value t285177; t285177 = ({ const Value t285178 = a2_114442; if (t285178.none()) goto L285176; get(t285178, NM(2057), SITE(189519)); }); L285176: t285177; }); truthy(t285179) ? t285179 : Value(array()); })); t285175.next();) { Value k_114444 = t285175.now();
if (equal(k_114444, TX(8582))) { if (!truthy(G.handOn_6150)) { (void)(G.handSelf_6153 = true);
(void)({ const Value t285180[] = {Value(true)}; call(G.hand6_6154, undefined, t285180, uint32_t(1)); });
 }
 } else { if (((equal(k_114444, TX(2955)) || equal(k_114444, TX(4979))) || equal(k_114444, TX(4818)))) { (void)({ const Value t285181 = G.host3_6039; ({ const Value t285182[] = {TX(4979), made(SHAPE(67), {(equal(k_114444, TX(2955)) ? Value(Jmax(50.0, num(get(get(G.host3_6039, NM(581), SITE(189520)), NM(1909), SITE(189521))))) : ({ const Value t285183 = get(a2_114442, NM(1909), SITE(189522)); truthy(t285183) ? t285183 : Value(0.0); }))})}; invoke(t285181, NM(2389), SITE(189523), t285182, uint32_t(2)); }); });
 } else { (void)({ const Value t285184 = G.host3_6039; ({ const Value t285185[] = {TX(4974), made(SHAPE(67), {Value((equal(k_114444, TX(2813)) ? (-1.0) : 0.0))})}; invoke(t285184, NM(2389), SITE(189524), t285185, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// upUp 180853
Value w22095(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285392[] = {G.inT_6138}; call(global(NM(1253), SITE(189752)), undefined, t285392, uint32_t(1)); });
if (truthy(call(G.pro_6136, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t285393 = !truthy(G.footOnly_6137); !t285393 ? Value(t285393) : Value(G.byUp_6140); }))) {
(void)({ const Value t285394 = G.host3_6039; ({ const Value t285395[] = {TX(4974), made(SHAPE(67), {Value(1.0)})}; invoke(t285394, NM(2389), SITE(189753), t285395, uint32_t(2)); }); });
}
(void)(G.footOnly_6137 = Value(false));
(void)(G.byUp_6140 = 0.0);
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// flip3 181402
Value w22190(const Call& c) { Globals& G = *now_; (void)c;     Value k_114562 = c[0]; Value t285798 = c[1]; if (t285798.undef()) t285798 = Value(2.0); Value n3_114563 = t285798; 
return f6416(k_114562, Value(Jmod(num(add(element(get(G.S36_6058, NM(2398), SITE(190148)), k_114562), Value(1.0))), num(n3_114563))));
}
// controls 181707
Value w22290(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286314[] = {({ const Value t286315[] = {TX(18735), ({ const Value t286316[] = {TX(19011), TX(19012), listed({listed({Value(1.0), TX(14586)}), listed({Value(0.0), TX(14587)})}), get(get(G.S36_6058, NM(2429), SITE(190598)), NM(12), SITE(190599))}; call(G.ask_6283, undefined, t286316, uint32_t(4)); }), ({ const Value t286317[] = {TX(19013), TX(19014), listed({TX(19015), TX(18887), TX(19016)}), get(get(G.S36_6058, NM(2429), SITE(190600)), NM(460), SITE(190601)), TX(19017)}; call(G.ask_6283, undefined, t286317, uint32_t(5)); }), ({ const Value t286318[] = {TX(19018), TX(19019), listed({TX(5217), TX(19020)}), get(get(G.S36_6058, NM(2429), SITE(190602)), NM(224), SITE(190603))}; call(G.ask_6283, undefined, t286318, uint32_t(4)); }), ({ const Value t286319[] = {TX(19021), TX(19022), TX(2), glue({(truthy(get(G.tour_6350, NM(1762), SITE(190606))) ? glue({TX(19023), (truthy(get(G.tour_6350, NM(2473), SITE(190604))) ? TX(13) : TX(9)), TX(19024), (truthy(get(G.tour_6350, NM(2473), SITE(190605))) ? TX(13) : TX(9)), TX(19025)}) : TX(19026)), (truthy(call(G.burnHow_6076, undefined, nullptr, uint32_t(0))) ? add(TX(249), call(G.burnHow_6076, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line8_6281, undefined, t286319, uint32_t(4)); }), call(G.rumbleAsk_6308, undefined, nullptr, uint32_t(0))}; call(G.group7_6286, undefined, t286315, uint32_t(6)); }), call(G.padPage_6313, undefined, nullptr, uint32_t(0))}; call(G.cols2_6287, undefined, t286314, uint32_t(2)); })});
}
// footwork 181788
Value w22323(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_114768 = call(G.feet3_6325, undefined, nullptr, uint32_t(0)); Value was_114769 = G.padFeet_6324;
if (equal(f3_114768, was_114769)) {
return undefined;
}
(void)({ const Value t286525 = G.pad2_6376; invoke(t286525, NM(3974), SITE(190754), nullptr, uint32_t(0)); });
(void)f6438();
if (truthy(({ const Value t286526 = get(G.S36_6058, NM(2408), SITE(190755)); !truthy(t286526) ? t286526 : Value(!truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t286527[] = {(equal(f3_114768, Value(2.0)) ? glue({TX(19163), ({ const Value t286528 = G.pad2_6376; ({ const Value t286529[] = {TX(14577)}; invoke(t286528, NM(65), SITE(190756), t286529, uint32_t(1)); }); }), TX(19164)}) : (equal(f3_114768, Value(1.0)) ? glue({TX(19165), ({ const Value t286530 = G.pad2_6376; ({ const Value t286531[] = {TX(14577)}; invoke(t286530, NM(65), SITE(190757), t286531, uint32_t(1)); }); }), TX(19166)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_7585, undefined, t286527, uint32_t(3)); });
}
return undefined;
}
// function 182193
Value w22384(const Call& c) { (void)c;      
return f6420(TX(4495), undefined);
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w153, "germanykit.js:17 dim"},
{(const void*)w218, "germanyview.js:113 function"},
{(const void*)f337, "road.js:86 plain11"},
{(const void*)w354, "road.js:133 function"},
{(const void*)w539, "bodylight.js:34 function"},
{(const void*)f545, "paint.js:106 r"}, {(const void*)w545, "paint.js:106 r"},
{(const void*)f635, "carart.js:1360 crown3"},
{(const void*)w636, "carart.js:1361 function"},
{(const void*)f715, "roadcars.js:94 ink2"},
{(const void*)w784, "figure.js:164 function"},
{(const void*)w882, "figure.js:215 box"},
{(const void*)w1054, "stationkinds.js:159 function"},
{(const void*)w1112, "restplace.js:39 function"},
{(const void*)w1130, "restplace.js:50 function"},
{(const void*)w1189, "stationlocal.js:65 function"},
{(const void*)g1246, "stationlocal.js:110 function"}, {(const void*)w1246, "stationlocal.js:110 function"},
{(const void*)w1281, "stationlocal.js:126 function"},
{(const void*)w1363, "stationwild.js:17 function"},
{(const void*)w1400, "stationwild.js:30 function"},
{(const void*)g1401, "stationwild.js:31 function"}, {(const void*)w1401, "stationwild.js:31 function"},
{(const void*)g1467, "stationwild.js:57 function"}, {(const void*)w1467, "stationwild.js:57 function"},
{(const void*)g1546, "stationrest.js:62 function"}, {(const void*)w1546, "stationrest.js:62 function"},
{(const void*)w1598, "stationmoonrest.js:30 function"},
{(const void*)g1608, "stationmoonrest.js:35 function"}, {(const void*)w1608, "stationmoonrest.js:35 function"},
{(const void*)w1684, "stationmoon.js:25 function"},
{(const void*)w1687, "stationmoon.js:25 function"},
{(const void*)w1867, "shopwrecks.js:16 function"},
{(const void*)w1879, "shopwrecks.js:42 function"},
{(const void*)w1895, "roadcut.js:19 function"},
{(const void*)w1985, "roadpaint.js:69 function"},
{(const void*)f2145, "roadview.js:414 ribs3"},
{(const void*)f2327, "roadview.js:760 veh"}, {(const void*)w2327, "roadview.js:760 veh"},
{(const void*)w2429, "roadview.js:304 function"},
{(const void*)w2457, "roadview.js:646 function"},
{(const void*)w2458, "roadview.js:646 function"},
{(const void*)w2492, "roadview.js:869 function"},
{(const void*)w2594, "nevadaview.js:315 function"},
{(const void*)f2724, "nevadacity.js:153 on13"},
{(const void*)f2848, "africamarket.js:90 r"}, {(const void*)w2848, "africamarket.js:90 r"},
{(const void*)w2909, "asiaview.js:170 function"},
{(const void*)f2919, "asiaview.js:383 under14"},
{(const void*)f3112, "floridaplaces.js:79 ground5"},
{(const void*)f3221, "mooncity.js:63 t"}, {(const void*)w3221, "mooncity.js:63 t"},
{(const void*)w3318, "mooncity.js:178 function"},
{(const void*)w3619, "japantokyo.js:138 function"},
{(const void*)f3839, "coarse.js:86 base10"},
{(const void*)f3985, "earth.js:91 W9"}, {(const void*)w3985, "earth.js:91 W9"},
{(const void*)w4014, "roofs.js:83 function"},
{(const void*)w4087, "borewall.js:16 function"},
{(const void*)f4164, "sites.js:335 oo"},
{(const void*)f4245, "stop.js:55 H6"},
{(const void*)f4312, "form3.js:144 bf"}, {(const void*)w4312, "form3.js:144 bf"},
{(const void*)f4343, "form3.js:117 fan3"},
{(const void*)w4381, "form3.js:173 function"},
{(const void*)w4513, "meet.js:10 made"},
{(const void*)f4636, "cliffs.js:18 G17"},
{(const void*)w4768, "solid.js:53 function"},
{(const void*)f4787, "solid.js:67 pipe6"},
{(const void*)w4791, "solid.js:69 face5"},
{(const void*)w4809, "solid.js:76 function"},
{(const void*)w4852, "solid.js:104 function"},
{(const void*)f5213, "builder.js:14 things21"},
{(const void*)w5254, "builder.js:51 function"},
{(const void*)f5277, "builder.js:99 safety"},
{(const void*)w5437, "career.js:676 function"},
{(const void*)w5453, "career.js:717 function"},
{(const void*)f5477, "career.js:756 callAfter"},
{(const void*)f5606, "shoprudy.js:30 at15"},
{(const void*)w5615, "shoprudy.js:33 function"},
{(const void*)w5647, "shoprudy.js:48 function"},
{(const void*)w5706, "shopunder.js:39 function"},
{(const void*)w5840, "shophome.js:17 function"},
{(const void*)w5865, "shophome.js:57 function"},
{(const void*)f6074, "shopshed.js:283 mostly"},
{(const void*)w6136, "shopacts.js:39 function"},
{(const void*)w6148, "shopacts.js:54 at"},
{(const void*)f6212, "shopacts.js:174 build8"},
{(const void*)w6285, "shopbig.js:12 function"},
{(const void*)f6318, "shopbig.js:54 y"},
{(const void*)f6411, "main.js:315 screenful"}, {(const void*)w6411, "main.js:315 screenful"},
{(const void*)w6539, "draw.js:118 setCar"},
{(const void*)f6580, "draw.js:214 need3"},
{(const void*)w6603, "draw.js:247 function"},
{(const void*)w6827, "dials2.js:368 max"},
{(const void*)w6834, "dials2.js:381 back"},
{(const void*)w6869, "swaps.js:420 doomOf"},
{(const void*)w6872, "dials.js:6 clk"},
{(const void*)w6946, "dials.js:141 rect"},
{(const void*)w6985, "dials.js:205 back"},
{(const void*)f6990, "dials.js:217 k"},
{(const void*)w7002, "dials.js:265 back"},
{(const void*)w7186, "clocks.js:7 css"},
{(const void*)w7214, "clocks.js:60 on"},
{(const void*)w7221, "clocks.js:94 on"},
{(const void*)w7237, "clocks.js:184 on"},
{(const void*)w7295, "clocks.js:275 write"},
{(const void*)w7315, "clocks.js:341 reel"},
{(const void*)w7476, "peoples.js:19 sa"},
{(const void*)w7499, "townfolk.js:12 busy"},
{(const void*)w7533, "many.js:27 townAt"},
{(const void*)w7534, "many.js:27 function"},
{(const void*)w7549, "germanykit.js:41 run"},
{(const void*)w7601, "water.js:64 function"},
{(const void*)w7615, "germanyview.js:6 pen"},
{(const void*)f7911, "alpsview.js:79 P16"},
{(const void*)w7917, "alpsview.js:83 sawmill"},
{(const void*)w7987, "germanysights.js:6 function"},
{(const void*)w8013, "germanysights.js:73 marshchurch"},
{(const void*)f8049, "germanysights.js:131 h4"},
{(const void*)w8058, "germanysights.js:150 function"},
{(const void*)w8060, "germanysights.js:152 function"},
{(const void*)w8088, "germanyland.js:26 function"},
{(const void*)w8245, "germanylittles.js:109 roadworks"},
{(const void*)w8257, "europe.js:17 valley"},
{(const void*)w8291, "meadow.js:15 straw"},
{(const void*)w8322, "loads.js:28 side"},
{(const void*)w8340, "carlines.js:69 constructor"},
{(const void*)w8377, "paint.js:84 draw"},
{(const void*)f8437, "carart.js:1324 f3"},
{(const void*)w8460, "carart.js:1340 function"},
{(const void*)w8482, "roadcars.js:8 box2"},
{(const void*)w8514, "roadhorn.js:13 pickWay"},
{(const void*)w8519, "roadhorn.js:20 quick"},
{(const void*)w8724, "roadhand.js:71 soon"},
{(const void*)w8750, "roadround.js:28 past"},
{(const void*)w8786, "traffic.js:66 walls"},
{(const void*)w8881, "figure.js:54 fan"},
{(const void*)w8883, "figure.js:56 dance"},
{(const void*)w8889, "figure.js:62 squeeze"},
{(const void*)w8925, "figure.js:98 shake"},
{(const void*)w9054, "roadside.js:64 kerb"},
{(const void*)w9138, "stationroom.js:54 function"},
{(const void*)w9218, "roadstop.js:128 function"},
{(const void*)w9252, "roadstop.js:191 capOf"},
{(const void*)w9442, "stationlife.js:50 look"},
{(const void*)w9467, "stationlife.js:93 prop"},
{(const void*)w9506, "stationlife.js:137 function"},
{(const void*)f9562, "stationlife.js:201 on13"},
{(const void*)w9592, "stationlife.js:233 clothes"},
{(const void*)w9616, "stationlife.js:260 dirt"},
{(const void*)w9632, "stationlife.js:263 hat"},
{(const void*)w9642, "stationlife.js:263 crate"},
{(const void*)w9691, "africabeasts.js:10 function"},
{(const void*)w9701, "roadherd.js:17 function"},
{(const void*)w9723, "roadherd.js:65 function"},
{(const void*)f9847, "roadage.js:90 lights3"},
{(const void*)w9890, "roadage.js:153 function"},
{(const void*)w9897, "roadage.js:164 gaps"},
{(const void*)w9961, "cloudpaint.js:167 as"},
{(const void*)w10072, "wild.js:20 when"},
{(const void*)w10162, "weatherview.js:60 between"},
{(const void*)f10203, "weatherview.js:152 high4"},
{(const void*)w10233, "shopthings.js:32 d"},
{(const void*)w10249, "shopthings.js:54 function"},
{(const void*)w10254, "shopthings.js:68 fires"},
{(const void*)w10280, "shopthings.js:108 television"},
{(const void*)w10298, "shopthings.js:124 dog"},
{(const void*)w10345, "shopwrecks.js:77 function"},
{(const void*)w10367, "shopwrecks.js:108 still"},
{(const void*)w10368, "shopwrecks.js:110 function"},
{(const void*)w10551, "alpssights.js:10 cypress"},
{(const void*)f10917, "nevadaview.js:228 col"},
{(const void*)w10951, "nevadaview.js:270 howl"},
{(const void*)w10966, "nevadaview.js:282 cross"},
{(const void*)w11003, "nevadaland.js:6 function"},
{(const void*)w11034, "nevadaland.js:31 jeffrey"},
{(const void*)w11225, "nevadasights.js:115 lakesail"},
{(const void*)w11236, "nevadasights.js:130 blimphall"},
{(const void*)w11398, "nevadalittles.js:156 boardwalk"},
{(const void*)w11566, "africaplants.js:32 karoobush"},
{(const void*)w11609, "africalittles.js:37 impala"},
{(const void*)f11640, "africalittles.js:56 on13"},
{(const void*)w11696, "africaview.js:10 dam"},
{(const void*)w11704, "africaview.js:20 baobab"},
{(const void*)w11830, "africamarket.js:13 greens"},
{(const void*)w11870, "africamarket.js:43 function"},
{(const void*)w11897, "asiaview.js:12 area"},
{(const void*)w11992, "asiaview.js:257 function"},
{(const void*)w12124, "asiaplaces.js:177 function"},
{(const void*)w12300, "africaplaces.js:215 goattree"},
{(const void*)w12336, "africa.js:27 strand"},
{(const void*)w12400, "asiabazaar.js:19 function"},
{(const void*)w12464, "asia.js:7 ridge5"},
{(const void*)w12528, "floridaview.js:26 seagrape"},
{(const void*)w12555, "floridaview.js:137 pier"},
{(const void*)w12581, "floridaview.js:172 function"},
{(const void*)w12599, "floridaview.js:193 bigorange"},
{(const void*)w12692, "floridaview.js:298 gatorpond"},
{(const void*)w12694, "floridaview.js:350 function"},
{(const void*)w12769, "floridaplaces.js:179 posthouses"},
{(const void*)w12846, "floridaplaces.js:251 S0"},
{(const void*)f12898, "floridacity.js:23 r"},
{(const void*)w12974, "florida.js:99 function"},
{(const void*)w13009, "moonplace.js:16 glass"},
{(const void*)w13099, "moontown.js:40 market"},
{(const void*)w13160, "moontown.js:107 ramp"},
{(const void*)w13165, "moontown.js:113 sun"},
{(const void*)w13166, "moontown.js:114 dive"},
{(const void*)w13176, "mooncity.js:5 mixc4"},
{(const void*)w13223, "mooncity.js:127 PY"},
{(const void*)w13252, "mooncity.js:244 apply"},
{(const void*)w13320, "moonsights.js:20 sunmast"},
{(const void*)w13456, "dream.js:26 snow"},
{(const void*)w13472, "japankit.js:15 wisteria"},
{(const void*)w13478, "japankit.js:16 fireworks"},
{(const void*)w13499, "japankit.js:53 panes4"},
{(const void*)w13518, "japankit.js:93 crown2"},
{(const void*)w13531, "japankit.js:104 function"},
{(const void*)f13664, "japanplaces.js:43 y"},
{(const void*)w13674, "japanplaces.js:56 onsenhotel"},
{(const void*)w13711, "japanplaces.js:98 rim"},
{(const void*)w13757, "japanlittles.js:60 dogwalk"},
{(const void*)w13760, "japanlittles.js:61 function"},
{(const void*)w13861, "japancars.js:37 shop"},
{(const void*)w13912, "japan.js:55 species"},
{(const void*)w13915, "japan.js:69 species"},
{(const void*)w13921, "japan.js:90 species"},
{(const void*)w13938, "track.js:33 inside"},
{(const void*)f14156, "rails.js:74 pt"},
{(const void*)w14328, "sites.js:230 function"},
{(const void*)f14345, "sites.js:306 one9"},
{(const void*)w14444, "moon.js:39 L3"},
{(const void*)w14571, "moon.js:150 function"},
{(const void*)w14593, "moon.js:157 function"},
{(const void*)w14687, "moon.js:237 mesh"},
{(const void*)f14689, "moon.js:238 P16"},
{(const void*)w14708, "form3.js:12 cross3"},
{(const void*)f14718, "form3.js:90 d"},
{(const void*)w14740, "houses.js:8 read3"},
{(const void*)w14819, "meet.js:125 canopy2"},
{(const void*)f14956, "scene.js:185 freeOf"},
{(const void*)w14990, "scene.js:211 function"},
{(const void*)f15039, "scene.js:260 strip5"},
{(const void*)w15096, "scene.js:319 hang"},
{(const void*)w15105, "scene.js:331 function"},
{(const void*)f15109, "scene.js:339 X"},
{(const void*)w15197, "sky.js:7 lifeOf"},
{(const void*)w15198, "sky.js:7 soft7"},
{(const void*)w15205, "sky.js:28 reset"},
{(const void*)w15344, "traffic.js:142 nose"},
{(const void*)w15378, "traffic.js:225 first"},
{(const void*)w15522, "traffic.js:470 back"},
{(const void*)w15566, "traffic.js:545 mirrorglass"},
{(const void*)w15688, "eight.js:202 dash"},
{(const void*)w15689, "eight.js:215 draw"},
{(const void*)w15839, "young.js:684 draw"},
{(const void*)w16003, "tells.js:5 light"},
{(const void*)w16068, "cars2.js:75 draw"},
{(const void*)w16089, "cars2.js:246 dash"},
{(const void*)w16113, "groupc.js:11 rod2"},
{(const void*)w16232, "out.js:18 quad"},
{(const void*)w16236, "out.js:21 function"},
{(const void*)f16262, "out.js:54 P16"},
{(const void*)w16330, "mirror.js:43 full"},
{(const void*)w16411, "moonview.js:95 spot6"},
{(const void*)w16535, "view.js:5 unit2"},
{(const void*)w16651, "room.js:17 constructor"},
{(const void*)w16659, "room.js:27 function"},
{(const void*)w16693, "room.js:68 function"},
{(const void*)w16694, "room.js:68 function"},
{(const void*)w16772, "cars2.js:27 door"},
{(const void*)w16796, "cab.js:26 squat"},
{(const void*)w16868, "scene.js:15 clamp19"},
{(const void*)w17077, "crash.js:80 stop"},
{(const void*)w17175, "strip.js:88 said"},
{(const void*)w17259, "garage.js:46 function"},
{(const void*)w17348, "crowd.js:213 play"},
{(const void*)w17350, "crowd.js:217 function"},
{(const void*)w17412, "surroundlife.js:7 week"},
{(const void*)w17490, "surroundlife.js:89 function"},
{(const void*)w17491, "surroundlife.js:90 function"},
{(const void*)w17525, "surroundlife.js:126 function"},
{(const void*)w17537, "surroundlife.js:138 function"},
{(const void*)w17677, "surround.js:75 function"},
{(const void*)w17789, "surround.js:186 function"},
{(const void*)w17848, "surround.js:273 vacuum"},
{(const void*)w17864, "station.js:37 takes"},
{(const void*)w17866, "station.js:37 sounding"},
{(const void*)w17915, "station.js:133 function"},
{(const void*)w17920, "station.js:142 function"},
{(const void*)w17924, "station.js:145 function"},
{(const void*)w18014, "announcer.js:33 tend"},
{(const void*)w18039, "announcer.js:65 function"},
{(const void*)w18207, "venue.js:50 seen"},
{(const void*)w18308, "venue.js:180 laneZ"},
{(const void*)f18326, "roaddock.js:49 to2"},
{(const void*)w18329, "echo.js:5 fades"},
{(const void*)w18357, "tour.js:21 constructor"},
{(const void*)w18376, "tour.js:52 end"},
{(const void*)w18380, "tour.js:60 waits"},
{(const void*)w18381, "tour.js:62 giveUp"},
{(const void*)w18430, "tour.js:181 paint"},
{(const void*)w18449, "tour.js:204 function"},
{(const void*)f18494, "tilt.js:18 crooked"},
{(const void*)w18610, "rumble.js:16 lasting"},
{(const void*)w18655, "story.js:80 then"},
{(const void*)w18783, "story.js:305 then"},
{(const void*)w18915, "career.js:14 function"},
{(const void*)w18968, "career.js:202 wearOf"},
{(const void*)w19098, "career.js:486 text"},
{(const void*)w19111, "career.js:490 title"},
{(const void*)w19530, "careerrun.js:58 over"},
{(const void*)w19542, "careerrun.js:85 honk"},
{(const void*)w19657, "shopmarta.js:36 function"},
{(const void*)w19668, "shopmarta.js:41 function"},
{(const void*)w19690, "shopway.js:24 face"},
{(const void*)w19702, "shopollie.js:1 LIVE"},
{(const void*)w19734, "shopunder.js:8 function"},
{(const void*)w19746, "shopollie.js:12 fits"},
{(const void*)w19814, "shopollie.js:110 function"},
{(const void*)w19820, "shopollie.js:116 blockAt"},
{(const void*)w19863, "shopollie.js:181 function"},
{(const void*)w19873, "shopollie.js:184 function"},
{(const void*)w19893, "shopollie.js:192 function"},
{(const void*)w20169, "shopshed.js:81 still"},
{(const void*)w20178, "shopshed.js:94 what"},
{(const void*)w20248, "shoppaint.js:8 function"},
{(const void*)w20670, "shopdeal.js:54 function"},
{(const void*)w20685, "shopdeal.js:83 function"},
{(const void*)w20691, "shopdeal.js:105 function"},
{(const void*)w20732, "shopfilm.js:28 sounds"},
{(const void*)f20794, "firstplaces.js:69 bale"},
{(const void*)w20821, "firstplaces.js:117 function"},
{(const void*)w20886, "firstevening.js:57 function"},
{(const void*)w20930, "firstevening.js:161 lay"},
{(const void*)w20938, "firstevening.js:168 function"},
{(const void*)f20973, "firstevening.js:190 at15"},
{(const void*)w20994, "tin.js:46 count"},
{(const void*)w21006, "tin.js:69 constructor"},
{(const void*)w21042, "tin.js:118 moth"},
{(const void*)w21354, "storyart.js:47 room6"},
{(const void*)w21542, "storyart.js:162 speck2"},
{(const void*)w21603, "storyart.js:189 live"},
{(const void*)w21610, "storyart.js:192 function"},
{(const void*)w21634, "storyart.js:200 live"},
{(const void*)w21640, "storyart.js:204 waltnear"},
{(const void*)w21752, "storyview.js:26 constructor"},
{(const void*)w21825, "careerview.js:102 click"},
{(const void*)w21847, "careerview.js:139 event_"},
{(const void*)w21853, "careerview.js:141 function"},
{(const void*)w21886, "careerview.js:180 function"},
{(const void*)w21894, "careerview.js:189 function"},
{(const void*)w21898, "careerview.js:193 function"},
{(const void*)w21939, "careerview.js:240 function"},
{(const void*)w21991, "storyvoice.js:20 say"},
{(const void*)w22063, "main.js:203 helped"},
{(const void*)w22095, "main.js:256 upUp"},
{(const void*)w22190, "main.js:326 flip3"},
{(const void*)w22290, "main.js:410 controls"},
{(const void*)w22323, "main.js:438 footwork"},
{(const void*)w22384, "main.js:495 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
