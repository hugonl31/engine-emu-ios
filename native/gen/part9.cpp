#include "game.hpp"
// lone 9505
Value f59(Value time_7410, Value rate_7411, Value j_7412, Value seed2_7413) { Globals& G = *now_; if (missing(seed2_7413)) seed2_7413 = Value(0.0); 
double p_7414 = ({ double t554 = ({ double t552 = (num(time_7410) * num(rate_7411)); (t552 * (0.72 + (0.56 * num(({ const Value t551[] = {Value(double(i32(num(seed2_7413)) | i32(0.0))), j_7412, Value(31.0)}; call(G.hash_224, undefined, t551, uint32_t(3)); }))))); }); (t554 + (9.0 * num(({ const Value t553[] = {Value(double(i32(num(seed2_7413)) | i32(0.0))), j_7412, Value(32.0)}; call(G.hash_224, undefined, t553, uint32_t(3)); })))); }); double k_7415 = std::floor(p_7414);
return listed({Value((p_7414 - k_7415)), Value(function(w60, "", 1, {seed2_7413, j_7412, Value(k_7415)}, 2))});
}
// H6 14955
Value f253(Value X_9049, Value world_9035) { 
return ({ const Value t3528 = world_9035; ({ const Value t3529[] = {X_9049}; invoke(t3528, NM(40), SITE(2280), t3529, uint32_t(1)); }); });
}
// strip5 14957
Value f254(double z1_9050, double h1_9051, double z2_9052, double h22_9053, Value col_9054, Value line8_9055, Value c2_9031, double n3_9043, Value XS_9042, Value PX_9036, Value PY_9037, Value css12_9032, Value K_9028, Value world_9035) { if (missing(line8_9055)) line8_9055 = Value(true); 
(void)({ const Value t3530 = c2_9031; invoke(t3530, NM(159), SITE(2281), nullptr, uint32_t(0)); });
{ double i_9056 = 0.0;
for (; (i_9056 <= n3_9043); (i_9056 = (i_9056 + 1.0))) {
{
Value X_9057 = element(XS_9042, i_9056);
(void)({ const Value t3532 = c2_9031; ({ const Value t3533[] = {({ const Value t3534[] = {X_9057, Value(z1_9050)}; call(PX_9036, undefined, t3534, uint32_t(2)); }), ({ const Value t3535[] = {add(f253(X_9057, world_9035), Value(h1_9051)), Value(z1_9050)}; call(PY_9037, undefined, t3535, uint32_t(2)); })}; invoke(t3532, NM(165), SITE(2282), t3533, uint32_t(2)); }); });
}
} }
{ double i_9058 = n3_9043;
for (; (i_9058 >= 0.0); (i_9058 = (i_9058 - 1.0))) {
{
Value X_9059 = element(XS_9042, i_9058);
(void)({ const Value t3537 = c2_9031; ({ const Value t3538[] = {({ const Value t3539[] = {X_9059, Value(z2_9052)}; call(PX_9036, undefined, t3539, uint32_t(2)); }), ({ const Value t3540[] = {add(f253(X_9059, world_9035), Value(h22_9053)), Value(z2_9052)}; call(PY_9037, undefined, t3540, uint32_t(2)); })}; invoke(t3537, NM(165), SITE(2283), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3541 = c2_9031; invoke(t3541, NM(164), SITE(2284), nullptr, uint32_t(0)); });
(void)({ const Value t3543 = ({ const Value t3542[] = {col_9054}; call(css12_9032, undefined, t3542, uint32_t(1)); }); set(c2_9031, NM(25), t3543, SITE(2285)); t3543; });
(void)({ const Value t3544 = c2_9031; invoke(t3544, NM(161), SITE(2286), nullptr, uint32_t(0)); });
if (truthy(line8_9055)) {
{
(void)({ const Value t3545 = get(K_9028, NM(239), SITE(2287)); set(c2_9031, NM(158), t3545, SITE(2288)); t3545; });
(void)({ const double t3546 = 0.9; set(c2_9031, NM(162), Value(t3546), SITE(2289)); t3546; });
(void)({ const Value t3547 = c2_9031; invoke(t3547, NM(163), SITE(2290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17048
Value w286(const Call& c) { (void)c;   const double a2_9310 = num(c.fn->held_()[0]); const double g0_9260 = num(c.fn->held_()[1]); Box* f3_9309 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9261 = num(c.fn->held_()[3]);  Value e_9311 = c[0]; 
return listed({listed({Value(((a2_9310 + 0.1) + (num(e_9311) * 0.457))), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 0.2))}), listed({Value(((a2_9310 + 0.1) + (num(e_9311) * 0.457))), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 1.15))})});
}
// again3 19293
Value f337(Value what_9709, Value x2_9710, Value put__9539) { 
return ({ const Value t4916 = put__9539; ({ const Value t4917[] = {Value(function(w338, "", 1, {what_9709, x2_9710}, 2))}; invoke(t4916, NM(55), SITE(3069), t4917, uint32_t(1)); }); });
}
// room8 19033
double f386(Value c2_9866, Box* REG_9423) { 
Value R3_9867 = element(REG_9423->v, get(c2_9866, NM(89), SITE(3222)));
return (truthy(get(R3_9867, NM(417), SITE(3227))) ? 1000000000.0 : ({ double t5106 = ((num((truthy(get(R3_9867, NM(414), SITE(3225))) ? Value(Jmin(num(get(R3_9867, NM(288), SITE(3223))), 4.5)) : get(R3_9867, NM(288), SITE(3224)))) / 100.0) * 0.7); (t5106 * Jmax(200.0, (num(get(c2_9866, NM(171), SITE(3226))) - 1300.0))); }));
}
// function 19528
Value w428(const Call& c) { (void)c;     Value R3_9994 = c[0]; 
return Value((truthy(get(R3_9994, NM(459), SITE(3386))) ? 1.0 : 0.0));
}
// function 19645
Value w451(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10078 = c.fn->held_()[0]; const Value E2_10079 = c.fn->held_()[1]; const double e_10070 = num(c.fn->held_()[2]); const double lst_10073 = num(c.fn->held_()[3]); const double lat2_10053 = num(c.fn->held_()[4]);  const Value t5348 = listOf(c[0]); Value name_10092 = element(t5348, 0.0); Value col_10093 = element(t5348, 1.0); Value mag_10094 = element(t5348, 2.0); Value o_10095 = tail(t5348, 3); 
Value p_10096 = ({ const Value t5349[] = {o_10095}; call(orbit_10078, undefined, t5349, uint32_t(1)); }); double x_10097 = ({ Value t5350 = element(p_10096, 0.0); (num(t5350) - num(element(E2_10079, 0.0))); }); double y__10098 = ({ Value t5351 = element(p_10096, 1.0); (num(t5351) - num(element(E2_10079, 1.0))); }); Value z_10099 = element(p_10096, 2.0); double far7_10100 = Jhypot({x_10097, y__10098, num(z_10099)}); double l_10101 = std::atan2(y__10098, x_10097); double b_10102 = std::asin((num(z_10099) / far7_10100)); double pr_10103 = std::atan2(((std::sin(l_10101) * std::cos(e_10070)) - (std::tan(b_10102) * std::sin(e_10070))), std::cos(l_10101)); double pd_10104 = std::asin(((std::sin(b_10102) * std::cos(e_10070)) + ((std::cos(b_10102) * std::sin(e_10070)) * std::sin(l_10101))));
return ({ Obj* t5352 = object(4); t5352->put(NM(64), name_10092); t5352->put(NM(173), col_10093); t5352->put(NM(516), (equal(name_10092, TX(202)) ? mag_10094 : add(mag_10094, Value((5.0 * std::log10((num(element(p_10096, 3.0)) * far7_10100))))))); copyInto(t5352, ({ const Value t5353[] = {Value((lst_10073 - pr_10103)), Value(pd_10104), Value(lat2_10053)}; call(G.altaz_670, undefined, t5353, uint32_t(3)); })); Value{t5352}; });
}
// box10 20479
Value f487(Value x02_10411, Value x12_10412, double y02_10413, double y12_10414, Value col_10415, double A3_10416, Value al_10400, Value c2_10397, Value T4_10402) { if (missing(A3_10416)) A3_10416 = 1.0; 
(void)({ const double t6161 = (num(al_10400) * A3_10416); set(c2_10397, NM(45), Value(t6161), SITE(4088)); t6161; });
(void)({ const Value t6163 = ({ const Value t6162[] = {col_10415}; call(T4_10402, undefined, t6162, uint32_t(1)); }); set(c2_10397, NM(25), t6163, SITE(4089)); t6163; });
(void)({ const Value t6164 = c2_10397; ({ const Value t6165[] = {x02_10411, Value(y02_10413), Value((num(x12_10412) - num(x02_10411))), Value((y12_10414 - y02_10413))}; invoke(t6164, NM(44), SITE(4090), t6165, uint32_t(4)); }); });
return undefined;
}
// locks2 26582
Value f670(Value l_11288, double len2_11289, double gap3_11290, Box* c2_11066) { Globals& G = *now_; 
double n3_11291 = 0.0;
{ double i_11292 = 0.0;
for (; ({ double t8993 = (i_11292 + 1.0); less(Value(t8993), lengthOf(l_11288, SITE(5840)), 0); }); (i_11292 = (i_11292 + 1.0))) {
{
const Value t8994 = listOf(listed({element(l_11288, i_11292), element(l_11288, (i_11292 + 1.0))})); Value a2_11293 = element(t8994, 0.0); Value b_11294 = element(t8994, 1.0); Value k2_11295 = ({ const Value t8995[] = {Value(1.0), Value(Jround((num(({ const Value t8996[] = {Value(({ Value t8997 = element(b_11294, 0.0); (num(t8997) - num(element(a2_11293, 0.0))); })), Value(({ Value t8998 = element(b_11294, 1.0); (num(t8998) - num(element(a2_11293, 1.0))); }))}; call(G.hypot3_873, undefined, t8996, uint32_t(2)); })) / gap3_11290)))}; call(G.max3_869, undefined, t8995, uint32_t(2)); });
{ double e_11296 = 0.0;
for (; less(Value(e_11296), k2_11295, 0); (e_11296 = (e_11296 + 1.0))) {
{
Value x02_11297 = ({ const Value t9000[] = {element(a2_11293, 0.0), element(b_11294, 0.0), Value((e_11296 / num(k2_11295)))}; call(G.mix3_221, undefined, t9000, uint32_t(3)); }); Value y02_11298 = ({ const Value t9001[] = {element(a2_11293, 1.0), element(b_11294, 1.0), Value((e_11296 / num(k2_11295)))}; call(G.mix3_221, undefined, t9001, uint32_t(3)); }); Value x12_11299 = ({ const Value t9002[] = {element(a2_11293, 0.0), element(b_11294, 0.0), Value(((e_11296 + 1.0) / num(k2_11295)))}; call(G.mix3_221, undefined, t9002, uint32_t(3)); }); Value y12_11300 = ({ const Value t9003[] = {element(a2_11293, 1.0), element(b_11294, 1.0), Value(((e_11296 + 1.0) / num(k2_11295)))}; call(G.mix3_221, undefined, t9003, uint32_t(3)); }); double h4_11301 = (len2_11289 * (0.65 + (0.7 * num(({ const Value t9004[] = {Value(({ const double t9005 = n3_11291; n3_11291 = (t9005 + 1.0); t9005; })), Value(95.0)}; call(G.hash_224, undefined, t9004, uint32_t(2)); }))))); double X_11302 = ((num(add(x02_11297, x12_11299)) / 2.0) - (h4_11301 * 0.25)); Value Y_11303 = ({ const Value t9006[] = {Value(0.015), Value(((num(add(y02_11298, y12_11300)) / 2.0) - h4_11301))}; call(G.max3_869, undefined, t9006, uint32_t(2)); });
(void)({ const Value t9007 = c2_11066->v; ({ const Value t9008[] = {add(x02_11297, Value(((X_11302 - num(x02_11297)) * 0.2))), add(y02_11298, Value(((num(Y_11303) - num(y02_11298)) * 0.6))), Value(X_11302), Y_11303}; invoke(t9007, NM(212), SITE(5841), t9008, uint32_t(4)); }); });
(void)({ const Value t9009 = c2_11066->v; ({ const Value t9010[] = {add(x12_11299, Value(((X_11302 - num(x12_11299)) * 0.6))), add(y12_11300, Value(((num(Y_11303) - num(y12_11300)) * 0.4))), x12_11299, y12_11300}; invoke(t9009, NM(212), SITE(5842), t9010, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 26710
Value w679(const Call& c) { (void)c;   const Value face4_11140 = c.fn->held_()[0]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11072 = c.fn->held_()[2];   
if (!truthy(face4_11140)) {
(void)({ const Value t9138 = c2_11066->v; ({ const Value t9139[] = {get(q2_11072, NM(200), SITE(5923))}; invoke(t9138, NM(163), SITE(5924), t9139, uint32_t(1)); }); });
}
return undefined;
}
// g 28570
Value w736(const Call& c) { (void)c;   const Value c2_11808 = c.fn->held_()[0];  Value i_11884 = c[0]; Value p_11885 = restArgs(c, 1); 
return ({ const Value t11454 = c2_11808; const Value t11455 = element(t11454, i_11884); ({ Arr* t11456 = array(1); spread(t11456, ({ const Value t11457 = p_11885; invoke(t11457, NM(637), SITE(7269), nullptr, uint32_t(0)); })); const Value t11456r = call(t11455, t11454, t11456->a, uint32_t(t11456->n)); keep(t11456); t11456r; }); });
}
// function 29339
Value w754(const Call& c) { (void)c;   const Value c2_12032 = c.fn->held_()[0];   
return ({ const Value t11895 = c2_12032; invoke(t11895, NM(161), SITE(7630), nullptr, uint32_t(0)); });
}
// wear2 29508
Value f760(Value id_12105, Value o_12106) { Globals& G = *now_; if (missing(o_12106)) o_12106 = Value(object()); 
bool kid3_12107 = less(({ const Value t12026 = get(o_12106, NM(135), SITE(7730)); truthy(t12026) ? t12026 : Value(1.0); }), Value(0.8), 0); double cut3_12108 = std::floor((num(({ const Value t12027[] = {id_12105, Value(8101.0)}; call(G.hash_224, undefined, t12027, uint32_t(2)); })) * 6.0)); Value top2_12109 = (equal(get(o_12106, NM(56), SITE(7732)), TX(633)) ? TX(632) : ({ const Value t12029 = get(o_12106, NM(13), SITE(7731)); truthy(t12029) ? t12029 : ({ const Value t12028[] = {(kid3_12107 ? G.KIDS_1030 : G.TOPS_1028), id_12105, Value(8102.0)}; call(G.q_1033, undefined, t12028, uint32_t(3)); }); })); Value legs_12110 = ((kid3_12107 && less(({ const Value t12031[] = {id_12105, Value(8103.0)}; call(G.hash_224, undefined, t12031, uint32_t(2)); }), Value(0.5), 0)) ? top2_12109 : ((cut3_12108 == 0.0) ? top2_12109 : ({ const Value t12030[] = {G.LEGS4_1029, id_12105, Value(8104.0)}; call(G.q_1033, undefined, t12030, uint32_t(3)); })));
return made(SHAPE(93), {top2_12109, legs_12110, ({ const Value t12032[] = {G.BOOTS_1031, id_12105, Value(8105.0)}; call(G.q_1033, undefined, t12032, uint32_t(3)); }), ({ const Value t12033[] = {G.PACKS_1032, id_12105, Value(8106.0)}; call(G.q_1033, undefined, t12033, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12034 = get(o_12106, NM(655), SITE(7733)); truthy(t12034) ? t12034 : ((cut3_12108 == 1.0) ? TX(634) : Value(0.0)); }), ({ const Value t12035 = get(o_12106, NM(657), SITE(7734)); truthy(t12035) ? t12035 : Value(0.0); }), get(o_12106, NM(146), SITE(7735)), Value((truthy(({ const Value t12038 = get(o_12106, NM(136), SITE(7736)); !truthy(t12038) ? t12038 : Value(less(({ const Value t12037[] = {id_12105, Value(8107.0)}; call(G.hash_224, undefined, t12037, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12036[] = {id_12105, Value(8108.0)}; call(G.hash_224, undefined, t12036, uint32_t(2)); })))) : 0.0)), ({ const Value t12039[] = {(kid3_12107 ? G.KIDS_1030 : G.TOPS_1028), id_12105, Value(8109.0)}; call(G.q_1033, undefined, t12039, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12041 = ({ const Value t12040 = get(o_12106, NM(153), SITE(7737)); truthy(t12040) ? t12040 : get(o_12106, NM(534), SITE(7738)); }); truthy(t12041) ? t12041 : Value(0.0); }), ({ const Value t12042 = get(o_12106, NM(151), SITE(7739)); truthy(t12042) ? t12042 : Value(0.0); }), made(SHAPE(94), {(less(({ const Value t12044[] = {id_12105, Value(8110.0)}; call(G.hash_224, undefined, t12044, uint32_t(2)); }), Value(0.5), 0) ? legs_12110 : ({ const Value t12043[] = {G.BOOTS_1031, id_12105, Value(8111.0)}; call(G.q_1033, undefined, t12043, uint32_t(3)); })), (((cut3_12108 == 2.0) || kid3_12107) ? ({ const Value t12045[] = {listed({TX(635), TX(636), TX(362), TX(637)}), id_12105, Value(8112.0)}; call(G.q_1033, undefined, t12045, uint32_t(3)); }) : Value(0.0)), ((cut3_12108 == 3.0) ? ({ const Value t12046[] = {G.TOPS_1028, id_12105, Value(8113.0)}; call(G.q_1033, undefined, t12046, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12108 == 1.0) || (cut3_12108 == 4.0)) || (cut3_12108 == 5.0))), Value((cut3_12108 == 4.0))})});
}
// function 29890
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const double light4_12238 = num(c.fn->held_()[0]);  Value v_12242 = c[0]; 
return ({ const Value t12594[] = {Value(255.0), Value((num(v_12242) * light4_12238))}; call(G.min6_1040, undefined, t12594, uint32_t(2)); });
}
// r 30264
Value w826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12482 = c.fn->held_()[0];  Value n3_12503 = c[0]; 
return ({ const Value t12939[] = {({ const Value t12940 = get(i_12482, NM(106), SITE(8299)); truthy(t12940) ? t12940 : Value(1.0); }), n3_12503}; call(G.hash_224, undefined, t12939, uint32_t(2)); });
}
// warm15 30945
Value f857(Value a2_12659, Value css12_12624, Value n3_12635) { if (missing(a2_12659)) a2_12659 = Value(1.0); 
return ({ const Value t13306[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12635))) * num(a2_12659)))}; call(css12_12624, undefined, t13306, uint32_t(2)); });
}
Value w857(const Call& c) { (void)c; const Value css12_12624 = c.fn->held_()[0]; const Value n3_12635 = c.fn->held_()[1]; return Value(f857(c[0], css12_12624, n3_12635)); }
// function 31727
Value w956(const Call& c) { (void)c;     Value a2_12976 = c[0]; 
return ({ const Value t14613 = a2_12976; ({ const Value t14614[] = {Value((-1.0))}; invoke(t14613, NM(924), SITE(9290), t14614, uint32_t(1)); }); });
}
// n 32342
Value w1054(const Call& c) { (void)c;     Value S37_13180 = c[0]; 
return ({ const Value t15924 = S37_13180; ({ const Value t15925[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15924, NM(919), SITE(10215), t15925, uint32_t(3)); }); });
}
// function 33081
Value w1163(const Call& c) { (void)c;   const Value n3_13409 = c.fn->held_()[0]; const Value l_13410 = c.fn->held_()[1];  Value a2_13426 = c[0]; 
(void)({ const double t17725 = 0.0; set(a2_13426, NM(458), Value(t17725), SITE(11397)); t17725; });
(void)({ const Value t17726 = ((equal(n3_13409, Value(1.0)) || !equal(a2_13426, element(l_13410, 0.0))) ? TX(1142) : TX(1138)); set(a2_13426, NM(57), t17726, SITE(11398)); t17726; });
return undefined;
}
// function 33609
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13521 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18702 = S37_13521; ({ const Value t18703[] = {Value(6.0)}; invoke(t18702, NM(856), SITE(12091), t18703, uint32_t(1)); }); })});
if (truthy(get(get(S37_13521, NM(873), SITE(12092)), NM(419), SITE(12093)))) {
(void)({ const Value t18704 = get(get(S37_13521, NM(873), SITE(12094)), NM(419), SITE(12095)); ({ const Value t18705[] = {Value(9.0)}; invoke(t18704, NM(954), SITE(12096), t18705, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18706[] = {S37_13521, Value(2.0)}; call(G.panic_6057, undefined, t18706, uint32_t(2)); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34258
Value w1291(const Call& c) { (void)c;   const Value S37_13727 = c.fn->held_()[0];  Value a2_13733 = c[0]; Value i_13734 = c[1]; 
return ({ const Value t20007 = S37_13727; ({ const Value t20008[] = {TX(1226), get(a2_13733, NM(7), SITE(12918)), Value((num(get(S37_13727, NM(108), SITE(12919))) - 0.04)), made(SHAPE(257), {(truthy(i_13734) ? TX(829) : TX(940)), ({ const Value t20009 = S37_13727; ({ const Value t20010[] = {Value(0.6)}; invoke(t20009, NM(221), SITE(12920), t20010, uint32_t(1)); }); })})}; invoke(t20007, NM(927), SITE(12921), t20008, uint32_t(4)); }); });
}
// function 34760
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13902 = c.fn->held_()[0]; const Value i_13903 = c.fn->held_()[1]; const Value l_13901 = c.fn->held_()[2]; const Value S37_13900 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21029 = a2_13902; ({ const Value t21030[] = {Value(({ double t21031 = (num(get(G.WC_1083, NM(861), SITE(13596))) - 1.1); (t21031 - (num(i_13903) * 0.8)); })), Value(24.2), G.slow2_1119}; invoke(t21029, NM(918), SITE(13597), t21030, uint32_t(3)); }); })});
(void)({ const double t21032 = 1.0; set(a2_13902, NM(114), Value(t21032), SITE(13598)); t21032; });
while (truthy(({ const Value t21035 = ({ const Value t21033 = l_13901; ({ const Value t21034[] = {Value(0.0), i_13903}; invoke(t21033, NM(211), SITE(13599), t21034, uint32_t(2)); }); }); ({ const Value t21036[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t21035, NM(55), SITE(13600), t21036, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21037 = a2_13902; ({ const Value t21038[] = {({ const Value t21039 = S37_13900; ({ const Value t21040[] = {TX(60), TX(941), TX(59), TX(682)}; invoke(t21039, NM(919), SITE(13601), t21040, uint32_t(4)); }); }), ({ const Value t21041 = S37_13900; ({ const Value t21042[] = {Value(2.0), Value(4.0)}; invoke(t21041, NM(115), SITE(13602), t21042, uint32_t(2)); }); })}; invoke(t21037, NM(922), SITE(13603), t21038, uint32_t(2)); }); })});
}
if (truthy(i_13903)) {
(void)(co_await Each{({ const Value t21043 = a2_13902; ({ const Value t21044[] = {Value((num(get(G.WC_1083, NM(861), SITE(13604))) - 1.1)), Value(24.2), G.slow2_1119}; invoke(t21043, NM(918), SITE(13605), t21044, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t21045[] = {S37_13900, a2_13902, ({ const Value t21046 = S37_13900; ({ const Value t21047[] = {Value(9.0), Value(16.0)}; invoke(t21046, NM(115), SITE(13606), t21047, uint32_t(2)); }); })}; call(G.toilet_6062, undefined, t21045, uint32_t(3)); })});
(void)({ const bool t21048 = true; set(a2_13902, NM(860), Value(t21048), SITE(13607)); t21048; });
(void)(co_await Each{({ const Value t21049 = a2_13902; ({ const Value t21050[] = {({ Value t21051 = add(get(G.WC_1083, NM(861), SITE(13608)), Value(1.4)); add(t21051, Value((num(i_13903) * 0.2))); }), Value(23.7), G.slow2_1119}; invoke(t21049, NM(918), SITE(13609), t21050, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21052 = a2_13902; ({ const Value t21053[] = {Value(1.0), G.slow2_1119}; invoke(t21052, NM(924), SITE(13610), t21053, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36447
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14137 = c.fn->held_()[0]; Box* t_14138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14136 = c.fn->held_()[2];  
while (!truthy(get(r_14137, NM(470), SITE(14538)))) {
{
(void)(t_14138->v = ({ Value t22510 = t_14138->v; add(t22510, (co_await Rest{undefined})); }));
(void)({ const Value t22512 = ({ Value t22511 = get(S37_14136, NM(7), SITE(14539)); add(t22511, Value((0.05 * std::sin((num(t_14138->v) * 7.0))))); }); set(r_14137, NM(7), t22512, SITE(14540)); t22512; });
}
}
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36467
static Sleeper g1411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14140 = c[0]; 
Value l_14141 = ({ const Value t22517[] = {S37_14140, listed({TX(672), TX(886), TX(679)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1136, undefined, t22517, uint32_t(5)); });
(void)(co_await Each{({ const Value t22518 = S37_14140; ({ Arr* t22519 = array(1); spread(t22519, ({ const Value t22520 = l_14141; ({ const Value t22521[] = {Value(function(w1412, "", 2, {S37_14140}, 2))}; invoke(t22520, NM(16), SITE(14543), t22521, uint32_t(1)); }); })); const Value t22519r = invoke(t22518, NM(270), SITE(14544), t22519->a, uint32_t(t22519->n)); keep(t22519); t22519r; }); })});
(void)(co_await Each{({ const Value t22522 = element(l_14141, 0.0); ({ const Value t22523[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22522, NM(922), SITE(14545), t22523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22524 = S37_14140; ({ Arr* t22525 = array(1); spread(t22525, ({ const Value t22526 = l_14141; ({ const Value t22527[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t22526, NM(16), SITE(14546), t22527, uint32_t(1)); }); })); const Value t22525r = invoke(t22524, NM(270), SITE(14547), t22525->a, uint32_t(t22525->n)); keep(t22525); t22525r; }); })});
(void)(co_await Each{({ const Value t22528 = S37_14140; ({ const Value t22529[] = {({ const Value t22530 = element(l_14141, 0.0); ({ const Value t22531[] = {TX(470), Value(3.0)}; invoke(t22530, NM(922), SITE(14548), t22531, uint32_t(2)); }); }), ({ const Value t22532 = element(l_14141, 1.0); ({ const Value t22533[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t22532, NM(922), SITE(14549), t22533, uint32_t(3)); }); }), ({ const Value t22534 = element(l_14141, 2.0); ({ const Value t22535[] = {TX(792), Value(3.0)}; invoke(t22534, NM(922), SITE(14550), t22535, uint32_t(2)); }); })}; invoke(t22528, NM(270), SITE(14551), t22529, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22536 = S37_14140; ({ Arr* t22537 = array(1); spread(t22537, ({ const Value t22538 = l_14141; ({ const Value t22539[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t22538, NM(16), SITE(14552), t22539, uint32_t(1)); }); })); const Value t22537r = invoke(t22536, NM(270), SITE(14553), t22537->a, uint32_t(t22537->n)); keep(t22537); t22537r; }); })});
(void)(co_await Each{({ const Value t22540[] = {S37_14140, element(l_14141, 0.0), element(l_14141, 1.0), Value(9.0)}; call(G.chat_6073, undefined, t22540, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22541 = S37_14140; ({ Arr* t22542 = array(1); spread(t22542, ({ const Value t22543 = l_14141; ({ const Value t22544[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22543, NM(16), SITE(14554), t22544, uint32_t(1)); }); })); const Value t22542r = invoke(t22541, NM(270), SITE(14555), t22542->a, uint32_t(t22542->n)); keep(t22542); t22542r; }); })});
co_return undefined;
}
Value w1411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38056
Value w1489(const Call& c) { (void)c;      
return undefined;
}
// function 40785
Value w1530(const Call& c) { (void)c;     Value p_14718 = c[0]; 
return element(p_14718, 0.0);
}
// picture 41502
Value f1550(Value p_15003, double w_15004, Value h4_15005) { Globals& G = *now_; 
Value key7_15006 = glue({get(p_15003, NM(1041), SITE(16246)), TX(197), Value(double(i32(w_15004) | i32(0.0))), TX(197), Value(double(i32(num(h4_15005)) | i32(0.0)))});
Value c2_15007 = ({ const Value t24812 = G.pics_1271; ({ const Value t24813[] = {key7_15006}; invoke(t24812, NM(176), SITE(16247), t24813, uint32_t(1)); }); });
if (!truthy(c2_15007)) {
{
(void)(c2_15007 = ({ const Value t24814 = global(NM(5), SITE(16248)); ({ const Value t24815[] = {TX(18)}; invoke(t24814, NM(39), SITE(16249), t24815, uint32_t(1)); }); }));
double k_15008 = 2.0;
(void)({ const double t24816 = (w_15004 * k_15008); set(c2_15007, NM(27), Value(t24816), SITE(16250)); t24816; });
(void)({ Value t24818 = c2_15007; ({ const double t24817 = (num(h4_15005) * k_15008); set(t24818, NM(40), Value(t24817), SITE(16251)); t24817; }); });
Box* s2_15009 = box(Value(7.0));
Value r_15010 = Value(function(w1551, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15009), 0)}, 2));
(void)({ const Value t24819 = G.DRAWS_1259; const Value t24820 = element(t24819, get(p_15003, NM(1041), SITE(16252))); ({ const Value t24821[] = {({ const Value t24822 = c2_15007; ({ const Value t24823[] = {TX(19)}; invoke(t24822, NM(41), SITE(16253), t24823, uint32_t(1)); }); }), get(c2_15007, NM(27), SITE(16254)), get(c2_15007, NM(40), SITE(16255)), r_15010}; call(t24820, t24819, t24821, uint32_t(4)); }); });
if (less(get(G.pics_1271, NM(177), SITE(16256)), Value(6.0), 1)) {
(void)({ const Value t24824 = G.pics_1271; ({ const Value t24825[] = {get(({ const Value t24827 = ({ const Value t24826 = G.pics_1271; invoke(t24826, NM(442), SITE(16257), nullptr, uint32_t(0)); }); invoke(t24827, NM(494), SITE(16258), nullptr, uint32_t(0)); }), NM(495), SITE(16259))}; invoke(t24824, NM(496), SITE(16260), t24825, uint32_t(1)); }); });
}
(void)({ const Value t24828 = G.pics_1271; ({ const Value t24829[] = {key7_15006, c2_15007}; invoke(t24828, NM(179), SITE(16261), t24829, uint32_t(2)); }); });
}
}
return c2_15007;
}
// vent2 41584
Value f1552(Value c2_15011, Value q2_15012, Value A3_15013, Value sun_15014, bool fine_15015) { 
const Value t24830 = listOf(get(q2_15012, NM(96), SITE(16262))); Value x02_15016 = element(t24830, 0.0); Value y02_15017 = element(t24830, 1.0); Value x12_15018 = element(t24830, 2.0); Value y12_15019 = element(t24830, 3.0); double w_15020 = (num(x12_15018) - num(x02_15016)); double h4_15021 = (num(y12_15019) - num(y02_15017)); double a2_15022 = ((num(({ const Value t24831 = get(q2_15012, NM(95), SITE(16263)); truthy(t24831) ? t24831 : Value(0.0); })) * M_PI) / 180.0); double ux_15023 = std::cos(a2_15022); double uy_15024 = std::sin(a2_15022); double r_15025 = (((std::fabs(ux_15023) * w_15020) + (std::fabs(uy_15024) * h4_15021)) / 2.0); double X_15026 = (num(add(x02_15016, x12_15018)) / 2.0); double Y_15027 = (num(add(y02_15017, y12_15019)) / 2.0);
(void)({ const Value t24832 = c2_15011; invoke(t24832, NM(31), SITE(16264), nullptr, uint32_t(0)); });
(void)({ const Value t24833 = A3_15013; set(c2_15011, NM(45), t24833, SITE(16265)); t24833; });
if (equal(get(q2_15012, NM(56), SITE(16266)), TX(1358))) {
{
Value g2_15034 = ({ const Value t24834 = c2_15011; ({ const Value t24835[] = {Value((X_15026 - (ux_15023 * r_15025))), Value((Y_15027 - (uy_15024 * r_15025))), Value((X_15026 + (ux_15023 * r_15025))), Value((Y_15027 + (uy_15024 * r_15025)))}; invoke(t24834, NM(265), SITE(16267), t24835, uint32_t(4)); }); });
(void)({ const Value t24836 = g2_15034; ({ const Value t24837[] = {Value(0.0), f1553(Value(0.0))}; invoke(t24836, NM(43), SITE(16268), t24837, uint32_t(2)); }); });
(void)({ const Value t24838 = g2_15034; ({ const Value t24839[] = {Value(0.5), f1553(Value(0.22))}; invoke(t24838, NM(43), SITE(16269), t24839, uint32_t(2)); }); });
(void)({ const Value t24840 = g2_15034; ({ const Value t24841[] = {Value(1.0), f1553(get(q2_15012, NM(135), SITE(16270)))}; invoke(t24840, NM(43), SITE(16271), t24841, uint32_t(2)); }); });
(void)({ const Value t24842 = g2_15034; set(c2_15011, NM(25), t24842, SITE(16272)); t24842; });
(void)({ const Value t24843 = c2_15011; ({ const Value t24844[] = {get(q2_15012, NM(221), SITE(16273))}; invoke(t24843, NM(161), SITE(16274), t24844, uint32_t(1)); }); });
(void)({ const Value t24845 = c2_15011; invoke(t24845, NM(38), SITE(16275), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_15029 = (equal(get(q2_15012, NM(56), SITE(16278)), TX(1359)) ? ({ const Value t24846 = c2_15011; ({ const Value t24847[] = {Value((X_15026 - (ux_15023 * r_15025))), Value((Y_15027 - (uy_15024 * r_15025))), Value((X_15026 + (ux_15023 * r_15025))), Value((Y_15027 + (uy_15024 * r_15025)))}; invoke(t24846, NM(265), SITE(16276), t24847, uint32_t(4)); }); }) : ({ const Value t24848 = c2_15011; ({ const Value t24849[] = {Value(0.0), y12_15019, Value(0.0), y02_15017}; invoke(t24848, NM(265), SITE(16277), t24849, uint32_t(4)); }); }));
if (equal(get(q2_15012, NM(56), SITE(16279)), TX(1359))) {
{
Value m3_15035 = get(q2_15012, NM(235), SITE(16280));
(void)({ const Value t24850 = g_15029; ({ const Value t24851[] = {Value(0.0), f1553(Value(((fine_15015 ? 0.1 : 0.3) * num(m3_15035))))}; invoke(t24850, NM(43), SITE(16281), t24851, uint32_t(2)); }); });
(void)({ const Value t24852 = g_15029; ({ const Value t24853[] = {Value((num(get(q2_15012, NM(135), SITE(16282))) * 0.55)), f1553(Value(((fine_15015 ? 0.34 : 0.5) * num(m3_15035))))}; invoke(t24852, NM(43), SITE(16283), t24853, uint32_t(2)); }); });
(void)({ const Value t24854 = g_15029; ({ const Value t24855[] = {Value((num(get(q2_15012, NM(135), SITE(16284))) * 0.9)), f1553(Value((0.72 * num(m3_15035))))}; invoke(t24854, NM(43), SITE(16285), t24855, uint32_t(2)); }); });
(void)({ const Value t24856 = g_15029; ({ const Value t24857[] = {({ Value t24858 = get(q2_15012, NM(135), SITE(16286)); add(t24858, Value(((1.0 - num(get(q2_15012, NM(135), SITE(16287)))) * 0.25))); }), f1553(Value((0.96 * num(m3_15035))))}; invoke(t24856, NM(43), SITE(16288), t24857, uint32_t(2)); }); });
(void)({ const Value t24859 = g_15029; ({ const Value t24860[] = {Value(1.0), f1553(m3_15035)}; invoke(t24859, NM(43), SITE(16289), t24860, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24861 = g_15029; ({ const Value t24862[] = {Value(0.0), f1553(Value(1.0))}; invoke(t24861, NM(43), SITE(16290), t24862, uint32_t(2)); }); });
(void)({ const Value t24863 = g_15029; ({ const Value t24864[] = {Value(0.6), f1553(Value(0.97))}; invoke(t24863, NM(43), SITE(16291), t24864, uint32_t(2)); }); });
(void)({ const Value t24865 = g_15029; ({ const Value t24866[] = {Value(1.0), f1553(Value((fine_15015 ? 0.9 : 0.97)))}; invoke(t24865, NM(43), SITE(16292), t24866, uint32_t(2)); }); });
}
}
(void)({ const Value t24867 = g_15029; set(c2_15011, NM(25), t24867, SITE(16293)); t24867; });
(void)({ const Value t24868 = c2_15011; ({ const Value t24869[] = {get(q2_15012, NM(221), SITE(16294))}; invoke(t24868, NM(161), SITE(16295), t24869, uint32_t(1)); }); });
if (!fine_15015) {
{
(void)({ const Value t24870 = c2_15011; invoke(t24870, NM(38), SITE(16296), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24871 = c2_15011; invoke(t24871, NM(31), SITE(16297), nullptr, uint32_t(0)); });
(void)({ const Value t24872 = c2_15011; ({ const Value t24873[] = {get(q2_15012, NM(221), SITE(16298))}; invoke(t24872, NM(290), SITE(16299), t24873, uint32_t(1)); }); });
Value t_15031 = get(q2_15012, NM(122), SITE(16300));
if (equal(get(q2_15012, NM(56), SITE(16301)), TX(1360))) {
{
{ double n3_15040 = 0.0;
for (; ({ double t24875 = n3_15040; less(Value(t24875), get(q2_15012, NM(115), SITE(16302)), 0); }); (n3_15040 = (n3_15040 + 1.0))) {
{
Value y_15041 = add(y02_15017, Value(({ double t24876 = (h4_15021 * (n3_15040 + 0.5)); (t24876 / num(get(q2_15012, NM(115), SITE(16303)))); }))); double z_15042 = Jmin(num(t_15031), ((h4_15021 / num(get(q2_15012, NM(115), SITE(16304)))) * 0.5)); Value b_15043 = ({ const Value t24877 = c2_15011; ({ const Value t24878[] = {Value(0.0), add(y_15041, Value((z_15042 / 2.0))), Value(0.0), Value((num(y_15041) - (z_15042 / 2.0)))}; invoke(t24877, NM(265), SITE(16305), t24878, uint32_t(4)); }); });
(void)({ const Value t24879 = b_15043; ({ const Value t24880[] = {Value(0.0), TX(1361)}; invoke(t24879, NM(43), SITE(16306), t24880, uint32_t(2)); }); });
(void)({ const Value t24881 = b_15043; ({ const Value t24882[] = {Value(0.3), TX(1362)}; invoke(t24881, NM(43), SITE(16307), t24882, uint32_t(2)); }); });
(void)({ const Value t24883 = b_15043; ({ const Value t24884[] = {Value(1.0), TX(1363)}; invoke(t24883, NM(43), SITE(16308), t24884, uint32_t(2)); }); });
(void)({ const Value t24885 = b_15043; set(c2_15011, NM(25), t24885, SITE(16309)); t24885; });
(void)({ const Value t24886 = c2_15011; ({ const Value t24887[] = {Value((num(x02_15016) - 1.0)), Value((num(y_15041) - (z_15042 / 2.0))), Value((w_15020 + 2.0)), Value(z_15042)}; invoke(t24886, NM(44), SITE(16310), t24887, uint32_t(4)); }); });
}
} }
(void)({ double t24888 = ((-num(t_15031)) * 0.8); f1554(0.0, t24888, f1553(Value(0.6)), MISSING, c2_15011, A3_15013, q2_15012); });
}
} else {
if (equal(get(q2_15012, NM(56), SITE(16311)), TX(1359))) {
{
(void)({ double t24889 = ((-num(t_15031)) * 1.5); f1554(0.0, t24889, f1553(Value(0.2)), MISSING, c2_15011, A3_15013, q2_15012); });
(void)({ double t24890 = ((-num(t_15031)) * 0.8); f1554(0.0, t24890, f1553(Value(0.42)), MISSING, c2_15011, A3_15013, q2_15012); });
Value s2_15044 = ({ const Value t24891 = c2_15011; ({ const Value t24892[] = {Value((X_15026 - (ux_15023 * r_15025))), Value((Y_15027 - (uy_15024 * r_15025))), Value((X_15026 + (ux_15023 * r_15025))), Value((Y_15027 + (uy_15024 * r_15025)))}; invoke(t24891, NM(265), SITE(16312), t24892, uint32_t(4)); }); });
(void)({ const Value t24893 = s2_15044; ({ const Value t24894[] = {Value(0.0), glue({TX(85), sun_15014, TX(1364)})}; invoke(t24893, NM(43), SITE(16313), t24894, uint32_t(2)); }); });
(void)({ const Value t24895 = s2_15044; ({ const Value t24896[] = {Value((num(get(q2_15012, NM(135), SITE(16314))) * 0.7)), glue({TX(85), sun_15014, TX(1365)})}; invoke(t24895, NM(43), SITE(16315), t24896, uint32_t(2)); }); });
(void)({ const Value t24897 = s2_15044; ({ const Value t24898[] = {Value(Jmin(1.0, num(add(get(q2_15012, NM(135), SITE(16316)), Value(0.12))))), glue({TX(85), sun_15014, TX(1366)})}; invoke(t24897, NM(43), SITE(16317), t24898, uint32_t(2)); }); });
(void)({ const Value t24899 = s2_15044; ({ const Value t24900[] = {Value(1.0), glue({TX(85), sun_15014, TX(1367)})}; invoke(t24899, NM(43), SITE(16318), t24900, uint32_t(2)); }); });
(void)f1554(0.0, (num(t_15031) * 0.75), s2_15044, MISSING, c2_15011, A3_15013, q2_15012);
}
} else {
{
Value s2_15045 = ({ const Value t24901 = c2_15011; ({ const Value t24902[] = {Value(0.0), y12_15019, Value(0.0), y02_15017}; invoke(t24901, NM(265), SITE(16319), t24902, uint32_t(4)); }); });
(void)({ const Value t24903 = s2_15045; ({ const Value t24904[] = {Value(0.0), TX(1368)}; invoke(t24903, NM(43), SITE(16320), t24904, uint32_t(2)); }); });
(void)({ const Value t24905 = s2_15045; ({ const Value t24906[] = {Value(1.0), TX(1369)}; invoke(t24905, NM(43), SITE(16321), t24906, uint32_t(2)); }); });
(void)({ double t24907 = (num(t_15031) * 0.8); f1554(t24907, (num(t_15031) * 0.55), s2_15045, MISSING, c2_15011, A3_15013, q2_15012); });
(void)({ double t24908 = (num(t_15031) * 0.28); double t24909 = (num(t_15031) * 0.2); f1554(t24908, t24909, f1553(Value(0.35)), MISSING, c2_15011, A3_15013, q2_15012); });
}
}
}
(void)({ const Value t24910 = c2_15011; invoke(t24910, NM(38), SITE(16322), nullptr, uint32_t(0)); });
(void)({ const Value t24911 = c2_15011; invoke(t24911, NM(31), SITE(16323), nullptr, uint32_t(0)); });
(void)({ const Value t24912 = c2_15011; ({ const Value t24913[] = {get(q2_15012, NM(112), SITE(16324)), TX(207)}; invoke(t24912, NM(290), SITE(16325), t24913, uint32_t(2)); }); });
(void)({ const Value t24914 = TX(82); set(c2_15011, NM(156), t24914, SITE(16326)); t24914; });
Value e_15032 = ({ const Value t24915 = c2_15011; ({ const Value t24916[] = {Value(0.0), y12_15019, Value(0.0), y02_15017}; invoke(t24915, NM(265), SITE(16327), t24916, uint32_t(4)); }); });
(void)({ const Value t24917 = e_15032; ({ const Value t24918[] = {Value(0.0), f1553(Value(0.55))}; invoke(t24917, NM(43), SITE(16328), t24918, uint32_t(2)); }); });
(void)({ const Value t24919 = e_15032; ({ const Value t24920[] = {Value(0.35), f1553(Value(0.22))}; invoke(t24919, NM(43), SITE(16329), t24920, uint32_t(2)); }); });
(void)({ const Value t24921 = e_15032; ({ const Value t24922[] = {Value(0.6), glue({TX(85), sun_15014, TX(1366)})}; invoke(t24921, NM(43), SITE(16330), t24922, uint32_t(2)); }); });
(void)({ const Value t24923 = e_15032; ({ const Value t24924[] = {Value(1.0), glue({TX(85), sun_15014, TX(1370)})}; invoke(t24923, NM(43), SITE(16331), t24924, uint32_t(2)); }); });
(void)({ const Value t24925 = e_15032; set(c2_15011, NM(158), t24925, SITE(16332)); t24925; });
(void)({ const double t24926 = Jmin(1.1, (0.4 + (num(t_15031) * 0.5))); set(c2_15011, NM(162), Value(t24926), SITE(16333)); t24926; });
(void)({ const Value t24927 = c2_15011; ({ const Value t24928[] = {get(q2_15012, NM(221), SITE(16334))}; invoke(t24927, NM(163), SITE(16335), t24928, uint32_t(1)); }); });
(void)({ const Value t24929 = c2_15011; invoke(t24929, NM(38), SITE(16336), nullptr, uint32_t(0)); });
(void)({ const Value t24930 = c2_15011; invoke(t24930, NM(38), SITE(16337), nullptr, uint32_t(0)); });
return undefined;
}
// function 44590
Value w1610(const Call& c) { (void)c;   const Value b_15482 = c.fn->held_()[0]; const Value c2_15483 = c.fn->held_()[1]; const Value a2_15481 = c.fn->held_()[2]; const double t_15480 = num(c.fn->held_()[3]); const Value d_15484 = c.fn->held_()[4];  Value j_15485 = c[0]; 
return Value((0.5 * ({ double t25749 = ({ double t25745 = ({ double t25741 = (2.0 * num(element(b_15482, j_15485))); (t25741 + (({ Value t25740 = element(c2_15483, j_15485); (num(t25740) - num(element(a2_15481, j_15485))); }) * t_15480)); }); (t25745 + ((({ double t25744 = ({ double t25743 = ({ double t25742 = (2.0 * num(element(a2_15481, j_15485))); (t25742 - (5.0 * num(element(b_15482, j_15485)))); }); (t25743 + (4.0 * num(element(c2_15483, j_15485)))); }); (t25744 - num(element(d_15484, j_15485))); }) * t_15480) * t_15480)); }); (t25749 + (num(({ double t25748 = ({ double t25747 = ({ double t25746 = (3.0 * num(element(b_15482, j_15485))); (t25746 - num(element(a2_15481, j_15485))); }); (t25747 - (3.0 * num(element(c2_15483, j_15485)))); }); add(Value(t25748), element(d_15484, j_15485)); })) * Jpow(t_15480, 3.0))); })));
}
// function 44676
Value w1631(const Call& c) { (void)c;     const Value t25882 = listOf(c[0]); Value n3_15547 = element(t25882, 0.0); Value s2_15548 = element(t25882, 1.0); 
return listed({n3_15547, f1608(s2_15548)});
}
// put6 44803
Value f1636(Value q2_15629, Value f3_15630, Value w_15631, Value al_15632, Value base10_15585, Value ctx_15557, Value P14_15574, Value grey_15596, Value edge5_15590, Value ink_15576, double u_15583) { Globals& G = *now_; 
if (!truthy(q2_15629)) {
return undefined;
}
if (truthy(f3_15630)) {
{
(void)({ const Value t26164 = base10_15585; set(ctx_15557, NM(45), t26164, SITE(17253)); t26164; });
(void)({ const Value t26165 = f3_15630; set(ctx_15557, NM(25), t26165, SITE(17254)); t26165; });
(void)({ const Value t26166 = ctx_15557; ({ const Value t26167[] = {q2_15629}; invoke(t26166, NM(161), SITE(17255), t26167, uint32_t(1)); }); });
}
}
if (truthy(w_15631)) {
{
(void)f1635(w_15631, al_15632, u_15583, ctx_15557, base10_15585);
(void)({ const Value t26168 = (truthy(P14_15574) ? (((equal(q2_15629, G.hat_1302) || equal(q2_15629, G.visor_1303)) || equal(q2_15629, G.peak2_1304)) ? grey_15596 : edge5_15590) : ink_15576); set(ctx_15557, NM(158), t26168, SITE(17256)); t26168; });
(void)({ const Value t26169 = ctx_15557; ({ const Value t26170[] = {q2_15629}; invoke(t26169, NM(163), SITE(17257), t26170, uint32_t(1)); }); });
}
}
return undefined;
}
// shine3 45082
Value f1660(Value S37_15743, Value c2_15744, Value night11_15610, Value ctx_15557, Value tone3_15575) { Globals& G = *now_; 
if (equal(get(c2_15744, NM(193), SITE(17534)), night11_15610)) {
return get(c2_15744, NM(236), SITE(17535));
}
Value g_15745 = ({ const Value t26532 = ctx_15557; ({ Arr* t26533 = array(2); spread(t26533, get(c2_15744, NM(100), SITE(17536))); spread(t26533, get(c2_15744, NM(504), SITE(17537))); const Value t26533r = invoke(t26532, NM(265), SITE(17538), t26533->a, uint32_t(t26533->n)); keep(t26533); t26533r; }); }); Value l_15746 = ({ const Value t26539 = ({ Value t26535; t26535 = ({ const Value t26536 = element(G.STUFF_1297, S37_15743); if (t26536.none()) goto L26534; element(t26536, 0.0); }); L26534: t26535; }); truthy(t26539) ? t26539 : listed({({ const Value t26537[] = {S37_15743, TX(265), Value(0.18)}; call(G.mix5_1316, undefined, t26537, uint32_t(3)); }), S37_15743, ({ const Value t26538[] = {S37_15743, TX(1492), Value(0.45)}; call(G.mix5_1316, undefined, t26538, uint32_t(3)); })}); });
(void)({ const Value t26540 = l_15746; ({ const Value t26541[] = {Value(function(w1661, "", 2, {g_15745, l_15746, tone3_15575}, 2))}; invoke(t26540, NM(21), SITE(17539), t26541, uint32_t(1)); }); });
(void)({ const Value t26542 = night11_15610; set(c2_15744, NM(193), t26542, SITE(17540)); t26542; });
return ({ const Value t26543 = g_15745; set(c2_15744, NM(236), t26543, SITE(17541)); t26543; });
}
// ring6 45503
Value f1674(Value a3_15848, Value b_15849, Value ctx_15557) { Globals& G = *now_; 
(void)({ const Value t27085 = ctx_15557; invoke(t27085, NM(159), SITE(17953), nullptr, uint32_t(0)); });
(void)({ const Value t27086 = ctx_15557; ({ const Value t27087[] = {Value(0.0), Value(0.0), a3_15848, Value(0.0), Value(G.TAU22_1284)}; invoke(t27086, NM(175), SITE(17954), t27087, uint32_t(5)); }); });
(void)({ const Value t27088 = ctx_15557; ({ const Value t27089[] = {b_15849, Value(0.0)}; invoke(t27088, NM(166), SITE(17955), t27089, uint32_t(2)); }); });
(void)({ const Value t27090 = ctx_15557; ({ const Value t27091[] = {Value(0.0), Value(0.0), b_15849, Value(0.0), Value(G.TAU22_1284)}; invoke(t27090, NM(175), SITE(17956), t27091, uint32_t(5)); }); });
return undefined;
}
// function 45582
Value w1679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15840 = c.fn->held_()[0]; const double r_15837 = num(c.fn->held_()[1]); const Value base10_15585 = c.fn->held_()[2]; const Value ctx_15557 = c.fn->held_()[3]; const Value lv_15570 = c.fn->held_()[4]; const Value tone3_15575 = c.fn->held_()[5]; const Value line8_15844 = c.fn->held_()[6]; const bool fine_15845 = truthy(c.fn->held_()[7]); const Value P14_15574 = c.fn->held_()[8]; const double u_15583 = num(c.fn->held_()[9]);   
Value col_15865 = (truthy(get(m3_15840, NM(1072), SITE(17983))) ? TX(1556) : f1684(P14_15574));
(void)f1674(Value(r_15837), Value((r_15837 - num(get(m3_15840, NM(206), SITE(17984))))), ctx_15557);
(void)({ const Value t27134 = base10_15585; set(ctx_15557, NM(45), t27134, SITE(17985)); t27134; });
(void)({ const Value t27138 = f1675(listed({({ const Value t27135[] = {col_15865, TX(265), Value(0.55)}; call(G.mix5_1316, undefined, t27135, uint32_t(3)); }), col_15865, ({ const Value t27136[] = {col_15865, TX(1492), Value(0.45)}; call(G.mix5_1316, undefined, t27136, uint32_t(3)); }), ({ const Value t27137[] = {col_15865, TX(265), Value(0.1)}; call(G.mix5_1316, undefined, t27137, uint32_t(3)); })}), Value(r_15837), ctx_15557, tone3_15575); set(ctx_15557, NM(25), t27138, SITE(17986)); t27138; });
(void)({ const Value t27139 = ctx_15557; ({ const Value t27140[] = {TX(207)}; invoke(t27139, NM(161), SITE(17987), t27140, uint32_t(1)); }); });
if (truthy(({ const Value t27141 = get(m3_15840, NM(580), SITE(17988)); !truthy(t27141) ? t27141 : lv_15570; }))) {
{
(void)({ const Value t27142 = ctx_15557; invoke(t27142, NM(159), SITE(17989), nullptr, uint32_t(0)); });
(void)({ const Value t27143 = ctx_15557; ({ const Value t27144[] = {Value(0.0), Value(0.0), Value((r_15837 - 0.55)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27143, NM(175), SITE(17990), t27144, uint32_t(5)); }); });
(void)({ const double t27145 = 0.7; set(ctx_15557, NM(162), Value(t27145), SITE(17991)); t27145; });
(void)({ const Value t27147 = ({ const Value t27146[] = {get(m3_15840, NM(580), SITE(17992))}; call(tone3_15575, undefined, t27146, uint32_t(1)); }); set(ctx_15557, NM(158), t27147, SITE(17993)); t27147; });
(void)({ const Value t27148 = ctx_15557; invoke(t27148, NM(163), SITE(17994), nullptr, uint32_t(0)); });
(void)f1674(Value(r_15837), Value((r_15837 - num(get(m3_15840, NM(206), SITE(17995))))), ctx_15557);
}
}
(void)f1635(Value(0.7), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27151 = (less(({ const Value t27150[] = {col_15865}; call(G.lumOf_1328, undefined, t27150, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27149[] = {TX(1550)}; call(tone3_15575, undefined, t27149, uint32_t(1)); }) : line8_15844); set(ctx_15557, NM(158), t27151, SITE(17996)); t27151; });
(void)({ const Value t27152 = ctx_15557; invoke(t27152, NM(163), SITE(17997), nullptr, uint32_t(0)); });
(void)({ const Value t27153 = base10_15585; set(ctx_15557, NM(45), t27153, SITE(17998)); t27153; });
(void)({ const Value t27154 = ctx_15557; invoke(t27154, NM(159), SITE(17999), nullptr, uint32_t(0)); });
(void)({ const Value t27155 = ctx_15557; ({ const Value t27156[] = {Value(0.0), Value(0.0), get(m3_15840, NM(1073), SITE(18000)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27155, NM(175), SITE(18001), t27156, uint32_t(5)); }); });
(void)({ const Value t27159 = ({ Value t27158 = element(({ Value t27157 = G.STUFF_1297; element(t27157, get(m3_15840, NM(1074), SITE(18002))); }), 0.0); f1675(t27158, get(m3_15840, NM(1073), SITE(18003)), ctx_15557, tone3_15575); }); set(ctx_15557, NM(25), t27159, SITE(18004)); t27159; });
(void)({ const Value t27160 = ctx_15557; invoke(t27160, NM(161), SITE(18005), nullptr, uint32_t(0)); });
(void)f1635(Value(0.6), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27161 = line8_15844; set(ctx_15557, NM(158), t27161, SITE(18006)); t27161; });
(void)({ const Value t27162 = ctx_15557; invoke(t27162, NM(163), SITE(18007), nullptr, uint32_t(0)); });
if (fine_15845) {
{
(void)({ const Value t27163 = ctx_15557; invoke(t27163, NM(159), SITE(18008), nullptr, uint32_t(0)); });
(void)({ const Value t27164 = ctx_15557; ({ const Value t27165[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15840, NM(1073), SITE(18009))) * 0.4))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27164, NM(175), SITE(18010), t27165, uint32_t(5)); }); });
(void)({ const Value t27166 = base10_15585; set(ctx_15557, NM(45), t27166, SITE(18011)); t27166; });
(void)({ const Value t27168 = ({ const Value t27167[] = {TX(217)}; call(tone3_15575, undefined, t27167, uint32_t(1)); }); set(ctx_15557, NM(25), t27168, SITE(18012)); t27168; });
(void)({ const Value t27169 = ctx_15557; invoke(t27169, NM(161), SITE(18013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48345
Value w1737(const Call& c) { (void)c;   const Value z_16722 = c.fn->held_()[0]; const Value f3_16615 = c.fn->held_()[1]; const Value dz_16616 = c.fn->held_()[2]; const Value r_16717 = c.fn->held_()[3]; const double id_16741 = num(c.fn->held_()[4]); const double seed2_16742 = num(c.fn->held_()[5]); const Value stay_16629 = c.fn->held_()[6]; const Value X_16739 = c.fn->held_()[7]; const double m3_16723 = num(c.fn->held_()[8]); const Value carX_16622 = c.fn->held_()[9]; const double at14_16736 = num(c.fn->held_()[10]); const double dr_16727 = num(c.fn->held_()[11]); const Value s2_16617 = c.fn->held_()[12]; const double come_16740 = num(c.fn->held_()[13]); const Value yh_16614 = c.fn->held_()[14]; const Value box10_16611 = c.fn->held_()[15]; const double soon2_16634 = num(c.fn->held_()[16]); const Value right_16612 = c.fn->held_()[17]; const Value here3_16620 = c.fn->held_()[18]; const double clear2_16627 = num(c.fn->held_()[19]); const Value L3_16610 = c.fn->held_()[20]; const Value H6_16623 = c.fn->held_()[21]; const Value K_16608 = c.fn->held_()[22]; const Value cx_16625 = c.fn->held_()[23]; const Value rain2_16628 = c.fn->held_()[24]; Box* SPOT2_16643 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16638 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16619 = c.fn->held_()[27]; const Value c2_16609 = c.fn->held_()[28];  Value q2_16761 = c[0]; Value n3_16762 = c[1]; 
if (less(element(q2_16761, 2.0), Value(0.0), 2)) {
(void)f1735(q2_16761, n3_16762, z_16722, f3_16615, dz_16616, r_16717, id_16741, seed2_16742, stay_16629, X_16739, m3_16723, carX_16622, at14_16736, dr_16727, s2_16617, come_16740, yh_16614, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, SPOT2_16643, drawn2_16638, time_16619, c2_16609);
}
return undefined;
}
// put6 52945
Value f1842(Value x_17544, Value o_17545, Value PY_17518, Value H6_17526) { Globals& G = *now_; 
return ({ const Value t30417[] = {({ const Value t30418[] = {x_17544}; call(H6_17526, undefined, t30418, uint32_t(1)); }), add(Value(G.OURS_228), o_17545)}; call(PY_17518, undefined, t30417, uint32_t(2)); });
}
// function 53212
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17819 = c[0]; 
return Value((({ Value t30799 = ({ const Value t30798[] = {element(Q2_17727, i_17819)}; call(G.farOf_238, undefined, t30798, uint32_t(1)); }); (num(t30799) - num(get(element(Q2_17727, i_17819), NM(337), SITE(20027)))); }) - 0.35));
}
// in2 53241
double f1905(Value q2_17861) { Globals& G = *now_; 
return (num(({ const Value t30816[] = {q2_17861}; call(G.base_234, undefined, t30816, uint32_t(1)); })) - 2.0);
}
// curb 53313
Value f1919(Value K_17894, Value R3_17895) { Globals& G = *now_; 
const Value t30844 = K_17894; needObject(t30844); Value c2_17896 = get(t30844, NM(128), SITE(20060)); Value css12_17897 = get(t30844, NM(233), SITE(20061)); Value mixc16_17898 = get(t30844, NM(234), SITE(20062)); Value L3_17899 = get(t30844, NM(171), SITE(20063)); Value WHITE32_17900 = get(t30844, NM(1023), SITE(20064)); Value on13_17901 = Value(function(w1920, "on13", 1, {R3_17895}, 2));
for (Walk t30845(listed({listed({Value(function(w1921, "", 1, {R3_17895}, 2)), Value(0.7)}), listed({Value(function(w1922, "", 1, {R3_17895}, 2)), Value(0.95)})})); t30845.next();) { const Value t30846 = listOf(t30845.now()); Value z_17905 = element(t30846, 0.0); Value a2_17906 = element(t30846, 1.0);
{
(void)({ const Value t30847 = c2_17896; invoke(t30847, NM(159), SITE(20065), nullptr, uint32_t(0)); });
(void)({ const Value t30848[] = {K_17894, R3_17895, z_17905, on13_17901, Value(0.06)}; call(G.path2_1607, undefined, t30848, uint32_t(5)); });
(void)({ const Value t30853 = ({ const Value t30849[] = {({ const Value t30850[] = {({ const Value t30851 = L3_17899; ({ const Value t30852[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30851, NM(267), SITE(20066), t30852, uint32_t(1)); }); }), WHITE32_17900, Value(0.1)}; call(mixc16_17898, undefined, t30850, uint32_t(3)); }), a2_17906}; call(css12_17897, undefined, t30849, uint32_t(2)); }); set(c2_17896, NM(158), t30853, SITE(20067)); t30853; });
(void)({ const double t30854 = 1.7; set(c2_17896, NM(162), Value(t30854), SITE(20068)); t30854; });
(void)({ const Value t30855 = c2_17896; invoke(t30855, NM(163), SITE(20069), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// laneSign 53419
Value f1932(Value K_18001, Value e_18002, Value board9_18003, Value txt_18004, Value z_18005) { Globals& G = *now_; 
const Value t31011 = K_18001; needObject(t31011); Value c2_18006 = get(t31011, NM(128), SITE(20200)); Value css12_18007 = get(t31011, NM(233), SITE(20201)); Value mixc16_18008 = get(t31011, NM(234), SITE(20202)); Value L3_18009 = get(t31011, NM(171), SITE(20203)); Value WHITE32_18010 = get(t31011, NM(1023), SITE(20204)); Value PX_18011 = get(t31011, NM(296), SITE(20205)); Value box10_18012 = get(t31011, NM(82), SITE(20206)); Value right_18013 = get(t31011, NM(300), SITE(20207)); bool US2_18014 = equal(get(get(get(K_18001, NM(119), SITE(20208)), NM(78), SITE(20209)), NM(1313), SITE(20210)), TX(1756)); double A3_18015 = ({ Value t31012 = get(e_18002, NM(100), SITE(20211)); Jmax(num(t31012), num(get(e_18002, NM(504), SITE(20212)))); }); bool less2_18016 = ({ Value t31013 = get(e_18002, NM(504), SITE(20213)); less(t31013, get(e_18002, NM(100), SITE(20214)), 0); }); bool miles_18017 = equal(get(get(K_18001, NM(121), SITE(20215)), NM(865), SITE(20216)), TX(659));
for (Walk t31014((less2_18016 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31014.next();) { Value d_18018 = t31014.now();
{
double X_18019 = (num(get(e_18002, NM(77), SITE(20217))) - num(d_18018)); Value x_18020 = ({ const Value t31015[] = {Value(X_18019), z_18005}; call(PX_18011, undefined, t31015, uint32_t(2)); });
if ((less(x_18020, Value((num(get(box10_18012, NM(7), SITE(20218))) - 60.0)), 0) || less(x_18020, add(right_18013, Value(60.0)), 1))) {
continue;
}
Value lum2_18021 = ({ const Value t31016[] = {Value(({ double t31018 = (0.55 + (0.45 * (1.0 - num(get(L3_18009, NM(326), SITE(20219)))))); (t31018 + (0.4 * num(({ const Value t31017 = get(K_18001, NM(1314), SITE(20220)); truthy(t31017) ? t31017 : Value(0.0); })))); }))}; call(G.clamp11_1606, undefined, t31016, uint32_t(1)); }); const Value t31024 = listOf(({ const Value t31019[] = {Value(X_18019), z_18005, Value(1.8), Value((US2_18014 ? 12.0 : 28.0)), Value((US2_18014 ? 12.0 : 34.0)), ({ const Value t31020[] = {(US2_18014 ? ({ const Value t31021[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18021}; call(mixc16_18008, undefined, t31021, uint32_t(3)); }) : ({ const Value t31022[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18021}; call(mixc16_18008, undefined, t31022, uint32_t(3)); }))}; call(css12_18007, undefined, t31020, uint32_t(1)); }), ({ const Value t31023[] = {(US2_18014 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE32_18010), Value(0.85)}; call(css12_18007, undefined, t31023, uint32_t(2)); })}; call(board9_18003, undefined, t31019, uint32_t(7)); })); Value cx_18022 = element(t31024, 0.0); Value cy_18023 = element(t31024, 1.0); Value ink_18024 = ({ const Value t31025[] = {(US2_18014 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE32_18010), Value(0.95)}; call(css12_18007, undefined, t31025, uint32_t(2)); }); double w_18025 = (US2_18014 ? 5.0 : 6.0); double top2_18026 = (num(cy_18023) - (US2_18014 ? 9.0 : 13.0)); Value bot_18027 = add(cy_18023, Value((US2_18014 ? 9.0 : 7.0)));
if (US2_18014) {
{
(void)({ const Value t31026 = c2_18006; invoke(t31026, NM(159), SITE(20221), nullptr, uint32_t(0)); });
for (Walk t31027(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31027.next();) { const Value t31028 = listOf(t31027.now()); Value i_18028 = element(t31028, 0.0); Value j_18029 = element(t31028, 1.0);
(void)({ const Value t31029 = c2_18006; ({ const Value t31030[] = {add(cx_18022, Value((num(i_18028) * 17.5))), add(cy_18023, Value((num(j_18029) * 17.5)))}; invoke(t31029, NM(165), SITE(20222), t31030, uint32_t(2)); }); });
}
(void)({ const Value t31031 = c2_18006; invoke(t31031, NM(164), SITE(20223), nullptr, uint32_t(0)); });
(void)({ const Value t31034 = ({ const Value t31032[] = {({ const Value t31033[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18021}; call(mixc16_18008, undefined, t31033, uint32_t(3)); })}; call(css12_18007, undefined, t31032, uint32_t(1)); }); set(c2_18006, NM(25), t31034, SITE(20224)); t31034; });
(void)({ const Value t31035 = c2_18006; invoke(t31035, NM(161), SITE(20225), nullptr, uint32_t(0)); });
(void)({ const Value t31037 = ({ const Value t31036[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18007, undefined, t31036, uint32_t(2)); }); set(c2_18006, NM(158), t31037, SITE(20226)); t31037; });
(void)({ const double t31038 = 1.0; set(c2_18006, NM(162), Value(t31038), SITE(20227)); t31038; });
(void)({ const Value t31039 = c2_18006; invoke(t31039, NM(163), SITE(20228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31040 = ink_18024; set(c2_18006, NM(158), t31040, SITE(20229)); t31040; });
(void)({ const double t31041 = 1.7; set(c2_18006, NM(162), Value(t31041), SITE(20230)); t31041; });
(void)({ const Value t31042 = c2_18006; invoke(t31042, NM(159), SITE(20231), nullptr, uint32_t(0)); });
{ double l_18030 = 0.0;
for (; (l_18030 < A3_18015); (l_18030 = (l_18030 + 1.0))) {
{
Value x02_18031 = add(cx_18022, Value(((l_18030 - ((A3_18015 - 1.0) / 2.0)) * w_18025))); bool gone2_18032 = (l_18030 == 0.0);
if (!gone2_18032) {
{
(void)({ const Value t31044 = c2_18006; ({ const Value t31045[] = {x02_18031, bot_18027}; invoke(t31044, NM(166), SITE(20232), t31045, uint32_t(2)); }); });
(void)({ const Value t31046 = c2_18006; ({ const Value t31047[] = {x02_18031, Value(top2_18026)}; invoke(t31046, NM(165), SITE(20233), t31047, uint32_t(2)); }); });
(void)({ const Value t31048 = c2_18006; ({ const Value t31049[] = {Value((num(x02_18031) - 2.0)), Value((top2_18026 + 3.0))}; invoke(t31048, NM(166), SITE(20234), t31049, uint32_t(2)); }); });
(void)({ const Value t31050 = c2_18006; ({ const Value t31051[] = {x02_18031, Value(top2_18026)}; invoke(t31050, NM(165), SITE(20235), t31051, uint32_t(2)); }); });
(void)({ const Value t31052 = c2_18006; ({ const Value t31053[] = {add(x02_18031, Value(2.0)), Value((top2_18026 + 3.0))}; invoke(t31052, NM(165), SITE(20236), t31053, uint32_t(2)); }); });
}
} else {
if (less2_18016) {
{
(void)({ const Value t31054 = c2_18006; ({ const Value t31055[] = {x02_18031, bot_18027}; invoke(t31054, NM(166), SITE(20237), t31055, uint32_t(2)); }); });
(void)({ const Value t31056 = c2_18006; ({ const Value t31057[] = {x02_18031, cy_18023}; invoke(t31056, NM(165), SITE(20238), t31057, uint32_t(2)); }); });
(void)({ const Value t31058 = c2_18006; ({ const Value t31059[] = {add(x02_18031, Value((w_18025 * 0.8))), Value((num(cy_18023) - 4.0))}; invoke(t31058, NM(165), SITE(20239), t31059, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t31060 = c2_18006; ({ const Value t31061[] = {add(x02_18031, Value((w_18025 * 0.8))), Value((num(bot_18027) - 3.0))}; invoke(t31060, NM(166), SITE(20240), t31061, uint32_t(2)); }); });
(void)({ const Value t31062 = c2_18006; ({ const Value t31063[] = {x02_18031, cy_18023}; invoke(t31062, NM(165), SITE(20241), t31063, uint32_t(2)); }); });
(void)({ const Value t31064 = c2_18006; ({ const Value t31065[] = {x02_18031, Value(top2_18026)}; invoke(t31064, NM(165), SITE(20242), t31065, uint32_t(2)); }); });
(void)({ const Value t31066 = c2_18006; ({ const Value t31067[] = {Value((num(x02_18031) - 2.0)), Value((top2_18026 + 3.0))}; invoke(t31066, NM(166), SITE(20243), t31067, uint32_t(2)); }); });
(void)({ const Value t31068 = c2_18006; ({ const Value t31069[] = {x02_18031, Value(top2_18026)}; invoke(t31068, NM(165), SITE(20244), t31069, uint32_t(2)); }); });
(void)({ const Value t31070 = c2_18006; ({ const Value t31071[] = {add(x02_18031, Value(2.0)), Value((top2_18026 + 3.0))}; invoke(t31070, NM(165), SITE(20245), t31071, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t31072 = c2_18006; invoke(t31072, NM(163), SITE(20246), nullptr, uint32_t(0)); });
if (!US2_18014) {
(void)({ const Value t31073[] = {(less2_18016 ? (miles_18017 ? (equal(d_18018, Value(400.0)) ? TX(1757) : TX(1758)) : add(d_18018, TX(1759))) : TX(2)), cx_18022, add(cy_18023, Value(14.4)), ({ const Value t31074[] = {WHITE32_18010, Value(0.95)}; call(css12_18007, undefined, t31074, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18004, undefined, t31073, uint32_t(6)); });
}
(void)({ const double t31075 = 1.0; set(c2_18006, NM(45), Value(t31075), SITE(20247)); t31075; });
}
}
return undefined;
}
// glint 54295
Value f1966(Value K_18507, Value x_18508, double y_18509, double m3_18510, Value a2_18511) { 
const Value t31994 = K_18507; needObject(t31994); Value c2_18512 = get(t31994, NM(128), SITE(20561)); Value css12_18513 = get(t31994, NM(233), SITE(20562)); Value LAMP7_18514 = get(t31994, NM(1330), SITE(20563)); Value WHITE32_18515 = get(t31994, NM(1023), SITE(20564)); double dim12_18516 = (1.0 - (0.6 * num(({ const Value t31995 = get(K_18507, NM(1331), SITE(20565)); truthy(t31995) ? t31995 : Value(0.0); })))); double r_18517 = ((1.5 * m3_18510) * (0.6 + (0.4 * dim12_18516))); Value g_18518 = ({ const Value t31996 = c2_18512; ({ const Value t31997[] = {x_18508, Value(y_18509), Value(0.0), x_18508, Value(y_18509), Value(r_18517)}; invoke(t31996, NM(42), SITE(20566), t31997, uint32_t(6)); }); });
(void)({ const Value t31998 = g_18518; ({ const Value t31999[] = {Value(0.0), ({ const Value t32000[] = {WHITE32_18515, Value((0.95 * num(a2_18511)))}; call(css12_18513, undefined, t32000, uint32_t(2)); })}; invoke(t31998, NM(43), SITE(20567), t31999, uint32_t(2)); }); });
(void)({ const Value t32001 = g_18518; ({ const Value t32002[] = {Value(0.14), ({ const Value t32003[] = {LAMP7_18514, Value(((0.6 * num(a2_18511)) * dim12_18516))}; call(css12_18513, undefined, t32003, uint32_t(2)); })}; invoke(t32001, NM(43), SITE(20568), t32002, uint32_t(2)); }); });
(void)({ const Value t32004 = g_18518; ({ const Value t32005[] = {Value(0.5), ({ const Value t32006[] = {LAMP7_18514, Value(((0.12 * num(a2_18511)) * dim12_18516))}; call(css12_18513, undefined, t32006, uint32_t(2)); })}; invoke(t32004, NM(43), SITE(20569), t32005, uint32_t(2)); }); });
(void)({ const Value t32007 = g_18518; ({ const Value t32008[] = {Value(1.0), ({ const Value t32009[] = {LAMP7_18514, Value(0.0)}; call(css12_18513, undefined, t32009, uint32_t(2)); })}; invoke(t32007, NM(43), SITE(20570), t32008, uint32_t(2)); }); });
(void)({ const Value t32010 = g_18518; set(c2_18512, NM(25), t32010, SITE(20571)); t32010; });
(void)({ const Value t32011 = c2_18512; ({ const Value t32012[] = {Value((num(x_18508) - r_18517)), Value((y_18509 - r_18517)), Value((2.0 * r_18517)), Value((2.0 * r_18517))}; invoke(t32011, NM(44), SITE(20572), t32012, uint32_t(4)); }); });
return undefined;
}
// base_ 56013
Value f2008(double X_19130, Value world_18569) { 
return ({ const Value t34120 = world_18569; ({ const Value t34121[] = {Value(X_19130)}; invoke(t34120, NM(40), SITE(22024), t34121, uint32_t(1)); }); });
}
// box_ 56672
Value f2070(Value x_19585, Value yy_19586, Value ww_19587, Value hh_19588, Box* c2_18567, Box* X_19563, double m3_19562, Box* y_19564) { 
return ({ const Value t35810 = c2_18567->v; ({ const Value t35811[] = {({ Value t35812 = X_19563->v; add(t35812, Value((num(x_19585) * m3_19562))); }), Value(({ Value t35813 = y_19564->v; (num(t35813) - (num(add(yy_19586, hh_19588)) * m3_19562)); })), Value((num(ww_19587) * m3_19562)), Value((num(hh_19588) * m3_19562))}; invoke(t35810, NM(214), SITE(22999), t35811, uint32_t(4)); }); });
}
Value w2070(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_19562 = num(c.fn->held_()[2]); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2070(c[0], c[1], c[2], c[3], c2_18567, X_19563, m3_19562, y_19564)); }
// animal 57413
Value f2100(Value k2_19876, Value X_19877, Value z_19878, Value o_19879, Box* note2_18671, Box* c2_18567, Box* PX_18603, Value box10_18568, Box* right_18602, Box* f3_18588, Box* dz_18580, Box* PY_18604, Value world_18569, Box* land_18585, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* time_18582, Box* line8_18662, Box* WX_18625, Box* here3_18595, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
if (truthy(note2_18671->v)) {
return ({ ({ const Value t36324 = note2_18671->v; ({ const Value t36325[] = {listed({k2_19876, X_19877, z_19878, o_19879, get(c2_18567->v, NM(45), SITE(23296))})}; invoke(t36324, NM(2), SITE(23297), t36325, uint32_t(1)); }); }); undefined; });
}
Value x_19880 = f2216(X_19877, z_19878, carX_18598, s2_18590, f3_18588, dz_18580);
if ((less(x_19880, Value((num(get(box10_18568, NM(7), SITE(23298))) - 40.0)), 0) || less(x_19880, add(right_18602->v, Value(40.0)), 1))) {
return undefined;
}
double m3_19881 = ({ double t36326 = (num(f3_18588->v) / num(add(z_19878, dz_18580->v))); (t36326 * num(get(G.FINE_861, NM(235), SITE(23299)))); }); Value y_19882 = ({ const Value t36332 = get(o_19879, NM(8), SITE(23300)); !t36332.none() ? t36332 : Value(({ double t36331 = f2217((less(z_19878, Value(52.0), 0) ? ({ const Value t36327 = world_18569; ({ const Value t36328[] = {X_19877}; invoke(t36327, NM(40), SITE(23301), t36328, uint32_t(1)); }); }) : ({ const Value t36329 = land_18585->v; ({ const Value t36330[] = {X_19877, z_19878}; invoke(t36329, NM(53), SITE(23302), t36330, uint32_t(2)); }); })), z_19878, yh_18600, H0_18597, f3_18588, dz_18580); (t36331 + (less(z_19878, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim12_19883 = Value(function(w2101, "dim12", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19878, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); double far7_19884 = f2234(z_19878, st4_18570, here3_18595); Value B13_19885 = ({ const Value t36336 = ({ Value t36334; t36334 = ({ const Value t36335 = get(get(world_18569, NM(78), SITE(23303)), NM(1016), SITE(23304)); if (t36335.none()) goto L36333; element(t36335, k2_19876); }); L36333: t36334; }); truthy(t36336) ? t36336 : element(G.BEASTS_950, k2_19876); });
if (less(get(L3_18624->v, NM(262), SITE(23305)), Value(0.05), 1)) {
{
(void)({ Value t36339 = c2_18567->v; ({ const Value t36338 = ({ const Value t36337[] = {G.BLACK7_1702, Value((0.28 * num(get(L3_18624->v, NM(262), SITE(23306)))))}; call(G.css2_1625, undefined, t36337, uint32_t(2)); }); set(t36339, NM(25), t36338, SITE(23307)); t36338; }); });
(void)({ const Value t36340 = c2_18567->v; invoke(t36340, NM(159), SITE(23308), nullptr, uint32_t(0)); });
(void)({ const Value t36341 = c2_18567->v; ({ const Value t36342[] = {x_19880, y_19882, Value((({ Value t36345 = ({ const Value t36343 = get(B13_19885, NM(299), SITE(23309)); truthy(t36343) ? t36343 : Value((less(get(B13_19885, NM(428), SITE(23310)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t36345) * num(({ const Value t36344 = get(o_19879, NM(135), SITE(23311)); truthy(t36344) ? t36344 : Value(1.0); }))); }) * m3_19881)), Value(Jmax(0.9, (0.09 * m3_19881))), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36341, NM(160), SITE(23312), t36342, uint32_t(7)); }); });
(void)({ const Value t36346 = c2_18567->v; invoke(t36346, NM(161), SITE(23313), nullptr, uint32_t(0)); });
}
}
Value g_19886 = (less(z_19878, Value(52.0), 0) ? Value(0.0) : ({ const Value t36347[] = {Value((({ Value t36352 = ({ const Value t36348 = land_18585->v; ({ const Value t36349[] = {add(X_19877, Value(1.5)), z_19878}; invoke(t36348, NM(53), SITE(23314), t36349, uint32_t(2)); }); }); (num(t36352) - num(({ const Value t36350 = land_18585->v; ({ const Value t36351[] = {Value((num(X_19877) - 1.5)), z_19878}; invoke(t36350, NM(53), SITE(23315), t36351, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_220, undefined, t36347, uint32_t(3)); }));
if (truthy(get(B13_19885, NM(307), SITE(23316)))) {
return ({ const Value t36353 = B13_19885; ({ const Value t36354[] = {c2_18567->v, x_19880, y_19882, Value(m3_19881), ({ Obj* t36355 = object(6); copyInto(t36355, o_19879); t36355->put(NM(123), time_18582->v); t36355->put(NM(169), Value((std::atan(num(g_19886)) * 0.5))); t36355->put(NM(284), Value(function(w2102, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_19878, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))); t36355->put(NM(48), ({ const Value t36356[] = {line8_18662->v, Value(((0.6 - (0.1 * num(get(L3_18624->v, NM(263), SITE(23317))))) * (1.0 - far7_19884)))}; call(G.css2_1625, undefined, t36356, uint32_t(2)); })); t36355->put(NM(4), Value(0.75)); Value{t36355}; })}; invoke(t36353, NM(307), SITE(23318), t36354, uint32_t(5)); }); });
}
(void)({ Value t36365 = c2_18567->v; f737(t36365, k2_19876, x_19880, y_19882, Value(m3_19881), ({ Obj* t36357 = object(13); copyInto(t36357, o_19879); t36357->put(NM(123), time_18582->v); t36357->put(NM(291), (({ Value t36358 = get(o_19879, NM(49), SITE(23319)); !equal(t36358, ({ 0.0; undefined; })); }) ? dim12_19883 : ({ 0.0; undefined; }))); t36357->put(NM(267), dim12_19883); t36357->put(NM(169), Value((std::atan(num(g_19886)) * 0.8))); t36357->put(NM(161), f2101(get(o_19879, NM(173), SITE(23320)), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36357->put(NM(315), f2101(get(o_19879, NM(173), SITE(23321)), Value(0.35), tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36357->put(NM(757), ({ const Value t36359 = get(o_19879, NM(757), SITE(23322)); !truthy(t36359) ? t36359 : f2101(get(o_19879, NM(757), SITE(23323)), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); })); t36357->put(NM(541), ({ const Value t36360 = get(o_19879, NM(541), SITE(23324)); !truthy(t36360) ? t36360 : f2101(get(o_19879, NM(541), SITE(23325)), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); })); t36357->put(NM(785), ({ const Value t36361 = get(o_19879, NM(785), SITE(23326)); !truthy(t36361) ? t36361 : f2101(TX(1340), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); })); t36357->put(NM(787), f2101(({ const Value t36362 = get(o_19879, NM(787), SITE(23327)); truthy(t36362) ? t36362 : TX(473); }), undefined, tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36357->put(NM(48), ({ const Value t36363[] = {({ const Value t36364[] = {line8_18662->v, f2103(get(o_19879, NM(173), SITE(23328)), L3_18624), Value(0.35)}; call(G.mixc2_1626, undefined, t36364, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_18624->v, NM(263), SITE(23329))))) * (1.0 - far7_19884)))}; call(G.css2_1625, undefined, t36363, uint32_t(2)); })); t36357->put(NM(4), Value(0.75)); Value{t36357}; })); });
if (truthy(({ const Value t36366 = WX_18625->v; !truthy(t36366) ? t36366 : Value(less(get(here3_18595->v, NM(104), SITE(23330)), Value(3.0), 0)); }))) {
(void)({ const Value t36367 = WX_18625->v; ({ const Value t36368[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_19880, y_19882, Value(m3_19881), ({ const Value t36369 = get(o_19879, NM(114), SITE(23331)); truthy(t36369) ? t36369 : Value(1.0); }), X_19877, B13_19885}; invoke(t36367, NM(795), SITE(23332), t36368, uint32_t(7)); }); });
}
return undefined;
}
Value w2100(const Call& c) { (void)c; Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_18568 = c.fn->held_()[3]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18569 = c.fn->held_()[8]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18570 = c.fn->held_()[21]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2100(c[0], c[1], c[2], c[3], note2_18671, c2_18567, PX_18603, box10_18568, right_18602, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, airy2_18664, time_18582, line8_18662, WX_18625, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// function 55063
Value w2251(const Call& c) { (void)c;   const Value st4_18570 = c.fn->held_()[0]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18568 = c.fn->held_()[9]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18569 = c.fn->held_()[11]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_20776 = c.fn->held_()[79]; const Value mk_20777 = c.fn->held_()[80];  Value K_20780 = c[0]; 
return f2250(({ const Value t38600 = K_20780; truthy(t38600) ? t38600 : f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); }), paint4_20776, mk_20777);
}
// edge5 59078
Value f2338(Value p_21280, Value x_21224, Value w_21226) { Globals& G = *now_; 
return ({ const Value t39319[] = {Value((({ double t39320 = (num(p_21280) - num(x_21224)); Jmin(t39320, (num(add(x_21224, w_21226)) - num(p_21280))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39319, uint32_t(3)); });
}
// function 64160
Value w2479(const Call& c) { (void)c;   const Value d_22201 = c.fn->held_()[0];  Value i_22204 = c[0]; 
return Value(less(element(d_22201, i_22204), Value(0.03), 1));
}
// fire2 70036
Value f2605(Value K_22967, Value P14_22968, double x_22969, double k_22970) { Globals& G = *now_; if (missing(k_22970)) k_22970 = 1.0; 
const Value t42879 = K_22967; needObject(t42879); Value c2_22971 = get(t42879, NM(128), SITE(27353)); Value L3_22972 = get(t42879, NM(171), SITE(27354)); Value time_22973 = get(t42879, NM(123), SITE(27355)); double t_22974 = ((num(time_22973) * 7.0) + (x_22969 * 3.0));
{
double a2_22975 = ((0.14 + (0.3 * num(get(L3_22972, NM(203), SITE(27356))))) * (0.85 + (0.15 * std::sin(t_22974))));
(void)({ const Value t42880 = c2_22971; invoke(t42880, NM(31), SITE(27357), nullptr, uint32_t(0)); });
(void)({ const Value t42881 = c2_22971; ({ const Value t42882[] = {({ const Value t42883 = P14_22968; ({ const Value t42884[] = {Value(x_22969)}; invoke(t42883, NM(83), SITE(27358), t42884, uint32_t(1)); }); }), ({ const Value t42885 = P14_22968; ({ const Value t42886[] = {Value(0.05)}; invoke(t42885, NM(241), SITE(27359), t42886, uint32_t(1)); }); })}; invoke(t42881, NM(180), SITE(27360), t42882, uint32_t(2)); }); });
(void)({ const Value t42887 = c2_22971; ({ const Value t42888[] = {Value(1.0), Value(0.13)}; invoke(t42887, NM(155), SITE(27361), t42888, uint32_t(2)); }); });
(void)({ const Value t42889[] = {K_22967, Value(0.0), Value(0.0), Value(((5.5 * k_22970) * num(get(P14_22968, NM(235), SITE(27362))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_22975)}; call(G.glow_1890, undefined, t42889, uint32_t(6)); });
(void)({ const Value t42890 = c2_22971; invoke(t42890, NM(38), SITE(27363), nullptr, uint32_t(0)); });
(void)({ const Value t42891[] = {K_22967, ({ const Value t42892 = P14_22968; ({ const Value t42893[] = {Value(x_22969)}; invoke(t42892, NM(83), SITE(27364), t42893, uint32_t(1)); }); }), ({ const Value t42894 = P14_22968; ({ const Value t42895[] = {Value((0.9 * k_22970))}; invoke(t42894, NM(241), SITE(27365), t42895, uint32_t(1)); }); }), Value(((1.5 * k_22970) * num(get(P14_22968, NM(235), SITE(27366))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_22975 * 0.8))}; call(G.glow_1890, undefined, t42891, uint32_t(6)); });
}
(void)({ const Value t42896 = P14_22968; ({ const Value t42897[] = {listed({listed({listed({Value((x_22969 - (0.5 * k_22970))), Value(0.02)}), listed({Value((x_22969 + (0.4 * k_22970))), Value(0.2)})}), listed({listed({Value((x_22969 + (0.5 * k_22970))), Value(0.02)}), listed({Value((x_22969 - (0.35 * k_22970))), Value(0.2)})})}), ({ const Value t42898 = K_22967; ({ const Value t42899[] = {({ const Value t42900 = K_22967; ({ const Value t42901[] = {({ const Value t42902 = get(K_22967, NM(171), SITE(27367)); ({ const Value t42903[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t42902, NM(267), SITE(27368), t42903, uint32_t(1)); }); }), get(get(K_22967, NM(171), SITE(27369)), NM(78), SITE(27370)), Value(0.2)}; invoke(t42900, NM(234), SITE(27371), t42901, uint32_t(3)); }); })}; invoke(t42898, NM(233), SITE(27372), t42899, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_22968, NM(235), SITE(27373))))))}; invoke(t42896, NM(246), SITE(27374), t42897, uint32_t(3)); }); });
for (Walk t42904(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t42904.next();) { const Value t42905 = listOf(t42904.now()); Value a2_22976 = element(t42905, 0.0); Value h4_22977 = element(t42905, 1.0); Value w_22978 = element(t42905, 2.0); Value col_22979 = element(t42905, 3.0);
{
double H6_22980 = ({ double t42906 = (num(h4_22977) * k_22970); (t42906 * (0.8 + (0.25 * std::sin((t_22974 + (num(a2_22976) * 30.0)))))); }); double W8_22981 = (num(w_22978) * k_22970);
(void)({ const Value t42907 = P14_22968; ({ const Value t42908[] = {listed({listed({Value((num(add(Value(x_22969), a2_22976)) - W8_22981)), Value(0.1)}), listed({Value((num(add(Value(x_22969), a2_22976)) - (W8_22981 * 0.7))), Value((H6_22980 * 0.5))}), listed({({ Value t42909 = add(Value(x_22969), a2_22976); add(t42909, Value((0.05 * std::sin(((t_22974 * 1.3) + (num(a2_22976) * 9.0)))))); }), Value((H6_22980 + 0.1))}), listed({add(add(Value(x_22969), a2_22976), Value((W8_22981 * 0.8))), Value((H6_22980 * 0.45))}), listed({add(add(Value(x_22969), a2_22976), Value(W8_22981)), Value(0.1)})}), ({ const Value t42910 = K_22967; ({ const Value t42911[] = {col_22979, Value(0.9)}; invoke(t42910, NM(233), SITE(27375), t42911, uint32_t(2)); }); }), Value(false)}; invoke(t42907, NM(245), SITE(27376), t42908, uint32_t(3)); }); });
}
}
if (less(get(L3_22972, NM(203), SITE(27377)), Value(0.01), 1)) {
{ double j_22982 = 0.0;
for (; (j_22982 < 5.0); (j_22982 = (j_22982 + 1.0))) {
{
Value u_22983 = f58(time_22973, 0.5, j_22982, Value(5.0), undefined);
(void)({ const Value t42916 = ({ const Value t42913 = K_22967; ({ const Value t42914[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t42915 = ((1.0 - num(u_22983)) * 0.8); (t42915 * num(get(L3_22972, NM(203), SITE(27378)))); }))}; invoke(t42913, NM(233), SITE(27379), t42914, uint32_t(2)); }); }); set(c2_22971, NM(25), t42916, SITE(27380)); t42916; });
(void)({ const Value t42917 = c2_22971; ({ const Value t42918[] = {({ const Value t42919 = P14_22968; ({ const Value t42920[] = {Value((x_22969 + (0.3 * std::sin(({ double t42921 = (j_22982 * 5.0); (t42921 + (num(u_22983) * 4.0)); })))))}; invoke(t42919, NM(83), SITE(27381), t42920, uint32_t(1)); }); }), ({ const Value t42922 = P14_22968; ({ const Value t42923[] = {Value((0.5 + ((num(u_22983) * 2.4) * k_22970)))}; invoke(t42922, NM(241), SITE(27382), t42923, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t42917, NM(44), SITE(27383), t42918, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// r 71658
Value f2634(Value n3_23184, Value world_23162, Box* i_23179) { Globals& G = *now_; 
return ({ const Value t43372[] = {get(world_23162, NM(106), SITE(27645)), add(Value(2200.0), n3_23184), i_23179->v}; call(G.hash_224, undefined, t43372, uint32_t(3)); });
}
Value w2634(const Call& c) { (void)c; const Value world_23162 = c.fn->held_()[0]; Box* i_23179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2634(c[0], world_23162, i_23179)); }
// sand 73534
Value f2748(Value K_24086, Value z_24087, Value i0_24088, Value N8_24089, Value x02_24090, Value dx_24091, Value SP_24092, Value Y_24093, Value tint4_24094) { Globals& G = *now_; if (missing(tint4_24094)) tint4_24094 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t45137 = K_24086; needObject(t45137); Value c2_24095 = get(t45137, NM(128), SITE(28779)); Value L3_24096 = get(t45137, NM(171), SITE(28780)); Value css12_24097 = get(t45137, NM(233), SITE(28781)); Value mixc16_24098 = get(t45137, NM(234), SITE(28782)); Value tone3_24099 = get(t45137, NM(284), SITE(28783)); Value world_24100 = get(t45137, NM(119), SITE(28784)); Value PY_24101 = get(t45137, NM(297), SITE(28785)); Value on13_24102 = Value(array()); Value sd_24103 = get(world_24100, NM(106), SITE(28786)); double first3_24104 = double(i32(num(i0_24088)) & i32(1.0));
{ double i_24108 = first3_24104;
for (; less(Value(i_24108), N8_24089, 0); (void)(i_24108 = (i_24108 + 2.0))) {
{
double X_24109 = (num(add(i0_24088, Value(i_24108))) * num(dx_24091));
(void)({ const Value t45139 = on13_24102; ({ const Value t45140[] = {(((less(({ const Value t45141 = world_24100; ({ const Value t45142[] = {Value(X_24109), Value(function(w2749, "", 1, {}, 2))}; invoke(t45141, NM(302), SITE(28787), t45142, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t45143 = get(K_24086, NM(78), SITE(28788)); ({ const Value t45144[] = {Value(X_24109), Value(95.0)}; invoke(t45143, NM(53), SITE(28789), t45144, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t45145 = get(K_24086, NM(78), SITE(28790)); ({ const Value t45146[] = {Value(X_24109), z_24087}; invoke(t45145, NM(306), SITE(28791), t45146, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_24090, Value((i_24108 * num(SP_24092)))), element(Y_24093, i_24108), Value(X_24109), Value(i_24108)}) : null)}; invoke(t45139, NM(2), SITE(28792), t45140, uint32_t(1)); }); });
}
} }
Value runs5_24105 = Value(array());
Value l_24106 = Value(array());
for (Walk t45147(({ Arr* t45148 = array(2); spread(t45148, on13_24102); t45148->push(null); Value{t45148}; })); t45147.next();) { Value p_24111 = t45147.now();
{
if (truthy(p_24111)) {
(void)({ const Value t45149 = l_24106; ({ const Value t45150[] = {p_24111}; invoke(t45149, NM(2), SITE(28793), t45150, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_24106, SITE(28794)), Value(3.0), 1)) {
(void)({ const Value t45151 = runs5_24105; ({ const Value t45152[] = {l_24106}; invoke(t45151, NM(2), SITE(28795), t45152, uint32_t(1)); }); });
}
(void)(l_24106 = Value(array()));
}
}
}
}
double z2_24107 = (less(z_24087, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t45153(runs5_24105); t45153.next();) { Value q2_24112 = t45153.now();
{
Value n3_24113 = lengthOf(q2_24112, SITE(28796)); bool a2_24114 = less(element(element(q2_24112, 0.0), 3.0), Value(2.0), 1); bool b_24115 = ({ Value t45154 = element(element(q2_24112, (num(n3_24113) - 1.0)), 3.0); less(t45154, Value((num(N8_24089) - 3.0)), 0); });
{ double i_24117 = 0.0;
for (; ((i_24117 < 4.0) && ({ double t45156 = i_24117; (t45156 < double(i32(num(n3_24113)) >> (u32(1.0) & 31))); })); (i_24117 = (i_24117 + 1.0))) {
for (Walk t45157(listed({listed({element(q2_24112, i_24117), Value(a2_24114)}), listed({element(q2_24112, ({ double t45159 = (num(n3_24113) - 1.0); (t45159 - i_24117); })), Value(b_24115)})})); t45157.next();) { const Value t45158 = listOf(t45157.now()); Value p_24118 = element(t45158, 0.0); Value cut3_24119 = element(t45158, 1.0);
if (truthy(cut3_24119)) {
(void)({ const Value t45166 = ({ const Value t45160[] = {Value(({ Value t45164 = element(p_24118, 1.0); Jmax(num(t45164), num(({ const Value t45161[] = {({ const Value t45162 = get(K_24086, NM(78), SITE(28797)); ({ const Value t45163[] = {element(p_24118, 2.0), Value(z2_24107)}; invoke(t45162, NM(53), SITE(28798), t45163, uint32_t(2)); }); }), Value(z2_24107)}; call(PY_24101, undefined, t45161, uint32_t(2)); }))); })), element(p_24118, 1.0), ({ Value t45165 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t45165, i_24117); })}; call(G.mix3_221, undefined, t45160, uint32_t(3)); }); put(p_24118, Value(1.0), t45166); t45166; });
}
}
} }
if (less(z_24087, Value(80.0), 0)) {
{
(void)({ const Value t45167 = c2_24095; invoke(t45167, NM(159), SITE(28799), nullptr, uint32_t(0)); });
(void)({ const Value t45168 = q2_24112; ({ const Value t45169[] = {Value(function(w2750, "", 2, {c2_24095}, 2))}; invoke(t45168, NM(21), SITE(28800), t45169, uint32_t(1)); }); });
for (Walk t45170(({ const Value t45172 = ({ const Value t45171 = q2_24112; invoke(t45171, NM(211), SITE(28801), nullptr, uint32_t(0)); }); invoke(t45172, NM(201), SITE(28802), nullptr, uint32_t(0)); })); t45170.next();) { Value p_24122 = t45170.now();
(void)({ const Value t45173 = c2_24095; ({ const Value t45174[] = {element(p_24122, 0.0), ({ Value t45179 = ({ const Value t45175[] = {({ const Value t45176 = get(K_24086, NM(78), SITE(28803)); ({ const Value t45177[] = {element(p_24122, 2.0), Value(z2_24107)}; invoke(t45176, NM(53), SITE(28804), t45177, uint32_t(2)); }); }), Value(z2_24107)}; call(PY_24101, undefined, t45175, uint32_t(2)); }); add(t45179, Value((2.0 * num(({ const Value t45178[] = {sd_24103, Value(1971.0), Value((num(element(p_24122, 2.0)) / 9.0))}; call(G.noise_225, undefined, t45178, uint32_t(3)); }))))); })}; invoke(t45173, NM(165), SITE(28805), t45174, uint32_t(2)); }); });
}
(void)({ const Value t45180 = c2_24095; invoke(t45180, NM(164), SITE(28806), nullptr, uint32_t(0)); });
(void)({ const Value t45185 = ({ const Value t45181[] = {({ const Value t45182[] = {z_24087, ({ const Value t45183 = L3_24096; ({ const Value t45184[] = {element(tint4_24094, 0.0)}; invoke(t45183, NM(267), SITE(28807), t45184, uint32_t(1)); }); })}; call(tone3_24099, undefined, t45182, uint32_t(2)); })}; call(css12_24097, undefined, t45181, uint32_t(1)); }); set(c2_24095, NM(25), t45185, SITE(28808)); t45185; });
(void)({ const Value t45186 = c2_24095; invoke(t45186, NM(161), SITE(28809), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t45187 = c2_24095; invoke(t45187, NM(159), SITE(28810), nullptr, uint32_t(0)); });
(void)({ const Value t45188 = q2_24112; ({ const Value t45189[] = {Value(function(w2752, "", 2, {c2_24095}, 2))}; invoke(t45188, NM(21), SITE(28811), t45189, uint32_t(1)); }); });
for (Walk t45190(({ const Value t45192 = ({ const Value t45191 = q2_24112; invoke(t45191, NM(211), SITE(28812), nullptr, uint32_t(0)); }); invoke(t45192, NM(201), SITE(28813), nullptr, uint32_t(0)); })); t45190.next();) { Value p_24126 = t45190.now();
(void)({ const Value t45193 = c2_24095; ({ const Value t45194[] = {element(p_24126, 0.0), add(({ const Value t45195[] = {({ const Value t45196 = get(K_24086, NM(78), SITE(28814)); ({ const Value t45197[] = {element(p_24126, 2.0), Value(z2_24107)}; invoke(t45196, NM(53), SITE(28815), t45197, uint32_t(2)); }); }), Value(z2_24107)}; call(PY_24101, undefined, t45195, uint32_t(2)); }), Value(1.0))}; invoke(t45193, NM(165), SITE(28816), t45194, uint32_t(2)); }); });
}
(void)({ const Value t45198 = c2_24095; invoke(t45198, NM(164), SITE(28817), nullptr, uint32_t(0)); });
(void)({ const Value t45203 = ({ const Value t45199[] = {({ const Value t45200[] = {Value(95.0), ({ const Value t45201 = L3_24096; ({ const Value t45202[] = {element(tint4_24094, 1.0)}; invoke(t45201, NM(267), SITE(28818), t45202, uint32_t(1)); }); })}; call(tone3_24099, undefined, t45200, uint32_t(2)); })}; call(css12_24097, undefined, t45199, uint32_t(1)); }); set(c2_24095, NM(25), t45203, SITE(28819)); t45203; });
(void)({ const Value t45204 = c2_24095; invoke(t45204, NM(161), SITE(28820), nullptr, uint32_t(0)); });
(void)({ const Value t45205 = c2_24095; invoke(t45205, NM(159), SITE(28821), nullptr, uint32_t(0)); });
(void)({ const Value t45206 = q2_24112; ({ const Value t45207[] = {Value(function(w2753, "", 2, {c2_24095}, 2))}; invoke(t45206, NM(21), SITE(28822), t45207, uint32_t(1)); }); });
for (Walk t45208(({ const Value t45210 = ({ const Value t45209 = q2_24112; invoke(t45209, NM(211), SITE(28823), nullptr, uint32_t(0)); }); invoke(t45210, NM(201), SITE(28824), nullptr, uint32_t(0)); })); t45208.next();) { Value p_24129 = t45208.now();
(void)({ const Value t45211 = c2_24095; ({ const Value t45212[] = {element(p_24129, 0.0), add(({ Value t45213 = element(p_24129, 1.0); add(t45213, Value(f2751(p_24129, K_24086, sd_24103))); }), Value(1.6))}; invoke(t45211, NM(165), SITE(28825), t45212, uint32_t(2)); }); });
}
(void)({ const Value t45214 = c2_24095; invoke(t45214, NM(164), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45219 = ({ const Value t45215[] = {({ const Value t45216[] = {Value(95.0), ({ const Value t45217 = L3_24096; ({ const Value t45218[] = {element(tint4_24094, 2.0)}; invoke(t45217, NM(267), SITE(28827), t45218, uint32_t(1)); }); })}; call(tone3_24099, undefined, t45216, uint32_t(2)); }), Value(0.8)}; call(css12_24097, undefined, t45215, uint32_t(2)); }); set(c2_24095, NM(25), t45219, SITE(28828)); t45219; });
(void)({ const Value t45220 = c2_24095; invoke(t45220, NM(161), SITE(28829), nullptr, uint32_t(0)); });
(void)({ const Value t45221 = c2_24095; invoke(t45221, NM(159), SITE(28830), nullptr, uint32_t(0)); });
(void)({ const Value t45222 = q2_24112; ({ const Value t45223[] = {Value(function(w2754, "", 2, {c2_24095}, 2))}; invoke(t45222, NM(21), SITE(28831), t45223, uint32_t(1)); }); });
for (Walk t45224(({ const Value t45226 = ({ const Value t45225 = q2_24112; invoke(t45225, NM(211), SITE(28832), nullptr, uint32_t(0)); }); invoke(t45226, NM(201), SITE(28833), nullptr, uint32_t(0)); })); t45224.next();) { Value p_24132 = t45224.now();
(void)({ const Value t45227 = c2_24095; ({ const Value t45228[] = {element(p_24132, 0.0), Value(({ double t45229 = (num(element(p_24132, 1.0)) - 0.4); (t45229 + (f2751(p_24132, K_24086, sd_24103) * 0.7)); }))}; invoke(t45227, NM(165), SITE(28834), t45228, uint32_t(2)); }); });
}
(void)({ const Value t45230 = c2_24095; invoke(t45230, NM(164), SITE(28835), nullptr, uint32_t(0)); });
(void)({ const Value t45233 = ({ const Value t45231[] = {({ const Value t45232[] = {get(L3_24096, NM(48), SITE(28836)), G.WHITE12_2228, Value((0.8 * num(get(L3_24096, NM(263), SITE(28837)))))}; call(mixc16_24098, undefined, t45232, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_24096, NM(263), SITE(28838))))))}; call(css12_24097, undefined, t45231, uint32_t(2)); }); set(c2_24095, NM(25), t45233, SITE(28839)); t45233; });
(void)({ const Value t45234 = c2_24095; invoke(t45234, NM(161), SITE(28840), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shophouse 80185
Value f2883(Value K_25328, Value i_25329, Value X_25330, Value m3_25331) { Globals& G = *now_; 
Value sd_25332 = get(get(K_25328, NM(119), SITE(30237)), NM(106), SITE(30238)); double G16_25333 = 4.4; double b_25334 = std::floor((num(i_25329) / 5.0)); Value P14_25337 = ({ const Value t47874[] = {K_25328, ({ const Value t47875 = K_25328; ({ const Value t47876[] = {X_25330, Value(60.0)}; invoke(t47875, NM(296), SITE(30239), t47876, uint32_t(2)); }); }), add(({ const Value t47877 = K_25328; ({ const Value t47878[] = {({ const Value t47879 = get(K_25328, NM(119), SITE(30240)); ({ const Value t47880[] = {add(X_25330, Value(2.0))}; invoke(t47879, NM(40), SITE(30241), t47880, uint32_t(1)); }); }), Value(60.0)}; invoke(t47877, NM(297), SITE(30242), t47878, uint32_t(2)); }); }), Value(2.0)), m3_25331, ({ const Value t47881 = K_25328; ({ const Value t47882[] = {get(K_25328, NM(48), SITE(30243)), Value(0.7)}; invoke(t47881, NM(233), SITE(30244), t47882, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t47874, uint32_t(5)); }); Value mat5_25338 = ({ const Value t47883[] = {K_25328}; call(G.near6_2235, undefined, t47883, uint32_t(1)); }); const Value t47884 = K_25328; needObject(t47884); Value L3_25339 = get(t47884, NM(171), SITE(30245)); double fl_25340 = (2.0 + double(i32((num(f2884(1.0, sd_25332, b_25334)) * 2.6)) | i32(0.0))); bool old3_25341 = less(f2884(2.0, sd_25332, b_25334), Value(0.5), 0); double h4_25342 = 3.4; double top2_25343 = (3.9 + ((fl_25340 - 1.0) * h4_25342)); Value wall4_25344 = ({ const Value t47885[] = {(less(f2885(1.0, sd_25332, i_25329), Value(0.8), 0) ? ({ Value t47886 = (old3_25341 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t47886, double(i32((num(f2884(3.0, sd_25332, b_25334)) * 3.0)) | i32(0.0))); }) : ({ Value t47887 = G.WASH_2278; element(t47887, double(i32((num(f2885(2.0, sd_25332, i_25329)) * 8.0)) | i32(0.0))); }))}; call(mat5_25338, undefined, t47885, uint32_t(1)); }); Value trim_25345 = ({ const Value t47888[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_25338, undefined, t47888, uint32_t(1)); }); Value t_25346 = get(K_25328, NM(102), SITE(30246)); bool open11_25347 = (less(t_25346, add(Value(5.6), f2885(3.0, sd_25332, i_25329)), 1) && less(t_25346, Value((20.4 + (2.4 * num(f2885(4.0, sd_25332, i_25329))))), 0)); Value dark5_25348 = ({ const Value t47889[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_25338, undefined, t47889, uint32_t(1)); }); bool big3_25349 = less(m3_25331, Value(5.0), 1);
(void)({ const Value t47890 = P14_25337; ({ const Value t47891[] = {Value(0.0), Value(0.0), Value(G16_25333), Value(top2_25343), wall4_25344}; invoke(t47890, NM(82), SITE(30247), t47891, uint32_t(5)); }); });
if (old3_25341) {
{
(void)({ const Value t47892 = P14_25337; ({ const Value t47893[] = {listed({listed({Value((-0.2)), Value(top2_25343)}), listed({Value(0.1), Value((top2_25343 + 1.7))}), listed({Value((G16_25333 - 0.1)), Value((top2_25343 + 1.7))}), listed({Value((G16_25333 + 0.2)), Value(top2_25343)})}), ({ const Value t47894[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_25338, undefined, t47894, uint32_t(1)); })}; invoke(t47892, NM(245), SITE(30248), t47893, uint32_t(2)); }); });
(void)({ const Value t47895 = P14_25337; ({ const Value t47896[] = {Value((-0.1)), Value((top2_25343 - 0.2)), Value((G16_25333 + 0.2)), Value(0.26), trim_25345}; invoke(t47895, NM(82), SITE(30249), t47896, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47897 = P14_25337; ({ const Value t47898[] = {Value((-0.05)), Value((top2_25343 - 0.1)), Value((G16_25333 + 0.1)), Value(0.9), trim_25345}; invoke(t47897, NM(82), SITE(30250), t47898, uint32_t(5)); }); });
if (less(f2885(5.0, sd_25332, i_25329), Value(0.4), 0)) {
{
(void)({ const Value t47899 = P14_25337; ({ const Value t47900[] = {Value(0.7), Value((top2_25343 + 0.8)), Value(2.4), Value(2.0), wall4_25344}; invoke(t47899, NM(82), SITE(30251), t47900, uint32_t(5)); }); });
(void)({ const Value t47901 = P14_25337; ({ const Value t47902[] = {listed({listed({Value(0.3), Value((top2_25343 + 2.7))}), listed({Value(0.3), Value((top2_25343 + 2.95))}), listed({Value(3.6), Value((top2_25343 + 3.3))}), listed({Value(3.6), Value((top2_25343 + 3.05))})}), ({ const Value t47903[] = {({ Value t47904 = G.TIN2_2276; element(t47904, double(i32((num(f2885(6.0, sd_25332, i_25329)) * 5.0)) | i32(0.0))); })}; call(mat5_25338, undefined, t47903, uint32_t(1)); })}; invoke(t47901, NM(245), SITE(30252), t47902, uint32_t(2)); }); });
}
} else {
if (less(f2885(5.0, sd_25332, i_25329), Value(0.7), 0)) {
{
(void)({ const Value t47905 = P14_25337; ({ const Value t47906[] = {Value(2.9), Value((top2_25343 + 1.8)), Value(0.55), ({ const Value t47907[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25338, undefined, t47907, uint32_t(1)); })}; invoke(t47905, NM(231), SITE(30253), t47906, uint32_t(4)); }); });
(void)({ const Value t47908 = P14_25337; ({ const Value t47909[] = {Value(2.35), Value((top2_25343 + 0.8)), Value(1.1), Value(1.0), ({ const Value t47910[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25338, undefined, t47910, uint32_t(1)); })}; invoke(t47908, NM(82), SITE(30254), t47909, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_25352 = 1.0;
for (; (f3_25352 < fl_25340); (f3_25352 = (f3_25352 + 1.0))) {
{
double y_25353 = (3.9 + ((f3_25352 - 1.0) * h4_25342));
if (old3_25341) {
{
for (Walk t47912(listed({Value(0.5), Value(2.5)})); t47912.next();) { Value a2_25354 = t47912.now();
{
(void)({ const Value t47913 = P14_25337; ({ const Value t47914[] = {listed({listed({a2_25354, Value((y_25353 + 0.5))}), listed({a2_25354, Value((y_25353 + 1.9))}), listed({a2_25354, Value((y_25353 + 2.5)), add(a2_25354, Value(0.7)), Value((y_25353 + 2.5))}), listed({add(a2_25354, Value(1.4)), Value((y_25353 + 2.5)), add(a2_25354, Value(1.4)), Value((y_25353 + 1.9))}), listed({add(a2_25354, Value(1.4)), Value((y_25353 + 0.5))})}), ({ const Value t47915[] = {K_25328, ({ const Value t47916[] = {i_25329, Value(f3_25352), Value(double(i32(num(a2_25354)) | i32(0.0)))}; call(G.hash_224, undefined, t47916, uint32_t(3)); })}; call(G.pane3_2237, undefined, t47915, uint32_t(2)); })}; invoke(t47913, NM(481), SITE(30255), t47914, uint32_t(2)); }); });
(void)({ const Value t47917 = P14_25337; ({ const Value t47918[] = {Value((num(a2_25354) - 0.34)), Value((y_25353 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47919[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25338, undefined, t47919, uint32_t(1)); })}; invoke(t47917, NM(82), SITE(30256), t47918, uint32_t(5)); }); });
(void)({ const Value t47920 = P14_25337; ({ const Value t47921[] = {add(a2_25354, Value(1.4)), Value((y_25353 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47922[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25338, undefined, t47922, uint32_t(1)); })}; invoke(t47920, NM(82), SITE(30257), t47921, uint32_t(5)); }); });
}
}
(void)({ const Value t47923 = P14_25337; ({ const Value t47924[] = {Value(0.0), Value((y_25353 - 0.12)), Value(G16_25333), Value(0.22), trim_25345}; invoke(t47923, NM(82), SITE(30258), t47924, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47925 = P14_25337; ({ const Value t47926[] = {Value(0.35), Value((y_25353 + 0.1)), Value((G16_25333 - 0.7)), Value(2.5), ({ const Value t47927[] = {K_25328, ({ const Value t47928[] = {i_25329, Value(f3_25352), Value(3.0)}; call(G.hash_224, undefined, t47928, uint32_t(3)); })}; call(G.pane3_2237, undefined, t47927, uint32_t(2)); })}; invoke(t47925, NM(82), SITE(30259), t47926, uint32_t(5)); }); });
(void)({ const Value t47929 = P14_25337; ({ const Value t47930[] = {listed({listed({listed({Value(1.6), Value((y_25353 + 0.1))}), listed({Value(1.6), Value((y_25353 + 2.6))})}), listed({listed({Value(2.9), Value((y_25353 + 0.1))}), listed({Value(2.9), Value((y_25353 + 2.6))})})}), dark5_25348, Value(1.0)}; invoke(t47929, NM(246), SITE(30260), t47930, uint32_t(3)); }); });
(void)({ const Value t47931 = P14_25337; ({ const Value t47932[] = {Value((-0.02)), Value((y_25353 - 0.15)), Value((G16_25333 + 0.04)), Value(0.25), trim_25345}; invoke(t47931, NM(82), SITE(30261), t47932, uint32_t(5)); }); });
Value l_25355 = listed({listed({listed({Value(0.0), Value((y_25353 + 1.0))}), listed({Value(G16_25333), Value((y_25353 + 1.0))})})});
if (big3_25349) {
{ double e_25356 = 0.0;
for (; (e_25356 < 8.0); (e_25356 = (e_25356 + 1.0))) {
(void)({ const Value t47934 = l_25355; ({ const Value t47935[] = {listed({listed({Value((0.2 + (e_25356 * 0.57))), Value((y_25353 + 0.1))}), listed({Value((0.2 + (e_25356 * 0.57))), Value((y_25353 + 1.0))})})}; invoke(t47934, NM(2), SITE(30262), t47935, uint32_t(1)); }); });
} }
}
(void)({ const Value t47936 = P14_25337; ({ const Value t47937[] = {l_25355, (less(f2885(7.0, sd_25332, i_25329), Value(0.5), 0) ? trim_25345 : dark5_25348), Value(0.9)}; invoke(t47936, NM(246), SITE(30263), t47937, uint32_t(3)); }); });
if (less(f2885((8.0 + f3_25352), sd_25332, i_25329), Value(0.4), 0)) {
(void)({ Value t47938 = made(SHAPE(450), {K_25328, P14_25337, mat5_25338, i_25329}); f2676(t47938, 2.0, (y_25353 + 2.2), 2.4, 4.0, G.CLOTHS_2201, 0.7); });
}
}
}
if (less(f2885((14.0 + f3_25352), sd_25332, i_25329), Value(0.35), 0)) {
(void)({ const Value t47939 = P14_25337; ({ const Value t47940[] = {Value((G16_25333 - 0.95)), Value((y_25353 + 0.2)), Value(0.75), Value(0.5), ({ const Value t47941[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_25338, undefined, t47941, uint32_t(1)); })}; invoke(t47939, NM(82), SITE(30264), t47940, uint32_t(5)); }); });
}
}
} }
if (open11_25347) {
{
(void)({ const Value t47942 = P14_25337; ({ const Value t47943[] = {Value(0.2), Value(0.05), Value((G16_25333 - 0.4)), Value(2.9), ({ const Value t47944 = K_25328; ({ const Value t47945[] = {({ const Value t47946 = K_25328; ({ const Value t47947[] = {({ const Value t47948 = L3_25339; ({ const Value t47949[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t47948, NM(267), SITE(30265), t47949, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_25339, NM(203), SITE(30266)))))}; invoke(t47946, NM(234), SITE(30267), t47947, uint32_t(3)); }); })}; invoke(t47944, NM(233), SITE(30268), t47945, uint32_t(1)); }); })}; invoke(t47942, NM(82), SITE(30269), t47943, uint32_t(5)); }); });
double g_25357 = double(i32((num(f2885(20.0, sd_25332, i_25329)) * 3.0)) | i32(0.0));
{ double e_25358 = 0.0;
for (; (e_25358 < 5.0); (e_25358 = (e_25358 + 1.0))) {
if ((g_25357 == 0.0)) {
(void)({ const Value t47951 = P14_25337; ({ const Value t47952[] = {Value((0.4 + (e_25358 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t47953[] = {i_25329, Value(e_25358), Value(5.0)}; call(G.hash_224, undefined, t47953, uint32_t(3)); }))))), ({ const Value t47954[] = {({ Value t47955 = G.FRUITS_2412; element(t47955, Jmod(double(i32(num(add(Value((e_25358 * 3.0)), i_25329))) & i32(63.0)), 7.0)); })}; call(mat5_25338, undefined, t47954, uint32_t(1)); }), Value(false)}; invoke(t47951, NM(82), SITE(30270), t47952, uint32_t(6)); }); });
} else {
if ((g_25357 == 1.0)) {
(void)({ const Value t47956 = P14_25337; ({ const Value t47957[] = {listed({listed({listed({Value((0.5 + (e_25358 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_25358 * 0.8))), Value(2.2)})})}), ({ const Value t47958[] = {({ Value t47959 = G.CLOTHS_2201; element(t47959, Jmod(double(i32(num(add(Value((e_25358 * 2.0)), i_25329))) & i32(63.0)), 10.0)); })}; call(mat5_25338, undefined, t47958, uint32_t(1)); }), Value((0.34 * num(m3_25331)))}; invoke(t47956, NM(246), SITE(30271), t47957, uint32_t(3)); }); });
} else {
if ((e_25358 < 3.0)) {
{
(void)({ const Value t47960 = P14_25337; ({ const Value t47961[] = {Value((0.6 + (e_25358 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t47962[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25338, undefined, t47962, uint32_t(1)); }), Value(false)}; invoke(t47960, NM(82), SITE(30272), t47961, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2885(21.0, sd_25332, i_25329), Value(0.6), 0)) {
(void)({ const Value t47963 = K_25328; ({ const Value t47964[] = {({ Value t47965 = add(X_25330, Value(1.2)); add(t47965, Value((2.0 * num(f2885(22.0, sd_25332, i_25329))))); }), Value(60.0), ({ Obj* t47966 = object(3); copyInto(t47966, ({ const Value t47967 = K_25328; ({ const Value t47968[] = {Value(double(i32(num(i_25329)) & i32(4095.0)))}; invoke(t47967, NM(353), SITE(30273), t47968, uint32_t(1)); }); })); t47966->put(NM(113), (less(f2885(23.0, sd_25332, i_25329), Value(0.5), 0) ? TX(866) : TX(61))); t47966->put(NM(114), Value((less(f2885(24.0, sd_25332, i_25329), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47966}; })}; invoke(t47963, NM(125), SITE(30274), t47964, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47969 = P14_25337; ({ const Value t47970[] = {Value(0.2), Value(0.05), Value((G16_25333 - 0.4)), Value(2.9), ({ const Value t47971[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_25338, undefined, t47971, uint32_t(1)); })}; invoke(t47969, NM(82), SITE(30275), t47970, uint32_t(5)); }); });
if (big3_25349) {
(void)({ const Value t47972 = P14_25337; ({ const Value t47973[] = {({ const Value t47974 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t47975[] = {Value(function(w2886, "", 1, {Value(G16_25333)}, 2))}; invoke(t47974, NM(16), SITE(30276), t47975, uint32_t(1)); }); }), ({ const Value t47976 = K_25328; ({ const Value t47977[] = {G.BLACK10_2199, Value(0.2)}; invoke(t47976, NM(233), SITE(30277), t47977, uint32_t(2)); }); }), Value(0.6)}; invoke(t47972, NM(246), SITE(30278), t47973, uint32_t(3)); }); });
}
}
}
if (less(f2885(25.0, sd_25332, i_25329), Value(0.82), 0)) {
{
Value w_25360 = ({ Value t47978 = G.KHMER_2421; element(t47978, Jmod((Jmod((num(i_25329) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_25361 = ({ Value t47979 = G.TILE3_2413; element(t47979, double(i32((num(f2885(26.0, sd_25332, i_25329)) * 5.0)) | i32(0.0))); });
(void)({ const Value t47980 = P14_25337; ({ const Value t47981[] = {Value(0.1), Value(3.02), Value((G16_25333 - 0.2)), Value(1.24), ({ const Value t47982[] = {q22_25361}; call(mat5_25338, undefined, t47982, uint32_t(1)); })}; invoke(t47980, NM(82), SITE(30279), t47981, uint32_t(5)); }); });
(void)({ const Value t47983 = P14_25337; ({ const Value t47984[] = {element(w_25360, 0.0), Value((G16_25333 / 2.0)), Value(3.62), Value(0.56), ({ const Value t47985 = K_25328; ({ const Value t47986[] = {({ const Value t47987 = K_25328; ({ const Value t47988[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_25339, NM(203), SITE(30280))}; invoke(t47987, NM(234), SITE(30281), t47988, uint32_t(3)); }); }), Value(0.97)}; invoke(t47985, NM(233), SITE(30282), t47986, uint32_t(2)); }); })}; invoke(t47983, NM(37), SITE(30283), t47984, uint32_t(5)); }); });
if (less(m3_25331, Value(5.0), 1)) {
(void)({ const Value t47989 = P14_25337; ({ const Value t47990[] = {element(w_25360, 1.0), Value((G16_25333 / 2.0)), Value(3.14), Value(0.3), ({ const Value t47991 = K_25328; ({ const Value t47992[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t47991, NM(233), SITE(30284), t47992, uint32_t(2)); }); })}; invoke(t47989, NM(37), SITE(30285), t47990, uint32_t(5)); }); });
}
if ((less(f2885(27.0, sd_25332, i_25329), Value(0.4), 0) && less(get(L3_25339, NM(203), SITE(30286)), Value(0.02), 1))) {
(void)({ const Value t47993[] = {K_25328, P14_25337, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G16_25333 - 0.1)), Value(3.02)}), listed({Value((G16_25333 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t47995 = G.NEON3_2233; element(t47995, ({ Value t47994 = G.COLS3_2234; element(t47994, double(i32((num(f2885(28.0, sd_25332, i_25329)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_25347 ? 1.0 : 0.2))}; call(G.tube4_2240, undefined, t47993, uint32_t(6)); });
}
}
}
if (less(f2885(29.0, sd_25332, i_25329), Value(0.5), 0)) {
(void)({ const Value t47996 = P14_25337; ({ const Value t47997[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G16_25333 + 0.2)), Value(2.3)}), listed({Value((G16_25333 + 0.1)), Value(2.95)})}), ({ const Value t47998[] = {({ Value t47999 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t47999, double(i32((num(f2885(30.0, sd_25332, i_25329)) * 4.0)) | i32(0.0))); })}; call(mat5_25338, undefined, t47998, uint32_t(1)); })}; invoke(t47996, NM(245), SITE(30287), t47997, uint32_t(2)); }); });
}
if ((old3_25341 && less(f2885(31.0, sd_25332, i_25329), Value(0.3), 0))) {
(void)({ const Value t48000 = P14_25337; ({ const Value t48001[] = {({ const Value t48002[] = {Value(double(i32(num(i_25329)) & i32(255.0))), Value((G16_25333 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t48002, uint32_t(7)); }), ({ const Value t48003[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_25338, undefined, t48003, uint32_t(1)); })}; invoke(t48000, NM(245), SITE(30288), t48001, uint32_t(2)); }); });
}
return undefined;
}
// function 84316
Value w2983(const Call& c) { (void)c;   const Value K_26331 = c.fn->held_()[0];  Value q2_26334 = c[0]; 
return Value(((equal(get(q2_26334, NM(56), SITE(31398)), TX(52)) && ({ double t50018 = (num(get(q2_26334, NM(77), SITE(31399))) - 700.0); less(Value(t50018), get(K_26331, NM(77), SITE(31400)), 0); })) && ({ Value t50019 = add(get(q2_26334, NM(75), SITE(31401)), Value(700.0)); less(t50019, get(K_26331, NM(77), SITE(31402)), 1); })));
}
// function 87226
Value w3001(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(31905)), nullptr, uint32_t(0));
}
// stop2 87226
Value f3002(Value k_26528, Value dir_26529, Value free4_26530, Value shut3_26492, Value q2_26495, Box* S37_26496, Value under12_26503) { 
return ({ const Value t50766 = shut3_26492; ({ const Value t50767[] = {made(SHAPE(459), {({ Value t50768 = element(get(q2_26495, NM(1584), SITE(31906)), k_26528); add(t50768, Value((num(dir_26529) * 1.2))); }), Value(0.0), Value(less(dir_26529, Value(0.0), 1)), Value(less(dir_26529, Value(0.0), 0)), free4_26530, made(SHAPE(104), {Value(function(w3003, "has", 1, {free4_26530, Value(reinterpret_cast<uint64_t>(S37_26496), 0), k_26528, under12_26503}, 2))})})}; invoke(t50766, NM(2), SITE(31907), t50767, uint32_t(1)); }); });
}
// walkers2 89214
Value f3074(Value K_27044, Value Q2_27045, double z_27046, double v_27047, double G16_27048, double share6_27049, double key7_27050, Value o_27051) { Globals& G = *now_; if (missing(o_27051)) o_27051 = Value(object()); 
if (truthy(get(K_27044, NM(1594), SITE(32568)))) {
return undefined;
}
const Value t51690 = K_27044; needObject(t51690); Value time_27052 = get(t51690, NM(123), SITE(32569)); const Value t51692 = listOf(({ const Value t51691[] = {K_27044, Value(z_27046), Value(3.0)}; call(G.span3_2737, undefined, t51691, uint32_t(3)); })); Value x02_27053 = element(t51692, 0.0); Value x12_27054 = element(t51692, 1.0); double off3_27055 = (v_27047 * num(time_27052)); double dir_27056 = Jsign(v_27047);
{ Box* i_27057 = box(Value((std::floor(((num(x02_27053) - off3_27055) / G16_27048)) - 1.0)));
for (bool t51693 = false;; t51693 = true) { if (t51693) { i_27057 = box(i_27057->v); (i_27057->v = Value((num(i_27057->v) + 1.0)));
 } if (!({ Value t51694 = i_27057->v; less(t51694, Value((std::ceil(((num(x12_27054) - off3_27055) / G16_27048)) + 1.0)), 2); })) break;
{
Value r_27058 = Value(function(w3075, "r", 1, {Q2_27045, Value(key7_27050), Value(reinterpret_cast<uint64_t>(i_27057), 0)}, 2));
if (less(f3075(Value(0.0), Q2_27045, key7_27050, i_27057), Value(share6_27049), 1)) {
continue;
}
double X_27059 = ((num(({ Value t51695 = i_27057->v; add(t51695, Value((0.8 * num(f3075(Value(1.0), Q2_27045, key7_27050, i_27057))))); })) * G16_27048) + off3_27055); double end_27060 = ({ double t51700 = (X_27059 - num(({ const Value t51696 = Q2_27045; ({ const Value t51697[] = {Value(z_27046)}; invoke(t51696, NM(95), SITE(32570), t51697, uint32_t(1)); }); }))); Jmin(t51700, (num(({ const Value t51698 = Q2_27045; ({ const Value t51699[] = {Value(z_27046)}; invoke(t51698, NM(96), SITE(32571), t51699, uint32_t(1)); }); })) - X_27059)); }); Value a2_27061 = ({ const Value t51701[] = {Value(end_27060), Value(8.0), Value(18.0)}; call(G.ease_223, undefined, t51701, uint32_t(3)); });
if (less(a2_27061, Value(0.0), 2)) {
continue;
}
double id_27062 = std::floor((num(f3075(Value(2.0), Q2_27045, key7_27050, i_27057)) * 1000000.0)); Value L3_27063 = (truthy(get(o_27051, NM(91), SITE(32573))) ? ({ const Value t51702 = o_27051; ({ const Value t51703[] = {Value(id_27062), r_27058}; invoke(t51702, NM(91), SITE(32572), t51703, uint32_t(2)); }); }) : f3065(Value(id_27062))); double w_27064 = ({ double t51706 = ((({ double t51704 = (num(time_27052) * std::fabs(v_27047)); (t51704 + (40.0 * num(f3075(Value(3.0), Q2_27045, key7_27050, i_27057)))); }) / 0.72) * M_PI); (t51706 / num(({ const Value t51705 = get(L3_27063, NM(135), SITE(32574)); truthy(t51705) ? t51705 : Value(1.0); }))); }); Value was_27065 = get(get(K_27044, NM(128), SITE(32575)), NM(45), SITE(32576));
(void)({ Value t51708 = get(K_27044, NM(128), SITE(32577)); ({ const double t51707 = (num(was_27065) * num(a2_27061)); set(t51708, NM(45), Value(t51707), SITE(32578)); t51707; }); });
if (({ Value t51710 = f3075(Value(4.0), Q2_27045, key7_27050, i_27057); less(t51710, ({ const Value t51709 = get(o_27051, NM(1603), SITE(32579)); !t51709.none() ? t51709 : Value(0.3); }), 0); })) {
{
Value M7_27067 = (truthy(get(o_27051, NM(91), SITE(32581))) ? ({ const Value t51711 = o_27051; ({ const Value t51712[] = {Value((id_27062 + 7.0)), r_27058}; invoke(t51711, NM(91), SITE(32580), t51712, uint32_t(2)); }); }) : f3065(Value((id_27062 + 7.0))));
(void)({ double t51714 = (X_27059 - (dir_27056 * (0.8 + (0.3 * num(f3075(Value(5.0), Q2_27045, key7_27050, i_27057)))))); f3068(K_27044, Value(t51714), Value((z_27046 + 0.35)), ({ Obj* t51713 = object(4); copyInto(t51713, M7_27067); t51713->put(NM(111), Value(((w_27064 / 0.97) + 1.0))); t51713->put(NM(114), Value(dir_27056)); t51713->put(NM(49), Value(id_27062)); Value{t51713}; }), MISSING); });
}
}
(void)f3068(K_27044, Value(X_27059), Value(z_27046), ({ Obj* t51715 = object(5); copyInto(t51715, L3_27063); t51715->put(NM(111), Value(w_27064)); t51715->put(NM(114), Value(dir_27056)); t51715->put(NM(49), Value(id_27062)); t51715->put(NM(336), get(o_27051, NM(336), SITE(32582))); Value{t51715}; }), MISSING);
if (({ Value t51717 = f3075(Value(6.0), Q2_27045, key7_27050, i_27057); less(t51717, ({ const Value t51716 = get(o_27051, NM(1604), SITE(32583)); !t51716.none() ? t51716 : Value(0.12); }), 0); })) {
(void)f3070(K_27044, (X_27059 + (dir_27056 * 1.3)), (z_27046 - 0.1), dir_27056, w_27064, f3075(Value(7.0), Q2_27045, key7_27050, i_27057));
}
(void)({ const Value t51718 = was_27065; set(get(K_27044, NM(128), SITE(32584)), NM(45), t51718, SITE(32585)); t51718; });
}
} }
return undefined;
}
// want 90390
bool f3204(Value p_27828, Value pass2_27789, Value K_27787, double Zc_27798, Value G16_27797) { 
return (equal(pass2_27789, TX(662)) ? (!f3199(p_27828, K_27787, Zc_27798, G16_27797) && less(element(p_27828, 1.0), Value(36.0), 1)) : (equal(pass2_27789, TX(664)) ? (f3199(p_27828, K_27787, Zc_27798, G16_27797) && less(element(p_27828, 1.0), Value(36.0), 1)) : less(element(p_27828, 1.0), Value(36.0), 2)));
}
// P14 90457
Value f3208(Value q2_27878, Value K_27871, Value L3_27876) { 
return ({ const Value t53819 = K_27871; ({ const Value t53820[] = {({ const Value t53821 = L3_27876; ({ const Value t53822[] = {q2_27878}; invoke(t53821, NM(267), SITE(33805), t53822, uint32_t(1)); }); }), get(L3_27876, NM(78), SITE(33806)), Value(0.12)}; invoke(t53819, NM(234), SITE(33807), t53820, uint32_t(3)); }); });
}
Value w3208(const Call& c) { (void)c; const Value K_27871 = c.fn->held_()[0]; const Value L3_27876 = c.fn->held_()[1]; return Value(f3208(c[0], K_27871, L3_27876)); }
// before 90565
Value w3234(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_27970 = c.fn->held_()[0]; const double v_27967 = num(c.fn->held_()[1]);  Value q2_27971 = c[0]; 
return ({ Obj* t53954 = object(13); copyInto(t53954, q2_27971); t53954->put(NM(438), ({ 0.0; undefined; })); t53954->put(NM(1622), get(q2_27971, NM(324), SITE(33922))); t53954->put(NM(324), ({ const Value t53955[] = {({ const Value t53956[] = {Value((-12.0)), Value(Jmax(num(get(q2_27971, NM(324), SITE(33923))), 34.0)), ({ const Value t53957[] = {get(q2_27971, NM(324), SITE(33924)), Value((-1.5)), Value(1.1)}; call(G.ease_223, undefined, t53957, uint32_t(3)); })}; call(G.mix3_221, undefined, t53956, uint32_t(3)); }), sun_27970, Value(v_27967)}; call(G.mix3_221, undefined, t53955, uint32_t(3)); })); t53954->put(NM(186), Value((0.9 * v_27967))); t53954->put(NM(365), Value(0.1)); t53954->put(NM(103), Value(0.0)); t53954->put(NM(488), Value(0.0)); t53954->put(NM(1147), Value(0.0)); t53954->put(NM(189), Value(0.0)); t53954->put(NM(428), Value(0.0)); t53954->put(NM(325), ({ const Value t53958[] = {Value(Jmax(num(({ const Value t53959 = get(q2_27971, NM(325), SITE(33925)); truthy(t53959) ? t53959 : Value(0.0); })), 0.85)), Value(0.7), Value(v_27967)}; call(G.mix3_221, undefined, t53958, uint32_t(3)); })); t53954->put(NM(184), get(q2_27971, NM(184), SITE(33926))); Value{t53954}; });
}
// at14 90727
Value f3250(double y02_28078, double wide4_28079, double a3_28080, Value col_28081, double streak2_28082, double v_28069, double u_28068, Box* R3_28071, Box* G16_28072, Box* B12_28073) { Globals& G = *now_; 
double q2_28083 = ((v_28069 - y02_28078) / wide4_28079);
double k_28084 = ((a3_28080 * std::exp(((-q2_28083) * q2_28083))) * (1.0 + (streak2_28082 * num(({ const Value t54187[] = {Value(77.0), Value(3.0), Value((q2_28083 * 3.1)), Value((u_28068 * 1.3))}; call(G.noise_225, undefined, t54187, uint32_t(4)); })))));
(void)(R3_28071->v = ({ Value t54188 = R3_28071->v; add(t54188, Value((num(element(col_28081, 0.0)) * k_28084))); }));
(void)(G16_28072->v = ({ Value t54189 = G16_28072->v; add(t54189, Value((num(element(col_28081, 1.0)) * k_28084))); }));
(void)(B12_28073->v = ({ Value t54190 = B12_28073->v; add(t54190, Value((num(element(col_28081, 2.0)) * k_28084))); }));
return undefined;
}
// function 92147
Value w3308(const Call& c) { (void)c;   const Value K_28593 = c.fn->held_()[0]; const Value L3_28598 = c.fn->held_()[1];  Value cc_28606 = c[0]; 
(void)({ const Value t55298 = ({ const Value t55296 = K_28593; ({ const Value t55297[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_28598, NM(203), SITE(34720)))))}; invoke(t55296, NM(233), SITE(34721), t55297, uint32_t(2)); }); }); set(cc_28606, NM(25), t55298, SITE(34722)); t55298; });
for (Walk t55299(listed({Value((-1.9)), Value((-0.9))})); t55299.next();) { Value x_28607 = t55299.now();
{
(void)({ const Value t55300 = cc_28606; invoke(t55300, NM(159), SITE(34723), nullptr, uint32_t(0)); });
(void)({ const Value t55301 = cc_28606; ({ const Value t55302[] = {x_28607, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t55301, NM(175), SITE(34724), t55302, uint32_t(5)); }); });
(void)({ const Value t55303 = cc_28606; invoke(t55303, NM(161), SITE(34725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 94492
Value w3386(const Call& c) { (void)c;     Value q2_29212 = c[0]; 
return Value((truthy(get(q2_29212, NM(1551), SITE(35581))) ? 1.0 : 0.0));
}
// h4 94656
Value f3402(double e_29361, Value R3_29329, Value land_29323, Value n3_29310, Value K_29309, Value i0_29312) { 
return ({ Value t56989 = get(R3_29329, NM(182), SITE(35759)); element(t56989, ({ const Value t56987 = land_29323; ({ const Value t56988[] = {n3_29310, get(K_29309, NM(181), SITE(35760)), add(i0_29312, Value(e_29361))}; invoke(t56987, NM(1380), SITE(35761), t56988, uint32_t(3)); }); })); });
}
// function 94658
Value w3406(const Call& c) { (void)c;   const Value z_29311 = c.fn->held_()[0];  Value q2_29365 = c[0]; 
return listed({get(q2_29365, NM(77), SITE(35774)), Value((60.0 + (num(z_29311) * 0.14)))});
}
// function 94813
Value w3416(const Call& c) { (void)c;   const double a2_29465 = num(c.fn->held_()[0]);  Value __29471 = c[0]; Value e_29472 = c[1]; 
return add(Value(a2_29465), e_29472);
}
// function 96129
Value w3549(const Call& c) { (void)c;   const double x_30374 = num(c.fn->held_()[0]); const Value d_30384 = c.fn->held_()[1]; const double w_30375 = num(c.fn->held_()[2]); const double h4_30379 = num(c.fn->held_()[3]);  Value __30385 = c[0]; Value e_30386 = c[1]; 
return listed({listed({Value(({ double t59411 = ((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - (w_30375 * 0.13)); (t59411 + (((num(e_30386) * w_30375) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t59412 = ((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - (w_30375 * 0.13)); (t59412 + (((num(e_30386) * w_30375) * 0.26) / 6.0)); })), Value(h4_30379)})});
}
// pt 101917
Value f3726(Value q2_31852, Value y_31853, double k_31854, Value side7_31842, Value out10_31732) { if (missing(k_31854)) k_31854 = 0.0; 
return listed({({ Value t62773 = get(get(q2_31852, NM(221), SITE(38578)), NM(7), SITE(38579)); add(t62773, Value(({ Value t62772 = get(get(q2_31852, NM(221), SITE(38580)), NM(128), SITE(38581)); (num(t62772) * num(({ Value t62771 = get(q2_31852, NM(112), SITE(38582)); add(t62771, Value((num(side7_31842) * k_31854))); }))); }))); }), add(Value(({ Value t62774 = get(get(q2_31852, NM(221), SITE(38583)), NM(200), SITE(38584)); (num(t62774) - num(get(out10_31732, NM(8), SITE(38585)))); })), y_31853), ({ Value t62777 = get(get(q2_31852, NM(221), SITE(38586)), NM(108), SITE(38587)); add(t62777, Value(({ Value t62776 = get(get(q2_31852, NM(221), SITE(38588)), NM(115), SITE(38589)); (num(t62776) * num(({ Value t62775 = get(q2_31852, NM(112), SITE(38590)); add(t62775, Value((num(side7_31842) * k_31854))); }))); }))); })});
}
// mid0 102007
double f3743(Value p_31983) { 
return (num(({ double t63291 = (-num(get(p_31983, NM(1664), SITE(38849)))); add(Value(t63291), get(p_31983, NM(1665), SITE(38850))); })) / 2.0);
}
// css12 102489
Value f3800(Value v_32493, Value tone3_32454) { 
const Value t63720 = listOf(({ const Value t63719[] = {v_32493}; call(tone3_32454, undefined, t63719, uint32_t(1)); })); Value r_32494 = element(t63720, 0.0); Value g_32495 = element(t63720, 1.0); Value b_32496 = element(t63720, 2.0);
return glue({TX(2404), Value(double(i32(num(r_32494)) | i32(0.0))), TX(1), Value(double(i32(num(g_32495)) | i32(0.0))), TX(1), Value(double(i32(num(b_32496)) | i32(0.0))), TX(21)});
}
// over21 104976
Value f3875(Value f3_32960, double s2_32961, Value A3_32932, Value w_32926) { Globals& G = *now_; 
const Value t64399 = ({ const Value t64397 = A3_32932; ({ const Value t64398[] = {Value(s2_32961)}; invoke(t64397, NM(91), SITE(39361), t64398, uint32_t(1)); }); }); needObject(t64399); Value t_32962 = get(t64399, NM(291), SITE(39362)); Value paint4_32963 = get(t64399, NM(267), SITE(39363)); Value c2_32964 = ({ const Value t64402 = ({ Value t64401 = G.PAINT3_3330; element(t64401, get(({ const Value t64400[] = {get(w_32926, NM(78), SITE(39364))}; call(G.marksOf_245, undefined, t64400, uint32_t(1)); }), NM(187), SITE(39365))); }); truthy(t64402) ? t64402 : get(G.PAINT3_3330, NM(332), SITE(39366)); }); double k_32965 = ((0.36 + (0.64 * num(({ const Value t64403[] = {Value(1.0), paint4_32963}; call(G.min10_3331, undefined, t64403, uint32_t(2)); })))) * 0.87);
return ({ const Value t64404 = f3_32960; ({ const Value t64405[] = {Value(function(w3876, "", 2, {t_32962, Value(k_32965), c2_32964}, 2))}; invoke(t64404, NM(16), SITE(39367), t64405, uint32_t(1)); }); });
}
// function 107590
Value w3981(const Call& c) { (void)c;     Value v_33716 = c[0]; 
return Value((Jround((num(v_33716) * 20.0)) / 20.0));
}
// function 107593
Value w3985(const Call& c) { (void)c;   const Value p_33698 = c.fn->held_()[0]; const Value q2_33699 = c.fn->held_()[1];  Value y2_33724 = c[0]; 
return listed({y2_33724, Value(f3984(y2_33724, p_33698, q2_33699))});
}
// function 109790
Value w4218(const Call& c) { Globals& G = *now_; (void)c;   const double o0_35132 = num(c.fn->held_()[0]); const Value i_35139 = c.fn->held_()[1]; const Value A3_35126 = c.fn->held_()[2]; const Value m3_35128 = c.fn->held_()[3]; const Value e_35131 = c.fn->held_()[4];  const Value t68398 = listOf(c[0]); Value u_35142 = element(t68398, 0.0); Value v_35143 = element(t68398, 1.0); 
return ({ Value t68402 = ({ Value t68400 = ({ Value t68399 = get(G.TOWER3_3324, NM(83), SITE(42346)); add(t68399, get(G.TOWER3_3324, NM(101), SITE(42347))); }); add(t68400, Value((num(u_35142) * num(get(G.TOWER3_3324, NM(126), SITE(42348)))))); }); double t68403 = ((o0_35132 + 0.09) + (0.02 * num(i_35139))); f4215(t68402, t68403, ({ Value t68401 = get(G.TOWER3_3324, NM(8), SITE(42349)); add(t68401, Value((num(v_35143) * num(get(G.TOWER3_3324, NM(126), SITE(42350)))))); }), A3_35126, m3_35128, e_35131); });
}
// Y 109911
double f4232(Value h4_35233, double u_35226) { Globals& G = *now_; 
return ({ double t68605 = (G.H4_3532 - 4.0); (t68605 - (num(h4_35233) * u_35226)); });
}
// function 113353
Value w4434(const Call& c) { (void)c;   const double g_36418 = num(c.fn->held_()[0]);  Value t_36419 = c[0]; 
return Value(((-num(t_36419)) / g_36418));
}
// f3 113374
Value w4445(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36452 = c[0]; 
return ({ Value t70808 = element(p_36452, 0.0); f4419(t70808, element(p_36452, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// plain_ 113581
Value f4497(Value q2_36702, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t71018(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71018.next();) { Value e_36703 = t71018.now();
(void)({ Value t71019 = element(element(q2_36702, e_36703), 0.0); Value t71020 = listed({Value(0.0), Value(0.0)}); f4420(t71019, t71020, Value(1.0), Value(0.0), element(element(q2_36702, e_36703), 1.0), V3_36141, len2_36103); });
}
return undefined;
}
// top2 113789
double f4536(Value m4_37014, Value len2_36103, Value Ol_36111) { 
return (num(f4404(Value((num(len2_36103) - num(m4_37014))), Ol_36111, len2_36103)) / 100.0);
}
// free 113845
Value w4548(const Call& c) { (void)c;   const Value gl_36089 = c.fn->held_()[0]; const Value tex2_36143 = c.fn->held_()[1];   
(void)({ const Value t71140 = gl_36089; ({ const Value t71141[] = {tex2_36143}; invoke(t71140, NM(928), SITE(43926), t71141, uint32_t(1)); }); });
return undefined;
}
// function 113958
Value w4561(const Call& c) { (void)c;     Value p_37107 = c[0]; 
return element(p_37107, 1.0);
}
// function 136539
Value w4686(const Call& c) { (void)c;   const double s2_37798 = num(c.fn->held_()[0]);  const Value t73055 = listOf(c[0]); Value u_37807 = element(t73055, 0.0); Value v_37808 = element(t73055, 1.0); 
return listed({Value(((-num(u_37807)) * s2_37798)), v_37808});
}
// function 136540
Value w4687(const Call& c) { (void)c;     const Value t73056 = listOf(c[0]); Value x_37809 = element(t73056, 0.0); Value y_37810 = element(t73056, 1.0); Value n3_37811 = c[1]; 
return ({ Value t73062 = add(({ Value t73059 = (truthy(n3_37811) ? TX(1894) : TX(1643)); add(t73059, ({ const Value t73057 = x_37809; ({ const Value t73058[] = {Value(2.0)}; invoke(t73057, NM(174), SITE(44970), t73058, uint32_t(1)); }); })); }), TX(1)); add(t73062, ({ const Value t73060 = y_37810; ({ const Value t73061[] = {Value(2.0)}; invoke(t73060, NM(174), SITE(44971), t73061, uint32_t(1)); }); })); });
}
// arm2 138051
Value f4708(Value c2_37994, Value a2_37995, double i_37996, double shx_37997, Value shy_37998, Value tint4_37999) { Globals& G = *now_; 
Value cloth4_38000 = (({ Value t73360 = tint4_37999; equal(t73360, get(get(a2_37995, NM(91), SITE(45121)), NM(48), SITE(45122))); }) ? get(get(a2_37995, NM(91), SITE(45117)), NM(161), SITE(45118)) : get(get(a2_37995, NM(91), SITE(45119)), NM(337), SITE(45120)));
(void)(tint4_37999 = get(get(a2_37995, NM(91), SITE(45123)), NM(48), SITE(45124)));
Value s2_38001 = get(a2_37995, NM(77), SITE(45125)); double r_38002 = (truthy(i_37996) ? 1.0 : (-1.0)); double h4_38003 = (9.0 + (i_37996 * 2.0)); double side7_38004 = std::fabs(G.Fs_4253); Value dx_38005 = element(s2_38001, h4_38003); Value dy_38006 = element(s2_38001, (h4_38003 + 1.0));
(void)({ double t73361 = (num(shy_37998) - 0.02); Value t73362 = add(Value(shx_37997), dx_38005); Value t73363 = add(Value((num(shy_37998) - 0.02)), dy_38006); double t73364 = G.UA_4222; f4706(Value(shx_37997), Value(t73361), t73362, t73363, Value(t73364), Value(G.FA_4223), Value((-1.0))); });
double wide4_38007 = (less(element(s2_38001, 13.0), Value(1.0), 1) ? (num(element(s2_38001, 13.0)) - 1.0) : 0.0); double close3_38008 = (less(element(s2_38001, 13.0), Value(0.0), 0) ? (-num(element(s2_38001, 13.0))) : 0.0); double o_38009 = (r_38002 * num(({ const Value t73365[] = {Value(0.16), Value(0.2), Value(side7_38004)}; call(G.mix13_4204, undefined, t73365, uint32_t(3)); }))); double q2_38010 = (r_38002 * num((truthy(wide4_38007) ? ({ const Value t73366[] = {Value(0.25), Value(0.46), Value(wide4_38007)}; call(G.mix13_4204, undefined, t73366, uint32_t(3)); }) : Value((truthy(close3_38008) ? ((close3_38008 / 2.0) + 0.02) : (less(dy_38006, Value(0.4), 1) ? 0.34 : (less(dy_38006, Value(0.05), 1) ? 0.13 : (less(dx_38005, Value(0.0), 0) ? 0.15 : ((less(dx_38005, Value(0.12), 1) && less(dy_38006, Value((-0.33)), 1)) ? 0.14 : (less(dx_38005, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_38011 = (r_38002 * (truthy(wide4_38007) ? 0.28 : ((less(dx_38005, Value(0.0), 0) && less(dy_38006, Value((-0.5)), 1)) ? 0.42 : ((less(dy_38006, Value(0.05), 1) && less(dy_38006, Value(0.4), 2)) ? 0.4 : (less(dy_38006, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t73373 = ({ const Value t73367[] = {Value(shx_37997), Value(o_38009)}; call(G.fx_4254, undefined, t73367, uint32_t(2)); }); Value t73374 = ({ const Value t73368[] = {Value((num(shy_37998) - 0.03))}; call(G.fy_4255, undefined, t73368, uint32_t(1)); }); Value t73375 = ({ const Value t73369[] = {element(G.J3_4248, 0.0), Value(e_38011)}; call(G.fx_4254, undefined, t73369, uint32_t(2)); }); Value t73376 = ({ const Value t73370[] = {element(G.J3_4248, 1.0)}; call(G.fy_4255, undefined, t73370, uint32_t(1)); }); Value t73377 = ({ const Value t73371[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73371, uint32_t(2)); }); Value t73378 = ({ const Value t73372[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73372, uint32_t(1)); }); f4707(c2_37994, 0.078, t73373, t73374, t73375, t73376, t73377, t73378, tint4_37999, cloth4_38000); });
if ((i_37996 == 1.0)) {
{
(void)({ const Value t73380 = ({ const Value t73379[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73379, uint32_t(2)); }); set(a2_37995, NM(1827), t73380, SITE(45126)); t73380; });
(void)({ const Value t73382 = ({ const Value t73381[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73381, uint32_t(1)); }); set(a2_37995, NM(607), t73382, SITE(45127)); t73382; });
}
} else {
{
(void)({ const Value t73384 = ({ const Value t73383[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73383, uint32_t(2)); }); set(a2_37995, NM(1141), t73384, SITE(45128)); t73384; });
(void)({ const Value t73386 = ({ const Value t73385[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73385, uint32_t(1)); }); set(a2_37995, NM(1142), t73386, SITE(45129)); t73386; });
}
}
if (less(G.Fk_4251, Value(14.0), 3)) {
{
(void)({ const Value t73387 = get(get(a2_37995, NM(91), SITE(45130)), NM(133), SITE(45131)); set(c2_37994, NM(25), t73387, SITE(45132)); t73387; });
(void)({ const Value t73388 = tint4_37999; set(c2_37994, NM(158), t73388, SITE(45133)); t73388; });
(void)({ const double t73389 = 0.8; set(c2_37994, NM(162), Value(t73389), SITE(45134)); t73389; });
(void)({ const Value t73390 = c2_37994; invoke(t73390, NM(159), SITE(45135), nullptr, uint32_t(0)); });
(void)({ const Value t73391 = c2_37994; ({ const Value t73392[] = {({ const Value t73393[] = {element(G.J3_4248, 2.0), Value(q2_38010)}; call(G.fx_4254, undefined, t73393, uint32_t(2)); }), ({ const Value t73394[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73394, uint32_t(1)); }), Value((0.042 * num(G.Fk_4251))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73391, NM(175), SITE(45136), t73392, uint32_t(5)); }); });
(void)({ const Value t73395 = c2_37994; invoke(t73395, NM(161), SITE(45137), nullptr, uint32_t(0)); });
(void)({ const Value t73396 = c2_37994; invoke(t73396, NM(163), SITE(45138), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 140863
Value w4734(const Call& c) { (void)c;     Value v_38223 = c[0]; 
return Value((num(v_38223) * 0.8));
}
// late3 151324
Value f4912(Value s2_38939, Value answer3_38629, Box* stamp3_38568, Box* note2_38561, Box* a2_38582, Box* own8_38569, Box* cash3_38563, Box* pay2_38562, Box* worth3_38595, Box* bodily_38616, Box* show4_38597, Box* money2_38588, Box* between6_38572, Box* known4_38566, Box* OWNED2_38615, Box* makeCar2_38583, Box* pick7_38573, Box* carName2_38578, Box* low9_38587, Box* FAULTS2_38558) { 
Value q2_38940 = get(s2_38939, NM(769), SITE(46863));
if (truthy(({ const Value t75469 = q2_38940; !truthy(t75469) ? t75469 : ({ const Value t75467 = get(q2_38940, NM(135), SITE(46864)); ({ const Value t75468[] = {TX(2946)}; invoke(t75467, NM(354), SITE(46865), t75468, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t75470 = null; set(s2_38939, NM(769), t75470, SITE(46866)); t75470; });
(void)f4822(s2_38939, q2_38940, Value((equal(get(q2_38940, NM(135), SITE(46867)), TX(2782)) ? 1.0 : 0.0)), stamp3_38568, note2_38561, a2_38582, own8_38569, cash3_38563, pay2_38562, worth3_38595, bodily_38616, show4_38597, money2_38588, between6_38572, known4_38566, OWNED2_38615, makeCar2_38583, pick7_38573, carName2_38578, low9_38587, FAULTS2_38558);
}
}
return undefined;
}
Value w4912(const Call& c) { (void)c; const Value answer3_38629 = c.fn->held_()[0]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_38582 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_38595 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38572 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_38583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_38573 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_38578 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_38587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4912(c[0], answer3_38629, stamp3_38568, note2_38561, a2_38582, own8_38569, cash3_38563, pay2_38562, worth3_38595, bodily_38616, show4_38597, money2_38588, between6_38572, known4_38566, OWNED2_38615, makeCar2_38583, pick7_38573, carName2_38578, low9_38587, FAULTS2_38558)); }
// ctx 152358
Value f4949(Value s2_39068, Box* n3_38975, Value D9_38974) { 
Value st4_39069 = ({ const Value t75726 = get(s2_39068, NM(1983), SITE(47141)); truthy(t75726) ? t75726 : made(SHAPE(739), {Value(object()), Value(object())}); }); Value bests_39070 = ({ const Value t75729 = ({ const Value t75727 = global(NM(50), SITE(47142)); ({ const Value t75728[] = {get(get(s2_39068, NM(1912), SITE(47143)), NM(2006), SITE(47144))}; invoke(t75727, NM(51), SITE(47145), t75728, uint32_t(1)); }); }); ({ const Value t75730[] = {Value(function(w4950, "", 1, {}, 2))}; invoke(t75729, NM(16), SITE(47146), t75730, uint32_t(1)); }); }); Value best2_39071 = element(({ const Value t75731 = bests_39070; ({ const Value t75732[] = {Value(function(w4951, "", 2, {}, 2))}; invoke(t75731, NM(67), SITE(47147), t75732, uint32_t(1)); }); }), 0.0); Value both_39072 = ({ const Value t75736 = ({ const Value t75733 = global(NM(50), SITE(47148)); ({ const Value t75734[] = {({ const Value t75735 = get(get(s2_39068, NM(1912), SITE(47149)), NM(337), SITE(47150)); truthy(t75735) ? t75735 : Value(object()); })}; invoke(t75733, NM(442), SITE(47151), t75734, uint32_t(1)); }); }); ({ const Value t75737[] = {Value(function(w4952, "", 1, {s2_39068}, 2))}; invoke(t75736, NM(355), SITE(47152), t75737, uint32_t(1)); }); });
return made(SHAPE(740), {s2_39068, get(st4_39069, NM(181), SITE(47153)), get(st4_39069, NM(1902), SITE(47154)), Value(f4948(s2_39068, D9_38974)), ({ const Value t75738 = D9_38974; ({ const Value t75739[] = {s2_39068}; invoke(t75738, NM(1342), SITE(47155), t75739, uint32_t(1)); }); }), ({ const Value t75740 = best2_39071; !truthy(t75740) ? t75740 : element(best2_39071, 1.0); }), (truthy(both_39072) ? element(get(get(s2_39068, NM(1912), SITE(47156)), NM(2006), SITE(47157)), both_39072) : Value(0.0)), (truthy(both_39072) ? element(get(get(s2_39068, NM(1912), SITE(47158)), NM(337), SITE(47159)), both_39072) : Value(0.0)), ({ const Value t75742 = get(get(st4_39069, NM(181), SITE(47160)), NM(269), SITE(47161)); !t75742.none() ? t75742 : Value((less(get(get(s2_39068, NM(1912), SITE(47162)), NM(2007), SITE(47163)), Value(4.0), 1) && (({ Value t75741 = get(get(s2_39068, NM(1912), SITE(47164)), NM(2007), SITE(47165)); (num(t75741) / Jmax(1.0, num(get(get(s2_39068, NM(1912), SITE(47166)), NM(962), SITE(47167))))); }) > 0.55))); })});
}
Value w4949(const Call& c) { (void)c; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1]; return Value(f4949(c[0], n3_38975, D9_38974)); }
// function 153181
Value w5023(const Call& c) { (void)c;   const Value trip3_39295 = c.fn->held_()[0];  Value k2_39328 = c[0]; 
return ({ const Value t76607 = ({ const Value t76606 = get(trip3_39295, NM(1902), SITE(47887)); truthy(t76606) ? t76606 : Value(array()); }); ({ const Value t76608[] = {k2_39328}; invoke(t76607, NM(277), SITE(47888), t76608, uint32_t(1)); }); });
}
// grudgeOffers 153406
Value f5050(Value s2_39408) { Globals& G = *now_; 
Value car3_39409 = element(({ const Value t76804 = ({ const Value t76802 = get(s2_39408, NM(1391), SITE(48048)); ({ const Value t76803[] = {Value(function(w5051, "", 1, {s2_39408}, 2))}; invoke(t76802, NM(52), SITE(48049), t76803, uint32_t(1)); }); }); ({ const Value t76805[] = {Value(function(w5052, "", 2, {}, 2))}; invoke(t76804, NM(67), SITE(48050), t76805, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_39409)) {
return Value(array());
}
Value now4_39410 = ({ const Value t76806[] = {s2_39408}; call(G.stamp2_4713, undefined, t76806, uint32_t(1)); }); Value out10_39411 = Value(array());
for (Walk t76807(({ const Value t76808[] = {s2_39408, ({ const Value t76809 = global(NM(50), SITE(48051)); ({ const Value t76810[] = {G.RIVALS_4663}; invoke(t76809, NM(442), SITE(48052), t76810, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76808, uint32_t(2)); })); t76807.next();) { Value id_39415 = t76807.now();
{
Value r_39416 = element(G.RIVALS_4663, id_39415); Value m3_39417 = element(get(s2_39408, NM(1950), SITE(48053)), id_39415);
if ((((less(lengthOf(out10_39411, SITE(48054)), Value(2.0), 3) || less(get(m3_39417, NM(924), SITE(48055)), now4_39410, 1)) || less(get(m3_39417, NM(2018), SITE(48056)), Value(50.0), 0)) || less(get(m3_39417, NM(2043), SITE(48057)), now4_39410, 1))) {
continue;
}
double theirs_39418 = ({ Value t76812 = element(get(({ Value t76811 = G.T3_4615; element(t76811, get(r_39416, NM(110), SITE(48058))); }), NM(1860), SITE(48059)), 0.0); (num(t76812) * num(get(r_39416, NM(854), SITE(48060)))); }); double mine5_39419 = f4984(car3_39409, Value(0.0), undefined); double gap3_39420 = (theirs_39418 - mine5_39419);
if (((std::fabs(gap3_39420) > 1.6) && ({ Value t76813 = get(r_39416, NM(110), SITE(48061)); !equal(t76813, get(car3_39409, NM(110), SITE(48062))); }))) {
continue;
}
if (!truthy(({ const Value t76814[] = {s2_39408, Value(({ double t76817 = ({ double t76815 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_39417, NM(2041), SITE(48063)))))); (t76815 + (num(get(s2_39408, NM(64), SITE(48064))) / 500.0)); }); (t76817 + (((num(now4_39410) - num(({ const Value t76816 = get(get(s2_39408, NM(1925), SITE(48065)), NM(1125), SITE(48066)); truthy(t76816) ? t76816 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4606, undefined, t76814, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t76818 = out10_39411; ({ const Value t76819[] = {f5049(s2_39408, id_39415, car3_39409)}; invoke(t76818, NM(2), SITE(48067), t76819, uint32_t(1)); }); });
}
}
return out10_39411;
}
// mayEnter 154564
Value f5084(Value s2_39535, Value key7_39536, Value ref_39537) { Globals& G = *now_; 
Value q2_39538 = f5076(s2_39535, key7_39536);
if (!truthy(q2_39538)) {
return made(SHAPE(787), {TX(3288)});
}
if (truthy(get(q2_39538, NM(910), SITE(48390)))) {
return made(SHAPE(788), {TX(2), null, q2_39538, Value(array())});
}
Value drive3_39539 = (truthy(({ const Value t77191 = Value(toStr(ref_39537)); ({ const Value t77192[] = {TX(2201)}; invoke(t77191, NM(354), SITE(48393), t77192, uint32_t(1)); }); })) ? ({ Value t77190 = get(s2_39535, NM(2032), SITE(48391)); element(t77190, num(element(({ const Value t77188 = Value(toStr(ref_39537)); ({ const Value t77189[] = {TX(115)}; invoke(t77188, NM(20), SITE(48392), t77189, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t77193 = drive3_39539; !truthy(t77193) ? t77193 : Value(!equal(get(drive3_39539, NM(193), SITE(48394)), key7_39536)); }))) {
return made(SHAPE(787), {TX(3289)});
}
Value car3_39540 = (truthy(drive3_39539) ? ({ const Value t77194[] = {s2_39535, drive3_39539}; call(G.lent_4821, undefined, t77194, uint32_t(2)); }) : (equal(ref_39537, TX(3290)) ? get(s2_39535, NM(2026), SITE(48395)) : ({ const Value t77195[] = {s2_39535, ref_39537}; call(G.own7_4714, undefined, t77195, uint32_t(2)); })));
if (!truthy(car3_39540)) {
return made(SHAPE(787), {TX(3291)});
}
double et_39541 = ({ Value t77197 = ({ const Value t77196[] = {car3_39540}; call(G.expected_4707, undefined, t77196, uint32_t(1)); }); Jmin(num(t77197), (f4984(car3_39540, undefined, undefined) * 1.0)); }); Value all6_39542 = ({ Arr* t77198 = array(2); t77198->push(Value(et_39541)); spread(t77198, ({ const Value t77203 = ({ const Value t77201 = ({ const Value t77199 = get(car3_39540, NM(1912), SITE(48396)); ({ const Value t77200[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t77199, NM(52), SITE(48397), t77200, uint32_t(1)); }); }); ({ const Value t77202[] = {Value(function(w5086, "", 1, {}, 2))}; invoke(t77201, NM(16), SITE(48398), t77202, uint32_t(1)); }); }); ({ const Value t77204[] = {Value((-8.0))}; invoke(t77203, NM(211), SITE(48399), t77204, uint32_t(1)); }); })); Value{t77198}; }); double quick2_39543 = (num(({ const Value t77205 = global(NM(14), SITE(48400)); ({ Arr* t77206 = array(1); spread(t77206, all6_39542); const Value t77206r = invoke(t77205, NM(287), SITE(48401), t77206->a, uint32_t(t77206->n)); keep(t77206); t77206r; }); })) * 0.997);
Value off3_39544 = TX(2);
if (less(get(s2_39535, NM(885), SITE(48402)), Value(0.0), 0)) {
(void)(off3_39544 = TX(3292));
} else {
if ((equal(get(q2_39538, NM(263), SITE(48403)), TX(2962)) && less(get(s2_39535, NM(1957), SITE(48404)), Value(1.0), 0))) {
(void)(off3_39544 = TX(2925));
} else {
if (truthy(({ const bool t77208 = equal(get(q2_39538, NM(263), SITE(48405)), TX(2962)); !t77208 ? Value(t77208) : ({ const Value t77207 = get(s2_39535, NM(2024), SITE(48406)); truthy(t77207) ? t77207 : get(s2_39535, NM(2025), SITE(48407)); }); }))) {
(void)(off3_39544 = TX(3293));
} else {
if (truthy(({ const bool t77209 = !equal(get(q2_39538, NM(263), SITE(48408)), TX(2962)); !t77209 ? Value(t77209) : get(s2_39535, NM(2025), SITE(48409)); }))) {
(void)(off3_39544 = TX(3294));
} else {
if (!truthy(({ const Value t77210[] = {s2_39535, car3_39540}; call(G.ready6_4711, undefined, t77210, uint32_t(2)); }))) {
(void)(off3_39544 = (({ Value t77212 = get(car3_39540, NM(924), SITE(48411)); less(t77212, ({ const Value t77211[] = {s2_39535}; call(G.stamp2_4713, undefined, t77211, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(car3_39540, NM(1914), SITE(48410))) ? TX(3295) : TX(2945))));
} else {
if (less(get(get(car3_39540, NM(1695), SITE(48412)), NM(12), SITE(48413)), Value(4.0), 2)) {
(void)(off3_39544 = TX(3296));
} else {
if (truthy(({ const Value t77215 = get(q2_39538, NM(1391), SITE(48414)); !truthy(t77215) ? t77215 : Value(!truthy(({ const Value t77213 = get(q2_39538, NM(1391), SITE(48415)); ({ const Value t77214[] = {get(car3_39540, NM(110), SITE(48416))}; invoke(t77213, NM(277), SITE(48417), t77214, uint32_t(1)); }); }))); }))) {
(void)(off3_39544 = TX(3297));
} else {
if (truthy(({ const Value t77216 = get(q2_39538, NM(1054), SITE(48418)); !truthy(t77216) ? t77216 : Value(less(Value(quick2_39543), get(q2_39538, NM(1054), SITE(48419)), 0)); }))) {
(void)(off3_39544 = glue({TX(3298)}));
} else {
if (truthy(({ const Value t77217 = get(q2_39538, NM(624), SITE(48420)); !truthy(t77217) ? t77217 : Value(less(Value(quick2_39543), get(q2_39538, NM(624), SITE(48421)), 1)); }))) {
(void)(off3_39544 = TX(3299));
} else {
if (truthy(({ const Value t77222 = ({ const Value t77221 = get(q2_39538, NM(2057), SITE(48422)); !truthy(t77221) ? t77221 : ({ Value t77219; t77219 = ({ const Value t77220 = get(get(s2_39535, NM(1925), SITE(48423)), NM(635), SITE(48424)); if (t77220.none()) goto L77218; element(t77220, get(q2_39538, NM(2057), SITE(48425))); }); L77218: t77219; }); }); !truthy(t77222) ? t77222 : Value(!truthy(drive3_39539)); }))) {
(void)(off3_39544 = TX(3300));
} else {
if (truthy(({ const Value t77226 = ({ const Value t77224 = ({ const Value t77223 = get(q2_39538, NM(236), SITE(48426)); !truthy(t77223) ? t77223 : Value(!truthy(drive3_39539)); }); !truthy(t77224) ? t77224 : Value(!equal(ref_39537, TX(3290))); }); !truthy(t77226) ? t77226 : Value(({ Value t77225 = get(get(q2_39538, NM(236), SITE(48427)), NM(930), SITE(48428)); !equal(t77225, get(car3_39540, NM(49), SITE(48429))); })); }))) {
(void)(off3_39544 = TX(3301));
} else {
if (truthy(({ const Value t77227 = get(q2_39538, NM(236), SITE(48430)); !truthy(t77227) ? t77227 : Value(equal(ref_39537, TX(3290))); }))) {
(void)(off3_39544 = TX(3302));
} else {
if (truthy(({ const bool t77229 = equal(get(q2_39538, NM(1745), SITE(48431)), TX(192)); !t77229 ? Value(t77229) : ({ const Value t77228[] = {get(car3_39540, NM(110), SITE(48432))}; call(G.noRoof_4817, undefined, t77228, uint32_t(1)); }); }))) {
(void)(off3_39544 = (equal(get(({ Value t77230 = G.CARS4_4610; element(t77230, get(car3_39540, NM(110), SITE(48433))); }), NM(56), SITE(48434)), TX(3025)) ? TX(3303) : TX(3304)));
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
}
}
}
Value miss_39545 = ({ Value t77232 = ({ const Value t77231[] = {car3_39540, Value(quick2_39543)}; call(G.trapOf_4697, undefined, t77231, uint32_t(2)); }); f4985(s2_39535, car3_39540, Value(quick2_39543), t77232, Value((!truthy(get(car3_39540, NM(1951), SITE(48435))) && !truthy(drive3_39539)))); }); Value parts4_39546 = (truthy(drive3_39539) ? Value(array()) : ({ const Value t77237 = listed({listed({TX(3305), get(q2_39538, NM(2017), SITE(48436))}), listed({TX(3306), (truthy(({ const Value t77234[] = {s2_39535, q2_39538, car3_39540}; call(G.isThere_4818, undefined, t77234, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77233 = get(q2_39538, NM(2094), SITE(48437)); truthy(t77233) ? t77233 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t77236[] = {s2_39535, q2_39538, car3_39540}; call(G.isThere_4818, undefined, t77236, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77235[] = {q2_39538, car3_39540}; call(G.tripFuel_4819, undefined, t77235, uint32_t(2)); }))})}); ({ const Value t77238[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t77237, NM(52), SITE(48438), t77238, uint32_t(1)); }); })); Value fee_39547 = ({ const Value t77239[] = {({ const Value t77240 = parts4_39546; ({ const Value t77241[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t77240, NM(16), SITE(48439), t77241, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t77239, uint32_t(1)); });
if (truthy(({ const bool t77242 = !truthy(off3_39544); !t77242 ? Value(t77242) : lengthOf(miss_39545, SITE(48440)); }))) {
(void)(off3_39544 = glue({get(({ Value t77243 = G.GEAR_4715; element(t77243, element(miss_39545, 0.0)); }), NM(64), SITE(48441)), TX(3307), get(({ Value t77244 = G.GEAR_4715; element(t77244, element(miss_39545, 0.0)); }), NM(2054), SITE(48442)), TX(3308)}));
}
if ((!truthy(off3_39544) && less(get(s2_39535, NM(885), SITE(48443)), fee_39547, 0))) {
(void)(off3_39544 = TX(3201));
}
bool must_39548 = ((!!truthy(({ Value t77246; t77246 = ({ const Value t77247 = get(s2_39535, NM(1959), SITE(48444)); if (t77247.none()) goto L77245; get(t77247, NM(101), SITE(48445)); }); L77245: t77246; })) && ({ Value t77248 = get(get(s2_39535, NM(1959), SITE(48446)), NM(101), SITE(48447)); equal(t77248, get(car3_39540, NM(49), SITE(48448))); })) && equal(get(q2_39538, NM(263), SITE(48449)), TX(2961)));
if (((!truthy(off3_39544) && must_39548) && ({ Value t77250 = get(s2_39535, NM(2029), SITE(48450)); less(t77250, ({ const Value t77249[] = {s2_39535}; call(G.stamp2_4713, undefined, t77249, uint32_t(1)); }), 1); }))) {
(void)(off3_39544 = TX(3309));
}
if (truthy(({ const Value t77254 = ({ const Value t77253 = ({ const bool t77251 = !truthy(off3_39544); !t77251 ? Value(t77251) : get(q2_39538, NM(236), SITE(48451)); }); !truthy(t77253) ? t77253 : Value(({ Value t77252 = get(s2_39535, NM(885), SITE(48452)); less(t77252, get(get(q2_39538, NM(236), SITE(48453)), NM(2066), SITE(48454)), 0); })); }); !truthy(t77254) ? t77254 : Value(!truthy(get(get(q2_39538, NM(236), SITE(48455)), NM(808), SITE(48456)))); }))) {
(void)(off3_39544 = TX(3310));
}
return made(SHAPE(789), {off3_39544, q2_39538, car3_39540, drive3_39539, miss_39545, fee_39547, parts4_39546, Value(must_39548)});
}
// function 155521
Value w5197(const Call& c) { (void)c;     Value r_39922 = c[0]; 
return Value((equal(get(get(r_39922, NM(554), SITE(50274)), NM(56), SITE(50275)), TX(3229)) && !truthy(get(r_39922, NM(854), SITE(50276)))));
}
// function 155529
Value w5204(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value c2_39929 = c[0]; 
return ({ const Value t79007[] = {s2_39873, ({ Obj* t79008 = object(1); copyInto(t79008, c2_39929); Value{t79008}; })}; call(G.guard_4858, undefined, t79007, uint32_t(2)); });
}
// function 156551
Value w5248(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40163 = c[0]; 
return f5283(p2_40163);
}
// wall4 158749
Value f5445(Value f3_40844, Value p_40806, Value X_40801, Value a0_40819, Value B12_40805) { 
return ({ const Value t81088 = p_40806; ({ const Value t81089[] = {({ const Value t81090[] = {a0_40819}; call(X_40801, undefined, t81090, uint32_t(1)); }), B12_40805, f3_40844}; invoke(t81088, NM(53), SITE(51559), t81089, uint32_t(3)); }); });
}
// function 158782
Value w5449(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1]; const Value d_40809 = c.fn->held_()[2];  Value p3_40861 = c[0]; 
(void)({ const Value t81154 = p3_40861; ({ const Value t81155[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t81156[] = {get(D9_40808, NM(1056), SITE(51600))}; call(dim12_40810, undefined, t81156, uint32_t(1)); })}; invoke(t81154, NM(112), SITE(51601), t81155, uint32_t(4)); }); });
(void)({ const Value t81157 = p3_40861; ({ const Value t81158[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_40809, Value(0.4), 0) ? TX(4109) : ({ const Value t81159[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim12_40810, undefined, t81159, uint32_t(1)); }))}; invoke(t81157, NM(112), SITE(51602), t81158, uint32_t(4)); }); });
(void)({ const Value t81160 = p3_40861; ({ const Value t81161[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t81162[] = {get(D9_40808, NM(1056), SITE(51603))}; call(dim12_40810, undefined, t81162, uint32_t(1)); }), Value(0.035)}; invoke(t81160, NM(183), SITE(51604), t81161, uint32_t(3)); }); });
(void)({ const Value t81163 = p3_40861; ({ const Value t81164[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t81165[] = {get(D9_40808, NM(1056), SITE(51605))}; call(dim12_40810, undefined, t81165, uint32_t(1)); }), Value(0.035)}; invoke(t81163, NM(183), SITE(51606), t81164, uint32_t(3)); }); });
return undefined;
}
// function 160753
Value w5584(const Call& c) { (void)c;   const Value X_41218 = c.fn->held_()[0]; const double y02_41219 = num(c.fn->held_()[1]);  Value p_41227 = c[0]; 
return ({ const Value t82496 = p_41227; ({ const Value t82497[] = {X_41218, Value(y02_41219), Value(function(w5585, "", 1, {}, 2))}; invoke(t82496, NM(431), SITE(52254), t82497, uint32_t(3)); }); });
}
// corner3 161067
Value f5668(Value c2_41487) { Globals& G = *now_; 
const Value t82923 = c2_41487; needObject(t82923); Value P14_41488 = get(t82923, NM(633), SITE(52559)); Value G16_41489 = get(t82923, NM(425), SITE(52560)); double hit2_41490 = 1.7; double len2_41492 = 12.6; Value C5_41493 = add(get(G16_41489, NM(128), SITE(52561)), Value(0.3)); Value d_41494 = ({ const Value t82924[] = {TX(4414), C5_41493, made(SHAPE(922), {Value(4.2), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t82924, uint32_t(3)); });
(void)({ const Value t82927 = ({ const Value t82925 = d_41494; ({ const Value t82926[] = {add(get(G16_41489, NM(532), SITE(52562)), Value(0.25)), Value(1.0)}; invoke(t82925, NM(918), SITE(52563), t82926, uint32_t(2)); }); }); ({ const Value t82928[] = {Value((-1.0))}; invoke(t82927, NM(644), SITE(52564), t82928, uint32_t(1)); }); });
Value wave_41495 = get(d_41494, NM(122), SITE(52565));
(void)({ const Value t82937 = ({ const Value t82935 = ({ const Value t82933 = ({ const Value t82931 = ({ const Value t82929 = d_41494; ({ const Value t82930[] = {TX(959), Value(1.6)}; invoke(t82929, NM(922), SITE(52566), t82930, uint32_t(2)); }); }); ({ const Value t82932[] = {TX(988), Value(1.0)}; invoke(t82931, NM(922), SITE(52567), t82932, uint32_t(2)); }); }); ({ const Value t82934[] = {TX(788), Value(1.8)}; invoke(t82933, NM(922), SITE(52568), t82934, uint32_t(2)); }); }); ({ const Value t82936[] = {TX(792), Value(9.0)}; invoke(t82935, NM(922), SITE(52569), t82936, uint32_t(2)); }); }); invoke(t82937, NM(75), SITE(52570), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(len2_41492), Value(function(w5670, "view", 1, {P14_41488}, 2)), listed({listed({Value(8.2), TX(2776), TX(4415)})}), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41490)}), listed({Value(hit2_41490), TX(4405), Value(4.0), Value(0.2)}), listed({Value((hit2_41490 + 0.01)), TX(4417), Value(4.0), Value(0.15)}), listed({add(wave_41495, Value(0.2)), TX(965), Value(4.0)})}), Value(function(w5671, "at", 1, {Value(hit2_41490), d_41494, P14_41488, G16_41489}, 0))});
}
Value w5668(const Call& c) { (void)c;  return Value(f5668(c[0])); }
// push 161132
Value f5694(Value t_41558, double hit2_41552) { Globals& G = *now_; 
return (less(t_41558, Value(hit2_41552), 0) ? Value(0.0) : ({ const Value t83056[] = {Value(((f5693(t_41558, hit2_41552) * 1.6) + 0.05))}; call(G.clamp38_5079, undefined, t83056, uint32_t(1)); }));
}
// function 161173
Value w5708(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_41590 = truthy(c.fn->held_()[0]); const double s2_41591 = num(c.fn->held_()[1]); const Value t_41589 = c.fn->held_()[2];  Value p2_41603 = c[0]; 
return ({ const Value t83119[] = {p2_41603, Value((second2_41590 && (s2_41591 > 3.7))), t_41589}; call(G.wreck2_5096, undefined, t83119, uint32_t(3)); });
}
// function 161234
Value w5726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41649 = c[0]; 
(void)({ const Value t83234[] = {p2_41649, Value(0.46)}; call(G.packed_1579, undefined, t83234, uint32_t(2)); });
(void)({ const Value t83235 = p2_41649; ({ const Value t83236[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4452), Value(0.0)}; invoke(t83235, NM(221), SITE(52782), t83236, uint32_t(3)); }); });
(void)({ const Value t83237 = p2_41649; ({ const Value t83238[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4453), Value(0.05)}; invoke(t83237, NM(183), SITE(52783), t83238, uint32_t(3)); }); });
return undefined;
}
// function 161339
Value w5742(const Call& c) { (void)c;     Value p2_41728 = c[0]; 
return ({ const Value t83384 = p2_41728; ({ const Value t83385[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(332), Value(0.6)}; invoke(t83384, NM(126), SITE(52900), t83385, uint32_t(6)); }); });
}
// at 161667
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42008 = c.fn->held_()[0]; const Value c2_42007 = c.fn->held_()[1]; const Value mx_42010 = c.fn->held_()[2]; const Value d_42009 = c.fn->held_()[3]; const double gx_42011 = num(c.fn->held_()[4]);  Value t_42012 = c[0]; 
Value out10_42013 = ({ const Value t83890[] = {t_42012, Value(0.75), Value(1.2)}; call(G.S21_5141, undefined, t83890, uint32_t(3)); }); Value away3_42014 = ({ const Value t83891[] = {t_42012, Value(2.0), Value(2.35)}; call(G.S21_5141, undefined, t83891, uint32_t(3)); }); Value put6_42015 = ({ const Value t83892[] = {t_42012, Value(2.75), Value(3.15)}; call(G.S21_5141, undefined, t83892, uint32_t(3)); }); Value y_42016 = get(G16_42008, NM(2180), SITE(53176)); Value m3_42017 = ({ Value t83893 = get(c2_42007, NM(909), SITE(53177)); Value t83894 = listed({listed({Value(0.0), mx_42010, TX(1110)}), listed({Value(0.7), mx_42010, TX(4082)}), listed({Value(2.35), mx_42010, TX(4082)}), listed({Value(3.15), mx_42010, TX(1110)}), listed({Value(4.0), mx_42010, TX(4364)})}); f5320(t_42012, t83893, t83894, made(SHAPE(183), {Value((-num(d_42009)))})); }); Value hy2_42018 = (less(t_42012, Value(2.35), 0) ? ({ const Value t83895[] = {Value((num(y_42016) - 0.1)), Value(1.36), out10_42013}; call(G.mix27_5137, undefined, t83895, uint32_t(3)); }) : ({ const Value t83896[] = {Value(1.36), Value((num(y_42016) - 0.1)), put6_42015}; call(G.mix27_5137, undefined, t83896, uint32_t(3)); })); Value hx7_42019 = ({ const Value t83897[] = {Value((gx_42011 - (num(d_42009) * 0.06))), Value((num(mx_42010) - (num(d_42009) * 0.44))), (less(t_42012, Value(2.35), 0) ? out10_42013 : Value((1.0 - num(put6_42015))))}; call(G.mix27_5137, undefined, t83897, uint32_t(3)); });
if ((less(t_42012, Value(0.7), 1) && less(t_42012, Value(3.15), 0))) {
(void)({ Value t83898 = add(hx7_42019, Value((num(d_42009) * 0.03))); Value t83899 = add(hy2_42018, Value(0.02)); f5321(m3_42017, t83898, t83899, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)({ const Value t83900 = made(SHAPE(979), {Value(0.6)}); set(m3_42017, NM(633), t83900, SITE(53178)); t83900; });
(void)f5321(m3_42017, Value(gx_42011), add(y_42016, Value((less(t_42012, Value(4.0), 0) ? (0.035 * num(({ const Value t83901[] = {t_42012, Value((less(t_42012, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4918, undefined, t83901, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t83902 = TX(3932); set(m3_42017, NM(57), t83902, SITE(53179)); t83902; });
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83905 = ({ const Value t83903[] = {t_42012, Value(0.08), Value(0.38)}; call(G.S21_5141, undefined, t83903, uint32_t(3)); }); (num(t83905) * (less(t_42012, Value(4.1), 1) ? (1.0 - num(({ const Value t83904[] = {t_42012, Value(4.1), Value(4.45)}; call(G.S21_5141, undefined, t83904, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_42017}), listed({Value(function(w5811, "", 1, {t_42012, hx7_42019, hy2_42018}, 2))})});
}
// loadCar 172570
Value f6017(Value car3_42886) { Globals& G = *now_; 
Value t_42887 = get(G.host3_5560, NM(939), SITE(54479)); bool on13_42888 = ((({ Value t85620 = get(G.S36_5579, NM(2320), SITE(54480)); equal(t85620, get(G.S36_5579, NM(110), SITE(54481))); }) && less(get(t_42887, NM(2321), SITE(54482)), Value(0.0), 1)) && less(get(t_42887, NM(1839), SITE(54483)), Value(0.0), 1));
if (truthy(({ const bool t85622 = ({ Value t85621 = get(G.S36_5579, NM(2320), SITE(54484)); !equal(t85621, ({ 0.0; undefined; })); }); !t85622 ? Value(t85622) : get(t_42887, NM(2322), SITE(54485)); }))) {
(void)({ Value t85625 = get(G.S36_5579, NM(2319), SITE(54489)); Value t85626 = get(G.S36_5579, NM(2320), SITE(54490)); ({ const Value t85624 = listed({get(t_42887, NM(2322), SITE(54486)), ({ const Value t85623 = global(NM(511), SITE(54487)); invoke(t85623, NM(939), SITE(54488), nullptr, uint32_t(0)); })}); put(t85625, t85626, t85624); t85624; }); });
}
(void)f6021();
(void)({ const Value t85628 = ({ const Value t85627[] = {call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.toSim_4013, undefined, t85627, uint32_t(1)); }); ({ const Value t85629[] = {Value(function(w6018, "", 1, {}, 2))}; invoke(t85628, NM(21), SITE(54491), t85629, uint32_t(1)); }); });
(void)({ const Value t85630 = G.host3_5560; ({ const Value t85631[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42886, NM(2116), SITE(54492)), NM(750), SITE(54493)), get(get(car3_42886, NM(2116), SITE(54494)), NM(299), SITE(54495))})}; invoke(t85630, NM(2317), SITE(54496), t85631, uint32_t(2)); }); });
bool out10_42889 = equal(get(G.S36_5579, NM(1019), SITE(54497)), TX(2787)); Value full_42890 = ((out10_42889 && !truthy(get(G.S36_5579, NM(1783), SITE(54501)))) ? ({ Obj* t85632 = object(2); copyInto(t85632, get(car3_42886, NM(2116), SITE(54498))); t85632->put(NM(441), ({ Value t85635 = G.S36_5579; ({ const Value t85634 = ({ const Value t85633[] = {car3_42886}; call(G.tankful_5601, undefined, t85633, uint32_t(1)); }); set(t85635, NM(2323), t85634, SITE(54499)); t85634; }); })); Value{t85632}; }) : get(car3_42886, NM(2116), SITE(54500)));
(void)({ const Value t85636 = G.host3_5560; ({ const Value t85637[] = {TX(4746), made(SHAPE(1051), {get(G.S36_5579, NM(110), SITE(54502)), Value(equal(get(G.S36_5579, NM(1019), SITE(54503)), TX(38))), ((out10_42889 && !truthy(get(G.S36_5579, NM(1783), SITE(54505)))) ? full_42890 : get(car3_42886, NM(2116), SITE(54504))), get(car3_42886, NM(518), SITE(54506)), get(car3_42886, NM(2305), SITE(54507)), get(car3_42886, NM(1432), SITE(54508)), f6016(get(G.S36_5579, NM(110), SITE(54509)))})}; invoke(t85636, NM(2317), SITE(54510), t85637, uint32_t(2)); }); });
(void)({ const Value t85638 = G.host3_5560; ({ const Value t85639[] = {TX(2732), made(SHAPE(1052), {Value(46.0), Value(double((equal(get(G.S36_5579, NM(1019), SITE(54511)), TX(2201)) && !truthy(get(G.S36_5579, NM(1783), SITE(54512))))))})}; invoke(t85638, NM(2317), SITE(54513), t85639, uint32_t(2)); }); });
(void)({ const bool t85640 = false; set(G.S36_5579, NM(2324), Value(t85640), SITE(54514)); t85640; });
if (truthy(({ const bool t85645 = on13_42888; t85645 ? Value(t85645) : ({ const Value t85644 = ({ Value t85642; t85642 = ({ const Value t85643 = get(G.S36_5579, NM(1783), SITE(54515)); if (t85643.none()) goto L85641; get(t85643, NM(336), SITE(54516)); }); L85641: t85642; }); !truthy(t85644) ? t85644 : Value(!truthy(get(get(get(G.S36_5579, NM(1783), SITE(54517)), NM(336), SITE(54518)), NM(457), SITE(54519)))); }); }))) {
(void)({ const Value t85646 = G.host3_5560; ({ const Value t85647[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85646, NM(2317), SITE(54520), t85647, uint32_t(2)); }); });
} else {
if (({ Value t85648 = get(G.S36_5579, NM(2320), SITE(54521)); !equal(t85648, get(G.S36_5579, NM(110), SITE(54522))); })) {
(void)({ const Value t85649 = G.host3_5560; ({ const Value t85650[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85649, NM(2317), SITE(54523), t85650, uint32_t(2)); }); });
}
}
(void)({ Value t85652 = G.S36_5579; ({ const Value t85651 = get(G.S36_5579, NM(110), SITE(54524)); set(t85652, NM(2320), t85651, SITE(54525)); t85651; }); });
(void)({ Value t85655 = G.S36_5579; ({ const Value t85654 = ({ const Value t85653 = global(NM(1028), SITE(54526)); invoke(t85653, NM(939), SITE(54527), nullptr, uint32_t(0)); }); set(t85655, NM(2325), t85654, SITE(54528)); t85654; }); });
(void)({ const Value t85657 = ({ const Value t85656 = G.runs4_5831; invoke(t85656, NM(2326), SITE(54529), nullptr, uint32_t(0)); }); ({ const Value t85658[] = {Value(function(w6019, "", 1, {}, 2))}; invoke(t85657, NM(21), SITE(54530), t85658, uint32_t(1)); }); });
Value w_42891 = (truthy(get(G.S36_5579, NM(1783), SITE(54536))) ? ({ const Value t85659 = G.runs4_5831; invoke(t85659, NM(543), SITE(54531), nullptr, uint32_t(0)); }) : ({ const bool t85661 = equal(get(get(G.S36_5579, NM(2327), SITE(54532)), NM(2328), SITE(54533)), Value(2.0)); !t85661 ? Value(t85661) : ({ Value t85660 = get(G.S36_5579, NM(543), SITE(54534)); element(t85660, get(G.S36_5579, NM(110), SITE(54535))); }); }));
if (truthy(w_42891)) {
(void)({ const Value t85662 = w_42891; ({ const Value t85663[] = {Value(function(w6020, "", 2, {}, 2))}; invoke(t85662, NM(21), SITE(54537), t85663, uint32_t(1)); }); });
}
return undefined;
}
// set 58
Value w6118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_43179 = c[0]; Value car3_43180 = c[1]; 
if (!looseEqual(mode_43179, null)) {
(void)({ const double t87387 = num(mode_43179); set(self, NM(1019), Value(t87387), SITE(56500)); t87387; });
}
(void)({ const Value t87390 = (equal(get(self, NM(1019), SITE(56504)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t87389 = equal(get(self, NM(1019), SITE(56503)), Value(2.0)); !t87389 ? Value(t87389) : car3_43180; })) ? ({ const Value t87388[] = {get(car3_43180, NM(471), SITE(56501)), get(car3_43180, NM(395), SITE(56502))}; call(G.own_20, undefined, t87388, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(554), t87390, SITE(56505)); t87390; });
(void)({ const Value t87391 = get(get(self, NM(554), SITE(56508)), NM(899), SITE(56509)); const Value t87392 = listOf(t87391); ({ const Value t87393 = element(t87392, 0.0); set(self, NM(135), t87393, SITE(56506)); t87393; }); ({ const Value t87394 = element(t87392, 1.0); set(self, NM(115), t87394, SITE(56507)); t87394; }); t87391; });
return undefined;
}
// chip 337
Value w6146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_43251 = c[0]; 
Value F6_43252 = (truthy(({ const Value t87658 = on13_43251; !truthy(t87658) ? t87658 : get(self, NM(4), SITE(56763)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_43253 = (equal(({ Value t87660; t87660 = ({ const Value t87661 = get(G.CHIP_43, NM(283), SITE(56765)); if (t87661.none()) goto L87659; get(t87661, NM(2191), SITE(56766)); }); L87659: t87660; }), self) ? get(G.CHIP_43, NM(283), SITE(56764)) : null);
if (equal(F6_43252, has9_43253)) {
return undefined;
}
if (truthy(has9_43253)) {
{
(void)({ const Value t87662 = get(has9_43253, NM(631), SITE(56767)); ({ const Value t87663[] = {get(self, NM(94), SITE(56768))}; invoke(t87662, NM(2463), SITE(56769), t87663, uint32_t(1)); }); });
(void)({ const Value t87664 = get(self, NM(805), SITE(56770)); ({ const Value t87665[] = {get(has9_43253, NM(631), SITE(56771))}; invoke(t87664, NM(2464), SITE(56772), t87665, uint32_t(1)); }); });
(void)({ const Value t87666 = get(self, NM(94), SITE(56773)); set(self, NM(324), t87666, SITE(56774)); t87666; });
(void)({ const Value t87669 = ({ const Value t87667 = get(self, NM(324), SITE(56775)); ({ const Value t87668[] = {TX(19), get(self, NM(790), SITE(56776))}; invoke(t87667, NM(41), SITE(56777), t87668, uint32_t(2)); }); }); set(self, NM(7), t87669, SITE(56778)); t87669; });
(void)({ const Value t87670 = null; set(has9_43253, NM(2191), t87670, SITE(56779)); t87670; });
(void)({ Value t87673 = get(has9_43253, NM(631), SITE(56782)); ({ const double t87672 = ({ const double t87671 = 1.0; set(get(has9_43253, NM(631), SITE(56780)), NM(40), Value(t87671), SITE(56781)); t87671; }); set(t87673, NM(27), Value(t87672), SITE(56783)); t87672; }); });
(void)({ const Value t87674 = null; set(self, NM(94), t87674, SITE(56784)); t87674; });
(void)({ const bool t87675 = true; set(self, NM(2362), Value(t87675), SITE(56785)); t87675; });
return undefined;
}
}
if (truthy(get(F6_43252, NM(2191), SITE(56786)))) {
(void)({ const Value t87676 = get(F6_43252, NM(2191), SITE(56787)); ({ const Value t87677[] = {Value(false)}; invoke(t87676, NM(2415), SITE(56788), t87677, uint32_t(1)); }); });
}
Value o_43254 = ({ const Value t87678 = get(self, NM(324), SITE(56789)); set(self, NM(94), t87678, SITE(56790)); t87678; }); Value c2_43255 = get(F6_43252, NM(631), SITE(56791));
for (Walk t87679(({ Arr* t87680 = array(1); spread(t87680, get(c2_43255, NM(2465), SITE(56792))); Value{t87680}; })); t87679.next();) { Value a2_43256 = t87679.now();
if (!truthy(({ const Value t87681 = listed({TX(5040), TX(5041)}); ({ const Value t87682[] = {get(a2_43256, NM(64), SITE(56793))}; invoke(t87681, NM(277), SITE(56794), t87682, uint32_t(1)); }); }))) {
(void)({ const Value t87683 = c2_43255; ({ const Value t87684[] = {get(a2_43256, NM(64), SITE(56795))}; invoke(t87683, NM(2466), SITE(56796), t87684, uint32_t(1)); }); });
}
}
for (Walk t87685(get(o_43254, NM(2465), SITE(56797))); t87685.next();) { Value a2_43257 = t87685.now();
if (!truthy(({ const Value t87686 = listed({TX(5040), TX(5041)}); ({ const Value t87687[] = {get(a2_43257, NM(64), SITE(56798))}; invoke(t87686, NM(277), SITE(56799), t87687, uint32_t(1)); }); }))) {
(void)({ const Value t87688 = c2_43255; ({ const Value t87689[] = {get(a2_43257, NM(64), SITE(56800)), get(a2_43257, NM(495), SITE(56801))}; invoke(t87688, NM(2357), SITE(56802), t87689, uint32_t(2)); }); });
}
}
(void)({ const Value t87690 = self; set(F6_43252, NM(2191), t87690, SITE(56803)); t87690; });
(void)({ const Value t87691 = c2_43255; set(self, NM(324), t87691, SITE(56804)); t87691; });
(void)({ const Value t87692 = get(F6_43252, NM(1277), SITE(56805)); set(self, NM(7), t87692, SITE(56806)); t87692; });
(void)({ const Value t87693 = o_43254; ({ const Value t87694[] = {c2_43255}; invoke(t87693, NM(2463), SITE(56807), t87694, uint32_t(1)); }); });
(void)({ const double t87696 = ({ const double t87695 = 1.0; set(o_43254, NM(40), Value(t87695), SITE(56808)); t87695; }); set(o_43254, NM(27), Value(t87696), SITE(56809)); t87696; });
(void)({ const Value t87697 = get(self, NM(805), SITE(56810)); ({ const Value t87698[] = {c2_43255}; invoke(t87697, NM(2461), SITE(56811), t87698, uint32_t(1)); }); });
(void)({ const bool t87699 = true; set(self, NM(2362), Value(t87699), SITE(56812)); t87699; });
return undefined;
}
// function 985
Value w6242(const Call& c) { (void)c;   const Value b_43619 = c.fn->held_()[0]; const Value X_43613 = c.fn->held_()[1]; const Value Y_43626 = c.fn->held_()[2]; const Value ys2_43632 = c.fn->held_()[3];  Value r_43636 = c[0]; Value i_43637 = c[1]; 
return (truthy(i_43637) ? ({ const Value t88527 = b_43619; ({ const Value t88528[] = {({ const Value t88529[] = {r_43636}; call(X_43613, undefined, t88529, uint32_t(1)); }), ({ const Value t88530[] = {element(ys2_43632, i_43637)}; call(Y_43626, undefined, t88530, uint32_t(1)); })}; invoke(t88527, NM(165), SITE(57583), t88528, uint32_t(2)); }); }) : ({ const Value t88531 = b_43619; ({ const Value t88532[] = {({ const Value t88533[] = {r_43636}; call(X_43613, undefined, t88533, uint32_t(1)); }), ({ const Value t88534[] = {element(ys2_43632, i_43637)}; call(Y_43626, undefined, t88534, uint32_t(1)); })}; invoke(t88531, NM(166), SITE(57584), t88532, uint32_t(2)); }); }));
}
// function 2378
Value w6361(const Call& c) { (void)c;   const Value p_44440 = c.fn->held_()[0]; const Value l_44446 = c.fn->held_()[1]; const Value m3_44447 = c.fn->held_()[2];  const Value t90537 = listOf(c[0]); Value c2_44452 = element(t90537, 0.0); Value on13_44453 = element(t90537, 1.0); Value i_44454 = c[1]; 
return ({ const Value t90538 = p_44440; ({ const Value t90539[] = {Value(({ double t90540 = (num(l_44446) - 15.0); (t90540 + (num(i_44454) * 15.0)); })), Value((num(m3_44447) - 28.0)), Value(4.8), (truthy(on13_44453) ? c2_44452 : TX(210))}; invoke(t90538, NM(231), SITE(58780), t90539, uint32_t(4)); }); });
}
// live 2558
Value w6375(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1];  Value p_44559 = c[0]; Value S37_44560 = c[1]; Value D9_44561 = c[2]; Value v_44562 = c[3]; 
Value t_44563 = get(v_44562, NM(122), SITE(58924)); Value I2_44564 = TX(5641); Value off3_44565 = TX(5642); Value on13_44566 = listed({({ const Value t90798 = get(v_44562, NM(101), SITE(58925)); !truthy(t90798) ? t90798 : Value((less(({ const Value t90796 = get(t_44563, NM(2514), SITE(58926)); !t90796.none() ? t90796 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t90797 = get(t_44563, NM(2480), SITE(58927)); truthy(t90797) ? t90797 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_44563, NM(2521), SITE(58928))))});
(void)({ const Value t90799 = listed({listed({Value(43.0), Value((-86.0)), TX(5643)}), listed({Value(149.0), Value((-86.0)), TX(5140)})}); ({ const Value t90800[] = {Value(function(w6376, "", 2, {p_44559, v_44562, on13_44566}, 2))}; invoke(t90799, NM(21), SITE(58929), t90800, uint32_t(1)); }); });
(void)({ const Value t90801 = p_44559; ({ const Value t90802[] = {get(v_44562, NM(899), SITE(58930)), Value(74.0), Value(56.0), Value(22.0), I2_44564, off3_44565, made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t90801, NM(2515), SITE(58931), t90802, uint32_t(7)); }); });
(void)({ const Value t90803 = p_44559; ({ const Value t90804[] = {get(v_44562, NM(35), SITE(58932)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t90805 = v_44562; ({ const Value t90806[] = {I2_44564, TX(5644)}; invoke(t90805, NM(239), SITE(58933), t90806, uint32_t(2)); }); }), off3_44565, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90803, NM(2515), SITE(58934), t90804, uint32_t(7)); }); });
(void)({ const Value t90807 = p_44559; ({ const Value t90808[] = {Value(98.0), Value((-22.0)), ({ const Value t90809[] = {Value(((-120.0) + (240.0 * num(({ const Value t90810[] = {Value((num((truthy(get(v_44562, NM(101), SITE(58936))) ? ({ const Value t90811 = get(t_44563, NM(1913), SITE(58935)); truthy(t90811) ? t90811 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp52_43686, undefined, t90810, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90809, uint32_t(1)); }), TX(5178), Value(43.0), Value(4.0), TX(5645), Value(10.0)}; invoke(t90807, NM(552), SITE(58937), t90808, uint32_t(8)); }); });
(void)({ const Value t90812 = p_44559; ({ const Value t90813[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t90814 = p_44559; ({ const Value t90815[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5646), TX(4527)}; invoke(t90814, NM(1062), SITE(58938), t90815, uint32_t(6)); }); })}; invoke(t90812, NM(231), SITE(58939), t90813, uint32_t(4)); }); });
(void)({ const Value t90816 = p_44559; ({ const Value t90817[] = {Value((-66.0)), Value((-2.0)), ({ const Value t90818 = p_44559; ({ const Value t90819[] = {S37_44560, get(v_44562, NM(0), SITE(58940))}; invoke(t90818, NM(1385), SITE(58941), t90819, uint32_t(2)); }); }), TX(5178), Value(76.0), Value(5.4), TX(5645), Value(17.0)}; invoke(t90816, NM(552), SITE(58942), t90817, uint32_t(8)); }); });
(void)({ const Value t90820 = p_44559; ({ const Value t90821[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t90822 = p_44559; ({ const Value t90823[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5647), TX(4527)}; invoke(t90822, NM(1062), SITE(58943), t90823, uint32_t(6)); }); })}; invoke(t90820, NM(231), SITE(58944), t90821, uint32_t(4)); }); });
(void)({ const Value t90824 = p_44559; ({ const Value t90825[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5574)}; invoke(t90824, NM(47), SITE(58945), t90825, uint32_t(5)); }); });
return undefined;
}
// gone 3887
Value w6455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45060 = c[0]; Value Y_45061 = c[1]; Value t91876 = c[2]; if (t91876.undef()) t91876 = Value(0.96); Value f3_45062 = t91876; Value t91877 = c[3]; if (t91877.undef()) t91877 = Value(0.0); Value more7_45063 = t91877; 
Value o_45064 = get(self, NM(295), SITE(59544));
return Value((!!truthy(o_45064) && ({ double t91879 = ({ double t91878 = (num(X_45060) - num(element(o_45064, 0.0))); Jhypot(t91878, (num(Y_45061) - num(element(o_45064, 1.0)))); }); less(Value(t91879), add(Value((num(element(o_45064, 2.0)) * num(f3_45062))), more7_45063), 1); })));
}
// seg 3984
Value w6464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45135 = box(c[0]); Value px3_45136 = c[1]; Value py2_45137 = c[2]; Value h4_45138 = c[3]; Value on13_45139 = c[4]; Value ghost2_45140 = c[5]; Value t92013 = c[6]; if (t92013.undef()) t92013 = Value(object()); Value o_45141 = t92013; 
if (truthy(({ const Value t92014 = get(self, NM(2102), SITE(59636)); !truthy(t92014) ? t92014 : Value(equal(s2_45135->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59637)))) {
(void)({ const Value t92015 = self; ({ const Value t92016[] = {s2_45135->v, px3_45136, py2_45137}; invoke(t92015, NM(1968), SITE(59638), t92016, uint32_t(3)); }); });
}
if (truthy(({ const Value t92018 = get(self, NM(94), SITE(59639)); !truthy(t92018) ? t92018 : ({ const Value t92017[] = {on13_45139}; call(G.bright_110, undefined, t92017, uint32_t(1)); }); }))) {
(void)({ const Value t92019 = get(self, NM(94), SITE(59640)); ({ const Value t92020[] = {Value(function(w6465, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45135), 0), px3_45136, py2_45137, h4_45138, on13_45139, o_45141, self}, 2))}; invoke(t92019, NM(2), SITE(59641), t92020, uint32_t(1)); }); });
}
Value x_45142 = get(self, NM(7), SITE(59642)); Value n3_45143 = ({ const Value t92021 = get(o_45141, NM(1610), SITE(59643)); truthy(t92021) ? t92021 : Value(0.0); }); Value sl_45144 = ({ const Value t92022 = get(o_45141, NM(2484), SITE(59644)); !t92022.none() ? t92022 : Value(0.1); });
(void)(s2_45135->v = Value(toStr(s2_45135->v)));
if (truthy(n3_45143)) {
(void)(s2_45135->v = ({ const Value t92023 = s2_45135->v; ({ const Value t92024[] = {n3_45143, TX(197)}; invoke(t92023, NM(987), SITE(59645), t92024, uint32_t(2)); }); }));
}
double w_45145 = (num(h4_45138) * num(({ const Value t92025 = get(o_45141, NM(4), SITE(59646)); truthy(t92025) ? t92025 : Value(0.54); }))); double g_45146 = (num(h4_45138) * 0.2); double th2_45147 = (num(h4_45138) * num(({ const Value t92026 = get(o_45141, NM(122), SITE(59647)); truthy(t92026) ? t92026 : Value(0.13); }))); double W8_45148 = ((num(lengthOf(s2_45135->v, SITE(59648))) * (w_45145 + g_45146)) - g_45146); double sx_45149 = (truthy(get(o_45141, NM(2462), SITE(59650))) ? Jmin(1.0, ({ Value t92027 = get(o_45141, NM(2462), SITE(59649)); (num(t92027) / (W8_45148 + (num(h4_45138) * num(sl_45144)))); })) : 1.0); Value al_45150 = ({ const Value t92028 = get(o_45141, NM(272), SITE(59651)); truthy(t92028) ? t92028 : Value(0.0); });
(void)({ const Value t92029 = x_45142; invoke(t92029, NM(31), SITE(59652), nullptr, uint32_t(0)); });
(void)({ const Value t92030 = x_45142; ({ const Value t92031[] = {px3_45136, py2_45137}; invoke(t92030, NM(180), SITE(59653), t92031, uint32_t(2)); }); });
(void)({ const Value t92032 = x_45142; ({ const Value t92033[] = {Value(sx_45149), Value(1.0)}; invoke(t92032, NM(155), SITE(59654), t92033, uint32_t(2)); }); });
(void)({ const Value t92034 = x_45142; ({ const Value t92035[] = {Value(1.0), Value(0.0), Value((-num(sl_45144))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92034, NM(1498), SITE(59655), t92035, uint32_t(6)); }); });
double p0_45151 = (truthy(al_45150) ? (less(al_45150, Value(0.0), 1) ? (-W8_45148) : 0.0) : ((-W8_45148) / 2.0));
(void)({ const Value t92036 = TX(666); set(x_45142, NM(157), t92036, SITE(59656)); t92036; });
(void)({ const double t92037 = th2_45147; set(x_45142, NM(162), Value(t92037), SITE(59657)); t92037; });
for (Walk t92038(listed({Value(0.0), Value(1.0)})); t92038.next();) { Value lit6_45152 = t92038.now();
{
Value col_45153 = (truthy(lit6_45152) ? on13_45139 : ghost2_45140);
if (!truthy(col_45153)) {
continue;
}
(void)({ const Value t92039 = col_45153; set(x_45142, NM(158), t92039, SITE(59658)); t92039; });
(void)({ const Value t92040 = x_45142; invoke(t92040, NM(159), SITE(59659), nullptr, uint32_t(0)); });
double p_45154 = p0_45151;
for (Walk t92041(s2_45135->v); t92041.next();) { Value ch2_45155 = t92041.now();
{
Value m3_45156 = ({ const Value t92042 = element(G.SEG_102, ch2_45155); !t92042.none() ? t92042 : Value(0.0); }); double t_45157 = (((-num(h4_45138)) / 2.0) + (th2_45147 / 2.0)); double b_45158 = ((num(h4_45138) / 2.0) - (th2_45147 / 2.0)); double l_45159 = (p_45154 + (th2_45147 / 2.0)); double r_45160 = ((p_45154 + w_45145) - (th2_45147 / 2.0)); double e_45161 = (th2_45147 * 0.58); Value z_45162 = listed({listed({Value(l_45159), Value(t_45157), Value(r_45160), Value(t_45157)}), listed({Value(r_45160), Value(t_45157), Value(r_45160), Value(0.0)}), listed({Value(r_45160), Value(0.0), Value(r_45160), Value(b_45158)}), listed({Value(l_45159), Value(b_45158), Value(r_45160), Value(b_45158)}), listed({Value(l_45159), Value(0.0), Value(l_45159), Value(b_45158)}), listed({Value(l_45159), Value(t_45157), Value(l_45159), Value(0.0)}), listed({Value(l_45159), Value(0.0), Value(r_45160), Value(0.0)})});
{ double i_45163 = 0.0;
for (; (i_45163 < 7.0); (i_45163 = (i_45163 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45156)) >> (u32(i_45163) & 31))) & i32(1.0))), lit6_45152)) {
{
const Value t92044 = listOf(element(z_45162, i_45163)); Value ax2_45164 = element(t92044, 0.0); Value ay2_45165 = element(t92044, 1.0); Value bx2_45166 = element(t92044, 2.0); Value by3_45167 = element(t92044, 3.0); double dx_45168 = (equal(ax2_45164, bx2_45166) ? 0.0 : e_45161); double dy_45169 = (equal(ay2_45165, by3_45167) ? 0.0 : e_45161);
(void)({ const Value t92045 = x_45142; ({ const Value t92046[] = {add(ax2_45164, Value(dx_45168)), add(ay2_45165, Value(dy_45169))}; invoke(t92045, NM(166), SITE(59660), t92046, uint32_t(2)); }); });
(void)({ const Value t92047 = x_45142; ({ const Value t92048[] = {Value((num(bx2_45166) - dx_45168)), Value((num(by3_45167) - dy_45169))}; invoke(t92047, NM(165), SITE(59661), t92048, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t92049 = lit6_45152; !truthy(t92049) ? t92049 : Value(equal(ch2_45155, TX(16))); }))) {
{
(void)({ const Value t92050 = x_45142; ({ const Value t92051[] = {Value(((l_45159 + r_45160) / 2.0)), Value((e_45161 * 0.6))}; invoke(t92050, NM(166), SITE(59662), t92051, uint32_t(2)); }); });
(void)({ const Value t92052 = x_45142; ({ const Value t92053[] = {Value((r_45160 - (th2_45147 * 0.1))), Value((b_45158 + (th2_45147 / 2.0)))}; invoke(t92052, NM(165), SITE(59663), t92053, uint32_t(2)); }); });
}
}
(void)(p_45154 = (p_45154 + (w_45145 + g_45146)));
}
}
(void)({ const Value t92054 = x_45142; invoke(t92054, NM(163), SITE(59664), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_45141, NM(2532), SITE(59665)))) {
(void)({ Value t92056; t92056 = ({ const Value t92057 = _Pen_45057->v; const Value t92058 = get(t92057, NM(476), SITE(59666)); if (t92058.none()) goto L92055; ({ const Value t92059[] = {x_45142, ({ const Value t92060 = s2_45135->v; invoke(t92060, NM(1056), SITE(59667), nullptr, uint32_t(0)); }), Value((p0_45151 + (({ Value t92062 = lengthOf(s2_45135->v, SITE(59668)); (num(t92062) - num(lengthOf(({ const Value t92061 = s2_45135->v; invoke(t92061, NM(2533), SITE(59669), nullptr, uint32_t(0)); }), SITE(59670)))); }) * (w_45145 + g_45146)))), Value(((-num(h4_45138)) / 2.0)), Value(((num(lengthOf(({ const Value t92063 = s2_45135->v; invoke(t92063, NM(1056), SITE(59671), nullptr, uint32_t(0)); }), SITE(59672))) * (w_45145 + g_45146)) - g_45146)), h4_45138}; call(t92058, t92057, t92059, uint32_t(6)); }); }); L92055: t92056; });
}
(void)({ const Value t92064 = x_45142; invoke(t92064, NM(38), SITE(59673), nullptr, uint32_t(0)); });
return undefined;
}
// function 4024
Value w6467(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45170 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45171 = c.fn->held_()[1]; const Value py2_45172 = c.fn->held_()[2]; const Value h4_45173 = c.fn->held_()[3]; const Value on13_45174 = c.fn->held_()[4]; const Value o_45176 = c.fn->held_()[5];   
return ({ const Value t92100 = self; ({ const Value t92101[] = {s2_45170->v, px3_45171, py2_45172, h4_45173, on13_45174, null, o_45176}; invoke(t92100, NM(1068), SITE(59700), t92101, uint32_t(7)); }); });
}
// win 4137
Value w6477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45253 = restArgs(c, 0); 
if (!truthy(get(self, NM(2102), SITE(59768)))) {
(void)({ const Value t92197 = self; ({ Arr* t92198 = array(1); spread(t92198, q2_45253); const Value t92198r = invoke(t92197, NM(82), SITE(59769), t92198->a, uint32_t(t92198->n)); keep(t92198); t92198r; }); });
}
return undefined;
}
// live 4666
Value w6553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45605 = c[0]; Value S37_45606 = c[1]; Value D9_45607 = c[2]; Value v_45608 = c[3]; 
double lit6_45609 = (({ Value t92959 = get(v_45608, NM(0), SITE(60271)); (num(t92959) / num(get(S37_45606, NM(288), SITE(60272)))); }) * 22.0);
(void)({ const Value t92960 = self; ({ const Value t92961[] = {p_45605, S37_45606, Value(function(w6554, "", 2, {Value(lit6_45609), S37_45606, v_45608}, 2))}; invoke(t92960, NM(941), SITE(60273), t92961, uint32_t(3)); }); });
(void)({ const Value t92962 = p_45605; ({ const Value t92963[] = {Value(0.0), Value(50.0), ({ const Value t92964 = p_45605; ({ const Value t92965[] = {S37_45606, get(v_45608, NM(0), SITE(60274))}; invoke(t92964, NM(1385), SITE(60275), t92965, uint32_t(2)); }); }), TX(4628), Value(129.0), Value(5.0), TX(5838), Value(0.0), made(SHAPE(108), {Value(101.0)})}; invoke(t92962, NM(552), SITE(60276), t92963, uint32_t(9)); }); });
(void)({ const Value t92966 = p_45605; ({ const Value t92967[] = {get(v_45608, NM(35), SITE(60277)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t92968 = v_45608; ({ const Value t92969[] = {TX(5208), TX(5843)}; invoke(t92968, NM(239), SITE(60278), t92969, uint32_t(2)); }); }), made(SHAPE(1158), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t92966, NM(2507), SITE(60279), t92967, uint32_t(6)); }); });
(void)({ const Value t92970 = p_45605; ({ const Value t92971[] = {get(v_45608, NM(899), SITE(60280)), Value(0.0), Value(75.0), Value(22.0), TX(5549), ({ Obj* t92972 = object(3); copyInto(t92972, G.SQUARE_129); t92972->put(NM(2484), Value(0.16)); t92972->put(NM(2462), Value(70.0)); Value{t92972}; })}; invoke(t92970, NM(2507), SITE(60281), t92971, uint32_t(6)); }); });
(void)({ const Value t92973 = p_45605; ({ const Value t92974[] = {get(v_45608, NM(2516), SITE(60282)), Value(62.0), Value(79.0), Value(8.6), TX(5841), made(SHAPE(1159), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t92973, NM(37), SITE(60283), t92974, uint32_t(6)); }); });
(void)({ const Value t92975 = p_45605; ({ const Value t92976[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5844)}; invoke(t92975, NM(214), SITE(60284), t92976, uint32_t(5)); }); });
(void)({ const Value t92977 = p_45605; ({ const Value t92978[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t92979[] = {({ const Value t92980[] = {get(v_45608, NM(122), SITE(60285))}; call(G.oilT_115, undefined, t92980, uint32_t(1)); })}; call(G.clamp2_96, undefined, t92979, uint32_t(1)); })))), Value(5.0), TX(5845)}; invoke(t92977, NM(214), SITE(60286), t92978, uint32_t(5)); }); });
return undefined;
}
// live 6248
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value p_46309 = c[0]; Value S37_46310 = c[1]; Value D9_46311 = c[2]; Value v_46312 = c[3]; 
if (!truthy(get(v_46312, NM(101), SITE(61781)))) {
return undefined;
}
Value G16_46313 = TX(6288); Value g_46314 = TX(6286); Value t_46315 = get(v_46312, NM(122), SITE(61782)); Value f3_46316 = (truthy(get(v_46312, NM(210), SITE(61785))) ? Value(1.0) : ({ const Value t95312[] = {Value(({ Value t95313 = get(v_46312, NM(0), SITE(61783)); (num(t95313) / num(get(S37_46310, NM(288), SITE(61784)))); }))}; call(G.clamp2_96, undefined, t95312, uint32_t(1)); }));
(void)({ const Value t95314 = p_46309; ({ const Value t95315[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_46316)))), Value(22.0), Value((108.0 * num(f3_46316))), G16_46313}; invoke(t95314, NM(214), SITE(61786), t95315, uint32_t(5)); }); });
(void)({ const Value t95316 = p_46309; ({ const Value t95317[] = {get(v_46312, NM(899), SITE(61787)), Value(31.0), Value((-22.0)), Value(38.0), G16_46313, Value(0.0), made(SHAPE(1186), {Value(60.0), Value(0.1)})}; invoke(t95316, NM(2515), SITE(61788), t95317, uint32_t(7)); }); });
(void)({ const Value t95318 = p_46309; ({ const Value t95319[] = {get(v_46312, NM(2516), SITE(61789)), Value(28.0), Value(9.0), Value(9.4), g_46314, made(SHAPE(1183), {TX(5618)})}; invoke(t95318, NM(37), SITE(61790), t95319, uint32_t(6)); }); });
(void)({ const Value t95320 = p_46309; ({ const Value t95321[] = {get(v_46312, NM(35), SITE(61791)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t95322 = v_46312; ({ const Value t95323[] = {G16_46313, TX(6289)}; invoke(t95322, NM(239), SITE(61792), t95323, uint32_t(2)); }); }), Value(0.0), made(SHAPE(771), {Value(0.11)})}; invoke(t95320, NM(2515), SITE(61793), t95321, uint32_t(7)); }); });

(void)f6699((-115.0), listed({listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t95324 = G.U_21; ({ const Value t95325[] = {TX(4965), get(t_46315, NM(2322), SITE(61794))}; invoke(t95324, NM(302), SITE(61795), t95325, uint32_t(2)); }); })))))), ({ const Value t95326[] = {t_46315}; call(G.oilT_115, undefined, t95326, uint32_t(1)); })}), listed({({ const Value t95329 = ({ const Value t95327 = G.U_21; ({ const Value t95328[] = {TX(5045)}; invoke(t95327, NM(64), SITE(61796), t95328, uint32_t(1)); }); }); invoke(t95329, NM(1563), SITE(61797), nullptr, uint32_t(0)); }), ({ const Value t95333 = ({ const Value t95330 = G.U_21; ({ const Value t95331[] = {TX(5045), ({ const Value t95332 = get(t_46315, NM(2480), SITE(61798)); truthy(t95332) ? t95332 : Value(0.0); })}; invoke(t95330, NM(302), SITE(61799), t95331, uint32_t(2)); }); }); ({ const Value t95334[] = {({ const Value t95335 = G.U_21; ({ const Value t95336[] = {TX(5045), Value(1.0)}; invoke(t95335, NM(2438), SITE(61800), t95336, uint32_t(2)); }); })}; invoke(t95333, NM(174), SITE(61801), t95334, uint32_t(1)); }); }), ({ const Value t95337[] = {t_46315}; call(G.oilP_114, undefined, t95337, uint32_t(1)); })}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t95338 = G.U_21; ({ const Value t95339[] = {TX(4965), get(t_46315, NM(2514), SITE(61802))}; invoke(t95338, NM(302), SITE(61803), t95339, uint32_t(2)); }); })))))), ({ const Value t95340[] = {t_46315}; call(G.water_116, undefined, t95340, uint32_t(1)); })}), listed({TX(5131), Value(toStr(Value(Jround((100.0 * num(({ const Value t95341[] = {t_46315, D9_46311}; call(G.fuel_117, undefined, t95341, uint32_t(2)); }))))))), ({ const Value t95342[] = {t_46315, D9_46311}; call(G.fuel_117, undefined, t95342, uint32_t(2)); })})}), p_46309, g_46314, G16_46313);
(void)f6699(115.0, listed({listed({TX(5173), Value(toStr(get(v_46312, NM(2539), SITE(61804)))), f3_46316}), listed({(equal(get(get(D9_46311, NM(930), SITE(61805)), NM(2020), SITE(61806)), TX(3028)) ? TX(6290) : TX(5145)), Value(toStr(Value(Jround((100.0 * num(({ const Value t95343[] = {({ const Value t95344[] = {t_46315, D9_46311}; call(G.press_118, undefined, t95344, uint32_t(2)); })}; call(G.clamp2_96, undefined, t95343, uint32_t(1)); }))))))), ({ const Value t95345[] = {t_46315, D9_46311}; call(G.press_118, undefined, t95345, uint32_t(2)); })}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t95346 = get(t_46315, NM(547), SITE(61807)); truthy(t95346) ? t95346 : Value(0.0); }))))))), ({ const Value t95347 = get(t_46315, NM(547), SITE(61808)); truthy(t95347) ? t95347 : Value(0.0); })}), listed({TX(6291), Value(toStr(Value(Jround(num(({ const Value t95348 = G.U_21; ({ const Value t95349[] = {TX(4965), ({ const Value t95350 = get(t_46315, NM(2397), SITE(61809)); truthy(t95350) ? t95350 : Value(20.0); })}; invoke(t95348, NM(302), SITE(61810), t95349, uint32_t(2)); }); })))))), Value(((num(({ const Value t95351 = get(t_46315, NM(2397), SITE(61811)); truthy(t95351) ? t95351 : Value(20.0); })) - 20.0) / 130.0))})}), p_46309, g_46314, G16_46313);
return undefined;
}
// function 6612
Value w6729(const Call& c) { (void)c;      
return null;
}
// function 8063
Value w6904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_47277 = c[0]; 
return ({ const Value t97605 = self; ({ const Value t97606[] = {TX(6446), v_47277}; invoke(t97605, NM(2034), SITE(63981), t97606, uint32_t(2)); }); });
}
// fill 10976
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48191 = c[0]; Value r_48192 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_48191, ({ 0.0; undefined; }))) {
return (equal(r_48192, ({ 0.0; undefined; })) ? ({ const Value t99346 = get(G.P2_404, NM(161), SITE(65382)); ({ const Value t99347[] = {self, q2_48191}; invoke(t99346, NM(226), SITE(65383), t99347, uint32_t(2)); }); }) : ({ const Value t99348 = get(G.P2_404, NM(161), SITE(65384)); ({ const Value t99349[] = {self, q2_48191, r_48192}; invoke(t99348, NM(226), SITE(65385), t99349, uint32_t(3)); }); }));
}
(void)({ const Value t99350 = get(G.P2_404, NM(161), SITE(65386)); ({ const Value t99351[] = {self}; invoke(t99350, NM(226), SITE(65387), t99351, uint32_t(1)); }); });
if ((!truthy(G.off_412) && ({ Value t99352 = G.x1_409; less(t99352, G.x0_407, 1); }))) {
(void)f166(false);
}
return undefined;
}
// shores 11287
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48303 = c[0]; Value X_48304 = c[1]; Value t99547 = c[2]; if (t99547.undef()) t99547 = Value(false); Value on13_48305 = t99547; 
double u_48306 = ({ double t99548 = (num(X_48304) - num(get(b_48303, NM(77), SITE(65579)))); (t99548 / num(get(b_48303, NM(345), SITE(65580)))); }); double a2_48307 = Jmin(1.0, std::fabs(u_48306));
if (((a2_48307 >= 1.0) && !truthy(on13_48305))) {
return null;
}
Value sd_48308 = get(get(self, NM(4), SITE(65581)), NM(106), SITE(65582)); double n3_48309 = double(i32(num(get(b_48303, NM(110), SITE(65583)))) & i32(65535.0));
if (truthy(get(get(b_48303, NM(135), SITE(65584)), NM(336), SITE(65585)))) {
{
double away3_48314 = (1.0 + (4.5 * Jpow(num(({ const Value t99549[] = {Value(a2_48307), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t99549, uint32_t(3)); })), 2.0))); double bend3_48315 = (truthy(get(get(b_48303, NM(135), SITE(65588)), NM(437), SITE(65589))) ? 1.0 : ({ double t99552 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t99550[] = {sd_48308, Value((2640.0 + n3_48309)), Value((num(X_48304) / (num(get(b_48303, NM(197), SITE(65586))) * 1.9)))}; call(G.noise_225, undefined, t99550, uint32_t(3)); }))))); (t99552 + (0.05 * num(({ const Value t99551[] = {sd_48308, Value((2641.0 + n3_48309)), Value((num(X_48304) / (num(get(b_48303, NM(197), SITE(65587))) * 0.5)))}; call(G.noise_225, undefined, t99551, uint32_t(3)); })))); })); double z_48316 = ((num(get(b_48303, NM(197), SITE(65590))) * away3_48314) * bend3_48315);
return listed({Value(z_48316), Value((z_48316 + ({ double t99557 = ({ double t99555 = ({ Value t99553 = get(b_48303, NM(337), SITE(65591)); (num(t99553) - num(get(b_48303, NM(197), SITE(65592)))); }); (t99555 * (truthy(get(get(b_48303, NM(135), SITE(65594)), NM(437), SITE(65595))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t99554[] = {sd_48308, Value((2642.0 + n3_48309)), Value((num(X_48304) / (num(get(b_48303, NM(197), SITE(65593))) * 0.8)))}; call(G.noise_225, undefined, t99554, uint32_t(3)); })))))); }); (t99557 * (1.0 - num(({ const Value t99556[] = {Value(a2_48307), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t99556, uint32_t(3)); })))); })))});
}
}
double v_48310 = (truthy(get(get(b_48303, NM(135), SITE(65596)), NM(437), SITE(65597))) ? (1.0 - num(({ const Value t99558[] = {Value(a2_48307), Value(0.86), Value(1.0)}; call(G.ease_223, undefined, t99558, uint32_t(3)); }))) : Jpow((1.0 - (a2_48307 * a2_48307)), 0.42)); double s1_48311 = (90.0 + (num(get(b_48303, NM(197), SITE(65598))) * 0.5)); double p_48312 = (v_48310 * num(({ const Value t99559[] = {Value(({ double t99562 = (0.86 + (0.14 * num(({ const Value t99560[] = {sd_48308, Value((2643.0 + n3_48309)), Value((num(X_48304) / s1_48311))}; call(G.noise_225, undefined, t99560, uint32_t(3)); })))); (t99562 - (0.05 * std::fabs(num(({ const Value t99561[] = {sd_48308, Value((2645.0 + n3_48309)), Value(((num(X_48304) / s1_48311) * 3.3))}; call(G.noise_225, undefined, t99561, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_220, undefined, t99559, uint32_t(3)); }))); double q2_48313 = (v_48310 * num(({ const Value t99563[] = {Value(({ double t99566 = (0.8 + (0.24 * num(({ const Value t99564[] = {sd_48308, Value((2644.0 + n3_48309)), Value((num(X_48304) / (s1_48311 * 1.3)))}; call(G.noise_225, undefined, t99564, uint32_t(3)); })))); (t99566 + (0.07 * num(({ const Value t99565[] = {sd_48308, Value((2646.0 + n3_48309)), Value(((num(X_48304) / s1_48311) * 3.1))}; call(G.noise_225, undefined, t99565, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_220, undefined, t99563, uint32_t(3)); })));
return listed({Value(({ Value t99568 = get(b_48303, NM(553), SITE(65599)); (num(t99568) * std::exp(({ double t99567 = (-num(get(b_48303, NM(90), SITE(65600)))); (t99567 * (truthy(get(get(b_48303, NM(135), SITE(65601)), NM(437), SITE(65602))) ? v_48310 : p_48312)); }))); })), Value(({ Value t99570 = get(b_48303, NM(553), SITE(65603)); (num(t99570) * std::exp(({ Value t99569 = get(b_48303, NM(90), SITE(65604)); (num(t99569) * (truthy(get(get(b_48303, NM(135), SITE(65605)), NM(437), SITE(65606))) ? v_48310 : q2_48313)); }))); }))});
}
// roughOf 11367
Value w7138(const Call& c) { (void)c;     Value K_48352 = c[0]; 
return ({ const Value t99646 = K_48352; Value t99645 = get(t99646, NM(2660), SITE(65672)); if (t99645.none()) { t99645 = ({ Value t99647 = get(K_48352, NM(120), SITE(65674)); f171(t99647, get(get(K_48352, NM(121), SITE(65675)), NM(122), SITE(65676))); }); set(t99646, NM(2660), t99645, SITE(65673)); } t99645; });
}
// wAt 11896
Value f7164(double b_48563, double H6_48560) { Globals& G = *now_; 
return ({ const Value t100310[] = {Value(4.2), Value(2.5), Value((b_48563 / H6_48560))}; call(G.mix3_221, undefined, t100310, uint32_t(3)); });
}
// function 11931
Value w7171(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48597 = c.fn->held_()[0]; const Value b_48598 = c.fn->held_()[1]; const Value go4_48591 = c.fn->held_()[2];  Value q2_48601 = c[0]; 
return ({ const Value t100341[] = {element(a2_48597, q2_48601), element(b_48598, q2_48601), go4_48591}; call(G.mix3_221, undefined, t100341, uint32_t(3)); });
}
// mat5 12519
Value f7227(Value q2_48905, Value a2_48906, Value css12_48900, Value mixc16_48901, Value K_48898, Value z_48899, Value L3_48902, double dark5_48903) { if (missing(a2_48906)) a2_48906 = Value(1.0); 
return ({ const Value t101053[] = {({ const Value t101054[] = {({ const Value t101055 = K_48898; ({ const Value t101056[] = {z_48899, ({ const Value t101057 = L3_48902; ({ const Value t101058[] = {q2_48905}; invoke(t101057, NM(267), SITE(66542), t101058, uint32_t(1)); }); })}; invoke(t101055, NM(284), SITE(66543), t101056, uint32_t(2)); }); }), get(L3_48902, NM(78), SITE(66544)), Value(dark5_48903)}; call(mixc16_48901, undefined, t101054, uint32_t(3)); }), a2_48906}; call(css12_48900, undefined, t101053, uint32_t(2)); });
}
Value w7227(const Call& c) { (void)c; const Value css12_48900 = c.fn->held_()[0]; const Value mixc16_48901 = c.fn->held_()[1]; const Value K_48898 = c.fn->held_()[2]; const Value z_48899 = c.fn->held_()[3]; const Value L3_48902 = c.fn->held_()[4]; const double dark5_48903 = num(c.fn->held_()[5]); return Value(f7227(c[0], c[1], css12_48900, mixc16_48901, K_48898, z_48899, L3_48902, dark5_48903)); }
// chairlift 13711
Value w7320(const Call& c) { (void)c;     Value K_49477 = c[0]; Value i_49478 = c[1]; Value T4_49479 = c[2]; 
(void)f242(K_49477, i_49478, T4_49479, 1.0);
return undefined;
}
// snowman 14397
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value K_49782 = c[0]; Value q2_49783 = c[1]; Value T4_49784 = c[2]; 
const Value t103429 = K_49782; needObject(t103429); Value c2_49785 = get(t103429, NM(128), SITE(68213)); Value css12_49786 = get(t103429, NM(233), SITE(68214)); Value L3_49787 = get(t103429, NM(171), SITE(68215)); const Value t103430 = T4_49784; needObject(t103430); Value x_49788 = get(t103430, NM(7), SITE(68216)); Value y_49789 = get(t103430, NM(8), SITE(68217)); Value m3_49790 = get(t103430, NM(235), SITE(68218));
(void)({ const Value t103431 = T4_49784; ({ const Value t103432[] = {x_49788, y_49789, Value(0.7)}; invoke(t103431, NM(315), SITE(68219), t103432, uint32_t(3)); }); });
(void)({ const Value t103436 = ({ const Value t103433[] = {({ const Value t103434 = K_49782; ({ const Value t103435[] = {get(L3_49787, NM(78), SITE(68220)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_49787, NM(263), SITE(68221))))))}; invoke(t103434, NM(234), SITE(68222), t103435, uint32_t(3)); }); })}; call(css12_49786, undefined, t103433, uint32_t(1)); }); set(c2_49785, NM(25), t103436, SITE(68223)); t103436; });
(void)({ const Value t103437 = get(T4_49784, NM(239), SITE(68224)); set(c2_49785, NM(158), t103437, SITE(68225)); t103437; });
(void)({ const double t103438 = 0.9; set(c2_49785, NM(162), Value(t103438), SITE(68226)); t103438; });
for (Walk t103439(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t103439.next();) { const Value t103440 = listOf(t103439.now()); Value b_49791 = element(t103440, 0.0); Value r_49792 = element(t103440, 1.0);
{
(void)({ const Value t103441 = c2_49785; invoke(t103441, NM(159), SITE(68227), nullptr, uint32_t(0)); });
(void)({ const Value t103442 = c2_49785; ({ const Value t103443[] = {x_49788, Value((num(y_49789) - (num(b_49791) * num(m3_49790)))), Value((num(r_49792) * num(m3_49790))), Value(0.0), Value(G.TAU11_537)}; invoke(t103442, NM(175), SITE(68228), t103443, uint32_t(5)); }); });
(void)({ const Value t103444 = c2_49785; invoke(t103444, NM(161), SITE(68229), nullptr, uint32_t(0)); });
(void)({ const Value t103445 = c2_49785; invoke(t103445, NM(163), SITE(68230), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103448 = ({ const Value t103446 = T4_49784; ({ const Value t103447[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t103446, NM(161), SITE(68231), t103447, uint32_t(1)); }); }); set(c2_49785, NM(25), t103448, SITE(68232)); t103448; });
(void)({ const Value t103449 = c2_49785; invoke(t103449, NM(159), SITE(68233), nullptr, uint32_t(0)); });
(void)({ const Value t103450 = c2_49785; ({ const Value t103451[] = {x_49788, Value((num(y_49789) - (1.86 * num(m3_49790))))}; invoke(t103450, NM(166), SITE(68234), t103451, uint32_t(2)); }); });
(void)({ const Value t103452 = c2_49785; ({ const Value t103453[] = {add(x_49788, Value((0.38 * num(m3_49790)))), Value((num(y_49789) - (1.8 * num(m3_49790))))}; invoke(t103452, NM(165), SITE(68235), t103453, uint32_t(2)); }); });
(void)({ const Value t103454 = c2_49785; ({ const Value t103455[] = {x_49788, Value((num(y_49789) - (1.77 * num(m3_49790))))}; invoke(t103454, NM(165), SITE(68236), t103455, uint32_t(2)); }); });
(void)({ const Value t103456 = c2_49785; invoke(t103456, NM(161), SITE(68237), nullptr, uint32_t(0)); });
(void)({ const Value t103457 = TX(286); set(c2_49785, NM(25), t103457, SITE(68238)); t103457; });
(void)({ const Value t103458 = c2_49785; ({ const Value t103459[] = {Value((num(x_49788) - (0.28 * num(m3_49790)))), Value((num(y_49789) - (2.14 * num(m3_49790)))), Value((0.56 * num(m3_49790))), Value((0.08 * num(m3_49790)))}; invoke(t103458, NM(44), SITE(68239), t103459, uint32_t(4)); }); });
(void)({ const Value t103460 = c2_49785; ({ const Value t103461[] = {Value((num(x_49788) - (0.2 * num(m3_49790)))), Value((num(y_49789) - (2.5 * num(m3_49790)))), Value((0.4 * num(m3_49790))), Value((0.38 * num(m3_49790)))}; invoke(t103460, NM(44), SITE(68240), t103461, uint32_t(4)); }); });
for (Walk t103462(listed({Value(1.15), Value(1.38)})); t103462.next();) { Value b_49793 = t103462.now();
(void)({ const Value t103463 = c2_49785; ({ const Value t103464[] = {add(x_49788, Value((0.02 * num(m3_49790)))), Value((num(y_49789) - (num(b_49793) * num(m3_49790)))), Value(1.5), Value(1.5)}; invoke(t103463, NM(44), SITE(68241), t103464, uint32_t(4)); }); });
}
if (less(get(get(K_49782, NM(171), SITE(68242)), NM(352), SITE(68243)), Value((-2.0)), 1)) {
{
(void)({ const Value t103465 = K_49782; ({ const Value t103466[] = {add(get(q2_49783, NM(77), SITE(68244)), Value(1.6)), get(q2_49783, NM(108), SITE(68245)), ({ const Value t103467[] = {K_49782, get(q2_49783, NM(110), SITE(68246)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.kid_555, undefined, t103467, uint32_t(3)); })}; invoke(t103465, NM(125), SITE(68247), t103466, uint32_t(3)); }); });
(void)({ const Value t103468 = K_49782; ({ const Value t103469[] = {Value((num(get(q2_49783, NM(77), SITE(68248))) - 1.5)), get(q2_49783, NM(108), SITE(68249)), ({ const Value t103470[] = {K_49782, add(get(q2_49783, NM(110), SITE(68250)), Value(1.0)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.kid_555, undefined, t103470, uint32_t(3)); })}; invoke(t103468, NM(125), SITE(68251), t103469, uint32_t(3)); }); });
}
}
return undefined;
}
// containers 15340
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value K_50169 = c[0]; Value i_50170 = c[1]; Value T4_50171 = c[2]; 
Value R3_50172 = ({ const Value t104704[] = {K_50169}; call(G.river2_569, undefined, t104704, uint32_t(1)); }); Value y_50173 = ({ const Value t104705 = K_50169; ({ const Value t104706[] = {add((truthy(R3_50172) ? get(R3_50172, NM(422), SITE(69151)) : Value(0.0)), Value(5.5)), get(i_50170, NM(108), SITE(69152))}; invoke(t104705, NM(297), SITE(69153), t104706, uint32_t(2)); }); }); Value P14_50174 = f126(K_50169, ({ Obj* t104707 = object(2); copyInto(t104707, T4_50171); t104707->put(NM(8), y_50173); Value{t104707}; }), undefined); Value BOX6_50175 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104708 = P14_50174; ({ const Value t104709[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t104708, NM(82), SITE(69154), t104709, uint32_t(5)); }); });
{ double e_50177 = 0.0;
for (; (e_50177 < 26.0); (e_50177 = (e_50177 + 1.0))) {
{
double a2_50178 = ((-240.0) + (e_50177 * 18.5)); double hh_50179 = (1.0 + double(i32((num(({ const Value t104711 = T4_50171; ({ const Value t104712[] = {Value(5.0), Value(e_50177)}; invoke(t104711, NM(126), SITE(69155), t104712, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t104713 = T4_50171; ({ const Value t104714[] = {Value(6.0), Value(e_50177)}; invoke(t104713, NM(126), SITE(69156), t104714, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_50180 = 0.0;
for (; (q2_50180 < hh_50179); (q2_50180 = (q2_50180 + 1.0))) {
(void)({ const Value t104716 = P14_50174; ({ const Value t104717[] = {Value(a2_50178), Value((q2_50180 * 2.7)), Value(12.6), Value(2.7), element(BOX6_50175, double(i32((num(({ const Value t104718 = T4_50171; ({ const Value t104719[] = {Value(7.0), Value(({ double t104720 = (e_50177 * 7.0); (t104720 + q2_50180); }))}; invoke(t104718, NM(126), SITE(69157), t104719, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_50171, NM(235), SITE(69158)), Value(1.0), 1))}; invoke(t104716, NM(82), SITE(69159), t104717, uint32_t(6)); }); });
} }
}
} }
double n3_50176 = 4.0;
{ double e_50181 = 0.0;
for (; (e_50181 < n3_50176); (e_50181 = (e_50181 + 1.0))) {
{
double a2_50182 = ({ double t104724 = ((-170.0) + (e_50181 * 104.0)); (t104724 + (26.0 * num(({ const Value t104722 = T4_50171; ({ const Value t104723[] = {Value(8.0), Value(e_50181)}; invoke(t104722, NM(126), SITE(69160), t104723, uint32_t(2)); }); })))); }); bool up6_50183 = less(({ const Value t104725 = T4_50171; ({ const Value t104726[] = {Value(9.0), Value(e_50181)}; invoke(t104725, NM(126), SITE(69161), t104726, uint32_t(2)); }); }), Value(0.4), 0); Value q2_50184 = ({ Value t104729 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t104729, double(i32((num(({ const Value t104727 = T4_50171; ({ const Value t104728[] = {Value(10.0)}; invoke(t104727, NM(126), SITE(69162), t104728, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50185 = Jmax(1.2, (1.7 * num(get(T4_50171, NM(235), SITE(69163)))));
(void)({ const Value t104730 = P14_50174; ({ const Value t104731[] = {listed({listed({listed({Value((a2_50182 - 10.0)), Value(0.0)}), listed({Value((a2_50182 - 8.0)), Value(48.0)}), listed({Value((a2_50182 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_50182 + 14.0)), Value(0.0)}), listed({Value((a2_50182 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_50182 - 11.0)), Value(18.0)}), listed({Value((a2_50182 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_50182 - 8.0)), Value(74.0)}), listed({Value((a2_50182 + 12.0)), Value(48.0)})})}), q2_50184, Value(w_50185)}; invoke(t104730, NM(246), SITE(69164), t104731, uint32_t(3)); }); });
(void)({ const Value t104732 = P14_50174; ({ const Value t104733[] = {Value((a2_50182 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_50184}; invoke(t104732, NM(82), SITE(69165), t104733, uint32_t(5)); }); });
if (up6_50183) {
(void)({ const Value t104734 = P14_50174; ({ const Value t104735[] = {Value((a2_50182 - 30.0)), Value(48.0), Value((a2_50182 - 52.0)), Value(108.0), Value(3.0), q2_50184}; invoke(t104734, NM(247), SITE(69166), t104735, uint32_t(6)); }); });
} else {
(void)({ const Value t104736 = P14_50174; ({ const Value t104737[] = {Value((a2_50182 - 32.0)), Value(47.6), Value((a2_50182 - 92.0)), Value(47.6), Value(3.0), q2_50184}; invoke(t104736, NM(247), SITE(69167), t104737, uint32_t(6)); }); });
}
(void)({ const Value t104738 = P14_50174; ({ const Value t104739[] = {listed({listed({listed({Value((a2_50182 - 8.0)), Value(74.0)}), (up6_50183 ? listed({Value((a2_50182 - 50.0)), Value(102.0)}) : listed({Value((a2_50182 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_50182 - 8.0)), Value(74.0)}), listed({Value((a2_50182 + 30.0)), Value(49.0)})})}), get(P14_50174, NM(239), SITE(69168)), Value(0.7)}; invoke(t104738, NM(246), SITE(69169), t104739, uint32_t(3)); }); });
Value g_50186 = ({ const Value t104740[] = {K_50169, Value(26.0), Value(1.7), Value((num(({ const Value t104741 = T4_50171; ({ const Value t104742[] = {Value(11.0), Value(e_50181)}; invoke(t104741, NM(126), SITE(69170), t104742, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_399, undefined, t104740, uint32_t(4)); });
if (!up6_50183) {
{
(void)({ const Value t104743 = P14_50174; ({ const Value t104744[] = {Value((num(add(Value((a2_50182 - 46.0)), get(g_50186, NM(7), SITE(69171)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t104743, NM(82), SITE(69172), t104744, uint32_t(5)); }); });
double d_50187 = (14.0 + (12.0 * std::sin(({ double t104745 = (num(get(K_50169, NM(123), SITE(69173))) * 0.1); (t104745 + (e_50181 * 2.0)); }))));
(void)({ const Value t104746 = P14_50174; ({ const Value t104747[] = {listed({listed({listed({add(Value((a2_50182 - 46.0)), get(g_50186, NM(7), SITE(69174))), Value(44.0)}), listed({add(Value((a2_50182 - 46.0)), get(g_50186, NM(7), SITE(69175))), Value((44.0 - d_50187))})})}), get(P14_50174, NM(239), SITE(69176)), Value(0.7)}; invoke(t104746, NM(246), SITE(69177), t104747, uint32_t(3)); }); });
(void)({ const Value t104748 = P14_50174; ({ const Value t104749[] = {add(Value((a2_50182 - 52.0)), get(g_50186, NM(7), SITE(69178))), Value((41.3 - d_50187)), Value(12.4), Value(2.7), element(BOX6_50175, Jmod(num(({ double t104750 = (e_50181 * 3.0); add(Value(t104750), get(i_50170, NM(106), SITE(69179))); })), 7.0))}; invoke(t104748, NM(82), SITE(69180), t104749, uint32_t(5)); }); });
}
}
(void)({ const Value t104751 = P14_50174; ({ const Value t104752[] = {Value(a2_50182), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104751, NM(257), SITE(69181), t104752, uint32_t(4)); }); });
{ double l_50188 = 0.0;
for (; (l_50188 < 4.0); (l_50188 = (l_50188 + 1.0))) {
(void)({ const Value t104754 = P14_50174; ({ const Value t104755[] = {Value(((a2_50182 - 24.0) + (l_50188 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t104754, NM(257), SITE(69182), t104755, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t104756 = P14_50174; ({ const Value t104757[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104756, NM(259), SITE(69183), t104757, uint32_t(5)); }); });
(void)({ const Value t104758 = P14_50174; ({ const Value t104759[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104758, NM(259), SITE(69184), t104759, uint32_t(5)); }); });
(void)({ const Value t104760[] = {K_50169, P14_50174, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_403, undefined, t104760, uint32_t(6)); });
return undefined;
}
// lookOf2 16942
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value w_51158 = c[0]; Value X_51159 = c[1]; Value i_51160 = c[2]; 
Value c2_51161 = ({ const Value t107449 = w_51158; ({ const Value t107450[] = {X_51159}; invoke(t107449, NM(87), SITE(70776), t107450, uint32_t(1)); }); }); Value own8_51162 = ({ Value t107451 = G.LOOK_606; element(t107451, get(c2_51161, NM(89), SITE(70777))); });
if (truthy(own8_51162)) {
return own8_51162;
}
Value q2_51163 = get(({ const Value t107455 = ({ const Value t107452 = w_51158; ({ const Value t107453[] = {(less(X_51159, Value((num(({ Value t107454 = get(c2_51161, NM(98), SITE(70780)); add(t107454, get(c2_51161, NM(75), SITE(70781))); })) / 2.0)), 0) ? Value((num(get(c2_51161, NM(98), SITE(70778))) - 1.0)) : add(get(c2_51161, NM(75), SITE(70779)), Value(1.0)))}; invoke(t107452, NM(87), SITE(70782), t107453, uint32_t(1)); }); }); truthy(t107455) ? t107455 : Value(object()); }), NM(89), SITE(70783));
return (less(({ const Value t107457[] = {get(w_51158, NM(106), SITE(70784)), Value(1730.0), i_51160}; call(G.hash_224, undefined, t107457, uint32_t(3)); }), Value(0.3), 0) ? TX(170) : ({ const Value t107456 = element(G.LOOK_606, q2_51163); truthy(t107456) ? t107456 : TX(170); }));
}
// inPit 17261
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value K_51216 = c[0]; Value i_51217 = c[1]; 
return Value(({ Value t107598 = ({ const Value t107595[] = {get(get(K_51216, NM(119), SITE(70879)), NM(106), SITE(70880)), get(i_51217, NM(77), SITE(70881))}; call(G.pit_586, undefined, t107595, uint32_t(2)); }); (num(t107598) * num(({ const Value t107596 = get(K_51216, NM(119), SITE(70882)); ({ const Value t107597[] = {get(i_51217, NM(77), SITE(70883)), Value(function(w7556, "", 1, {}, 2))}; invoke(t107596, NM(302), SITE(70884), t107597, uint32_t(2)); }); }))); }));
}
// species 17670
Value w7584(const Call& c) { (void)c;     Value r_51273 = c[0]; 
return (less(r_51273, Value(0.55), 0) ? listed({TX(107), Value(8.0), Value(16.0)}) : (less(r_51273, Value(0.85), 0) ? listed({TX(6575), Value(7.0), Value(13.0)}) : listed({TX(88), Value(0.8), Value(2.4)})));
}
// species 17715
Value w7585(const Call& c) { (void)c;     Value r_51274 = c[0]; 
return (less(r_51274, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51274, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// q2 17790
Value f7598(Value u_51329, Value K_51321) { Globals& G = *now_; 
return ({ const Value t107732 = K_51321; ({ const Value t107733[] = {({ const Value t107734 = K_51321; ({ const Value t107735[] = {({ const Value t107736 = get(K_51321, NM(171), SITE(70987)); ({ const Value t107737[] = {u_51329}; invoke(t107736, NM(267), SITE(70988), t107737, uint32_t(1)); }); }), G.WARM4_392, Value((0.5 * num(({ const Value t107738 = get(K_51321, NM(171), SITE(70989)); ({ const Value t107739[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107738, NM(101), SITE(70990), t107739, uint32_t(4)); }); }))))}; invoke(t107734, NM(234), SITE(70991), t107735, uint32_t(3)); }); }), Value(0.75)}; invoke(t107732, NM(233), SITE(70992), t107733, uint32_t(2)); }); });
}
// species 18864
Value w7677(const Call& c) { (void)c;     Value r_51812 = c[0]; Value d_51813 = c[1]; 
return (less(r_51812, Value(0.34), 0) ? listed({TX(108), Value(1.8), Value(5.5)}) : (less(r_51812, Value(0.56), 0) ? listed({TX(6575), Value(8.0), Value(15.0)}) : (less(r_51812, Value(0.72), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : listed({TX(88), Value(0.6), Value(1.8)}))));
}
// drive 21187
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value o_52062 = c[0]; 
return Value(({ double t109654 = ({ double t109652 = ({ double t109650 = (num(get(o_52062, NM(594), SITE(72286))) / 5.0); Jmax(t109650, G.CRAWL_765); }); Jmin(t109652, ({ Value t109651 = get(o_52062, NM(594), SITE(72287)); (num(t109651) / Jmax(0.8, num(get(o_52062, NM(167), SITE(72288))))); })); }); (t109654 * (1.0 - Jpow(({ Value t109653 = get(o_52062, NM(167), SITE(72289)); (num(t109653) / num(get(o_52062, NM(13), SITE(72290)))); }), 3.0))); }));
}
// function 21551
Value w7807(const Call& c) { (void)c;     Value q2_52261 = c[0]; 
return get(q2_52261, NM(49), SITE(72921));
}
// aisle 21943
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52468 = c[0]; Value v_52469 = c[1]; Value N8_52470 = c[2]; 
Value T4_52471 = get(self, NM(830), SITE(73487));
if (truthy(get(T4_52471, NM(2744), SITE(73488)))) {
return null;
}
bool need3_52472 = false;
double reach7_52473 = ((num(v_52469) * 5.5) + 30.0);
for (Walk t110772(get(T4_52471, NM(183), SITE(73489))); t110772.next();) { Value o_52474 = t110772.now();
{
if (truthy(({ const Value t110773 = get(o_52474, NM(523), SITE(73490)); truthy(t110773) ? t110773 : Value(less(get(o_52474, NM(114), SITE(73491)), Value(0.0), 0)); }))) {
continue;
}
double d_52475 = (num(get(o_52474, NM(77), SITE(73492))) - num(s2_52468));
if (((d_52475 < (((-num(({ Value t110774 = get(o_52474, NM(58), SITE(73493)); add(t110774, get(T4_52471, NM(58), SITE(73494))); }))) / 2.0) - 1.0)) || (d_52475 > reach7_52473))) {
continue;
}
double slow5_52476 = (num(v_52469) - num(get(o_52474, NM(167), SITE(73495))));
if (((slow5_52476 < 2.5) || !truthy(({ const Value t110782 = ({ const Value t110778 = ({ const bool t110775 = less(get(o_52474, NM(167), SITE(73496)), Value(2.5), 0); t110775 ? Value(t110775) : get(o_52474, NM(1446), SITE(73497)); }); truthy(t110778) ? t110778 : ({ const bool t110777 = ({ Value t110776 = get(o_52474, NM(1993), SITE(73498)); !equal(t110776, ({ 0.0; undefined; })); }); !t110777 ? Value(t110777) : get(o_52474, NM(20), SITE(73499)); }); }); truthy(t110782) ? t110782 : ({ const bool t110781 = less(get(o_52474, NM(167), SITE(73500)), Value(9.0), 0); !t110781 ? Value(t110781) : ({ const Value t110779 = get(T4_52471, NM(183), SITE(73501)); ({ const Value t110780[] = {Value(function(w7849, "", 1, {o_52474}, 2))}; invoke(t110779, NM(55), SITE(73502), t110780, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_52477 = ((d_52475 - (num(({ Value t110783 = get(o_52474, NM(58), SITE(73503)); add(t110783, get(T4_52471, NM(58), SITE(73504))); })) / 2.0)) / slow5_52476);
if ((t_52477 > 5.5)) {
continue;
}
if (((less(N8_52470, Value(1.0), 1) && !truthy(({ const Value t110784 = get(T4_52471, NM(183), SITE(73505)); ({ const Value t110785[] = {Value(function(w7850, "", 1, {o_52474, v_52469}, 2))}; invoke(t110784, NM(55), SITE(73506), t110785, uint32_t(1)); }); }))) && less(get(o_52474, NM(53), SITE(73507)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t110786 = true; set(o_52474, NM(20), Value(t110786), SITE(73508)); t110786; });
(void)({ const Value t110788 = (truthy(({ const bool t110787 = less(get(o_52474, NM(53), SITE(73510)), Value(0.55), 1); t110787 ? Value(t110787) : get(o_52474, NM(519), SITE(73511)); })) ? add(get(o_52474, NM(519), SITE(73509)), Value(0.3)) : Value((less(N8_52470, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_52474, NM(1993), t110788, SITE(73512)); t110788; });
(void)({ const double t110789 = 1.2; set(o_52474, NM(2728), Value(t110789), SITE(73513)); t110789; });
if ((t_52477 < 3.0)) {
(void)(need3_52472 = true);
}
}
}
if (!need3_52472) {
return null;
}
({ const Value t110790 = get(self, NM(2277), SITE(73514)); const Value t110792 = get(t110790, NM(956), SITE(73515)); const double t110793 = (num(t110792) + 1.0); set(t110790, NM(956), Value(t110793), SITE(73516)); t110793; });
for (Walk t110794(get(T4_52471, NM(183), SITE(73517))); t110794.next();) { Value o_52480 = t110794.now();
if (((((less(get(o_52480, NM(114), SITE(73518)), Value(0.0), 0) && !truthy(get(o_52480, NM(523), SITE(73519)))) && ({ Value t110795 = get(o_52480, NM(77), SITE(73520)); less(t110795, Value((num(s2_52468) - 4.0)), 1); })) && ((num(get(o_52480, NM(77), SITE(73521))) - num(s2_52468)) < reach7_52473)) && equal(N8_52470, Value(1.0)))) {
{
(void)({ const double t110797 = Jmin(num(({ const Value t110796 = get(o_52480, NM(1993), SITE(73522)); !t110796.none() ? t110796 : Value(9.0); })), (-0.35)); set(o_52480, NM(1993), Value(t110797), SITE(73523)); t110797; });
(void)({ const double t110798 = 0.8; set(o_52480, NM(2728), Value(t110798), SITE(73524)); t110798; });
}
}
}
return Value((less(N8_52470, Value(1.0), 1) ? 0.5 : 0.47));
}
// feel 22325
Value w7878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52624 = c[0]; Value white2_52625 = c[1]; Value made4_52626 = c[2]; 
(void)({ const double t111169 = Jmax(0.45, ({ double t111168 = ({ double t111167 = (1.0 - (0.32 * Jmin(1.0, ({ Value t111165 = ({ const Value t111163 = get(here3_52624, NM(103), SITE(73921)); truthy(t111163) ? t111163 : Value(0.0); }); Jmax(num(t111165), (num(({ const Value t111164 = get(here3_52624, NM(488), SITE(73922)); truthy(t111164) ? t111164 : Value(0.0); })) * 0.8)); })))); (t111167 - (0.5 * num(({ const Value t111166 = white2_52625; truthy(t111166) ? t111166 : Value(0.0); })))); }); (t111168 * (equal(made4_52626, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(642), Value(t111169), SITE(73923)); t111169; });
return undefined;
}
// most 22494
Value w7899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52759 = c[0]; Value to_52760 = c[1]; 
Value z0_52761 = ({ const Value t111380 = self; ({ const Value t111381[] = {o_52759}; invoke(t111380, NM(108), SITE(74102), t111381, uint32_t(1)); }); }); Value h4_52762 = ({ const Value t111382[] = {o_52759}; call(G.halfOf_798, undefined, t111382, uint32_t(1)); });
for (Walk t111383(({ const Value t111384 = self; ({ const Value t111385[] = {o_52759, Value(1.0)}; invoke(t111384, NM(979), SITE(74103), t111385, uint32_t(2)); }); })); t111383.next();) { Value e_52763 = t111383.now();
if (less(get(e_52763, NM(1138), SITE(74104)), Value(1.0), 0)) {
{
if ((less(to_52760, z0_52761, 1) && ({ Value t111386 = get(e_52763, NM(95), SITE(74105)); less(t111386, Value((num(z0_52761) - 0.3)), 1); }))) {
(void)(to_52760 = Value(Jmax(num(z0_52761), ({ Value t111388 = to_52760; Jmin(num(t111388), ({ double t111387 = (num(get(e_52763, NM(95), SITE(74106))) - num(h4_52762)); (t111387 - G.TIGHT_800); })); }))));
} else {
if ((less(to_52760, z0_52761, 0) && ({ Value t111389 = get(e_52763, NM(96), SITE(74107)); less(t111389, add(z0_52761, Value(0.3)), 0); }))) {
(void)(to_52760 = Value(Jmin(num(z0_52761), ({ Value t111391 = to_52760; Jmax(num(t111391), num(({ Value t111390 = add(get(e_52763, NM(96), SITE(74108)), h4_52762); add(t111390, Value(G.TIGHT_800)); }))); }))));
}
}
}
}
}
return to_52760;
}
// waits 22867
Value w7938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52961 = c[0]; Value t_52962 = c[1]; 
return ({ const bool t111897 = (less(t_52962, ({ const Value t111892 = self; ({ const Value t111893[] = {o_52961}; invoke(t111892, NM(1644), SITE(74603), t111893, uint32_t(1)); }); }), 1) && less(t_52962, Value(13.0), 0)); !t111897 ? Value(t111897) : ({ const Value t111895 = o_52961; Value t111894 = get(t111895, NM(2770), SITE(74604)); if (t111894.none()) { t111894 = Value(less(({ const Value t111896 = get(self, NM(830), SITE(74606)); invoke(t111896, NM(1269), SITE(74607), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t111895, NM(2770), t111894, SITE(74605)); } t111894; }); });
}
// flee 22893
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52975 = c[0]; Value r_52976 = c[1]; Value t_52977 = c[2]; Value why_52978 = c[3]; Value how_52979 = c[4]; 
Value T4_52980 = get(self, NM(830), SITE(74657)); Value S37_52981 = get(self, NM(601), SITE(74658)); bool first3_52982 = ({ Value t111939 = get(o_52975, NM(2730), SITE(74659)); equal(t111939, ({ 0.0; undefined; })); });
if (truthy(get(r_52976, NM(317), SITE(74660)))) {
{
Value q2_52984 = get(r_52976, NM(317), SITE(74661)); Value was_52985 = get(q2_52984, NM(2730), SITE(74662));
(void)({ const Value t111940 = ({ 0.0; undefined; }); set(q2_52984, NM(1993), t111940, SITE(74663)); t111940; });
(void)({ const double t111941 = 0.0; set(q2_52984, NM(2728), Value(t111941), SITE(74664)); t111941; });
(void)({ const Value t111944 = ({ const Value t111942 = S37_52981; ({ const Value t111943[] = {q2_52984, get(r_52976, NM(504), SITE(74665))}; invoke(t111942, NM(1993), SITE(74666), t111943, uint32_t(2)); }); }); set(q2_52984, NM(2730), t111944, SITE(74667)); t111944; });
(void)({ const Value t111945 = get(T4_52980, NM(833), SITE(74668)); ({ const Value t111946[] = {q2_52984, get(q2_52984, NM(2730), SITE(74669)), Value(1.1), Value(true)}; invoke(t111945, NM(1993), SITE(74670), t111946, uint32_t(4)); }); });
if (truthy(({ const bool t111947 = equal(was_52985, ({ 0.0; undefined; })); t111947 ? Value(t111947) : get(r_52976, NM(80), SITE(74671)); }))) {
{
({ const Value t111948 = get(self, NM(2277), SITE(74672)); const Value t111949 = (truthy(get(r_52976, NM(80), SITE(74673))) ? TX(6675) : TX(6676)); const Value t111950 = element(t111948, t111949); const double t111951 = (num(t111950) + 1.0); put(t111948, t111949, Value(t111951)); t111951; });
(void)({ const Value t111952 = self; ({ const Value t111953[] = {q2_52984, Value(G.LONG_749), TX(6674), Value(0.15)}; invoke(t111952, NM(2111), SITE(74674), t111953, uint32_t(4)); }); });
}
}
if (truthy(get(r_52976, NM(80), SITE(74675)))) {
(void)({ const Value t111954 = get(get(r_52976, NM(80), SITE(74676)), NM(854), SITE(74677)); set(q2_52984, NM(2772), t111954, SITE(74678)); t111954; });
}
(void)({ const Value t111955 = add(get(T4_52980, NM(123), SITE(74679)), Value(1.2)); set(q2_52984, NM(2773), t111955, SITE(74680)); t111955; });
(void)({ Value t111957; t111957 = ({ const Value t111958 = self; const Value t111959 = get(t111958, NM(1912), SITE(74681)); if (t111959.none()) goto L111956; ({ const Value t111960[] = {made(SHAPE(1348), {q2_52984, (truthy(get(r_52976, NM(80), SITE(74682))) ? Value(9.0) : t_52977), ({ const Value t111961 = get(r_52976, NM(80), SITE(74683)); truthy(t111961) ? t111961 : made(SHAPE(1349), {get(r_52976, NM(504), SITE(74684)), Value(false)}); }), (truthy(get(r_52976, NM(80), SITE(74685))) ? TX(6675) : TX(6676))})}; call(t111959, t111958, t111960, uint32_t(1)); }); }); L111956: t111957; });
}
}
Value l_52983 = ({ const Value t111962 = S37_52981; ({ const Value t111963[] = {o_52975, get(r_52976, NM(108), SITE(74686))}; invoke(t111962, NM(1993), SITE(74687), t111963, uint32_t(2)); }); });
(void)({ const Value t111964 = ({ 0.0; undefined; }); set(o_52975, NM(1993), t111964, SITE(74688)); t111964; });
(void)({ const double t111965 = 0.0; set(o_52975, NM(2728), Value(t111965), SITE(74689)); t111965; });
(void)({ const Value t111966 = l_52983; set(o_52975, NM(2730), t111966, SITE(74690)); t111966; });
(void)({ const Value t111967 = get(r_52976, NM(854), SITE(74691)); set(o_52975, NM(2772), t111967, SITE(74692)); t111967; });
(void)({ const Value t111968 = (truthy(get(r_52976, NM(1271), SITE(74694))) ? get(r_52976, NM(108), SITE(74693)) : ({ 0.0; undefined; })); set(o_52975, NM(2768), t111968, SITE(74695)); t111968; });
(void)({ const Value t111969 = get(T4_52980, NM(833), SITE(74696)); ({ const Value t111970[] = {o_52975, l_52983, Value(Jmax(0.7, Jmin(3.0, num(add(t_52977, Value(0.5)))))), Value(true)}; invoke(t111969, NM(1993), SITE(74697), t111970, uint32_t(4)); }); });
if ((((!truthy(get(r_52976, NM(854), SITE(74698))) && (std::fabs((num(l_52983) - Jround(num(l_52983)))) < 0.2)) && less(l_52983, Value((-0.2)), 1)) && less(l_52983, Value((num(({ const Value t111971[] = {get(o_52975, NM(554), SITE(74699)), get(o_52975, NM(114), SITE(74700))}; call(G.lanesOf_239, undefined, t111971, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t111972 = Jround(num(l_52983)); set(o_52975, NM(519), Value(t111972), SITE(74701)); t111972; });
(void)({ const double t111973 = 0.0; set(o_52975, NM(2302), Value(t111973), SITE(74702)); t111973; });
}
}
(void)({ Value t111975; t111975 = ({ const Value t111976 = self; const Value t111977 = get(t111976, NM(1912), SITE(74703)); if (t111977.none()) goto L111974; ({ const Value t111978[] = {made(SHAPE(1348), {o_52975, t_52977, r_52976, why_52978})}; call(t111977, t111976, t111978, uint32_t(1)); }); }); L111974: t111975; });
if (!first3_52982) {
return undefined;
}
({ const Value t111979 = get(self, NM(2277), SITE(74704)); const Value t111980 = why_52978; const Value t111981 = element(t111979, t111980); const double t111982 = (num(t111981) + 1.0); put(t111979, t111980, Value(t111982)); t111982; });
(void)({ const double t111983 = 1.0; set(self, NM(2216), Value(t111983), SITE(74705)); t111983; });
(void)({ const Value t111984 = why_52978; set(self, NM(1271), t111984, SITE(74706)); t111984; });
if (!equal(how_52979, ({ 0.0; undefined; }))) {
(void)({ const Value t111985 = self; ({ const Value t111986[] = {o_52975, how_52979, TX(6674)}; invoke(t111985, NM(2111), SITE(74707), t111986, uint32_t(3)); }); });
}
return undefined;
}
// same 23524
Value f7990(Value q2_53275, Value o_53273) { 
return ({ const bool t112976 = ({ Value t112972 = get(q2_53275, NM(135), SITE(75744)); equal(t112972, get(o_53273, NM(135), SITE(75745))); }); !t112976 ? Value(t112976) : ({ const Value t112975 = get(o_53273, NM(1393), SITE(75746)); truthy(t112975) ? t112975 : Value((({ Value t112973 = get(q2_53275, NM(267), SITE(75747)); equal(t112973, get(o_53273, NM(267), SITE(75748))); }) && ({ Value t112974 = get(q2_53275, NM(555), SITE(75749)); equal(t112974, get(o_53273, NM(555), SITE(75750))); }))); }); });
}
Value w7990(const Call& c) { (void)c; const Value o_53273 = c.fn->held_()[0]; return Value(f7990(c[0], o_53273)); }
// reach2 28688
Value w8216(const Call& c) { (void)c;     Value q2_54095 = c[0]; 
Value x_54096 = Value(0.0); Value y_54097 = Value(0.0); double low9_54098 = 9.0;
double s2_54099 = std::sin((-num(get(q2_54095, NM(761), SITE(77844))))); double k_54100 = std::cos(num(get(q2_54095, NM(761), SITE(77845))));
for (Walk t115159(({ const Value t115161 = get(q2_54095, NM(182), SITE(77846)); ({ const Value t115162[] = {regex(TX(6701), "g")}; invoke(t115161, NM(2268), SITE(77847), t115162, uint32_t(1)); }); })); t115159.next();) { const Value t115160 = listOf(t115159.now()); Value t_54103 = element(t115160, 1.0); Value n3_54104 = element(t115160, 2.0);
{
Value v_54105 = ({ const Value t115166 = ({ const Value t115165 = ({ const Value t115163 = n3_54104; ({ const Value t115164[] = {regex(TX(6700), "g")}; invoke(t115163, NM(1045), SITE(77848), t115164, uint32_t(1)); }); }); truthy(t115165) ? t115165 : Value(array()); }); ({ const Value t115167[] = {global(NM(1043), SITE(77849))}; invoke(t115166, NM(16), SITE(77850), t115167, uint32_t(1)); }); });
if (equal(t_54103, TX(1891))) {
(void)(x_54096 = element(v_54105, 0.0));
} else {
if (equal(t_54103, TX(1622))) {
(void)(y_54097 = element(v_54105, 0.0));
} else {
{
(void)(x_54096 = element(v_54105, (num(lengthOf(v_54105, SITE(77851))) - 2.0)));
(void)(y_54097 = element(v_54105, (num(lengthOf(v_54105, SITE(77852))) - 1.0)));
}
}
}
(void)(low9_54098 = ({ double t115169 = low9_54098; Jmin(t115169, ({ double t115168 = (num(x_54096) * s2_54099); (t115168 + (num(y_54097) * k_54100)); })); }));
}
}
double need3_54101 = Jmax(0.0, (num(({ double t115170 = low9_54098; add(Value(t115170), element(get(q2_54095, NM(221), SITE(77853)), 1.0)); })) - 0.05)); double dip2_54102 = Jmin((0.07 * num(get(q2_54095, NM(428), SITE(77854)))), need3_54101);
(void)({ const double t115171 = Jmin(0.45, ((need3_54101 - dip2_54102) / Jmax(0.1, (-low9_54098)))); set(q2_54095, NM(151), Value(t115171), SITE(77855)); t115171; });
return Value(dip2_54102);
}
// function 29610
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_54460 = c.fn->held_()[0];  Value a2_54463 = c[0]; 
return Value(((((((!truthy(get(a2_54463, NM(928), SITE(78392))) && !truthy(get(a2_54463, NM(952), SITE(78393)))) && !truthy(get(a2_54463, NM(936), SITE(78394)))) && less(({ const Value t115889[] = {Value((num(get(a2_54463, NM(7), SITE(78395))) - num(D9_54460)))}; call(G.abs5_1042, undefined, t115889, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_54463, NM(108), SITE(78396)), Value(23.5), 1)) && less(get(a2_54463, NM(108), SITE(78397)), Value(26.3), 0)) && (({ Value t115890 = get(a2_54463, NM(111), SITE(78398)); !equal(t115890, ({ 0.0; undefined; })); }) || (less(get(a2_54463, NM(108), SITE(78399)), Value(24.6), 1) && less(get(a2_54463, NM(108), SITE(78400)), Value(25.5), 0)))));
}
// function 30795
Value w8402(const Call& c) { (void)c;   const Value K_54797 = c.fn->held_()[0]; const Value g_54799 = c.fn->held_()[1]; const Value z_54800 = c.fn->held_()[2];   
return ({ const Value t117262 = K_54797; ({ const Value t117263[] = {g_54799, z_54800}; invoke(t117262, NM(1474), SITE(79661), t117263, uint32_t(2)); }); });
}
// function 31219
static Sleeper g8424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54857 = c.fn->held_()[0]; const Value i_54875 = c.fn->held_()[1]; const Value c2_54874 = c.fn->held_()[2]; const Value s2_54859 = c.fn->held_()[3]; const Value scared_54865 = c.fn->held_()[4]; const Value v_54863 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t117476 = S37_54857; ({ const Value t117477[] = {Value((num(i_54875) * 0.25))}; invoke(t117476, NM(856), SITE(79823), t117477, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t117478 = c2_54874; ({ const Value t117479[] = {(less(s2_54859, Value(0.0), 1) ? add(element(get(S37_54857, NM(322), SITE(79824)), 1.0), Value(2.0)) : Value((num(element(get(S37_54857, NM(322), SITE(79825)), 0.0)) - 2.0))), get(c2_54874, NM(108), SITE(79826)), made(SHAPE(181), {(truthy(scared_54865) ? Value((num(v_54863) * 3.2)) : v_54863)})}; invoke(t117478, NM(918), SITE(79827), t117479, uint32_t(3)); }); })});
(void)({ const bool t117480 = true; set(c2_54874, NM(928), Value(t117480), SITE(79828)); t117480; });
co_return undefined;
}
Value w8424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 37450
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55499 = c[0]; 
Value L3_55500 = self; bool near13_55502 = (equal(get(g_55499, NM(519), SITE(82261)), TX(1108)) || equal(get(g_55499, NM(519), SITE(82262)), TX(932)));
return ({ Obj* t120772 = object(12); t120772->put(NM(236), g_55499); accessor(t120772, NM(7), Value(function(w8630, "x", 0, {g_55499, L3_55500}, 0)), false); accessor(t120772, NM(108), Value(function(w8631, "z", 0, {g_55499}, 0)), false); accessor(t120772, NM(84), Value(function(w8632, "side", 0, {g_55499, Value(near13_55502)}, 0)), false); t120772->put(NM(58), get(g_55499, NM(58), SITE(82263))); accessor(t120772, NM(533), Value(function(w8633, "back", 0, {g_55499}, 0)), false); accessor(t120772, NM(359), Value(function(w8634, "front", 0, {g_55499}, 0)), false); t120772->put(NM(924), Value(function(w8635, "out", 1, {L3_55500, Value(near13_55502)}, 0))); t120772->put(NM(931), Value(function(w8636, "into", 1, {L3_55500, g_55499}, 0))); t120772->put(NM(932), Value(function(w8637, "start", 0, {L3_55500}, 0))); t120772->put(NM(933), Value(function(w8638, "leave", 0, {g_55499, L3_55500}, 0))); t120772->put(NM(955), Value(function(w8639, "dash", 0, {g_55499, L3_55500}, 0))); Value{t120772}; });
}
// crate 38333
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value K_56204 = c[0]; Value a2_56205 = c[1]; Value x_56206 = c[2]; Value y_56207 = c[3]; Value m3_56208 = c[4]; Value t_56209 = c[5]; Value line8_56210 = c[6]; 
Value P14_56211 = ({ const Value t122246[] = {K_56204, a2_56205, x_56206, y_56207, m3_56208, line8_56210}; call(G.pen2_1184, undefined, t122246, uint32_t(6)); });
(void)({ const Value t122247 = P14_56211; ({ const Value t122248[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t122249[] = {TX(429)}; call(t_56209, undefined, t122249, uint32_t(1)); })}; invoke(t122247, NM(82), SITE(83454), t122248, uint32_t(5)); }); });
{ double i_56212 = 0.0;
for (; (i_56212 < 5.0); (i_56212 = (i_56212 + 1.0))) {
(void)({ const Value t122251 = P14_56211; ({ const Value t122252[] = {Value(((-0.26) + (i_56212 * 0.13))), Value(0.36), Value(0.07), ({ const Value t122253[] = {({ const Value t122255 = get(a2_56205, NM(149), SITE(83455)); truthy(t122255) ? t122255 : ({ Value t122254 = listed({TX(406), TX(430), TX(408)}); element(t122254, Jmod(i_56212, 3.0)); }); })}; call(t_56209, undefined, t122253, uint32_t(1)); }), Value(false)}; invoke(t122251, NM(231), SITE(83456), t122252, uint32_t(5)); }); });
} }
return undefined;
}
// rnd 38580
Value w8820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t122632[] = {get(get(self, NM(4), SITE(83673)), NM(106), SITE(83674)), Value(830.0), Value(({ const Value t122633 = self; const Value t122635 = get(t122633, NM(115), SITE(83675)); const double t122636 = (num(t122635) + 1.0); set(t122633, NM(115), Value(t122636), SITE(83676)); t122636; }))}; call(G.hash_224, undefined, t122632, uint32_t(3)); });
}
// a2 39682
Value f8846(Value v_56574, double s2_56575, Value f3_56569, Value n3_56571) { if (missing(s2_56575)) s2_56575 = 1.0; 
return ({ const Value t123288[] = {listed({Value(((num(element(v_56574, 0.0)) * num(n3_56571)) * s2_56575)), Value(((num(element(v_56574, 1.0)) * num(n3_56571)) * s2_56575)), Value(((num(element(v_56574, 2.0)) * num(n3_56571)) * s2_56575))})}; call(f3_56569, undefined, t123288, uint32_t(1)); });
}
// function 44772
Value w9005(const Call& c) { (void)c;     Value t2_57198 = c[0]; 
return ({ const Value t124562 = ({ const Value t124560 = t2_57198; ({ const Value t124561[] = {TX(1)}; invoke(t124560, NM(20), SITE(85026), t124561, uint32_t(1)); }); }); ({ const Value t124563[] = {global(NM(1043), SITE(85027))}; invoke(t124562, NM(16), SITE(85028), t124563, uint32_t(1)); }); });
}
// plant 46167
Value w9072(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1546;
}
// function 46508
Value w9159(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_57525 = c.fn->held_()[0]; const Value k0_57376 = c.fn->held_()[1];  Value v_57527 = c[0]; Value i_57528 = c[1]; 
return ({ const Value t125180[] = {Value(({ double t125183 = ({ double t125182 = (({ double t125181 = (num(v_57527) * 0.3); (t125181 + (num(element(own8_57525, i_57528)) * 0.7)); }) * 0.6); (t125182 + (num(element(get(k0_57376, NM(291), SITE(85324)), i_57528)) * 0.4)); }); (t125183 / num(element(get(k0_57376, NM(291), SITE(85325)), i_57528))); })), Value(0.7), Value(1.16)}; call(G.clamp4_220, undefined, t125180, uint32_t(3)); });
}
// function 46644
Value w9186(const Call& c) { (void)c;     Value m3_57676 = c[0]; 
return element(element(get(m3_57676, NM(221), SITE(85407)), 0.0), 0.0);
}
// add10 48634
Value f9300(Value k_58504, double w_58505, Value l_58500) { 
return ({ const Value t126873 = l_58500; ({ const Value t126874[] = {listed({k_58504, Value(w_58505)})}; invoke(t126873, NM(2), SITE(86148), t126874, uint32_t(1)); }); });
}
// o 51136
Value w9496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60044 = c[0]; Value b_60045 = c[1]; Value r_60046 = c[2]; Value f3_60047 = c[3]; Value t130701 = c[4]; if (t130701.undef()) t130701 = Value(1.0); Value s2_60048 = t130701; Value lw_60049 = c[5]; 
Value x_60050 = get(self, NM(7), SITE(89350));
(void)({ const Value t130702 = x_60050; invoke(t130702, NM(159), SITE(89351), nullptr, uint32_t(0)); });
(void)({ const Value t130703 = x_60050; ({ const Value t130704[] = {a2_60044, b_60045, r_60046, Value(0.0), Value(G.TAU28_1485)}; invoke(t130703, NM(175), SITE(89352), t130704, uint32_t(5)); }); });
if (truthy(f3_60047)) {
{
(void)({ const Value t130705 = f3_60047; set(x_60050, NM(25), t130705, SITE(89353)); t130705; });
(void)({ const Value t130706 = x_60050; invoke(t130706, NM(161), SITE(89354), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130707 = self; ({ const Value t130708[] = {s2_60048, lw_60049}; invoke(t130707, NM(239), SITE(89355), t130708, uint32_t(2)); }); });
return undefined;
}
// shade 51197
Value w9503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60091 = c[0]; Value l_60092 = c[1]; Value t130756 = c[2]; if (t130756.undef()) t130756 = Value(0.45); Value al_60093 = t130756; Value t130757 = c[3]; if (t130757.undef()) t130757 = Value(0.035); Value b_60094 = t130757; 
(void)({ Value t130758 = get(self, NM(7), SITE(89390)); double t130759 = Jmax(num(b_60094), (2.0 / num(get(self, NM(135), SITE(89391))))); f1760(t130758, a2_60091, Value(0.0), l_60092, Value(t130759), listed({Value(5.0), Value(7.0), Value(9.0)}), al_60093); });
return undefined;
}
// chain 51481
Value w9529(const Call& c) { Globals& G = *now_; (void)c;     Value p_60192 = c[0]; Value a2_60193 = c[1]; Value b_60194 = c[2]; Value load_60195 = c[3]; 
double n3_60196 = Jmax(2.0, Jround((({ double t131028 = ({ Value t131026 = element(b_60194, 0.0); (num(t131026) - num(element(a2_60193, 0.0))); }); Jhypot(t131028, ({ Value t131027 = element(b_60194, 1.0); (num(t131027) - num(element(a2_60193, 1.0))); })); }) / 0.045)));
{ double i_60197 = 0.0;
for (; (i_60197 < n3_60196); (i_60197 = (i_60197 + 1.0))) {
{
double u_60198 = ((i_60197 + 0.5) / n3_60196); Value X_60199 = ({ const Value t131030[] = {element(a2_60193, 0.0), element(b_60194, 0.0), Value(u_60198)}; call(G.mix6_1487, undefined, t131030, uint32_t(3)); }); Value Y_60200 = ({ const Value t131031[] = {element(a2_60193, 1.0), element(b_60194, 1.0), Value(u_60198)}; call(G.mix6_1487, undefined, t131031, uint32_t(3)); });
(void)({ const Value t131032 = p_60192; ({ const Value t131033[] = {X_60199, Y_60200, Value(0.016), Value(0.0), (truthy(double(i32(i_60197) & i32(1.0))) ? TX(1636) : TX(4307)), Value(0.007)}; invoke(t131032, NM(112), SITE(89545), t131033, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 52853
Value w9666(const Call& c) { (void)c;     Value v_60666 = c[0]; 
return Value((num(v_60666) * 0.9));
}
// topOf 54829
Value w9779(const Call& c) { Globals& G = *now_; (void)c;     Value l_61281 = c[0]; 
Value y_61282 = ({ const Value t133396 = G.TOPS3_1726; ({ const Value t133397[] = {l_61281}; invoke(t133396, NM(176), SITE(91009), t133397, uint32_t(1)); }); });
if (({ Value t133398 = y_61282; equal(t133398, ({ 0.0; undefined; })); })) {
{
(void)(y_61282 = Value(1.0));
for (Walk t133399(({ const Value t133400 = get(l_61281, NM(208), SITE(91010)); truthy(t133400) ? t133400 : Value(array()); })); t133399.next();) { Value q2_61283 = t133399.now();
if (less(lengthOf(q2_61283, SITE(91011)), Value(5.0), 1)) {
{ double i_61284 = 0.0;
for (; ({ double t133402 = i_61284; less(Value(t133402), lengthOf(q2_61283, SITE(91012)), 0); }); (i_61284 = (i_61284 + 1.0))) {
{
Value a2_61285 = element(q2_61283, i_61284); Value b_61286 = element(q2_61283, ({ double t133403 = (i_61284 + 1.0); Jmod(t133403, num(lengthOf(q2_61283, SITE(91013)))); }));
if (({ bool t133404 = less(element(a2_61285, 0.0), Value(0.0), 2); !(t133404 == less(element(b_61286, 0.0), Value(0.0), 2)); })) {
{
Value v_61287 = ({ Value t133409 = element(a2_61285, 1.0); add(t133409, Value(({ double t133408 = ({ double t133406 = ({ Value t133405 = element(b_61286, 1.0); (num(t133405) - num(element(a2_61285, 1.0))); }); (t133406 * (0.0 - num(element(a2_61285, 0.0)))); }); (t133408 / ({ Value t133407 = element(b_61286, 0.0); (num(t133407) - num(element(a2_61285, 0.0))); })); }))); });
if (less(v_61287, Value(0.1), 1)) {
(void)(y_61282 = Value(Jmin(num(y_61282), num(v_61287))));
}
}
}
}
} }
}
}
(void)({ const Value t133410 = G.TOPS3_1726; ({ const Value t133411[] = {l_61281, (y_61282 = (less(y_61282, Value(1.0), 0) ? add(y_61282, Value(0.015)) : Value(0.42)))}; invoke(t133410, NM(179), SITE(91014), t133411, uint32_t(2)); }); });
}
}
return y_61282;
}
// sailboats 60085
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K_61920 = c[0]; Value i_61921 = c[1]; Value T4_61922 = c[2]; 
(void)({ const Value t135163 = get(K_61920, NM(128), SITE(92055)); invoke(t135163, NM(31), SITE(92056), nullptr, uint32_t(0)); });
(void)({ const Value t135164 = G.sights2_577; ({ const Value t135165[] = {K_61920, i_61921, T4_61922}; invoke(t135164, NM(2972), SITE(92057), t135165, uint32_t(3)); }); });
(void)({ const Value t135166 = get(K_61920, NM(128), SITE(92058)); invoke(t135166, NM(38), SITE(92059), nullptr, uint32_t(0)); });
return undefined;
}
// ropeOf 60146
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value K_61985 = c[0]; Value i_61986 = c[1]; 
double dir_61987 = (truthy(double(i32(num(get(i_61986, NM(106), SITE(92133)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_61988 = Value(function(w9884, "X", 1, {i_61986, Value(dir_61987)}, 2)); Value l_61989 = ({ Arr* t135245 = array(3); t135245->push(listed({Value(4.0), add(({ const Value t135246 = get(K_61985, NM(119), SITE(92134)); ({ const Value t135247[] = {f9884(Value(4.0), i_61986, dir_61987)}; invoke(t135246, NM(40), SITE(92135), t135247, uint32_t(1)); }); }), Value(15.5))})); spread(t135245, ({ const Value t135248 = G.TOWERS_1794; ({ const Value t135249[] = {Value(function(w9885, "", 1, {K_61985, X_61988, i_61986, Value(dir_61987)}, 2))}; invoke(t135248, NM(16), SITE(92136), t135249, uint32_t(1)); }); })); t135245->push(listed({Value(940.0), add(({ const Value t135250 = get(K_61985, NM(78), SITE(92137)); ({ const Value t135251[] = {f9884(Value(940.0), i_61986, dir_61987), Value(940.0)}; invoke(t135250, NM(53), SITE(92138), t135251, uint32_t(2)); }); }), Value(9.0))})); Value{t135245}; });
return made(SHAPE(1586), {X_61988, Value(dir_61987), l_61989, Value(function(w9886, "y", 1, {l_61989}, 0))});
}
// over6 60577
Value w9939(const Call& c) { (void)c;     Value first3_62253 = c[0]; 
return Value(function(w9940, "", 9, {first3_62253}, 2));
}
// share 60580
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62254 = c.fn->held_()[0]; const Value sd_62263 = c.fn->held_()[1]; const Value n3_62255 = c.fn->held_()[2];  Value X_62267 = c[0]; Value zz_62268 = c[1]; 
Value o_62269 = ({ const Value t136058 = get(K_62254, NM(119), SITE(92606)); ({ const Value t136059[] = {X_62267, Value(function(w9942, "", 1, {}, 2))}; invoke(t136058, NM(302), SITE(92607), t136059, uint32_t(2)); }); });
return Value((less(o_62269, Value(0.5), 0) ? 0.0 : ({ double t136067 = ({ Value t136062 = ({ const Value t136060[] = {sd_62263, X_62267, zz_62268}; call(G.crag_1816, undefined, t136060, uint32_t(3)); }); (num(t136062) * num(({ const Value t136061[] = {o_62269, Value(0.5), Value(0.95)}; call(G.ease_223, undefined, t136061, uint32_t(3)); }))); }); (t136067 * num(({ const Value t136063[] = {({ const Value t136064[] = {({ const Value t136065[] = {sd_62263, add(Value(700.0), n3_62255), X_62267, zz_62268}; call(G.jags_1815, undefined, t136065, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t136064, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t136066[] = {o_62269, Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t136066, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t136063, uint32_t(3)); }))); })));
}
// umbrella2 61137
Value w10002(const Call& c) { (void)c;     Value P14_62454 = c[0]; Value a2_62455 = c[1]; Value h4_62456 = c[2]; Value w_62457 = c[3]; Value q2_62458 = c[4]; 
(void)({ const Value t136261 = P14_62454; ({ const Value t136262[] = {listed({listed({listed({a2_62455, Value(0.0)}), listed({a2_62455, h4_62456})})}), get(P14_62454, NM(239), SITE(92789)), Value(1.0)}; invoke(t136261, NM(246), SITE(92790), t136262, uint32_t(3)); }); });
(void)({ const Value t136263 = P14_62454; ({ const Value t136264[] = {listed({listed({Value((num(a2_62455) - num(w_62457))), Value((num(h4_62456) - 0.5))}), listed({Value((num(a2_62455) - (num(w_62457) * 0.5))), Value((num(h4_62456) - 0.05))}), listed({a2_62455, add(h4_62456, Value(0.15))}), listed({add(a2_62455, Value((num(w_62457) * 0.5))), Value((num(h4_62456) - 0.05))}), listed({add(a2_62455, w_62457), Value((num(h4_62456) - 0.5))})}), q2_62458}; invoke(t136263, NM(245), SITE(92791), t136264, uint32_t(2)); }); });
return undefined;
}
// howl 63332
Value w10199(const Call& c) { (void)c;     Value K_63481 = c[0]; Value q2_63482 = c[1]; Value T4_63483 = c[2]; 
{ double j_63484 = 0.0;
for (; ({ double t139021 = j_63484; (t139021 < (1.0 + double(i32((num(({ const Value t139019 = T4_63483; ({ const Value t139020[] = {Value(1.0)}; invoke(t139019, NM(126), SITE(94455), t139020, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_63484 = (j_63484 + 1.0))) {
{
Value X_63485 = ({ Value t139022 = get(q2_63482, NM(77), SITE(94456)); add(t139022, Value((j_63484 * 5.0))); });
(void)({ const Value t139023 = K_63481; ({ const Value t139024[] = {TX(7475), X_63485, get(q2_63482, NM(108), SITE(94457)), made(SHAPE(1625), {Value((truthy(double(i32(j_63484) & i32(1.0))) ? (-1.0) : 1.0)), TX(7476)})}; invoke(t139023, NM(946), SITE(94458), t139024, uint32_t(4)); }); });
}
} }
return undefined;
}
// range2 63838
Value w10252(const Call& c) { (void)c;     Value near__63764 = c[0]; Value far__63765 = c[1]; Value w_63766 = c[2]; 
return Value(function(w10253, "", 5, {near__63764, far__63765, w_63766}, 2));
}
// function 64707
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64036 = c.fn->held_()[0];  Value K_64037 = c[0]; Value i_64038 = c[1]; Value T4_64039 = c[2]; 
if (!truthy(({ const Value t140171[] = {K_64037, i_64038}; call(G.wet3_1833, undefined, t140171, uint32_t(2)); }))) {
return ({ const Value t140172[] = {K_64037, i_64038, T4_64039}; call(f3_64036, undefined, t140172, uint32_t(3)); });
}
Value z_64040 = add(({ const Value t140173[] = {get(K_64037, NM(119), SITE(95162)), get(i_64038, NM(77), SITE(95163))}; call(G.far2_475, undefined, t140173, uint32_t(2)); }), Value(24.0));
if (less(z_64040, Value(200.0), 0)) {
return undefined;
}
double m3_64041 = ({ Value t140174 = get(K_64037, NM(181), SITE(95164)); (num(t140174) / num(add(z_64040, get(K_64037, NM(285), SITE(95165))))); });
(void)({ const Value t140175[] = {K_64037, ({ Obj* t140176 = object(2); copyInto(t140176, i_64038); t140176->put(NM(108), z_64040); Value{t140176}; }), ({ Obj* t140177 = object(5); copyInto(t140177, T4_64039); t140177->put(NM(83), ({ const Value t140178 = K_64037; ({ const Value t140179[] = {get(i_64038, NM(77), SITE(95166)), z_64040}; invoke(t140178, NM(296), SITE(95167), t140179, uint32_t(2)); }); })); t140177->put(NM(8), add(({ const Value t140180 = K_64037; ({ const Value t140181[] = {({ const Value t140182 = get(K_64037, NM(78), SITE(95168)); ({ const Value t140183[] = {get(i_64038, NM(77), SITE(95169)), z_64040}; invoke(t140182, NM(53), SITE(95170), t140183, uint32_t(2)); }); }), z_64040}; invoke(t140180, NM(297), SITE(95171), t140181, uint32_t(2)); }); }), Value(1.0))); t140177->put(NM(235), Value(m3_64041)); t140177->put(NM(240), ({ const Value t140184[] = {K_64037, z_64040}; call(G.near23_1820, undefined, t140184, uint32_t(2)); })); Value{t140177}; })}; call(f3_64036, undefined, t140175, uint32_t(3)); });
return undefined;
}
// ridge3 65240
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64086 = c[0]; Value k_64087 = c[1]; Value x_64088 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t140235[] = {sd_64086, k_64087, x_64088}; call(G.noise_225, undefined, t140235, uint32_t(3)); })))));
}
// shade3 65753
Value w10384(const Call& c) { (void)c;     Value K_64254 = c[0]; Value P14_64255 = c[1]; Value l_64256 = c[2]; Value d_64257 = c[3]; Value al_64258 = c[4]; 
Value c2_64259 = get(K_64254, NM(128), SITE(95345));
(void)({ const Value t140478 = c2_64259; invoke(t140478, NM(31), SITE(95346), nullptr, uint32_t(0)); });
(void)({ const Value t140479 = P14_64255; ({ const Value t140480[] = {l_64256}; invoke(t140479, NM(244), SITE(95347), t140480, uint32_t(1)); }); });
(void)({ const Value t140481 = c2_64259; invoke(t140481, NM(290), SITE(95348), nullptr, uint32_t(0)); });
(void)({ const Value t140482 = P14_64255; ({ const Value t140483[] = {d_64257, al_64258}; invoke(t140482, NM(250), SITE(95349), t140483, uint32_t(2)); }); });
(void)({ const Value t140484 = c2_64259; invoke(t140484, NM(38), SITE(95350), nullptr, uint32_t(0)); });
return undefined;
}
// fighter 65776
Value w10386(const Call& c) { (void)c;     Value P14_64271 = c[0]; Value a2_64272 = c[1]; Value b_64273 = c[2]; Value t140505 = c[3]; if (t140505.undef()) t140505 = Value(1.0); Value k_64274 = t140505; Value t140506 = c[4]; if (t140506.undef()) t140506 = Value(0.0); Value up6_64275 = t140506; 
Value R3_64276 = Value(function(w10387, "R3", 2, {a2_64272, up6_64275, k_64274, b_64273}, 2)); Value q2_64277 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t140507 = P14_64271; ({ const Value t140508[] = {({ const Value t140509 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t140510[] = {Value(function(w10388, "", 1, {R3_64276}, 2))}; invoke(t140509, NM(16), SITE(95363), t140510, uint32_t(1)); }); }), q2_64277}; invoke(t140507, NM(245), SITE(95364), t140508, uint32_t(2)); }); });
(void)({ const Value t140511 = P14_64271; ({ const Value t140512[] = {({ const Value t140513 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t140514[] = {Value(function(w10389, "", 1, {R3_64276}, 2))}; invoke(t140513, NM(16), SITE(95365), t140514, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t140511, NM(245), SITE(95366), t140512, uint32_t(2)); }); });
(void)({ const Value t140515 = P14_64271; ({ const Value t140516[] = {({ const Value t140517 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t140518[] = {Value(function(w10390, "", 1, {R3_64276}, 2))}; invoke(t140517, NM(16), SITE(95367), t140518, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t140515, NM(245), SITE(95368), t140516, uint32_t(2)); }); });
(void)({ const Value t140519 = P14_64271; ({ const Value t140520[] = {({ const Value t140521 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t140522[] = {Value(function(w10391, "", 1, {R3_64276}, 2))}; invoke(t140521, NM(16), SITE(95369), t140522, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t140519, NM(245), SITE(95370), t140520, uint32_t(3)); }); });
if (!truthy(up6_64275)) {
for (Walk t140523(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t140523.next();) { const Value t140524 = listOf(t140523.now()); Value x_64284 = element(t140524, 0.0); Value r_64285 = element(t140524, 1.0);
{
(void)({ const Value t140525 = P14_64271; ({ const Value t140526[] = {listed({listed({({ const Value t140527[] = {x_64284, Value(1.4)}; call(R3_64276, undefined, t140527, uint32_t(2)); }), ({ const Value t140528[] = {x_64284, r_64285}; call(R3_64276, undefined, t140528, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_64271, NM(235), SITE(95371)))) * num(k_64274))))}; invoke(t140525, NM(246), SITE(95372), t140526, uint32_t(3)); }); });
(void)({ const Value t140529 = P14_64271; ({ Arr* t140530 = array(4); spread(t140530, ({ const Value t140531[] = {x_64284, r_64285}; call(R3_64276, undefined, t140531, uint32_t(2)); })); t140530->push(Value((num(r_64285) * num(k_64274)))); t140530->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t140530->push(Value(false)); const Value t140530r = invoke(t140529, NM(231), SITE(95373), t140530->a, uint32_t(t140530->n)); keep(t140530); t140530r; }); });
}
}
}
return undefined;
}
// rockpile 65878
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value K_64342 = c[0]; Value i_64343 = c[1]; Value T4_64344 = c[2]; 
Value P14_64345 = ({ const Value t140699[] = {K_64342, T4_64344, made(SHAPE(807), {Value(Jmax(1.0, ((1.5 / num(get(T4_64344, NM(235), SITE(95454)))) * 0.7)))})}; call(G.kit3_2039, undefined, t140699, uint32_t(3)); }); Value s2_64346 = get(i_64343, NM(106), SITE(95455)); Value l_64347 = Value(array());
{ double e_64348 = 0.0;
for (; (e_64348 < 15.0); (e_64348 = (e_64348 + 1.0))) {
{
double u_64349 = ((num(({ const Value t140701[] = {s2_64346, Value(e_64348)}; call(G.hash_224, undefined, t140701, uint32_t(2)); })) * 2.0) - 1.0); double v_64350 = Jpow(num(({ const Value t140702[] = {s2_64346, Value(e_64348), Value(1.0)}; call(G.hash_224, undefined, t140702, uint32_t(3)); })), 1.3); double w_64351 = (4.0 + (6.0 * num(({ const Value t140703[] = {s2_64346, Value(e_64348), Value(2.0)}; call(G.hash_224, undefined, t140703, uint32_t(3)); }))));
(void)({ const Value t140704 = l_64347; ({ const Value t140705[] = {listed({Value(((u_64349 * 20.0) * (1.0 - (0.5 * v_64350)))), Value((((v_64350 * 12.0) * (1.0 - (0.5 * std::fabs(u_64349)))) - 1.4)), Value(w_64351), Value((w_64351 * (0.6 + (0.35 * num(({ const Value t140706[] = {s2_64346, Value(e_64348), Value(3.0)}; call(G.hash_224, undefined, t140706, uint32_t(3)); })))))), Value(e_64348)})}; invoke(t140704, NM(2), SITE(95456), t140705, uint32_t(1)); }); });
}
} }
(void)({ const Value t140707 = l_64347; ({ const Value t140708[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t140707, NM(2), SITE(95457), t140708, uint32_t(4)); }); });
(void)({ const Value t140709 = l_64347; ({ const Value t140710[] = {listed({Value(1.0), Value(Jmin(9.0, (num(({ const Value t140711 = global(NM(14), SITE(95458)); ({ Arr* t140712 = array(1); spread(t140712, ({ const Value t140715 = ({ const Value t140713 = l_64347; ({ const Value t140714[] = {Value(function(w10400, "", 1, {}, 2))}; invoke(t140713, NM(52), SITE(95459), t140714, uint32_t(1)); }); }); ({ const Value t140716[] = {Value(function(w10401, "", 1, {}, 2))}; invoke(t140715, NM(16), SITE(95460), t140716, uint32_t(1)); }); })); const Value t140712r = invoke(t140711, NM(288), SITE(95461), t140712->a, uint32_t(t140712->n)); keep(t140712); t140712r; }); })) - 0.8))), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t140709, NM(2), SITE(95462), t140710, uint32_t(1)); }); });
(void)({ const Value t140717 = l_64347; ({ const Value t140718[] = {Value(function(w10402, "", 2, {}, 2))}; invoke(t140717, NM(67), SITE(95463), t140718, uint32_t(1)); }); });
for (Walk t140719(l_64347); t140719.next();) { const Value t140720 = listOf(t140719.now()); Value a2_64356 = element(t140720, 0.0); Value b_64357 = element(t140720, 1.0); Value w_64358 = element(t140720, 2.0); Value h4_64359 = element(t140720, 3.0); Value e_64360 = element(t140720, 4.0);
(void)({ const Value t140721[] = {K_64342, P14_64345, a2_64356, b_64357, w_64358, h4_64359, add(s2_64346, Value((num(e_64360) * 11.0))), ({ Value t140722 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t140722, Jmod(num(e_64360), 3.0)); })}; call(G.block3_2050, undefined, t140721, uint32_t(8)); });
}
return undefined;
}
// mascots 67619
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_65445 = c[0]; Value q2_65446 = c[1]; Value T4_65447 = c[2]; 
if (less(get(get(K_65445, NM(120), SITE(97312)), NM(103), SITE(97313)), Value(0.3), 1)) {
return undefined;
}
Value P14_65448 = f126(K_65445, T4_65447, undefined); Value c2_65449 = ({ Value t143674 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t143674, Jmod(std::fabs(num(get(q2_65446, NM(110), SITE(97314)))), 3.0)); });
(void)({ const Value t143675 = P14_65448; ({ const Value t143676[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_65449}; invoke(t143675, NM(245), SITE(97315), t143676, uint32_t(2)); }); });
(void)({ const Value t143677 = P14_65448; ({ const Value t143678[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_65449}; invoke(t143677, NM(231), SITE(97316), t143678, uint32_t(4)); }); });
(void)({ const Value t143679 = P14_65448; ({ const Value t143680[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_65449}; invoke(t143679, NM(231), SITE(97317), t143680, uint32_t(4)); }); });
(void)({ const Value t143681 = P14_65448; ({ const Value t143682[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_65449}; invoke(t143681, NM(231), SITE(97318), t143682, uint32_t(4)); }); });
(void)({ const Value t143683 = P14_65448; ({ const Value t143684[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t143683, NM(248), SITE(97319), t143684, uint32_t(6)); }); });
(void)({ const Value t143685 = P14_65448; ({ const Value t143686[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t143685, NM(231), SITE(97320), t143686, uint32_t(5)); }); });
(void)({ const Value t143687 = P14_65448; ({ const Value t143688[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t143687, NM(82), SITE(97321), t143688, uint32_t(5)); }); });
(void)({ const Value t143689 = P14_65448; ({ const Value t143690[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t143689, NM(82), SITE(97322), t143690, uint32_t(5)); }); });
(void)({ const Value t143691 = P14_65448; ({ const Value t143692[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143691, NM(257), SITE(97323), t143692, uint32_t(6)); }); });
(void)({ const Value t143693 = P14_65448; ({ const Value t143694[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143693, NM(257), SITE(97324), t143694, uint32_t(6)); }); });
(void)({ const Value t143695[] = {K_65445, q2_65446, Value(0.0), made(SHAPE(1673), {Value(0.7), Value(1.0), TX(959)})}; call(G.one4_2065, undefined, t143695, uint32_t(4)); });
(void)({ const Value t143696[] = {K_65445, q2_65446, Value(3.2), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143696, uint32_t(5)); });
return undefined;
}
// guardpost 68017
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65674 = c[0]; Value q2_65675 = c[1]; Value T4_65676 = c[2]; 
Value P14_65677 = f126(K_65674, T4_65676, undefined);
(void)({ const Value t144288 = P14_65677; ({ const Value t144289[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t144288, NM(82), SITE(97671), t144289, uint32_t(5)); }); });
(void)({ const Value t144290 = P14_65677; ({ const Value t144291[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t144290, NM(82), SITE(97672), t144291, uint32_t(5)); }); });
(void)({ const Value t144292 = P14_65677; ({ const Value t144293[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_65675, NM(110), SITE(97673)), made(SHAPE(427), {Value(1.0)})}; invoke(t144292, NM(254), SITE(97674), t144293, uint32_t(10)); }); });
(void)({ const Value t144294 = P14_65677; ({ const Value t144295[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_65677, NM(239), SITE(97675)), Value(2.0)}; invoke(t144294, NM(246), SITE(97676), t144295, uint32_t(3)); }); });
{ double e_65679 = 0.0;
for (; (e_65679 < 7.0); (e_65679 = (e_65679 + 1.0))) {
(void)({ const Value t144297 = P14_65677; ({ const Value t144298[] = {Value((2.0 + (e_65679 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_65679) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t144297, NM(82), SITE(97677), t144298, uint32_t(6)); }); });
} }
Value l_65678 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_65680 = (-9.0);
for (; (a2_65680 <= (-2.0)); (void)(a2_65680 = (a2_65680 + 1.75))) {
(void)({ const Value t144300 = l_65678; ({ const Value t144301[] = {listed({listed({Value(a2_65680), Value(0.0)}), listed({Value(a2_65680), Value(2.2)}), listed({Value((a2_65680 - 0.3)), Value(2.5)})})}; invoke(t144300, NM(2), SITE(97678), t144301, uint32_t(1)); }); });
} }
(void)({ const Value t144302 = P14_65677; ({ const Value t144303[] = {l_65678, get(P14_65677, NM(239), SITE(97679)), Value(0.9)}; invoke(t144302, NM(246), SITE(97680), t144303, uint32_t(3)); }); });
(void)({ const Value t144304 = P14_65677; ({ const Value t144305[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t144304, NM(257), SITE(97681), t144305, uint32_t(4)); }); });
(void)({ const Value t144306[] = {K_65674, q2_65675, Value(1.7), made(SHAPE(1667), {Value(1.0), TX(7854), TX(7854), Value(1.0), TX(7855)})}; call(G.one4_2065, undefined, t144306, uint32_t(4)); });
return undefined;
}
// gasruin 68349
Value w10664(const Call& c) { (void)c;     Value K_65905 = c[0]; Value q2_65906 = c[1]; Value T4_65907 = c[2]; 
Value P14_65908 = f126(K_65905, T4_65907, made(SHAPE(183), {Value((less(({ const Value t144875 = T4_65907; ({ const Value t144876[] = {Value(1.0)}; invoke(t144875, NM(126), SITE(98047), t144876, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65909 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t144877 = P14_65908; ({ const Value t144878[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_65909}; invoke(t144877, NM(245), SITE(98048), t144878, uint32_t(2)); }); });
(void)({ const Value t144879 = P14_65908; ({ const Value t144880[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t144881 = K_65905; ({ const Value t144882[] = {({ const Value t144883 = get(K_65905, NM(171), SITE(98049)); ({ const Value t144884[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144883, NM(267), SITE(98050), t144884, uint32_t(1)); }); })}; invoke(t144881, NM(233), SITE(98051), t144882, uint32_t(1)); }); })}; invoke(t144879, NM(245), SITE(98052), t144880, uint32_t(2)); }); });
(void)({ const Value t144885 = P14_65908; ({ const Value t144886[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t144887 = K_65905; ({ const Value t144888[] = {({ const Value t144889 = get(K_65905, NM(171), SITE(98053)); ({ const Value t144890[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144889, NM(267), SITE(98054), t144890, uint32_t(1)); }); })}; invoke(t144887, NM(233), SITE(98055), t144888, uint32_t(1)); }); })}; invoke(t144885, NM(245), SITE(98056), t144886, uint32_t(2)); }); });
(void)({ const Value t144891 = P14_65908; ({ const Value t144892[] = {TX(4114), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t144891, NM(37), SITE(98057), t144892, uint32_t(7)); }); });
(void)({ const Value t144893 = P14_65908; ({ const Value t144894[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t144893, NM(82), SITE(98058), t144894, uint32_t(5)); }); });
(void)({ const Value t144895 = P14_65908; ({ const Value t144896[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t144895, NM(245), SITE(98059), t144896, uint32_t(2)); }); });
(void)({ const Value t144897 = P14_65908; ({ const Value t144898[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_65908, NM(239), SITE(98060)), Value(1.6)}; invoke(t144897, NM(246), SITE(98061), t144898, uint32_t(3)); }); });
(void)({ const Value t144899 = P14_65908; ({ const Value t144900[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t144899, NM(231), SITE(98062), t144900, uint32_t(4)); }); });
{ double e_65910 = 0.0;
for (; (e_65910 < 5.0); (e_65910 = (e_65910 + 1.0))) {
(void)({ const Value t144902 = P14_65908; ({ const Value t144903[] = {listed({listed({Value((1.0 + (e_65910 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_65910 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_65910 * 0.5))), Value(0.0)})}), w_65909, Value(false)}; invoke(t144902, NM(245), SITE(98063), t144903, uint32_t(3)); }); });
} }
return undefined;
}
// function 71071
Value w10969(const Call& c) { (void)c;   const Value K_67414 = c.fn->held_()[0]; const Value i_67415 = c.fn->held_()[1];   
{ double j_67418 = 0.0;
for (; (j_67418 < 3.0); (j_67418 = (j_67418 + 1.0))) {
(void)({ const Value t148379 = K_67414; ({ const Value t148380[] = {TX(7954), Value(({ double t148381 = (num(get(i_67415, NM(77), SITE(100101))) - 3.0); (t148381 + (j_67418 * 2.8)); })), Value((num(get(i_67415, NM(108), SITE(100102))) - 1.0)), made(SHAPE(1730), {Value((truthy(double(i32(j_67418) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148382 = get(K_67414, NM(123), SITE(100103)); add(t148382, Value(j_67418)); })})}; invoke(t148379, NM(946), SITE(100104), t148380, uint32_t(4)); }); });
} }
return undefined;
}
// function 71282
Value w10991(const Call& c) { (void)c;   const Value P14_67547 = c.fn->held_()[0]; const Value wood4_67542 = c.fn->held_()[1]; const Value T4_67541 = c.fn->held_()[2]; Box* e_67546 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t148866 = P14_67547; ({ const Value t148867[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_67542}; invoke(t148866, NM(82), SITE(100469), t148867, uint32_t(5)); }); });
{ double q2_67552 = 0.0;
for (; (q2_67552 < 6.0); (q2_67552 = (q2_67552 + 1.0))) {
{
Value c2_67553 = ({ const Value t148869 = T4_67541; ({ const Value t148870[] = {({ Value t148872 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t148872, Jmod(num(({ double t148871 = q2_67552; add(Value(t148871), e_67546->v); })), 6.0)); })}; invoke(t148869, NM(240), SITE(100470), t148870, uint32_t(1)); }); });
(void)({ const Value t148873 = P14_67547; ({ const Value t148874[] = {listed({listed({Value(((-1.8) + (q2_67552 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_67552 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_67552 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_67552 * 0.62))), Value(0.72)})}), c2_67553, Value(less(get(P14_67547, NM(235), SITE(100471)), Value(7.0), 1))}; invoke(t148873, NM(245), SITE(100472), t148874, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 71294
Value w10992(const Call& c) { (void)c;   const Value K_67539 = c.fn->held_()[0]; const Value i_67540 = c.fn->held_()[1];   
{ double j_67554 = 0.0;
for (; (j_67554 < 15.0); (j_67554 = (j_67554 + 1.0))) {
{
double u_67555 = ({ double t148876 = (num(get(K_67539, NM(123), SITE(100473))) * 0.05); (t148876 + (j_67554 * 1.3)); }); bool w_67556 = (Jmod(j_67554, 3.0) == 0.0); double X_67557 = (({ double t148877 = (num(get(i_67540, NM(77), SITE(100474))) - 19.0); (t148877 + (j_67554 * 2.6)); }) + (w_67556 ? (2.6 * std::sin(u_67555)) : 0.0));
(void)({ const Value t148878 = K_67539; ({ const Value t148879[] = {Value(X_67557), Value(({ double t148880 = (num(get(i_67540, NM(108), SITE(100475))) - 1.2); (t148880 - (0.4 * Jmod(j_67554, 3.0))); })), ({ Obj* t148881 = object(6); copyInto(t148881, ({ const Value t148882 = K_67539; ({ const Value t148883[] = {Value(Jmod(num(({ Value t148884 = get(i_67540, NM(106), SITE(100476)); add(t148884, Value(j_67554)); })), 97.0))}; invoke(t148882, NM(353), SITE(100477), t148883, uint32_t(1)); }); })); t148881->put(NM(114), Value(((std::cos(u_67555) > 0.0) ? 1.0 : (-1.0)))); t148881->put(NM(111), (w_67556 ? Value(((2.6 * std::sin(u_67555)) / 0.23)) : ({ 0.0; undefined; }))); t148881->put(NM(135), Value(((Jmod(j_67554, 6.0) == 5.0) ? 0.66 : 1.0))); t148881->put(NM(143), Value(((Jmod(j_67554, 4.0) == 1.0) ? 2.0 : 0.0))); t148881->put(NM(144), TX(1977)); Value{t148881}; })}; invoke(t148878, NM(125), SITE(100478), t148879, uint32_t(3)); }); });
}
} }
return undefined;
}
// sandtown 71551
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value K_67712 = c[0]; Value i_67713 = c[1]; Value T4_67714 = c[2]; 
if (!truthy(({ const Value t149407[] = {K_67712, i_67713, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149407, uint32_t(4)); }))) {
return undefined;
}
Value sandc_67715 = ({ const Value t149408 = K_67712; ({ const Value t149409[] = {({ const Value t149410 = K_67712; ({ const Value t149411[] = {get(i_67713, NM(108), SITE(100826)), ({ const Value t149412 = get(K_67712, NM(171), SITE(100827)); ({ const Value t149413[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t149412, NM(267), SITE(100828), t149413, uint32_t(1)); }); })}; invoke(t149410, NM(284), SITE(100829), t149411, uint32_t(2)); }); })}; invoke(t149408, NM(233), SITE(100830), t149409, uint32_t(1)); }); });
{ double e_67716 = 0.0;
for (; (e_67716 < 4.0); (e_67716 = (e_67716 + 1.0))) {
{
Value P14_67717 = ({ const Value t149415[] = {K_67712, i_67713, T4_67714, Value(((-30.0) + (e_67716 * 17.0)))}; call(G.at5_2178, undefined, t149415, uint32_t(4)); }); double up6_67718 = Jmod(e_67716, 2.0); double w_67719 = (9.0 + (3.0 * num(({ const Value t149416 = T4_67714; ({ const Value t149417[] = {Value(e_67716)}; invoke(t149416, NM(126), SITE(100831), t149417, uint32_t(1)); }); })))); double h4_67720 = (3.6 + (up6_67718 * 3.2)); Value wall4_67721 = ({ const Value t149418 = T4_67714; ({ const Value t149419[] = {({ Value t149420 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t149420, e_67716); })}; invoke(t149418, NM(240), SITE(100832), t149419, uint32_t(1)); }); });
(void)({ const Value t149421 = P14_67717; ({ const Value t149422[] = {Value(0.0), Value(0.0), Value(w_67719), Value(h4_67720), wall4_67721}; invoke(t149421, NM(82), SITE(100833), t149422, uint32_t(5)); }); });
(void)({ const Value t149423 = P14_67717; ({ const Value t149424[] = {listed({listed({Value((-0.4)), Value(h4_67720)}), listed({Value((w_67719 * 0.24)), Value((h4_67720 + 2.4))}), listed({Value((w_67719 * 0.5)), Value((h4_67720 + 2.2))}), listed({Value((w_67719 * 0.56)), Value((h4_67720 + 1.1))}), listed({Value((w_67719 * 0.7)), Value((h4_67720 + 2.3))}), listed({Value((w_67719 + 0.4)), Value(h4_67720)})}), ({ const Value t149425 = T4_67714; ({ const Value t149426[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t149425, NM(240), SITE(100834), t149426, uint32_t(1)); }); })}; invoke(t149423, NM(245), SITE(100835), t149424, uint32_t(2)); }); });
{ double q2_67723 = 0.0;
for (; (q2_67723 < 3.0); (q2_67723 = (q2_67723 + 1.0))) {
{ double u_67724 = 0.0;
for (; (u_67724 <= up6_67718); (u_67724 = (u_67724 + 1.0))) {
(void)({ const Value t149429 = P14_67717; ({ const Value t149430[] = {Value((w_67719 * (0.12 + (0.3 * q2_67723)))), Value((1.2 + (u_67724 * 3.2))), Value(1.1), Value(1.6), ({ const Value t149431 = T4_67714; ({ const Value t149432[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t149431, NM(240), SITE(100836), t149432, uint32_t(1)); }); })}; invoke(t149429, NM(82), SITE(100837), t149430, uint32_t(5)); }); });
} }
} }
Value l_67722 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_67725 = 0.0;
for (; (q2_67725 <= 10.0); (q2_67725 = (q2_67725 + 1.0))) {
(void)({ const Value t149434 = l_67722; ({ const Value t149435[] = {listed({Value(((-3.0) + ((q2_67725 * (w_67719 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t149440 = ({ double t149438 = (1.2 + (1.3 * num(({ const Value t149436 = T4_67714; ({ const Value t149437[] = {Value((e_67716 + 20.0))}; invoke(t149436, NM(126), SITE(100838), t149437, uint32_t(1)); }); })))); (t149438 * Jpow(std::sin(((q2_67725 / 10.0) * M_PI)), 0.8)); }); (t149440 * (0.7 + (0.5 * std::sin(({ double t149439 = (q2_67725 * 0.9); (t149439 + e_67716); }))))); })))})}; invoke(t149434, NM(2), SITE(100839), t149435, uint32_t(1)); }); });
} }
(void)({ const Value t149441 = l_67722; ({ const Value t149442[] = {listed({Value((w_67719 + 2.0)), Value((-0.2))})}; invoke(t149441, NM(2), SITE(100840), t149442, uint32_t(1)); }); });
(void)({ const Value t149443 = P14_67717; ({ const Value t149444[] = {l_67722, sandc_67715, Value(false)}; invoke(t149443, NM(245), SITE(100841), t149444, uint32_t(3)); }); });
}
} }
return undefined;
}
// spices 72548
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68053 = c[0]; 
const Value t150382 = S37_68053; needObject(t150382); Value P14_68054 = get(t150382, NM(633), SITE(101426)); Value mat5_68055 = get(t150382, NM(240), SITE(101427));
(void)({ const Value t150383[] = {S37_68053, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150384 = S37_68053; ({ const Value t150385[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150384, NM(919), SITE(101428), t150385, uint32_t(2)); }); }), made(SHAPE(1766), {(truthy(double(i32(num(get(S37_68053, NM(110), SITE(101429)))) & i32(1.0))) ? G.WHITE11_2198 : ({ 0.0; undefined; }))})}; call(G.tarp_6257, undefined, t150383, uint32_t(6)); });
(void)({ const Value t150386[] = {S37_68053, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2206, undefined, t150386, uint32_t(4)); });
(void)({ const Value t150387 = S37_68053; ({ const Value t150388[] = {Value(function(w11109, "", 0, {S37_68053, P14_68054, mat5_68055}, 2))}; invoke(t150387, NM(1034), SITE(101430), t150388, uint32_t(1)); }); });
(void)({ const Value t150389[] = {S37_68053, Value(0.4)}; call(G.seller_2215, undefined, t150389, uint32_t(2)); });
(void)({ const Value t150390[] = {S37_68053, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2216, undefined, t150390, uint32_t(2)); });
(void)({ const Value t150391 = S37_68053; ({ const Value t150392[] = {Value(0.2), Value(1.95)}; invoke(t150391, NM(1547), SITE(101431), t150392, uint32_t(2)); }); });
return undefined;
}
// stick3 72914
Value w11157(const Call& c) { (void)c;     Value x02_68232 = c[0]; Value y02_68233 = c[1]; Value x12_68234 = c[2]; Value y12_68235 = c[3]; Value w0_68236 = c[4]; Value t150847 = c[5]; if (t150847.undef()) t150847 = w0_68236; Value w1_68237 = t150847; 
double d_68238 = ({ const double t150849 = ({ double t150848 = (num(x12_68234) - num(x02_68232)); Jhypot(t150848, (num(y12_68235) - num(y02_68233))); }); truthy(t150849) ? t150849 : 1.0; }); double a2_68239 = ((-(num(y12_68235) - num(y02_68233))) / d_68238); double b_68240 = ((num(x12_68234) - num(x02_68232)) / d_68238);
return listed({listed({add(x02_68232, Value((a2_68239 * num(w0_68236)))), add(y02_68233, Value((b_68240 * num(w0_68236))))}), listed({add(x12_68234, Value((a2_68239 * num(w1_68237)))), add(y12_68235, Value((b_68240 * num(w1_68237))))}), listed({Value((num(x12_68234) - (a2_68239 * num(w1_68237)))), Value((num(y12_68235) - (b_68240 * num(w1_68237))))}), listed({Value((num(x02_68232) - (a2_68239 * num(w0_68236)))), Value((num(y02_68233) - (b_68240 * num(w0_68236))))})});
}
// H6 74762
Value f11268(Value X_69178, Value K_69168) { 
return ({ const Value t153526 = get(K_69168, NM(119), SITE(103413)); ({ const Value t153527[] = {X_69178}; invoke(t153526, NM(40), SITE(103414), t153527, uint32_t(1)); }); });
}
// toddy 75422
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69455 = c[0]; 
double b_69456 = ((num(({ const Value t154260[] = {s2_69455, Value(1.0)}; call(G.hash_224, undefined, t154260, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_69457 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_69456)), Value(0.4)}), listed({Value(((-0.013) + b_69456)), Value(0.84)}), listed({Value((0.013 + b_69456)), Value(0.84)}), listed({Value((0.012 + b_69456)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_69458 = listed({bark2_69457, ({ const Value t154261[] = {s2_69455, Value(b_69456), Value(0.87), Value(0.13)}; call(G.fan_2313, undefined, t154261, uint32_t(4)); }), ({ const Value t154262[] = {add(s2_69455, Value(3.0)), Value((b_69456 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2313, undefined, t154262, uint32_t(5)); }), ({ const Value t154263[] = {add(s2_69455, Value(5.0)), Value((b_69456 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2313, undefined, t154263, uint32_t(5)); })}); Value g_69459 = ({ const Value t154264[] = {m3_69458}; call(G.many3_2248, undefined, t154264, uint32_t(1)); });
(void)({ const Value t154265 = bark2_69457; set(g_69459, NM(209), t154265, SITE(103968)); t154265; });
(void)({ const double t154266 = 13.0; set(g_69459, NM(1419), Value(t154266), SITE(103969)); t154266; });
(void)({ const Value t154267 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_69456)), Value(0.74)}), listed({Value(((-0.12) + b_69456)), Value(0.8)}), listed({Value(((-0.11) + b_69456)), Value(0.92)}), listed({Value(b_69456), Value(1.0)}), listed({Value((0.11 + b_69456)), Value(0.92)}), listed({Value((0.12 + b_69456)), Value(0.8)}), listed({Value((0.012 + b_69456)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_69459, NM(337), t154267, SITE(103970)); t154267; });
return g_69459;
}
// hallgate 76260
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69679 = c[0]; Value i_69680 = c[1]; Value T4_69681 = c[2]; 
Value P14_69682 = ({ const Value t154894[] = {K_69679, i_69680, T4_69681}; call(G.PT_2311, undefined, t154894, uint32_t(3)); }); const Value t154895 = T4_69681; needObject(t154895); Value r_69683 = get(t154895, NM(126), SITE(104317)); Value wall4_69684 = ({ const Value t154896 = T4_69681; ({ const Value t154897[] = {({ Value t154899 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t154899, double(i32((num(({ const Value t154898[] = {Value(1.0)}; call(r_69683, undefined, t154898, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154896, NM(240), SITE(104318), t154897, uint32_t(1)); }); }); Value green4_69685 = ({ const Value t154900 = T4_69681; ({ const Value t154901[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t154900, NM(240), SITE(104319), t154901, uint32_t(1)); }); }); Value pale2_69686 = ({ const Value t154902 = T4_69681; ({ const Value t154903[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t154902, NM(240), SITE(104320), t154903, uint32_t(1)); }); }); Value dk_69687 = ({ const Value t154904 = K_69679; ({ const Value t154905[] = {({ const Value t154906 = K_69679; ({ const Value t154907[] = {({ const Value t154908 = get(K_69679, NM(171), SITE(104321)); ({ const Value t154909[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t154908, NM(267), SITE(104322), t154909, uint32_t(1)); }); }), G.WARM13_2306, Value((0.5 * num(get(get(K_69679, NM(171), SITE(104323)), NM(203), SITE(104324)))))}; invoke(t154906, NM(234), SITE(104325), t154907, uint32_t(3)); }); })}; invoke(t154904, NM(233), SITE(104326), t154905, uint32_t(1)); }); });
(void)({ const Value t154910 = P14_69682; ({ const Value t154911[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t154912 = T4_69681; ({ const Value t154913[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154912, NM(240), SITE(104327), t154913, uint32_t(1)); }); })}; invoke(t154910, NM(82), SITE(104328), t154911, uint32_t(5)); }); });
(void)({ const Value t154914 = P14_69682; ({ const Value t154915[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_69684}; invoke(t154914, NM(82), SITE(104329), t154915, uint32_t(5)); }); });
(void)({ const Value t154916 = P14_69682; ({ const Value t154917[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_69684}; invoke(t154916, NM(82), SITE(104330), t154917, uint32_t(5)); }); });
for (Walk t154918(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t154918.next();) { const Value t154919 = listOf(t154918.now()); Value a2_69689 = element(t154919, 0.0); Value w_69690 = element(t154919, 1.0); Value h4_69691 = element(t154919, 2.0);
{
(void)({ const Value t154920 = P14_69682; ({ const Value t154921[] = {listed({listed({Value((num(a2_69689) - num(w_69690))), Value(0.5)}), listed({Value((num(a2_69689) - num(w_69690))), Value((num(h4_69691) - 0.8))}), listed({Value((num(a2_69689) - num(w_69690))), h4_69691, a2_69689, add(h4_69691, Value(0.1))}), listed({add(a2_69689, w_69690), h4_69691, add(a2_69689, w_69690), Value((num(h4_69691) - 0.8))}), listed({add(a2_69689, w_69690), Value(0.5)})}), dk_69687}; invoke(t154920, NM(481), SITE(104331), t154921, uint32_t(2)); }); });
(void)({ const Value t154922 = P14_69682; ({ const Value t154923[] = {listed({listed({Value(((num(a2_69689) - num(w_69690)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_69689) - num(w_69690)) - 0.3)), Value((num(h4_69691) - 0.7))}), listed({Value(((num(a2_69689) - num(w_69690)) - 0.2)), add(h4_69691, Value(0.5)), a2_69689, add(h4_69691, Value(0.6))}), listed({add(add(a2_69689, w_69690), Value(0.2)), add(h4_69691, Value(0.5)), add(add(a2_69689, w_69690), Value(0.3)), Value((num(h4_69691) - 0.7))}), listed({add(add(a2_69689, w_69690), Value(0.3)), Value(0.5)})}), null, pale2_69686}; invoke(t154922, NM(481), SITE(104332), t154923, uint32_t(3)); }); });
}
}

(void)f11342((-7.6), 4.6, 5.3, 1.5, P14_69682, green4_69685, T4_69681);
(void)f11342(7.6, 4.6, 5.3, 1.5, P14_69682, green4_69685, T4_69681);
(void)f11342(0.0, 6.2, 7.5, 2.0, P14_69682, green4_69685, T4_69681);
(void)({ const Value t154924 = P14_69682; ({ const Value t154925[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t154926 = T4_69681; ({ const Value t154927[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t154926, NM(240), SITE(104333), t154927, uint32_t(1)); }); })}; invoke(t154924, NM(82), SITE(104334), t154925, uint32_t(5)); }); });
(void)({ const Value t154928 = P14_69682; ({ const Value t154929[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t154930 = T4_69681; ({ const Value t154931[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t154930, NM(240), SITE(104335), t154931, uint32_t(1)); }); }), Value(false)}; invoke(t154928, NM(82), SITE(104336), t154929, uint32_t(6)); }); });
for (Walk t154932(listed({Value((-3.4)), Value(3.4)})); t154932.next();) { Value a2_69697 = t154932.now();
(void)({ const Value t154933[] = {K_69679, P14_69682, a2_69697, Value(3.6), get(G.NEON3_2233, NM(1097), SITE(104337)), Value(0.5)}; call(G.silk_2329, undefined, t154933, uint32_t(6)); });
}
for (Walk t154934(listed({Value((-1.0)), Value(1.0)})); t154934.next();) { Value d_69698 = t154934.now();
{
(void)({ const Value t154935 = P14_69682; ({ const Value t154936[] = {({ const Value t154937[] = {add(get(i_69680, NM(106), SITE(104338)), d_69698), Value((num(d_69698) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t154937, uint32_t(7)); }), ({ const Value t154938 = T4_69681; ({ const Value t154939[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t154938, NM(240), SITE(104339), t154939, uint32_t(1)); }); })}; invoke(t154935, NM(245), SITE(104340), t154936, uint32_t(2)); }); });
(void)({ const Value t154940 = P14_69682; ({ const Value t154941[] = {listed({listed({listed({Value((num(d_69698) * 14.4)), Value(0.0)}), listed({Value((num(d_69698) * 14.4)), Value(1.4)})})}), ({ const Value t154942 = T4_69681; ({ const Value t154943[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t154942, NM(240), SITE(104341), t154943, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_69681, NM(235), SITE(104342))))))}; invoke(t154940, NM(246), SITE(104343), t154941, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76752
Value w11386(const Call& c) { (void)c;     const Value t156089 = listOf(c[0]); Value x_70061 = element(t156089, 0.0); Value b_70062 = element(t156089, 1.0); 
return listed({x_70061, Value(Jmax((-0.2), num(b_70062)))});
}
// minaret 78034
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value K_70729 = c[0]; Value i_70730 = c[1]; Value T4_70731 = c[2]; 
Value P14_70732 = ({ const Value t157846[] = {K_70729, i_70730, T4_70731}; call(G.PT2_2348, undefined, t157846, uint32_t(3)); }); Value col_70733 = ({ const Value t157847 = T4_70731; ({ const Value t157848[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t157847, NM(240), SITE(106034), t157848, uint32_t(1)); }); }); Value g_70734 = ({ const Value t157849 = T4_70731; ({ const Value t157850[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t157849, NM(240), SITE(106035), t157850, uint32_t(1)); }); }); Value pale2_70735 = ({ const Value t157851 = T4_70731; ({ const Value t157852[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t157851, NM(240), SITE(106036), t157852, uint32_t(1)); }); });
(void)({ const Value t157853 = P14_70732; ({ const Value t157854[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t157855 = T4_70731; ({ const Value t157856[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t157855, NM(240), SITE(106037), t157856, uint32_t(1)); }); })}; invoke(t157853, NM(82), SITE(106038), t157854, uint32_t(5)); }); });
(void)({ const Value t157857 = P14_70732; ({ const Value t157858[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_70734}; invoke(t157857, NM(82), SITE(106039), t157858, uint32_t(5)); }); });
{ double e_70736 = 0.0;
for (; (e_70736 < 4.0); (e_70736 = (e_70736 + 1.0))) {
(void)({ const Value t157860 = P14_70732; ({ const Value t157861[] = {listed({listed({Value(((-8.8) + (e_70736 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_70736 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_70736 * 3.3))), Value(4.0), Value(((-7.8) + (e_70736 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_70736 * 3.3))), Value(4.0), Value(((-6.8) + (e_70736 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_70736 * 3.3))), Value(0.0)})}), ((e_70736 == 2.0) ? ({ const Value t157862 = T4_70731; ({ const Value t157863[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t157862, NM(240), SITE(106040), t157863, uint32_t(1)); }); }) : ({ const Value t157864[] = {K_70729, Value((0.1 + (0.15 * e_70736))), G.OIL_2346}; call(G.pane3_2237, undefined, t157864, uint32_t(3)); }))}; invoke(t157860, NM(481), SITE(106041), t157861, uint32_t(2)); }); });
} }
(void)({ const Value t157865 = P14_70732; ({ const Value t157866[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_70733}; invoke(t157865, NM(82), SITE(106042), t157866, uint32_t(5)); }); });
{ double y_70737 = 0.0;
for (; (y_70737 < 3.0); (y_70737 = (y_70737 + 1.0))) {
for (Walk t157868(listed({Value(0.0), Value(1.0)})); t157868.next();) { Value d_70738 = t157868.now();
(void)({ const Value t157869 = P14_70732; ({ const Value t157870[] = {listed({listed({Value((5.0 + (num(d_70738) * 2.5))), Value((8.0 + (y_70737 * 6.0)))}), listed({Value((5.0 + (num(d_70738) * 2.5))), Value((9.6 + (y_70737 * 6.0)))}), listed({Value((4.8 + (num(d_70738) * 2.5))), Value((10.8 + (y_70737 * 6.0))), Value((5.9 + (num(d_70738) * 2.5))), Value((11.0 + (y_70737 * 6.0)))}), listed({Value((7.0 + (num(d_70738) * 2.5))), Value((10.8 + (y_70737 * 6.0))), Value((6.8 + (num(d_70738) * 2.5))), Value((9.6 + (y_70737 * 6.0)))}), listed({Value((6.8 + (num(d_70738) * 2.5))), Value((8.0 + (y_70737 * 6.0)))})}), ({ const Value t157871[] = {K_70729, Value((0.2 + (0.1 * y_70737))), G.OIL_2346}; call(G.pane3_2237, undefined, t157871, uint32_t(3)); })}; invoke(t157869, NM(481), SITE(106043), t157870, uint32_t(2)); }); });
}
} }
(void)({ const Value t157872 = P14_70732; ({ const Value t157873[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_70734}; invoke(t157872, NM(82), SITE(106044), t157873, uint32_t(5)); }); });
{ double e_70739 = 0.0;
for (; (e_70739 < 5.0); (e_70739 = (e_70739 + 1.0))) {
(void)({ const Value t157875 = P14_70732; ({ const Value t157876[] = {Value((4.1 + (e_70739 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_70733}; invoke(t157875, NM(82), SITE(106045), t157876, uint32_t(5)); }); });
} }
(void)({ const Value t157877 = P14_70732; ({ const Value t157878[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_70733}; invoke(t157877, NM(82), SITE(106046), t157878, uint32_t(5)); }); });
(void)({ const Value t157879 = P14_70732; ({ const Value t157880[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_70734}; invoke(t157879, NM(82), SITE(106047), t157880, uint32_t(5)); }); });
(void)({ const Value t157881 = P14_70732; ({ const Value t157882[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_70735}; invoke(t157881, NM(481), SITE(106048), t157882, uint32_t(2)); }); });
(void)({ const Value t157883 = P14_70732; ({ const Value t157884[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t157885 = T4_70731; ({ const Value t157886[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t157885, NM(240), SITE(106049), t157886, uint32_t(1)); }); }), Value(1.2)}; invoke(t157883, NM(246), SITE(106050), t157884, uint32_t(3)); }); });
for (Walk t157887(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t157887.next();) { const Value t157888 = listOf(t157887.now()); Value y_70740 = element(t157888, 0.0); Value s2_70741 = element(t157888, 1.0);
(void)({ const Value t157889 = P14_70732; ({ const Value t157890[] = {Value(7.2), y_70740, s2_70741, ({ const Value t157891 = T4_70731; ({ const Value t157892[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t157891, NM(240), SITE(106051), t157892, uint32_t(1)); }); })}; invoke(t157889, NM(231), SITE(106052), t157890, uint32_t(4)); }); });
}
if (less(get(get(K_70729, NM(171), SITE(106053)), NM(203), SITE(106054)), Value(0.01), 1)) {
(void)({ const Value t157893[] = {K_70729, ({ const Value t157894 = P14_70732; ({ const Value t157895[] = {Value(7.2)}; invoke(t157894, NM(83), SITE(106055), t157895, uint32_t(1)); }); }), ({ const Value t157896 = P14_70732; ({ const Value t157897[] = {Value(26.0)}; invoke(t157896, NM(241), SITE(106056), t157897, uint32_t(1)); }); }), Value((11.0 * num(get(T4_70731, NM(235), SITE(106057))))), G.OIL_2346, Value((0.34 * num(get(get(K_70729, NM(171), SITE(106058)), NM(203), SITE(106059)))))}; call(G.glow2_2239, undefined, t157893, uint32_t(6)); });
}
return undefined;
}
// berghouse 78312
Value w11504(const Call& c) { Globals& G = *now_; (void)c;     Value K_70929 = c[0]; Value i_70930 = c[1]; Value T4_70931 = c[2]; 
Value P14_70932 = ({ const Value t158558[] = {K_70929, T4_70931, ({ const Value t158559[] = {T4_70931}; call(G.flip_2350, undefined, t158559, uint32_t(1)); })}; call(G.P02_2347, undefined, t158558, uint32_t(3)); }); const Value t158560 = T4_70931; needObject(t158560); Value r_70933 = get(t158560, NM(126), SITE(106455)); Value st4_70934 = ({ const Value t158561 = T4_70931; ({ const Value t158562[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t158561, NM(240), SITE(106456), t158562, uint32_t(1)); }); }); Value roof4_70935 = ({ const Value t158563 = T4_70931; ({ const Value t158564[] = {({ Value t158566 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t158566, double(i32((num(({ const Value t158565[] = {Value(2.0)}; call(r_70933, undefined, t158565, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158563, NM(240), SITE(106457), t158564, uint32_t(1)); }); });
(void)({ const Value t158567 = P14_70932; ({ const Value t158568[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_70934}; invoke(t158567, NM(82), SITE(106458), t158568, uint32_t(5)); }); });
(void)({ const Value t158569 = P14_70932; ({ const Value t158570[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_70935}; invoke(t158569, NM(245), SITE(106459), t158570, uint32_t(2)); }); });
for (Walk t158571(listed({Value((-7.5)), Value(7.5)})); t158571.next();) { Value a2_70936 = t158571.now();
{
(void)({ const Value t158572 = P14_70932; ({ const Value t158573[] = {listed({listed({Value((num(a2_70936) - 3.0)), Value(0.0)}), listed({Value((num(a2_70936) - 3.0)), Value(3.6)}), listed({a2_70936, Value(6.6)}), listed({add(a2_70936, Value(3.0)), Value(3.6)}), listed({add(a2_70936, Value(3.0)), Value(0.0)})}), st4_70934}; invoke(t158572, NM(245), SITE(106460), t158573, uint32_t(2)); }); });
(void)({ const Value t158574 = P14_70932; ({ const Value t158575[] = {listed({listed({listed({Value((num(a2_70936) - 3.5)), Value(3.2)}), listed({a2_70936, Value(6.9)}), listed({add(a2_70936, Value(3.5)), Value(3.2)})})}), roof4_70935, Value(Jmax(1.4, (0.4 * num(get(T4_70931, NM(235), SITE(106461))))))}; invoke(t158574, NM(246), SITE(106462), t158575, uint32_t(3)); }); });
(void)({ const Value t158576 = P14_70932; ({ const Value t158577[] = {Value((num(a2_70936) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t158578[] = {K_70929, ({ const Value t158579[] = {add(a2_70936, Value(20.0))}; call(r_70933, undefined, t158579, uint32_t(1)); })}; call(G.pane3_2237, undefined, t158578, uint32_t(2)); })}; invoke(t158576, NM(82), SITE(106463), t158577, uint32_t(5)); }); });
}
}
(void)({ const Value t158580 = P14_70932; ({ const Value t158581[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_70935}; invoke(t158580, NM(245), SITE(106464), t158581, uint32_t(2)); }); });
(void)({ const Value t158582 = P14_70932; ({ const Value t158583[] = {({ const Value t158584 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t158585[] = {Value(function(w11505, "", 1, {}, 2))}; invoke(t158584, NM(16), SITE(106465), t158585, uint32_t(1)); }); }), ({ const Value t158586 = T4_70931; ({ const Value t158587[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t158586, NM(240), SITE(106466), t158587, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70931, NM(235), SITE(106467))))))}; invoke(t158582, NM(246), SITE(106468), t158583, uint32_t(3)); }); });
(void)({ const Value t158588 = P14_70932; ({ const Value t158589[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t158590 = T4_70931; ({ const Value t158591[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t158590, NM(240), SITE(106469), t158591, uint32_t(1)); }); })}; invoke(t158588, NM(82), SITE(106470), t158589, uint32_t(5)); }); });
(void)({ const Value t158592 = P14_70932; ({ const Value t158593[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t158594[] = {K_70929, ({ const Value t158595[] = {Value(5.0)}; call(r_70933, undefined, t158595, uint32_t(1)); })}; call(G.pane3_2237, undefined, t158594, uint32_t(2)); })}; invoke(t158592, NM(82), SITE(106471), t158593, uint32_t(5)); }); });
(void)({ const Value t158596 = P14_70932; ({ const Value t158597[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_70934}; invoke(t158596, NM(82), SITE(106472), t158597, uint32_t(5)); }); });
(void)({ const Value t158598[] = {K_70929, P14_70932, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2154, undefined, t158598, uint32_t(6)); });
for (Walk t158599(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t158599.next();) { Value a2_70938 = t158599.now();
(void)({ Value t158602 = ({ Value t158600 = get(i_70930, NM(77), SITE(106473)); add(t158600, Value((num(get(P14_70932, NM(114), SITE(106474))) * num(a2_70938)))); }); Value t158603 = add(get(i_70930, NM(108), SITE(106475)), Value(1.0)); double t158604 = (12.0 + (3.0 * num(({ const Value t158601[] = {add(a2_70938, Value(60.0))}; call(r_70933, undefined, t158601, uint32_t(1)); })))); double t158605 = double(i32(num(a2_70938)) & i32(7.0)); f2606(K_70929, TX(7997), t158602, t158603, Value(t158604), Value(t158605), get(T4_70931, NM(240), SITE(106476)), undefined, undefined); });
}
if (less(get(get(K_70929, NM(171), SITE(106477)), NM(203), SITE(106478)), Value(0.01), 1)) {
(void)({ const Value t158606[] = {K_70929, P14_70932, listed({listed({Value(0.0), Value(2.7)})}), G.WARM14_2343, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158606, uint32_t(6)); });
}
return undefined;
}
// function 78581
Value w11535(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71121 = num(c.fn->held_()[0]); const Value q2_71119 = c.fn->held_()[1]; const double dir_71122 = num(c.fn->held_()[2]); const Value u_71124 = c.fn->held_()[3]; const Value K_71118 = c.fn->held_()[4]; const Value T4_71120 = c.fn->held_()[5]; const bool run9_71123 = truthy(c.fn->held_()[6]); const Value f3_71126 = c.fn->held_()[7];   
{ double j_71127 = 0.0;
for (; (j_71127 < n3_71121); (j_71127 = (j_71127 + 1.0))) {
{
Value X_71128 = ({ Value t159098 = get(q2_71119, NM(77), SITE(106845)); add(t159098, Value((dir_71122 * (num(u_71124) - (j_71127 * 3.3))))); }); const Value t159100 = listOf(({ const Value t159099[] = {K_71118, X_71128, get(q2_71119, NM(108), SITE(106846))}; call(G.foot4_2280, undefined, t159099, uint32_t(3)); })); Value x_71129 = element(t159100, 0.0); Value y_71130 = element(t159100, 1.0); Value m3_71131 = element(t159100, 2.0); Value P14_71132 = ({ const Value t159101[] = {K_71118, x_71129, y_71130, m3_71131, get(T4_71120, NM(239), SITE(106847)), Value(dir_71122)}; call(G.pen5_2238, undefined, t159101, uint32_t(6)); }); double b_71133 = (run9_71123 ? (0.03 * std::sin(({ double t159102 = (num(u_71124) * 3.0); (t159102 + j_71127); }))) : 0.0); Value w_71134 = ({ Value t159104 = G.WOOL_2374; element(t159104, Jmod(double(i32(num(({ Value t159103 = get(q2_71119, NM(110), SITE(106848)); add(t159103, Value(j_71127)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t159105 = K_71118; ({ const Value t159106[] = {TX(977), X_71128, get(q2_71119, NM(108), SITE(106849)), made(SHAPE(1801), {Value(dir_71122), (run9_71123 ? Value(({ double t159107 = (num(u_71124) * 1.5); (t159107 + j_71127); })) : ({ 0.0; undefined; })), Value((run9_71123 ? 0.0 : (0.7 * double(i32(j_71127) & i32(1.0))))), ({ Value t159108 = get(K_71118, NM(123), SITE(106850)); add(t159108, Value(j_71127)); }), ({ Value t159110 = listed({TX(8092), TX(6620), TX(8093), TX(7441)}); element(t159110, Jmod(double(i32(num(({ Value t159109 = get(q2_71119, NM(110), SITE(106851)); add(t159109, Value(j_71127)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t159105, NM(946), SITE(106852), t159106, uint32_t(4)); }); });
(void)({ const Value t159111 = P14_71132; ({ const Value t159112[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_71133))}), listed({Value(0.26), Value((1.12 + b_71133))}), listed({Value(0.18), Value((0.74 + b_71133))})})}), ({ const Value t159113[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_71126, undefined, t159113, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_71131))))}; invoke(t159111, NM(246), SITE(106853), t159112, uint32_t(3)); }); });
(void)({ const Value t159114 = P14_71132; ({ const Value t159115[] = {Value(0.02), Value((2.12 + b_71133)), Value(0.13), ({ const Value t159116[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_71126, undefined, t159116, uint32_t(1)); })}; invoke(t159114, NM(231), SITE(106854), t159115, uint32_t(4)); }); });
(void)({ const Value t159117 = P14_71132; ({ const Value t159118[] = {listed({listed({Value((-0.4)), Value((1.04 + b_71133))}), listed({Value((-0.26)), Value((1.92 + b_71133))}), listed({Value(0.02), Value((2.02 + b_71133))}), listed({Value(0.24), Value((1.88 + b_71133))}), listed({Value(0.36), Value((1.1 + b_71133))})}), ({ const Value t159119[] = {w_71134}; call(f3_71126, undefined, t159119, uint32_t(1)); })}; invoke(t159117, NM(245), SITE(106855), t159118, uint32_t(2)); }); });
if (less(m3_71131, Value(4.0), 1)) {
(void)({ const Value t159120 = P14_71132; ({ const Value t159121[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_71133))}), listed({Value(0.34), Value((1.24 + b_71133))})}), listed({listed({Value((-0.36)), Value((1.36 + b_71133))}), listed({Value(0.32), Value((1.4 + b_71133))})})}), ({ const Value t159122[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71126, undefined, t159122, uint32_t(1)); }), Value(1.0)}; invoke(t159120, NM(246), SITE(106856), t159121, uint32_t(3)); }); });
}
(void)({ const Value t159123[] = {K_71118, P14_71132, Value(0.03), Value((2.18 + b_71133))}; call(G.strawhat_2373, undefined, t159123, uint32_t(4)); });
}
} }
return undefined;
}
// function 80400
Value w11675(const Call& c) { (void)c;   const double x_71576 = num(c.fn->held_()[0]); const double y_71578 = num(c.fn->held_()[1]);  Value __71581 = c[0]; Value k_71582 = c[1]; 
return listed({listed({Value((x_71576 + (num(k_71582) * 0.52))), Value(y_71578)}), listed({Value((x_71576 + (num(k_71582) * 0.52))), Value((y_71578 + 2.2))})});
}
// walk 81330
Value w11736(const Call& c) { (void)c;     Value K_71747 = c[0]; Value x_71748 = c[1]; Value z_71749 = c[2]; Value seed2_71750 = c[3]; Value dir_71751 = c[4]; Value u_71752 = c[5]; Value t160308 = c[6]; if (t160308.undef()) t160308 = Value(object()); Value o_71753 = t160308; 
return ({ const Value t160309 = K_71747; ({ const Value t160310[] = {add(x_71748, Value((num(dir_71751) * num(u_71752)))), z_71749, ({ Obj* t160311 = object(4); copyInto(t160311, ({ const Value t160312 = K_71747; ({ const Value t160313[] = {seed2_71750}; invoke(t160312, NM(353), SITE(107488), t160313, uint32_t(1)); }); })); t160311->put(NM(114), dir_71751); t160311->put(NM(111), Value((num(add(Value((num(get(K_71747, NM(123), SITE(107489))) * 1.15)), seed2_71750)) * 4.6))); copyInto(t160311, o_71753); Value{t160311}; })}; invoke(t160309, NM(125), SITE(107490), t160310, uint32_t(3)); }); });
}
// parasol2 82740
Value w11839(const Call& c) { (void)c;     Value K_72489 = c[0]; Value P14_72490 = c[1]; Value a2_72491 = c[2]; Value h4_72492 = c[3]; Value col_72493 = c[4]; Value t162610 = c[5]; if (t162610.undef()) t162610 = Value(0.12); Value lean5_72494 = t162610; 
(void)({ const Value t162611 = P14_72490; ({ const Value t162612[] = {listed({listed({listed({a2_72491, Value(0.0)}), listed({add(a2_72491, Value((num(lean5_72494) * num(h4_72492)))), h4_72492})})}), ({ const Value t162613 = K_72489; ({ const Value t162614[] = {({ const Value t162615 = K_72489; ({ const Value t162616[] = {({ const Value t162617 = get(K_72489, NM(171), SITE(108786)); ({ const Value t162618[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t162617, NM(267), SITE(108787), t162618, uint32_t(1)); }); }), get(get(K_72489, NM(171), SITE(108788)), NM(78), SITE(108789)), Value(0.15)}; invoke(t162615, NM(234), SITE(108790), t162616, uint32_t(3)); }); })}; invoke(t162613, NM(233), SITE(108791), t162614, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_72490, NM(235), SITE(108792))))))}; invoke(t162611, NM(246), SITE(108793), t162612, uint32_t(3)); }); });
Value x_72495 = add(a2_72491, Value((num(lean5_72494) * num(h4_72492)))); Value l_72496 = Value(array());
{ double e_72497 = 0.0;
for (; (e_72497 <= 6.0); (e_72497 = (e_72497 + 1.0))) {
{
double u_72498 = (((e_72497 / 6.0) * 2.0) - 1.0);
(void)({ const Value t162620 = l_72496; ({ const Value t162621[] = {listed({add(x_72495, Value((u_72498 * 1.35))), Value(({ double t162622 = ((num(h4_72492) - 0.12) + (0.42 * (1.0 - (u_72498 * u_72498)))); (t162622 - ((num(lean5_72494) * u_72498) * 0.9)); }))})}; invoke(t162620, NM(2), SITE(108794), t162621, uint32_t(1)); }); });
}
} }
(void)({ const Value t162623 = P14_72490; ({ const Value t162624[] = {({ Arr* t162625 = array(4); spread(t162625, l_72496); t162625->push(listed({add(x_72495, Value(1.0)), Value(({ double t162626 = (num(h4_72492) - 0.02); (t162626 - (num(lean5_72494) * 0.9)); }))})); t162625->push(listed({x_72495, add(h4_72492, Value(0.02))})); t162625->push(listed({Value((num(x_72495) - 1.0)), Value(({ double t162627 = (num(h4_72492) - 0.02); (t162627 + (num(lean5_72494) * 0.9)); }))})); Value{t162625}; }), col_72493}; invoke(t162623, NM(245), SITE(108795), t162624, uint32_t(2)); }); });
return undefined;
}
// roll3 83746
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73088 = c[0]; Value k_73089 = c[1]; Value X_73090 = c[2]; Value z_73091 = c[3]; 
return Value(({ double t164280 = ({ double t164278 = (num(({ const Value t164276[] = {sd_73088, k_73089, Value((num(X_73090) / ((num(z_73091) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t164276, uint32_t(3)); })) * 0.6); (t164278 + (num(({ const Value t164277[] = {sd_73088, add(k_73089, Value(40.0)), Value((num(X_73090) / ((num(z_73091) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t164277, uint32_t(3)); })) * 0.27)); }); (t164280 + (num(({ const Value t164279[] = {sd_73088, add(k_73089, Value(80.0)), Value((num(X_73090) / ((num(z_73091) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t164279, uint32_t(3)); })) * 0.13)); }));
}
// function 84522
Value w11968(const Call& c) { (void)c;   const double X_73310 = num(c.fn->held_()[0]);  Value __73320 = c[0]; Value e_73321 = c[1]; 
return listed({listed({Value((X_73310 - 0.9)), Value((num(e_73321) * 3.0))}), listed({Value((X_73310 + 0.9)), Value(((num(e_73321) * 3.0) + 3.0))})});
}
// function 84901
Value w11998(const Call& c) { (void)c;   const Value d_73551 = c.fn->held_()[0];  Value __73552 = c[0]; Value e_73553 = c[1]; 
return listed({listed({Value((num(d_73551) * (1.3 + (num(e_73553) * 0.5)))), Value(0.4)}), listed({Value((num(d_73551) * (1.3 + (num(e_73553) * 0.5)))), Value((2.94 - (num(e_73553) * 0.06)))})});
}
// function 84913
Value w12000(const Call& c) { (void)c;     Value x_73563 = c[0]; 
return listed({listed({x_73563, Value(0.0)}), listed({x_73563, Value(3.4)})});
}
// function 85323
Value w12042(const Call& c) { (void)c;     Value __73875 = c[0]; Value e_73876 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_73876) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_73876) * 8.0)))})});
}
// species 86648
Value w12171(const Call& c) { (void)c;     Value r_74451 = c[0]; 
return (less(r_74451, Value(0.4), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74451, Value(0.7), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// depthAt 87501
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value w_74621 = c[0]; Value s2_74622 = c[1]; 
Value t_74623 = get(({ const Value t168475[] = {w_74621, s2_74622}; call(G.chapter_2661, undefined, t168475, uint32_t(2)); }), NM(1290), SITE(112276));
return Value((truthy(t_74623) ? ({ Value t168478 = ({ const Value t168476[] = {Value((num(s2_74622) - num(get(t_74623, NM(77), SITE(112277))))), Value(45.0), Value(190.0)}; call(G.ease_223, undefined, t168476, uint32_t(3)); }); (num(t168478) * num(({ const Value t168477[] = {Value((num(get(t_74623, NM(75), SITE(112278))) - num(s2_74622))), Value(55.0), Value(190.0)}; call(G.ease_223, undefined, t168477, uint32_t(3)); }))); }) : 0.0));
}
// clock 88361
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75184 = c[0]; Value w_75185 = c[1]; Value h4_75186 = c[2]; 
(void)({ const Value t169606 = B12_75184; ({ const Value t169607[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_75186, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t169606, NM(82), SITE(112777), t169607, uint32_t(5)); }); });
(void)({ const Value t169608 = B12_75184; ({ const Value t169609[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169608, NM(82), SITE(112778), t169609, uint32_t(5)); }); });
(void)({ const Value t169610 = B12_75184; ({ const Value t169611[] = {Value((-1.8)), h4_75186, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169610, NM(82), SITE(112779), t169611, uint32_t(5)); }); });
(void)({ const Value t169612[] = {B12_75184, listed({listed({Value((-1.9)), add(h4_75186, Value(0.5))}), listed({Value(0.0), add(h4_75186, Value(5.0))}), listed({Value(1.9), add(h4_75186, Value(0.5))})}), element(G.ROOFS4_2711, 0.0)}; call(G.tiles2_2709, undefined, t169612, uint32_t(3)); });
(void)({ const Value t169613 = B12_75184; ({ const Value t169614[] = {listed({listed({Value(0.0), add(h4_75186, Value(5.0))}), listed({Value(0.0), add(h4_75186, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t169613, NM(48), SITE(112780), t169614, uint32_t(3)); }); });
(void)({ const Value t169615 = B12_75184; ({ const Value t169616[] = {Value(0.0), add(h4_75186, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t169615, NM(231), SITE(112781), t169616, uint32_t(4)); }); });
(void)({ const Value t169617 = B12_75184; ({ const Value t169618[] = {Value(0.0), Value((num(h4_75186) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t169617, NM(231), SITE(112782), t169618, uint32_t(4)); }); });
(void)({ const Value t169619 = B12_75184; ({ const Value t169620[] = {Value(0.0), Value((num(h4_75186) - 1.8)), Value(1.0), ({ const Value t169621 = B12_75184; ({ const Value t169622[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t169621, NM(101), SITE(112783), t169622, uint32_t(3)); }); })}; invoke(t169619, NM(231), SITE(112784), t169620, uint32_t(4)); }); });
{ double i_75187 = 0.0;
for (; (i_75187 < 12.0); (i_75187 = (i_75187 + 1.0))) {
{
double a2_75188 = ({ double t169624 = (i_75187 / 12.0); (t169624 * G.TAU46_2698); });
(void)({ const Value t169625 = B12_75184; ({ const Value t169626[] = {listed({listed({Value((std::cos(a2_75188) * 0.78)), Value(((num(h4_75186) - 1.8) + (std::sin(a2_75188) * 0.78)))}), listed({Value((std::cos(a2_75188) * 0.92)), Value(((num(h4_75186) - 1.8) + (std::sin(a2_75188) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t169625, NM(48), SITE(112785), t169626, uint32_t(3)); }); });
}
} }
{ double y_75189 = 2.4;
for (; ({ double t169628 = y_75189; (t169628 < (num(h4_75186) - 4.0)); }); (void)(y_75189 = (y_75189 + 3.0))) {
(void)({ const Value t169629[] = {B12_75184, Value((-0.45)), Value(y_75189), Value(0.9), Value(1.4), G.WARM18_2680, Value(1.0), Value(0.0)}; call(G.win2_2707, undefined, t169629, uint32_t(8)); });
} }
(void)({ const Value t169630 = B12_75184; ({ const Value t169631[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t169630, NM(245), SITE(112786), t169631, uint32_t(3)); }); });
return undefined;
}
// kid2 88444
Value w12352(const Call& c) { (void)c;     Value E2_75244 = c[0]; Value k_75245 = c[1]; Value x_75246 = c[2]; Value o_75247 = c[3]; 
return ({ const Value t169732 = E2_75244; ({ const Value t169733[] = {k_75245, x_75246, ({ Obj* t169734 = object(5); t169734->put(NM(135), Value((0.6 + (0.12 * num(({ const Value t169735 = E2_75244; ({ const Value t169736[] = {add(k_75245, Value(30.0))}; invoke(t169735, NM(126), SITE(112839), t169736, uint32_t(1)); }); })))))); t169734->put(NM(145), Value(0.0)); t169734->put(NM(139), Value(0.0)); t169734->put(NM(147), Value(0.0)); copyInto(t169734, o_75247); Value{t169734}; })}; invoke(t169732, NM(909), SITE(112840), t169733, uint32_t(3)); }); });
}
// lamp6 90805
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75595 = c[0]; Value x_75596 = c[1]; Value y_75597 = c[2]; Value r_75598 = c[3]; Value col_75599 = c[4]; Value a2_75600 = c[5]; 
if (less(a2_75600, Value(0.004), 0)) {
return undefined;
}
Value g_75601 = ({ const Value t170467 = c2_75595; ({ const Value t170468[] = {x_75596, y_75597, Value(0.0), x_75596, y_75597, r_75598}; invoke(t170467, NM(42), SITE(113399), t170468, uint32_t(6)); }); });
(void)({ const Value t170469 = g_75601; ({ const Value t170470[] = {Value(0.0), ({ const Value t170471[] = {col_75599, a2_75600}; call(G.css2_1625, undefined, t170471, uint32_t(2)); })}; invoke(t170469, NM(43), SITE(113400), t170470, uint32_t(2)); }); });
(void)({ const Value t170472 = g_75601; ({ const Value t170473[] = {Value(0.35), ({ const Value t170474[] = {col_75599, Value((num(a2_75600) * 0.32))}; call(G.css2_1625, undefined, t170474, uint32_t(2)); })}; invoke(t170472, NM(43), SITE(113401), t170473, uint32_t(2)); }); });
(void)({ const Value t170475 = g_75601; ({ const Value t170476[] = {Value(1.0), ({ const Value t170477[] = {col_75599, Value(0.0)}; call(G.css2_1625, undefined, t170477, uint32_t(2)); })}; invoke(t170475, NM(43), SITE(113402), t170476, uint32_t(2)); }); });
(void)({ const Value t170478 = g_75601; set(c2_75595, NM(25), t170478, SITE(113403)); t170478; });
(void)({ const Value t170479 = c2_75595; ({ const Value t170480[] = {Value((num(x_75596) - num(r_75598))), Value((num(y_75597) - num(r_75598))), Value((2.0 * num(r_75598))), Value((2.0 * num(r_75598)))}; invoke(t170479, NM(44), SITE(113404), t170480, uint32_t(4)); }); });
return undefined;
}
// function 91800
Value w12533(const Call& c) { (void)c;   const Value x_75863 = c.fn->held_()[0]; const double w_75864 = num(c.fn->held_()[1]);  Value __75866 = c[0]; Value e_75867 = c[1]; 
return listed({listed({Value((num(x_75863) - w_75864)), Value((0.6 + (num(e_75867) * 0.6)))}), listed({add(x_75863, Value(w_75864)), Value((0.6 + (num(e_75867) * 0.6)))})});
}
// small8 92679
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K_76260 = c[0]; Value T4_76261 = c[1]; 
(void)({ const double t172347 = 0.9; set(get(K_76260, NM(128), SITE(114443)), NM(162), Value(t172347), SITE(114444)); t172347; });
return ({ const Value t172348[] = {K_76260, get(T4_76261, NM(7), SITE(114445)), get(T4_76261, NM(8), SITE(114446)), get(T4_76261, NM(235), SITE(114447)), get(T4_76261, NM(239), SITE(114448))}; call(G.pen5_2238, undefined, t172348, uint32_t(5)); });
}
// ropeway 93253
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_76455 = c[0]; Value i_76456 = c[1]; Value T4_76457 = c[2]; 
Value P14_76458 = ({ const Value t172870[] = {K_76455, i_76456, T4_76457}; call(G.begin2_2897, undefined, t172870, uint32_t(3)); }); Value mat5_76459 = ({ const Value t172871[] = {K_76455, T4_76457}; call(G.matOf_2914, undefined, t172871, uint32_t(2)); }); bool red_76460 = false; Value A3_76461 = listed({Value((-88.0)), Value(22.0)}); Value B12_76462 = listed({Value(92.0), Value(50.0)});
for (Walk t172872(listed({A3_76461, B12_76462})); t172872.next();) { const Value t172873 = listOf(t172872.now()); Value x_76464 = element(t172873, 0.0); Value h4_76465 = element(t172873, 1.0);
{
(void)({ const Value t172874 = P14_76458; ({ const Value t172875[] = {f3353(P14_76458, x_76464, 4.0, 2.0, h4_76465, 6.0), null, Value(1.0)}; invoke(t172874, NM(246), SITE(114756), t172875, uint32_t(3)); }); });
(void)({ const Value t172876 = P14_76458; ({ const Value t172877[] = {Value((num(x_76464) - 5.0)), h4_76465, Value(10.0), Value(2.4), ({ const Value t172878[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_76459, undefined, t172878, uint32_t(1)); })}; invoke(t172876, NM(82), SITE(114757), t172877, uint32_t(5)); }); });
(void)({ const Value t172879[] = {K_76455, P14_76458, x_76464, add(h4_76465, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_76464}; call(G.blinker_2915, undefined, t172879, uint32_t(7)); });
}
}

(void)({ const Value t172880 = P14_76458; ({ const Value t172881[] = {listed({({ const Value t172882 = global(NM(154), SITE(114758)); ({ const Value t172883[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w12629, "", 2, {A3_76461, B12_76462}, 2))}; invoke(t172882, NM(100), SITE(114759), t172883, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_76461, 0.0), add(element(A3_76461, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_76462, 0.0), add(element(B12_76462, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t172880, NM(246), SITE(114760), t172881, uint32_t(3)); }); });
for (Walk t172884(listed({Value(0.0), Value(1.0)})); t172884.next();) { Value o_76469 = t172884.now();
{
const Value t172887 = listOf(({ const Value t172885[] = {({ Value t172886 = get(K_76455, NM(123), SITE(114761)); add(t172886, Value((num(o_76469) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2900, undefined, t172885, uint32_t(3)); })); Value d_76470 = element(t172887, 0.0); const Value t172888 = listOf(f12628(add(Value(0.5), (truthy(o_76469) ? Value((-num(d_76470))) : d_76470)), A3_76461, B12_76462)); Value x_76471 = element(t172888, 0.0); Value y_76472 = element(t172888, 1.0); Value c2_76473 = get(K_76455, NM(128), SITE(114762));
(void)({ const Value t172889 = P14_76458; ({ const Value t172890[] = {listed({listed({listed({x_76471, y_76472}), listed({x_76471, Value((num(y_76472) - 3.4))})})}), null, Value(1.0)}; invoke(t172889, NM(246), SITE(114763), t172890, uint32_t(3)); }); });
(void)({ const Value t172891 = P14_76458; ({ const Value t172892[] = {listed({listed({Value((num(x_76471) - 4.0)), Value((num(y_76472) - 8.0))}), listed({Value((num(x_76471) - 4.4)), Value((num(y_76472) - 4.6))}), listed({Value((num(x_76471) - 3.6)), Value((num(y_76472) - 3.4)), x_76471, Value((num(y_76472) - 3.4))}), listed({add(x_76471, Value(3.6)), Value((num(y_76472) - 3.4)), add(x_76471, Value(4.4)), Value((num(y_76472) - 4.6))}), listed({add(x_76471, Value(4.0)), Value((num(y_76472) - 8.0))})}), ({ const Value t172893[] = {(red_76460 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_76459, undefined, t172893, uint32_t(1)); })}; invoke(t172891, NM(481), SITE(114764), t172892, uint32_t(2)); }); });
(void)({ const Value t172895 = ({ const Value t172894[] = {K_76455, Value((0.3 + (0.2 * num(o_76469))))}; call(G.pane3_2237, undefined, t172894, uint32_t(2)); }); set(c2_76473, NM(25), t172895, SITE(114765)); t172895; });
(void)({ const Value t172896 = c2_76473; ({ const Value t172897[] = {({ const Value t172898 = P14_76458; ({ const Value t172899[] = {Value((num(x_76471) - 3.4))}; invoke(t172898, NM(83), SITE(114766), t172899, uint32_t(1)); }); }), ({ const Value t172900 = P14_76458; ({ const Value t172901[] = {Value((num(y_76472) - 4.4))}; invoke(t172900, NM(241), SITE(114767), t172901, uint32_t(1)); }); }), Value((6.8 * num(get(P14_76458, NM(235), SITE(114768))))), Value((1.9 * num(get(P14_76458, NM(235), SITE(114769)))))}; invoke(t172896, NM(44), SITE(114770), t172897, uint32_t(4)); }); });
}
}
return undefined;
}
// goldhall 97679
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K_78093 = c[0]; Value i_78094 = c[1]; Value T4_78095 = c[2]; 
Value P14_78096 = ({ const Value t176473[] = {K_78093, T4_78095}; call(G.at6_3069, undefined, t176473, uint32_t(2)); }); Value f3_78097 = ({ const Value t176474[] = {K_78093}; call(G.near6_2235, undefined, t176474, uint32_t(1)); }); Value gold_78098 = ({ const Value t176475[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_78097, undefined, t176475, uint32_t(1)); }); Value dk_78099 = ({ const Value t176476[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_78097, undefined, t176476, uint32_t(1)); }); Value top2_78100 = ({ const Value t176477[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_78097, undefined, t176477, uint32_t(1)); }); double w_78101 = 14.0;
(void)({ const Value t176478 = P14_78096; ({ const Value t176479[] = {({ const Value t176480 = global(NM(154), SITE(116616)); ({ const Value t176481[] = {made(SHAPE(11), {Value(28.0)}), Value(function(w12903, "", 2, {}, 2))}; invoke(t176480, NM(100), SITE(116617), t176481, uint32_t(2)); }); }), ({ const Value t176482 = K_78093; ({ const Value t176483[] = {({ const Value t176484 = K_78093; ({ const Value t176485[] = {get(get(K_78093, NM(171), SITE(116618)), NM(274), SITE(116619)), ({ const Value t176486 = get(K_78093, NM(171), SITE(116620)); ({ const Value t176487[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t176486, NM(267), SITE(116621), t176487, uint32_t(1)); }); }), Value(0.42)}; invoke(t176484, NM(234), SITE(116622), t176485, uint32_t(3)); }); })}; invoke(t176482, NM(233), SITE(116623), t176483, uint32_t(1)); }); }), Value(false)}; invoke(t176478, NM(245), SITE(116624), t176479, uint32_t(3)); }); });
(void)({ const Value t176488[] = {K_78093, P14_78096, listed({listed({Value((-22.0)), Value(15.0), TX(2330)}), listed({Value((-16.0)), Value(13.0), TX(8544)}), listed({Value(14.0), Value(14.0), TX(2330)}), listed({Value(21.0), Value(11.0), TX(2293)}), listed({Value(26.0), Value(13.0), TX(2254)})}), get(i_78094, NM(106), SITE(116625))}; call(G.trees_3074, undefined, t176488, uint32_t(4)); });
(void)({ const Value t176489 = P14_78096; ({ const Value t176490[] = {Value((((-w_78101) / 2.0) - 0.7)), Value((-0.1)), Value((w_78101 + 1.4)), Value(0.5), ({ const Value t176491[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_78097, undefined, t176491, uint32_t(1)); })}; invoke(t176489, NM(82), SITE(116626), t176490, uint32_t(5)); }); });
(void)({ const Value t176492 = P14_78096; ({ const Value t176493[] = {Value(((-w_78101) / 2.0)), Value(0.4), Value(w_78101), Value(3.4), ({ const Value t176494[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_78097, undefined, t176494, uint32_t(1)); })}; invoke(t176492, NM(82), SITE(116627), t176493, uint32_t(5)); }); });
(void)({ const Value t176495 = P14_78096; ({ const Value t176496[] = {({ const Value t176497 = global(NM(154), SITE(116628)); ({ const Value t176498[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12904, "", 2, {Value(w_78101)}, 2))}; invoke(t176497, NM(100), SITE(116629), t176498, uint32_t(2)); }); }), ({ const Value t176499[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78097, undefined, t176499, uint32_t(1)); }), Value(1.6)}; invoke(t176495, NM(246), SITE(116630), t176496, uint32_t(3)); }); });
(void)({ const Value t176500 = P14_78096; ({ const Value t176501[] = {Value((((-w_78101) / 2.0) - 1.2)), Value(3.8), Value((w_78101 + 2.4)), Value(0.3), gold_78098, Value(false)}; invoke(t176500, NM(82), SITE(116631), t176501, uint32_t(6)); }); });
(void)({ const Value t176502 = P14_78096; ({ const Value t176503[] = {Value(((-w_78101) / 2.0)), Value(4.1), Value(w_78101), Value(3.0), gold_78098}; invoke(t176502, NM(82), SITE(116632), t176503, uint32_t(5)); }); });
(void)({ const Value t176504 = P14_78096; ({ const Value t176505[] = {({ const Value t176506 = global(NM(154), SITE(116633)); ({ const Value t176507[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12905, "", 2, {Value(w_78101)}, 2))}; invoke(t176506, NM(100), SITE(116634), t176507, uint32_t(2)); }); }), dk_78099, Value(1.2)}; invoke(t176504, NM(246), SITE(116635), t176505, uint32_t(3)); }); });
(void)({ const Value t176508 = P14_78096; ({ const Value t176509[] = {listed({listed({listed({Value((((-w_78101) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_78101 / 2.0) + 1.2)), Value(4.9)})})}), dk_78099, Value(1.0)}; invoke(t176508, NM(246), SITE(116636), t176509, uint32_t(3)); }); });
(void)({ const Value t176510[] = {K_78093, P14_78096, Value(0.0), Value(w_78101), Value(7.0), Value(1.7), top2_78100, made(SHAPE(545), {TX(163), Value(2.0), Value(0.6)})}; call(G.roof2_2971, undefined, t176510, uint32_t(8)); });
(void)({ const Value t176511 = P14_78096; ({ const Value t176512[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_78098}; invoke(t176511, NM(82), SITE(116637), t176512, uint32_t(5)); }); });
(void)({ const Value t176513 = P14_78096; ({ const Value t176514[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_78099, Value(1.0)}; invoke(t176513, NM(246), SITE(116638), t176514, uint32_t(3)); }); });
(void)({ const Value t176515[] = {K_78093, P14_78096, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_78100, made(SHAPE(545), {TX(163), Value(1.7), Value(0.5)})}; call(G.roof2_2971, undefined, t176515, uint32_t(8)); });
(void)({ const Value t176516 = P14_78096; ({ const Value t176517[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_78098}; invoke(t176516, NM(245), SITE(116639), t176517, uint32_t(2)); }); });
(void)({ const Value t176518[] = {K_78093, ({ const Value t176519[] = {K_78093, ({ const Value t176520 = P14_78096; ({ const Value t176521[] = {Value(0.0)}; invoke(t176520, NM(83), SITE(116640), t176521, uint32_t(1)); }); }), ({ const Value t176522 = P14_78096; ({ const Value t176523[] = {Value((-0.4))}; invoke(t176522, NM(241), SITE(116641), t176523, uint32_t(1)); }); }), get(P14_78096, NM(235), SITE(116642)), get(T4_78095, NM(48), SITE(116643))}; call(G.pen6_2953, undefined, t176519, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3091, undefined, t176518, uint32_t(5)); });
if (less(({ const Value t176524[] = {K_78093}; call(G.eve3_2962, undefined, t176524, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176525[] = {K_78093, P14_78096, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2967, undefined, t176525, uint32_t(8)); });
}
return undefined;
}
// gassho 97795
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K_78176 = c[0]; Value i_78177 = c[1]; Value T4_78178 = c[2]; 
Value P14_78179 = ({ const Value t176726[] = {K_78176, T4_78178}; call(G.at6_3069, undefined, t176726, uint32_t(2)); }); Value s2_78180 = get(i_78177, NM(106), SITE(116750));
for (Walk t176727(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t176727.next();) { const Value t176728 = listOf(t176727.now()); Value a2_78181 = element(t176728, 0.0); Value k_78182 = element(t176728, 1.0); Value e_78183 = element(t176728, 2.0);
(void)f3621(K_78176, P14_78179, a2_78181, k_78182, add(s2_78180, e_78183));
}
(void)({ const Value t176729[] = {K_78176, P14_78179, listed({listed({Value((-24.0)), Value(15.0), TX(2330)}), listed({Value(25.0), Value(17.0), TX(2330)}), listed({Value(9.0), Value(5.0), TX(2356)})}), s2_78180}; call(G.trees_3074, undefined, t176729, uint32_t(4)); });
return undefined;
}
// dango 98759
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value K_78817 = c[0]; Value q2_78818 = c[1]; Value T4_78819 = c[2]; 
Value P14_78820 = ({ const Value t178514[] = {K_78817, T4_78819}; call(G.at7_3108, undefined, t178514, uint32_t(2)); }); Value f3_78821 = ({ const Value t178515[] = {K_78817}; call(G.near6_2235, undefined, t178515, uint32_t(1)); });
(void)({ const Value t178516 = T4_78819; ({ const Value t178517[] = {get(T4_78819, NM(7), SITE(117735)), get(T4_78819, NM(8), SITE(117736)), Value(1.8)}; invoke(t178516, NM(315), SITE(117737), t178517, uint32_t(3)); }); });
(void)({ const Value t178518[] = {K_78817, P14_78820, Value(2.8), ({ Value t178520 = listed({TX(8613), TX(8668), TX(8669), TX(2278)}); element(t178520, ({ const Value t178519[] = {get(q2_78818, NM(110), SITE(117738)), Value(4.0)}; call(G.mod2_3016, undefined, t178519, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_78818, NM(110), SITE(117739))}; call(G.stand4_3115, undefined, t178518, uint32_t(7)); });
(void)({ const Value t178521 = P14_78820; ({ const Value t178522[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t178523[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_78821, undefined, t178523, uint32_t(1)); })}; invoke(t178521, NM(82), SITE(117740), t178522, uint32_t(5)); }); });
(void)({ double t178524 = (num(get(q2_78818, NM(77), SITE(117741))) - 0.5); Value t178525 = add(get(q2_78818, NM(108), SITE(117742)), Value(0.3)); Value t178526 = get(q2_78818, NM(110), SITE(117743)); f3634(K_78817, Value(t178524), t178525, t178526, made(SHAPE(1921), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t178527 = K_78817; ({ const Value t178528[] = {add(get(q2_78818, NM(77), SITE(117744)), Value(2.3)), Value((num(get(q2_78818, NM(108), SITE(117745))) - 0.1)), ({ Obj* t178529 = object(3); copyInto(t178529, ({ const Value t178530 = K_78817; ({ const Value t178531[] = {add(get(q2_78818, NM(110), SITE(117746)), Value(2.0))}; invoke(t178530, NM(353), SITE(117747), t178531, uint32_t(1)); }); })); t178529->put(NM(113), TX(866)); t178529->put(NM(114), Value(1.0)); Value{t178529}; })}; invoke(t178527, NM(125), SITE(117748), t178528, uint32_t(3)); }); });
Value c2_78822 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t178532 = P14_78820; ({ const Value t178533[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t178534[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78821, undefined, t178534, uint32_t(1)); }), Value(1.3)}; invoke(t178532, NM(246), SITE(117749), t178533, uint32_t(3)); }); });
(void)({ const Value t178535 = P14_78820; ({ const Value t178536[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t178537[] = {element(c2_78822, 0.0)}; call(f3_78821, undefined, t178537, uint32_t(1)); })}; invoke(t178535, NM(245), SITE(117750), t178536, uint32_t(2)); }); });
return undefined;
}
// tsunamisign 98961
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value K_78966 = c[0]; Value q2_78967 = c[1]; Value T4_78968 = c[2]; 
Value P14_78969 = ({ const Value t178942[] = {K_78966, T4_78968}; call(G.at7_3108, undefined, t178942, uint32_t(2)); }); Value f3_78970 = ({ const Value t178943[] = {K_78966}; call(G.near6_2235, undefined, t178943, uint32_t(1)); });
(void)({ const Value t178944[] = {K_78966, P14_78969, Value(0.0), Value(2.6)}; call(G.mast3_3117, undefined, t178944, uint32_t(4)); });
(void)({ const Value t178945 = P14_78969; ({ const Value t178946[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t178947[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_78970, undefined, t178947, uint32_t(1)); })}; invoke(t178945, NM(82), SITE(118016), t178946, uint32_t(5)); }); });
(void)({ const Value t178948 = P14_78969; ({ const Value t178949[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t178950[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178950, uint32_t(1)); }), Value(false)}; invoke(t178948, NM(245), SITE(118017), t178949, uint32_t(3)); }); });
(void)({ const Value t178951 = P14_78969; ({ const Value t178952[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t178953[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178953, uint32_t(1)); }), null}; invoke(t178951, NM(481), SITE(118018), t178952, uint32_t(3)); }); });
(void)({ const Value t178954 = P14_78969; ({ const Value t178955[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t178956[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178956, uint32_t(1)); }), Value(false)}; invoke(t178954, NM(231), SITE(118019), t178955, uint32_t(5)); }); });
(void)({ const Value t178957 = P14_78969; ({ const Value t178958[] = {TX(8680), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t178957, NM(37), SITE(118020), t178958, uint32_t(5)); }); });
(void)({ const Value t178959 = P14_78969; ({ const Value t178960[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t178961[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178961, uint32_t(1)); })}; invoke(t178959, NM(82), SITE(118021), t178960, uint32_t(5)); }); });
(void)({ const Value t178962 = P14_78969; ({ const Value t178963[] = {TX(8680), Value(0.0), Value(1.32), Value(0.22), ({ const Value t178964[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_78970, undefined, t178964, uint32_t(1)); })}; invoke(t178962, NM(37), SITE(118022), t178963, uint32_t(5)); }); });
return undefined;
}
// cyclists 99094
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value K_79065 = c[0]; Value q2_79066 = c[1]; Value T4_79067 = c[2]; 
double n3_79068 = (2.0 + double(i32((num(({ const Value t179218 = T4_79067; ({ const Value t179219[] = {Value(1.0)}; invoke(t179218, NM(126), SITE(118134), t179219, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_79069 = (less(({ const Value t179220 = T4_79067; ({ const Value t179221[] = {Value(2.0)}; invoke(t179220, NM(126), SITE(118135), t179221, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t179225 = listOf(({ const Value t179222[] = {get(K_79065, NM(123), SITE(118136)), Value(6.4), Value(170.0), Value((num(({ const Value t179223 = T4_79067; ({ const Value t179224[] = {Value(3.0)}; invoke(t179223, NM(126), SITE(118137), t179224, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3013, undefined, t179222, uint32_t(5)); })); Value u_79070 = element(t179225, 0.0); Value a2_79071 = element(t179225, 1.0); Value g_79072 = get(get(K_79065, NM(128), SITE(118138)), NM(45), SITE(118139)); Value H6_79073 = get(get(K_79065, NM(119), SITE(118140)), NM(40), SITE(118141));
if (less(a2_79071, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t179227 = get(K_79065, NM(128), SITE(118142)); ({ const double t179226 = (num(g_79072) * num(a2_79071)); set(t179227, NM(45), Value(t179226), SITE(118143)); t179226; }); });
{ double j_79074 = 0.0;
for (; (j_79074 < n3_79068); (j_79074 = (j_79074 + 1.0))) {
(void)({ const Value t179229 = K_79065; ({ const Value t179230[] = {made(SHAPE(1925), {TX(1969), add(Value(700.0), ({ const Value t179231[] = {({ Value t179232 = get(q2_79066, NM(110), SITE(118144)); add(t179232, Value(j_79074)); }), Value(90.0)}; call(G.mod2_3016, undefined, t179231, uint32_t(2)); })), ({ Value t179233 = get(q2_79066, NM(77), SITE(118145)); add(t179233, Value((dir_79069 * (num(u_79070) - (j_79074 * 3.1))))); }), Value(dir_79069), Value((6.4 * dir_79069)), Value(1.8), ({ Value t179234 = listed({TX(552), TX(8697), TX(7387)}); element(t179234, Jmod(j_79074, 3.0)); }), Value(((num(u_79070) - (j_79074 * 3.1)) / 0.34))}), get(q2_79066, NM(108), SITE(118146)), H6_79073}; invoke(t179229, NM(1475), SITE(118147), t179230, uint32_t(3)); }); });
} }
(void)({ const Value t179235 = g_79072; set(get(K_79065, NM(128), SITE(118148)), NM(45), t179235, SITE(118149)); t179235; });
return undefined;
}
// white 99603
Value w13095(const Call& c) { (void)c;     Value e_79255 = c[0]; 
return Value(less(get(e_79255, NM(332), SITE(118411)), Value(0.4), 1));
}
// function 101307
Value w13214(const Call& c) { (void)c;   const Value s2_79718 = c.fn->held_()[0];  Value g_79719 = c[0]; 
return Value((less(s2_79718, get(g_79719, NM(77), SITE(118915)), 1) && less(s2_79718, get(g_79719, NM(75), SITE(118916)), 0)));
}
// shrine 103206
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80508 = c[0]; Value d_80509 = c[1]; Value t181620 = c[2]; if (t181620.undef()) t181620 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_80510 = t181620; 
(void)({ const Value t181621 = self; ({ const Value t181622[] = {X_80508, d_80509}; invoke(t181621, NM(53), SITE(119621), t181622, uint32_t(2)); }); });
double w_80511 = 2.2; Value t_80512 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t181623 = self; ({ const Value t181624[] = {Value(((num(X_80508) - w_80511) - 0.5)), add(add(X_80508, Value(w_80511)), Value(0.5)), Value(((num(d_80509) - w_80511) - 0.5)), add(add(d_80509, Value(w_80511)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t181625[] = {get(G.C2_3305, NM(3103), SITE(119622)), Value(0.92)}; call(G.dim6_3304, undefined, t181625, uint32_t(2)); })}; invoke(t181623, NM(82), SITE(119623), t181624, uint32_t(7)); }); });
(void)({ const Value t181626 = self; ({ const Value t181627[] = {Value((num(X_80508) - w_80511)), add(X_80508, Value(w_80511)), Value((num(d_80509) - w_80511)), add(d_80509, Value(w_80511)), Value(0.5), Value(3.0), c2_80510}; invoke(t181626, NM(82), SITE(119624), t181627, uint32_t(7)); }); });
(void)({ const Value t181628 = self; ({ const Value t181629[] = {Value((num(X_80508) - 0.6)), add(X_80508, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_80509) - w_80511) - 0.02)), t_80512}; invoke(t181628, NM(341), SITE(119625), t181629, uint32_t(6)); }); });
(void)({ const Value t181630 = self; ({ const Value t181631[] = {Value((num(X_80508) - 0.45)), add(X_80508, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_80509) - w_80511) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t181630, NM(341), SITE(119626), t181631, uint32_t(6)); }); });
(void)({ const Value t181632 = self; ({ const Value t181633[] = {Value(((num(X_80508) - w_80511) - 0.02)), Value((num(d_80509) - 0.6)), add(d_80509, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t181634[] = {t_80512, Value(0.85)}; call(G.dim6_3304, undefined, t181634, uint32_t(2)); })}; invoke(t181632, NM(84), SITE(119627), t181633, uint32_t(6)); }); });
(void)({ const Value t181635 = self; ({ const Value t181636[] = {Value(((num(X_80508) - w_80511) - 0.25)), add(add(X_80508, Value(w_80511)), Value(0.25)), Value(((num(d_80509) - w_80511) - 0.25)), add(add(d_80509, Value(w_80511)), Value(0.25)), Value(3.0), Value(3.25), t_80512}; invoke(t181635, NM(82), SITE(119628), t181636, uint32_t(7)); }); });
{ double i_80513 = 0.0;
for (; (i_80513 < 7.0); (i_80513 = (i_80513 + 1.0))) {
{
double u_80514 = (i_80513 / 7.0); double q2_80515 = ((w_80511 * 0.82) * (1.0 - Jpow(u_80514, 1.7))); double y_80516 = (3.25 + (i_80513 * 0.62));
(void)({ const Value t181638 = self; ({ const Value t181639[] = {Value((num(X_80508) - q2_80515)), add(X_80508, Value(q2_80515)), Value((num(d_80509) - q2_80515)), add(d_80509, Value(q2_80515)), Value(y_80516), Value((y_80516 + 0.54)), ({ const Value t181640[] = {c2_80510, Value((truthy(double(i32(i_80513) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim6_3304, undefined, t181640, uint32_t(2)); })}; invoke(t181638, NM(82), SITE(119629), t181639, uint32_t(7)); }); });
(void)({ const Value t181641 = self; ({ const Value t181642[] = {Value(((num(X_80508) - q2_80515) - 0.08)), add(add(X_80508, Value(q2_80515)), Value(0.08)), Value(((num(d_80509) - q2_80515) - 0.08)), add(add(d_80509, Value(q2_80515)), Value(0.08)), Value((y_80516 + 0.54)), Value((y_80516 + 0.62)), ({ const Value t181643[] = {t_80512, Value(0.96)}; call(G.dim6_3304, undefined, t181643, uint32_t(2)); })}; invoke(t181641, NM(82), SITE(119630), t181642, uint32_t(7)); }); });
}
} }
(void)({ const Value t181644 = self; ({ const Value t181645[] = {X_80508, Value(7.9), d_80509, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t181644, NM(709), SITE(119631), t181645, uint32_t(6)); }); });
(void)({ const Value t181646 = self; ({ const Value t181647[] = {X_80508, d_80509, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3305, NM(621), SITE(119632))}; invoke(t181646, NM(460), SITE(119633), t181647, uint32_t(6)); }); });
(void)({ const Value t181648 = self; ({ const Value t181649[] = {listed({listed({X_80508, Value(9.2), d_80509}), listed({add(X_80508, Value(1.1)), Value(9.5), d_80509}), listed({add(X_80508, Value(1.1)), Value(9.5), d_80509}), listed({X_80508, Value(9.95), d_80509})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t181648, NM(644), SITE(119634), t181649, uint32_t(2)); }); });
for (Walk t181650(listed({Value((-1.0)), Value(1.0)})); t181650.next();) { Value e_80517 = t181650.now();
(void)({ const Value t181651 = self; ({ const Value t181652[] = {Value((num(add(X_80508, Value((num(e_80517) * 1.5)))) - 0.16)), add(add(X_80508, Value((num(e_80517) * 1.5))), Value(0.16)), Value(((num(d_80509) - w_80511) - 1.9)), Value(((num(d_80509) - w_80511) - 1.6)), Value(0.0), Value(2.4), ({ const Value t181653[] = {c2_80510, Value(0.95)}; call(G.dim6_3304, undefined, t181653, uint32_t(2)); })}; invoke(t181651, NM(82), SITE(119635), t181652, uint32_t(7)); }); });
}
(void)({ const Value t181654 = self; ({ const Value t181655[] = {Value((num(X_80508) - 1.8)), add(X_80508, Value(1.8)), Value(((num(d_80509) - w_80511) - 1.95)), Value(((num(d_80509) - w_80511) - 1.55)), Value(2.4), Value(2.7), t_80512}; invoke(t181654, NM(82), SITE(119636), t181655, uint32_t(7)); }); });
return undefined;
}
// cart 103250
Value w13342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80543 = c[0]; Value d_80544 = c[1]; Value t181698 = c[2]; if (t181698.undef()) t181698 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_80545 = t181698; 
(void)({ const Value t181699 = self; ({ const Value t181700[] = {add(X_80543, Value(2.0)), d_80544}; invoke(t181699, NM(53), SITE(119652), t181700, uint32_t(2)); }); });
Value D9_80546 = add(d_80544, Value(1.5)); Value w_80547 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t181701 = self; ({ const Value t181702[] = {X_80543, add(X_80543, Value(2.9)), add(d_80544, Value(0.1)), Value((num(D9_80546) - 0.1)), Value(0.92), Value(1.02), w_80547}; invoke(t181701, NM(82), SITE(119653), t181702, uint32_t(7)); }); });
for (Walk t181703(listed({add(d_80544, Value(0.12)), Value((num(D9_80546) - 0.12))})); t181703.next();) { Value e_80548 = t181703.now();
{
(void)({ const Value t181704 = self; ({ const Value t181705[] = {X_80543, Value(1.42), e_80548, add(X_80543, Value(2.9)), Value(1.42), e_80548, Value(0.07), w_80547}; invoke(t181704, NM(576), SITE(119654), t181705, uint32_t(8)); }); });
{ double i_80549 = 0.0;
for (; (i_80549 < 6.0); (i_80549 = (i_80549 + 1.0))) {
(void)({ const Value t181707 = self; ({ const Value t181708[] = {({ Value t181709 = add(X_80543, Value(0.1)); add(t181709, Value((i_80549 * 0.54))); }), e_80548, Value(1.02), Value(1.45), Value(0.05), ({ const Value t181710[] = {w_80547, Value(0.9)}; call(G.dim6_3304, undefined, t181710, uint32_t(2)); })}; invoke(t181707, NM(460), SITE(119655), t181708, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181711 = self; ({ const Value t181712[] = {add(X_80543, Value(2.9)), Value(0.95), add(d_80544, Value(0.5)), add(X_80543, Value(5.2)), Value(0.16), add(d_80544, Value(0.72)), Value(0.1), w_80547}; invoke(t181711, NM(576), SITE(119656), t181712, uint32_t(8)); }); });
(void)({ const Value t181713 = self; ({ const Value t181714[] = {add(X_80543, Value(2.9)), Value(0.95), Value((num(D9_80546) - 0.5)), add(X_80543, Value(5.2)), Value(0.16), Value((num(D9_80546) - 0.72)), Value(0.1), ({ const Value t181715[] = {w_80547, Value(0.9)}; call(G.dim6_3304, undefined, t181715, uint32_t(2)); })}; invoke(t181713, NM(576), SITE(119657), t181714, uint32_t(8)); }); });
(void)({ const Value t181716 = self; ({ const Value t181717[] = {add(X_80543, Value(5.1)), Value(0.14), add(d_80544, Value(0.1)), add(X_80543, Value(5.22)), Value(0.14), Value((num(D9_80546) - 0.1)), Value(0.1), ({ const Value t181718[] = {w_80547, Value(1.1)}; call(G.dim6_3304, undefined, t181718, uint32_t(2)); })}; invoke(t181716, NM(576), SITE(119658), t181717, uint32_t(8)); }); });
for (Walk t181719(listed({d_80544, D9_80546})); t181719.next();) { Value e_80550 = t181719.now();
{
{ double i_80551 = 0.0;
for (; (i_80551 < 10.0); (i_80551 = (i_80551 + 1.0))) {
{
double a2_80552 = (((i_80551 / 10.0) * M_PI) * 2.0); double b_80553 = (a2_80552 + (M_PI / 5.0)); double r_80554 = 0.74;
(void)({ const Value t181721 = self; ({ const Value t181722[] = {add(add(X_80543, Value(1.4)), Value((std::cos(a2_80552) * r_80554))), Value((0.72 + (std::sin(a2_80552) * r_80554))), e_80550, add(add(X_80543, Value(1.4)), Value((std::cos(b_80553) * r_80554))), Value((0.72 + (std::sin(b_80553) * r_80554))), e_80550, Value(0.1), ({ const Value t181723[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim6_3304, undefined, t181723, uint32_t(2)); })}; invoke(t181721, NM(576), SITE(119659), t181722, uint32_t(8)); }); });
if ((i_80551 < 5.0)) {
(void)({ const Value t181724 = self; ({ const Value t181725[] = {Value((num(add(X_80543, Value(1.4))) - (std::cos(a2_80552) * r_80554))), Value((0.74 - (std::sin(a2_80552) * r_80554))), e_80550, add(add(X_80543, Value(1.4)), Value((std::cos(a2_80552) * r_80554))), Value((0.74 + (std::sin(a2_80552) * r_80554))), e_80550, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t181724, NM(576), SITE(119660), t181725, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t181726 = self; ({ const Value t181727[] = {add(X_80543, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_80550) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t181726, NM(231), SITE(119661), t181727, uint32_t(5)); }); });
}
}
if (truthy(load_80545)) {
{
(void)({ const Value t181728 = self; ({ const Value t181729[] = {add(X_80543, Value(0.9)), Value(1.45), add(d_80544, Value(0.75)), Value(0.72), load_80545, Value(0.8)}; invoke(t181728, NM(709), SITE(119662), t181729, uint32_t(6)); }); });
(void)({ const Value t181730 = self; ({ const Value t181731[] = {add(X_80543, Value(1.95)), Value(1.5), add(d_80544, Value(0.75)), Value(0.78), ({ const Value t181732[] = {load_80545, Value(1.05)}; call(G.dim6_3304, undefined, t181732, uint32_t(2)); }), Value(0.8)}; invoke(t181730, NM(709), SITE(119663), t181731, uint32_t(6)); }); });
}
}
return undefined;
}
// function 104218
Value w13424(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1]; const Value PAINTS2_81051 = c.fn->held_()[2];  Value q2_81089 = c[0]; 
(void)({ const Value t183311 = K_81041; ({ const Value t183312[] = {q2_81089, Value(3.2), Value(2.8), element(SHEET3_81049, 1.0), made(SHAPE(1945), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t183313[] = {element(PAINTS2_81051, 3.0), Value(0.95)}; call(G.dim6_3304, undefined, t183313, uint32_t(2)); })})}; invoke(t183311, NM(1690), SITE(120420), t183312, uint32_t(5)); }); });
(void)({ const Value t183314 = K_81041; ({ const Value t183315[] = {add(q2_81089, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3305, NM(1698), SITE(120421))}; invoke(t183314, NM(231), SITE(120422), t183315, uint32_t(5)); }); });
(void)({ const Value t183316 = K_81041; ({ const Value t183317[] = {add(q2_81089, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3305, NM(203), SITE(120423))}; invoke(t183316, NM(231), SITE(120424), t183317, uint32_t(5)); }); });
{ double i_81090 = 0.0;
for (; (i_81090 < 7.0); (i_81090 = (i_81090 + 1.0))) {
(void)({ const Value t183319 = K_81041; ({ const Value t183320[] = {({ Value t183321 = add(q2_81089, Value(3.0)); add(t183321, Value((i_81090 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t183322 = add(q2_81089, Value(3.3)); add(t183322, Value((i_81090 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t183319, NM(576), SITE(120425), t183320, uint32_t(8)); }); });
} }
return undefined;
}
// field 105955
Value w13554(const Call& c) { (void)c; Value self = c.self;    Value f3_81703 = c[0]; Value u_81704 = c[1]; Value t184518 = c[2]; if (t184518.undef()) t184518 = Value(0.0); Value d_81705 = t184518; 
return Value(function(w13555, "ARC", 2, {}, 2));
}
// hoop 106022
Value f13581(double s2_81791, double wide4_81792, double d_81793, Value q2_81794, Value side7_81795, double kind3_81796, Value F6_81723, double N8_81736, Value L3_81722, Value pt_81724, Value A3_81734) { if (missing(kind3_81796)) kind3_81796 = 18.0; 
Value f3_81797 = ({ const Value t184677[] = {Value(s2_81791)}; call(F6_81723, undefined, t184677, uint32_t(1)); }); Value g_81798 = ({ const Value t184678[] = {Value((s2_81791 + wide4_81792))}; call(F6_81723, undefined, t184678, uint32_t(1)); }); Value h4_81799 = add(get(f3_81797, NM(1677), SITE(121368)), Value(1.4));
{ double j_81800 = 0.0;
for (; (j_81800 < N8_81736); (j_81800 = (j_81800 + 1.0))) {
{
double u_81801 = (j_81800 / N8_81736); double v_81802 = ((j_81800 + 1.0) / N8_81736);
(void)({ const Value t184680 = L3_81722; ({ const Value t184681[] = {f13562(f3_81797, Value(u_81801), Value(d_81793), pt_81724, A3_81734), f13562(g_81798, Value(u_81801), Value(d_81793), pt_81724, A3_81734), f13562(g_81798, Value(v_81802), Value(d_81793), pt_81724, A3_81734), f13562(f3_81797, Value(v_81802), Value(d_81793), pt_81724, A3_81734), q2_81794, Value(kind3_81796)}; invoke(t184680, NM(1625), SITE(121369), t184681, uint32_t(6)); }); });
if (truthy(side7_81795)) {
(void)({ const Value t184682 = L3_81722; ({ const Value t184683[] = {f13562(f3_81797, Value(u_81801), Value(0.0), pt_81724, A3_81734), f13562(f3_81797, Value(u_81801), Value(d_81793), pt_81724, A3_81734), f13562(f3_81797, Value(v_81802), Value(d_81793), pt_81724, A3_81734), f13562(f3_81797, Value(v_81802), Value(0.0), pt_81724, A3_81734), side7_81795, Value(kind3_81796)}; invoke(t184682, NM(1625), SITE(121370), t184683, uint32_t(6)); }); });
}
}
} }
for (Walk t184684(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_81799, Value((-1.0))})})); t184684.next();) { const Value t184685 = listOf(t184684.now()); Value o_81803 = element(t184685, 0.0); Value i_81804 = element(t184685, 1.0);
{
(void)({ const Value t184686 = L3_81722; ({ const Value t184687[] = {({ const Value t184688[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(0.2)}; call(pt_81724, undefined, t184688, uint32_t(3)); }), ({ const Value t184689[] = {g_81798, add(o_81803, Value((num(i_81804) * d_81793))), Value(0.2)}; call(pt_81724, undefined, t184689, uint32_t(3)); }), ({ const Value t184690[] = {g_81798, add(o_81803, Value((num(i_81804) * d_81793))), Value(3.2)}; call(pt_81724, undefined, t184690, uint32_t(3)); }), ({ const Value t184691[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(3.2)}; call(pt_81724, undefined, t184691, uint32_t(3)); }), q2_81794, Value(kind3_81796)}; invoke(t184686, NM(1625), SITE(121371), t184687, uint32_t(6)); }); });
if (truthy(side7_81795)) {
(void)({ const Value t184692 = L3_81722; ({ const Value t184693[] = {({ const Value t184694[] = {f3_81797, o_81803, Value(0.2)}; call(pt_81724, undefined, t184694, uint32_t(3)); }), ({ const Value t184695[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(0.2)}; call(pt_81724, undefined, t184695, uint32_t(3)); }), ({ const Value t184696[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(3.2)}; call(pt_81724, undefined, t184696, uint32_t(3)); }), ({ const Value t184697[] = {f3_81797, o_81803, Value(3.2)}; call(pt_81724, undefined, t184697, uint32_t(3)); }), side7_81795, Value(kind3_81796)}; invoke(t184692, NM(1625), SITE(121372), t184693, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 106074
Value w13588(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_81844 = c.fn->held_()[0]; const Value h4_81826 = c.fn->held_()[1]; const Value F6_81831 = c.fn->held_()[2]; const Value side7_81852 = c.fn->held_()[3];  Value s2_81855 = c[0]; 
return ({ const Value t184921 = lats_81844; ({ const Value t184922[] = {Value(function(w13589, "", 1, {h4_81826, F6_81831, s2_81855, side7_81852, self}, 2))}; invoke(t184921, NM(16), SITE(121450), t184922, uint32_t(1)); }); });
}
// grow3 106119
Value f13598(Value p_81934, double i_81935, Value P14_81898) { Globals& G = *now_; 
double e_81936 = (M_PI * num(({ const Value t184962[] = {Value(((i_81935 - 1.0) / (num(lengthOf(P14_81898, SITE(121460))) - 3.0)))}; call(G.clamp4_220, undefined, t184962, uint32_t(1)); })));
return listed({Value((num(element(p_81934, 0.0)) - (0.7 * std::cos(e_81936)))), add(element(p_81934, 1.0), Value((0.7 * std::sin(e_81936))))});
}
// mine5 106286
bool f13637(Value X_82164, Value S03_82106, Value S110_82107) { 
return (less(X_82164, S03_82106, 3) && less(X_82164, S110_82107, 0));
}
// function 106454
Value w13695(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82424 = c[0]; 
return add(({ const Value t185568[] = {f3_82424}; call(o_82417, undefined, t185568, uint32_t(1)); }), Value(0.9));
}
// tram 106477
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82458 = c[0]; Value h4_82459 = c[1]; Value Q2_82460 = c[2]; Value l_82461 = c[3]; const Value t185588 = c[4]; needObject(t185588); Value z_82462 = get(t185588, NM(108), SITE(121840)); 
if (less(get(Q2_82460, NM(84), SITE(121841)), Value(0.0), 1)) {
return undefined;
}
const Value t185589 = k_82458; needObject(t185589); Value band5_82463 = get(t185589, NM(568), SITE(121842)); Value fine_82464 = get(t185589, NM(832), SITE(121843)); Value m3_82465 = ({ const Value t185590 = l_82461; ({ const Value t185591[] = {Value(function(w13705, "", 1, {h4_82459}, 2))}; invoke(t185590, NM(52), SITE(121844), t185591, uint32_t(1)); }); });
if (less(lengthOf(m3_82465, SITE(121845)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185592(listed({Value((-G.TRACK2_3396)), Value(G.TRACK2_3396)})); t185592.next();) { Value e_82467 = t185592.now();
{
Value o_82468 = Value(function(w13706, "o", 1, {Q2_82460, z_82462, e_82467, self}, 2));
if (!truthy(fine_82464)) {
{
(void)({ const Value t185593[] = {m3_82465, Value(function(w13707, "", 1, {o_82468}, 2)), Value(0.14), Value(function(w13708, "", 1, {o_82468}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3143), SITE(121846))}; call(band5_82463, undefined, t185593, uint32_t(7)); });
continue;
}
}
(void)({ const Value t185594[] = {m3_82465, Value(function(w13709, "", 1, {o_82468}, 2)), Value(0.13), Value(function(w13710, "", 1, {o_82468}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3143), SITE(121847))}; call(band5_82463, undefined, t185594, uint32_t(7)); });
for (Walk t185595(listed({Value((-0.72)), Value(0.72)})); t185595.next();) { Value x_82474 = t185595.now();
(void)({ const Value t185596[] = {m3_82465, Value(function(w13711, "", 1, {o_82468, x_82474}, 2)), Value(0.15), Value(function(w13712, "", 1, {o_82468, x_82474}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3143), SITE(121848))}; call(band5_82463, undefined, t185596, uint32_t(7)); });
}
}
}
return undefined;
}
// function 106797
Value w13756(const Call& c) { (void)c;     Value e_82728 = c[0]; 
return Value((({ Value t186001 = element(e_82728, 1.0); (num(t186001) - num(element(e_82728, 0.0))); }) > 1.8));
}
// F6 106882
Value w13768(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_82775 = c.fn->held_()[0]; const Value V3_82762 = c.fn->held_()[1]; const Value x_82780 = c.fn->held_()[2]; const Value f3_82776 = c.fn->held_()[3]; const double y_82782 = num(c.fn->held_()[4]); const Value z_82781 = c.fn->held_()[5]; const Value b0_82786 = c.fn->held_()[6]; const Value t_82788 = c.fn->held_()[7]; const Value d_82773 = c.fn->held_()[8]; const Value e_82772 = c.fn->held_()[9]; const Value N8_82763 = c.fn->held_()[10]; const Value NH2_82764 = c.fn->held_()[11];  Value m3_82798 = c[0]; Value dp_82799 = c[1]; Value h4_82800 = c[2]; Value tex2_82801 = c[3]; Value sh3_82802 = c[4]; 
Value w_82803 = (less(side7_82775, Value(0.0), 0) ? m3_82798 : Value((-num(m3_82798))));
(void)({ const Value t186138 = V3_82762; ({ const Value t186139[] = {({ Value t186140 = add(x_82780, Value((num(get(f3_82776, NM(115), SITE(122388))) * num(w_82803)))); add(t186140, Value(((num(get(f3_82776, NM(128), SITE(122389))) * num(side7_82775)) * num(dp_82799)))); }), add(Value(y_82782), h4_82800), Value(({ double t186141 = (num(z_82781) - (num(get(f3_82776, NM(128), SITE(122390))) * num(w_82803))); (t186141 + ((num(get(f3_82776, NM(115), SITE(122391))) * num(side7_82775)) * num(dp_82799))); })), Value(f13766(tex2_82801, d_82773, e_82772, N8_82763)), Value(f13767(({ const Value t186142[] = {h4_82800, b0_82786, t_82788}; call(G.clamp4_220, undefined, t186142, uint32_t(3)); }), d_82773, NH2_82764)), Value(0.0), sh3_82802}; invoke(t186138, NM(2), SITE(122392), t186139, uint32_t(7)); }); });
return undefined;
}
// taper2 107211
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value r_82969 = c[0]; 
Value g_82970 = ({ const Value t186322[] = {get(r_82969, NM(221), SITE(122539)), ({ Value t186323 = get(r_82969, NM(224), SITE(122540)); add(t186323, Value((0.3 * num(get(r_82969, NM(182), SITE(122541)))))); })}; call(G.span5_3403, undefined, t186322, uint32_t(2)); });
return ({ const Value t186326 = g_82970; !truthy(t186326) ? t186326 : Value(({ double t186325 = ({ Value t186324 = element(g_82970, 1.0); (num(t186324) - num(element(g_82970, 0.0))); }); (t186325 < (0.96 * num(get(r_82969, NM(4), SITE(122542))))); })); });
}
// list 109184
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_83262 = Value(array()); Value t_83263 = get(self, NM(122), SITE(123011)); Value A3_83264 = get(self, NM(1976), SITE(123012)); Value stands5_83265 = Value(function(w13898, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1757), SITE(123013)))) {
return l_83262;
}
if (truthy(A3_83264)) {
(void)({ const Value t187055 = get(A3_83264, NM(909), SITE(123014)); ({ const Value t187056[] = {Value(function(w13899, "", 2, {A3_83264, l_83262, self}, 2))}; invoke(t187055, NM(21), SITE(123015), t187056, uint32_t(1)); }); });
}
for (Walk t187057(get(self, NM(1757), SITE(123016))); t187057.next();) { Value B12_83276 = t187057.now();
if ((!equal(B12_83276, A3_83264) && ({ Value t187061 = get(B12_83276, NM(64), SITE(123017)); !equal(t187061, ({ Value t187059; t187059 = ({ const Value t187060 = A3_83264; if (t187060.none()) goto L187058; get(t187060, NM(64), SITE(123018)); }); L187058: t187059; })); }))) {
(void)({ const Value t187062 = get(B12_83276, NM(909), SITE(123019)); ({ const Value t187063[] = {Value(function(w13900, "", 2, {l_83262, stands5_83265, B12_83276, t_83263, self}, 2))}; invoke(t187062, NM(21), SITE(123020), t187063, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(929), SITE(123021)), TX(182))) {
{
(void)({ const Value t187064 = l_83262; ({ const Value t187065[] = {made(SHAPE(1992), {TX(1038), Value(31.0), Value(9.4), Value((G.EL_3487 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(1993), {TX(513), Value(4.0), Value(24.0), Value((G.ER_3488 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t187064, NM(2), SITE(123022), t187065, uint32_t(2)); }); });
(void)({ const Value t187066 = l_83262; ({ const Value t187067[] = {made(SHAPE(1994), {TX(2480), Value(2.0), Value(1.5), Value((G.EL_3487 - 0.95)), Value(0.34), Value(1.0), TX(941), Value(1.0)})}; invoke(t187066, NM(2), SITE(123023), t187067, uint32_t(1)); }); });
{ double i_83279 = 0.0;
for (; (i_83279 < 3.0); (i_83279 = (i_83279 + 1.0))) {
(void)({ const Value t187069 = l_83262; ({ const Value t187070[] = {made(SHAPE(1995), {TX(1028), Value((20.0 + i_83279)), ({ Value t187073 = ({ Value t187071 = add(get(self, NM(53), SITE(123024)), Value(2.6)); add(t187071, Value((i_83279 * 0.8))); }); add(t187073, Value((0.3 * std::sin(({ double t187072 = (num(t_83263) * 0.3); (t187072 + i_83279); }))))); }), Value(({ double t187074 = (G.EL_3487 - 0.75); (t187074 - (0.3 * i_83279)); })), Value((truthy(double(i32(i_83279) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t187075[] = {Value(std::sin(({ double t187076 = (num(t_83263) * 1.3); (t187076 + (i_83279 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t187075, uint32_t(3)); })})}; invoke(t187069, NM(2), SITE(123025), t187070, uint32_t(1)); }); });
} }
}
}
return l_83262;
}
// function 109192
Value w13900(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_83262 = c.fn->held_()[0]; const Value stands5_83265 = c.fn->held_()[1]; const Value B12_83276 = c.fn->held_()[2]; const Value t_83263 = c.fn->held_()[3];  Value q2_83277 = c[0]; Value i_83278 = c[1]; 
return ({ const Value t187107 = l_83262; ({ const Value t187108[] = {({ const Value t187109[] = {q2_83277, ({ const Value t187111 = ({ Value t187110 = get(self, NM(2554), SITE(123049)); element(t187110, get(B12_83276, NM(64), SITE(123050))); }); truthy(t187111) ? t187111 : Value(1.0); }), made(SHAPE(1996), {i_83278, Value(0.0), (equal(get(q2_83277, NM(135), SITE(123053)), TX(696)) ? ({ const Value t187112[] = {Value(std::sin(num(({ double t187113 = (num(t_83263) * 0.2); add(Value(t187113), get(q2_83277, NM(49), SITE(123051))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_223, undefined, t187112, uint32_t(3)); }) : (equal(get(q2_83277, NM(135), SITE(123052)), TX(1106)) ? ({ const Value t187114[] = {Value(std::sin((num(t_83263) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t187114, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_83277, NM(135), SITE(123054)), TX(513)) ? 1.0 : 0.0)), (truthy(get(q2_83277, NM(3164), SITE(123055))) ? TX(60) : ({ 0.0; undefined; })), Value((equal(get(q2_83277, NM(135), SITE(123059)), TX(696)) ? (truthy(double(i32(num(get(q2_83277, NM(49), SITE(123056)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t187116 = ({ Value t187115 = get(self, NM(2554), SITE(123057)); element(t187115, get(B12_83276, NM(64), SITE(123058))); }); truthy(t187116) ? t187116 : Value(1.0); })))))})}; call(stands5_83265, undefined, t187109, uint32_t(3)); })}; invoke(t187107, NM(2), SITE(123060), t187108, uint32_t(1)); }); });
}
// near11 109366
Value w13903(const Call& c) { (void)c;     Value w_83282 = c[0]; Value X_83283 = c[1]; 
return Value((less(X_83283, Value((num(get(get(w_83282, NM(92), SITE(123061)), NM(77), SITE(123062))) - 420.0)), 1) && less(X_83283, add(({ Value t187120 = get(get(w_83282, NM(92), SITE(123063)), NM(77), SITE(123064)); add(t187120, get(get(w_83282, NM(92), SITE(123065)), NM(75), SITE(123066))); }), Value(500.0)), 0)));
}
// florida 110162
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value K_83332 = c[0]; Value n3_83333 = c[1]; Value l_83334 = restArgs(c, 2); 
return ({ Arr* t187196 = array(2); t187196->push(K_83332); spread(t187196, l_83334); const Value t187196r = call(G.skyline3_6287, undefined, t187196->a, uint32_t(t187196->n)); keep(t187196); t187196r; });
}
// piece 110700
Value w13981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83619 = c[0]; Value len2_83620 = c[1]; Value step4_83621 = c[2]; Value D9_83622 = c[3]; Value fine_83623 = c[4]; 
Value w_83624 = get(self, NM(4), SITE(123636)); Value T4_83625 = get(self, NM(122), SITE(123637)); double S03_83626 = (num(k_83619) * num(len2_83620)); Value o0_83627 = ({ const Value t187770 = T4_83625; ({ const Value t187771[] = {Value(S03_83626), Value(object())}; invoke(t187770, NM(53), SITE(123638), t187771, uint32_t(2)); }); }); Value ox_83628 = get(o0_83627, NM(7), SITE(123639)); Value oy_83629 = get(o0_83627, NM(8), SITE(123640)); Value oz_83630 = get(o0_83627, NM(108), SITE(123641)); Value L3_83631 = ({ const Value t187772[] = {Value((truthy(fine_83623) ? 4000.0 : 2400.0))}; construct(G.Heap_3585, t187772, uint32_t(1)); }); Value out10_83632 = made(SHAPE(2004), {Value(S03_83626), len2_83620, ox_83628, oy_83629, oz_83630, Value(array()), Value(array()), Value(array())}); double N8_83633 = Jround((num(len2_83620) / num(step4_83621))); Value P14_83634 = Value(array());
Value M7_83635 = ({ Value t187774; t187774 = ({ const Value t187775 = get(self, NM(325), SITE(123642)); if (t187775.none()) goto L187773; ({ const Value t187776[] = {Value(S03_83626), add(Value(S03_83626), len2_83620)}; invoke(t187775, NM(197), SITE(123643), t187776, uint32_t(2)); }); }); L187773: t187774; }); Value list5_83636 = ({ const Value t187777 = w_83624; ({ const Value t187778[] = {Value((S03_83626 - 700.0)), add(add(Value(S03_83626), len2_83620), Value(700.0))}; invoke(t187777, NM(74), SITE(123644), t187778, uint32_t(2)); }); }); Value near13_83637 = ({ const Value t187779 = list5_83636; set(out10_83632, NM(74), t187779, SITE(123645)); t187779; }); Value tun_83638 = ({ const Value t187780 = list5_83636; ({ const Value t187781[] = {Value(function(w13982, "", 1, {}, 2))}; invoke(t187780, NM(52), SITE(123646), t187781, uint32_t(1)); }); }); Value bri_83639 = ({ const Value t187782 = list5_83636; ({ const Value t187783[] = {Value(function(w13983, "", 1, {}, 2))}; invoke(t187782, NM(52), SITE(123647), t187783, uint32_t(1)); }); }); Value town2_83640 = ({ const Value t187784 = list5_83636; ({ const Value t187785[] = {Value(function(w13984, "", 1, {}, 2))}; invoke(t187784, NM(52), SITE(123648), t187785, uint32_t(1)); }); }); Value stops2_83641 = ({ const Value t187786 = list5_83636; ({ const Value t187787[] = {Value(function(w13985, "", 1, {}, 2))}; invoke(t187786, NM(52), SITE(123649), t187787, uint32_t(1)); }); });

Value line8_83645 = Value(function(w13992, "line8", 1, {T4_83625, w_83624, ox_83628, oy_83629, oz_83630, stops2_83641, tun_83638, self}, 2));
{ double i_83672 = 0.0;
for (; (i_83672 <= N8_83633); (i_83672 = (i_83672 + 1.0))) {
(void)({ const Value t187789 = P14_83634; ({ const Value t187790[] = {({ const Value t187791[] = {Value((S03_83626 + (i_83672 * num(step4_83621))))}; call(line8_83645, undefined, t187791, uint32_t(1)); })}; invoke(t187789, NM(2), SITE(123650), t187790, uint32_t(1)); }); });
} }
Value LG_83646 = ({ const Value t187792 = P14_83634; invoke(t187792, NM(211), SITE(123651), nullptr, uint32_t(0)); }); Value more7_83647 = ({ const Value t187793 = self; ({ const Value t187794[] = {Value(S03_83626), len2_83620, fine_83623}; invoke(t187793, NM(1012), SITE(123652), t187794, uint32_t(3)); }); });
for (Walk t187795(more7_83647); t187795.next();) { Value s2_83673 = t187795.now();
if ((less(s2_83673, Value((S03_83626 + 0.005)), 1) && less(s2_83673, Value((num(add(Value(S03_83626), len2_83620)) - 0.005)), 0))) {
(void)({ const Value t187796 = LG_83646; ({ const Value t187797[] = {({ const Value t187798[] = {s2_83673}; call(line8_83645, undefined, t187798, uint32_t(1)); })}; invoke(t187796, NM(2), SITE(123653), t187797, uint32_t(1)); }); });
}
}
if (({ Value t187799 = lengthOf(LG_83646, SITE(123654)); less(t187799, lengthOf(P14_83634, SITE(123655)), 1); })) {
{
(void)({ const Value t187800 = LG_83646; ({ const Value t187801[] = {Value(function(w13993, "", 2, {}, 2))}; invoke(t187800, NM(67), SITE(123656), t187801, uint32_t(1)); }); });
{ double i_83676 = (num(lengthOf(LG_83646, SITE(123657))) - 2.0);
for (; (i_83676 > 0.0); (i_83676 = (i_83676 - 1.0))) {
if ((({ Value t187803 = get(element(LG_83646, (i_83676 + 1.0)), NM(77), SITE(123658)); (num(t187803) - num(get(element(LG_83646, i_83676), NM(77), SITE(123659)))); }) < 0.000001)) {
(void)({ const Value t187804 = LG_83646; ({ const Value t187805[] = {Value(i_83676), Value(1.0)}; invoke(t187804, NM(318), SITE(123660), t187805, uint32_t(2)); }); });
}
} }
}
}
double NG_83648 = (num(lengthOf(LG_83646, SITE(123661))) - 1.0);
Value at14_83649 = Value(function(w13994, "at14", 3, {oy_83629}, 2));
Value lines4_83650 = ({ const Value t187810 = ({ Value t187807; t187807 = ({ const Value t187808 = get(self, NM(1067), SITE(123662)); if (t187808.none()) goto L187806; ({ const Value t187809[] = {Value(S03_83626), add(Value(S03_83626), len2_83620)}; invoke(t187808, NM(197), SITE(123663), t187809, uint32_t(2)); }); }); L187806: t187807; }); truthy(t187810) ? t187810 : Value(array()); }); Value seen2_83651 = (truthy(M7_83635) ? Value(array()) : ({ const Value t187815 = ({ const Value t187813 = ({ const Value t187811 = list5_83636; ({ const Value t187812[] = {Value(function(w13995, "", 1, {}, 2))}; invoke(t187811, NM(52), SITE(123664), t187812, uint32_t(1)); }); }); ({ const Value t187814[] = {Value(function(w13996, "", 1, {self}, 2))}; invoke(t187813, NM(16), SITE(123665), t187814, uint32_t(1)); }); }); ({ const Value t187816[] = {Value(function(w13997, "", 1, {}, 2))}; invoke(t187815, NM(52), SITE(123666), t187816, uint32_t(1)); }); }));
for (Walk t187817(listed({Value((-1.0)), Value(1.0)})); t187817.next();) { Value side7_83687 = t187817.now();
{
Value col_83688 = ({ const Value t187818 = LG_83646; ({ const Value t187819[] = {Value(function(w13999, "", 1, {M7_83635, w_83624, D9_83622, side7_83687, lines4_83650, at14_83649, seen2_83651, oy_83629, self}, 2))}; invoke(t187818, NM(16), SITE(123667), t187819, uint32_t(1)); }); });
(void)({ const Value t187820 = LG_83646; ({ const Value t187821[] = {Value(function(w14000, "", 2, {col_83688, side7_83687, at14_83649, oy_83629, self}, 2))}; invoke(t187820, NM(21), SITE(123668), t187821, uint32_t(1)); }); });
for (Walk t187822(col_83688); t187822.next();) { Value l_83718 = t187822.now();
{
Value r_83719 = get(element(l_83718, 0.0), NM(108), SITE(123669)); Value o_83720 = null;
for (Walk t187823(l_83718); t187823.next();) { Value q2_83721 = t187823.now();
{
if (truthy(o_83720)) {
(void)(r_83719 = ({ Value t187827 = r_83719; add(t187827, Value(({ double t187826 = ({ Value t187824 = get(q2_83721, NM(108), SITE(123670)); (num(t187824) - num(get(o_83720, NM(108), SITE(123671)))); }); Jhypot(t187826, ({ Value t187825 = get(q2_83721, NM(182), SITE(123672)); (num(t187825) - num(get(o_83720, NM(182), SITE(123673)))); })); }))); }));
}
(void)({ const Value t187828 = r_83719; set(q2_83721, NM(336), t187828, SITE(123674)); t187828; });
(void)(o_83720 = q2_83721);
}
}
}
}
{ Box* i_83722 = box(Value(0.0));
for (bool t187829 = false;; t187829 = true) { if (t187829) { i_83722 = box(i_83722->v); (i_83722->v = Value((num(i_83722->v) + 1.0)));
 } if (!less(i_83722->v, Value(NG_83648), 0)) break;
{ Box* j_83723 = box(Value(0.0));
for (bool t187830 = false;; t187830 = true) { if (t187830) { j_83723 = box(j_83723->v); (j_83723->v = Value((num(j_83723->v) + 1.0)));
 } if (!({ Value t187831 = j_83723->v; less(t187831, add(lengthOf(D9_83622, SITE(123675)), Value(2.0)), 0); })) break;
{
double step5_83724 = ({ Value t187832 = get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(77), SITE(123676)); (num(t187832) - num(get(element(LG_83646, i_83722->v), NM(77), SITE(123677)))); });
Value a2_83725 = ({ Value t187833 = element(col_83688, i_83722->v); element(t187833, j_83723->v); }); Value b_83726 = ({ Value t187834 = element(col_83688, add(i_83722->v, Value(1.0))); element(t187834, j_83723->v); });
Value c2_83727 = ({ Value t187835 = element(col_83688, add(i_83722->v, Value(1.0))); element(t187835, add(j_83723->v, Value(1.0))); }); Value d_83728 = ({ Value t187836 = element(col_83688, i_83722->v); element(t187836, add(j_83723->v, Value(1.0))); });
if (truthy(get(c2_83727, NM(450), SITE(123678)))) {
(void)(c2_83727 = get(c2_83727, NM(450), SITE(123679)));
}
if (truthy(get(d_83728, NM(450), SITE(123680)))) {
(void)(d_83728 = get(d_83728, NM(450), SITE(123681)));
}
if (({ double t187840 = ({ Value t187837 = get(a2_83725, NM(182), SITE(123682)); Value t187838 = get(b_83726, NM(182), SITE(123683)); Value t187839 = get(c2_83727, NM(182), SITE(123684)); Jmax(Jmax(Jmax(num(t187837), num(t187838)), num(t187839)), num(get(d_83728, NM(182), SITE(123685)))); }); (t187840 < (num(get(element(LG_83646, i_83722->v), NM(200), SITE(123686))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t187843 = ({ const Value t187841 = get(element(LG_83646, i_83722->v), NM(1780), SITE(123687)); !truthy(t187841) ? t187841 : Value(!truthy(get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(1780), SITE(123688)))); }); truthy(t187843) ? t187843 : ({ const bool t187842 = !truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123689))); !t187842 ? Value(t187842) : get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(1780), SITE(123690)); }); }))) {
{
if (!truthy(M7_83635)) {
{
if (truthy(({ const Value t187844 = fine_83623; truthy(t187844) ? t187844 : Value(less(get(a2_83725, NM(217), SITE(123691)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_83741 = (less(side7_83687, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_83727, NM(217), SITE(123692)), Value(w0_83741), 2)) {
continue;
}
if (less(get(a2_83725, NM(217), SITE(123693)), Value(w0_83741), 0)) {
{
double u_83742 = ({ double t187846 = (w0_83741 - num(get(a2_83725, NM(217), SITE(123694)))); (t187846 / ({ Value t187845 = get(c2_83727, NM(217), SITE(123695)); (num(t187845) - num(get(a2_83725, NM(217), SITE(123696)))); })); });
(void)(a2_83725 = ({ Value t187847 = a2_83725; Value t187848 = d_83728; f14001(t187847, t187848, element(LG_83646, i_83722->v), u_83742, w0_83741, at14_83649, side7_83687, oy_83629); }));
(void)(b_83726 = ({ Value t187849 = b_83726; Value t187850 = c2_83727; f14001(t187849, t187850, element(LG_83646, add(i_83722->v, Value(1.0))), u_83742, w0_83741, at14_83649, side7_83687, oy_83629); }));
Value low9_83744 = (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123697))) ? b_83726 : a2_83725); Value up6_83745 = (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123698))) ? a2_83725 : b_83726); Value lp_83746 = (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(123699))) ? element(LG_83646, add(i_83722->v, Value(1.0))) : element(LG_83646, i_83722->v)); double o_83747 = (num(side7_83687) * num(add((less(side7_83687, Value(0.0), 0) ? get(lp_83746, NM(1664), SITE(123700)) : get(lp_83746, NM(1665), SITE(123701))), Value(w0_83741)))); Value C22_83750 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_83724 > 1.0)) {
(void)({ const Value t187851 = L3_83631; ({ const Value t187852[] = {f14003(low9_83744, up6_83745, LG_83646, i_83722, lp_83746, at14_83649, o_83747, oy_83629), f14003(up6_83745, up6_83745, LG_83646, i_83722, lp_83746, at14_83649, o_83747, oy_83629), f14002(up6_83745), f14002(low9_83744), C22_83750, Value(3.0)}; invoke(t187851, NM(1625), SITE(123702), t187852, uint32_t(6)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t187859 = ((((less(side7_83687, Value(0.0), 0) && !truthy(M7_83635)) && ({ bool t187853 = !equal(get(a2_83725, NM(488), SITE(123703)), null); !(t187853 == !equal(get(d_83728, NM(488), SITE(123704)), null)); })) && ({ bool t187854 = !equal(get(b_83726, NM(488), SITE(123705)), null); !(t187854 == !equal(get(c2_83727, NM(488), SITE(123706)), null)); })) && ({ bool t187855 = !equal(get(a2_83725, NM(488), SITE(123707)), null); (t187855 == !equal(get(b_83726, NM(488), SITE(123708)), null)); })); !t187859 ? Value(t187859) : get(({ Value t187858 = get(get(self, NM(78), SITE(123709)), NM(372), SITE(123710)); element(t187858, element(({ const Value t187856 = w_83624; ({ const Value t187857[] = {get(element(LG_83646, i_83722->v), NM(77), SITE(123711))}; invoke(t187856, NM(400), SITE(123712), t187857, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(123713)); }))) {
{
bool far7_83758 = !equal(get(a2_83725, NM(488), SITE(123714)), null); const Value t187860 = listOf((far7_83758 ? listed({a2_83725, b_83726, c2_83727, d_83728}) : listed({d_83728, c2_83727, b_83726, a2_83725}))); Value p_83759 = element(t187860, 0.0); Value q3_83760 = element(t187860, 1.0); Value r_83761 = element(t187860, 2.0); Value t_83762 = element(t187860, 3.0); Value z_83765 = listed({f14005(p_83759), f14005(q3_83760), f14004(q3_83760, r_83761, far7_83758), f14004(p_83759, t_83762, far7_83758)}); Value C6_83766 = ({ const Value t187861 = self; ({ const Value t187862[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t187861, NM(281), SITE(123715), t187862, uint32_t(1)); }); });
if (far7_83758) {
(void)({ const Value t187863 = L3_83631; ({ const Value t187864[] = {element(z_83765, 3.0), element(z_83765, 0.0), element(z_83765, 1.0), element(z_83765, 2.0), C6_83766, Value(0.0)}; invoke(t187863, NM(1625), SITE(123716), t187864, uint32_t(6)); }); });
} else {
(void)({ const Value t187865 = L3_83631; ({ const Value t187866[] = {element(z_83765, 0.0), element(z_83765, 3.0), element(z_83765, 2.0), element(z_83765, 1.0), C6_83766, Value(0.0)}; invoke(t187865, NM(1625), SITE(123717), t187866, uint32_t(6)); }); });
}
}
}
Value over21_83729 = ({ const Value t187869 = ({ const Value t187868 = ({ const bool t187867 = !truthy(M7_83635); !t187867 ? Value(t187867) : get(element(LG_83646, i_83722->v), NM(1780), SITE(123718)); }); !truthy(t187868) ? t187868 : get(element(LG_83646, add(i_83722->v, Value(1.0))), NM(1780), SITE(123719)); }); !truthy(t187869) ? t187869 : Value(less(get(a2_83725, NM(217), SITE(123720)), Value(17.0), 0)); }); double zm_83730 = (truthy(over21_83729) ? 55.0 : (num(({ Value t187870 = get(a2_83725, NM(108), SITE(123721)); add(t187870, get(d_83728, NM(108), SITE(123722))); })) / 2.0)); Value sm_83731 = add(get(element(LG_83646, i_83722->v), NM(77), SITE(123723)), Value((step5_83724 / 2.0))); Value C5_83732 = ({ const Value t187871 = self; ({ const Value t187872[] = {sm_83731, Value(zm_83730), get(a2_83725, NM(182), SITE(123724)), side7_83687}; invoke(t187871, NM(1705), SITE(123725), t187872, uint32_t(4)); }); }); Value isTown2_83733 = ({ const Value t187879 = ({ const Value t187876 = fine_83623; !truthy(t187876) ? t187876 : Value(!truthy(({ const bool t187875 = less(side7_83687, Value(0.0), 1); !t187875 ? Value(t187875) : ({ const Value t187873 = stops2_83641; ({ const Value t187874[] = {Value(function(w14006, "", 1, {sm_83731}, 2))}; invoke(t187873, NM(55), SITE(123726), t187874, uint32_t(1)); }); }); }))); }); !truthy(t187879) ? t187879 : ({ const Value t187877 = town2_83640; ({ const Value t187878[] = {Value(function(w14007, "", 1, {sm_83731}, 2))}; invoke(t187877, NM(355), SITE(123727), t187878, uint32_t(1)); }); }); });
Box* q2_83734 = box(get(C5_83732, NM(128), SITE(123728))); Box* kind3_83735 = box(Value(0.0));
double wetN_83736 = ({ double t187882 = ({ double t187881 = ({ bool t187880 = !equal(get(a2_83725, NM(488), SITE(123729)), null); (double(t187880) + double(!equal(get(b_83726, NM(488), SITE(123730)), null))); }); (t187881 + double(!equal(get(c2_83727, NM(488), SITE(123731)), null))); }); (t187882 + double(!equal(get(d_83728, NM(488), SITE(123732)), null))); });
Value dry6_83737 = ((wetN_83736 == 3.0) ? (equal(get(a2_83725, NM(488), SITE(123735)), null) ? a2_83725 : (equal(get(b_83726, NM(488), SITE(123734)), null) ? b_83726 : (equal(get(c2_83727, NM(488), SITE(123733)), null) ? c2_83727 : d_83728))) : null); Value bank7_83738 = ({ const Value t187887 = dry6_83737; !truthy(t187887) ? t187887 : Value((({ Value t187886 = get(dry6_83737, NM(182), SITE(123736)); (num(t187886) - ({ Value t187883 = get(a2_83725, NM(182), SITE(123737)); Value t187884 = get(b_83726, NM(182), SITE(123738)); Value t187885 = get(c2_83727, NM(182), SITE(123739)); Jmin(Jmin(Jmin(num(t187883), num(t187884)), num(t187885)), num(get(d_83728, NM(182), SITE(123740)))); })); }) > 2.5)); });
if (((wetN_83736 > 2.0) && !truthy(bank7_83738))) {
{
(void)(q2_83734->v = ({ const Value t187888 = self; ({ const Value t187889[] = {sm_83731}; invoke(t187888, NM(3182), SITE(123741), t187889, uint32_t(1)); }); }));
(void)(kind3_83735->v = Value(1.0));
}
} else {
if (truthy(({ const Value t187892 = ({ const Value t187890 = get(C5_83732, NM(488), SITE(123742)); !truthy(t187890) ? t187890 : Value(!truthy(isTown2_83733)); }); !truthy(t187892) ? t187892 : Value((std::fabs(({ Value t187891 = get(d_83728, NM(182), SITE(123743)); (num(t187891) - num(get(a2_83725, NM(182), SITE(123744)))); })) < 4.0)); }))) {
{
(void)(q2_83734->v = get(C5_83732, NM(128), SITE(123745)));
(void)(kind3_83735->v = Value(1.0));
}
} else {
{
double slope2_83773 = ({ double t187895 = std::fabs(({ Value t187893 = get(d_83728, NM(182), SITE(123746)); (num(t187893) - num(get(a2_83725, NM(182), SITE(123747)))); })); (t187895 / Jmax(0.5, ({ Value t187894 = get(d_83728, NM(217), SITE(123748)); (num(t187894) - num(get(a2_83725, NM(217), SITE(123749)))); }))); }); double run9_83774 = (std::fabs(({ Value t187896 = get(b_83726, NM(182), SITE(123750)); (num(t187896) - num(get(a2_83725, NM(182), SITE(123751)))); })) / Jmax(step5_83724, 6.0)); double wo2_83775 = (num(({ Value t187899 = ({ Value t187898 = ({ Value t187897 = get(a2_83725, NM(1061), SITE(123752)); add(t187897, get(b_83726, NM(1061), SITE(123753))); }); add(t187898, get(c2_83727, NM(1061), SITE(123754))); }); add(t187899, get(d_83728, NM(1061), SITE(123755))); })) / 4.0); double r_83776 = ({ double t187908 = (num(({ const Value t187900[] = {Value(((Jmax(slope2_83773, run9_83774) - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t187900, uint32_t(1)); })) * (1.0 - (0.85 * wo2_83775))); (t187908 * num((truthy(({ const Value t187907 = get(get(C5_83732, NM(90), SITE(123760)), NM(1535), SITE(123761)); truthy(t187907) ? t187907 : M7_83635; })) ? Value(1.0) : ({ const Value t187901[] = {Value(0.24), Value((truthy(({ const Value t187902 = get(get(C5_83732, NM(90), SITE(123756)), NM(478), SITE(123757)); truthy(t187902) ? t187902 : Value(less(get(self, NM(332), SITE(123758)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t187903[] = {({ Value t187906 = ({ const Value t187904[] = {get(w_83624, NM(106), SITE(123759)), Value(58.0), Value(((num(sm_83731) / 46.0) + (zm_83730 / 60.0))), Value((zm_83730 / 38.0))}; call(G.noise_225, undefined, t187904, uint32_t(4)); }); add(t187906, Value((0.22 * num(({ const Value t187905[] = {Value((slope2_83773 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187905, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_223, undefined, t187903, uint32_t(3)); })}; call(G.mix3_221, undefined, t187901, uint32_t(3)); })))); });
(void)(q2_83734->v = ({ const Value t187909[] = {q2_83734->v, ({ const Value t187910 = get(C5_83732, NM(339), SITE(123762)); truthy(t187910) ? t187910 : G.ROCK2_3577; }), Value(r_83776)}; call(G.mixc10_3572, undefined, t187909, uint32_t(3)); }));
if (truthy(({ const Value t187915 = ({ const Value t187913 = get(w_83624, NM(92), SITE(123763)); !truthy(t187913) ? t187913 : Value(({ Value t187912 = get(a2_83725, NM(217), SITE(123764)); less(t187912, ({ const Value t187911 = get(get(w_83624, NM(1745), SITE(123765)), NM(299), SITE(123766)); truthy(t187911) ? t187911 : Value(17.0); }), 0); })); }); !truthy(t187915) ? t187915 : ({ const Value t187914[] = {w_83624, sm_83731}; call(G.near11_3516, undefined, t187914, uint32_t(2)); }); }))) {
(void)(q2_83734->v = ({ const Value t187916 = self; ({ const Value t187917[] = {({ const Value t187918 = get(get(w_83624, NM(1745), SITE(123767)), NM(654), SITE(123768)); truthy(t187918) ? t187918 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t187916, NM(281), SITE(123769), t187917, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t187919 = isTown2_83733; !truthy(t187919) ? t187919 : Value((zm_83730 < 62.0)); }))) {
{
(void)(q2_83734->v = ({ const Value t187920 = self; ({ const Value t187921[] = {({ const Value t187922 = get(get(C5_83732, NM(90), SITE(123770)), NM(1414), SITE(123771)); !t187922.none() ? t187922 : get(get(w_83624, NM(78), SITE(123772)), NM(1414), SITE(123773)); })}; invoke(t187920, NM(939), SITE(123774), t187921, uint32_t(1)); }); }));
if (!truthy(({ const Value t187923 = global(NM(154), SITE(123775)); ({ const Value t187924[] = {q2_83734->v}; invoke(t187923, NM(1466), SITE(123776), t187924, uint32_t(1)); }); }))) {
(void)(q2_83734->v = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_83778 = (({ Value t187929 = ({ const Value t187925 = global(NM(14), SITE(123777)); ({ Arr* t187926 = array(1); spread(t187926, q2_83734->v); const Value t187926r = invoke(t187925, NM(288), SITE(123778), t187926->a, uint32_t(t187926->n)); keep(t187926); t187926r; }); }); (num(t187929) - num(({ const Value t187927 = global(NM(14), SITE(123779)); ({ Arr* t187928 = array(1); spread(t187928, q2_83734->v); const Value t187928r = invoke(t187927, NM(287), SITE(123780), t187928->a, uint32_t(t187928->n)); keep(t187928); t187928r; }); }))); }) < 34.0);
if ((pave2_83778 && less(get(a2_83725, NM(217), SITE(123781)), Value(9.0), 0))) {
{
(void)(kind3_83735->v = Value(5.0));
(void)(q2_83734->v = (equal(j_83723->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t187930 = q2_83734->v; ({ const Value t187931[] = {Value(function(w14008, "", 1, {}, 2))}; invoke(t187930, NM(16), SITE(123782), t187931, uint32_t(1)); }); })));
}
}
(void)(q2_83734->v = ({ const Value t187932 = self; ({ const Value t187933[] = {q2_83734->v, Value(0.6)}; invoke(t187932, NM(281), SITE(123783), t187933, uint32_t(2)); }); }));
}
} else {
{
Value lot4_83780 = (truthy(({ const Value t187938 = ({ const Value t187937 = ({ const Value t187936 = get(get(C5_83732, NM(90), SITE(123785)), NM(1569), SITE(123786)); !truthy(t187936) ? t187936 : Value(!truthy(M7_83635)); }); !truthy(t187937) ? t187937 : Value(!truthy(over21_83729)); }); !truthy(t187938) ? t187938 : Value((zm_83730 < 1300.0)); })) ? ({ const Value t187934 = self; ({ const Value t187935[] = {sm_83731, Value(zm_83730), side7_83687}; invoke(t187934, NM(1729), SITE(123784), t187935, uint32_t(3)); }); }) : null);
if ((equal(j_83723->v, Value(0.0)) && !truthy(over21_83729))) {
(void)(q2_83734->v = ({ const Value t187939[] = {q2_83734->v, ({ const Value t187940 = get(C5_83732, NM(339), SITE(123787)); truthy(t187940) ? t187940 : G.ROCK2_3577; }), Value(0.45)}; call(G.mixc10_3572, undefined, t187939, uint32_t(3)); }));
}
if (truthy(lot4_83780)) {
{
(void)(q2_83734->v = ({ const Value t187941 = lot4_83780; ({ const Value t187942[] = {Value(function(w14009, "", 2, {Value(reinterpret_cast<uint64_t>(q2_83734), 0)}, 2))}; invoke(t187941, NM(16), SITE(123788), t187942, uint32_t(1)); }); }));
if ((zm_83730 < 300.0)) {
(void)(kind3_83735->v = Value(5.0));
}
}
}
(void)(q2_83734->v = ({ const Value t187943 = self; ({ const Value t187944[] = {q2_83734->v}; invoke(t187943, NM(281), SITE(123789), t187944, uint32_t(1)); }); }));
if ((wo2_83775 > 0.02)) {
{
double k2_83783 = (0.9 + (0.2 * num(({ const Value t187945[] = {get(w_83624, NM(106), SITE(123790)), Value(79.0), Value(double(i32(num(sm_83731)) | i32(0.0))), Value(double(i32(zm_83730) | i32(0.0)))}; call(G.hash_224, undefined, t187945, uint32_t(4)); }))));
(void)(q2_83734->v = ({ const Value t187946[] = {q2_83734->v, ({ const Value t187947 = self; ({ const Value t187948[] = {({ const Value t187951 = ({ const Value t187949 = self; ({ const Value t187950[] = {sm_83731, Value(zm_83730), side7_83687}; invoke(t187949, NM(1410), SITE(123791), t187950, uint32_t(3)); }); }); ({ const Value t187952[] = {Value(function(w14010, "", 1, {Value(k2_83783)}, 2))}; invoke(t187951, NM(16), SITE(123792), t187952, uint32_t(1)); }); }), Value(0.5)}; invoke(t187947, NM(281), SITE(123793), t187948, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_83775 * 1.3)))}; call(G.mixc10_3572, undefined, t187946, uint32_t(3)); }));
if ((wo2_83775 > 0.4)) {
(void)(kind3_83735->v = Value(4.0));
}
}
}
}
}
}
Value sh3_83777 = ({ const Value t187953[] = {Value(({ double t187959 = (1.0 + (({ double t187956 = (num(side7_83687) * ({ Value t187954 = get(d_83728, NM(182), SITE(123794)); (num(t187954) - num(get(a2_83725, NM(182), SITE(123795)))); })); (t187956 / Jmax(1.0, ({ Value t187955 = get(d_83728, NM(217), SITE(123796)); (num(t187955) - num(get(a2_83725, NM(217), SITE(123797)))); }))); }) * 0.35)); (t187959 + ({ double t187958 = (({ Value t187957 = get(a2_83725, NM(182), SITE(123798)); (num(t187957) - num(get(b_83726, NM(182), SITE(123799)))); }) / Jmax(step5_83724, 6.0)); (t187958 * (truthy(get(C5_83732, NM(479), SITE(123800))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t187953, uint32_t(3)); });
(void)(q2_83734->v = listed({Value((num(element(q2_83734->v, 0.0)) * num(sh3_83777))), Value((num(element(q2_83734->v, 1.0)) * num(sh3_83777))), Value((num(element(q2_83734->v, 2.0)) * num(sh3_83777)))}));
if (truthy(({ const Value t187960 = M7_83635; !truthy(t187960) ? t187960 : Value((step5_83724 < 0.1)); }))) {
{
(void)(kind3_83735->v = Value(3.0));
(void)(q2_83734->v = ({ const Value t187961 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t187962[] = {Value(function(w14011, "", 1, {w_83624, Value(reinterpret_cast<uint64_t>(j_83723), 0), side7_83687}, 2))}; invoke(t187961, NM(16), SITE(123801), t187962, uint32_t(1)); }); }));
Value lo_83785 = (({ Value t187963 = get(d_83728, NM(182), SITE(123802)); less(t187963, get(c2_83727, NM(182), SITE(123803)), 0); }) ? listed({a2_83725, d_83728}) : listed({b_83726, c2_83727})); Value hi_83786 = (({ Value t187964 = get(d_83728, NM(182), SITE(123804)); less(t187964, get(c2_83727, NM(182), SITE(123805)), 0); }) ? listed({b_83726, c2_83727}) : listed({a2_83725, d_83728}));
if ((({ Value t187965 = get(element(hi_83786, 1.0), NM(182), SITE(123806)); (num(t187965) - num(get(element(lo_83785, 1.0), NM(182), SITE(123807)))); }) > 1.5)) {
{
double u_83788 = (0.16 / Jmax(0.4, ({ Value t187966 = get(element(lo_83785, 1.0), NM(217), SITE(123808)); (num(t187966) - num(get(element(lo_83785, 0.0), NM(217), SITE(123809)))); })));
(void)({ const Value t187967 = L3_83631; ({ const Value t187968[] = {({ Value t187969 = element(lo_83785, 1.0); f14012(t187969, element(lo_83785, 0.0), u_83788); }), get(element(lo_83785, 1.0), NM(221), SITE(123810)), get(element(hi_83786, 1.0), NM(221), SITE(123811)), ({ Value t187970 = element(hi_83786, 1.0); f14012(t187970, element(hi_83786, 0.0), u_83788); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t187967, NM(1625), SITE(123812), t187968, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t187972 = ({ const Value t187971 = get(get(C5_83732, NM(90), SITE(123813)), NM(1535), SITE(123814)); !truthy(t187971) ? t187971 : Value((r_83776 > 0.3)); }); !truthy(t187972) ? t187972 : Value(less(get(a2_83725, NM(217), SITE(123815)), Value(8.0), 1)); }))) {
(void)(kind3_83735->v = Value(6.0));
} else {
if (truthy(({ const Value t187974 = ({ const Value t187973 = get(C5_83732, NM(611), SITE(123816)); !truthy(t187973) ? t187973 : Value((wo2_83775 < 0.3)); }); !truthy(t187974) ? t187974 : Value((r_83776 < 0.5)); }))) {
(void)(kind3_83735->v = Value(7.0));
}
}
}
if (((((less(side7_83687, Value(0.0), 0) && !truthy(M7_83635)) && less(get(a2_83725, NM(217), SITE(123817)), Value(1.0), 1)) && less(get(a2_83725, NM(217), SITE(123818)), Value(4.0), 0)) && less(({ const Value t187975 = self; ({ const Value t187976[] = {sm_83731}; invoke(t187975, NM(341), SITE(123819), t187976, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_83795 = element(({ const Value t187977 = get(self, NM(78), SITE(123820)); ({ const Value t187978[] = {Value((num(sm_83731) - 1.0)), add(sm_83731, Value(1.0))}; invoke(t187977, NM(1356), SITE(123821), t187978, uint32_t(2)); }); }), 0.0); Value g_83796 = ({ const Value t187981 = e_83795; !truthy(t187981) ? t187981 : ({ const Value t187980 = ({ const Value t187979[] = {get(get(w_83624, NM(78), SITE(123822)), NM(49), SITE(123823)), get(e_83795, NM(56), SITE(123824))}; call(G.soilOf2_1593, undefined, t187979, uint32_t(2)); }); truthy(t187980) ? t187980 : get(get(C5_83732, NM(90), SITE(123825)), NM(339), SITE(123826)); }); });
if (truthy(g_83796)) {
{
Value t_83797 = ({ const Value t187982 = self; ({ const Value t187983[] = {sm_83731}; invoke(t187982, NM(341), SITE(123827), t187983, uint32_t(1)); }); });
(void)(q2_83734->v = ({ const Value t187984[] = {({ const Value t187987 = ({ const Value t187985 = self; ({ const Value t187986[] = {get(C5_83732, NM(128), SITE(123828))}; invoke(t187985, NM(281), SITE(123829), t187986, uint32_t(1)); }); }); ({ const Value t187988[] = {Value(function(w14014, "", 1, {}, 2))}; invoke(t187987, NM(16), SITE(123830), t187988, uint32_t(1)); }); }), ({ const Value t187993 = ({ const Value t187989 = self; ({ const Value t187990[] = {({ const Value t187991 = self; ({ const Value t187992[] = {g_83796}; invoke(t187991, NM(939), SITE(123831), t187992, uint32_t(1)); }); }), Value(0.3)}; invoke(t187989, NM(281), SITE(123832), t187990, uint32_t(2)); }); }); ({ const Value t187994[] = {Value(function(w14015, "", 1, {w_83624, sm_83731}, 2))}; invoke(t187993, NM(16), SITE(123833), t187994, uint32_t(1)); }); }), ({ const Value t187995[] = {t_83797, Value(0.2), Value(3.4)}; call(G.ease_223, undefined, t187995, uint32_t(3)); })}; call(G.mixc10_3572, undefined, t187984, uint32_t(3)); }));
if (less(t_83797, Value(0.8), 1)) {
{
(void)(kind3_83735->v = Value(7.0));
(void)(q2_83734->v = ({ const Value t187996 = q2_83734->v; ({ const Value t187997[] = {Value(function(w14016, "", 1, {t_83797}, 2))}; invoke(t187996, NM(16), SITE(123834), t187997, uint32_t(1)); }); }));
}
} else {
if (less(kind3_83735->v, Value(5.0), 1)) {
(void)(kind3_83735->v = Value(0.0));
}
}
}
}
}
}
}
}
}
double s0_83739 = Jmod(S03_83626, 4000.0); Value W8_83740 = (truthy(({ const Value t188000 = get(C5_83732, NM(764), SITE(123838)); !truthy(t188000) ? t188000 : Value(equal(kind3_83735->v, Value(7.0))); })) ? Value(function(w14017, "", 1, {Value(s0_83739), Value(S03_83626), C5_83732}, 2)) : (equal(kind3_83735->v, Value(6.0)) ? Value(function(w14018, "", 1, {Value(s0_83739), Value(S03_83626)}, 2)) : (((((equal(kind3_83735->v, Value(7.0)) && less(get(a2_83725, NM(217), SITE(123835)), Value(1.0), 1)) && less(get(a2_83725, NM(217), SITE(123836)), Value(4.0), 0)) && less(side7_83687, Value(0.0), 0)) && less(({ const Value t187998 = self; ({ const Value t187999[] = {sm_83731}; invoke(t187998, NM(341), SITE(123837), t187999, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w14019, "", 1, {w_83624, sm_83731, Value(s0_83739), Value(S03_83626), LG_83646, Value(reinterpret_cast<uint64_t>(i_83722), 0), self}, 2)) : (equal(kind3_83735->v, Value(7.0)) ? Value(function(w14020, "", 1, {Value(s0_83739), Value(S03_83626), C5_83732}, 2)) : Value(function(w14021, "", 1, {Value(s0_83739), Value(S03_83626), side7_83687, Value(reinterpret_cast<uint64_t>(kind3_83735), 0)}, 2))))));
if (truthy(({ const Value t188001 = bank7_83738; !truthy(t188001) ? t188001 : Value((less(side7_83687, Value(0.0), 0) ? (equal(dry6_83737, a2_83725) || equal(dry6_83737, c2_83727)) : (equal(dry6_83737, b_83726) || equal(dry6_83737, d_83728)))); }))) {
{
Value sea_83806 = ({ const Value t188002 = self; ({ const Value t188003[] = {sm_83731}; invoke(t188002, NM(3182), SITE(123839), t188003, uint32_t(1)); }); });
for (Walk t188004((less(side7_83687, Value(0.0), 0) ? listed({listed({d_83728, a2_83725, b_83726}), listed({d_83728, b_83726, c2_83727})}) : listed({listed({a2_83725, d_83728, c2_83727}), listed({a2_83725, c2_83727, b_83726})}))); t188004.next();) { Value t_83807 = t188004.now();
{
bool wet7_83808 = !truthy(({ const Value t188005 = t_83807; ({ const Value t188006[] = {dry6_83737}; invoke(t188005, NM(277), SITE(123840), t188006, uint32_t(1)); }); }));
for (Walk t188007(t_83807); t188007.next();) { Value e_83809 = t188007.now();
if (wet7_83808) {
(void)({ const Value t188008 = L3_83631; ({ const Value t188009[] = {get(e_83809, NM(221), SITE(123841)), sea_83806, Value(1.0), Value((num(add(Value(s0_83739), get(e_83809, NM(77), SITE(123842)))) - S03_83626)), Value((num(side7_83687) * num(get(e_83809, NM(108), SITE(123843)))))}; invoke(t188008, NM(448), SITE(123844), t188009, uint32_t(5)); }); });
} else {
(void)({ const Value t188010 = L3_83631; ({ Arr* t188011 = array(4); t188011->push(get(e_83809, NM(221), SITE(123845))); t188011->push(q2_83734->v); t188011->push(kind3_83735->v); spread(t188011, ({ const Value t188012[] = {e_83809}; call(W8_83740, undefined, t188012, uint32_t(1)); })); const Value t188011r = invoke(t188010, NM(448), SITE(123846), t188011->a, uint32_t(t188011->n)); keep(t188011); t188011r; }); });
}
}
}
}
}
} else {
if (less(side7_83687, Value(0.0), 0)) {
(void)({ const Value t188013 = L3_83631; ({ const Value t188014[] = {get(d_83728, NM(221), SITE(123847)), get(a2_83725, NM(221), SITE(123848)), get(b_83726, NM(221), SITE(123849)), get(c2_83727, NM(221), SITE(123850)), q2_83734->v, kind3_83735->v, ({ const Value t188015[] = {d_83728}; call(W8_83740, undefined, t188015, uint32_t(1)); }), ({ const Value t188016[] = {a2_83725}; call(W8_83740, undefined, t188016, uint32_t(1)); }), ({ const Value t188017[] = {b_83726}; call(W8_83740, undefined, t188017, uint32_t(1)); }), ({ const Value t188018[] = {c2_83727}; call(W8_83740, undefined, t188018, uint32_t(1)); })}; invoke(t188013, NM(1625), SITE(123851), t188014, uint32_t(10)); }); });
} else {
(void)({ const Value t188019 = L3_83631; ({ const Value t188020[] = {get(a2_83725, NM(221), SITE(123852)), get(d_83728, NM(221), SITE(123853)), get(c2_83727, NM(221), SITE(123854)), get(b_83726, NM(221), SITE(123855)), q2_83734->v, kind3_83735->v, ({ const Value t188021[] = {a2_83725}; call(W8_83740, undefined, t188021, uint32_t(1)); }), ({ const Value t188022[] = {d_83728}; call(W8_83740, undefined, t188022, uint32_t(1)); }), ({ const Value t188023[] = {c2_83727}; call(W8_83740, undefined, t188023, uint32_t(1)); }), ({ const Value t188024[] = {b_83726}; call(W8_83740, undefined, t188024, uint32_t(1)); })}; invoke(t188019, NM(1625), SITE(123856), t188020, uint32_t(10)); }); });
}
}
}
} }
} }
}
}
if (truthy(({ Value t188026; t188026 = ({ const Value t188027 = M7_83635; if (t188027.none()) goto L188025; get(t188027, NM(122), SITE(123857)); }); L188025: t188026; }))) {
{ double i_83810 = 0.0;
for (; (i_83810 < NG_83648); (i_83810 = (i_83810 + 1.0))) {
{
Value a2_83811 = element(LG_83646, i_83810); Value b_83812 = element(LG_83646, (i_83810 + 1.0)); double ds_83813 = Jmax(6.0, ({ Value t188029 = get(b_83812, NM(77), SITE(123858)); (num(t188029) - num(get(a2_83811, NM(77), SITE(123859)))); }));
if (truthy(({ const Value t188030 = get(a2_83811, NM(1780), SITE(123860)); !truthy(t188030) ? t188030 : get(b_83812, NM(1780), SITE(123861)); }))) {
{
Value C5_83814 = ({ const Value t188031 = self; ({ const Value t188032[] = {({ Value t188034 = get(a2_83811, NM(77), SITE(123862)); add(t188034, Value((({ Value t188033 = get(b_83812, NM(77), SITE(123863)); (num(t188033) - num(get(a2_83811, NM(77), SITE(123864)))); }) / 2.0))); }), Value(55.0), get(a2_83811, NM(768), SITE(123865)), Value((-1.0))}; invoke(t188031, NM(1705), SITE(123866), t188032, uint32_t(4)); }); }); double up6_83815 = (std::fabs(({ Value t188035 = get(b_83812, NM(768), SITE(123867)); (num(t188035) - num(get(a2_83811, NM(768), SITE(123868)))); })) / ds_83813); Value sh3_83816 = ({ const Value t188036[] = {Value((1.0 + ((({ Value t188037 = get(a2_83811, NM(768), SITE(123869)); (num(t188037) - num(get(b_83812, NM(768), SITE(123870)))); }) / ds_83813) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t188036, uint32_t(3)); });
(void)({ const Value t188038 = L3_83631; ({ const Value t188039[] = {({ double t188040 = (-num(get(a2_83811, NM(1664), SITE(123871)))); f13994(a2_83811, Value(t188040), get(a2_83811, NM(768), SITE(123872)), oy_83629); }), ({ Value t188041 = get(a2_83811, NM(1665), SITE(123873)); f13994(a2_83811, t188041, get(a2_83811, NM(3183), SITE(123874)), oy_83629); }), ({ Value t188042 = get(b_83812, NM(1665), SITE(123875)); f13994(b_83812, t188042, get(b_83812, NM(3183), SITE(123876)), oy_83629); }), ({ double t188043 = (-num(get(b_83812, NM(1664), SITE(123877)))); f13994(b_83812, Value(t188043), get(b_83812, NM(768), SITE(123878)), oy_83629); }), ({ const Value t188047 = ({ const Value t188044[] = {get(C5_83814, NM(128), SITE(123879)), ({ const Value t188045 = get(C5_83814, NM(339), SITE(123880)); truthy(t188045) ? t188045 : G.ROCK2_3577; }), Value(Jmax(0.45, num(({ const Value t188046[] = {Value(((up6_83815 - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t188046, uint32_t(1)); }))))}; call(G.mixc10_3572, undefined, t188044, uint32_t(3)); }); ({ const Value t188048[] = {Value(function(w14023, "", 1, {sh3_83816}, 2))}; invoke(t188047, NM(16), SITE(123881), t188048, uint32_t(1)); }); }), Value(0.0), f14022(a2_83811, a2_83811, b_83812), ({ const Value t188049 = f14022(a2_83811, a2_83811, b_83812); ({ const Value t188050[] = {Value(function(w14024, "", 2, {}, 2))}; invoke(t188049, NM(16), SITE(123882), t188050, uint32_t(1)); }); }), ({ const Value t188051 = f14022(b_83812, a2_83811, b_83812); ({ const Value t188052[] = {Value(function(w14025, "", 2, {}, 2))}; invoke(t188051, NM(16), SITE(123883), t188052, uint32_t(1)); }); }), f14022(b_83812, a2_83811, b_83812)}; invoke(t188038, NM(1625), SITE(123884), t188039, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_83635)) {
(void)({ const Value t188053 = get(self, NM(325), SITE(123885)); ({ const Value t188054[] = {self, L3_83631, out10_83632, M7_83635, len2_83620, step4_83621, fine_83623}; invoke(t188053, NM(449), SITE(123886), t188054, uint32_t(7)); }); });
}
{ double i_83824 = 0.0;
for (; (i_83824 < NG_83648); (i_83824 = (i_83824 + 1.0))) {
{
Value a2_83825 = element(LG_83646, i_83824); Value b_83826 = element(LG_83646, (i_83824 + 1.0)); double ds_83827 = ({ Value t188056 = get(b_83826, NM(77), SITE(123887)); (num(t188056) - num(get(a2_83825, NM(77), SITE(123888)))); }); Value m3_83828 = add(get(a2_83825, NM(77), SITE(123889)), Value((ds_83827 / 2.0))); Value bore2_83829 = ({ const Value t188058 = ({ const bool t188057 = !truthy(M7_83635); !t188057 ? Value(t188057) : get(a2_83825, NM(1780), SITE(123890)); }); !truthy(t188058) ? t188058 : get(b_83826, NM(1780), SITE(123891)); });
if ((!truthy(bore2_83829) && !truthy(({ const Value t188059[] = {w_83624, m3_83828}; call(G.at8_3282, undefined, t188059, uint32_t(2)); })))) {
{
if (truthy(({ const bool t188061 = (!truthy(M7_83635) && !truthy(fine_83623)); !t188061 ? Value(t188061) : ({ const Value t188060 = get(a2_83825, NM(1780), SITE(123892)); truthy(t188060) ? t188060 : get(b_83826, NM(1780), SITE(123893)); }); }))) {
{
Value e_83837 = (truthy(get(a2_83825, NM(1780), SITE(123894))) ? a2_83825 : b_83826);
(void)({ const Value t188062 = L3_83631; ({ const Value t188063[] = {({ double t188064 = (-num(get(e_83837, NM(1664), SITE(123895)))); f13994(e_83837, Value(t188064), get(e_83837, NM(200), SITE(123896)), oy_83629); }), ({ Value t188065 = get(e_83837, NM(1665), SITE(123897)); f13994(e_83837, t188065, get(e_83837, NM(200), SITE(123898)), oy_83629); }), ({ Value t188066 = get(e_83837, NM(1665), SITE(123899)); f13994(e_83837, t188066, get(e_83837, NM(3183), SITE(123900)), oy_83629); }), ({ double t188067 = (-num(get(e_83837, NM(1664), SITE(123901)))); f13994(e_83837, Value(t188067), get(e_83837, NM(768), SITE(123902)), oy_83629); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t188062, NM(1625), SITE(123903), t188063, uint32_t(6)); }); });
}
}
continue;
}
}
Value C5_83831 = ({ const Value t188068 = self; ({ const Value t188069[] = {m3_83828, Value(55.0), get(a2_83825, NM(768), SITE(123904)), Value((-1.0))}; invoke(t188068, NM(1705), SITE(123905), t188069, uint32_t(4)); }); }); double up6_83832 = (std::fabs(({ Value t188070 = get(b_83826, NM(768), SITE(123906)); (num(t188070) - num(get(a2_83825, NM(768), SITE(123907)))); })) / Jmax(0.1, ds_83827));
Value c2_83833 = get(C5_83831, NM(128), SITE(123908)); double kind3_83834 = 0.0;
if (truthy(({ const Value t188072 = ({ const bool t188071 = !truthy(bore2_83829); !t188071 ? Value(t188071) : get(a2_83825, NM(3184), SITE(123909)); }); !truthy(t188072) ? t188072 : get(b_83826, NM(3184), SITE(123910)); }))) {
{
(void)(c2_83833 = ({ const Value t188075 = ({ const Value t188073 = self; ({ const Value t188074[] = {m3_83828}; invoke(t188073, NM(3182), SITE(123911), t188074, uint32_t(1)); }); }); ({ const Value t188076[] = {Value(function(w14027, "", 1, {}, 2))}; invoke(t188075, NM(16), SITE(123912), t188076, uint32_t(1)); }); }));
(void)(kind3_83834 = 1.0);
}
} else {
{
(void)(c2_83833 = ({ const Value t188082 = ({ const Value t188077 = self; ({ const Value t188078[] = {({ const Value t188079[] = {c2_83833, ({ const Value t188080 = get(C5_83831, NM(339), SITE(123913)); truthy(t188080) ? t188080 : G.ROCK2_3577; }), Value((truthy(bore2_83829) ? (num(({ const Value t188081[] = {Value(((up6_83832 - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t188081, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc10_3572, undefined, t188079, uint32_t(3)); }), Value((truthy(bore2_83829) ? 1.0 : 0.2))}; invoke(t188077, NM(281), SITE(123914), t188078, uint32_t(2)); }); }); ({ const Value t188083[] = {Value(function(w14028, "", 1, {bore2_83829, a2_83825, b_83826, Value(ds_83827)}, 2))}; invoke(t188082, NM(16), SITE(123915), t188083, uint32_t(1)); }); }));
}
}
(void)({ const Value t188084 = L3_83631; ({ const Value t188085[] = {({ double t188086 = (-num(get(a2_83825, NM(1664), SITE(123916)))); f13994(a2_83825, Value(t188086), get(a2_83825, NM(768), SITE(123917)), oy_83629); }), ({ Value t188087 = get(a2_83825, NM(1665), SITE(123918)); f13994(a2_83825, t188087, get(a2_83825, NM(3183), SITE(123919)), oy_83629); }), ({ Value t188088 = get(b_83826, NM(1665), SITE(123920)); f13994(b_83826, t188088, get(b_83826, NM(3183), SITE(123921)), oy_83629); }), ({ double t188089 = (-num(get(b_83826, NM(1664), SITE(123922)))); f13994(b_83826, Value(t188089), get(b_83826, NM(768), SITE(123923)), oy_83629); }), c2_83833, Value(kind3_83834), f14026(a2_83825, get(a2_83825, NM(1664), SITE(123924))), f14026(a2_83825, Value((-num(get(a2_83825, NM(1665), SITE(123925)))))), f14026(b_83826, Value((-num(get(b_83826, NM(1665), SITE(123926)))))), f14026(b_83826, get(b_83826, NM(1664), SITE(123927)))}; invoke(t188084, NM(1625), SITE(123928), t188085, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_83635) && !truthy(get(w_83624, NM(92), SITE(123929))))) {
{
(void)({ Value t188097 = ({ const Value t188095 = ({ const Value t188090[] = {({ const Value t188091 = self; ({ const Value t188092[] = {Value((S03_83626 + (num(len2_83620) / 2.0)))}; invoke(t188091, NM(3182), SITE(123930), t188092, uint32_t(1)); }); }), get(({ const Value t188093 = self; ({ const Value t188094[] = {Value((S03_83626 + (num(len2_83620) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188093, NM(1705), SITE(123931), t188094, uint32_t(4)); }); }), NM(128), SITE(123932)), Value(0.45)}; call(G.mixc10_3572, undefined, t188090, uint32_t(3)); }); ({ const Value t188096[] = {Value(function(w14029, "", 1, {}, 2))}; invoke(t188095, NM(16), SITE(123933), t188096, uint32_t(1)); }); }); f3782(self, L3_83631, out10_83632, t188097, Value(function(w14030, "", 1, {self}, 2))); });
if (truthy(fine_83623)) {
(void)f3794(self, L3_83631, out10_83632);
}
}
}
if (((!truthy(M7_83635) && !truthy(get(w_83624, NM(92), SITE(123934)))) && equal(get(get(w_83624, NM(78), SITE(123935)), NM(49), SITE(123936)), TX(35)))) {
(void)f4273(self, L3_83631, LG_83646, at14_83649, D9_83622);
}
if (((!truthy(M7_83635) && !truthy(get(w_83624, NM(92), SITE(123937)))) && equal(get(get(w_83624, NM(78), SITE(123938)), NM(49), SITE(123939)), TX(33)))) {
(void)f4287(self, L3_83631, P14_83634, at14_83649, out10_83632, fine_83623, Value(function(w14031, "", 2, {tun_83638, bri_83639, town2_83640, stops2_83641}, 2)));
}
if (!truthy(M7_83635)) {
(void)f3661(self, L3_83631, out10_83632, S03_83626, len2_83620, Value(function(w14036, "", 4, {at14_83649, oy_83629}, 2)));
}
if (truthy(lengthOf(lines4_83650, SITE(123940)))) {
(void)({ const Value t188098 = get(self, NM(1067), SITE(123941)); ({ const Value t188099[] = {L3_83631, P14_83634, at14_83649, step4_83621, fine_83623, out10_83632}; invoke(t188098, NM(449), SITE(123942), t188099, uint32_t(6)); }); });
}
if (truthy(({ const Value t188101 = ({ const Value t188100 = fine_83623; !truthy(t188100) ? t188100 : Value(!truthy(M7_83635)); }); !truthy(t188101) ? t188101 : Value(!truthy(get(w_83624, NM(92), SITE(123943)))); }))) {
{
(void)f4243(self, L3_83631, at14_83649, out10_83632);
if (equal(get(get(w_83624, NM(78), SITE(123944)), NM(49), SITE(123945)), TX(653))) {
(void)f4246(self, L3_83631, at14_83649, out10_83632);
}
}
}
if (truthy(({ const Value t188103 = ({ const Value t188102 = fine_83623; !truthy(t188102) ? t188102 : Value(!truthy(M7_83635)); }); !truthy(t188103) ? t188103 : Value(!truthy(get(w_83624, NM(92), SITE(123946)))); }))) {
(void)({ const Value t188104 = self; ({ const Value t188105[] = {L3_83631, at14_83649, P14_83634, Value(S03_83626), len2_83620}; invoke(t188104, NM(3185), SITE(123947), t188105, uint32_t(5)); }); });
}
if ((!truthy(get(w_83624, NM(92), SITE(123948))) && equal(get(get(w_83624, NM(78), SITE(123949)), NM(49), SITE(123950)), TX(42)))) {
(void)f3694(self, L3_83631, out10_83632, step4_83621, fine_83623);
}
if (truthy(({ const Value t188107 = ({ const Value t188106 = fine_83623; !truthy(t188106) ? t188106 : Value(!truthy(M7_83635)); }); !truthy(t188107) ? t188107 : Value(!truthy(get(w_83624, NM(92), SITE(123951)))); }))) {
{
Value free4_83853 = Value(function(w14037, "free4", 2, {tun_83638, bri_83639, town2_83640, stops2_83641}, 2));
(void)f3680(self, L3_83631, out10_83632, S03_83626, len2_83620, free4_83853);
(void)f3677(self, L3_83631, out10_83632, S03_83626, len2_83620, free4_83853);
}
}
if (truthy(fine_83623)) {
{
(void)({ const Value t188108 = self; ({ const Value t188109[] = {L3_83631, P14_83634, at14_83649, out10_83632, made(SHAPE(2005), {tun_83638, bri_83639, town2_83640, stops2_83641, step4_83621, Value(N8_83633), M7_83635})}; invoke(t188108, NM(3186), SITE(123952), t188109, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t188111; t188111 = ({ const Value t188112 = M7_83635; if (t188112.none()) goto L188110; get(t188112, NM(122), SITE(123953)); }); L188110: t188111; }))) {
{
{ double i_83860 = 0.0;
for (; (i_83860 < N8_83633); (i_83860 = (i_83860 + 1.0))) {
if (truthy(get(w_83624, NM(92), SITE(123954)))) {
{
Value a2_83861 = element(P14_83634, i_83860); Value b_83862 = element(P14_83634, (i_83860 + 1.0)); double r_83863 = ({ Value t188115 = ({ Value t188114 = get(a2_83861, NM(77), SITE(123955)); add(t188114, Value((num(step4_83621) / 2.0))); }); (num(t188115) - num(get(get(w_83624, NM(92), SITE(123956)), NM(77), SITE(123957)))); });
if (((r_83863 < (-62.0)) || less(Value(r_83863), get(get(w_83624, NM(92), SITE(123958)), NM(75), SITE(123959)), 1))) {
(void)({ const Value t188116 = L3_83631; ({ const Value t188117[] = {({ double t188118 = (-num(get(a2_83861, NM(1664), SITE(123960)))); f13994(a2_83861, Value(t188118), Value((num(get(a2_83861, NM(200), SITE(123961))) - 0.02)), oy_83629); }), ({ Value t188119 = get(a2_83861, NM(1665), SITE(123962)); f13994(a2_83861, t188119, Value((num(get(a2_83861, NM(200), SITE(123963))) - 0.02)), oy_83629); }), ({ Value t188120 = get(b_83862, NM(1665), SITE(123964)); f13994(b_83862, t188120, Value((num(get(b_83862, NM(200), SITE(123965))) - 0.02)), oy_83629); }), ({ double t188121 = (-num(get(b_83862, NM(1664), SITE(123966)))); f13994(b_83862, Value(t188121), Value((num(get(b_83862, NM(200), SITE(123967))) - 0.02)), oy_83629); }), ({ const Value t188122 = self; ({ const Value t188123[] = {({ const Value t188124 = self; ({ const Value t188125[] = {get(({ Value t188128 = get(get(self, NM(78), SITE(123968)), NM(372), SITE(123969)); element(t188128, element(({ const Value t188126 = w_83624; ({ const Value t188127[] = {get(a2_83861, NM(77), SITE(123970))}; invoke(t188126, NM(400), SITE(123971), t188127, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(123972))}; invoke(t188124, NM(939), SITE(123973), t188125, uint32_t(1)); }); })}; invoke(t188122, NM(281), SITE(123974), t188123, uint32_t(1)); }); }), Value(0.0)}; invoke(t188116, NM(1625), SITE(123975), t188117, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t188130 = !truthy(M7_83635); !t188130 ? Value(t188130) : f13988(({ Value t188129 = get(element(P14_83634, i_83860), NM(77), SITE(123976)); add(t188129, Value((num(step4_83621) / 2.0))); }), bri_83639); }))) {
{
Value a2_83864 = element(P14_83634, i_83860); Value b_83865 = element(P14_83634, (i_83860 + 1.0));
for (Walk t188131(listed({Value((-1.0)), Value(1.0)})); t188131.next();) { Value e_83866 = t188131.now();
{

(void)({ const Value t188132 = L3_83631; ({ const Value t188133[] = {({ double t188134 = f14042(a2_83864, e_83866); f13994(a2_83864, Value(t188134), Value((num(get(a2_83864, NM(200), SITE(123977))) - 1.7)), oy_83629); }), ({ double t188135 = f14042(b_83865, e_83866); f13994(b_83865, Value(t188135), Value((num(get(b_83865, NM(200), SITE(123978))) - 1.7)), oy_83629); }), ({ double t188136 = f14042(b_83865, e_83866); f13994(b_83865, Value(t188136), add(get(b_83865, NM(200), SITE(123979)), Value(0.15)), oy_83629); }), ({ double t188137 = f14042(a2_83864, e_83866); f13994(a2_83864, Value(t188137), add(get(a2_83864, NM(200), SITE(123980)), Value(0.15)), oy_83629); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t188132, NM(1625), SITE(123981), t188133, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_83632, NM(3171), SITE(123982)))) {
(void)({ const Value t188141 = ({ const Value t188138 = get(self, NM(312), SITE(123983)); ({ const Value t188139[] = {TX(1354), ({ const Value t188140[] = {get(out10_83632, NM(3171), SITE(123984))}; construct(global(NM(510), SITE(123985)), t188140, uint32_t(1)); })}; invoke(t188138, NM(1732), SITE(123986), t188139, uint32_t(2)); }); }); set(out10_83632, NM(3171), t188141, SITE(123987)); t188141; });
}
(void)({ const Value t188145 = ({ const Value t188142 = get(self, NM(312), SITE(123988)); ({ const Value t188143[] = {TX(1763), ({ const Value t188144 = L3_83631; invoke(t188144, NM(629), SITE(123989), nullptr, uint32_t(0)); })}; invoke(t188142, NM(1732), SITE(123990), t188143, uint32_t(2)); }); }); set(out10_83632, NM(78), t188145, SITE(123991)); t188145; });
Value off3_83653 = ({ const Value t188146 = near13_83637; ({ const Value t188147[] = {Value(function(w14043, "", 1, {}, 2))}; invoke(t188146, NM(52), SITE(123992), t188147, uint32_t(1)); }); });
Value V3_83655 = Value(array()); Value lights3_83656 = ({ const Value t188148 = near13_83637; ({ const Value t188149[] = {Value(function(w14046, "", 1, {}, 2))}; invoke(t188148, NM(52), SITE(123993), t188149, uint32_t(1)); }); }); Value X_83658 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_83876 = box(Value(0.0));
for (bool t188150 = false;; t188150 = true) { if (t188150) { i_83876 = box(i_83876->v); (i_83876->v = Value((num(i_83876->v) + 1.0)));
 } if (!less(i_83876->v, Value(N8_83633), 0)) break;
{ double j_83877 = 0.0;
for (; (j_83877 < 4.0); (j_83877 = (j_83877 + 1.0))) {
{
Value race_83878 = get(w_83624, NM(92), SITE(123994)); Value rm_83879 = ({ const Value t188154 = race_83878; !truthy(t188154) ? t188154 : Value(({ Value t188153 = ({ Value t188152 = get(element(P14_83634, i_83876->v), NM(77), SITE(123995)); add(t188152, Value((num(step4_83621) / 2.0))); }); (num(t188153) - num(get(race_83878, NM(77), SITE(123996)))); })); });
if (truthy(({ const Value t188155 = race_83878; !truthy(t188155) ? t188155 : Value((less(rm_83879, Value((-62.0)), 0) || less(rm_83879, get(race_83878, NM(75), SITE(123997)), 1))); }))) {
{
continue;
}
}
double lap2_83880 = (std::floor((num(get(element(P14_83634, i_83876->v), NM(77), SITE(123998))) / 11960.0)) * 11960.0); Value C5_83881 = (truthy(j_83877) ? get(self, NM(3187), SITE(123999)) : ({ const Value t188157 = ({ const Value t188156[] = {w_83624, get(element(P14_83634, i_83876->v), NM(77), SITE(124000)), get(element(P14_83634, add(i_83876->v, Value(1.0))), NM(77), SITE(124001))}; call(G.coat2_3339, undefined, t188156, uint32_t(3)); }); set(self, NM(3187), t188157, SITE(124002)); t188157; }));
Value a2_83883 = element(P14_83634, i_83876->v); Value b_83884 = element(P14_83634, add(i_83876->v, Value(1.0)));
(void)f14048(a2_83883, element(X_83658, j_83877), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(a2_83883, element(X_83658, (j_83877 + 1.0)), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(b_83884, element(X_83658, (j_83877 + 1.0)), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(a2_83883, element(X_83658, j_83877), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(b_83884, element(X_83658, (j_83877 + 1.0)), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
(void)f14048(b_83884, element(X_83658, j_83877), lights3_83656, V3_83655, at14_83649, race_83878, lap2_83880, off3_83653, w_83624, P14_83634, i_83876, step4_83621, M7_83635, C5_83881, oy_83629);
}
} }
} }
(void)({ const Value t188161 = (truthy(lengthOf(V3_83655, SITE(124006))) ? ({ const Value t188158 = get(self, NM(312), SITE(124003)); ({ const Value t188159[] = {TX(2787), ({ const Value t188160[] = {V3_83655}; construct(global(NM(510), SITE(124004)), t188160, uint32_t(1)); })}; invoke(t188158, NM(1732), SITE(124005), t188159, uint32_t(2)); }); }) : null); set(out10_83632, NM(412), t188161, SITE(124007)); t188161; });
if (truthy(fine_83623)) {
{
Value m3_83892 = f3866(w_83624, P14_83634, at14_83649, S03_83626, add(Value(S03_83626), len2_83620));
if (truthy(m3_83892)) {
(void)({ const Value t188164 = ({ const Value t188162 = get(self, NM(312), SITE(124008)); ({ const Value t188163[] = {TX(8804), m3_83892}; invoke(t188162, NM(1732), SITE(124009), t188163, uint32_t(2)); }); }); set(out10_83632, NM(2395), t188164, SITE(124010)); t188164; });
}
}
}
if (truthy(fine_83623)) {
{
(void)({ const Value t188165 = self; ({ const Value t188166[] = {out10_83632, P14_83634, made(SHAPE(2006), {tun_83638, bri_83639, town2_83640, stops2_83641})}; invoke(t188165, NM(1361), SITE(124011), t188166, uint32_t(3)); }); });
}
}
return out10_83632;
}
// function 110927
Value w14036(const Call& c) { (void)c;   const Value at14_83649 = c.fn->held_()[0]; const Value oy_83629 = c.fn->held_()[1];  Value p_83848 = c[0]; Value o_83849 = c[1]; Value h4_83850 = c[2]; Value along3_83851 = c[3]; 
Value q2_83852 = f13994(p_83848, o_83849, h4_83850, oy_83629);
return listed({({ Value t188334 = element(q2_83852, 0.0); add(t188334, Value((num(get(p_83848, NM(115), SITE(124215))) * num(along3_83851)))); }), element(q2_83852, 1.0), Value(({ Value t188335 = element(q2_83852, 2.0); (num(t188335) - (num(get(p_83848, NM(128), SITE(124216))) * num(along3_83851))); }))});
}
// function 111316
Value w14120(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0]; const Value side7_84251 = c.fn->held_()[1]; const Value z_84254 = c.fn->held_()[2];  Value q3_84290 = c[0]; 
return Value(((((std::fabs((num(X_84264) - num(get(q3_84290, NM(77), SITE(124864))))) < 24.0) && less(side7_84251, Value(0.0), 1)) && less(z_84254, Value(110.0), 0)) && equal(get(q3_84290, NM(56), SITE(124865)), TX(40))));
}
// function 111335
Value w14124(const Call& c) { (void)c;     Value q2_84304 = c[0]; 
return ({ const Value t189137 = get(q2_84304, NM(898), SITE(124875)); truthy(t189137) ? t189137 : Value(0.0); });
}
// size2 111499
double f14152(Value q2_84508, Value f3_84495) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_84508) * num(f3_84495))));
}
// lid 115571
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85763 = c[0]; 
for (Walk t193288(listed({Value(98.0), Value(128.0), Value(158.0)})); t193288.next();) { Value y_85764 = t193288.now();
{
(void)({ const Value t193289 = P14_85763; ({ const Value t193290[] = {({ const Value t193291[] = {Value((-122.0)), y_85764, Value(122.0), add(y_85764, Value(5.0))}; call(G.bx_3625, undefined, t193291, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193289, NM(181), SITE(127938), t193290, uint32_t(2)); }); });
}
}
return undefined;
}
// keip 115853
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85814 = c[0]; Value y_85815 = c[1]; Value t193706 = c[2]; if (t193706.undef()) t193706 = Value(0.0); Value x_85816 = t193706; 
return ({ const Value t193707[] = {P14_85814, y_85815, TX(2529), x_85816, G.KEI_3644}; call(G.plate4_6671, undefined, t193707, uint32_t(5)); });
}
// nose 117014
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86016 = c[0]; 
(void)({ const Value t194686 = P14_86016; ({ const Value t194687[] = {({ const Value t194688[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t194688, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.3), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t194686, NM(236), SITE(128351), t194687, uint32_t(4)); }); });
(void)({ const Value t194689 = P14_86016; ({ const Value t194690[] = {({ const Value t194691[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t194691, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t194689, NM(183), SITE(128352), t194690, uint32_t(4)); }); });
for (Walk t194692(listed({Value(36.0)})); t194692.next();) { Value x_86017 = t194692.now();
(void)({ const Value t194693[] = {P14_86016, ({ const Value t194694[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3625, undefined, t194694, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3668, undefined, t194693, uint32_t(5)); });
}
(void)f4604(P14_86016, TX(1446), undefined);
return undefined;
}
// dash 119589
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86545 = c[0]; 
(void)({ const Value t198365 = P14_86545; ({ const Value t198366[] = {({ const Value t198367[] = {TX(9486)}; call(G.s_3754, undefined, t198367, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t198365, NM(181), SITE(129562), t198366, uint32_t(2)); }); });
(void)({ const Value t198368 = P14_86545; ({ const Value t198369[] = {({ const Value t198370[] = {TX(9487)}; call(G.s_3754, undefined, t198370, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t198368, NM(236), SITE(129563), t198369, uint32_t(4)); }); });
(void)({ const Value t198371 = P14_86545; ({ const Value t198372[] = {({ const Value t198373[] = {TX(9488)}; call(G.s_3754, undefined, t198373, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198371, NM(183), SITE(129564), t198372, uint32_t(4)); }); });
(void)({ const Value t198374 = P14_86545; ({ const Value t198375[] = {({ const Value t198376[] = {TX(9489)}; call(G.s_3754, undefined, t198376, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198374, NM(183), SITE(129565), t198375, uint32_t(4)); }); });
(void)({ const Value t198377 = P14_86545; ({ const Value t198378[] = {({ const Value t198379[] = {TX(9490)}; call(G.s_3754, undefined, t198379, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198377, NM(183), SITE(129566), t198378, uint32_t(4)); }); });
(void)({ const Value t198380 = P14_86545; ({ const Value t198381[] = {({ const Value t198382[] = {TX(9491)}; call(G.s_3754, undefined, t198382, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198380, NM(183), SITE(129567), t198381, uint32_t(4)); }); });
(void)({ const Value t198383 = P14_86545; ({ const Value t198384[] = {({ const Value t198385[] = {TX(9492)}; call(G.s_3754, undefined, t198385, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198383, NM(181), SITE(129568), t198384, uint32_t(2)); }); });
for (Walk t198386(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t198386.next();) { const Value t198387 = listOf(t198386.now()); Value x_86547 = element(t198387, 0.0); Value y_86548 = element(t198387, 1.0); Value t198388 = element(t198387, 2.0); if (t198388.undef()) t198388 = Value(1.0); Value z_86549 = t198388;
{

Value A3_86551 = f14728(TX(9493), x_86547, z_86549, y_86548);
(void)({ const Value t198389 = P14_86545; ({ const Value t198390[] = {A3_86551, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t198389, NM(181), SITE(129569), t198390, uint32_t(2)); }); });
(void)({ const Value t198391 = P14_86545; ({ const Value t198392[] = {A3_86551, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t198391, NM(236), SITE(129570), t198392, uint32_t(4)); }); });
Value C5_86552 = f14728(TX(9494), x_86547, z_86549, y_86548);
(void)({ const Value t198393 = P14_86545; ({ const Value t198394[] = {C5_86552, TX(1424)}; invoke(t198393, NM(181), SITE(129571), t198394, uint32_t(2)); }); });
(void)({ const Value t198395 = P14_86545; ({ const Value t198396[] = {C5_86552, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t198395, NM(183), SITE(129572), t198396, uint32_t(4)); }); });
{ double i_86558 = 0.0;
for (; (i_86558 < 4.0); (i_86558 = (i_86558 + 1.0))) {
(void)({ const Value t198398 = P14_86545; ({ const Value t198399[] = {glue({TX(1643), Value((num(x_86547) - (((i_86558 > 2.0) ? 8.2 : 9.0) * num(z_86549)))), TX(1), Value((num(y_86548) - ((28.0 + (i_86558 * 1.9)) * num(z_86549)))), TX(9241), add(x_86547, Value((((i_86558 > 2.0) ? 8.2 : 9.0) * num(z_86549))))}), Value((0.5 * num(z_86549))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t198398, NM(183), SITE(129573), t198399, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t198400 = P14_86545; ({ const Value t198401[] = {({ const Value t198402[] = {TX(9495)}; call(G.s_3754, undefined, t198402, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198400, NM(181), SITE(129574), t198401, uint32_t(2)); }); });
(void)({ const Value t198403 = P14_86545; ({ const Value t198404[] = {({ const Value t198405[] = {TX(9496)}; call(G.s_3754, undefined, t198405, uint32_t(1)); }), TX(1424)}; invoke(t198403, NM(181), SITE(129575), t198404, uint32_t(2)); }); });
for (Walk t198406(listed({Value(60.4), Value(68.0), Value(75.6)})); t198406.next();) { Value x_86559 = t198406.now();
(void)({ const Value t198407 = P14_86545; ({ const Value t198408[] = {glue({TX(1643), Value((num(x_86559) - 2.4)), TX(9497), add(x_86559, Value(2.4)), TX(9498)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t198407, NM(183), SITE(129576), t198408, uint32_t(4)); }); });
}
(void)({ const Value t198409 = P14_86545; ({ const Value t198410[] = {({ const Value t198411[] = {TX(9499)}; call(G.s_3754, undefined, t198411, uint32_t(1)); }), TX(1424)}; invoke(t198409, NM(181), SITE(129577), t198410, uint32_t(2)); }); });
{ double i_86560 = 0.0;
for (; (i_86560 < 7.0); (i_86560 = (i_86560 + 1.0))) {
{
(void)({ const Value t198413 = P14_86545; ({ const Value t198414[] = {({ const Value t198415[] = {Value((53.4 + (i_86560 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t198415, uint32_t(5)); }), ((i_86560 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2531))}; invoke(t198413, NM(181), SITE(129578), t198414, uint32_t(2)); }); });
(void)({ const Value t198416 = P14_86545; ({ const Value t198417[] = {({ const Value t198418[] = {Value((53.4 + (i_86560 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3758, undefined, t198418, uint32_t(5)); }), TX(1424), Value(0.35)}; invoke(t198416, NM(181), SITE(129579), t198417, uint32_t(3)); }); });
}
} }
{ double i_86561 = 0.0;
for (; (i_86561 < 5.0); (i_86561 = (i_86561 + 1.0))) {
{
(void)({ const Value t198420 = P14_86545; ({ const Value t198421[] = {({ const Value t198422[] = {Value(((-62.0) + (i_86561 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t198422, uint32_t(5)); }), TX(1424)}; invoke(t198420, NM(181), SITE(129580), t198421, uint32_t(2)); }); });
(void)({ const Value t198423 = P14_86545; ({ const Value t198424[] = {({ const Value t198425[] = {Value(((-62.0) + (i_86561 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t198425, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t198423, NM(183), SITE(129581), t198424, uint32_t(4)); }); });
}
} }
Value H6_86546 = ({ const Value t198426[] = {TX(9500)}; call(G.m_3755, undefined, t198426, uint32_t(1)); });
(void)({ const Value t198427 = P14_86545; ({ const Value t198428[] = {H6_86546, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198427, NM(181), SITE(129582), t198428, uint32_t(2)); }); });
(void)({ const Value t198429 = P14_86545; ({ const Value t198430[] = {H6_86546, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t198429, NM(236), SITE(129583), t198430, uint32_t(4)); }); });
(void)({ const Value t198431 = P14_86545; ({ const Value t198432[] = {H6_86546, Value(0.35), TX(1424), Value(0.7)}; invoke(t198431, NM(183), SITE(129584), t198432, uint32_t(4)); }); });
(void)({ const Value t198433 = P14_86545; ({ const Value t198434[] = {({ const Value t198435[] = {TX(9501)}; call(G.m_3755, undefined, t198435, uint32_t(1)); }), TX(1424)}; invoke(t198433, NM(181), SITE(129585), t198434, uint32_t(2)); }); });
(void)({ const Value t198436 = P14_86545; ({ const Value t198437[] = {({ const Value t198438[] = {TX(9502)}; call(G.s_3754, undefined, t198438, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t198436, NM(1804), SITE(129586), t198437, uint32_t(4)); }); });
(void)({ const Value t198439 = P14_86545; ({ const Value t198440[] = {({ const Value t198441[] = {TX(9503)}; call(G.m_3755, undefined, t198441, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t198439, NM(181), SITE(129587), t198440, uint32_t(2)); }); });
(void)({ const Value t198442 = P14_86545; ({ const Value t198443[] = {({ const Value t198444[] = {TX(9415)}; call(G.s_3754, undefined, t198444, uint32_t(1)); }), TX(1424)}; invoke(t198442, NM(181), SITE(129588), t198443, uint32_t(2)); }); });
(void)({ const Value t198445 = P14_86545; ({ const Value t198446[] = {({ const Value t198447[] = {TX(9504)}; call(G.s_3754, undefined, t198447, uint32_t(1)); }), TX(1424)}; invoke(t198445, NM(181), SITE(129589), t198446, uint32_t(2)); }); });
(void)({ const Value t198448 = P14_86545; ({ const Value t198449[] = {({ const Value t198450[] = {TX(9505)}; call(G.s_3754, undefined, t198450, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198448, NM(181), SITE(129590), t198449, uint32_t(2)); }); });
return undefined;
}
// spoke2 121155
Value w14797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87040 = c[0]; const Value t201542 = listOf(c[1]); const Value t201543 = listOf(element(t201542, 0.0)); Value a2_87041 = element(t201543, 0.0); Value b_87042 = element(t201543, 1.0); const Value t201544 = listOf(element(t201542, 1.0)); Value c2_87043 = element(t201544, 0.0); Value d_87044 = element(t201544, 1.0); Value w_87045 = c[2]; Value v_87046 = c[3]; Value col_87047 = c[4]; 
double l_87048 = ({ double t201545 = (num(c2_87043) - num(a2_87041)); Jhypot(t201545, (num(d_87044) - num(b_87042))); }); double x_87049 = (((-(num(d_87044) - num(b_87042))) / l_87048) / 2.0); double y_87050 = (((num(c2_87043) - num(a2_87041)) / l_87048) / 2.0); Value q2_87051 = glue({TX(1643), ({ const Value t201546[] = {add(a2_87041, Value((x_87049 * num(w_87045))))}; call(G.R_3775, undefined, t201546, uint32_t(1)); }), TX(1), ({ const Value t201547[] = {add(b_87042, Value((y_87050 * num(w_87045))))}; call(G.R_3775, undefined, t201547, uint32_t(1)); }), TX(2502), ({ const Value t201548[] = {add(c2_87043, Value((x_87049 * num(v_87046))))}; call(G.R_3775, undefined, t201548, uint32_t(1)); }), TX(1), ({ const Value t201549[] = {add(d_87044, Value((y_87050 * num(v_87046))))}; call(G.R_3775, undefined, t201549, uint32_t(1)); }), TX(2502), ({ const Value t201550[] = {Value((num(c2_87043) - (x_87049 * num(v_87046))))}; call(G.R_3775, undefined, t201550, uint32_t(1)); }), TX(1), ({ const Value t201551[] = {Value((num(d_87044) - (y_87050 * num(v_87046))))}; call(G.R_3775, undefined, t201551, uint32_t(1)); }), TX(2502), ({ const Value t201552[] = {Value((num(a2_87041) - (x_87049 * num(w_87045))))}; call(G.R_3775, undefined, t201552, uint32_t(1)); }), TX(1), ({ const Value t201553[] = {Value((num(b_87042) - (y_87050 * num(w_87045))))}; call(G.R_3775, undefined, t201553, uint32_t(1)); }), TX(2503)});
(void)({ const Value t201554 = P14_87040; ({ const Value t201555[] = {q2_87051, col_87047}; invoke(t201554, NM(181), SITE(130657), t201555, uint32_t(2)); }); });
(void)({ const Value t201556 = P14_87040; ({ const Value t201557[] = {q2_87051, Value(0.3), TX(1424), Value(0.5)}; invoke(t201556, NM(183), SITE(130658), t201557, uint32_t(4)); }); });
return undefined;
}
// front 125965
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88151 = c[0]; 
(void)({ const Value t210531 = P14_88151; ({ const Value t210532[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t210531, NM(539), SITE(133913), t210532, uint32_t(3)); }); });
(void)({ const Value t210533 = P14_88151; ({ const Value t210534[] = {TX(11824), TX(1424)}; invoke(t210533, NM(181), SITE(133914), t210534, uint32_t(2)); }); });
(void)({ const Value t210535 = P14_88151; ({ const Value t210536[] = {TX(11805), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210535, NM(183), SITE(133915), t210536, uint32_t(4)); }); });
(void)({ const Value t210537 = P14_88151; ({ const Value t210538[] = {TX(11825), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210537, NM(96), SITE(133916), t210538, uint32_t(2)); }); });
Value O2_88152 = ({ const Value t210539[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3862, undefined, t210539, uint32_t(1)); });
(void)({ const Value t210540[] = {P14_88151, O2_88152, Value(85.4), Value(111.0), made(SHAPE(2079), {Value(0.4), Value(0.34)})}; call(G.shell3_3866, undefined, t210540, uint32_t(5)); });
(void)({ const Value t210541[] = {P14_88151, ({ const Value t210542[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3862, undefined, t210542, uint32_t(1)); }), ({ const Value t210543[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3862, undefined, t210543, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3867, undefined, t210541, uint32_t(6)); });
(void)({ const Value t210544 = P14_88151; ({ const Value t210545[] = {TX(11826), TX(1424)}; invoke(t210544, NM(96), SITE(133917), t210545, uint32_t(2)); }); });
(void)({ const Value t210546 = P14_88151; ({ const Value t210547[] = {TX(11827), Value(1.0), TX(1424), Value(1.0)}; invoke(t210546, NM(183), SITE(133918), t210547, uint32_t(4)); }); });
(void)({ const Value t210548[] = {P14_88151, TX(11828), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(0.75), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t210548, uint32_t(5)); });
(void)({ const Value t210549 = P14_88151; ({ const Value t210550[] = {TX(11829), Value(0.4), TX(2505), Value(0.4)}; invoke(t210549, NM(1804), SITE(133919), t210550, uint32_t(4)); }); });
(void)({ const Value t210551 = P14_88151; ({ const Value t210552[] = {({ const Value t210553[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3862, undefined, t210553, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1355), Value(0.6)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t210551, NM(236), SITE(133920), t210552, uint32_t(4)); }); });
for (Walk t210554(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t210554.next();) { const Value t210555 = listOf(t210554.now()); Value a2_88154 = element(t210555, 0.0); Value b_88155 = element(t210555, 1.0); Value c2_88156 = element(t210555, 2.0); Value d_88157 = element(t210555, 3.0);
{
(void)({ const Value t210556 = P14_88151; ({ const Value t210557[] = {glue({TX(1643), a2_88154, TX(11830), b_88155, TX(11830), d_88157, TX(11831), c2_88156, TX(11832)}), Value(0.35), TX(2505), Value(0.6)}; invoke(t210556, NM(1804), SITE(133921), t210557, uint32_t(4)); }); });
{ double i_88158 = 0.0;
for (; (i_88158 < 8.0); (i_88158 = (i_88158 + 1.0))) {
{
double y_88159 = (65.4 + (i_88158 * 1.2)); double t_88160 = ((y_88159 - 64.4) / 10.6); Value l_88161 = add(add(a2_88154, Value(((num(c2_88156) - num(a2_88154)) * t_88160))), Value(1.0)); double r_88162 = (num(add(b_88155, Value(((num(d_88157) - num(b_88155)) * t_88160)))) - 1.0);
(void)({ const Value t210559 = P14_88151; ({ const Value t210560[] = {glue({TX(1643), l_88161, TX(1), Value(y_88159), TX(2502), Value(r_88162), TX(1), Value(y_88159)}), Value(0.5), TX(1766), Value(0.8)}; invoke(t210559, NM(1804), SITE(133922), t210560, uint32_t(4)); }); });
(void)({ const Value t210561 = P14_88151; ({ const Value t210562[] = {glue({TX(1643), l_88161, TX(1), Value((y_88159 + 0.5)), TX(2502), Value(r_88162), TX(1), Value((y_88159 + 0.5))}), Value(0.25), TX(1355), Value(0.6)}; invoke(t210561, NM(1804), SITE(133923), t210562, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t210563 = P14_88151; ({ const Value t210564[] = {TX(11833), Value(0.35), TX(2505), Value(0.3)}; invoke(t210563, NM(1804), SITE(133924), t210564, uint32_t(4)); }); });
if (truthy(({ const Value t210566 = get(get(P14_88151, NM(112), SITE(133925)), NM(476), SITE(133926)); !truthy(t210566) ? t210566 : Value(!truthy(({ const Value t210565[] = {P14_88151, TX(180)}; call(G.on2_3868, undefined, t210565, uint32_t(2)); }))); }))) {
(void)({ const Value t210567 = get(get(P14_88151, NM(112), SITE(133927)), NM(476), SITE(133928)); ({ const Value t210568[] = {made(SHAPE(2051), {TX(180), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t210567, NM(2), SITE(133929), t210568, uint32_t(1)); }); });
}
if (truthy(({ const Value t210569[] = {P14_88151, TX(180)}; call(G.on2_3868, undefined, t210569, uint32_t(2)); }))) {
{
(void)({ const Value t210570 = P14_88151; ({ const Value t210571[] = {TX(11834), TX(1416)}; invoke(t210570, NM(96), SITE(133930), t210571, uint32_t(2)); }); });
(void)({ const Value t210572 = P14_88151; ({ const Value t210573[] = {({ const Value t210574[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3864, undefined, t210574, uint32_t(5)); }), TX(1424)}; invoke(t210572, NM(96), SITE(133931), t210573, uint32_t(2)); }); });
(void)({ const Value t210575 = P14_88151; ({ const Value t210576[] = {TX(180), ({ const Value t210577[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3864, undefined, t210577, uint32_t(5)); })}; invoke(t210575, NM(257), SITE(133932), t210576, uint32_t(2)); }); });
}
} else {
{
Value l_88163 = TX(11835);
(void)({ const Value t210578 = P14_88151; ({ const Value t210579[] = {l_88163, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t210578, NM(1805), SITE(133933), t210579, uint32_t(4)); }); });
(void)({ const Value t210580 = P14_88151; ({ const Value t210581[] = {l_88163, Value(0.5), TX(2505), Value(0.8)}; invoke(t210580, NM(1804), SITE(133934), t210581, uint32_t(4)); }); });
}
}
(void)({ const Value t210582 = P14_88151; ({ const Value t210583[] = {({ const Value t210584[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3862, undefined, t210584, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t210582, NM(236), SITE(133935), t210583, uint32_t(4)); }); });
(void)({ const Value t210585 = P14_88151; ({ const Value t210586[] = {TX(11836), Value(0.6), TX(2505), Value(0.7)}; invoke(t210585, NM(183), SITE(133936), t210586, uint32_t(4)); }); });
(void)({ const Value t210587 = P14_88151; ({ const Value t210588[] = {TX(11837), Value(0.4), TX(2505), Value(0.6)}; invoke(t210587, NM(1804), SITE(133937), t210588, uint32_t(4)); }); });
Value g_88153 = ({ const Value t210589[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3862, undefined, t210589, uint32_t(1)); });
(void)({ const Value t210590 = P14_88151; ({ const Value t210591[] = {g_88153, TX(1424)}; invoke(t210590, NM(181), SITE(133938), t210591, uint32_t(2)); }); });
(void)({ const Value t210592 = P14_88151; ({ const Value t210593[] = {g_88153, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t210592, NM(236), SITE(133939), t210593, uint32_t(4)); }); });
{ double x_88164 = (-35.0);
for (; (x_88164 < 36.0); (void)(x_88164 = (x_88164 + 2.2))) {
(void)({ const Value t210595 = P14_88151; ({ const Value t210596[] = {glue({TX(1643), Value(x_88164), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_88164) - 31.0)) * 1.6))), TX(2502), Value(x_88164), TX(11838)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210595, NM(183), SITE(133940), t210596, uint32_t(4)); }); });
} }
{ double y_88165 = 34.0;
for (; (y_88165 < 48.0); (void)(y_88165 = (y_88165 + 2.0))) {
(void)({ const Value t210598 = P14_88151; ({ const Value t210599[] = {glue({TX(11839), Value(y_88165), TX(11840), Value(y_88165)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210598, NM(183), SITE(133941), t210599, uint32_t(4)); }); });
} }
(void)({ const Value t210600 = P14_88151; ({ const Value t210601[] = {g_88153, Value(0.5), TX(2505), Value(0.7)}; invoke(t210600, NM(183), SITE(133942), t210601, uint32_t(4)); }); });
(void)({ const Value t210602 = P14_88151; ({ const Value t210603[] = {({ const Value t210604[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3864, undefined, t210604, uint32_t(5)); }), TX(1424)}; invoke(t210602, NM(96), SITE(133943), t210603, uint32_t(2)); }); });
(void)({ const Value t210605 = P14_88151; ({ const Value t210606[] = {({ const Value t210607[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3864, undefined, t210607, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t210605, NM(96), SITE(133944), t210606, uint32_t(2)); }); });
(void)({ const Value t210608 = P14_88151; ({ const Value t210609[] = {({ const Value t210610[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3864, undefined, t210610, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t210608, NM(1805), SITE(133945), t210609, uint32_t(4)); }); });
{ double x_88166 = 42.8;
for (; (x_88166 < 55.0); (void)(x_88166 = (x_88166 + 1.5))) {
(void)({ const Value t210612 = P14_88151; ({ const Value t210613[] = {glue({TX(1643), Value(x_88166), TX(11841), Value(x_88166), TX(11842)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t210612, NM(1804), SITE(133946), t210613, uint32_t(4)); }); });
} }
(void)({ const Value t210614 = P14_88151; ({ const Value t210615[] = {TX(11843), TX(1424)}; invoke(t210614, NM(96), SITE(133947), t210615, uint32_t(2)); }); });
(void)({ const Value t210616 = P14_88151; ({ const Value t210617[] = {TX(1857), TX(11844), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t210616, NM(257), SITE(133948), t210617, uint32_t(3)); }); });
{ double i_88167 = 0.0;
for (; (i_88167 < 7.0); (i_88167 = (i_88167 + 1.0))) {
(void)({ const Value t210619 = P14_88151; ({ const Value t210620[] = {glue({TX(1643), Value((58.6 + (i_88167 * 1.6))), TX(11786), Value((58.8 + (i_88167 * 1.6))), TX(11845)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210619, NM(1804), SITE(133949), t210620, uint32_t(4)); }); });
} }
(void)({ const Value t210621 = P14_88151; ({ const Value t210622[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t210621, NM(573), SITE(133950), t210622, uint32_t(4)); }); });
return undefined;
}
// dash 127474
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88574 = c[0]; 
Value T4_88575 = TX(12336);
(void)({ const Value t213029 = P14_88574; ({ const Value t213030[] = {T4_88575, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t213029, NM(181), SITE(134897), t213030, uint32_t(2)); }); });
(void)({ const Value t213031 = P14_88574; ({ const Value t213032[] = {TX(12337), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t213031, NM(236), SITE(134898), t213032, uint32_t(4)); }); });
(void)({ const Value t213033 = P14_88574; ({ const Value t213034[] = {TX(12338), Value(0.35), TX(1424), Value(0.8)}; invoke(t213033, NM(183), SITE(134899), t213034, uint32_t(4)); }); });
(void)({ const Value t213035 = P14_88574; ({ const Value t213036[] = {TX(12339), TX(2549)}; invoke(t213035, NM(181), SITE(134900), t213036, uint32_t(2)); }); });
for (Walk t213037(listed({Value((-1.0)), Value(1.0)})); t213037.next();) { Value s2_88578 = t213037.now();
(void)({ const Value t213038 = P14_88574; ({ const Value t213039[] = {glue({TX(1643), Value((num(s2_88578) * 2.2)), TX(12340), Value((num(s2_88578) * 5.4)), TX(12341), Value((num(s2_88578) * 2.2)), TX(12342)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t213038, NM(181), SITE(134901), t213039, uint32_t(2)); }); });
}
for (Walk t213040(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t213040.next();) { const Value t213041 = listOf(t213040.now()); Value x_88579 = element(t213041, 0.0); Value y_88580 = element(t213041, 1.0); Value c2_88581 = element(t213041, 2.0);
{
(void)({ const Value t213042 = P14_88574; ({ const Value t213043[] = {({ const Value t213044[] = {x_88579, y_88580, Value(1.9)}; call(G.ell_3832, undefined, t213044, uint32_t(3)); }), TX(1424)}; invoke(t213042, NM(181), SITE(134902), t213043, uint32_t(2)); }); });
(void)({ const Value t213045 = P14_88574; ({ const Value t213046[] = {({ const Value t213047[] = {x_88579, y_88580, Value(1.6)}; call(G.ell_3832, undefined, t213047, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t213045, NM(183), SITE(134903), t213046, uint32_t(4)); }); });
(void)({ const Value t213048 = P14_88574; ({ const Value t213049[] = {({ const Value t213050[] = {x_88579, y_88580, Value(1.0)}; call(G.ell_3832, undefined, t213050, uint32_t(3)); }), c2_88581}; invoke(t213048, NM(181), SITE(134904), t213049, uint32_t(2)); }); });
}
}
Value A3_88576 = TX(12343);
(void)({ const Value t213051 = P14_88574; ({ const Value t213052[] = {A3_88576, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t213051, NM(236), SITE(134905), t213052, uint32_t(4)); }); });
{
Value c2_88582 = get(P14_88574, NM(128), SITE(134906));
(void)({ const Value t213053 = c2_88582; invoke(t213053, NM(31), SITE(134907), nullptr, uint32_t(0)); });
(void)({ const Value t213054 = c2_88582; ({ const Value t213055[] = {({ const Value t213056[] = {A3_88576}; construct(global(NM(369), SITE(134908)), t213056, uint32_t(1)); })}; invoke(t213054, NM(290), SITE(134909), t213055, uint32_t(1)); }); });
{ double y_88583 = (-36.6); double i_88584 = 0.0;
for (; (y_88583 < (-21.0)); (void)(y_88583 = (y_88583 + 0.8)), (i_88584 = (i_88584 + 1.0))) {
(void)({ const Value t213058 = P14_88574; ({ const Value t213059[] = {glue({TX(12344), Value(y_88583), TX(12345), Value(y_88583)}), Value(0.22), (truthy(Jmod(i_88584, 2.0)) ? TX(1575) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t213058, NM(183), SITE(134910), t213059, uint32_t(4)); }); });
} }
{ double x_88585 = 18.6;
for (; (x_88585 < 53.0); (void)(x_88585 = (x_88585 + 0.8))) {
(void)({ const Value t213061 = P14_88574; ({ const Value t213062[] = {glue({TX(1643), Value(x_88585), TX(12346), Value(x_88585), TX(12347)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t213061, NM(183), SITE(134911), t213062, uint32_t(4)); }); });
} }
(void)({ const Value t213063 = c2_88582; invoke(t213063, NM(38), SITE(134912), nullptr, uint32_t(0)); });
}
(void)({ const Value t213064 = P14_88574; ({ const Value t213065[] = {A3_88576, Value(0.4), TX(1424), Value(0.8)}; invoke(t213064, NM(183), SITE(134913), t213065, uint32_t(4)); }); });
(void)({ const Value t213066 = P14_88574; ({ const Value t213067[] = {({ const Value t213068[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3832, undefined, t213068, uint32_t(3)); }), TX(1424)}; invoke(t213066, NM(181), SITE(134914), t213067, uint32_t(2)); }); });
(void)({ const Value t213069 = P14_88574; ({ const Value t213070[] = {({ const Value t213071[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3832, undefined, t213071, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213069, NM(183), SITE(134915), t213070, uint32_t(4)); }); });
(void)({ const Value t213072 = P14_88574; ({ const Value t213073[] = {({ const Value t213074[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3832, undefined, t213074, uint32_t(3)); }), TX(2549)}; invoke(t213072, NM(181), SITE(134916), t213073, uint32_t(2)); }); });
(void)({ const Value t213075 = P14_88574; ({ const Value t213076[] = {TX(12348), Value(0.9), TX(2549), Value(1.0)}; invoke(t213075, NM(183), SITE(134917), t213076, uint32_t(4)); }); });
(void)({ const Value t213077 = P14_88574; ({ const Value t213078[] = {TX(12349), Value(0.25), TX(1575), Value(0.8)}; invoke(t213077, NM(183), SITE(134918), t213078, uint32_t(4)); }); });
for (Walk t213079(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t213079.next();) { Value x_88586 = t213079.now();
{
(void)({ const Value t213080 = P14_88574; ({ const Value t213081[] = {({ const Value t213082[] = {x_88586, Value((-32.2)), Value(1.05)}; call(G.ell_3832, undefined, t213082, uint32_t(3)); }), TX(2549)}; invoke(t213080, NM(181), SITE(134919), t213081, uint32_t(2)); }); });
(void)({ const Value t213083 = P14_88574; ({ const Value t213084[] = {({ const Value t213085[] = {x_88586, Value((-32.2)), Value(1.05)}; call(G.ell_3832, undefined, t213085, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213083, NM(183), SITE(134920), t213084, uint32_t(4)); }); });
(void)({ const Value t213086 = P14_88574; ({ const Value t213087[] = {glue({TX(1643), Value((num(x_88586) - 0.5)), TX(12350), add(x_88586, Value(0.5)), TX(12350), add(x_88586, Value(0.9)), TX(12351), Value((num(x_88586) - 0.9)), TX(12352)}), TX(1424)}; invoke(t213086, NM(181), SITE(134921), t213087, uint32_t(2)); }); });
(void)({ const Value t213088 = P14_88574; ({ const Value t213089[] = {glue({TX(1643), Value((num(x_88586) - 0.3)), TX(12353), Value((num(x_88586) - 0.5)), TX(12354)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t213088, NM(183), SITE(134922), t213089, uint32_t(4)); }); });
}
}
(void)({ const Value t213090 = P14_88574; ({ const Value t213091[] = {({ const Value t213092[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3832, undefined, t213092, uint32_t(3)); }), TX(1424)}; invoke(t213090, NM(181), SITE(134923), t213091, uint32_t(2)); }); });
(void)({ const Value t213093 = P14_88574; ({ const Value t213094[] = {({ const Value t213095[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3832, undefined, t213095, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.9)}; invoke(t213093, NM(183), SITE(134924), t213094, uint32_t(4)); }); });
(void)({ const Value t213096 = P14_88574; ({ const Value t213097[] = {({ const Value t213098[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3832, undefined, t213098, uint32_t(3)); }), TX(1424)}; invoke(t213096, NM(181), SITE(134925), t213097, uint32_t(2)); }); });
(void)({ const Value t213099 = P14_88574; ({ const Value t213100[] = {({ const Value t213101[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3832, undefined, t213101, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.9)}; invoke(t213099, NM(183), SITE(134926), t213100, uint32_t(4)); }); });
(void)({ const Value t213102 = P14_88574; ({ const Value t213103[] = {({ const Value t213104[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3832, undefined, t213104, uint32_t(3)); }), TX(2549)}; invoke(t213102, NM(181), SITE(134927), t213103, uint32_t(2)); }); });
(void)({ const Value t213105 = P14_88574; ({ const Value t213106[] = {({ const Value t213107[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3832, undefined, t213107, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213105, NM(183), SITE(134928), t213106, uint32_t(4)); }); });
(void)({ const Value t213108 = P14_88574; ({ const Value t213109[] = {TX(12355), Value(0.35), TX(1424), Value(0.9)}; invoke(t213108, NM(183), SITE(134929), t213109, uint32_t(4)); }); });
(void)({ const Value t213110 = P14_88574; ({ const Value t213111[] = {TX(12356), TX(1424)}; invoke(t213110, NM(181), SITE(134930), t213111, uint32_t(2)); }); });
(void)({ const Value t213112 = P14_88574; ({ const Value t213113[] = {({ const Value t213114[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3833, undefined, t213114, uint32_t(5)); }), TX(2549)}; invoke(t213112, NM(181), SITE(134931), t213113, uint32_t(2)); }); });
(void)({ const Value t213115 = P14_88574; ({ const Value t213116[] = {({ const Value t213117[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3833, undefined, t213117, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213115, NM(183), SITE(134932), t213116, uint32_t(4)); }); });
(void)({ const Value t213118 = P14_88574; ({ const Value t213119[] = {({ const Value t213120[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3833, undefined, t213120, uint32_t(5)); }), TX(1424)}; invoke(t213118, NM(181), SITE(134933), t213119, uint32_t(2)); }); });
(void)({ const Value t213121 = P14_88574; ({ const Value t213122[] = {({ const Value t213123[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t213123, uint32_t(5)); }), TX(1423)}; invoke(t213121, NM(181), SITE(134934), t213122, uint32_t(2)); }); });
(void)({ const Value t213124 = P14_88574; ({ const Value t213125[] = {({ const Value t213126[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3832, undefined, t213126, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t213124, NM(181), SITE(134935), t213125, uint32_t(2)); }); });
Value G16_88577 = TX(12357);
(void)({ const Value t213127 = P14_88574; ({ const Value t213128[] = {G16_88577, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t213127, NM(236), SITE(134936), t213128, uint32_t(4)); }); });
(void)({ const Value t213129 = P14_88574; ({ const Value t213130[] = {G16_88577, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t213129, NM(183), SITE(134937), t213130, uint32_t(4)); }); });
(void)({ const Value t213131 = P14_88574; ({ const Value t213132[] = {TX(12358), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t213131, NM(181), SITE(134938), t213132, uint32_t(2)); }); });
(void)({ const Value t213133 = P14_88574; ({ const Value t213134[] = {TX(12358), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t213133, NM(236), SITE(134939), t213134, uint32_t(4)); }); });
(void)({ const Value t213135 = P14_88574; ({ const Value t213136[] = {({ const Value t213137[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t213137, uint32_t(5)); }), TX(1423)}; invoke(t213135, NM(181), SITE(134940), t213136, uint32_t(2)); }); });
(void)({ const Value t213138 = P14_88574; ({ const Value t213139[] = {({ const Value t213140[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t213140, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213138, NM(183), SITE(134941), t213139, uint32_t(4)); }); });
(void)({ const Value t213141 = P14_88574; ({ const Value t213142[] = {({ const Value t213143[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3833, undefined, t213143, uint32_t(5)); }), TX(1424)}; invoke(t213141, NM(181), SITE(134942), t213142, uint32_t(2)); }); });
(void)({ const Value t213144 = P14_88574; ({ const Value t213145[] = {({ const Value t213146[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3833, undefined, t213146, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t213144, NM(183), SITE(134943), t213145, uint32_t(4)); }); });
(void)({ const Value t213147 = P14_88574; ({ const Value t213148[] = {({ const Value t213149[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3833, undefined, t213149, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t213147, NM(181), SITE(134944), t213148, uint32_t(2)); }); });
for (Walk t213150(listed({Value(28.6), Value(42.2)})); t213150.next();) { Value x_88587 = t213150.now();
(void)({ const Value t213151 = P14_88574; ({ const Value t213152[] = {({ const Value t213153[] = {x_88587, Value((-48.8)), Value(1.3)}; call(G.ell_3832, undefined, t213153, uint32_t(3)); }), TX(2549)}; invoke(t213151, NM(181), SITE(134945), t213152, uint32_t(2)); }); });
}
(void)({ const Value t213154[] = {P14_88574, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3838, undefined, t213154, uint32_t(5)); });
return undefined;
}
// function 128905
Value w15112(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
(void)({ const Value t215702[] = {P14_88927, G.T55f_3926, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3786, undefined, t215702, uint32_t(6)); });
(void)({ const Value t215703[] = {P14_88927, ({ const Value t215704[] = {TX(12848)}; call(G.half2_3779, undefined, t215704, uint32_t(1)); }), ({ const Value t215705[] = {TX(12849)}; call(G.half2_3779, undefined, t215705, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3788, undefined, t215703, uint32_t(5)); });
(void)({ const Value t215706 = P14_88927; ({ const Value t215707[] = {({ const Value t215708[] = {TX(12850)}; call(G.shut_3781, undefined, t215708, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215706, NM(96), SITE(135906), t215707, uint32_t(3)); }); });
(void)({ const Value t215709 = P14_88927; ({ const Value t215710[] = {({ const Value t215711[] = {TX(12851)}; call(G.shut_3781, undefined, t215711, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t215709, NM(96), SITE(135907), t215710, uint32_t(3)); }); });
(void)({ const Value t215712 = P14_88927; ({ const Value t215713[] = {({ const Value t215714[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3784, undefined, t215714, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215712, NM(181), SITE(135908), t215713, uint32_t(3)); }); });
(void)({ const Value t215715 = P14_88927; ({ const Value t215716[] = {({ const Value t215717[] = {TX(12852)}; call(G.run4_3782, undefined, t215717, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215715, NM(183), SITE(135909), t215716, uint32_t(4)); }); });
(void)({ const Value t215718 = P14_88927; ({ const Value t215719[] = {({ const Value t215720[] = {TX(12853)}; call(G.run4_3782, undefined, t215720, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215718, NM(183), SITE(135910), t215719, uint32_t(4)); }); });
(void)({ const Value t215721 = P14_88927; ({ const Value t215722[] = {({ const Value t215723[] = {TX(12854)}; call(G.half2_3779, undefined, t215723, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t215721, NM(236), SITE(135911), t215722, uint32_t(4)); }); });
(void)({ const Value t215724 = P14_88927; ({ const Value t215725[] = {({ const Value t215726[] = {TX(12855)}; call(G.run4_3782, undefined, t215726, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215724, NM(1804), SITE(135912), t215725, uint32_t(4)); }); });
(void)({ const Value t215727 = P14_88927; ({ const Value t215728[] = {({ const Value t215729[] = {TX(12856)}; call(G.shut_3781, undefined, t215729, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215727, NM(1805), SITE(135913), t215728, uint32_t(4)); }); });
(void)({ const Value t215730 = P14_88927; ({ const Value t215731[] = {({ const Value t215732[] = {TX(12857)}; call(G.run4_3782, undefined, t215732, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215730, NM(1804), SITE(135914), t215731, uint32_t(4)); }); });
(void)({ const Value t215733 = P14_88927; ({ const Value t215734[] = {({ const Value t215735[] = {TX(12858)}; call(G.half2_3779, undefined, t215735, uint32_t(1)); }), TX(2505), Value(0.55)}; invoke(t215733, NM(181), SITE(135915), t215734, uint32_t(3)); }); });
return undefined;
}
// D9 130639
Value f15207(double m3_89512, double w_89513, Value L3_89507) { Globals& G = *now_; 
return glue({TX(1643), ({ const Value t218981[] = {Value((m3_89512 - w_89513))}; call(G.N5_3949, undefined, t218981, uint32_t(1)); }), TX(1), ({ const Value t218982[] = {Value((num(L3_89507) - 31.0))}; call(G.N5_3949, undefined, t218982, uint32_t(1)); }), TX(2502), ({ const Value t218983[] = {Value((m3_89512 + w_89513))}; call(G.N5_3949, undefined, t218983, uint32_t(1)); }), TX(1), ({ const Value t218984[] = {Value((num(L3_89507) - 31.0))}; call(G.N5_3949, undefined, t218984, uint32_t(1)); }), TX(8817), ({ const Value t218985[] = {Value((m3_89512 + w_89513))}; call(G.N5_3949, undefined, t218985, uint32_t(1)); }), TX(1), ({ const Value t218986[] = {Value((num(L3_89507) - 20.0))}; call(G.N5_3949, undefined, t218986, uint32_t(1)); }), TX(197), ({ const Value t218987[] = {Value(m3_89512)}; call(G.N5_3949, undefined, t218987, uint32_t(1)); }), TX(1), ({ const Value t218988[] = {Value((num(L3_89507) - 19.0))}; call(G.N5_3949, undefined, t218988, uint32_t(1)); }), TX(8817), ({ const Value t218989[] = {Value((m3_89512 - w_89513))}; call(G.N5_3949, undefined, t218989, uint32_t(1)); }), TX(1), ({ const Value t218990[] = {Value((num(L3_89507) - 20.0))}; call(G.N5_3949, undefined, t218990, uint32_t(1)); }), TX(197), ({ const Value t218991[] = {Value((m3_89512 - w_89513))}; call(G.N5_3949, undefined, t218991, uint32_t(1)); }), TX(1), ({ const Value t218992[] = {Value((num(L3_89507) - 31.0))}; call(G.N5_3949, undefined, t218992, uint32_t(1)); }), TX(2503)});
}
// lean3 131521
Value w15340(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220068; t220068 = ({ const Value t220069 = G.spare2_3990; if (t220069.none()) goto L220067; invoke(t220069, NM(3260), SITE(137565), nullptr, uint32_t(0)); }); L220067: t220068; });
(void)({ Value t220071; t220071 = ({ const Value t220072 = G.spare22_3991; if (t220072.none()) goto L220070; invoke(t220072, NM(3260), SITE(137566), nullptr, uint32_t(0)); }); L220070: t220071; });
(void)(G.spare2_3990 = (G.spare22_3991 = null));
return undefined;
}
// function 131934
Value w15387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_90172 = c.fn->held_()[0]; const Value m3_90208 = c.fn->held_()[1]; const Value id_90209 = c.fn->held_()[2];   
return ({ const Value t220605 = K_90172; ({ const Value t220606[] = {get(m3_90208, NM(83), SITE(138072)), get(m3_90208, NM(108), SITE(138073)), ({ Obj* t220607 = object(2); copyInto(t220607, ({ const Value t220608[] = {m3_90208, K_90172}; call(G.herdsman_1219, undefined, t220608, uint32_t(2)); })); t220607->put(NM(114), ({ const Value t220614 = ({ Value t220610; t220610 = ({ const Value t220613 = ({ const Value t220611 = get(self, NM(554), SITE(138074)); ({ const Value t220612[] = {id_90209}; invoke(t220611, NM(176), SITE(138075), t220612, uint32_t(1)); }); }); if (t220613.none()) goto L220609; get(t220613, NM(504), SITE(138076)); }); L220609: t220610; }); truthy(t220614) ? t220614 : Value(1.0); })); Value{t220607}; })}; invoke(t220605, NM(125), SITE(138077), t220606, uint32_t(3)); }); });
}
// function 133391
Value w15514(const Call& c) { (void)c;   const Value f3_91105 = c.fn->held_()[0]; const Value p_91107 = c.fn->held_()[1]; Box* i_91106 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t222781 = listOf(c[0]); Value u_91108 = element(t222781, 0.0); Value v_91109 = element(t222781, 1.0); Value k_91110 = c[1]; 
return ({ const Value t222782 = f3_91105; ({ const Value t222783[] = {({ Arr* t222784 = array(3); spread(t222784, p_91107); t222784->push(u_91108); t222784->push(v_91109); Value{t222784}; }), Value((num(add(Value((num(i_91106->v) * 6.0)), k_91110)) * 5.0))}; invoke(t222782, NM(179), SITE(139999), t222783, uint32_t(2)); }); });
}
// stamp 133978
Value w15557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_91332 = c[0]; 
(void)({ const Value t223306 = ({ const Value t223305[] = {get(self, NM(4), SITE(140384))}; call(G.heavenOf_1438, undefined, t223305, uint32_t(1)); }); ({ const Value t223307[] = {K_91332}; invoke(t223306, NM(1188), SITE(140385), t223307, uint32_t(1)); }); });
return K_91332;
}
// matrix 134002
Value w15564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_91363 = c[0]; 
double k__91364 = ({ double t223354 = (0.3 * num(({ const Value t223352 = get(L3_91363, NM(619), SITE(140426)); truthy(t223352) ? t223352 : Value(0.0); }))); (t223354 * (1.0 - (0.8 * num(({ const Value t223353 = get(L3_91363, NM(635), SITE(140427)); truthy(t223353) ? t223353 : Value(0.0); }))))); }); Value S37_91365 = (truthy(get(L3_91363, NM(314), SITE(140431))) ? ({ const Value t223355 = get(L3_91363, NM(274), SITE(140428)); ({ const Value t223356[] = {Value(function(w15565, "", 2, {L3_91363}, 2))}; invoke(t223355, NM(16), SITE(140429), t223356, uint32_t(1)); }); }) : get(L3_91363, NM(274), SITE(140430))); Value z_91367 = f15566(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_91363, k__91364, S37_91365); Value m3_91368 = ({ const Value t223358 = self; Value t223357 = get(t223358, NM(204), SITE(140432)); if (!truthy(t223357)) { t223357 = ({ const Value t223359[] = {Value(16.0)}; construct(global(NM(510), SITE(140434)), t223359, uint32_t(1)); }); set(t223358, NM(204), t223357, SITE(140433)); } t223357; });
(void)({ const Value t223360 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t223361[] = {Value(function(w15568, "", 2, {z_91367, m3_91368, L3_91363, Value(k__91364), S37_91365}, 2))}; invoke(t223360, NM(21), SITE(140435), t223361, uint32_t(1)); }); });
{ double k_91378 = 0.0;
for (; (k_91378 < 3.0); (k_91378 = (k_91378 + 1.0))) {
(void)({ double t223364 = (12.0 + k_91378); ({ const double t223363 = (num(element(z_91367, k_91378)) / 255.0); put(m3_91368, Value(t223364), Value(t223363)); t223363; }); });
} }
(void)({ const double t223365 = 1.0; put(m3_91368, Value(15.0), Value(t223365)); t223365; });
return m3_91368;
}
// add10 134769
Value f15641(double e_91854, Value col_91855, Value c2_91840) { 
{ double i_91856 = 0.0;
for (; (i_91856 < 3.0); (i_91856 = (i_91856 + 1.0))) {
(void)({ const Value t224901 = c2_91840; const Value t224902 = Value(i_91856); const Value t224903 = element(t224901, t224902); const Value t224904 = add(t224903, Value((e_91854 * num(element(col_91855, i_91856))))); put(t224901, t224902, t224904); t224904; });
} }
return undefined;
}
// function 135030
Value w15693(const Call& c) { (void)c;   const Value u_92124 = c.fn->held_()[0]; const Value v_92125 = c.fn->held_()[1];  const Value t225466 = listOf(c[0]); Value x_92142 = element(t225466, 0.0); Value y_92143 = element(t225466, 1.0); 
return listed({add(u_92124, x_92142), add(v_92125, y_92143)});
}
// opener 135341
Value w15713(const Call& c) { (void)c;     Value D9_92211 = c[0]; Value b_92212 = c[1]; Value h4_92213 = c[2]; Value t225795 = c[3]; if (t225795.undef()) t225795 = TX(2549); Value col_92214 = t225795; Value t225796 = c[4]; if (t225796.undef()) t225796 = Value(9.0); Value w_92215 = t225796; 
(void)({ const Value t225797 = D9_92211; ({ const Value t225798[] = {({ const Value t225799 = D9_92211; ({ const Value t225800[] = {b_92212, h4_92213, add(b_92212, w_92215), add(h4_92213, Value(5.0)), Value(1.6)}; invoke(t225799, NM(82), SITE(142308), t225800, uint32_t(5)); }); }), TX(1424)}; invoke(t225797, NM(181), SITE(142309), t225798, uint32_t(2)); }); });
(void)({ const Value t225801 = D9_92211; ({ const Value t225802[] = {({ const Value t225803 = D9_92211; ({ const Value t225804[] = {add(b_92212, Value(1.2)), add(h4_92213, Value(1.0)), Value((num(add(b_92212, w_92215)) - 1.0)), add(h4_92213, Value(3.2)), Value(0.9)}; invoke(t225803, NM(82), SITE(142310), t225804, uint32_t(5)); }); }), col_92214, Value(1.0), Value(1.2)}; invoke(t225801, NM(181), SITE(142311), t225802, uint32_t(4)); }); });
(void)({ const Value t225805 = D9_92211; ({ const Value t225806[] = {listed({listed({add(b_92212, Value(1.6)), add(h4_92213, Value(1.3))}), listed({Value((num(add(b_92212, w_92215)) - 1.4)), add(h4_92213, Value(1.3))})}), Value(0.3), TX(1575), Value(0.4), Value(1.2)}; invoke(t225805, NM(183), SITE(142312), t225806, uint32_t(5)); }); });
return undefined;
}
// door 135592
Value w15727(const Call& c) { (void)c;     Value D9_92255 = c[0]; 
Value I2_92256 = TX(13543);
(void)({ const Value t226076 = D9_92255; ({ const Value t226077[] = {I2_92256, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t226076, NM(181), SITE(142435), t226077, uint32_t(2)); }); });
(void)({ const Value t226078 = D9_92255; ({ const Value t226079[] = {I2_92256, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t226078, NM(236), SITE(142436), t226079, uint32_t(2)); }); });
(void)({ const Value t226080 = D9_92255; ({ const Value t226081[] = {I2_92256, Value(0.45), TX(1424), Value(0.8)}; invoke(t226080, NM(47), SITE(142437), t226081, uint32_t(4)); }); });
(void)({ const Value t226082 = D9_92255; ({ const Value t226083[] = {TX(13544), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226082, NM(181), SITE(142438), t226083, uint32_t(2)); }); });
for (Walk t226084(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t226084.next();) { const Value t226085 = listOf(t226084.now()); Value b_92257 = element(t226085, 0.0); Value h4_92258 = element(t226085, 1.0);
{
(void)({ const Value t226086 = D9_92255; ({ const Value t226087[] = {({ const Value t226088 = D9_92255; ({ const Value t226089[] = {b_92257, h4_92258, add(b_92257, Value(2.6)), add(h4_92258, Value(3.0)), Value(0.5)}; invoke(t226088, NM(82), SITE(142439), t226089, uint32_t(5)); }); }), TX(1424)}; invoke(t226086, NM(181), SITE(142440), t226087, uint32_t(2)); }); });
(void)({ const Value t226090 = D9_92255; ({ const Value t226091[] = {({ const Value t226092 = D9_92255; ({ const Value t226093[] = {b_92257, h4_92258, add(b_92257, Value(2.6)), add(h4_92258, Value(3.0)), Value(0.5)}; invoke(t226092, NM(82), SITE(142441), t226093, uint32_t(5)); }); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t226090, NM(47), SITE(142442), t226091, uint32_t(4)); }); });
}
}
(void)({ const Value t226094 = D9_92255; ({ const Value t226095[] = {({ const Value t226096 = D9_92255; ({ const Value t226097[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t226096, NM(82), SITE(142443), t226097, uint32_t(5)); }); }), TX(2549)}; invoke(t226094, NM(181), SITE(142444), t226095, uint32_t(2)); }); });
(void)({ const Value t226098 = D9_92255; ({ const Value t226099[] = {({ const Value t226100 = D9_92255; ({ const Value t226101[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t226100, NM(82), SITE(142445), t226101, uint32_t(5)); }); }), TX(1424)}; invoke(t226098, NM(181), SITE(142446), t226099, uint32_t(2)); }); });
(void)({ const Value t226102 = D9_92255; ({ const Value t226103[] = {({ const Value t226104 = D9_92255; ({ const Value t226105[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t226104, NM(82), SITE(142447), t226105, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.0)}; invoke(t226102, NM(181), SITE(142448), t226103, uint32_t(4)); }); });
(void)({ const Value t226106 = D9_92255; ({ const Value t226107[] = {TX(13545), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t226106, NM(183), SITE(142449), t226107, uint32_t(5)); }); });
(void)({ const Value t226108 = D9_92255; ({ const Value t226109[] = {TX(13546), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226108, NM(181), SITE(142450), t226109, uint32_t(4)); }); });
return undefined;
}
// place 136634
Value w15797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92483 = get(self, NM(217), SITE(143062)); Value w_92484 = get(get(self, NM(77), SITE(143063)), NM(4), SITE(143064)); Value S37_92485 = get(self, NM(601), SITE(143065)); bool round13_92486 = ({ const bool t227346 = ((!truthy(get(self, NM(637), SITE(143066))) && !truthy(get(D9_92483, NM(1754), SITE(143067)))) && !truthy(get(D9_92483, NM(1954), SITE(143068)))); set(self, NM(15), Value(t227346), SITE(143069)); t227346; }); double k_92487 = (round13_92486 ? ({ double t227347 = (num(w_92484) / 2.0); (t227347 / (num(get(S37_92485, NM(126), SITE(143070))) * 1.17)); }) : (num(w_92484) / (200.0 * Jmax(1.0, num(get(D9_92483, NM(2502), SITE(143071)))))));
double X_92488 = ({ double t227348 = (num(w_92484) / 2.0); (t227348 - (round13_92486 ? (num(get(S37_92485, NM(7), SITE(143072))) * k_92487) : 0.0)); }); double Y_92489 = ({ double t227349 = (num(w_92484) / 2.0); (t227349 - (round13_92486 ? (num(get(S37_92485, NM(8), SITE(143073))) * k_92487) : 0.0)); });
return made(SHAPE(1191), {Value(X_92488), Value(Y_92489), Value(k_92487), listed({made(SHAPE(1192), {Value(X_92488), Value(Y_92489), Value(k_92487)})}), Value((200.0 * k_92487)), Value((num(w_92484) / 2.0)), Value(0.0), w_92484, w_92484});
}
// pane 137279
Value w15856(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6729;
}
// boxGoes 138546
Value w15959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93178 = c[0]; 
Value x_93179 = get(self, NM(222), SITE(144535)); Value v_93180 = get(self, NM(167), SITE(144536)); bool chain2_93181 = (equal(get(self, NM(56), SITE(144537)), TX(1226)) || equal(get(self, NM(56), SITE(144538)), TX(3888)));
(void)({ const Value t229131 = made(SHAPE(2201), {mode_93178, Value(0.0), Value(chain2_93181), Value(0.05)}); set(self, NM(82), t229131, SITE(144539)); t229131; });
if (equal(mode_93178, Value(1.0))) {
{
{ double n3_93182 = 0.0;
for (; (n3_93182 < 7.0); (n3_93182 = (n3_93182 + 1.0))) {
(void)({ const Value t229133 = self; ({ const Value t229134[] = {get(G.BIT_3472, NM(3160), SITE(144540)), ({ Value t229135 = add(x_93179, Value((num(get(self, NM(1118), SITE(144541))) * 0.5))); add(t229135, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_93180) * num(({ const Value t229136[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t229136, uint32_t(2)); })))), ({ const Value t229137[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3466, undefined, t229137, uint32_t(2)); }), ({ const Value t229138[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t229138, uint32_t(2)); }), Value(0.03)}; invoke(t229133, NM(3159), SITE(144542), t229134, uint32_t(7)); }); });
} }
(void)({ const Value t229144 = ({ const Value t229139 = self; ({ const Value t229140[] = {get(G.BIT_3472, NM(35), SITE(144543)), add(x_93179, Value((num(get(self, NM(1118), SITE(144544))) * 0.5))), Value(0.2), Value(({ double t229143 = (num(v_93180) * 0.8); (t229143 + (truthy(({ const Value t229142 = get(self, NM(872), SITE(144545)); truthy(t229142) ? t229142 : Value(less(v_93180, Value(3.0), 0)); })) ? (-num(({ const Value t229141[] = {Value(0.9), Value(1.5)}; call(G.between3_3466, undefined, t229141, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(144546)), TX(1285)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t229139, NM(3159), SITE(144547), t229140, uint32_t(8)); }); }); set(self, NM(35), t229144, SITE(144548)); t229144; });
(void)({ const double t229145 = Jmax(num(get(self, NM(2195), SITE(144549))), 0.6); set(self, NM(2195), Value(t229145), SITE(144550)); t229145; });
}
}
if ((equal(mode_93178, Value(2.0)) && chain2_93181)) {
(void)({ const Value t229146 = self; ({ const Value t229147[] = {get(G.BIT_3472, NM(3447), SITE(144551)), add(x_93179, Value((num(get(self, NM(1118), SITE(144552))) * 0.4))), Value(0.3), Value((num(v_93180) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t229146, NM(3159), SITE(144553), t229147, uint32_t(7)); }); });
}
if (equal(mode_93178, Value(3.0))) {
(void)({ const double t229148 = 1.0; set(self, NM(3422), Value(t229148), SITE(144554)); t229148; });
}
(void)({ const Value t229149 = get(self, NM(2409), SITE(144555)); const Value t229151 = get(t229149, NM(3440), SITE(144556)); const Value t229152 = add(t229151, Value((equal(mode_93178, Value(2.0)) ? (-0.6) : (-0.3)))); set(t229149, NM(3440), t229152, SITE(144557)); t229152; });
return undefined;
}
// roof 141022
Value w16131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94493 = c[0]; Value r_94494 = c[1]; 
return (truthy(get(self, NM(2405), SITE(147851))) ? ({ const Value t232968 = ({ const Value t232967 = get(get(self, NM(1450), SITE(147848)), NM(801), SITE(147849)); truthy(t232967) ? t232967 : Value(array()); }); ({ const Value t232969[] = {Value(function(w16132, "", 2, {l_94493, r_94494}, 2)), Value(9999.0)}; invoke(t232968, NM(498), SITE(147850), t232969, uint32_t(2)); }); }) : Value(9999.0));
}
// paint 141086
Value w16140(const Call& c) { (void)c;     Value v_94541 = c[0]; 
return ({ const Value t233226 = v_94541; ({ const Value t233227[] = {Value(function(w16141, "", 2, {}, 2))}; invoke(t233226, NM(16), SITE(148153), t233227, uint32_t(1)); }); });
}
// map 141301
Value w16170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof4_94661 = c.fn->held_()[0]; const bool over21_94657 = truthy(c.fn->held_()[1]); const double mapH_94658 = num(c.fn->held_()[2]); const Value h4_94650 = c.fn->held_()[3]; const double crown3_94662 = num(c.fn->held_()[4]); const Value menu_94659 = c.fn->held_()[5]; const Value wide4_94655 = c.fn->held_()[6]; const Value t_94645 = c.fn->held_()[7]; const Value x_94648 = c.fn->held_()[8]; const Value w_94649 = c.fn->held_()[9]; const Value f3_94654 = c.fn->held_()[10]; const Value rival_94646 = c.fn->held_()[11]; const Value end_94652 = c.fn->held_()[12]; const Value FIN_94651 = c.fn->held_()[13]; const Value side7_94663 = c.fn->held_()[14];   
Value B12_94693 = get(get(global(NM(5), SITE(148682)), NM(6), SITE(148683)), NM(18), SITE(148684)); Value tight2_94694 = ({ const Value t233717 = ({ const Value t233716 = ({ const Value t233715 = ({ const Value t233711 = roof4_94661; truthy(t233711) ? t233711 : Value(((over21_94657 && (mapH_94658 > 0.0)) && equal(({ Value t233708; t233708 = get(({ const Value t233709 = self; const Value t233710 = get(t233709, NM(3524), SITE(148685)); if (t233710.none()) goto L233707; call(t233710, t233709, nullptr, uint32_t(0)); }), NM(1343), SITE(148686)); L233707: t233708; }), Value(1.0)))); }); !truthy(t233715) ? t233715 : Value(!!truthy(({ Value t233713; t233713 = ({ const Value t233714 = get(self, NM(1474), SITE(148687)); if (t233714.none()) goto L233712; get(t233714, NM(2405), SITE(148688)); }); L233712: t233713; }))); }); !truthy(t233716) ? t233716 : Value(((num(get(get(self, NM(1474), SITE(148689)), NM(274), SITE(148690))) * num(h4_94650)) < ((crown3_94662 + mapH_94658) + 40.0))); }); set(self, NM(2517), t233717, SITE(148691)); t233717; });
if (!equal(({ const Value t233718 = B12_94693; ({ const Value t233719[] = {TX(4499)}; invoke(t233718, NM(2346), SITE(148692), t233719, uint32_t(1)); }); }), tight2_94694)) {
(void)({ const Value t233720 = B12_94693; ({ const Value t233721[] = {TX(4499), tight2_94694}; invoke(t233720, NM(19), SITE(148693), t233721, uint32_t(2)); }); });
}
if (truthy(({ const Value t233736 = roof4_94661; !truthy(t233736) ? t233736 : ({ const Value t233735 = ({ const Value t233726 = ({ const Value t233722 = B12_94693; ({ const Value t233723[] = {TX(5017)}; invoke(t233722, NM(2346), SITE(148694), t233723, uint32_t(1)); }); }); truthy(t233726) ? t233726 : ({ const Value t233724 = B12_94693; ({ const Value t233725[] = {TX(13786)}; invoke(t233724, NM(2346), SITE(148695), t233725, uint32_t(1)); }); }); }); truthy(t233735) ? t233735 : ({ const bool t233734 = !truthy(({ const Value t233727 = B12_94693; ({ const Value t233728[] = {TX(4885)}; invoke(t233727, NM(2346), SITE(148696), t233728, uint32_t(1)); }); })); !t233734 ? Value(t233734) : ({ const bool t233733 = !truthy(({ const Value t233729 = B12_94693; ({ const Value t233730[] = {TX(4744)}; invoke(t233729, NM(2346), SITE(148697), t233730, uint32_t(1)); }); })); t233733 ? Value(t233733) : ({ const Value t233731 = B12_94693; ({ const Value t233732[] = {TX(4743)}; invoke(t233731, NM(2346), SITE(148698), t233732, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_94659) && less(get(G.HUD_63, NM(218), SITE(148699)), Value(2.0), 0)) && !truthy(({ const Value t233740 = ({ const bool t233739 = (!truthy(wide4_94655) && !less(get(t_94645, NM(1755), SITE(148700)), Value(0.0), 1)); !t233739 ? Value(t233739) : ({ const Value t233737 = get(get(global(NM(5), SITE(148701)), NM(6), SITE(148702)), NM(18), SITE(148703)); ({ const Value t233738[] = {TX(4824)}; invoke(t233737, NM(2346), SITE(148704), t233738, uint32_t(1)); }); }); }); !truthy(t233740) ? t233740 : call(G.speaks_4300, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t233741 = x_94648; invoke(t233741, NM(31), SITE(148705), nullptr, uint32_t(0)); });
double l_94696 = (truthy(wide4_94655) ? (num(w_94649) * 0.15) : (truthy(tight2_94694) ? 190.0 : ({ double t233742 = (num(get(f3_94654, NM(183), SITE(148706))) - 6.0); (t233742 + (truthy(roof4_94661) ? 42.0 : 0.0)); }))); double r_94697 = (truthy(wide4_94655) ? ({ double t233746 = (num(w_94649) * 0.215); Jmax(t233746, num(add(({ double t233745 = (num(w_94649) - num(get(f3_94654, NM(303), SITE(148707)))); add(Value(t233745), ({ const Value t233743 = self; ({ const Value t233744[] = {x_94648, rival_94646}; invoke(t233743, NM(2038), SITE(148708), t233744, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t233747 = (num(get(f3_94654, NM(126), SITE(148709))) - 6.0); (t233747 + (truthy(roof4_94661) ? 42.0 : 0.0)); }));
(void)({ const Value t233748 = x_94648; ({ const Value t233749[] = {Value(l_94696), Value((crown3_94662 + (over21_94657 ? 4.0 : 0.0)))}; invoke(t233748, NM(180), SITE(148710), t233749, uint32_t(2)); }); });
if (truthy(tight2_94694)) {
{
(void)({ const Value t233750 = TX(13787); set(x_94648, NM(25), t233750, SITE(148711)); t233750; });
(void)({ const Value t233751 = x_94648; invoke(t233751, NM(159), SITE(148712), nullptr, uint32_t(0)); });
(void)({ const Value t233752 = x_94648; ({ const Value t233753[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_94649) - l_94696) - r_94697) + 4.0)), Value(36.0), Value(7.0)}; invoke(t233752, NM(1507), SITE(148713), t233753, uint32_t(5)); }); });
(void)({ const Value t233754 = x_94648; invoke(t233754, NM(161), SITE(148714), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233755 = self; ({ const Value t233756[] = {x_94648, Value(((num(w_94649) - l_94696) - r_94697)), Value((truthy(wide4_94655) ? 42.0 : mapH_94658)), end_94652, FIN_94651, t_94645, rival_94646, ({ const Value t233757 = wide4_94655; truthy(t233757) ? t233757 : Value(over21_94657); }), tight2_94694}; invoke(t233755, NM(16), SITE(148715), t233756, uint32_t(9)); }); });
(void)({ const Value t233758 = x_94648; invoke(t233758, NM(38), SITE(148716), nullptr, uint32_t(0)); });
}
}
double down5_94695 = (less(w_94649, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t233771 = G.HUD_63; ({ const double t233770 = (truthy(({ const Value t233769 = ({ const Value t233764 = ({ const Value t233763 = ({ const Value t233762 = wide4_94655; !truthy(t233762) ? t233762 : Value(!truthy(get(f3_94654, NM(1971), SITE(148722)))); }); !truthy(t233763) ? t233763 : Value(!!truthy(get(self, NM(1700), SITE(148723)))); }); !truthy(t233764) ? t233764 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t233769) ? t233769 : Value(equal(({ Value t233766; t233766 = get(({ const Value t233767 = self; const Value t233768 = get(t233767, NM(3524), SITE(148724)); if (t233768.none()) goto L233765; call(t233768, t233767, nullptr, uint32_t(0)); }), NM(1343), SITE(148725)); L233765: t233766; }), Value(0.0))); })) ? Jround(({ double t233761 = (num(w_94649) * (truthy(({ const Value t233759 = get(get(global(NM(5), SITE(148717)), NM(6), SITE(148718)), NM(18), SITE(148719)); ({ const Value t233760[] = {TX(4819)}; invoke(t233759, NM(2346), SITE(148720), t233760, uint32_t(1)); }); })) ? (less(w_94649, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t233761 - num(get(f3_94654, NM(3527), SITE(148721)))); })) : 0.0); set(t233771, NM(187), Value(t233770), SITE(148726)); t233770; }); });
(void)({ Value t233777 = G.HUD_63; ({ const Value t233776 = ({ const bool t233775 = less(get(G.HUD_63, NM(187), SITE(148727)), Value(0.0), 1); t233775 ? Value(t233775) : ({ const Value t233774 = ({ const Value t233773 = ({ const Value t233772 = wide4_94655; !truthy(t233772) ? t233772 : Value(!truthy(get(f3_94654, NM(1971), SITE(148728)))); }); !truthy(t233773) ? t233773 : Value(!truthy(get(self, NM(1700), SITE(148729)))); }); !truthy(t233774) ? t233774 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); }); set(t233777, NM(2232), t233776, SITE(148730)); t233776; }); });
if (truthy(({ const Value t233778 = get(G.HUD_63, NM(2232), SITE(148731)); !truthy(t233778) ? t233778 : Value(less(get(G.HUD_63, NM(218), SITE(148732)), Value(3.0), 0)); }))) {
{
Value q2_94698 = listed({listed({TX(5100), get(t_94645, NM(1839), SITE(148733))}), listed({TX(5101), get(t_94645, NM(1846), SITE(148734))})}); double y_94699 = ({ double t233779 = (num(h4_94650) - num(get(f3_94654, NM(3529), SITE(148735)))); (t233779 - (truthy(side7_94663) ? (down5_94695 + 62.0) : 34.0)); }); Value l_94700 = (truthy(side7_94663) ? Value(({ double t233780 = (num(w_94649) - num(get(f3_94654, NM(126), SITE(148736)))); (t233780 - G.BIG_57); })) : get(f3_94654, NM(183), SITE(148737)));
(void)({ const Value t233781 = x_94648; invoke(t233781, NM(31), SITE(148738), nullptr, uint32_t(0)); });
(void)({ const Value t233782 = TX(1871); set(x_94648, NM(33), t233782, SITE(148739)); t233782; });
(void)({ const double t233783 = 4.0; set(x_94648, NM(34), Value(t233783), SITE(148740)); t233783; });
for (Walk t233784(({ const Value t233787 = q2_94698; invoke(t233787, NM(51), SITE(148741), nullptr, uint32_t(0)); })); t233784.next();) { const Value t233785 = listOf(t233784.now()); Value i_94701 = element(t233785, 0.0); const Value t233786 = listOf(element(t233785, 1.0)); Value n3_94702 = element(t233786, 0.0); Value v_94703 = element(t233786, 1.0);
if (less(v_94703, Value(99.5), 0)) {
(void)({ const Value t233788 = self; ({ const Value t233789[] = {x_94648, n3_94702, ({ Value t233790 = add(l_94700, Value(2.0)); add(t233790, Value((num(i_94701) * 36.0))); }), Value(y_94699), Value(28.0), v_94703}; invoke(t233788, NM(543), SITE(148742), t233789, uint32_t(6)); }); });
}
}
(void)({ const Value t233791 = x_94648; invoke(t233791, NM(38), SITE(148743), nullptr, uint32_t(0)); });
}
}
{
Value hid_94704 = ({ const Value t233799 = ({ const Value t233792 = get(get(global(NM(5), SITE(148744)), NM(6), SITE(148745)), NM(18), SITE(148746)); ({ const Value t233793[] = {TX(4824)}; invoke(t233792, NM(2346), SITE(148747), t233793, uint32_t(1)); }); }); !truthy(t233799) ? t233799 : Value(!!truthy(({ Value t233795; t233795 = ({ const Value t233796 = get(self, NM(1474), SITE(148748)); if (t233796.none()) goto L233794; ({ const Value t233797[] = {get(f3_94654, NM(183), SITE(148749)), Value(((num(h4_94650) - num(get(f3_94654, NM(3529), SITE(148750)))) - 2.0)), Value((num(({ Value t233798 = get(f3_94654, NM(183), SITE(148751)); add(t233798, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_94650) - num(get(f3_94654, NM(3529), SITE(148752)))) + 30.0))}; invoke(t233796, NM(1290), SITE(148753), t233797, uint32_t(4)); }); }); L233794: t233795; }))); });
if (truthy(({ const Value t233804 = ({ const Value t233800 = wide4_94655; !truthy(t233800) ? t233800 : Value(less(get(G.HUD_63, NM(218), SITE(148754)), Value(3.0), 0)); }); !truthy(t233804) ? t233804 : Value(!truthy(({ const Value t233803 = hid_94704; !truthy(t233803) ? t233803 : ({ const Value t233801 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t233802[] = {get(self, NM(110), SITE(148755))}; invoke(t233801, NM(277), SITE(148756), t233802, uint32_t(1)); }); }); }))); }))) {
(void)({ double t233812 = Jround(({ double t233806 = std::fabs(num(({ const Value t233805 = get(t_94645, NM(1829), SITE(148757)); truthy(t233805) ? t233805 : Value(0.0); }))); (t233806 * num(get(G.U_21, NM(135), SITE(148758)))); })); Value t233813 = get(G.U_21, NM(115), SITE(148759)); Value t233814 = (truthy(hid_94704) ? add(({ const Value t233807 = get(self, NM(1474), SITE(148760)); ({ const Value t233808[] = {get(f3_94654, NM(183), SITE(148761)), Value(((num(h4_94650) - num(get(f3_94654, NM(3529), SITE(148762)))) - 40.0)), Value((num(w_94649) - num(get(f3_94654, NM(126), SITE(148763))))), Value(((num(h4_94650) - num(get(f3_94654, NM(3529), SITE(148764)))) - 2.0))}; invoke(t233807, NM(470), SITE(148765), t233808, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_94663) ? Value(({ double t233809 = (num(w_94649) - num(get(f3_94654, NM(126), SITE(148766)))); (t233809 - G.BIG_57); })) : get(f3_94654, NM(183), SITE(148767)))); double t233815 = ({ double t233810 = (num(h4_94650) - num(get(f3_94654, NM(3529), SITE(148768)))); (t233810 + (truthy(hid_94704) ? (-8.0) : (truthy(side7_94663) ? (-down5_94695) : 28.0))); }); f6(x_94648, t_94645, t233812, t233813, t233814, t233815, Value((less(get(t_94645, NM(2394), SITE(148769)), Value(0.0), 1) && ({ Value t233811 = get(t_94645, NM(0), SITE(148770)); less(t233811, Value((num(get(t_94645, NM(2394), SITE(148771))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// list 141898
Value w16219(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234338 = get(G.D7_4335, NM(74), SITE(149239)); ({ const Value t234339[] = {Value(function(w16220, "", 1, {}, 2))}; invoke(t234338, NM(16), SITE(149240), t234339, uint32_t(1)); }); });
}
// function 142191
Value w16260(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_94972 = c.fn->held_()[0]; const Value i_94970 = c.fn->held_()[1];  Value g_94984 = c[0]; 
return ({ Value t234720 = (truthy(get(g_94984, NM(541), SITE(149623))) ? glue({TX(13906), get(g_94984, NM(541), SITE(149622)), TX(13907)}) : TX(2)); add(t234720, ({ const Value t234718 = ({ const Value t234716 = get(g_94984, NM(1391), SITE(149624)); ({ const Value t234717[] = {Value(function(w16261, "", 1, {best2_94972, i_94970, self}, 2))}; invoke(t234716, NM(16), SITE(149625), t234717, uint32_t(1)); }); }); ({ const Value t234719[] = {TX(2)}; invoke(t234718, NM(17), SITE(149626), t234719, uint32_t(1)); }); })); });
}
// function 142719
Value w16316(const Call& c) { (void)c;     Value v_95133 = c[0]; 
return ({ Value t235265; t235265 = get(({ const Value t235266 = get(v_95133, NM(221), SITE(150169)); if (t235266.none()) goto L235264; get(t235266, NM(128), SITE(150170)); }), NM(909), SITE(150171)); L235264: t235265; });
}
// function 143481
Value w16393(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95371 = c[0]; 
return ({ const Value t236291 = b_95371; !truthy(t236291) ? t236291 : ({ const Value t236290[] = {Value(function(w16394, "", 2, {b_95371, self}, 2))}; construct(global(NM(2949), SITE(151161)), t236290, uint32_t(1)); }); });
}
// mix 143585
Value w16405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95407 = c[0]; Value dt_95408 = c[1]; 
if ((!truthy(({ const Value t236434 = self; invoke(t236434, NM(3627), SITE(151314), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(182), SITE(151315)), NM(1991), SITE(151316)), NM(520), SITE(151317)), TX(13998)))) {
return undefined;
}
(void)({ const Value t236435 = self; invoke(t236435, NM(3447), SITE(151318), nullptr, uint32_t(0)); });
Value here3_95409 = ({ const Value t236436 = self; invoke(t236436, NM(120), SITE(151319), nullptr, uint32_t(0)); }); Value S37_95410 = get(self, NM(3577), SITE(151320)); Value c2_95411 = get(self, NM(1991), SITE(151321)); Value a2_95412 = get(c2_95411, NM(3623), SITE(151322));
double x_95413 = (Jmax(0.0, (std::fabs((num(({ const Value t236437 = get(t_95407, NM(1754), SITE(151323)); truthy(t236437) ? t236437 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_95414 = Jmax(0.42, (1.0 / (1.0 + (x_95413 * x_95413)))); double loud_95415 = (truthy(get(t_95407, NM(2321), SITE(151327))) ? ({ Value t236444 = ({ const Value t236438[] = {Value(({ Value t236441 = ({ const Value t236439 = get(t_95407, NM(0), SITE(151324)); truthy(t236439) ? t236439 : Value(0.0); }); (num(t236441) / num(({ const Value t236440 = get(t_95407, NM(1844), SITE(151325)); truthy(t236440) ? t236440 : Value(7000.0); }))); }))}; call(G.lim2_4380, undefined, t236438, uint32_t(1)); }); (num(t236444) * (0.3 + (0.7 * num(({ const Value t236442[] = {({ const Value t236443 = get(t_95407, NM(2646), SITE(151326)); truthy(t236443) ? t236443 : Value(0.0); })}; call(G.lim2_4380, undefined, t236442, uint32_t(1)); }))))); }) : 0.0); bool talk3_95416 = less(({ const Value t236445 = get(t_95407, NM(2285), SITE(151328)); truthy(t236445) ? t236445 : Value(0.0); }), Value(0.0), 1); double open11_95417 = (equal(get(self, NM(726), SITE(151329)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t236447 = add(({ const Value t236446 = get(self, NM(378), SITE(151330)); truthy(t236446) ? t236446 : Value(0.0); }), dt_95408); set(self, NM(378), t236447, SITE(151331)); t236447; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t236448 = 0.0; set(self, NM(378), Value(t236448), SITE(151332)); t236448; });
(void)({ const double t236450 = (num(({ const Value t236449 = get(self, NM(409), SITE(151333)); !t236449.none() ? t236449 : Value(0.0); })) - 0.05); set(self, NM(409), Value(t236450), SITE(151334)); t236450; });
if (less(get(self, NM(409), SITE(151335)), Value(0.0), 2)) {
{
(void)({ const double t236451 = (1.5 + (3.0 * chance())); set(self, NM(409), Value(t236451), SITE(151336)); t236451; });
(void)({ const double t236452 = ((chance() * 2.0) - 1.0); set(self, NM(3659), Value(t236452), SITE(151337)); t236452; });
}
}
(void)({ const Value t236458 = ({ Value t236457 = ({ const Value t236453 = get(self, NM(1256), SITE(151338)); truthy(t236453) ? t236453 : Value(0.0); }); add(t236457, Value((({ Value t236456 = ({ const Value t236454 = get(self, NM(3659), SITE(151339)); truthy(t236454) ? t236454 : Value(0.0); }); (num(t236456) - num(({ const Value t236455 = get(self, NM(1256), SITE(151340)); truthy(t236455) ? t236455 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1256), t236458, SITE(151341)); t236458; });
Value w_95418 = get(self, NM(1256), SITE(151342));
(void)({ const Value t236459 = get(get(self, NM(924), SITE(151343)), NM(627), SITE(151344)); ({ const Value t236460[] = {Value(({ double t236462 = (((((num(get(self, NM(2329), SITE(151345))) * open11_95417) * (0.35 + (0.65 * near13_95414))) * (talk3_95416 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_95415))) * 1.4); (t236462 * num(({ const Value t236461[] = {Value((2.6 * num(w_95418)))}; call(G.db_4381, undefined, t236461, uint32_t(1)); }))); })), a2_95412, Value(0.12)}; invoke(t236459, NM(3625), SITE(151346), t236460, uint32_t(3)); }); });
(void)({ const Value t236463 = get(get(self, NM(284), SITE(151347)), NM(3643), SITE(151348)); ({ const Value t236464[] = {Value(({ double t236465 = ((equal(get(self, NM(726), SITE(151349)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_95414))); (t236465 * (1.0 + (0.3 * num(w_95418)))); })), a2_95412, Value(0.15)}; invoke(t236463, NM(3625), SITE(151350), t236464, uint32_t(3)); }); });
Value kind3_95419 = (truthy(here3_95409) ? element(listed({TX(2), TX(1013), TX(13999), TX(72)}), S37_95410) : TX(2));
if (truthy(({ const bool t236473 = !equal(({ const Value t236469 = ({ Value t236467; t236467 = ({ const Value t236468 = get(self, NM(571), SITE(151351)); if (t236468.none()) goto L236466; get(t236468, NM(56), SITE(151352)); }); L236466: t236467; }); truthy(t236469) ? t236469 : TX(2); }), kind3_95419); t236473 ? Value(t236473) : ({ Value t236471; t236471 = ({ const Value t236472 = get(self, NM(571), SITE(151353)); if (t236472.none()) goto L236470; get(t236472, NM(2131), SITE(151354)); }); L236470: t236471; }); }))) {
{
if (truthy(get(self, NM(571), SITE(151355)))) {
{
(void)({ const Value t236474 = self; ({ const Value t236475[] = {get(self, NM(571), SITE(151356)), Value(0.0), Value(2.0), Value(true)}; invoke(t236474, NM(984), SITE(151357), t236475, uint32_t(4)); }); });
if (truthy(get(get(self, NM(571), SITE(151358)), NM(2131), SITE(151359)))) {
(void)({ const Value t236476 = add(get(self, NM(122), SITE(151360)), Value(20.0)); set(self, NM(3660), t236476, SITE(151361)); t236476; });
}
(void)({ const Value t236477 = null; set(self, NM(571), t236477, SITE(151362)); t236477; });
}
}
if (truthy(({ const Value t236481 = ({ const Value t236478 = kind3_95419; !truthy(t236478) ? t236478 : Value(!truthy(get(self, NM(3209), SITE(151363)))); }); !truthy(t236481) ? t236481 : Value(({ Value t236480 = get(self, NM(122), SITE(151364)); less(t236480, ({ const Value t236479 = get(self, NM(3660), SITE(151365)); truthy(t236479) ? t236479 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t236482 = true; set(self, NM(3209), Value(t236482), SITE(151366)); t236482; });
(void)({ const Value t236485 = ({ const Value t236483 = self; ({ const Value t236484[] = {kind3_95419}; invoke(t236483, NM(937), SITE(151367), t236484, uint32_t(1)); }); }); ({ const Value t236486[] = {Value(function(w16406, "", 1, {self}, 2))}; invoke(t236485, NM(1219), SITE(151368), t236486, uint32_t(1)); }); });
}
}
}
}
Value want_95420 = ({ const Value t236487 = self; invoke(t236487, NM(289), SITE(151369), nullptr, uint32_t(0)); });
if (truthy(({ Value t236489; t236489 = ({ const Value t236490 = get(self, NM(571), SITE(151370)); if (t236490.none()) goto L236488; get(t236490, NM(627), SITE(151371)); }); L236488: t236489; }))) {
(void)({ const Value t236491 = get(get(get(self, NM(571), SITE(151372)), NM(627), SITE(151373)), NM(627), SITE(151374)); ({ const Value t236492[] = {get(want_95420, NM(571), SITE(151375)), a2_95412, Value((less(get(self, NM(2137), SITE(151377)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3581), SITE(151376))) ? 0.5 : 0.6)))}; invoke(t236491, NM(3625), SITE(151378), t236492, uint32_t(3)); }); });
}
for (Keys t236493(G.LAYER_4382); t236493.next();) { Value k_95422 = t236493.now();
{
Value L3_95423 = ({ const Value t236495 = get(self, NM(490), SITE(151379)); const Value t236496 = k_95422; Value t236494 = element(t236495, t236496); if (!truthy(t236494)) { t236494 = made(SHAPE(2285), {null, Value(0.0), Value((-99.0))}); put(t236495, t236496, t236494); } t236494; }); Value up6_95424 = element(want_95420, k_95422); Value soon2_95425 = ({ const bool t236501 = less(up6_95424, Value(0.003), 1); t236501 ? Value(t236501) : ({ const Value t236500 = here3_95409; !truthy(t236500) ? t236500 : ({ const Value t236497 = G.LAYER_4382; const Value t236498 = element(t236497, k_95422); ({ const Value t236499[] = {self}; call(t236498, t236497, t236499, uint32_t(1)); }); }); }); });
if (truthy(({ Value t236503; t236503 = ({ const Value t236504 = get(L3_95423, NM(96), SITE(151380)); if (t236504.none()) goto L236502; get(t236504, NM(2131), SITE(151381)); }); L236502: t236503; }))) {
{
(void)({ const Value t236505 = null; set(L3_95423, NM(96), t236505, SITE(151382)); t236505; });
(void)({ const Value t236506 = add(get(self, NM(122), SITE(151383)), Value(20.0)); set(L3_95423, NM(1558), t236506, SITE(151384)); t236506; });
}
}
if (truthy(({ const Value t236510 = ({ const Value t236508 = ({ const Value t236507 = soon2_95425; !truthy(t236507) ? t236507 : Value(!truthy(get(L3_95423, NM(96), SITE(151385)))); }); !truthy(t236508) ? t236508 : Value(!truthy(get(L3_95423, NM(923), SITE(151386)))); }); !truthy(t236510) ? t236510 : Value(({ Value t236509 = get(self, NM(122), SITE(151387)); less(t236509, get(L3_95423, NM(1558), SITE(151388)), 1); })); }))) {
{
(void)({ const bool t236511 = true; set(L3_95423, NM(923), Value(t236511), SITE(151389)); t236511; });
(void)({ const Value t236514 = ({ const Value t236512 = self; ({ const Value t236513[] = {k_95422}; invoke(t236512, NM(937), SITE(151390), t236513, uint32_t(1)); }); }); ({ const Value t236515[] = {Value(function(w16407, "", 1, {L3_95423, self}, 2))}; invoke(t236514, NM(1219), SITE(151391), t236515, uint32_t(1)); }); });
}
}
if (truthy(({ Value t236517; t236517 = ({ const Value t236518 = get(L3_95423, NM(96), SITE(151392)); if (t236518.none()) goto L236516; get(t236518, NM(627), SITE(151393)); }); L236516: t236517; }))) {
{
(void)({ const Value t236519 = get(get(get(L3_95423, NM(96), SITE(151394)), NM(627), SITE(151395)), NM(627), SITE(151396)); ({ const Value t236520[] = {up6_95424, a2_95412, Value(0.5)}; invoke(t236519, NM(3625), SITE(151397), t236520, uint32_t(3)); }); });
if (truthy(soon2_95425)) {
(void)({ const Value t236521 = get(self, NM(122), SITE(151398)); set(L3_95423, NM(53), t236521, SITE(151399)); t236521; });
} else {
if ((({ Value t236522 = get(self, NM(122), SITE(151400)); (num(t236522) - num(get(L3_95423, NM(53), SITE(151401)))); }) > 25.0)) {
{
(void)({ const Value t236523 = self; ({ const Value t236524[] = {get(L3_95423, NM(96), SITE(151402)), Value(0.0), Value(0.5), Value(true)}; invoke(t236523, NM(984), SITE(151403), t236524, uint32_t(4)); }); });
(void)({ const Value t236525 = null; set(L3_95423, NM(96), t236525, SITE(151404)); t236525; });
}
}
}
}
}
}
}
return undefined;
}
// function 143733
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value e_95515 = c[0]; 
return Value((({ Value t237109 = ({ const Value t237106[] = {e_95515, TX(14022), TX(1903), TX(14023), TX(14024)}; call(G.at12_4388, undefined, t237106, uint32_t(5)); }); (num(t237109) * num(({ const Value t237107 = e_95515; ({ const Value t237108[] = {Value(0.0), Value(5.0)}; invoke(t237107, NM(377), SITE(151693), t237108, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143784
Value w16532(const Call& c) { (void)c;     Value e_95562 = c[0]; 
return Value((({ double t237401 = ({ Value t237398 = ({ const Value t237394 = e_95562; ({ const Value t237395[] = {TX(3334)}; invoke(t237394, NM(53), SITE(151838), t237395, uint32_t(1)); }); }); (num(t237398) * num(({ const Value t237396 = e_95562; ({ const Value t237397[] = {Value((-3.0)), Value(2.0)}; invoke(t237396, NM(377), SITE(151839), t237397, uint32_t(2)); }); }))); }); (t237401 * num(({ const Value t237399 = e_95562; ({ const Value t237400[] = {Value(52.0), Value(196.0)}; invoke(t237399, NM(395), SITE(151840), t237400, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143808
Value w16554(const Call& c) { Globals& G = *now_; (void)c;     Value e_95584 = c[0]; 
return Value((({ double t237612 = ({ double t237609 = ({ Value t237606 = ({ Value t237605 = ({ const Value t237602 = e_95584; ({ const Value t237603[] = {Value(2200.0)}; invoke(t237602, NM(197), SITE(151917), t237603, uint32_t(1)); }); }); add(t237605, Value((0.3 * num(({ const Value t237604[] = {e_95584, TX(1907), TX(1908)}; call(G.at12_4388, undefined, t237604, uint32_t(3)); }))))); }); (num(t237606) * ((!equal(get(e_95584, NM(78), SITE(151918)), TX(34)) && equal(get(e_95584, NM(1900), SITE(151919)), Value(0.0))) ? 0.0 : 1.0)); }); (t237609 * num(({ const Value t237607 = e_95584; ({ const Value t237608[] = {Value(4.0), Value(10.0)}; invoke(t237607, NM(377), SITE(151920), t237608, uint32_t(2)); }); }))); }); (t237612 * num(({ const Value t237610 = e_95584; ({ const Value t237611[] = {Value(265.0), Value(112.0)}; invoke(t237610, NM(395), SITE(151921), t237611, uint32_t(2)); }); }))); }) * 0.35));
}
// function 143867
Value w16612(const Call& c) { Globals& G = *now_; (void)c;     Value e_95645 = c[0]; 
return ({ const Value t237969[] = {get(e_95645, NM(104), SITE(152101)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t237969, uint32_t(3)); });
}
// function 144026
Value w16709(const Call& c) { (void)c;     Value e_95747 = c[0]; 
return Value((({ Value t238528 = ({ const Value t238524 = e_95747; ({ const Value t238525[] = {TX(182), TX(1799), TX(7992)}; invoke(t238524, NM(53), SITE(152383), t238525, uint32_t(3)); }); }); (num(t238528) * num(({ const Value t238526 = e_95747; ({ const Value t238527[] = {Value((-1.0)), Value(4.0)}; invoke(t238526, NM(377), SITE(152384), t238527, uint32_t(2)); }); }))); }) * 0.9));
}
// between 144132
Value w16785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t239073 = listOf(c[0]); Value a2_95825 = element(t239073, 0.0); Value b_95826 = element(t239073, 1.0); 
return add(a2_95825, Value(({ double t239075 = (num(b_95826) - num(a2_95825)); (t239075 * num(({ const Value t239074 = self; invoke(t239074, NM(1269), SITE(152716), nullptr, uint32_t(0)); }))); })));
}
// function 144193
Value w16795(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_95858 = c.fn->held_()[0]; const Value r_95859 = c.fn->held_()[1];  Value i_95860 = c[0]; 
return Value((equal(get(i_95860, NM(85), SITE(152808)), what_95858) && less(Value(({ double t239215 = ({ Value t239214 = get(i_95860, NM(77), SITE(152809)); (num(t239214) - num(get(self, NM(1754), SITE(152810)))); }); Jhypot(t239215, num(get(i_95860, NM(108), SITE(152811)))); })), r_95859, 0)));
}
// function 144279
Value w16801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_95885 = c[0]; 
return ({ const Value t239366 = ({ Value t239364 = G.HOUSES_4416; element(t239364, get(i_95885, NM(85), SITE(152959))); }); !truthy(t239366) ? t239366 : Value((std::fabs(({ Value t239365 = get(i_95885, NM(77), SITE(152960)); (num(t239365) - num(get(self, NM(1754), SITE(152961)))); })) < 2600.0)); });
}
// signs 144519
Value w16842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96038 = c[0]; 
if ((equal(get(get(self, NM(216), SITE(153427)), NM(78), SITE(153428)), TX(33)) && !looseEqual(get(o_96038, NM(123), SITE(153429)), null))) {
{
for (Walk t239854(({ const Value t239855 = get(self, NM(455), SITE(153430)); truthy(t239855) ? t239855 : Value(array()); })); t239854.next();) { Value i_96051 = t239854.now();
if (equal(get(i_96051, NM(85), SITE(153431)), TX(2162))) {
{
double s2_96052 = (Jmod(num(({ Value t239856 = get(o_96038, NM(123), SITE(153432)); add(t239856, Value(Jmod(num(get(i_96051, NM(106), SITE(153433))), 240.0))); })), 240.0) - 96.0); double d_96053 = ({ double t239858 = ({ Value t239857 = get(i_96051, NM(77), SITE(153434)); (num(t239857) - num(get(self, NM(1754), SITE(153435)))); }); Jhypot({t239858, num(get(i_96051, NM(108), SITE(153436))), 300.0}); }); Value key7_96054 = add(TX(2162), Value(double(i32(num(get(i_96051, NM(77), SITE(153437)))) | i32(0.0))));
if ((((s2_96052 > (d_96053 / 343.0)) && (s2_96052 < ((d_96053 / 343.0) + 3.0))) && ({ Value t239860 = get(self, NM(122), SITE(153438)); less(t239860, ({ const Value t239859 = element(get(self, NM(1976), SITE(153439)), key7_96054); !t239859.none() ? t239859 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t239862 = get(self, NM(1976), SITE(153441)); ({ const Value t239861 = add(get(self, NM(122), SITE(153440)), Value(200.0)); put(t239862, key7_96054, t239861); t239861; }); });
Value L5_96055 = ({ const Value t239863 = self; ({ const Value t239864[] = {TX(14070)}; invoke(t239863, NM(3690), SITE(153442), t239864, uint32_t(1)); }); });
if (truthy(({ const Value t239865 = lengthOf(L5_96055, SITE(153443)); !truthy(t239865) ? t239865 : Value((d_96053 < 5000.0)); }))) {
{
(void)({ const Value t239866 = get(self, NM(112), SITE(153444)); ({ const Value t239867[] = {made(SHAPE(2297), {element(L5_96055, 0.0), TX(1229), get(i_96051, NM(77), SITE(153445)), get(i_96051, NM(108), SITE(153446)), Value(400.0), Value(Jmin(47.0, num(({ const Value t239868 = self; ({ const Value t239869[] = {Value(140.0), get(i_96051, NM(77), SITE(153447)), get(i_96051, NM(108), SITE(153448)), Value(300.0)}; invoke(t239868, NM(3689), SITE(153449), t239869, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239866, NM(890), SITE(153450), t239867, uint32_t(1)); }); });
(void)({ Value t239871; t239871 = ({ const Value t239872 = self; const Value t239873 = get(t239872, NM(1912), SITE(153451)); if (t239873.none()) goto L239870; ({ const Value t239874[] = {made(SHAPE(2298), {get(self, NM(122), SITE(153452)), TX(14070)})}; call(t239873, t239872, t239874, uint32_t(1)); }); }); L239870: t239871; });
}
}
}
}
}
}
}
}
}
Value e_96039 = get(self, NM(216), SITE(153453)); Value h4_96040 = get(o_96038, NM(102), SITE(153454));
if ((looseEqual(h4_96040, null) || !equal(get(e_96039, NM(78), SITE(153455)), TX(653)))) {
return undefined;
}
double q2_96041 = std::floor(((num(h4_96040) * 4.0) + 0.000001)); Value was_96042 = get(self, NM(379), SITE(153456));
(void)({ const double t239875 = q2_96041; set(self, NM(379), Value(t239875), SITE(153457)); t239875; });
if (truthy(({ const bool t239876 = (equal(was_96042, null) || !equal(Value(q2_96041), add(was_96042, Value(1.0)))); t239876 ? Value(t239876) : get(e_96039, NM(453), SITE(153458)); }))) {
return undefined;
}
double H6_96043 = Jmod((Jmod(num(h4_96040), 24.0) + 24.0), 24.0); double n3_96044 = Jround((H6_96043 * 4.0)); bool pupils_96045 = (((less(get(e_96039, NM(1900), SITE(153459)), Value(0.0), 1) && less(get(e_96039, NM(1900), SITE(153460)), Value(6.0), 0)) && !truthy(({ const Value t239877 = e_96039; ({ const Value t239878[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t239877, NM(395), SITE(153461), t239878, uint32_t(3)); }); }))) && !truthy(({ const Value t239879 = e_96039; ({ const Value t239880[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t239879, NM(395), SITE(153462), t239880, uint32_t(3)); }); }))); Value k_96046 = ((n3_96044 == 68.0) ? TX(14071) : (truthy(({ const bool t239883 = pupils_96045; !t239883 ? Value(t239883) : ({ const Value t239881 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t239882[] = {Value(n3_96044)}; invoke(t239881, NM(277), SITE(153463), t239882, uint32_t(1)); }); }); })) ? TX(14072) : null));
if ((!truthy(k_96046) || !truthy(lengthOf(({ const Value t239884 = self; ({ const Value t239885[] = {k_96046}; invoke(t239884, NM(3690), SITE(153464), t239885, uint32_t(1)); }); }), SITE(153465))))) {
return undefined;
}
Value at14_96047 = (equal(k_96046, TX(14071)) ? ({ const Value t239890 = ({ const Value t239886 = self; ({ const Value t239887[] = {Value(2600.0)}; invoke(t239886, NM(447), SITE(153466), t239887, uint32_t(1)); }); }); truthy(t239890) ? t239890 : (truthy(({ const Value t239888 = e_96039; ({ const Value t239889[] = {TX(52)}; invoke(t239888, NM(53), SITE(153469), t239889, uint32_t(1)); }); })) ? made(SHAPE(2299), {get(self, NM(1754), SITE(153467)), Value(700.0), Value(Jround((num(get(self, NM(1754), SITE(153468))) / 4000.0)))}) : null); }) : ({ const Value t239897 = ({ const Value t239891 = get(self, NM(455), SITE(153470)); ({ const Value t239892[] = {Value(function(w16843, "", 1, {self}, 2))}; invoke(t239891, NM(355), SITE(153471), t239892, uint32_t(1)); }); }); truthy(t239897) ? t239897 : (truthy(({ const Value t239896 = ({ const Value t239893 = e_96039; ({ const Value t239894[] = {TX(52), TX(182)}; invoke(t239893, NM(53), SITE(153473), t239894, uint32_t(2)); }); }); !truthy(t239896) ? t239896 : Value(less(({ const Value t239895[] = {Value(Jround((num(get(self, NM(1754), SITE(153474))) / 3000.0))), Value(71.0)}; call(G.hash_224, undefined, t239895, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2299), {add(get(self, NM(1754), SITE(153472)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_96047)) {
return undefined;
}
double L3_96048 = (equal(k_96046, TX(14071)) ? 112.0 : 106.0); Value one8_96049 = Value(function(w16844, "one8", 3, {k_96046, Value(L3_96048), self}, 2)); double z_96050 = Jmax(420.0, num(({ const Value t239898[] = {get(at14_96047, NM(108), SITE(153475))}; call(G.i__4418, undefined, t239898, uint32_t(1)); })));
(void)({ const Value t239899[] = {Value((num(get(at14_96047, NM(77), SITE(153476))) - 260.0)), Value(z_96050), Value(0.5)}; call(one8_96049, undefined, t239899, uint32_t(3)); });
if (equal(k_96046, TX(14071))) {
(void)({ const Value t239900[] = {add(get(at14_96047, NM(77), SITE(153477)), Value(520.0)), Value((z_96050 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t239901[] = {({ const Value t239902 = get(at14_96047, NM(106), SITE(153478)); truthy(t239902) ? t239902 : Value(1.0); }), Value(72.0)}; call(G.hash_224, undefined, t239901, uint32_t(2)); })))))}; call(one8_96049, undefined, t239900, uint32_t(3)); });
}
(void)({ Value t239904; t239904 = ({ const Value t239905 = self; const Value t239906 = get(t239905, NM(1912), SITE(153479)); if (t239906.none()) goto L239903; ({ const Value t239907[] = {made(SHAPE(2300), {get(self, NM(122), SITE(153480)), k_96046, h4_96040})}; call(t239906, t239905, t239907, uint32_t(1)); }); }); L239903: t239904; });
return undefined;
}
// function 144817
Value w16868(const Call& c) { (void)c;     Value v_96153 = c[0]; 
return made(SHAPE(2316), {get(get(v_96153, NM(221), SITE(153868)), NM(167), SITE(153869)), get(get(v_96153, NM(221), SITE(153870)), NM(3689), SITE(153871))});
}
// function 145714
Value w16959(const Call& c) { (void)c;   const Value t_96529 = c.fn->held_()[0];  Value s2_96530 = c[0]; 
return ({ const Value t241723 = s2_96530; ({ const Value t241724[] = {t_96529}; invoke(t241723, NM(944), SITE(155249), t241724, uint32_t(1)); }); });
}
// figures 146482
Value w17107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_96985 = c[0]; Value kmh_96986 = c[1]; Value t243040 = c[2]; if (t243040.undef()) t243040 = Value(false); Value loud_96987 = t243040; Value t243041 = c[3]; if (t243041.undef()) t243041 = Value(false); Value calm2_96988 = t243041; 
double c2_96989 = Jround((num(sec7_96985) * 100.0)); double a2_96990 = std::floor((c2_96989 / 100.0)); double z_96991 = Jmod(c2_96989, 100.0); double v_96992 = Jround((num(kmh_96986) * num(get(G.U_21, NM(135), SITE(156333))))); Value unit3_96993 = (less(get(G.U_21, NM(135), SITE(156334)), Value(1.0), 0) ? TX(659) : TX(5104)); double h4_96994 = std::floor((v_96992 / 100.0)); Value ways2_96995 = Value(array());
Value sp_96996 = ((!(v_96992 >= 10.0) || (v_96992 >= 500.0)) ? null : (truthy(h4_96994) ? (truthy(Jmod(v_96992, 100.0)) ? listed({add(TX(522), Value(h4_96994)), add(TX(1391), Value(Jmod(v_96992, 100.0))), unit3_96993}) : listed({add(TX(522), Value(h4_96994)), TX(14136), unit3_96993})) : listed({TX(2491), add(TX(1391), Value(v_96992)), unit3_96993}))); bool t_96997 = ((a2_96990 >= 1.0) && (a2_96990 <= 60.0));
if (truthy(({ const bool t243042 = t_96997; !t243042 ? Value(t243042) : sp_96996; }))) {
(void)({ const Value t243043 = ways2_96995; ({ const Value t243044[] = {({ Arr* t243045 = array(4); t243045->push(add(TX(1433), Value(a2_96990))); t243045->push(add(TX(1393), Value(z_96991))); t243045->push(Value(0.12)); spread(t243045, sp_96996); Value{t243045}; }), ({ Arr* t243046 = array(4); t243046->push(add(TX(1433), Value(a2_96990))); t243046->push(add(TX(1391), Value(z_96991))); t243046->push(Value(0.3)); spread(t243046, sp_96996); Value{t243046}; })}; invoke(t243043, NM(2), SITE(156335), t243044, uint32_t(2)); }); });
}
if (t_96997) {
(void)({ const Value t243047 = ways2_96995; ({ const Value t243048[] = {listed({add(TX(1433), Value(a2_96990)), add(TX(1391), Value(z_96991))})}; invoke(t243047, NM(2), SITE(156336), t243048, uint32_t(1)); }); });
}
return made(SHAPE(2359), {calm2_96988, (truthy(loud_96987) ? ways2_96995 : ({ Arr* t243049 = array(2); spread(t243049, ({ const Value t243050 = ways2_96995; ({ const Value t243051[] = {Value(function(w17108, "", 1, {}, 2))}; invoke(t243050, NM(16), SITE(156337), t243051, uint32_t(1)); }); })); spread(t243049, ways2_96995); Value{t243049}; }))});
}
// dim11 147714
Value w17188(const Call& c) { (void)c;     Value c2_97491 = c[0]; Value f3_97492 = c[1]; 
return listed({Value((num(element(c2_97491, 0.0)) * num(f3_97492))), Value((num(element(c2_97491, 1.0)) * num(f3_97492))), Value((num(element(c2_97491, 2.0)) * num(f3_97492)))});
}
// function 150318
Value w17473(const Call& c) { (void)c;     const Value t248537 = listOf(c[0]); Value a2_98843 = element(t248537, 0.0); Value b_98844 = element(t248537, 1.0); 
return glue({TX(14313), a2_98843, TX(14314), b_98844, TX(14315)});
}
// then 151733
Value w17628(const Call& c) { (void)c;     Value x_99113 = c[0]; Value k_99114 = c[1]; 
return (equal(k_99114, TX(2957)) ? listed({listed({TX(2), TX(14696)}), listed({TX(1392), TX(14681)}), listed({TX(2960), TX(14697), TX(14567)}), listed({TX(2960), TX(14698), TX(14567)}), listed({TX(2), TX(14699)})}) : ({ Arr* t249209 = array(5); spread(t249209, (equal(k_99114, TX(3335)) ? listed({listed({TX(2960), TX(14700), TX(14701)})}) : listed({listed({TX(2), TX(14702)})}))); t249209->push(listed({TX(1392), TX(14703)})); t249209->push(listed({TX(2), TX(14704)})); t249209->push(listed({TX(2), TX(14705), TX(14706)})); spread(t249209, (truthy(get(get(x_99113, NM(181), SITE(162348)), NM(74), SITE(162349))) ? listed({listed({TX(1392), TX(14707)}), listed({TX(2), TX(14708)}), listed({TX(2), TX(14709)}), listed({TX(1392), TX(14710)}), listed({TX(2960), TX(14711), TX(14712)}), listed({TX(2), TX(14713)})}) : listed({listed({TX(1392), TX(14707)}), listed({TX(2), TX(14714)}), listed({TX(1392), TX(14715)}), listed({TX(2), TX(14716)}), listed({TX(1392), TX(14717)}), listed({TX(2960), TX(14718), TX(2057)}), listed({TX(2), TX(14719)})}))); Value{t249209}; }));
}
// only 151788
Value w17645(const Call& c) { Globals& G = *now_; (void)c;     Value x_99131 = c[0]; 
return ({ const Value t249217 = ({ const Value t249216[] = {x_99131}; call(G.know_4577, undefined, t249216, uint32_t(1)); }); !truthy(t249217) ? t249217 : Value(equal(get(get(x_99131, NM(217), SITE(162368)), NM(3863), SITE(162369)), TX(2453))); });
}
// none 151937
Value w17699(const Call& c) { (void)c;     Value x_99176 = c[0]; 
(void)({ const double t249251 = 1.0; set(get(x_99176, NM(181), SITE(162405)), NM(2004), Value(t249251), SITE(162406)); t249251; });
return TX(14956);
}
// function 152313
Value w17801(const Call& c) { (void)c;     Value x_99279 = c[0]; 
return Value(equal(get(get(get(x_99279, NM(77), SITE(162603)), NM(1983), SITE(162604)), NM(75), SITE(162605)), TX(2965)));
}
// labour 153071
Value w17944(const Call& c) { (void)c;     Value car3_99545 = c[0]; 
return Value((less(({ const Value t249764 = get(car3_99545, NM(1972), SITE(162897)); truthy(t249764) ? t249764 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t249763 = get(car3_99545, NM(1972), SITE(162896)); truthy(t249763) ? t249763 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// q4 153325
Value w17967(const Call& c) { (void)c;     Value q2_99582 = c[0]; 
return Value(equal(get(q2_99582, NM(135), SITE(162957)), TX(2525)));
}
// ok 153500
Value w18009(const Call& c) { (void)c;      
return Value(true);
}
// title 153502
Value w18016(const Call& c) { (void)c;      
return TX(15386);
}
// hopeOf 155501
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100114 = c[0]; Value c2_100115 = c[1]; Value dist_100116 = c[2]; 
Value m3_100117 = ({ const Value t251501[] = {s2_100114, get(c2_100115, NM(110), SITE(164268)), dist_100116}; call(G.markOf_4848, undefined, t251501, uint32_t(3)); }); Value e_100118 = ({ const Value t251502[] = {c2_100115, dist_100116}; call(G.expected_4707, undefined, t251502, uint32_t(2)); });
return glue({TX(15694), ({ const Value t251503[] = {m3_100117}; call(G.sec5_4601, undefined, t251503, uint32_t(1)); }), TX(3480), (less(e_100118, m3_100117, 2) ? TX(15695) : (less(e_100118, Value((num(m3_100117) * 1.008)), 2) ? TX(15696) : glue({TX(15697), ({ const Value t251504[] = {Value((num(e_100118) - num(m3_100117)))}; call(G.sec5_4601, undefined, t251504, uint32_t(1)); }), TX(15698)}))), TX(197)});
}
// thing 155810
Value w18406(const Call& c) { (void)c;     Value s2_100417 = c[0]; Value n3_100418 = c[1]; Value t_100419 = c[2]; 
(void)({ const Value t252901 = ({ const Value t252900 = get(s2_100417, NM(1983), SITE(165723)); Value t252899 = get(t252900, NM(1361), SITE(165721)); if (!truthy(t252899)) { t252899 = Value(array()); set(t252900, NM(1361), t252899, SITE(165722)); } t252899; }); ({ const Value t252902[] = {made(SHAPE(1205), {n3_100418, t_100419})}; invoke(t252901, NM(2), SITE(165724), t252902, uint32_t(1)); }); });
return undefined;
}
// function 155834
Value w18425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t252940 = self; invoke(t252940, NM(2411), SITE(165752), nullptr, uint32_t(0)); });
}
// lands 155887
Value w18433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4869, SITE(165859))) ? ({ const Value t253031 = G.LANDS6_4869; ({ const Value t253032[] = {Value(function(w18434, "", 1, {}, 2))}; invoke(t253031, NM(16), SITE(165858), t253032, uint32_t(1)); }); }) : listed({TX(35)}));
}
// tune 156047
Value w18452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_100529 = c[0]; 
Value r_100530 = get(get(get(self, NM(3524), SITE(166171)), NM(601), SITE(166172)), NM(1783), SITE(166173)); Value c2_100531 = get(r_100530, NM(930), SITE(166174)); Value s2_100532 = ({ const Value t253283 = get(c2_100531, NM(179), SITE(166175)); truthy(t253283) ? t253283 : Value(object()); }); Value x_100533 = get(c2_100531, NM(2116), SITE(166176));
return ({ Obj* t253284 = object(7); copyInto(t253284, fresh4_100529); t253284->put(NM(1913), ({ const Value t253285 = get(s2_100532, NM(1913), SITE(166177)); !t253285.none() ? t253285 : Value(1.0); })); t253284->put(NM(2050), ({ const Value t253286 = get(s2_100532, NM(2050), SITE(166178)); !t253286.none() ? t253286 : Value(0.0); })); t253284->put(NM(2136), element(get(x_100533, NM(2136), SITE(166179)), 0.0)); t253284->put(NM(750), get(c2_100531, NM(750), SITE(166180))); t253284->put(NM(299), get(c2_100531, NM(299), SITE(166181))); copyInto(t253284, (truthy(({ const Value t253289 = get(r_100530, NM(412), SITE(166183)); !truthy(t253289) ? t253289 : Value(!truthy(get(r_100530, NM(1964), SITE(166184)))); })) ? made(SHAPE(2421), {({ const Value t253287 = self; ({ const Value t253288[] = {r_100530}; invoke(t253287, NM(441), SITE(166182), t253288, uint32_t(1)); }); })}) : Value(object()))); Value{t253284}; });
}
// function 157761
Value w18676(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101024 = c.fn->held_()[0]; const Value f3_101026 = c.fn->held_()[1]; const Value d_101027 = c.fn->held_()[2]; const Value s2_101025 = c.fn->held_()[3]; const double ear_101029 = num(c.fn->held_()[4]);  Value p2_101033 = c[0]; 
return ({ const Value t254542[] = {p2_101033, t_101024, f3_101026, d_101027, get(s2_101025, NM(635), SITE(167399)), Value(ear_101029)}; call(G.face3_4973, undefined, t254542, uint32_t(6)); });
}
// function 158267
Value w18732(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101185 = c.fn->held_()[0]; const Value a2_101186 = c.fn->held_()[1]; const Value t_101187 = c.fn->held_()[2]; const Value pull2_101188 = c.fn->held_()[3]; const Value side7_101189 = c.fn->held_()[4];  Value p2_101190 = c[0]; 
return ({ const Value t254933[] = {p2_101190, hook_101185, a2_101186, t_101187, pull2_101188, side7_101189}; call(G.blockAt_4988, undefined, t254933, uint32_t(6)); });
}
// function 158607
Value w18806(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 158628
Value w18821(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6865;
}
// key 158654
Value w18842(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5022;
}
// function 159036
Value w18863(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101400 = c.fn->held_()[0]; const Value P14_101402 = c.fn->held_()[1]; const double L3_101405 = num(c.fn->held_()[2]); const double u_101401 = num(c.fn->held_()[3]);  Value p_101408 = c[0]; 
return ({ const Value t255477 = p_101408; ({ const Value t255478[] = {({ Value t255479 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t255479, Jmod(std::floor((num(get(c2_101400, NM(122), SITE(168111))) / 27.0)), 5.0)); }), ({ const Value t255480[] = {Value((num(get(P14_101402, NM(12), SITE(168112))) - 2.6)), add(add(get(P14_101402, NM(12), SITE(168113)), Value(L3_101405)), Value(1.0)), Value(u_101401)}; call(G.mix23_5011, undefined, t255480, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1567), {Value(0.0), Value(1.0), Value((u_101401 * 60.0))})}; invoke(t255477, NM(930), SITE(168114), t255478, uint32_t(5)); }); });
}
// function 159079
Value w18871(const Call& c) { (void)c;   const double S03_101429 = num(c.fn->held_()[0]); const Value u_101431 = c.fn->held_()[1]; const Value c2_101424 = c.fn->held_()[2];  Value p_101432 = c[0]; 
{ double r_101433 = 0.0;
for (; (r_101433 < 6.0); (r_101433 = (r_101433 + 1.0))) {
{ double n3_101434 = 0.0;
for (; (n3_101434 < 15.0); (n3_101434 = (n3_101434 + 1.0))) {
{
double a2_101435 = ({ double t255553 = ((S03_101429 + 0.45) + (r_101433 * 0.42)); (t255553 + (n3_101434 * 0.17)); }); double q2_101436 = (Jmod(({ double t255554 = (n3_101434 * 37.0); (t255554 + (r_101433 * 61.0)); }), 100.0) / 100.0);
if (((a2_101435 > (S03_101429 + 3.0)) || less(Value(q2_101436), u_101431, 1))) {
continue;
}
double y_101437 = ((0.95 + (r_101433 * 0.2)) + 0.2); double j_101438 = (0.05 * std::fabs(std::sin(((num(get(c2_101424, NM(122), SITE(168183))) * (6.0 + (q2_101436 * 4.0))) + (q2_101436 * 9.0)))));
(void)({ const Value t255555 = p_101432; ({ const Value t255556[] = {listed({listed({Value((a2_101435 - 0.03)), Value(((y_101437 - 0.06) + j_101438))}), listed({Value((a2_101435 - 0.05)), Value(((y_101437 + 0.05) + j_101438))})}), ({ Value t255557 = listed({TX(4142), TX(4143), TX(3834)}); element(t255557, Jmod(n3_101434, 3.0)); }), Value(0.02)}; invoke(t255555, NM(183), SITE(168184), t255556, uint32_t(3)); }); });
(void)({ const Value t255558 = p_101432; ({ const Value t255559[] = {listed({listed({Value((a2_101435 + 0.03)), Value(((y_101437 - 0.06) + j_101438))}), listed({Value((a2_101435 + 0.055)), Value(((y_101437 + 0.05) + j_101438))})}), ({ Value t255560 = listed({TX(4142), TX(4143), TX(3834)}); element(t255560, Jmod(n3_101434, 3.0)); }), Value(0.02)}; invoke(t255558, NM(183), SITE(168185), t255559, uint32_t(3)); }); });
(void)({ const Value t255561 = p_101432; ({ const Value t255562[] = {Value(a2_101435), Value(((y_101437 - 0.01) + j_101438)), Value(0.034), ({ Value t255563 = listed({TX(4142), TX(4143), TX(3834)}); element(t255563, Jmod(n3_101434, 3.0)); }), Value(0.0)}; invoke(t255561, NM(112), SITE(168186), t255562, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 160114
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101801 = c[0]; 
const Value t256658 = c2_101801; needObject(t256658); Value P14_101802 = get(t256658, NM(633), SITE(168983)); double x_101803 = (num(get(P14_101802, NM(447), SITE(168984))) - 0.82); Value g_101804 = ({ const Value t256659[] = {TX(4339), ({ const Value t256660[] = {P14_101802}; call(G.door3_5074, undefined, t256660, uint32_t(1)); })}; construct(G.Way2_4924, t256659, uint32_t(2)); }); Value h4_101805 = ({ const Value t256661[] = {TX(2880), get(P14_101802, NM(447), SITE(168985))}; construct(G.Way2_4924, t256661, uint32_t(2)); });
(void)({ const Value t256664 = ({ const Value t256662 = g_101804; ({ const Value t256663[] = {Value(x_101803), Value(0.8)}; invoke(t256662, NM(918), SITE(168986), t256663, uint32_t(2)); }); }); ({ const Value t256665[] = {Value(1.0)}; invoke(t256664, NM(644), SITE(168987), t256665, uint32_t(1)); }); });
Value t0_101806 = get(g_101804, NM(122), SITE(168988));
(void)({ const Value t256673 = ({ const Value t256670 = ({ const Value t256668 = ({ const Value t256666 = g_101804; ({ const Value t256667[] = {TX(941), Value(3.2)}; invoke(t256666, NM(922), SITE(168989), t256667, uint32_t(2)); }); }); ({ const Value t256669[] = {TX(58), Value(2.6)}; invoke(t256668, NM(922), SITE(168990), t256669, uint32_t(2)); }); }); ({ const Value t256671[] = {({ const Value t256672[] = {P14_101802}; call(G.door3_5074, undefined, t256672, uint32_t(1)); }), Value(0.9)}; invoke(t256670, NM(918), SITE(168991), t256671, uint32_t(2)); }); }); ({ const Value t256674[] = {Value(1.0)}; invoke(t256673, NM(75), SITE(168992), t256674, uint32_t(1)); }); });
(void)({ const Value t256685 = ({ const Value t256683 = ({ const Value t256681 = ({ const Value t256679 = ({ const Value t256677 = ({ const Value t256675 = h4_101805; ({ const Value t256676[] = {Value(1.0)}; invoke(t256675, NM(644), SITE(168993), t256676, uint32_t(1)); }); }); ({ const Value t256678[] = {TX(4364), add(t0_101806, Value(0.4))}; invoke(t256677, NM(922), SITE(168994), t256678, uint32_t(2)); }); }); ({ const Value t256680[] = {Value((-1.0))}; invoke(t256679, NM(644), SITE(168995), t256680, uint32_t(1)); }); }); ({ const Value t256682[] = {TX(926), Value(1.2)}; invoke(t256681, NM(922), SITE(168996), t256682, uint32_t(2)); }); }); ({ const Value t256684[] = {TX(61), Value(3.0)}; invoke(t256683, NM(922), SITE(168997), t256684, uint32_t(2)); }); }); invoke(t256685, NM(75), SITE(168998), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {({ const Value t256686[] = {g_101804, h4_101805}; call(G.longest_4925, undefined, t256686, uint32_t(2)); }), listed({listed({add(t0_101806, Value(1.0)), TX(4339), (truthy(Jmod(num(get(c2_101801, NM(115), SITE(168999))), 2.0)) ? TX(16539) : TX(16540))})}), Value(array()), Value(function(w19014, "at", 1, {h4_101805, g_101804}, 2))});
}
// shed 160694
Value w19116(const Call& c) { Globals& G = *now_; (void)c;     Value d_102088 = c[0]; 
return made(SHAPE(2610), {TX(2770), listed({({ Obj* t257461 = object(6); copyInto(t257461, d_102088); t257461->put(NM(419), TX(4456)); t257461->put(NM(110), Value(19.0)); t257461->put(NM(1928), get(d_102088, NM(135), SITE(169442))); t257461->put(NM(102), Value((truthy(({ const Value t257462[] = {d_102088}; call(G.kin2_5087, undefined, t257462, uint32_t(1)); })) ? 17.0 : 19.6))); t257461->put(NM(890), ({ Value t257463 = made(SHAPE(892), {G.shedV10_6870, G.shedTruck_6871, G.shedStar_6872, G.shedBlown_6873}); element(t257463, get(d_102088, NM(135), SITE(169443))); })); Value{t257461}; })})});
}
// S20 161273
Value w19157(const Call& c) { Globals& G = *now_; (void)c;     Value t_102180 = c[0]; Value a2_102181 = c[1]; Value b_102182 = c[2]; 
return ({ const Value t257630[] = {Value(({ double t257631 = (num(t_102180) - num(a2_102181)); (t257631 / (num(b_102182) - num(a2_102181))); }))}; call(G.ease5_1488, undefined, t257630, uint32_t(1)); });
}
// at 162194
Value w19203(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_102300 = num(c.fn->held_()[0]); const Value a2_102299 = c.fn->held_()[1];  Value t_102305 = c[0]; 
Value pose3_102306 = (less(t_102305, Value(4.0), 0) ? ({ const Value t257771[] = {Value((num(t_102305) / 4.0))}; call(G.clamp41_5164, undefined, t257771, uint32_t(1)); }) : Value((less(t_102305, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257772[] = {Value(((num(t_102305) - 7.0) / 5.0))}; call(G.clamp41_5164, undefined, t257772, uint32_t(1)); })))))); Value x_102307 = ({ const Value t257773[] = {Value(hole5_102300), a2_102299, pose3_102306}; call(G.mix28_5165, undefined, t257773, uint32_t(3)); }); bool run9_102308 = ((less(t_102305, Value(4.0), 0) && (Jmod(num(t_102305), 1.4) < 1.0)) || less(t_102305, Value(7.0), 1));
return made(SHAPE(2619), {made(SHAPE(2620), {({ const Value t257774[] = {t_102305, Value(3.4), Value(10.0)}; call(G.on9_5169, undefined, t257774, uint32_t(3)); }), ({ const Value t257775[] = {t_102305, Value(6.4), Value(7.6)}; call(G.on9_5169, undefined, t257775, uint32_t(3)); })}), listed({Value(function(w19204, "", 1, {t_102305, a2_102299, x_102307, Value(run9_102308)}, 2))})});
}
// function 162251
Value w19221(const Call& c) { (void)c;     Value c2_102350 = c[0]; 
return ({ const Value t257884 = get(get(c2_102350, NM(425), SITE(169725)), NM(930), SITE(169726)); !truthy(t257884) ? t257884 : Value(less(get(get(c2_102350, NM(425), SITE(169727)), NM(58), SITE(169728)), Value(5.0), 0)); });
}
// function 162393
Value w19262(const Call& c) { (void)c;     Value p2_102476 = c[0]; 
return ({ const Value t258209 = p2_102476; ({ const Value t258210[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258209, NM(315), SITE(169998), t258210, uint32_t(3)); }); });
}
// function 162692
Value w19339(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_102636 = c.fn->held_()[0]; const Value d_102635 = c.fn->held_()[1];  Value f3_102639 = c[0]; Value k_102640 = c[1]; 
return (truthy(({ const Value t258629 = ({ const Value t258626 = want_102636; !truthy(t258626) ? t258626 : get(d_102635, NM(909), SITE(170352)); }); !truthy(t258629) ? t258629 : Value(!truthy(({ const Value t258627 = want_102636; ({ const Value t258628[] = {element(get(d_102635, NM(909), SITE(170353)), k_102640)}; invoke(t258627, NM(277), SITE(170354), t258628, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t258624 = self; ({ const Value t258625[] = {k_102640}; invoke(t258624, NM(1785), SITE(170351), t258625, uint32_t(1)); }); }));
}
// db4 162880
Value w19356(const Call& c) { (void)c;     Value v_102706 = c[0]; 
return Value(Jpow(10.0, (num(v_102706) / 20.0)));
}
// lim8 162881
Value w19357(const Call& c) { (void)c;     Value v_102707 = c[0]; Value t258845 = c[1]; if (t258845.undef()) t258845 = Value(0.0); Value a2_102708 = t258845; Value t258846 = c[2]; if (t258846.undef()) t258846 = Value(1.0); Value b_102709 = t258846; 
return (less(v_102707, a2_102708, 0) ? a2_102708 : (less(v_102707, b_102709, 1) ? b_102709 : v_102707));
}
// out 163077
Value w19386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102778 = c[0]; 
if (!equal(({ Value t259043; t259043 = ({ const Value t259044 = get(self, NM(1992), SITE(170694)); if (t259044.none()) goto L259042; get(t259044, NM(3632), SITE(170695)); }); L259042: t259043; }), c2_102778)) {
{
(void)({ const Value t259046 = ({ const Value t259045 = c2_102778; invoke(t259045, NM(3641), SITE(170696), nullptr, uint32_t(0)); }); set(self, NM(1992), t259046, SITE(170697)); t259046; });
(void)({ const Value t259047 = get(self, NM(1992), SITE(170698)); ({ const Value t259048[] = {get(c2_102778, NM(3631), SITE(170699))}; invoke(t259047, NM(3633), SITE(170700), t259048, uint32_t(1)); }); });
(void)({ const Value t259049 = Value(object()); set(self, NM(76), t259049, SITE(170701)); t259049; });
(void)({ Value t259052 = get(get(self, NM(1992), SITE(170704)), NM(627), SITE(170705)); ({ const double t259051 = ({ Value t259050 = get(self, NM(627), SITE(170702)); (num(t259050) * num(get(self, NM(3718), SITE(170703)))); }); set(t259052, NM(495), Value(t259051), SITE(170706)); t259051; }); });
}
}
Value kind3_102779 = ({ const Value t259053[] = {get(self, NM(419), SITE(170707))}; call(G.echoOf_5186, undefined, t259053, uint32_t(1)); });
Value h4_102780 = element(get(self, NM(76), SITE(170708)), kind3_102779);
if (!truthy(h4_102780)) {
{
(void)(h4_102780 = ({ Value t259056 = get(self, NM(76), SITE(170710)); ({ const Value t259055 = made(SHAPE(2652), {({ const Value t259054 = c2_102778; invoke(t259054, NM(3641), SITE(170709), nullptr, uint32_t(0)); })}); put(t259056, kind3_102779, t259055); t259055; }); }));
(void)({ const Value t259057 = get(h4_102780, NM(350), SITE(170711)); ({ const Value t259058[] = {get(self, NM(1992), SITE(170712))}; invoke(t259057, NM(3633), SITE(170713), t259058, uint32_t(1)); }); });
if (truthy(get(c2_102778, NM(3746), SITE(170714)))) {
{
Value I2_102781 = f5868(kind3_102779, get(c2_102778, NM(3743), SITE(170715)), undefined); Value b_102782 = ({ const Value t259059 = c2_102778; ({ const Value t259060[] = {Value(2.0), lengthOf(element(I2_102781, 0.0), SITE(170716)), get(c2_102778, NM(3743), SITE(170717))}; invoke(t259059, NM(3744), SITE(170718), t259060, uint32_t(3)); }); }); Value v_102783 = ({ const Value t259061 = c2_102778; invoke(t259061, NM(3746), SITE(170719), nullptr, uint32_t(0)); }); Value f3_102784 = ({ Value t259064 = h4_102780; ({ const Value t259063 = ({ const Value t259062 = c2_102778; invoke(t259062, NM(3642), SITE(170720), nullptr, uint32_t(0)); }); set(t259064, NM(488), t259063, SITE(170721)); t259063; }); });
double m3_102785 = Jround((num(get(c2_102778, NM(3743), SITE(170722))) / 12000.0));
Box* e_102786 = box(Value(0.0));
(void)({ const Value t259065 = I2_102781; ({ const Value t259066[] = {Value(function(w19387, "", 2, {b_102782, Value(m3_102785), Value(reinterpret_cast<uint64_t>(e_102786), 0)}, 2))}; invoke(t259065, NM(21), SITE(170723), t259066, uint32_t(1)); }); });
(void)({ const bool t259067 = false; set(v_102783, NM(3747), Value(t259067), SITE(170724)); t259067; });
(void)({ const Value t259068 = b_102782; set(v_102783, NM(1661), t259068, SITE(170725)); t259068; });
(void)({ const Value t259069 = TX(13997); set(f3_102784, NM(89), t259069, SITE(170726)); t259069; });
(void)({ const double t259070 = 160.0; set(get(f3_102784, NM(3643), SITE(170727)), NM(495), Value(t259070), SITE(170728)); t259070; });
(void)({ const Value t259071 = f3_102784; ({ const Value t259072[] = {v_102783}; invoke(t259071, NM(3633), SITE(170729), t259072, uint32_t(1)); }); });
(void)({ const Value t259073 = v_102783; ({ const Value t259074[] = {get(h4_102780, NM(350), SITE(170730))}; invoke(t259073, NM(3633), SITE(170731), t259074, uint32_t(1)); }); });
(void)({ Value t259076 = get(get(h4_102780, NM(350), SITE(170732)), NM(627), SITE(170733)); ({ const double t259075 = (1.0 / std::sqrt(num(add(Value(1.0), e_102786->v)))); set(t259076, NM(495), Value(t259075), SITE(170734)); t259075; }); });
}
}
}
}
return h4_102780;
}
// function 163256
Value w19398(const Call& c) { (void)c;      
return Value(0.22);
}
// hang 163666
Value w19465(const Call& c) { (void)c;   const Value P14_102996 = c.fn->held_()[0]; const Value p_103015 = c.fn->held_()[1]; const Value X_103016 = c.fn->held_()[2]; const Value B12_103014 = c.fn->held_()[3]; const Value k_102997 = c.fn->held_()[4];  Value id_103027 = c[0]; Value f3_103028 = c[1]; 
Value q2_103029 = element(get(P14_102996, NM(53), SITE(171960)), id_103027);
if (truthy(q2_103029)) {
(void)({ const Value t260291 = p_103015; ({ const Value t260292[] = {({ const Value t260293[] = {get(q2_103029, NM(7), SITE(171961))}; call(X_103016, undefined, t260293, uint32_t(1)); }), Value((num(B12_103014) - (num(get(q2_103029, NM(8), SITE(171962))) * num(k_102997)))), f3_103028}; invoke(t260291, NM(53), SITE(171963), t260292, uint32_t(3)); }); });
}
return undefined;
}
// cloth3 164987
Value w19697(const Call& c) { Globals& G = *now_; (void)c;     Value p_103653 = c[0]; Value u_103654 = c[1]; Value T4_103655 = c[2]; 
Value C5_103656 = TX(16885); Value xe_103657 = ({ const Value t261729[] = {Value(3.46), Value((-0.86)), u_103654}; call(G.mix34_5281, undefined, t261729, uint32_t(3)); }); double n3_103658 = 22.0; Value L3_103659 = Value(array());
if (less(u_103654, Value(0.985), 0)) {
{
double a0_103662 = (-0.8);
{ double i_103665 = 0.0;
for (; (i_103665 <= n3_103658); (i_103665 = (i_103665 + 1.0))) {
{
Value a2_103666 = ({ const Value t261731[] = {Value(a0_103662), xe_103657, Value((i_103665 / n3_103658))}; call(G.mix34_5281, undefined, t261731, uint32_t(3)); });
(void)({ const Value t261732 = L3_103659; ({ const Value t261733[] = {listed({a2_103666, ({ Value t261736 = add(({ const Value t261734[] = {({ const Value t261735[] = {a2_103666, Value((-0.72)), Value(3.36)}; call(G.clamp46_5280, undefined, t261735, uint32_t(3)); })}; call(G.topAt_5302, undefined, t261734, uint32_t(1)); }), Value(0.045)); add(t261736, Value(((i_103665 == n3_103658) ? (-0.03) : (0.012 * std::sin((num(a2_103666) * 7.0)))))); })})}; invoke(t261732, NM(2), SITE(173177), t261733, uint32_t(1)); }); });
}
} }
Value hand7_103663 = (less(u_103654, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_103654)))), Value(1.02)}) : null); Value low9_103664 = Value(array());
{ double i_103667 = n3_103658;
for (; (i_103667 >= 0.0); (i_103667 = (i_103667 - 1.0))) {
{
Value a2_103668 = ({ const Value t261738[] = {Value((a0_103662 - 0.04)), add(xe_103657, Value((0.07 * (1.0 - num(u_103654))))), Value((i_103667 / n3_103658))}; call(G.mix34_5281, undefined, t261738, uint32_t(3)); });
(void)({ const Value t261739 = low9_103664; ({ const Value t261740[] = {listed({a2_103668, Value(({ double t261741 = f19698(a2_103668, u_103654); (t261741 + ((less(u_103654, Value(0.0), 1) && (i_103667 > (n3_103658 - 3.0))) ? ((0.1 * ((i_103667 - n3_103658) + 3.0)) * num(u_103654)) : 0.0)); }))})}; invoke(t261739, NM(2), SITE(173178), t261740, uint32_t(1)); }); });
}
} }
(void)({ const Value t261742 = p_103653; ({ const Value t261743[] = {({ Arr* t261744 = array(3); spread(t261744, L3_103659); spread(t261744, low9_103664); spread(t261744, (truthy(hand7_103663) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_103663, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t261744}; }), ({ const Value t261745 = p_103653; ({ const Value t261746[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(16886)}), listed({Value(0.45), C5_103656}), listed({Value(1.0), TX(16887)})}; invoke(t261745, NM(236), SITE(173179), t261746, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t261742, NM(221), SITE(173180), t261743, uint32_t(4)); }); });
{ double i_103669 = 1.0;
for (; (i_103669 < 13.0); (i_103669 = (i_103669 + 1.0))) {
{
Value a2_103670 = ({ const Value t261748[] = {Value(a0_103662), xe_103657, Value((i_103669 / 13.0))}; call(G.mix34_5281, undefined, t261748, uint32_t(3)); }); Value y_103671 = ({ const Value t261749[] = {({ const Value t261750[] = {a2_103670, Value((-0.72)), Value(3.36)}; call(G.clamp46_5280, undefined, t261750, uint32_t(3)); })}; call(G.topAt_5302, undefined, t261749, uint32_t(1)); }); double w_103672 = (0.05 * std::sin((i_103669 * 2.7))); double e_103673 = (0.5 + (0.5 * std::sin((i_103669 * 4.1))));
(void)({ const Value t261751 = p_103653; ({ const Value t261752[] = {listed({listed({a2_103670, add(y_103671, Value(0.02))}), listed({add(a2_103670, Value(w_103672)), ({ const Value t261753[] = {y_103671, Value(0.2), Value(0.5)}; call(G.mix34_5281, undefined, t261753, uint32_t(3)); })}), listed({add(a2_103670, Value((w_103672 * 1.7))), Value((f19698(a2_103670, u_103654) + 0.02))})}), glue({TX(16888), Value((0.16 + (0.16 * e_103673))), TX(21)}), Value((0.018 + (0.014 * e_103673)))}; invoke(t261751, NM(183), SITE(173181), t261752, uint32_t(3)); }); });
(void)({ const Value t261754 = p_103653; ({ const Value t261755[] = {listed({listed({add(a2_103670, Value(0.05)), Value((num(y_103671) - 0.02))}), listed({add(add(a2_103670, Value(0.05)), Value(w_103672)), ({ const Value t261756[] = {y_103671, Value(0.2), Value(0.45)}; call(G.mix34_5281, undefined, t261756, uint32_t(3)); })})}), TX(16889), Value(0.02)}; invoke(t261754, NM(183), SITE(173182), t261755, uint32_t(3)); }); });
}
} }
(void)({ const Value t261757 = p_103653; ({ const Value t261758[] = {({ const Value t261759[] = {Value(a0_103662), xe_103657, Value(0.42)}; call(G.mix34_5281, undefined, t261759, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_103657) - a0_103662)) * 0.2))), Value(0.3), TX(16890), TX(16891), Value(0.0), Value(0.008)}; invoke(t261757, NM(126), SITE(173183), t261758, uint32_t(8)); }); });
if (truthy(hand7_103663)) {
for (Walk t261760(listed({Value(0.3), Value(0.6)})); t261760.next();) { Value q2_103674 = t261760.now();
(void)({ const Value t261761 = p_103653; ({ const Value t261762[] = {listed({listed({({ const Value t261763[] = {Value((-0.8)), element(hand7_103663, 0.0), q2_103674}; call(G.mix34_5281, undefined, t261763, uint32_t(3)); }), ({ const Value t261764[] = {Value(1.05), element(hand7_103663, 1.0), q2_103674}; call(G.mix34_5281, undefined, t261764, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_103674)))), Value(0.3)})}), TX(16892), Value(0.014)}; invoke(t261761, NM(183), SITE(173184), t261762, uint32_t(3)); }); });
}
}
}
}
if (less(u_103654, Value(0.03), 1)) {
{
double w_103675 = (0.16 + (0.36 * num(u_103654))); double h4_103676 = (0.1 + (0.3 * num(u_103654))); double x_103677 = (-0.93);
(void)({ const Value t261765 = get(p_103653, NM(7), SITE(173185)); invoke(t261765, NM(159), SITE(173186), nullptr, uint32_t(0)); });
(void)({ const Value t261766 = get(p_103653, NM(7), SITE(173187)); ({ const Value t261767[] = {Value((x_103677 - w_103675)), Value((-0.05))}; invoke(t261766, NM(166), SITE(173188), t261767, uint32_t(2)); }); });
{ double i_103678 = 0.0;
for (; (i_103678 <= 12.0); (i_103678 = (i_103678 + 1.0))) {
{
double e_103679 = (i_103678 / 12.0);
(void)({ const Value t261769 = get(p_103653, NM(7), SITE(173189)); ({ const Value t261770[] = {Value(((x_103677 - w_103675) + ((2.0 * w_103675) * e_103679))), Value(((-0.05) + ((Jpow(std::sin((e_103679 * M_PI)), 0.7) * h4_103676) * (1.0 + (0.16 * std::sin(((i_103678 * 2.3) + 1.0)))))))}; invoke(t261769, NM(165), SITE(173190), t261770, uint32_t(2)); }); });
}
} }
(void)({ const Value t261771 = get(p_103653, NM(7), SITE(173191)); invoke(t261771, NM(164), SITE(173192), nullptr, uint32_t(0)); });
(void)({ Value t261775 = get(p_103653, NM(7), SITE(173194)); ({ const Value t261774 = ({ const Value t261772 = p_103653; ({ const Value t261773[] = {Value(0.0), Value(h4_103676), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(16886)}), listed({Value(1.0), TX(16893)})}; invoke(t261772, NM(236), SITE(173193), t261773, uint32_t(6)); }); }); set(t261775, NM(25), t261774, SITE(173195)); t261774; }); });
(void)({ const Value t261776 = get(p_103653, NM(7), SITE(173196)); invoke(t261776, NM(161), SITE(173197), nullptr, uint32_t(0)); });
(void)({ const Value t261777 = p_103653; ({ const Value t261778[] = {Value(1.0), Value(0.012)}; invoke(t261777, NM(239), SITE(173198), t261778, uint32_t(2)); }); });
{ double i_103680 = 0.0;
for (; (i_103680 < 6.0); (i_103680 = (i_103680 + 1.0))) {
(void)({ const Value t261780 = p_103653; ({ const Value t261781[] = {listed({listed({Value(((x_103677 - (w_103675 * 0.8)) + ((i_103680 * w_103675) * 0.3))), Value(0.0)}), listed({Value(((x_103677 - (w_103675 * 0.6)) + ((i_103680 * w_103675) * 0.26))), Value((h4_103676 * (0.35 + (0.35 * Jpow(std::sin((i_103680 * 1.9)), 2.0)))))}), listed({Value(((x_103677 - (w_103675 * 0.3)) + ((i_103680 * w_103675) * 0.2))), Value((h4_103676 * 0.3))})}), TX(16894), Value(0.014)}; invoke(t261780, NM(183), SITE(173199), t261781, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// cam 165255
Value w19728(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103840 = c[0]; 
Value l_103841 = ({ const Value t262112 = G.lot3_5320; ({ const Value t262113[] = {c2_103840}; invoke(t262112, NM(801), SITE(173357), t262113, uint32_t(1)); }); }); Value e_103842 = ({ const Value t262114 = G.lot3_5320; ({ const Value t262115[] = {l_103841}; invoke(t262114, NM(75), SITE(173358), t262115, uint32_t(1)); }); }); double f3_103843 = Jmin(1.0, ({ Value t262116 = get(c2_103840, NM(167), SITE(173359)); (num(t262116) / num(add(e_103842, Value(2.4)))); }));
if (truthy(get(c2_103840, NM(450), SITE(173360)))) {
return made(SHAPE(197), {Value((num(e_103842) / 2.0)), Value(f3_103843)});
}
Value at14_103844 = ({ const Value t262117 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t262118[] = {Value(function(w19729, "", 2, {l_103841, c2_103840}, 2)), Value(0.0)}; invoke(t262117, NM(498), SITE(173361), t262118, uint32_t(2)); }); }); Value u_103845 = ({ const Value t262119[] = {get(c2_103840, NM(122), SITE(173362)), Value((G.SIGN3_5318 + 0.1)), Value((G.SIGN3_5318 + 1.9))}; call(G.st_5283, undefined, t262119, uint32_t(3)); }); double z_103846 = Jmax(0.6, f3_103843);
return made(SHAPE(197), {({ const Value t262120[] = {at14_103844, ({ const Value t262121[] = {Value((num(get(element(l_103841, 3.0), NM(235), SITE(173363))) - 0.6)), Value(0.0), e_103842}; call(G.clamp46_5280, undefined, t262121, uint32_t(3)); }), u_103845}; call(G.mix34_5281, undefined, t262120, uint32_t(3)); }), ({ const Value t262122[] = {Value(1.0), Value(z_103846), u_103845}; call(G.mix34_5281, undefined, t262122, uint32_t(3)); })});
}
// function 167160
Value w19975(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_104814 = c.fn->held_()[0]; const Value b_104812 = c.fn->held_()[1];  Value p_104836 = c[0]; 
for (Walk t264881(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t264881.next();) { const Value t264882 = listOf(t264881.now()); Value a2_104837 = element(t264882, 0.0); Value W0_104838 = element(t264882, 1.0); Value H0_104839 = element(t264882, 2.0); Value r_104840 = element(t264882, 3.0);
{
Value m3_104841 = add(a2_104837, Value((num(W0_104838) / 2.0)));
(void)({ const Value t264883 = p_104836; ({ const Value t264884[] = {listed({listed({Value((num(a2_104837) - 0.3)), Value((num(H0_104839) - 0.08))}), listed({m3_104841, add(add(H0_104839, r_104840), Value(0.08))}), listed({add(add(a2_104837, W0_104838), Value(0.3)), Value((num(H0_104839) - 0.08))}), listed({add(add(a2_104837, W0_104838), Value(0.1)), Value((num(H0_104839) - 0.05))}), listed({m3_104841, Value((num(add(H0_104839, r_104840)) - 0.5))}), listed({Value((num(a2_104837) - 0.1)), Value((num(H0_104839) - 0.05))})}), W8_104814, Value(0.0)}; invoke(t264883, NM(221), SITE(175517), t264884, uint32_t(3)); }); });
(void)({ const Value t264885 = p_104836; ({ const Value t264886[] = {Value((num(add(a2_104837, Value((num(W0_104838) * 0.68)))) - 0.04)), Value((num(add(H0_104839, Value((num(r_104840) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_104814, Value(0.0), Value(0.05)}; invoke(t264885, NM(126), SITE(175518), t264886, uint32_t(7)); }); });
}
}
(void)({ const Value t264887 = get(p_104836, NM(7), SITE(175519)); invoke(t264887, NM(159), SITE(175520), nullptr, uint32_t(0)); });
(void)({ const Value t264888 = get(p_104836, NM(7), SITE(175521)); ({ const Value t264889[] = {element(b_104812, 0.0), Value((-4.0))}; invoke(t264888, NM(166), SITE(175522), t264889, uint32_t(2)); }); });
{ Value a2_104842 = element(b_104812, 0.0);
for (; ({ Value t264891 = a2_104842; less(t264891, element(b_104812, 1.0), 2); }); (void)(a2_104842 = add(a2_104842, Value(0.15)))) {
(void)({ const Value t264892 = get(p_104836, NM(7), SITE(175523)); ({ const Value t264893[] = {a2_104842, Value(({ double t264894 = (0.2 + (0.05 * std::sin((num(a2_104842) * 1.7)))); (t264894 + (0.03 * std::sin((num(a2_104842) * 4.1)))); }))}; invoke(t264892, NM(165), SITE(175524), t264893, uint32_t(2)); }); });
} }
(void)({ const Value t264895 = get(p_104836, NM(7), SITE(175525)); ({ const Value t264896[] = {element(b_104812, 1.0), Value((-4.0))}; invoke(t264895, NM(165), SITE(175526), t264896, uint32_t(2)); }); });
(void)({ const Value t264897 = get(p_104836, NM(7), SITE(175527)); invoke(t264897, NM(164), SITE(175528), nullptr, uint32_t(0)); });
(void)({ Value t264901 = get(p_104836, NM(7), SITE(175530)); ({ const Value t264900 = ({ const Value t264898 = p_104836; ({ const Value t264899[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17247)}), listed({Value(1.0), TX(17248)})}; invoke(t264898, NM(236), SITE(175529), t264899, uint32_t(6)); }); }); set(t264901, NM(25), t264900, SITE(175531)); t264900; }); });
(void)({ const Value t264902 = get(p_104836, NM(7), SITE(175532)); invoke(t264902, NM(161), SITE(175533), nullptr, uint32_t(0)); });
{ double i_104843 = 0.0;
for (; (i_104843 < 26.0); (i_104843 = (i_104843 + 1.0))) {
(void)({ const Value t264904 = p_104836; ({ const Value t264905[] = {({ const Value t264906[] = {element(b_104812, 0.0), element(b_104812, 1.0), ({ const Value t264907[] = {Value(41.0), Value(i_104843)}; call(G.hash_224, undefined, t264907, uint32_t(2)); })}; call(G.mix37_5388, undefined, t264906, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t264908[] = {Value(42.0), Value(i_104843)}; call(G.hash_224, undefined, t264908, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t264909[] = {Value(43.0), Value(i_104843)}; call(G.hash_224, undefined, t264909, uint32_t(2)); }))))), Value(0.025), TX(17249), Value(0.0)}; invoke(t264904, NM(216), SITE(175534), t264905, uint32_t(6)); }); });
} }
{ Value a2_104844 = element(b_104812, 0.0);
for (; ({ Value t264911 = a2_104844; less(t264911, element(b_104812, 1.0), 0); }); (void)(a2_104844 = add(a2_104844, Value(0.16)))) {
if (((std::fabs(num(add(a2_104844, Value(1.55)))) > 0.16) && (std::fabs((num(a2_104844) - 1.55)) > 0.12))) {
(void)({ const Value t264912 = p_104836; ({ const Value t264913[] = {a2_104844, Value(({ double t264915 = (1.14 + (0.06 * std::sin((num(a2_104844) * 3.0)))); (t264915 + (0.03 * num(({ const Value t264914[] = {Value(44.0), Value(Jround((num(a2_104844) * 9.0)))}; call(G.hash_224, undefined, t264914, uint32_t(2)); })))); })), Value(0.11), W8_104814, Value(0.0)}; invoke(t264912, NM(112), SITE(175535), t264913, uint32_t(5)); }); });
}
} }
{ double a2_104845 = std::ceil(num(element(b_104812, 0.0)));
for (; ({ double t264917 = a2_104845; less(Value(t264917), element(b_104812, 1.0), 0); }); (void)(a2_104845 = (a2_104845 + 1.5))) {
(void)({ const Value t264918 = p_104836; ({ const Value t264919[] = {Value((a2_104845 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_104814, Value(0.0), Value(0.04)}; invoke(t264918, NM(126), SITE(175536), t264919, uint32_t(7)); }); });
} }
for (Walk t264920(listed({Value(0.42), Value(0.92)})); t264920.next();) { Value y_104846 = t264920.now();
(void)({ const Value t264921 = p_104836; ({ const Value t264922[] = {listed({listed({element(b_104812, 0.0), y_104846}), listed({element(b_104812, 1.0), y_104846})}), W8_104814, Value(0.045)}; invoke(t264921, NM(183), SITE(175537), t264922, uint32_t(3)); }); });
}
(void)({ const Value t264923 = p_104836; ({ const Value t264924[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_104814, Value(0.0), Value(0.07)}; invoke(t264923, NM(126), SITE(175538), t264924, uint32_t(7)); }); });
(void)({ const Value t264925 = p_104836; ({ const Value t264926[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_104814, Value(0.0), Value(0.05)}; invoke(t264925, NM(126), SITE(175539), t264926, uint32_t(7)); }); });
(void)({ const Value t264927 = p_104836; ({ const Value t264928[] = {TX(17250), W8_104814, Value(0.0)}; invoke(t264927, NM(217), SITE(175540), t264928, uint32_t(3)); }); });
return undefined;
}
// function 167704
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105192 = truthy(c.fn->held_()[0]); const Value on13_105193 = c.fn->held_()[1];  Value p4_105198 = c[0]; 
(void)({ const Value t265702 = p4_105198; ({ const Value t265703[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t265704 = p4_105198; ({ const Value t265705[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17346)}), listed({Value(1.0), TX(17347)})}; invoke(t265704, NM(236), SITE(175920), t265705, uint32_t(6)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265702, NM(126), SITE(175921), t265703, uint32_t(7)); }); });
(void)({ const Value t265706 = p4_105198; ({ const Value t265707[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_105192 ? TX(17348) : TX(17349)), G.INK20_5408, Value(0.03)}; invoke(t265706, NM(126), SITE(175922), t265707, uint32_t(7)); }); });
if (!dead2_105192) {
{
(void)({ const Value t265708 = p4_105198; ({ const Value t265709[] = {TX(17350), Value(0.28), Value(0.3), Value(0.11), TX(17351), TX(11), Value(600.0)}; invoke(t265708, NM(122), SITE(175923), t265709, uint32_t(7)); }); });
(void)({ const Value t265710 = p4_105198; ({ const Value t265711[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17352), Value(0.0)}; invoke(t265710, NM(126), SITE(175924), t265711, uint32_t(6)); }); });
}
} else {
if (less(on13_105193, Value(0.0), 1)) {
(void)({ const Value t265712 = p4_105198; ({ const Value t265713[] = {Value((0.28 - (0.18 * num(on13_105193)))), Value(0.33), Value((0.36 * num(on13_105193))), Value(0.008), TX(17353), Value(0.0)}; invoke(t265712, NM(126), SITE(175925), t265713, uint32_t(6)); }); });
}
}
(void)({ const Value t265714 = p4_105198; ({ const Value t265715[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5404), Value(0.02)}; invoke(t265714, NM(183), SITE(175926), t265715, uint32_t(3)); }); });
return undefined;
}
// function 167833
Value w20067(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105232 = c.fn->held_()[0];  Value p2_105242 = c[0]; 
(void)({ const Value t265824[] = {p2_105242}; call(G.bench_1525, undefined, t265824, uint32_t(1)); });
(void)({ const Value t265825 = p2_105242; ({ const Value t265826[] = {Value(0.5), Value(0.88), Value(function(w20068, "", 1, {q2_105232}, 2)), Value(0.0), Value(0.72)}; invoke(t265825, NM(431), SITE(175973), t265826, uint32_t(5)); }); });
(void)({ const Value t265827 = p2_105242; ({ const Value t265828[] = {Value(1.2), Value(0.88), Value(function(w20069, "", 1, {}, 2))}; invoke(t265827, NM(431), SITE(175974), t265828, uint32_t(3)); }); });
return undefined;
}
// prace 167906
Value w20082(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105278 = c[0]; 
Value la_105279 = ({ const Value t265888[] = {get(q2_105278, NM(846), SITE(176003))}; call(G.long3_5420, undefined, t265888, uint32_t(1)); }); Value lb_105280 = ({ const Value t265889[] = {get(q2_105278, NM(3252), SITE(176004))}; call(G.long3_5420, undefined, t265889, uint32_t(1)); }); double w_105281 = Jmax(11.5, num(add(add(la_105279, Value(Jmin(num(lb_105280), 5.0))), Value(3.4)))); double a2_105282 = (0.3 + (num(la_105279) / 2.0)); Value b_105283 = ({ Value t265890 = add(la_105279, Value(2.9)); add(t265890, Value((num(lb_105280) / 2.0))); });
return made(SHAPE(2739), {Value(w_105281), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t265891 = G.UNDER4_5435; ({ const Value t265892[] = {Value(function(w20083, "", 1, {Value(w_105281)}, 2))}; invoke(t265891, NM(16), SITE(176005), t265892, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14110), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14111), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4408), Value((-4.0)), Value(0.6)})}), Value(function(w20084, "back", 3, {la_105279, lb_105280}, 2)), Value(function(w20085, "live", 2, {q2_105278, Value(a2_105282), b_105283, la_105279}, 2))});
}
// at14 168749
Value w20225(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105658 = c.fn->held_()[0];  Value f3_105660 = c[0]; 
return ({ const Value t267009 = p_105658; ({ const Value t267010[] = {Value(0.0), get(self, NM(224), SITE(176520)), f3_105660}; invoke(t267009, NM(53), SITE(176521), t267010, uint32_t(3)); }); });
}
// tower5 169147
Value w20254(const Call& c) { (void)c;     Value p_105802 = c[0]; Value a2_105803 = c[1]; Value y_105804 = c[2]; Value s2_105805 = c[3]; Value t267232 = c[4]; if (t267232.undef()) t267232 = Value(object()); Value o_105806 = t267232; 
return ({ const Value t267233 = p_105802; ({ const Value t267234[] = {a2_105803, y_105804, Value(function(w20255, "", 1, {o_105806}, 2)), Value(0.0), s2_105805}; invoke(t267233, NM(431), SITE(176618), t267234, uint32_t(5)); }); });
}
// back 169290
Value w20281(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_105905 = c.fn->held_()[0];  Value p_105906 = c[0]; Value w_105907 = c[1]; Value h4_105908 = c[2]; 
return ({ const Value t267478[] = {p_105906, w_105907, h4_105908, wet7_105905}; call(G.shed3_5494, undefined, t267478, uint32_t(4)); });
}
// stopped 169464
Value w20310(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267691[] = {made(SHAPE(2776), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5493, undefined, t267691, uint32_t(1)); });
}
// function 169503
Value w20319(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_106003 = c.fn->held_()[0]; const Value q2_106002 = c.fn->held_()[1]; const Value d_106005 = c.fn->held_()[2];  Value p2_106006 = c[0]; 
(void)({ const Value t267766 = p2_106006; ({ const Value t267767[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17588), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267766, NM(126), SITE(176893), t267767, uint32_t(8)); }); });
(void)({ const Value t267768[] = {p2_106006, TX(17651), Value(0.03), Value(0.31), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267768, uint32_t(6)); });
(void)({ const Value t267769[] = {p2_106006, TX(676), Value(0.03), Value(0.265), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267769, uint32_t(6)); });
(void)({ const Value t267770[] = {p2_106006, TX(17652), Value(0.03), Value(0.22), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267770, uint32_t(6)); });
(void)({ const Value t267771[] = {p2_106006, TX(17653), Value(0.03), Value(0.175), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267771, uint32_t(6)); });
if (truthy(post2_106003)) {
(void)({ const Value t267772 = p2_106006; ({ const Value t267773[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5572), Value(0.002)}; invoke(t267772, NM(183), SITE(176894), t267773, uint32_t(3)); }); });
}
if (equal(get(q2_106002, NM(919), SITE(176895)), TX(2965))) {
(void)({ const Value t267774 = p2_106006; ({ const Value t267775[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3823), Value(0.0025)}; invoke(t267774, NM(183), SITE(176896), t267775, uint32_t(3)); }); });
}
Value n3_106007 = ({ Value t267777 = made(SHAPE(2444), {TX(14775), TX(14777), TX(17654)}); element(t267777, ({ const Value t267776 = get(q2_106002, NM(919), SITE(176897)); truthy(t267776) ? t267776 : get(d_106005, NM(3863), SITE(176898)); })); });
if (truthy(n3_106007)) {
(void)({ const Value t267778[] = {p2_106006, n3_106007, Value(0.03), Value(0.115), Value(0.036), TX(3823)}; call(G.hand5_5507, undefined, t267778, uint32_t(6)); });
}
(void)({ const Value t267779[] = {p2_106006, Value(0.13), Value(0.345), TX(337)}; call(G.magnet_5508, undefined, t267779, uint32_t(4)); });
return undefined;
}
// slipOf 170395
Value w20463(const Call& c) { (void)c;     Value p_106367 = c[0]; Value a2_106368 = c[1]; Value b_106369 = c[2]; Value rot_106370 = c[3]; Value f3_106371 = c[4]; 
return ({ const Value t268928 = p_106367; ({ const Value t268929[] = {a2_106368, b_106369, Value(function(w20464, "", 1, {f3_106371}, 2)), rot_106370}; invoke(t268928, NM(431), SITE(177387), t268929, uint32_t(4)); }); });
}
// back 170474
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value p_106441 = c[0]; Value w_106442 = c[1]; Value h4_106443 = c[2]; 
(void)({ const Value t269063[] = {p_106441, w_106442, h4_106443, made(SHAPE(2832), {Value(0.34), listed({TX(17880), TX(17881)}), listed({TX(17882), TX(17883)}), TX(17884), TX(17885), Value(0.0), Value(16.0)})}; call(G.FAR13_5514, undefined, t269063, uint32_t(4)); });
(void)({ const Value t269064[] = {p_106441, w_106442, TX(17811), Value((num(h4_106443) * 0.3))}; call(G.tarmac2_5429, undefined, t269064, uint32_t(4)); });
(void)({ const Value t269065 = p_106441; ({ const Value t269066[] = {Value((-0.1)), Value((-0.12)), add(w_106442, Value(0.2)), Value(0.05), TX(17886), Value(0.0)}; invoke(t269065, NM(126), SITE(177451), t269066, uint32_t(6)); }); });
return undefined;
}
// what 170844
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_106693 = truthy(c.fn->held_()[0]);  Value p2_106695 = c[0]; Value h4_106696 = c[1]; 
if (chain2_106693) {
{ double i_106697 = 0.0;
for (; (i_106697 < 9.0); (i_106697 = (i_106697 + 1.0))) {
(void)({ const Value t269700 = p2_106695; ({ const Value t269701[] = {({ Value t269703 = add(element(h4_106696, 0.0), Value(0.09)); add(t269703, Value((0.04 * num(({ const Value t269702[] = {Value((i_106697 * 2.4))}; call(G.sin11_5466, undefined, t269702, uint32_t(1)); }))))); }), Value(({ double t269704 = (num(element(h4_106696, 1.0)) - 0.02); (t269704 - (i_106697 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4163), Value(0.009)}; invoke(t269700, NM(216), SITE(177752), t269701, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t269705 = p2_106695; ({ const Value t269706[] = {listed({listed({add(element(h4_106696, 0.0), Value(0.1)), add(element(h4_106696, 1.0), Value(0.06))}), listed({add(element(h4_106696, 0.0), Value(0.12)), Value((-0.95))})}), TX(17981), Value(0.024)}; invoke(t269705, NM(255), SITE(177753), t269706, uint32_t(3)); }); });
(void)({ const Value t269707 = p2_106695; ({ const Value t269708[] = {add(element(h4_106696, 0.0), Value(0.06)), add(element(h4_106696, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.032)}; invoke(t269707, NM(175), SITE(177754), t269708, uint32_t(7)); }); });
(void)({ const Value t269709 = p2_106695; ({ const Value t269710[] = {add(element(h4_106696, 0.0), Value(0.06)), add(element(h4_106696, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(17981), Value(0.022)}; invoke(t269709, NM(175), SITE(177755), t269710, uint32_t(7)); }); });
}
}
return undefined;
}
// what 171071
Value w20614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106837 = c[0]; 
(void)({ const Value t270045 = get(p2_106837, NM(7), SITE(177903)); invoke(t270045, NM(31), SITE(177904), nullptr, uint32_t(0)); });
(void)({ const Value t270046 = get(p2_106837, NM(7), SITE(177905)); ({ const Value t270047[] = {Value(0.56), Value((-0.3))}; invoke(t270046, NM(180), SITE(177906), t270047, uint32_t(2)); }); });
(void)({ const Value t270048 = get(p2_106837, NM(7), SITE(177907)); ({ const Value t270049[] = {Value((-0.35))}; invoke(t270048, NM(556), SITE(177908), t270049, uint32_t(1)); }); });
(void)({ const Value t270050 = p2_106837; ({ const Value t270051[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK21_5463, Value(0.034)}; invoke(t270050, NM(216), SITE(177909), t270051, uint32_t(7)); }); });
(void)({ const Value t270052 = p2_106837; ({ const Value t270053[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18045), Value(0.024)}; invoke(t270052, NM(216), SITE(177910), t270053, uint32_t(7)); }); });
(void)({ const Value t270054 = get(p2_106837, NM(7), SITE(177911)); invoke(t270054, NM(38), SITE(177912), nullptr, uint32_t(0)); });
return undefined;
}
// over 171120
Value w20621(const Call& c) { (void)c;     Value p_106864 = c[0]; 
return ({ const Value t270102 = p_106864; ({ const Value t270103[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t270102, NM(314), SITE(177937), t270103, uint32_t(5)); }); });
}
// function 171686
Value w20719(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107084 = c[0]; 
return ({ const Value t270897 = self; ({ const Value t270898[] = {e_107084}; invoke(t270897, NM(4026), SITE(178695), t270898, uint32_t(1)); }); });
}
// function 172137
Value w20812(const Call& c) { (void)c;   const Value enter2_107276 = c.fn->held_()[0];  Value c2_107279 = c[0]; 
return Value(!equal(c2_107279, enter2_107276));
}
// function 172208
Value w20841(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_107336 = c.fn->held_()[0]; const Value c2_107333 = c.fn->held_()[1]; const bool shift_107339 = truthy(c.fn->held_()[2]);  const Value t271993 = listOf(c[0]); Value n3_107343 = element(t271993, 0.0); Value t_107344 = element(t271993, 1.0); 
return glue({TX(18087), (truthy(keys4_107336) ? TX(2) : ({ const Value t271994 = self; ({ const Value t271995[] = {n3_107343, c2_107333, Value(shift_107339)}; invoke(t271994, NM(4040), SITE(179879), t271995, uint32_t(3)); }); })), TX(2707), t_107344, TX(18231)});
}
// function 172247
Value w20863(const Call& c) { (void)c;   const Value main_107400 = c.fn->held_()[0];  Value c2_107402 = c[0]; 
return Value(!equal(c2_107402, main_107400));
}
// function 172255
Value w20874(const Call& c) { Globals& G = *now_; (void)c;     Value r_107414 = c[0]; 
return glue({TX(18339), (truthy(element(r_107414, 3.0)) ? TX(633) : TX(2)), TX(18353), element(r_107414, 0.0), TX(2701), ({ const Value t272177[] = {element(r_107414, 1.0)}; call(G.h3_5539, undefined, t272177, uint32_t(1)); }), TX(2701), element(r_107414, 2.0), TX(2702)});
}
// hall4 172324
Value w20896(const Call& c) { (void)c;     Value t272401 = c[0]; if (t272401.undef()) t272401 = TX(2); Value where_107460 = t272401; 
return (truthy(({ const Value t272404 = regex(TX(18391), ""); ({ const Value t272405[] = {where_107460}; invoke(t272404, NM(210), SITE(180300), t272405, uint32_t(1)); }); })) ? TX(2886) : (truthy(({ const Value t272402 = regex(TX(18390), ""); ({ const Value t272403[] = {where_107460}; invoke(t272402, NM(210), SITE(180299), t272403, uint32_t(1)); }); })) ? TX(2884) : TX(2848)));
}
// function 172453
Value w20920(const Call& c) { Globals& G = *now_; (void)c;     Value o_107503 = c[0]; 
if (!looseEqual(get(o_107503, NM(2433), SITE(180377)), null)) {
{
(void)({ const Value t272508 = o_107503; Value t272507 = get(t272508, NM(865), SITE(180378)); if (t272507.none()) { t272507 = get(o_107503, NM(2433), SITE(180380)); set(t272508, NM(865), t272507, SITE(180379)); } t272507; });
(void)eraseName(o_107503, NM(2433));
}
}
return ({ Obj* t272509 = object(2); copyInto(t272509, G.DISPLAY_5576); copyInto(t272509, o_107503); Value{t272509}; });
}
// lampStep 173583
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value t_107650 = c[0]; Value dark5_107651 = c[1]; 
bool p_107652 = less(get(t_107650, NM(1394), SITE(181162)), Value(0.0), 1);
(void)({ Value t273315 = G.lamps2_5698; ({ const bool t273314 = !!truthy(dark5_107651); set(t273315, NM(203), Value(t273314), SITE(181163)); t273314; }); });
if (!p_107652) {
{
(void)({ const bool t273316 = true; set(G.lamps2_5698, NM(1372), Value(t273316), SITE(181164)); t273316; });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t273319 = G.lamps2_5698; ({ const double t273318 = (truthy(({ const bool t273317 = p_107652; !t273317 ? Value(t273317) : (truthy(get(G.lamps2_5698, NM(1372), SITE(181166))) ? dark5_107651 : get(G.lamps2_5698, NM(2313), SITE(181165))); })) ? 1.0 : 0.0); set(t273319, NM(450), Value(t273318), SITE(181167)); t273318; }); });
(void)({ Value t273321 = G.lamps2_5698; ({ const bool t273320 = (p_107652 && less(get(t_107650, NM(35), SITE(181168)), Value(0.0), 0)); set(t273321, NM(533), Value(t273320), SITE(181169)); t273320; }); });
(void)({ Value t273323 = G.lamps2_5698; ({ const double t273322 = (p_107652 ? Jmax((less(get(t_107650, NM(535), SITE(181171)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_107650, NM(535), SITE(181170))))) : 0.0), 0.0) : 0.0); set(t273323, NM(535), Value(t273322), SITE(181172)); t273322; }); });
(void)({ Value t273325 = G.LAMP6_5703; ({ const bool t273324 = (!!truthy(get(get(G.S36_5579, NM(930), SITE(181173)), NM(927), SITE(181174))) && !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); set(t273325, NM(952), Value(t273324), SITE(181175)); t273324; }); });
Value b_107653 = G.LIGHTS2_5704;
if (({ Value t273328 = ({ const Value t273326 = get(b_107653, NM(18), SITE(181176)); ({ const Value t273327[] = {TX(2415)}; invoke(t273326, NM(2346), SITE(181177), t273327, uint32_t(1)); }); }); !equal(t273328, Value(less(get(G.lamps2_5698, NM(450), SITE(181178)), Value(0.0), 1))); })) {
{
(void)({ const Value t273329 = get(b_107653, NM(18), SITE(181179)); ({ const Value t273330[] = {TX(2415), Value(less(get(G.lamps2_5698, NM(450), SITE(181180)), Value(0.0), 1))}; invoke(t273329, NM(19), SITE(181181), t273330, uint32_t(2)); }); });
(void)({ const Value t273331 = b_107653; ({ const Value t273332[] = {TX(4854), Value(less(get(G.lamps2_5698, NM(450), SITE(181182)), Value(0.0), 1))}; invoke(t273331, NM(2357), SITE(181183), t273332, uint32_t(2)); }); });
}
}
return undefined;
}
// function 173785
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
return f6059(({ const Value t273473 = G.sheet9_5774; truthy(t273473) ? t273473 : G.last5_5775; }), undefined);
}
// function 174327
Value w21218(const Call& c) { Globals& G = *now_; (void)c;     const Value t274407 = listOf(c[0]); Value a2_107858 = element(t274407, 0.0); Value c2_107859 = element(t274407, 1.0); 
return listed({a2_107858, ({ const Value t274411 = ({ const Value t274409 = ({ const Value t274408[] = {c2_107859}; call(G.codes_4546, undefined, t274408, uint32_t(1)); }); ({ const Value t274410[] = {Value(function(w21219, "", 1, {}, 2))}; invoke(t274409, NM(52), SITE(182187), t274410, uint32_t(1)); }); }); invoke(t274411, NM(17), SITE(182188), nullptr, uint32_t(0)); })});
}
// function 174513
Value w21232(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t274428 = G.sheet9_5774; !truthy(t274428) ? t274428 : Value(!equal(G.sheet9_5774, TX(2974))); })) ? f6059(G.sheet9_5774, undefined) : f6059(G.last5_5775, undefined));
}
// function 174881
Value w21327(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5579, NM(1019), SITE(182419)), TX(2201)) && !truthy(({ const Value t274676 = get(G.body2_5553, NM(18), SITE(182420)); ({ const Value t274677[] = {TX(4929)}; invoke(t274676, NM(2346), SITE(182421), t274677, uint32_t(1)); }); })))) {
return call(G.togDemo_5764, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t274678[] = {G.againT_5843}; call(global(NM(1214), SITE(182422)), undefined, t274678, uint32_t(1)); });
if (((equal(get(G.S36_5579, NM(1019), SITE(182423)), TX(38)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5843 = ({ const Value t274679[] = {G.again2_5846, Value(600.0)}; call(global(NM(1030), SITE(182424)), undefined, t274679, uint32_t(2)); }));
} else {
(void)call(G.again2_5846, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174893
Value w21335(const Call& c) { Globals& G = *now_; (void)c;      
return f6059(G.last5_5775, undefined);
}
// function 175060
Value w21347(const Call& c) { Globals& G = *now_; (void)c;     Value v_107944 = c[0]; Value ix_107945 = c[1]; Value nr_107946 = c[2]; 
if ((Jmod(num(nr_107946), 2.0) == 0.0)) {
(void)({ const Value t274746 = G.traces_5568; ({ const Value t274747[] = {v_107944, ix_107945, Value(equal(get(G.S36_5579, NM(1019), SITE(182474)), TX(2201)))}; invoke(t274746, NM(2), SITE(182475), t274747, uint32_t(3)); }); });
}
Value t_107947 = element(v_107944, get(ix_107945, NM(122), SITE(182476))); Value k_107948 = element(v_107944, get(ix_107945, NM(1829), SITE(182477))); double goal_107949 = (less(get(G.U_21, NM(135), SITE(182478)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_107947, get(G.trip2_5860, NM(122), SITE(182479)), 0)) {
(void)({ const double t274748 = 0.0; set(G.trip2_5860, NM(1138), Value(t274748), SITE(182480)); t274748; });
}
if (less(k_107948, Value(1.0), 0)) {
{
(void)({ const double t274749 = 0.0; set(G.trip2_5860, NM(1138), Value(t274749), SITE(182481)); t274749; });
(void)({ const double t274750 = 0.0; set(G.trip2_5860, NM(13), Value(t274750), SITE(182482)); t274750; });
}
} else {
{
if (!truthy(get(G.trip2_5860, NM(1138), SITE(182483)))) {
{
(void)({ const Value t274751 = t_107947; set(G.trip2_5860, NM(1138), t274751, SITE(182484)); t274751; });
(void)({ const Value t274752 = null; set(G.trip2_5860, NM(939), t274752, SITE(182485)); t274752; });
}
}
if ((looseEqual(get(G.trip2_5860, NM(939), SITE(182486)), null) && less(k_107948, Value(goal_107949), 3))) {
(void)({ Value t274758 = G.trip2_5860; ({ const double t274757 = ({ Value t274756 = (less(get(G.trip2_5860, NM(135), SITE(182491)), Value(goal_107949), 0) ? ({ Value t274755 = get(G.trip2_5860, NM(122), SITE(182487)); add(t274755, Value(({ double t274754 = ({ double t274753 = (num(t_107947) - num(get(G.trip2_5860, NM(122), SITE(182488)))); (t274753 * (goal_107949 - num(get(G.trip2_5860, NM(135), SITE(182489))))); }); (t274754 / Jmax(0.001, (num(k_107948) - num(get(G.trip2_5860, NM(135), SITE(182490)))))); }))); }) : t_107947); (num(t274756) - num(get(G.trip2_5860, NM(1138), SITE(182492)))); }); set(t274758, NM(939), Value(t274757), SITE(182493)); t274757; }); });
}
(void)({ Value t274760 = G.trip2_5860; ({ const double t274759 = Jmax(num(get(G.trip2_5860, NM(13), SITE(182494))), num(k_107948)); set(t274760, NM(13), Value(t274759), SITE(182495)); t274759; }); });
}
}
(void)({ const Value t274761 = t_107947; set(G.trip2_5860, NM(122), t274761, SITE(182496)); t274761; });
(void)({ const Value t274762 = k_107948; set(G.trip2_5860, NM(135), t274762, SITE(182497)); t274762; });
return undefined;
}
// wake4 175111
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value t_107960 = c[0]; 
return (less(get(t_107960, NM(1402), SITE(182552)), Value((-2.0)), 0) ? TX(4996) : ((less(get(t_107960, NM(2379), SITE(182550)), Value(0.0), 2) && equal(get(G.S36_5579, NM(1019), SITE(182551)), TX(2787))) ? (less(get(t_107960, NM(1829), SITE(182537)), Value(2.0), 0) ? TX(14268) : G.DRY3_5868) : (truthy(({ const bool t274781 = less(get(t_107960, NM(1829), SITE(182549)), Value(8.0), 1); !t274781 ? Value(t274781) : call(G.live2_5665, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_107960, NM(1394), SITE(182539)), Value(0.0), 1) ? (less(get(t_107960, NM(35), SITE(182538)), Value(0.0), 1) ? TX(18951) : TX(18952)) : TX(18953)) : (truthy(({ const Value t274780 = ({ const Value t274778 = ({ const Value t274777 = call(G.easy_5731, undefined, nullptr, uint32_t(0)); !truthy(t274777) ? t274777 : Value(!less(get(t_107960, NM(2392), SITE(182546)), Value(0.0), 1)); }); !truthy(t274778) ? t274778 : Value(less(get(t_107960, NM(2379), SITE(182547)), Value(0.0), 1)); }); !truthy(t274780) ? t274780 : Value(!truthy(({ const Value t274779[] = {get(t_107960, NM(35), SITE(182548))}; call(G.stuckIn_5867, undefined, t274779, uint32_t(1)); }))); })) ? (truthy(({ const Value t274774 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t274774) ? t274774 : Value(less(get(t_107960, NM(1394), SITE(182540)), Value(0.0), 1)); })) ? TX(18954) : TX(18955)) : (!less(get(t_107960, NM(1394), SITE(182545)), Value(0.0), 1) ? (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? TX(18956) : TX(18957)) : (less(get(t_107960, NM(2379), SITE(182544)), Value(0.0), 2) ? TX(18958) : ({ const Value t274776 = ({ const Value t274775[] = {get(t_107960, NM(35), SITE(182541))}; call(G.stuckIn_5867, undefined, t274775, uint32_t(1)); }); truthy(t274776) ? t274776 : (less(get(t_107960, NM(2392), SITE(182543)), Value(0.0), 1) ? (less(get(t_107960, NM(2322), SITE(182542)), Value(45.0), 0) ? TX(18959) : TX(18960)) : TX(18961)); })))))));
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f59, "flow.js:11 lone"},
{(const void*)f253, "alpsview.js:177 H6"},
{(const void*)f254, "alpsview.js:177 strip5"},
{(const void*)w286, "germanyland.js:128 function"},
{(const void*)f337, "road.js:138 again3"},
{(const void*)f386, "road.js:43 room8"},
{(const void*)w428, "road.js:192 function"},
{(const void*)w451, "road.js:230 function"},
{(const void*)f487, "roadcars.js:119 box10"},
{(const void*)f670, "fauna.js:185 locks2"},
{(const void*)w679, "fauna.js:195 function"},
{(const void*)w736, "wildkin.js:132 g"},
{(const void*)w754, "roadyard.js:18 function"},
{(const void*)f760, "moonsuit.js:8 wear2"},
{(const void*)w784, "stationroom.js:83 function"},
{(const void*)w826, "roadstop.js:52 r"},
{(const void*)f857, "restplace.js:38 warm15"}, {(const void*)w857, "restplace.js:38 warm15"},
{(const void*)w956, "stationlocal.js:80 function"},
{(const void*)w1054, "stationlocal.js:141 n"},
{(const void*)w1163, "stationwild.js:39 function"},
{(const void*)g1210, "stationwild.js:58 function"}, {(const void*)w1210, "stationwild.js:58 function"},
{(const void*)w1291, "stationrest.js:63 function"},
{(const void*)g1340, "stationmoonrest.js:30 function"}, {(const void*)w1340, "stationmoonrest.js:30 function"},
{(const void*)g1409, "stationmoon.js:19 function"}, {(const void*)w1409, "stationmoon.js:19 function"},
{(const void*)g1411, "stationmoon.js:20 function"}, {(const void*)w1411, "stationmoon.js:20 function"},
{(const void*)w1489, "stationlife.js:236 function"},
{(const void*)w1530, "carforms.js:384 function"},
{(const void*)f1550, "paint.js:104 picture"},
{(const void*)f1552, "carvents.js:44 vent2"},
{(const void*)w1610, "carart.js:1288 function"},
{(const void*)w1631, "carart.js:1302 function"},
{(const void*)f1636, "carart.js:1354 put6"},
{(const void*)f1660, "carart.js:1397 shine3"},
{(const void*)f1674, "carart.js:1431 ring6"},
{(const void*)w1679, "carart.js:1436 function"},
{(const void*)w1737, "clouds.js:220 function"},
{(const void*)f1842, "roadpaint.js:17 put6"},
{(const void*)w1884, "roadpaint.js:66 function"},
{(const void*)f1905, "roadpaint.js:81 in2"},
{(const void*)f1919, "roadpaint.js:90 curb"},
{(const void*)f1932, "roadpaint.js:113 laneSign"},
{(const void*)f1966, "lightview.js:30 glint"},
{(const void*)f2008, "roadview.js:347 base_"},
{(const void*)f2070, "roadview.js:445 box_"}, {(const void*)w2070, "roadview.js:445 box_"},
{(const void*)f2100, "roadview.js:512 animal"}, {(const void*)w2100, "roadview.js:512 animal"},
{(const void*)w2251, "roadview.js:185 function"},
{(const void*)f2338, "roadview.js:785 edge5"},
{(const void*)w2479, "nevadaland.js:69 function"},
{(const void*)f2605, "africahouses.js:33 fire2"},
{(const void*)f2634, "africaview.js:97 r"}, {(const void*)w2634, "africaview.js:97 r"},
{(const void*)f2748, "asiaview.js:153 sand"},
{(const void*)f2883, "asiabazaar.js:43 shophouse"},
{(const void*)w2983, "floridaplaces.js:133 function"},
{(const void*)w3001, "moonlock.js:42 function"},
{(const void*)f3002, "moonlock.js:42 stop2"},
{(const void*)f3074, "mooncity.js:70 walkers2"},
{(const void*)f3204, "mooncity.js:214 want"},
{(const void*)f3208, "mooncity.js:224 P14"}, {(const void*)w3208, "mooncity.js:224 P14"},
{(const void*)w3234, "moonsky.js:11 before"},
{(const void*)f3250, "moonsky.js:48 at14"},
{(const void*)w3308, "mooncars.js:31 function"},
{(const void*)w3386, "japankit.js:143 function"},
{(const void*)f3402, "japankit.js:170 h4"},
{(const void*)w3406, "japankit.js:170 function"},
{(const void*)w3416, "japantokyo.js:15 function"},
{(const void*)w3549, "japantowns.js:23 function"},
{(const void*)f3726, "portal.js:53 pt"},
{(const void*)f3743, "borewall.js:27 mid0"},
{(const void*)f3800, "fans.js:31 css12"},
{(const void*)f3875, "mend.js:18 over21"},
{(const void*)w3981, "form3.js:151 function"},
{(const void*)w3985, "form3.js:151 function"},
{(const void*)w4218, "meet.js:111 function"},
{(const void*)f4232, "lines.js:7 Y"},
{(const void*)w4434, "solid.js:65 function"},
{(const void*)w4445, "solid.js:69 f3"},
{(const void*)f4497, "solid.js:97 plain_"},
{(const void*)f4536, "solid.js:143 top2"},
{(const void*)w4548, "solid.js:152 free"},
{(const void*)w4561, "traffic.js:28 function"},
{(const void*)w4686, "sides.js:10 function"},
{(const void*)w4687, "sides.js:10 function"},
{(const void*)f4708, "scene.js:204 arm2"},
{(const void*)w4734, "crash.js:144 function"},
{(const void*)f4912, "builder.js:93 late3"}, {(const void*)w4912, "builder.js:93 late3"},
{(const void*)f4949, "story.js:531 ctx"}, {(const void*)w4949, "story.js:531 ctx"},
{(const void*)w5023, "career.js:369 function"},
{(const void*)f5050, "career.js:438 grudgeOffers"},
{(const void*)f5084, "career.js:694 mayEnter"},
{(const void*)w5197, "career.js:928 function"},
{(const void*)w5204, "career.js:931 function"},
{(const void*)w5248, "shoprudy.js:31 function"},
{(const void*)f5445, "shopdrive.js:34 wall4"},
{(const void*)w5449, "shopdrive.js:36 function"},
{(const void*)w5584, "shopshed.js:138 function"},
{(const void*)f5668, "shopshed.js:249 corner3"}, {(const void*)w5668, "shopshed.js:249 corner3"},
{(const void*)f5694, "shopshed.js:268 push"},
{(const void*)w5708, "shopshed.js:280 function"},
{(const void*)w5726, "shopshed.js:296 function"},
{(const void*)w5742, "shoppaint.js:32 function"},
{(const void*)w5810, "shopacts.js:82 at"},
{(const void*)f6017, "main.js:68 loadCar"},
{(const void*)w6118, "units.js:17 set"},
{(const void*)w6146, "draw.js:55 chip"},
{(const void*)w6242, "draw.js:258 function"},
{(const void*)w6361, "dials2.js:276 function"},
{(const void*)w6375, "dials2.js:316 live"},
{(const void*)w6455, "dials.js:37 gone"},
{(const void*)w6464, "dials.js:57 seg"},
{(const void*)w6467, "dials.js:66 function"},
{(const void*)w6477, "dials.js:82 win"},
{(const void*)w6553, "dials.js:193 live"},
{(const void*)w6698, "dials.js:452 live"},
{(const void*)w6729, "dials.js:540 function"},
{(const void*)w6904, "report.js:20 function"},
{(const void*)w7096, "form.js:41 fill"},
{(const void*)w7130, "water.js:66 shores"},
{(const void*)w7138, "waterface.js:6 roughOf"},
{(const void*)f7164, "germanyview.js:77 wAt"},
{(const void*)w7171, "germanyview.js:86 function"},
{(const void*)f7227, "germanydom.js:6 mat5"}, {(const void*)w7227, "germanydom.js:6 mat5"},
{(const void*)w7320, "alpsview.js:70 chairlift"},
{(const void*)w7364, "alpsview.js:138 snowman"},
{(const void*)w7412, "germanysights.js:42 containers"},
{(const void*)w7541, "germanyland.js:102 lookOf2"},
{(const void*)w7555, "germanyland.js:166 inPit"},
{(const void*)w7584, "germanyregions.js:53 species"},
{(const void*)w7585, "germanyregions.js:58 species"},
{(const void*)f7598, "germanylittles.js:12 q2"},
{(const void*)w7677, "europe.js:62 species"},
{(const void*)w7764, "roaddrivers.js:77 drive"},
{(const void*)w7807, "roadfast.js:77 function"},
{(const void*)w7848, "roadclose.js:84 aisle"},
{(const void*)w7878, "roadroom.js:14 feel"},
{(const void*)w7899, "roadroom.js:57 most"},
{(const void*)w7938, "roadhand.js:66 waits"},
{(const void*)w7942, "roadhand.js:76 flee"},
{(const void*)f7990, "traffic.js:41 same"}, {(const void*)w7990, "traffic.js:41 same"},
{(const void*)w8216, "roadbeasts.js:33 reach2"},
{(const void*)w8315, "stationroom.js:24 function"},
{(const void*)w8402, "roadstop.js:184 function"},
{(const void*)g8424, "stationlocal.js:10 function"}, {(const void*)w8424, "stationlocal.js:10 function"},
{(const void*)w8628, "stationlife.js:105 inCar"},
{(const void*)w8792, "stationlife.js:262 crate"},
{(const void*)w8820, "roadsky.js:32 rnd"},
{(const void*)f8846, "africabeasts.js:121 a2"},
{(const void*)w9005, "carart.js:1343 function"},
{(const void*)w9072, "shopthings.js:1 plant"},
{(const void*)w9159, "roadage.js:123 function"},
{(const void*)w9186, "roadage.js:157 function"},
{(const void*)f9300, "weather.js:78 add10"},
{(const void*)w9496, "shopthings.js:29 o"},
{(const void*)w9503, "shopthings.js:35 shade"},
{(const void*)w9529, "shopthings.js:93 chain"},
{(const void*)w9666, "roaddust.js:48 function"},
{(const void*)w9779, "roadview.js:124 topOf"},
{(const void*)w9863, "alpssights.js:105 sailboats"},
{(const void*)w9883, "alpsvillage.js:18 ropeOf"},
{(const void*)w9939, "alpsland.js:22 over6"},
{(const void*)w9941, "alpsland.js:24 share"},
{(const void*)w10002, "alpslittles.js:5 umbrella2"},
{(const void*)w10199, "nevadaview.js:269 howl"},
{(const void*)w10252, "nevadaland.js:8 range2"},
{(const void*)w10317, "nevadaland.js:182 function"},
{(const void*)w10346, "nevadacanyon.js:10 ridge3"},
{(const void*)w10384, "nevadasights.js:19 shade3"},
{(const void*)w10386, "nevadasights.js:22 fighter"},
{(const void*)w10399, "nevadasights.js:36 rockpile"},
{(const void*)w10580, "nevadalittles.js:86 mascots"},
{(const void*)w10625, "nevadalittles.js:135 guardpost"},
{(const void*)w10664, "nevadalittles.js:184 gasruin"},
{(const void*)w10969, "africaview.js:35 function"},
{(const void*)w10991, "africaview.js:57 function"},
{(const void*)w10992, "africaview.js:57 function"},
{(const void*)w11013, "africaview.js:76 sandtown"},
{(const void*)w11108, "africamarket.js:40 spices"},
{(const void*)w11157, "asiaview.js:34 stick3"},
{(const void*)f11268, "asiaview.js:338 H6"},
{(const void*)w11309, "asiaplaces.js:14 toddy"},
{(const void*)w11341, "asiaplaces.js:170 hallgate"},
{(const void*)w11386, "asiaplaces.js:214 function"},
{(const void*)w11478, "africaplaces.js:160 minaret"},
{(const void*)w11504, "africaplaces.js:188 berghouse"},
{(const void*)w11535, "africaplaces.js:231 function"},
{(const void*)w11675, "asiabazaar.js:76 function"},
{(const void*)w11736, "floridaview.js:15 walk"},
{(const void*)w11839, "floridaview.js:223 parasol2"},
{(const void*)w11934, "floridaplaces.js:20 roll3"},
{(const void*)w11968, "floridaplaces.js:158 function"},
{(const void*)w11998, "floridaplaces.js:192 function"},
{(const void*)w12000, "floridaplaces.js:194 function"},
{(const void*)w12042, "floridaplaces.js:231 function"},
{(const void*)w12171, "florida.js:70 species"},
{(const void*)w12238, "moonplace.js:40 depthAt"},
{(const void*)w12339, "moontown.js:61 clock"},
{(const void*)w12352, "moontown.js:75 kid2"},
{(const void*)w12472, "moonsky.js:62 lamp6"},
{(const void*)w12533, "moonsights.js:15 function"},
{(const void*)w12590, "dreamview.js:8 small8"},
{(const void*)w12627, "dreamview.js:122 ropeway"},
{(const void*)w12902, "japanplaces.js:74 goldhall"},
{(const void*)w12916, "japanplaces.js:83 gassho"},
{(const void*)w13015, "japanlittles.js:102 dango"},
{(const void*)w13037, "japanlittles.js:124 tsunamisign"},
{(const void*)w13054, "japanlittles.js:141 cyclists"},
{(const void*)w13095, "japan.js:4 white"},
{(const void*)w13214, "gallery.js:6 function"},
{(const void*)w13338, "sites.js:90 shrine"},
{(const void*)w13342, "sites.js:96 cart"},
{(const void*)w13424, "sites.js:228 function"},
{(const void*)w13554, "moon.js:65 field"},
{(const void*)f13581, "moon.js:81 hoop"},
{(const void*)w13588, "moon.js:91 function"},
{(const void*)f13598, "moon.js:98 grow3"},
{(const void*)f13637, "moon.js:130 mine5"},
{(const void*)w13695, "moon.js:158 function"},
{(const void*)w13704, "moon.js:161 tram"},
{(const void*)w13756, "moon.js:211 function"},
{(const void*)w13768, "moon.js:224 F6"},
{(const void*)w13802, "form3.js:48 taper2"},
{(const void*)w13897, "cast.js:32 list"},
{(const void*)w13900, "cast.js:35 function"},
{(const void*)w13903, "meet.js:14 near11"},
{(const void*)w13919, "skyline.js:8 florida"},
{(const void*)w13981, "scene.js:97 piece"},
{(const void*)w14036, "scene.js:125 function"},
{(const void*)w14120, "scene.js:197 function"},
{(const void*)w14124, "scene.js:202 function"},
{(const void*)f14152, "scene.js:243 size2"},
{(const void*)w14436, "traffic.js:272 lid"},
{(const void*)w14465, "traffic.js:299 keip"},
{(const void*)w14544, "traffic.js:465 nose"},
{(const void*)w14727, "eight.js:271 dash"},
{(const void*)w14797, "young.js:25 spoke2"},
{(const void*)w15005, "icons.js:402 front"},
{(const void*)w15067, "cars3.js:200 dash"},
{(const void*)w15112, "cars2.js:170 function"},
{(const void*)f15207, "hoods.js:64 D9"},
{(const void*)w15340, "mirror.js:8 lean3"},
{(const void*)w15387, "herd.js:17 function"},
{(const void*)w15514, "fall.js:8 function"},
{(const void*)w15557, "view.js:9 stamp"},
{(const void*)w15564, "view.js:18 matrix"},
{(const void*)f15641, "view.js:146 add10"},
{(const void*)w15693, "room.js:65 function"},
{(const void*)w15713, "street.js:5 opener"},
{(const void*)w15727, "eight.js:9 door"},
{(const void*)w15797, "cab.js:25 place"},
{(const void*)w15856, "crash.js:1 pane"},
{(const void*)w15959, "scene.js:321 boxGoes"},
{(const void*)w16131, "ride.js:50 roof"},
{(const void*)w16140, "ride.js:65 paint"},
{(const void*)w16170, "strip.js:41 map"},
{(const void*)w16219, "profile.js:11 list"},
{(const void*)w16260, "garage.js:46 function"},
{(const void*)w16316, "crowd.js:67 function"},
{(const void*)w16393, "crowd.js:278 function"},
{(const void*)w16405, "crowd.js:302 mix"},
{(const void*)w16485, "surroundlife.js:84 function"},
{(const void*)w16532, "surroundlife.js:133 function"},
{(const void*)w16554, "surroundlife.js:157 function"},
{(const void*)w16612, "surroundlife.js:208 function"},
{(const void*)w16709, "surround.js:108 function"},
{(const void*)w16785, "surround.js:178 between"},
{(const void*)w16795, "surround.js:189 function"},
{(const void*)w16801, "surround.js:210 function"},
{(const void*)w16842, "surround.js:259 signs"},
{(const void*)w16868, "station.js:37 function"},
{(const void*)w16959, "station.js:213 function"},
{(const void*)w17107, "announcer.js:122 figures"},
{(const void*)w17188, "venue.js:9 dim11"},
{(const void*)w17473, "hello.js:18 function"},
{(const void*)w17628, "story.js:190 then"},
{(const void*)w17645, "story.js:228 only"},
{(const void*)w17699, "story.js:308 none"},
{(const void*)w17801, "story.js:489 function"},
{(const void*)w17944, "career.js:313 labour"},
{(const void*)w17967, "career.js:404 q4"},
{(const void*)w18009, "career.js:486 ok"},
{(const void*)w18016, "career.js:488 title"},
{(const void*)w18250, "career.js:916 hopeOf"},
{(const void*)w18406, "career.js:1064 thing"},
{(const void*)w18425, "careerrun.js:18 function"},
{(const void*)w18433, "careerrun.js:36 lands"},
{(const void*)w18452, "careerrun.js:80 tune"},
{(const void*)w18676, "shopollie.js:43 function"},
{(const void*)w18732, "shopollie.js:115 function"},
{(const void*)w18806, "shopollie.js:192 function"},
{(const void*)w18821, "shophome.js:1 extras"},
{(const void*)w18842, "shopdrive.js:1 key"},
{(const void*)w18863, "shopdrive.js:59 function"},
{(const void*)w18871, "shopdrive.js:62 function"},
{(const void*)w19013, "shophome.js:140 function"},
{(const void*)w19116, "shopshed.js:112 shed"},
{(const void*)w19157, "shoppaint.js:5 S20"},
{(const void*)w19203, "shoplife.js:20 at"},
{(const void*)w19221, "shoplife.js:23 function"},
{(const void*)w19262, "shoplife.js:36 function"},
{(const void*)w19339, "shopvoice.js:41 function"},
{(const void*)w19356, "shopsound.js:5 db4"},
{(const void*)w19357, "shopsound.js:5 lim8"},
{(const void*)w19386, "shopsound.js:39 out"},
{(const void*)w19398, "shopsound.js:66 function"},
{(const void*)w19465, "shop.js:83 hang"},
{(const void*)w19697, "firstplaces.js:47 cloth3"},
{(const void*)w19728, "firstplaces.js:106 cam"},
{(const void*)w19975, "lastweek.js:55 function"},
{(const void*)w20044, "weekcard.js:84 function"},
{(const void*)w20067, "weekcard.js:102 function"},
{(const void*)w20082, "weekcard.js:113 prace"},
{(const void*)w20225, "weekcard.js:214 at14"},
{(const void*)w20254, "storyart.js:36 tower5"},
{(const void*)w20281, "storyart.js:63 back"},
{(const void*)w20310, "storyart.js:89 stopped"},
{(const void*)w20319, "storyart.js:91 function"},
{(const void*)w20463, "storyart.js:167 slipOf"},
{(const void*)w20487, "storyart.js:180 back"},
{(const void*)w20567, "storyart.js:207 what"},
{(const void*)w20614, "storyart.js:223 what"},
{(const void*)w20621, "storyart.js:227 over"},
{(const void*)w20719, "careerview.js:71 function"},
{(const void*)w20812, "careerview.js:193 function"},
{(const void*)w20841, "careerview.js:224 function"},
{(const void*)w20863, "careerview.js:250 function"},
{(const void*)w20874, "careerview.js:252 function"},
{(const void*)w20896, "storyvoice.js:13 hall4"},
{(const void*)w20920, "main.js:33 function"},
{(const void*)w21029, "main.js:274 lampStep"},
{(const void*)w21072, "main.js:299 function"},
{(const void*)w21218, "main.js:424 function"},
{(const void*)w21232, "main.js:445 function"},
{(const void*)w21327, "main.js:501 function"},
{(const void*)w21335, "main.js:502 function"},
{(const void*)w21347, "main.js:531 function"},
{(const void*)w21353, "main.js:544 wake4"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
