#include "game.hpp"
// function 9438
Value w38(const Call& c) { (void)c;   const Value x02_8876 = c.fn->held_()[0]; const double G22_8880 = num(c.fn->held_()[1]); const Value y02_8878 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8906 = element(t527, 0.0); Value j_8907 = element(t527, 1.0); 
return listed({add(x02_8876, Value(((num(i_8906) - 1.0) * G22_8880))), add(y02_8878, Value(((num(j_8907) - 1.0) * G22_8880)))});
}
// function 11373
Value w85(const Call& c) { (void)c;     Value p_9253 = c[0]; 
return element(p_9253, 0.0);
}
// screen2 12118
Value f115(Value P15_9369, Value v_9370, Value o_9371) { Globals& G = *now_; if (missing(o_9371)) o_9371 = Value(object()); 
Value d_9372 = ({ Arr* t1339 = array(1); spread(t1339, v_9370); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9370, 0.0); Value t1344 = ({ Value t1341 = element(v_9370, 2.0); add(t1341, ({ const Value t1340 = element(v_9370, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9369, d_9372, t1343, t1344, ({ const Value t1342 = get(o_9371, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9371, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9369, add(element(v_9370, 0.0), Value(1.6)), Value((num(element(v_9370, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// wallfront 13518
Value f119(Value P15_9393, Value s2_9394, Value unit5_9395) { Globals& G = *now_; 
Value w_9396 = element(element(s2_9394, 1.0), 0.0); Value h4_9397 = element(element(s2_9394, (num(lengthOf(s2_9394, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9393; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9398 = t1446.now();
(void)({ const Value t1447 = P15_9393; ({ const Value t1448[] = {glue({TX(89), x_9398, TX(131), x_9398, TX(1), Value((num(h4_9397) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9393, Value((num(w_9396) - 12.0)), Value((num(h4_9397) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9395)) {
{
Value d_9399 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9393; ({ const Value t1452[] = {d_9399, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9393; ({ const Value t1454[] = {d_9399, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9393; ({ const Value t1456[] = {d_9399, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9393, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9393, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// arm3 19738
Value f190(double n3_9990, Value a2_9991, Value J4_9981, Value l_9984) { Globals& G = *now_; if (missing(a2_9991)) a2_9991 = element(get(J4_9981, NM(257), SITE(1253)), n3_9990); 
(void)({ const Value t2721 = l_9984; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_9990), Value(1.0), ({ const Value t2723[] = {a2_9991}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_9990), Value(1.0), ({ const Value t2724[] = {a2_9991}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// function 35853
Value w367(const Call& c) { (void)c;   const Value a2_11200 = c.fn->held_()[0]; const Value n3_11202 = c.fn->held_()[1]; const Value e_11201 = c.fn->held_()[2];  Value p_11203 = c[0]; Value i_11204 = c[1]; 
Value b_11205 = element(a2_11200, Jmod(num(add(i_11204, Value(1.0))), num(n3_11202))); Value c2_11206 = element(a2_11200, Jmod((num(add(i_11204, n3_11202)) - 1.0), num(n3_11202))); double x_11207 = ({ Value t5759 = element(b_11205, 0.0); (num(t5759) - num(element(c2_11206, 0.0))); }); double y_11208 = ({ Value t5760 = element(b_11205, 1.0); (num(t5760) - num(element(c2_11206, 1.0))); }); double l_11209 = ({ const double t5761 = Jhypot(x_11207, y_11208); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11203, 0.0); (num(t5762) - ((y_11208 / l_11209) * num(e_11201))); })), ({ Value t5763 = element(p_11203, 1.0); add(t5763, Value(((x_11207 / l_11209) * num(e_11201)))); })});
}
// onto2 38454
Value f416(Value x_11516, Value f3_11517) { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return call(f3_11517, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6256 = equal(get(G.c_1055, NM(522), SITE(3905)), Value(true)); !t6256 ? Value(t6256) : get(x_11516, NM(522), SITE(3906)); }))) {
{
Value was2_11521 = G.c_1055;
(void)(G.c_1055 = x_11516);
(void)({ const Value t6257 = global(NM(525), SITE(3907)); ({ const Value t6258[] = {x_11516}; invoke(t6257, NM(453), SITE(3908), t6258, uint32_t(1)); }); });
{ Finally fin_6259([&] {
(void)({ const Value t6260 = global(NM(525), SITE(3909)); ({ const Value t6261[] = {x_11516}; invoke(t6260, NM(101), SITE(3910), t6261, uint32_t(1)); }); });
(void)(G.c_1055 = was2_11521);
});
{
return call(f3_11517, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
Value was_11518 = G.c_1055; Value q2_11519 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059, G.kx_1063, G.ky_1064}); Value l_11520 = ({ const Value t6262 = G.stack2_1065; ({ const Value t6263[] = {Value(0.0)}; invoke(t6262, NM(526), SITE(3911), t6263, uint32_t(1)); }); });
for (Walk t6264(G.NAMES2_1054); t6264.next();) { Value k_11522 = t6264.now();
(void)({ const Value t6265 = element(G.OWN_1085, k_11522); put(x_11516, k_11522, t6265); t6265; });
}
(void)(G.c_1055 = x_11516);
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
{ Finally fin_6266([&] {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
for (Walk t6267(G.NAMES2_1054); t6267.next();) { Value k_11523 = t6267.now();
(void)eraseAt(x_11516, k_11523);
}
(void)(G.c_1055 = was_11518);
(void)({ const Value t6268 = q2_11519; const Value t6269 = listOf(t6268); G.x0_1056 = element(t6269, 0.0); G.y0_1057 = element(t6269, 1.0); G.x1_1058 = element(t6269, 2.0); G.y1_1059 = element(t6269, 3.0); G.kx_1063 = element(t6269, 4.0); G.ky_1064 = element(t6269, 5.0); t6268; });
(void)({ const double t6270 = 0.0; set(G.stack2_1065, NM(82), Value(t6270), SITE(3912)); t6270; });
(void)({ const Value t6271 = G.stack2_1065; ({ Arr* t6272 = array(1); spread(t6272, l_11520); const Value t6272r = invoke(t6271, NM(2), SITE(3913), t6272->a, uint32_t(t6272->n)); keep(t6272); t6272r; }); });
});
{
return call(f3_11517, undefined, nullptr, uint32_t(0));
}
}
}
// lone 38900
Value f418(Value time_11532, Value rate_11533, Value j_11534, Value seed2_11535) { Globals& G = *now_; if (missing(seed2_11535)) seed2_11535 = Value(0.0); 
double p_11536 = ({ double t6277 = ({ double t6275 = (num(time_11532) * num(rate_11533)); (t6275 * (0.72 + (0.56 * num(({ const Value t6274[] = {Value(double(i32(num(seed2_11535)) | i32(0.0))), j_11534, Value(31.0)}; call(G.hash_268, undefined, t6274, uint32_t(3)); }))))); }); (t6277 + (9.0 * num(({ const Value t6276[] = {Value(double(i32(num(seed2_11535)) | i32(0.0))), j_11534, Value(32.0)}; call(G.hash_268, undefined, t6276, uint32_t(3)); })))); }); double k_11537 = std::floor(p_11536);
return listed({Value((p_11536 - k_11537)), Value(function(w419, "", 1, {seed2_11535, j_11534, Value(k_11537)}, 2))});
}
// function 41338
Value w563(const Call& c) { (void)c;   const Value z_12629 = c.fn->held_()[0]; const Value G22_12631 = c.fn->held_()[1]; const Value g_12630 = c.fn->held_()[2];  Value q2_12653 = c[0]; 
return Value((equal(get(q2_12653, NM(493), SITE(5084)), z_12629) && equal(Value(std::floor((num(get(q2_12653, NM(103), SITE(5085))) / num(G22_12631)))), g_12630)));
}
// r4 42801
Value f590(double n3_12884, Value o_12865) { Globals& G = *now_; 
return ({ const Value t8773[] = {get(o_12865, NM(492), SITE(5472)), Value(n3_12884)}; call(G.hash_268, undefined, t8773, uint32_t(2)); });
}
// function 48455
Value w655(const Call& c) { (void)c;   const Value a2_13400 = c.fn->held_()[0]; const Value b_13401 = c.fn->held_()[1];  Value m3_13402 = c[0]; Value q2_13403 = c[1]; 
return ((less(a2_13400, element(q2_13403, 1.0), 0) && less(b_13401, element(q2_13403, 0.0), 1)) ? Value(Jmax(num(m3_13402), num(element(q2_13403, 2.0)))) : m3_13402);
}
// function 48799
Value w696(const Call& c) { (void)c;   const Value high4_13532 = c.fn->held_()[0]; const Value a2_13700 = c.fn->held_()[1]; const Value humps_13530 = c.fn->held_()[2]; const double m3_13521 = num(c.fn->held_()[3]); const Value X_13519 = c.fn->held_()[4]; const Value E2_13527 = c.fn->held_()[5]; const Value H7_13525 = c.fn->held_()[6]; const Value G22_13526 = c.fn->held_()[7];  Value u_13702 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13700, u_13702), humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526), 1.0))));
}
// z 49195
Value w820(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13480 = c.fn->held_()[0]; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14090 = c[0]; Value at20_14091 = c[1]; Value t11033 = c[2]; if (t11033.undef()) t11033 = Value(1.0); Value dir_14092 = t11033; 
return ({ const Value t11034[] = {f789(s2_14090, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468, land2_13434, REG_13435), at20_14091, dir_14092}; call(G.zOf_296, undefined, t11034, uint32_t(3)); });
}
// over6 50436
Value f874(Value c2_14611, Value o_14612, Value x_14613, double y_14614, double m3_14615, double a2_14616, Value dark5_14617, Value time_14618, Value art2_14619, Value line10_14620, Value tone3_14621) { Globals& G = *now_; 
if (!truthy(({ const Value t12060 = ({ const Value t12059 = ({ const Value t12058 = ({ const Value t12057 = ({ const Value t12056 = ({ const Value t12055 = get(o_14612, NM(823), SITE(7768)); truthy(t12055) ? t12055 : get(o_14612, NM(348), SITE(7769)); }); truthy(t12056) ? t12056 : get(o_14612, NM(390), SITE(7770)); }); truthy(t12057) ? t12057 : get(o_14612, NM(822), SITE(7771)); }); truthy(t12058) ? t12058 : get(o_14612, NM(824), SITE(7772)); }); truthy(t12059) ? t12059 : Value(less(get(o_14612, NM(805), SITE(7773)), Value(0.0), 1)); }); truthy(t12060) ? t12060 : get(o_14612, NM(32), SITE(7774)); }))) {
return undefined;
}
Value q2_14622 = (truthy(art2_14619) ? null : get(({ Value t12061 = get(o_14612, NM(152), SITE(7775)); f852(t12061, get(o_14612, NM(148), SITE(7776))); }), NM(149), SITE(7777))); double mid6_14623 = (truthy(art2_14619) ? (num(({ Value t12062 = get(art2_14619, NM(166), SITE(7778)); add(t12062, get(art2_14619, NM(394), SITE(7779))); })) / 2.0) : 0.0); double w_14624 = (1.0 / m3_14615);
(void)({ const Value t12063 = c2_14611; invoke(t12063, NM(35), SITE(7780), nullptr, uint32_t(0)); });
(void)({ const Value t12064 = c2_14611; ({ const Value t12065[] = {x_14613, Value(y_14614)}; invoke(t12064, NM(187), SITE(7781), t12065, uint32_t(2)); }); });
(void)({ const Value t12066 = c2_14611; ({ const Value t12067[] = {Value((-a2_14616))}; invoke(t12066, NM(279), SITE(7782), t12067, uint32_t(1)); }); });
(void)({ const Value t12068 = c2_14611; ({ const Value t12069[] = {Value((num(get(o_14612, NM(370), SITE(7783))) * m3_14615)), Value((-m3_14615))}; invoke(t12068, NM(188), SITE(7784), t12069, uint32_t(2)); }); });
(void)({ const Value t12070 = c2_14611; ({ const Value t12071[] = {Value((-mid6_14623)), Value(0.0)}; invoke(t12070, NM(187), SITE(7785), t12071, uint32_t(2)); }); });
(void)({ const Value t12073 = ({ const Value t12072 = TX(225); set(c2_14611, NM(325), t12072, SITE(7786)); t12072; }); set(c2_14611, NM(303), t12073, SITE(7787)); t12073; });
if (truthy(({ const Value t12075 = art2_14619; !truthy(t12075) ? t12075 : ({ const Value t12074 = get(o_14612, NM(823), SITE(7788)); truthy(t12074) ? t12074 : get(o_14612, NM(348), SITE(7789)); }); }))) {
{
Value x02_14626 = add(({ Value t12076 = get(element(get(art2_14619, NM(236), SITE(7790)), 0.0), NM(7), SITE(7791)); add(t12076, get(element(get(art2_14619, NM(236), SITE(7792)), 0.0), NM(61), SITE(7793))); }), Value(0.16)); double x12_14627 = (({ Value t12078 = get(({ Value t12077 = get(art2_14619, NM(236), SITE(7794)); element(t12077, (num(lengthOf(get(art2_14619, NM(236), SITE(7795)), SITE(7796))) - 1.0)); }), NM(7), SITE(7797)); (num(t12078) - num(get(element(get(art2_14619, NM(236), SITE(7798)), 0.0), NM(61), SITE(7799)))); }) - 0.16); double L5_14628 = (x12_14627 - num(x02_14626)); double h4_14629 = Jmin(0.62, (num(get(art2_14619, NM(42), SITE(7800))) * 0.47)); bool light5_14630 = less(({ const Value t12080 = ({ const Value t12079[] = {get(o_14612, NM(193), SITE(7801))}; call(G.hexOf_1607, undefined, t12079, uint32_t(1)); }); ({ const Value t12081[] = {Value(function(w875, "", 2, {}, 2))}; invoke(t12080, NM(132), SITE(7802), t12081, uint32_t(1)); }); }), Value(400.0), 1); Value col_14631 = ({ const Value t12082 = get(o_14612, NM(821), SITE(7803)); truthy(t12082) ? t12082 : (light5_14630 ? TX(743) : TX(730)); });
(void)({ const Value t12084 = ({ const Value t12083[] = {col_14631}; call(tone3_14621, undefined, t12083, uint32_t(1)); }); set(c2_14611, NM(27), t12084, SITE(7804)); t12084; });
(void)({ const double t12085 = 0.92; set(c2_14611, NM(30), Value(t12085), SITE(7805)); t12085; });
(void)({ const Value t12086 = c2_14611; invoke(t12086, NM(119), SITE(7806), nullptr, uint32_t(0)); });
if (truthy(get(o_14612, NM(348), SITE(7807)))) {
{
(void)({ const Value t12087 = c2_14611; ({ const Value t12088[] = {Value((num(x02_14626) - 0.1)), Value((h4_14629 + 0.02))}; invoke(t12087, NM(326), SITE(7808), t12088, uint32_t(2)); }); });
(void)({ const Value t12089 = c2_14611; ({ const Value t12090[] = {Value((x12_14627 + 0.1)), Value((h4_14629 + 0.05))}; invoke(t12089, NM(276), SITE(7809), t12090, uint32_t(2)); }); });
(void)({ const Value t12091 = c2_14611; ({ const Value t12092[] = {Value((x12_14627 + 0.1)), Value((h4_14629 + 0.13))}; invoke(t12091, NM(276), SITE(7810), t12092, uint32_t(2)); }); });
(void)({ const Value t12093 = c2_14611; ({ const Value t12094[] = {add(x02_14626, Value(0.1)), Value((h4_14629 + 0.14))}; invoke(t12093, NM(276), SITE(7811), t12094, uint32_t(2)); }); });
(void)({ const Value t12095 = c2_14611; ({ const Value t12096[] = {Value((num(x02_14626) - 0.1)), Value((h4_14629 + 0.24))}; invoke(t12095, NM(276), SITE(7812), t12096, uint32_t(2)); }); });
(void)({ const Value t12097 = c2_14611; invoke(t12097, NM(277), SITE(7813), nullptr, uint32_t(0)); });
(void)({ const Value t12098 = c2_14611; ({ const Value t12099[] = {add(x02_14626, Value(0.06)), Value(0.27), Value((L5_14628 - 0.12)), Value(0.1)}; invoke(t12098, NM(120), SITE(7814), t12099, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14612, NM(823), SITE(7815)), Value(1.0))) {
{
(void)({ const Value t12100 = c2_14611; ({ const Value t12101[] = {x02_14626, Value((h4_14629 - 0.2))}; invoke(t12100, NM(326), SITE(7816), t12101, uint32_t(2)); }); });
(void)({ const Value t12102 = c2_14611; ({ const Value t12103[] = {add(x02_14626, Value((L5_14628 * 0.46))), Value((h4_14629 - 0.06))}; invoke(t12102, NM(276), SITE(7817), t12103, uint32_t(2)); }); });
(void)({ const Value t12104 = c2_14611; ({ const Value t12105[] = {add(x02_14626, Value((L5_14628 * 0.4))), Value((h4_14629 + 0.05))}; invoke(t12104, NM(276), SITE(7818), t12105, uint32_t(2)); }); });
(void)({ const Value t12106 = c2_14611; ({ const Value t12107[] = {Value(x12_14627), Value((h4_14629 + 0.02))}; invoke(t12106, NM(276), SITE(7819), t12107, uint32_t(2)); }); });
(void)({ const Value t12108 = c2_14611; ({ const Value t12109[] = {add(x02_14626, Value((L5_14628 * 0.56))), Value((h4_14629 - 0.1))}; invoke(t12108, NM(276), SITE(7820), t12109, uint32_t(2)); }); });
(void)({ const Value t12110 = c2_14611; ({ const Value t12111[] = {add(x02_14626, Value((L5_14628 * 0.62))), Value((h4_14629 - 0.17))}; invoke(t12110, NM(276), SITE(7821), t12111, uint32_t(2)); }); });
(void)({ const Value t12112 = c2_14611; invoke(t12112, NM(277), SITE(7822), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14612, NM(823), SITE(7823)), Value(2.0))) {
{ double i_14634 = 0.0;
for (; (i_14634 < 4.0); (i_14634 = (i_14634 + 1.0))) {
{
Value X_14635 = ({ Value t12114 = add(x02_14626, Value(0.05)); add(t12114, Value((i_14634 * 0.2))); });
(void)({ const Value t12115 = c2_14611; ({ const Value t12116[] = {X_14635, Value((h4_14629 - 0.24))}; invoke(t12115, NM(326), SITE(7824), t12116, uint32_t(2)); }); });
(void)({ const Value t12117 = c2_14611; ({ const Value t12118[] = {add(X_14635, Value(0.1)), Value((h4_14629 - 0.24))}; invoke(t12117, NM(276), SITE(7825), t12118, uint32_t(2)); }); });
(void)({ const Value t12119 = c2_14611; ({ const Value t12120[] = {add(X_14635, Value(0.3)), Value((h4_14629 + 0.06))}; invoke(t12119, NM(276), SITE(7826), t12120, uint32_t(2)); }); });
(void)({ const Value t12121 = c2_14611; ({ const Value t12122[] = {add(X_14635, Value(0.2)), Value((h4_14629 + 0.06))}; invoke(t12121, NM(276), SITE(7827), t12122, uint32_t(2)); }); });
(void)({ const Value t12123 = c2_14611; invoke(t12123, NM(277), SITE(7828), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12124 = c2_14611; ({ const Value t12125[] = {Value((x12_14627 + 0.1)), Value((h4_14629 - 0.08))}; invoke(t12124, NM(326), SITE(7829), t12125, uint32_t(2)); }); });
(void)({ const Value t12126 = c2_14611; ({ const Value t12127[] = {add(x02_14626, Value((L5_14628 * 0.6))), Value((h4_14629 + 0.16)), add(x02_14626, Value((L5_14628 * 0.34))), Value((h4_14629 - 0.02))}; invoke(t12126, NM(327), SITE(7830), t12127, uint32_t(4)); }); });
(void)({ const Value t12128 = c2_14611; ({ const Value t12129[] = {add(x02_14626, Value((L5_14628 * 0.18))), Value((h4_14629 - 0.12)), x02_14626, Value((h4_14629 + 0.08))}; invoke(t12128, NM(327), SITE(7831), t12129, uint32_t(4)); }); });
(void)({ const Value t12130 = c2_14611; ({ const Value t12131[] = {add(x02_14626, Value((L5_14628 * 0.2))), Value((h4_14629 - 0.24)), add(x02_14626, Value((L5_14628 * 0.42))), Value((h4_14629 - 0.14))}; invoke(t12130, NM(327), SITE(7832), t12131, uint32_t(4)); }); });
(void)({ const Value t12132 = c2_14611; ({ const Value t12133[] = {add(x02_14626, Value((L5_14628 * 0.66))), Value((h4_14629 - 0.02)), Value((x12_14627 + 0.1)), Value((h4_14629 - 0.08))}; invoke(t12132, NM(327), SITE(7833), t12133, uint32_t(4)); }); });
(void)({ const Value t12134 = c2_14611; invoke(t12134, NM(277), SITE(7834), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12135 = c2_14611; invoke(t12135, NM(204), SITE(7835), nullptr, uint32_t(0)); });
(void)({ const double t12136 = 1.0; set(c2_14611, NM(30), Value(t12136), SITE(7836)); t12136; });
}
}
if (truthy(({ const Value t12137 = get(o_14612, NM(390), SITE(7837)); !truthy(t12137) ? t12137 : art2_14619; }))) {
{
Value X_14636 = get(art2_14619, NM(394), SITE(7838)); Value h4_14637 = add(get(get(art2_14619, NM(825), SITE(7839)), NM(8), SITE(7840)), Value(0.17));
(void)({ const Value t12138 = line10_14620; set(c2_14611, NM(289), t12138, SITE(7841)); t12138; });
(void)({ const Value t12140 = ({ const Value t12139[] = {get(o_14612, NM(193), SITE(7842))}; call(tone3_14621, undefined, t12139, uint32_t(1)); }); set(c2_14611, NM(27), t12140, SITE(7843)); t12140; });
(void)({ const double t12141 = (1.1 * w_14624); set(c2_14611, NM(290), Value(t12141), SITE(7844)); t12141; });
(void)({ const Value t12142 = c2_14611; invoke(t12142, NM(119), SITE(7845), nullptr, uint32_t(0)); });
(void)({ const Value t12143 = c2_14611; ({ const Value t12144[] = {add(X_14636, Value(0.3)), h4_14637}; invoke(t12143, NM(326), SITE(7846), t12144, uint32_t(2)); }); });
(void)({ const Value t12145 = c2_14611; ({ const Value t12146[] = {add(X_14636, Value(0.22)), add(h4_14637, Value(0.3))}; invoke(t12145, NM(276), SITE(7847), t12146, uint32_t(2)); }); });
(void)({ const Value t12147 = c2_14611; ({ const Value t12148[] = {add(X_14636, Value(0.4)), h4_14637}; invoke(t12147, NM(326), SITE(7848), t12148, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_14611; ({ const Value t12150[] = {add(X_14636, Value(0.34)), add(h4_14637, Value(0.3))}; invoke(t12149, NM(276), SITE(7849), t12150, uint32_t(2)); }); });
(void)({ const Value t12151 = c2_14611; invoke(t12151, NM(291), SITE(7850), nullptr, uint32_t(0)); });
(void)({ const Value t12152 = c2_14611; invoke(t12152, NM(119), SITE(7851), nullptr, uint32_t(0)); });
(void)({ const Value t12153 = c2_14611; ({ const Value t12154[] = {Value((num(X_14636) - 0.02)), add(h4_14637, Value(0.36))}; invoke(t12153, NM(326), SITE(7852), t12154, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_14611; ({ const Value t12156[] = {add(X_14636, Value(0.46)), add(h4_14637, Value(0.28))}; invoke(t12155, NM(276), SITE(7853), t12156, uint32_t(2)); }); });
(void)({ const Value t12157 = c2_14611; ({ const Value t12158[] = {add(X_14636, Value(0.44)), add(h4_14637, Value(0.35))}; invoke(t12157, NM(276), SITE(7854), t12158, uint32_t(2)); }); });
(void)({ const Value t12159 = c2_14611; ({ const Value t12160[] = {X_14636, add(h4_14637, Value(0.43))}; invoke(t12159, NM(276), SITE(7855), t12160, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_14611; invoke(t12161, NM(277), SITE(7856), nullptr, uint32_t(0)); });
(void)({ const Value t12162 = c2_14611; invoke(t12162, NM(204), SITE(7857), nullptr, uint32_t(0)); });
(void)({ const Value t12163 = c2_14611; invoke(t12163, NM(291), SITE(7858), nullptr, uint32_t(0)); });
}
}
Value seat3_14625 = (truthy(art2_14619) ? get(art2_14619, NM(801), SITE(7859)) : made(SHAPE(33), {({ const Value t12167 = ({ Value t12165; t12165 = ({ const Value t12166 = get(q2_14622, NM(801), SITE(7860)); if (t12166.none()) goto L12164; element(t12166, 0.0); }); L12164: t12165; }); !t12167.none() ? t12167 : Value(0.0); }), ({ const Value t12171 = ({ Value t12169; t12169 = ({ const Value t12170 = get(q2_14622, NM(801), SITE(7861)); if (t12170.none()) goto L12168; element(t12170, 1.0); }); L12168: t12169; }); !t12171.none() ? t12171 : Value(1.0); })}));
if ((less(get(o_14612, NM(805), SITE(7862)), Value(0.0), 1) && !({ Value t12172 = get(o_14612, NM(152), SITE(7863)); isIn(t12172, G.RIDER_1570); }))) {
{
(void)({ const Value t12173 = line10_14620; set(c2_14611, NM(289), t12173, SITE(7864)); t12173; });
(void)({ const double t12174 = 0.075; set(c2_14611, NM(290), Value(t12174), SITE(7865)); t12174; });
(void)({ const Value t12175 = c2_14611; invoke(t12175, NM(119), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t12176 = c2_14611; ({ const Value t12177[] = {add(get(seat3_14625, NM(7), SITE(7867)), Value(0.16)), Value((num(get(seat3_14625, NM(8), SITE(7868))) - 0.02))}; invoke(t12176, NM(326), SITE(7869), t12177, uint32_t(2)); }); });
(void)({ const Value t12178 = c2_14611; ({ const Value t12179[] = {add(get(seat3_14625, NM(7), SITE(7870)), Value(0.34)), add(get(seat3_14625, NM(8), SITE(7871)), Value(0.2))}; invoke(t12178, NM(276), SITE(7872), t12179, uint32_t(2)); }); });
(void)({ const Value t12180 = c2_14611; ({ const Value t12181[] = {({ Value t12182 = add(get(seat3_14625, NM(7), SITE(7873)), Value(0.36)); add(t12182, Value((0.09 * std::sin((num(time_14618) * 9.0))))); }), add(get(seat3_14625, NM(8), SITE(7874)), Value(0.5))}; invoke(t12180, NM(276), SITE(7875), t12181, uint32_t(2)); }); });
(void)({ const Value t12183 = c2_14611; invoke(t12183, NM(291), SITE(7876), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12188 = ({ const Value t12184 = get(o_14612, NM(822), SITE(7877)); !truthy(t12184) ? t12184 : get(o_14612, NM(98), SITE(7878)); }); !truthy(t12188) ? t12188 : ({ Value t12186; t12186 = ({ const Value t12187 = q2_14622; if (t12187.none()) goto L12185; get(t12187, NM(146), SITE(7879)); }); L12185: t12186; }); }))) {
{
const Value t12189 = listOf(get(q2_14622, NM(146), SITE(7880))); Value x02_14638 = element(t12189, 0.0); Value x12_14639 = element(t12189, 1.0); Value h4_14640 = element(t12189, 2.0); Value b_14641 = ({ Value t12190 = get(o_14612, NM(98), SITE(7881)); f870(t12190, time_14618, get(o_14612, NM(80), SITE(7882))); }); Value C22_14642 = ({ Value t12191 = G.COLS_1605; element(t12191, get(o_14612, NM(98), SITE(7883))); }); double l_14643 = ((num(x12_14639) - num(x02_14638)) / 2.0); double k_14644 = Jmax(1.0, (1.4 / (l_14643 * m3_14615)));
{ double i_14645 = 0.0;
for (; (i_14645 < 2.0); (i_14645 = (i_14645 + 1.0))) {
{
Value X_14646 = add(add(x02_14638, Value((i_14645 * l_14643))), Value((l_14643 / 2.0)));
(void)({ const Value t12194 = ({ const Value t12193[] = {element(C22_14642, i_14645), Value((0.3 + (0.7 * num(element(b_14641, i_14645)))))}; call(G.rgba_1606, undefined, t12193, uint32_t(2)); }); set(c2_14611, NM(27), t12194, SITE(7884)); t12194; });
(void)({ const Value t12195 = c2_14611; ({ const Value t12196[] = {Value((num(X_14646) - ((l_14643 * 0.46) * k_14644))), Value((num(h4_14640) - 0.02)), Value(((l_14643 * 0.92) * k_14644)), Value(0.11)}; invoke(t12195, NM(46), SITE(7885), t12196, uint32_t(4)); }); });
if (less(element(b_14641, i_14645), Value(0.05), 1)) {
{
(void)({ const Value t12198 = ({ const Value t12197[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14641, i_14645))))}; call(G.rgba_1606, undefined, t12197, uint32_t(2)); }); set(c2_14611, NM(27), t12198, SITE(7886)); t12198; });
(void)({ const Value t12199 = c2_14611; ({ const Value t12200[] = {Value((num(X_14646) - (l_14643 * 0.25))), add(h4_14640, Value(0.01)), Value((l_14643 * 0.5)), Value(0.05)}; invoke(t12199, NM(46), SITE(7887), t12200, uint32_t(4)); }); });
double R6_14647 = ({ double t12201 = (0.5 + (1.1 * num(dark5_14617))); (t12201 * (0.6 + (0.4 * num(element(b_14641, i_14645))))); }); Value g_14648 = ({ const Value t12202 = c2_14611; ({ const Value t12203[] = {X_14646, add(h4_14640, Value(0.04)), Value(0.0), X_14646, add(h4_14640, Value(0.04)), Value(R6_14647)}; invoke(t12202, NM(44), SITE(7888), t12203, uint32_t(6)); }); });
(void)({ const Value t12204 = g_14648; ({ const Value t12205[] = {Value(0.0), ({ const Value t12206[] = {element(C22_14642, i_14645), Value(({ double t12207 = (0.35 + (0.35 * num(dark5_14617))); (t12207 * num(element(b_14641, i_14645))); }))}; call(G.rgba_1606, undefined, t12206, uint32_t(2)); })}; invoke(t12204, NM(45), SITE(7889), t12205, uint32_t(2)); }); });
(void)({ const Value t12208 = g_14648; ({ const Value t12209[] = {Value(1.0), ({ const Value t12210[] = {element(C22_14642, i_14645), Value(0.0)}; call(G.rgba_1606, undefined, t12210, uint32_t(2)); })}; invoke(t12208, NM(45), SITE(7890), t12209, uint32_t(2)); }); });
(void)({ const Value t12211 = g_14648; set(c2_14611, NM(27), t12211, SITE(7891)); t12211; });
(void)({ const Value t12212 = c2_14611; ({ const Value t12213[] = {Value((num(X_14646) - R6_14647)), Value((num(h4_14640) - R6_14647)), Value((R6_14647 * 2.0)), Value((R6_14647 * 2.0))}; invoke(t12212, NM(46), SITE(7892), t12213, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12215 = ({ const bool t12214 = (equal(get(o_14612, NM(98), SITE(7893)), TX(741)) && !truthy(get(o_14612, NM(780), SITE(7894)))); !t12214 ? Value(t12214) : get(q2_14622, NM(133), SITE(7895)); }); !truthy(t12215) ? t12215 : Value(less(element(b_14641, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12216 = TX(309); set(c2_14611, NM(27), t12216, SITE(7896)); t12216; });
(void)({ const Value t12217 = c2_14611; ({ const Value t12218[] = {Value((num(element(get(q2_14622, NM(133), SITE(7897)), 0.0)) - (2.0 * w_14624))), Value((num(element(get(q2_14622, NM(133), SITE(7898)), 1.0)) - (2.0 * w_14624))), Value((4.0 * w_14624)), Value((4.0 * w_14624))}; invoke(t12217, NM(46), SITE(7899), t12218, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12219 = get(o_14612, NM(32), SITE(7900)); !truthy(t12219) ? t12219 : Value((Jmod(num(time_14618), 0.8) < 0.4)); }))) {
{
const Value t12220 = listOf((truthy(art2_14619) ? listed({listed({get(art2_14619, NM(394), SITE(7901)), get(get(art2_14619, NM(825), SITE(7902)), NM(8), SITE(7903))}), listed({Value((num(get(art2_14619, NM(166), SITE(7904))) - 0.06)), get(get(art2_14619, NM(826), SITE(7905)), NM(8), SITE(7906))})}) : listed({get(q2_14622, NM(394), SITE(7907)), get(q2_14622, NM(133), SITE(7908))}))); Value e0_14649 = element(t12220, 0.0); Value e1_14650 = element(t12220, 1.0);
(void)({ const Value t12221 = TX(744); set(c2_14611, NM(27), t12221, SITE(7909)); t12221; });
for (Walk t12222(listed({e0_14649, e1_14650})); t12222.next();) { const Value t12223 = listOf(t12222.now()); Value X_14651 = element(t12223, 0.0); Value Y_14652 = element(t12223, 1.0);
(void)({ const Value t12224 = c2_14611; ({ const Value t12225[] = {Value((num(X_14651) - (1.4 * w_14624))), Value(((num(Y_14652) - (1.4 * w_14624)) - 0.06)), Value((2.8 * w_14624)), Value((2.8 * w_14624))}; invoke(t12224, NM(46), SITE(7910), t12225, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14612, NM(824), SITE(7911)))) {
(void)({ Value t12226 = add(get(seat3_14625, NM(7), SITE(7912)), Value(0.62)); Value t12227 = get(seat3_14625, NM(8), SITE(7913)); f876(c2_14611, t12226, t12227, w_14624, line10_14620, tone3_14621, get(o_14612, NM(824), SITE(7914)), time_14618); });
}
(void)({ const Value t12228 = c2_14611; invoke(t12228, NM(40), SITE(7915), nullptr, uint32_t(0)); });
return undefined;
}
// function 55676
Value w913(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_14873 = c.fn->held_()[0]; const double SP_14877 = num(c.fn->held_()[1]); const Value c2_14880 = c.fn->held_()[2]; const Value S110_14908 = c.fn->held_()[3]; const Value K2_14870 = c.fn->held_()[4]; const double i0_14874 = num(c.fn->held_()[5]); const double g_14887 = num(c.fn->held_()[6]); const Value sd_14888 = c.fn->held_()[7]; const double n3_14871 = num(c.fn->held_()[8]); const Value css12_14881 = c.fn->held_()[9]; const Value dark5_14907 = c.fn->held_()[10]; const double hard_14906 = num(c.fn->held_()[11]); const Value z_14872 = c.fn->held_()[12]; const Value x02_14876 = c.fn->held_()[13]; const double N8_14875 = num(c.fn->held_()[14]); const Value Y_14878 = c.fn->held_()[15];  Value side8_14951 = c[0]; Value share9_14952 = c[1]; 

(void)({ const Value t12966 = c2_14880; invoke(t12966, NM(119), SITE(8484), nullptr, uint32_t(0)); });
for (Walk t12967(S110_14908); t12967.next();) { const Value t12968 = t12967.now(); needObject(t12968); Value e_14955 = get(t12968, NM(549), SITE(8485)); Value j_14956 = get(t12968, NM(632), SITE(8486)); Value p_14957 = get(t12968, NM(124), SITE(8487)); Value px3_14958 = get(t12968, NM(185), SITE(8488)); Value py2_14959 = get(t12968, NM(865), SITE(8489)); Value len3_14960 = get(t12968, NM(85), SITE(8490));
{
double w_14961 = f914(p_14957, side8_14951, row9_14873, SP_14877);
double end2_14962 = 1.0;
double reach9_14963 = Jmax(2.0, Jround(((w_14961 * 0.62) / SP_14877)));
(void)({ const Value t12969 = c2_14880; ({ const Value t12970[] = {px3_14958, py2_14959}; invoke(t12969, NM(326), SITE(8491), t12970, uint32_t(2)); }); });
while (((end2_14962 < reach9_14963) && ({ double t12971 = f915((end2_14962 + 1.0), K2_14870, row9_14873, i0_14874, j_14956, side8_14951, g_14887); (t12971 >= (f915(end2_14962, K2_14870, row9_14873, i0_14874, j_14956, side8_14951, g_14887) - 1.2)); }))) {
{
(void)({ const Value t12972 = c2_14880; ({ const Value t12973[] = {add(px3_14958, Value(((num(side8_14951) * end2_14962) * SP_14877))), Value(f915(end2_14962, K2_14870, row9_14873, i0_14874, j_14956, side8_14951, g_14887))}; invoke(t12972, NM(276), SITE(8492), t12973, uint32_t(2)); }); });
(end2_14962 = (end2_14962 + 1.0));
}
}
(void)({ const Value t12974 = c2_14880; ({ const Value t12975[] = {add(px3_14958, Value(((num(side8_14951) * end2_14962) * SP_14877))), Value(f915(end2_14962, K2_14870, row9_14873, i0_14874, j_14956, side8_14951, g_14887))}; invoke(t12974, NM(276), SITE(8493), t12975, uint32_t(2)); }); });
(void)({ const Value t12976 = c2_14880; ({ const Value t12977[] = {add(px3_14958, Value((((num(side8_14951) * end2_14962) * SP_14877) * 0.86))), Value(({ double t12978 = f915(end2_14962, K2_14870, row9_14873, i0_14874, j_14956, side8_14951, g_14887); (t12978 + (num(len3_14960) * 0.34)); }))}; invoke(t12976, NM(276), SITE(8494), t12977, uint32_t(2)); }); });
double lean6_14965 = (((num(({ const Value t12979[] = {sd_14888, Value((1420.0 + n3_14871)), e_14955}; call(G.hash_268, undefined, t12979, uint32_t(3)); })) - 0.5) * w_14961) * 0.34);
{ double q2_14967 = 5.0;
for (; (q2_14967 >= 1.0); (q2_14967 = (q2_14967 - 1.0))) {
{
double u_14968 = (q2_14967 / 5.0);
(void)({ const Value t12981 = c2_14880; ({ const Value t12982[] = {({ Value t12984 = ({ Value t12983 = add(px3_14958, Value((lean6_14965 * u_14968))); add(t12983, Value((((num(side8_14951) * (truthy(double(i32(q2_14967) & i32(1.0))) ? 0.05 : (-0.03))) * w_14961) * (1.2 - u_14968)))); }); add(t12984, Value((((num(side8_14951) * w_14961) * 0.1) * u_14968))); }), add(py2_14959, Value(({ double t12986 = (num(len3_14960) * u_14968); (t12986 * (0.93 + (0.1 * num(({ const Value t12985[] = {sd_14888, Value((1430.0 + q2_14967)), e_14955}; call(G.hash_268, undefined, t12985, uint32_t(3)); }))))); })))}; invoke(t12981, NM(276), SITE(8495), t12982, uint32_t(2)); }); });
}
} }
(void)({ const Value t12987 = c2_14880; invoke(t12987, NM(277), SITE(8496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12989 = ({ const Value t12988[] = {dark5_14907, Value(((0.62 * hard_14906) * num(share9_14952)))}; call(css12_14881, undefined, t12988, uint32_t(2)); }); set(c2_14880, NM(27), t12989, SITE(8497)); t12989; });
(void)({ const Value t12990 = c2_14880; invoke(t12990, NM(204), SITE(8498), nullptr, uint32_t(0)); });
if (less(z_14872, Value(20000.0), 0)) {
{
(void)({ const Value t12991 = c2_14880; invoke(t12991, NM(119), SITE(8499), nullptr, uint32_t(0)); });
for (Walk t12992(S110_14908); t12992.next();) { const Value t12993 = t12992.now(); needObject(t12993); Value e_14969 = get(t12993, NM(549), SITE(8500)); Value p_14970 = get(t12993, NM(124), SITE(8501)); Value px3_14971 = get(t12993, NM(185), SITE(8502)); Value py2_14972 = get(t12993, NM(865), SITE(8503)); Value len3_14973 = get(t12993, NM(85), SITE(8504));
{
double w_14974 = f914(p_14970, side8_14951, row9_14873, SP_14877);
{ double q2_14975 = 0.0;
for (; (q2_14975 < 5.0); (q2_14975 = (q2_14975 + 1.0))) {
{
Value r4_14976 = ({ const Value t12995[] = {sd_14888, Value((1440.0 + q2_14975)), e_14969, Value(n3_14871)}; call(G.hash_268, undefined, t12995, uint32_t(4)); }); double o_14977 = ({ double t12996 = (((q2_14975 - 2.0) * w_14974) * 0.17); (t12996 + (((num(r4_14976) - 0.5) * w_14974) * 0.08)); }); double k_14978 = Jround(((num(add(px3_14971, Value(o_14977))) - num(x02_14876)) / SP_14877));
if ((((k_14978 < 1.0) || (k_14978 > (N8_14875 - 2.0))) || !truthy(q2_14975))) {
continue;
}
double Y0_14979 = ({ double t12997 = (Jmax(num(element(Y_14878, k_14978)), num(py2_14972)) + 1.0); (t12997 + (3.0 * num(r4_14976))); }); double l_14980 = (num(len3_14973) * (0.22 + (0.3 * num(r4_14976)))); double s1_14981 = ((Jsign((o_14977 + 0.01)) * 0.16) * l_14980);
(void)({ const Value t12998 = c2_14880; ({ const Value t12999[] = {add(px3_14971, Value(o_14977)), Value(Y0_14979)}; invoke(t12998, NM(326), SITE(8505), t12999, uint32_t(2)); }); });
(void)({ const Value t13000 = c2_14880; ({ const Value t13001[] = {({ Value t13002 = add(add(px3_14971, Value(o_14977)), Value(s1_14981)); add(t13002, Value(((l_14980 * 0.1) * num(side8_14951)))); }), Value((Y0_14979 + (l_14980 * 0.55)))}; invoke(t13000, NM(276), SITE(8506), t13001, uint32_t(2)); }); });
(void)({ const Value t13003 = c2_14880; ({ const Value t13004[] = {add(add(px3_14971, Value(o_14977)), Value((s1_14981 * 1.6))), Value((Y0_14979 + l_14980))}; invoke(t13003, NM(276), SITE(8507), t13004, uint32_t(2)); }); });
(void)({ const Value t13005 = c2_14880; ({ const Value t13006[] = {({ Value t13007 = add(add(px3_14971, Value(o_14977)), Value((s1_14981 * 1.1))); add(t13007, Value(((num(side8_14951) * l_14980) * 0.3))); }), Value((Y0_14979 + (l_14980 * 0.62)))}; invoke(t13005, NM(276), SITE(8508), t13006, uint32_t(2)); }); });
(void)({ const Value t13008 = c2_14880; invoke(t13008, NM(277), SITE(8509), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13010 = ({ const Value t13009[] = {dark5_14907, Value(((0.42 * hard_14906) * num(share9_14952)))}; call(css12_14881, undefined, t13009, uint32_t(2)); }); set(c2_14880, NM(27), t13010, SITE(8510)); t13010; });
(void)({ const Value t13011 = c2_14880; invoke(t13011, NM(204), SITE(8511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pistol 57459
Value w1003(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14041 = listed({listed({x_15337, Value((num(y_15338) - 0.05))}), listed({add(x_15337, Value(0.01)), add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.17)), add(y_15338, Value(0.03))})}); f964(t14041, 0.045, ({ const Value t14040[] = {TX(834)}; call(tint4_15329, undefined, t14040, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// hat 57552
Value w1028(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4];   
return ({ const Value t14134[] = {listed({listed({Value((num(x_15337) - 0.1)), add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.16)), add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.1)), Value((num(y_15338) - 0.1))}), listed({Value((num(x_15337) - 0.04)), Value((num(y_15338) - 0.1))})}), ({ const Value t14135[] = {({ const Value t14136 = get(o_15335, NM(512), SITE(9139)); truthy(t14136) ? t14136 : TX(821); })}; call(tint4_15329, undefined, t14135, uint32_t(1)); })}; call(area6_15332, undefined, t14134, uint32_t(2)); });
}
// toe 58261
Value f1074(Value l_15630, Value q2_15424, Box* c2_15418, Value suit2_15438, Value L42_15447, bool close3_15435, double down5_15464, Value o_15423, Value base11_15441) { Globals& G = *now_; 
const Value t15050 = listOf(element(get(l_15630, NM(124), SITE(9583)), 4.0)); Value fx2_15631 = element(t15050, 0.0); Value fy2_15632 = element(t15050, 1.0); Value w_15633 = element(get(l_15630, NM(4), SITE(9584)), 4.0);
if (truthy(get(q2_15424, NM(995), SITE(9585)))) {
{
(void)({ const Value t15051 = c2_15418->v; invoke(t15051, NM(119), SITE(9586), nullptr, uint32_t(0)); });
(void)({ const Value t15052 = c2_15418->v; ({ const Value t15053[] = {add(fx2_15631, Value(0.022)), add(fy2_15632, Value(0.004)), Value((num(w_15633) * 1.5)), Value((num(w_15633) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15052, NM(324), SITE(9587), t15053, uint32_t(7)); }); });
(void)({ Value t15056 = c2_15418->v; ({ const Value t15055 = (truthy(suit2_15438) ? get(suit2_15438, NM(408), SITE(9588)) : (truthy(get(l_15630, NM(57), SITE(9589))) ? ({ const Value t15054[] = {L42_15447, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t15054, uint32_t(3)); }) : L42_15447)); set(t15056, NM(27), t15055, SITE(9590)); t15055; }); });
(void)({ const Value t15057 = c2_15418->v; invoke(t15057, NM(204), SITE(9591), nullptr, uint32_t(0)); });
if (((close3_15435 && !truthy(get(l_15630, NM(57), SITE(9592)))) && !truthy(suit2_15438))) {
{
(void)({ const Value t15058 = c2_15418->v; invoke(t15058, NM(119), SITE(9593), nullptr, uint32_t(0)); });
for (Walk t15059(listed({Value(0.0), Value(0.032)})); t15059.next();) { Value d_15635 = t15059.now();
{
(void)({ const Value t15060 = c2_15418->v; ({ const Value t15061[] = {add(add(fx2_15631, d_15635), Value(0.012)), add(fy2_15632, Value(0.012))}; invoke(t15060, NM(326), SITE(9594), t15061, uint32_t(2)); }); });
(void)({ const Value t15062 = c2_15418->v; ({ const Value t15063[] = {add(add(fx2_15631, d_15635), Value(0.022)), Value((num(fy2_15632) - 0.016))}; invoke(t15062, NM(276), SITE(9595), t15063, uint32_t(2)); }); });
}
}
(void)({ const Value t15064 = TX(940); set(c2_15418->v, NM(289), t15064, SITE(9596)); t15064; });
(void)({ const double t15065 = 0.008; set(c2_15418->v, NM(290), Value(t15065), SITE(9597)); t15065; });
(void)({ const Value t15066 = c2_15418->v; invoke(t15066, NM(291), SITE(9598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15634 = (less(fy2_15632, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15067 = c2_15418->v; invoke(t15067, NM(35), SITE(9599), nullptr, uint32_t(0)); });
(void)({ const Value t15068 = c2_15418->v; ({ const Value t15069[] = {fx2_15631, fy2_15632}; invoke(t15068, NM(187), SITE(9600), t15069, uint32_t(2)); }); });
(void)({ const Value t15070 = c2_15418->v; ({ const Value t15071[] = {Value((truthy(down5_15464) ? (-1.2) : up6_15634))}; invoke(t15070, NM(279), SITE(9601), t15071, uint32_t(1)); }); });
(void)({ const Value t15072 = c2_15418->v; invoke(t15072, NM(119), SITE(9602), nullptr, uint32_t(0)); });
(void)({ const Value t15073 = c2_15418->v; ({ const Value t15074[] = {Value(((-num(w_15633)) * 0.85)), Value(0.035)}; invoke(t15073, NM(326), SITE(9603), t15074, uint32_t(2)); }); });
(void)({ const Value t15075 = c2_15418->v; ({ const Value t15076[] = {Value((num(w_15633) * 0.8)), Value(0.035)}; invoke(t15075, NM(276), SITE(9604), t15076, uint32_t(2)); }); });
(void)({ const Value t15077 = c2_15418->v; ({ const Value t15078[] = {Value((num(w_15633) * 1.55)), Value((-0.02))}; invoke(t15077, NM(276), SITE(9605), t15078, uint32_t(2)); }); });
(void)({ const Value t15079 = c2_15418->v; ({ const Value t15080[] = {Value(((-num(w_15633)) * 1.05)), Value((-0.02))}; invoke(t15079, NM(276), SITE(9606), t15080, uint32_t(2)); }); });
(void)({ const Value t15081 = c2_15418->v; invoke(t15081, NM(277), SITE(9607), nullptr, uint32_t(0)); });
(void)({ Value t15087 = c2_15418->v; ({ const Value t15086 = (truthy(suit2_15438) ? get(suit2_15438, NM(408), SITE(9608)) : (truthy(({ const Value t15085 = get(o_15423, NM(168), SITE(9611)); !truthy(t15085) ? t15085 : get(q2_15424, NM(1019), SITE(9612)); })) ? ({ const Value t15082 = o_15423; ({ const Value t15083[] = {get(q2_15424, NM(1019), SITE(9609))}; invoke(t15082, NM(168), SITE(9610), t15083, uint32_t(1)); }); }) : ({ const Value t15084[] = {base11_15441, TX(941), Value(0.75)}; call(G.blend3_1878, undefined, t15084, uint32_t(3)); }))); set(t15087, NM(27), t15086, SITE(9613)); t15086; }); });
if (truthy(get(l_15630, NM(57), SITE(9614)))) {
(void)({ Value t15090 = c2_15418->v; ({ const Value t15089 = ({ const Value t15088[] = {get(c2_15418->v, NM(27), SITE(9615)), TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t15088, uint32_t(3)); }); set(t15090, NM(27), t15089, SITE(9616)); t15089; }); });
}
(void)({ const Value t15091 = c2_15418->v; invoke(t15091, NM(204), SITE(9617), nullptr, uint32_t(0)); });
(void)({ const Value t15092 = c2_15418->v; invoke(t15092, NM(40), SITE(9618), nullptr, uint32_t(0)); });
return undefined;
}
Value w1074(const Call& c) { (void)c; const Value q2_15424 = c.fn->held_()[0]; Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15438 = c.fn->held_()[2]; const Value L42_15447 = c.fn->held_()[3]; const bool close3_15435 = truthy(c.fn->held_()[4]); const double down5_15464 = num(c.fn->held_()[5]); const Value o_15423 = c.fn->held_()[6]; const Value base11_15441 = c.fn->held_()[7]; return Value(f1074(c[0], q2_15424, c2_15418, suit2_15438, L42_15447, close3_15435, down5_15464, o_15423, base11_15441)); }
// function 58462
Value w1093(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15441 = c.fn->held_()[0]; Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15424 = c.fn->held_()[2]; const bool fine2_15433 = truthy(c.fn->held_()[3]); const Value suit2_15438 = c.fn->held_()[4]; const Value pat_15442 = c.fn->held_()[5]; const Value other2_15443 = c.fn->held_()[6]; const Value id_15430 = c.fn->held_()[7]; const Value o_15423 = c.fn->held_()[8]; const double drop4_15465 = num(c.fn->held_()[9]); const bool close3_15435 = truthy(c.fn->held_()[10]); const double m3_15427 = num(c.fn->held_()[11]);   
(void)({ const Value t15260 = base11_15441; set(c2_15418->v, NM(27), t15260, SITE(9714)); t15260; });
(void)({ const Value t15261 = c2_15418->v; ({ const Value t15262[] = {get(q2_15424, NM(365), SITE(9715))}; invoke(t15261, NM(204), SITE(9716), t15262, uint32_t(1)); }); });
if (truthy(get(q2_15424, NM(89), SITE(9717)))) {
{
(void)f1085(q2_15424, c2_15418);
(void)({ const Value t15263 = c2_15418->v; invoke(t15263, NM(204), SITE(9718), nullptr, uint32_t(0)); });
}
}
if ((fine2_15433 && !truthy(suit2_15438))) {
{
Value l_15689 = element(G.PAT_1906, pat_15442);
if (truthy(({ const Value t15265 = ({ const Value t15264 = l_15689; truthy(t15264) ? t15264 : get(q2_15424, NM(1021), SITE(9719)); }); truthy(t15265) ? t15265 : get(q2_15424, NM(1022), SITE(9720)); }))) {
{
(void)({ const Value t15266 = c2_15418->v; invoke(t15266, NM(35), SITE(9721), nullptr, uint32_t(0)); });
(void)({ const Value t15267 = c2_15418->v; ({ const Value t15268[] = {get(q2_15424, NM(365), SITE(9722))}; invoke(t15267, NM(121), SITE(9723), t15268, uint32_t(1)); }); });
if (truthy(l_15689)) {
{
(void)({ Value t15271 = c2_15418->v; ({ const Value t15270 = ((equal(pat_15442, TX(948)) || equal(pat_15442, TX(949))) ? ({ const Value t15269[] = {base11_15441, other2_15443, Value(0.8)}; call(G.blend3_1878, undefined, t15269, uint32_t(3)); }) : other2_15443); set(t15271, NM(27), t15270, SITE(9724)); t15270; }); });
if (truthy(get(q2_15424, NM(987), SITE(9725)))) {
(void)({ Value t15275 = c2_15418->v; ({ const Value t15274 = ({ const Value t15272[] = {({ const Value t15273[] = {base11_15441, TX(950), Value(0.3)}; call(G.blend3_1878, undefined, t15273, uint32_t(3)); }), other2_15443, Value(0.12)}; call(G.blend3_1878, undefined, t15272, uint32_t(3)); }); set(t15275, NM(27), t15274, SITE(9726)); t15274; }); });
}
(void)({ const Value t15276 = c2_15418->v; ({ const Value t15277[] = {element(l_15689, ({ const Value t15278[] = {Value(({ Value t15280 = ({ const Value t15279[] = {id_15430, Value(43.0)}; call(G.hash_268, undefined, t15279, uint32_t(2)); }); (num(t15280) * num(lengthOf(l_15689, SITE(9727)))); }))}; call(G.floor2_1872, undefined, t15278, uint32_t(1)); }))}; invoke(t15276, NM(204), SITE(9728), t15277, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15424, NM(1022), SITE(9729)))) {
{
(void)({ const Value t15281 = TX(951); set(c2_15418->v, NM(27), t15281, SITE(9730)); t15281; });
(void)({ const Value t15282 = c2_15418->v; ({ const Value t15283[] = {element(get(G.PAT_1906, NM(1022), SITE(9731)), 0.0)}; invoke(t15282, NM(204), SITE(9732), t15283, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15424, NM(1021), SITE(9733)))) {
{
(void)({ const Value t15284 = c2_15418->v; invoke(t15284, NM(119), SITE(9734), nullptr, uint32_t(0)); });
(void)({ const Value t15285 = c2_15418->v; ({ const Value t15286[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t15285, NM(324), SITE(9735), t15286, uint32_t(7)); }); });
(void)({ Value t15291 = c2_15418->v; ({ const Value t15290 = (truthy(get(o_15423, NM(168), SITE(9739))) ? ({ const Value t15287 = o_15423; ({ const Value t15288[] = {get(q2_15424, NM(1021), SITE(9736))}; invoke(t15287, NM(168), SITE(9737), t15288, uint32_t(1)); }); }) : ({ const Value t15289[] = {base11_15441, get(q2_15424, NM(1021), SITE(9738)), Value(0.8)}; call(G.blend3_1878, undefined, t15289, uint32_t(3)); })); set(t15291, NM(27), t15290, SITE(9740)); t15290; }); });
(void)({ const Value t15292 = c2_15418->v; invoke(t15292, NM(204), SITE(9741), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15293 = c2_15418->v; invoke(t15293, NM(40), SITE(9742), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15433) {
{
Value G22_15690 = ({ const Value t15294 = c2_15418->v; ({ const Value t15295[] = {Value(0.0), Value((1.05 - drop4_15465)), Value(0.0), Value(0.12)}; invoke(t15294, NM(301), SITE(9743), t15295, uint32_t(4)); }); });
(void)({ const Value t15296 = G22_15690; ({ const Value t15297[] = {Value(0.0), TX(952)}; invoke(t15296, NM(45), SITE(9744), t15297, uint32_t(2)); }); });
(void)({ const Value t15298 = G22_15690; ({ const Value t15299[] = {Value(0.3), TX(953)}; invoke(t15298, NM(45), SITE(9745), t15299, uint32_t(2)); }); });
(void)({ const Value t15300 = G22_15690; ({ const Value t15301[] = {Value(0.42), TX(917)}; invoke(t15300, NM(45), SITE(9746), t15301, uint32_t(2)); }); });
(void)({ const Value t15302 = G22_15690; ({ const Value t15303[] = {Value(1.0), TX(954)}; invoke(t15302, NM(45), SITE(9747), t15303, uint32_t(2)); }); });
(void)({ const Value t15304 = G22_15690; set(c2_15418->v, NM(27), t15304, SITE(9748)); t15304; });
(void)({ const Value t15305 = c2_15418->v; ({ const Value t15306[] = {get(q2_15424, NM(365), SITE(9749))}; invoke(t15305, NM(204), SITE(9750), t15306, uint32_t(1)); }); });
}
}
if (close3_15435) {
{
(void)({ const Value t15307 = TX(955); set(c2_15418->v, NM(289), t15307, SITE(9751)); t15307; });
(void)({ Value t15310 = c2_15418->v; ({ const Value t15309 = ({ const Value t15308[] = {Value(0.011), Value((0.7 / m3_15427))}; call(G.max4_1867, undefined, t15308, uint32_t(2)); }); set(t15310, NM(290), t15309, SITE(9752)); t15309; }); });
(void)({ const Value t15311 = c2_15418->v; invoke(t15311, NM(119), SITE(9753), nullptr, uint32_t(0)); });
(void)({ const Value t15312 = c2_15418->v; ({ const Value t15313[] = {add(element(get(q2_15424, NM(246), SITE(9754)), 0.0), Value(0.2)), Value((num(element(get(q2_15424, NM(246), SITE(9755)), 1.0)) - 0.14))}; invoke(t15312, NM(326), SITE(9756), t15313, uint32_t(2)); }); });
(void)({ const Value t15314 = c2_15418->v; ({ const Value t15315[] = {add(element(get(q2_15424, NM(246), SITE(9757)), 0.0), Value(0.2)), add(element(get(q2_15424, NM(246), SITE(9758)), 1.0), Value(0.06)), add(element(get(q2_15424, NM(246), SITE(9759)), 0.0), Value(0.08)), add(element(get(q2_15424, NM(246), SITE(9760)), 1.0), Value(0.12))}; invoke(t15314, NM(327), SITE(9761), t15315, uint32_t(4)); }); });
(void)({ const Value t15316 = c2_15418->v; ({ const Value t15317[] = {Value((num(element(get(q2_15424, NM(249), SITE(9762)), 0.0)) - 0.13)), add(element(get(q2_15424, NM(249), SITE(9763)), 1.0), Value(0.06))}; invoke(t15316, NM(326), SITE(9764), t15317, uint32_t(2)); }); });
(void)({ const Value t15318 = c2_15418->v; ({ const Value t15319[] = {Value((num(element(get(q2_15424, NM(249), SITE(9765)), 0.0)) - 0.1)), add(element(get(q2_15424, NM(249), SITE(9766)), 1.0), Value(0.24)), add(element(get(q2_15424, NM(249), SITE(9767)), 0.0), Value(0.02)), add(element(get(q2_15424, NM(249), SITE(9768)), 1.0), Value(0.34))}; invoke(t15318, NM(327), SITE(9769), t15319, uint32_t(4)); }); });
if (!truthy(get(q2_15424, NM(1003), SITE(9770)))) {
{
(void)({ const Value t15320 = c2_15418->v; ({ const Value t15321[] = {Value((num(element(get(q2_15424, NM(249), SITE(9771)), 0.0)) - 0.16)), Value((num(element(get(q2_15424, NM(249), SITE(9772)), 1.0)) - 0.06))}; invoke(t15320, NM(326), SITE(9773), t15321, uint32_t(2)); }); });
(void)({ const Value t15322 = c2_15418->v; ({ const Value t15323[] = {Value(0.0), Value((num(element(get(q2_15424, NM(249), SITE(9774)), 1.0)) - 0.06)), add(element(get(q2_15424, NM(246), SITE(9775)), 0.0), Value(0.26)), add(element(get(q2_15424, NM(249), SITE(9776)), 1.0), Value(0.04))}; invoke(t15322, NM(327), SITE(9777), t15323, uint32_t(4)); }); });
}
}
(void)({ const Value t15324 = c2_15418->v; invoke(t15324, NM(291), SITE(9778), nullptr, uint32_t(0)); });
if (truthy(get(q2_15424, NM(1003), SITE(9779)))) {
{
(void)({ const Value t15325 = c2_15418->v; invoke(t15325, NM(119), SITE(9780), nullptr, uint32_t(0)); });
{ double i_15691 = 0.0;
for (; (i_15691 < 26.0); (i_15691 = (i_15691 + 1.0))) {
{
double X_15692 = ((-0.56) + (1.08 * num(({ const Value t15327[] = {Value(9.0), Value(i_15691)}; call(G.hash_268, undefined, t15327, uint32_t(2)); })))); double Y_15693 = (0.5 + (0.5 * num(({ const Value t15328[] = {Value(11.0), Value(i_15691)}; call(G.hash_268, undefined, t15328, uint32_t(2)); })))); double r4_15694 = 0.034;
(void)({ const Value t15329 = c2_15418->v; ({ const Value t15330[] = {Value((X_15692 - r4_15694)), Value(Y_15693)}; invoke(t15329, NM(326), SITE(9781), t15330, uint32_t(2)); }); });
(void)({ const Value t15331 = c2_15418->v; ({ const Value t15332[] = {Value(X_15692), Value((Y_15693 - (r4_15694 * 1.3))), Value((X_15692 + r4_15694)), Value(Y_15693)}; invoke(t15331, NM(327), SITE(9782), t15332, uint32_t(4)); }); });
}
} }
(void)({ const Value t15333 = c2_15418->v; invoke(t15333, NM(291), SITE(9783), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15424, NM(1023), SITE(9784)))) {
{
(void)({ const Value t15334 = c2_15418->v; invoke(t15334, NM(119), SITE(9785), nullptr, uint32_t(0)); });
{ double i_15695 = 0.0;
for (; (i_15695 < 16.0); (i_15695 = (i_15695 + 1.0))) {
{
double X_15696 = ((-0.75) + (i_15695 * 0.085));
(void)({ const Value t15336 = c2_15418->v; ({ const Value t15337[] = {Value(X_15696), Value((1.0 + (0.02 * num(({ const Value t15338[] = {Value(i_15695), Value(3.0)}; call(G.hash_268, undefined, t15338, uint32_t(2)); })))))}; invoke(t15336, NM(326), SITE(9786), t15337, uint32_t(2)); }); });
(void)({ const Value t15339 = c2_15418->v; ({ const Value t15340[] = {Value((X_15696 - 0.05)), Value((1.06 + ({ double t15342 = (less(get(q2_15424, NM(1023), SITE(9787)), Value(1.0), 1) ? 0.07 : 0.0); (t15342 * num(({ const Value t15341[] = {Value(i_15695), Value(4.0)}; call(G.hash_268, undefined, t15341, uint32_t(2)); }))); })))}; invoke(t15339, NM(276), SITE(9788), t15340, uint32_t(2)); }); });
}
} }
(void)({ const Value t15343 = c2_15418->v; invoke(t15343, NM(291), SITE(9789), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// slab4 62477
Value f1229(Value xa_16833, Value xb_16834, Value za_16835, Value zb_16836, Value q2_16837, Value al_16838, Value X0_16802, Value X1_16803, Value c2_16795, Value PX_16800, Value PY_16801, Value world_16796, Value css12_16797) { if (missing(al_16838)) al_16838 = Value(1.0); 
if ((less(xb_16834, X0_16802, 0) || less(xa_16833, X1_16803, 1))) {
return undefined;
}
(void)({ const Value t19078 = c2_16795; invoke(t19078, NM(119), SITE(12106), nullptr, uint32_t(0)); });
(void)({ const Value t19079 = c2_16795; ({ const Value t19080[] = {({ const Value t19081[] = {xa_16833, za_16835}; call(PX_16800, undefined, t19081, uint32_t(2)); }), ({ const Value t19082[] = {({ const Value t19083 = world_16796; ({ const Value t19084[] = {xa_16833}; invoke(t19083, NM(42), SITE(12107), t19084, uint32_t(1)); }); }), za_16835}; call(PY_16801, undefined, t19082, uint32_t(2)); })}; invoke(t19079, NM(326), SITE(12108), t19080, uint32_t(2)); }); });
(void)({ const Value t19085 = c2_16795; ({ const Value t19086[] = {({ const Value t19087[] = {xb_16834, za_16835}; call(PX_16800, undefined, t19087, uint32_t(2)); }), ({ const Value t19088[] = {({ const Value t19089 = world_16796; ({ const Value t19090[] = {xb_16834}; invoke(t19089, NM(42), SITE(12109), t19090, uint32_t(1)); }); }), za_16835}; call(PY_16801, undefined, t19088, uint32_t(2)); })}; invoke(t19085, NM(276), SITE(12110), t19086, uint32_t(2)); }); });
(void)({ const Value t19091 = c2_16795; ({ const Value t19092[] = {({ const Value t19093[] = {xb_16834, zb_16836}; call(PX_16800, undefined, t19093, uint32_t(2)); }), ({ const Value t19094[] = {({ const Value t19095 = world_16796; ({ const Value t19096[] = {xb_16834}; invoke(t19095, NM(42), SITE(12111), t19096, uint32_t(1)); }); }), zb_16836}; call(PY_16801, undefined, t19094, uint32_t(2)); })}; invoke(t19091, NM(276), SITE(12112), t19092, uint32_t(2)); }); });
(void)({ const Value t19097 = c2_16795; ({ const Value t19098[] = {({ const Value t19099[] = {xa_16833, zb_16836}; call(PX_16800, undefined, t19099, uint32_t(2)); }), ({ const Value t19100[] = {({ const Value t19101 = world_16796; ({ const Value t19102[] = {xa_16833}; invoke(t19101, NM(42), SITE(12113), t19102, uint32_t(1)); }); }), zb_16836}; call(PY_16801, undefined, t19100, uint32_t(2)); })}; invoke(t19097, NM(276), SITE(12114), t19098, uint32_t(2)); }); });
(void)({ const Value t19103 = c2_16795; invoke(t19103, NM(277), SITE(12115), nullptr, uint32_t(0)); });
(void)({ const Value t19105 = ({ const Value t19104[] = {q2_16837, al_16838}; call(css12_16797, undefined, t19104, uint32_t(2)); }); set(c2_16795, NM(27), t19105, SITE(12116)); t19105; });
(void)({ const Value t19106 = c2_16795; invoke(t19106, NM(204), SITE(12117), nullptr, uint32_t(0)); });
return undefined;
}
Value w1229(const Call& c) { (void)c; const Value X0_16802 = c.fn->held_()[0]; const Value X1_16803 = c.fn->held_()[1]; const Value c2_16795 = c.fn->held_()[2]; const Value PX_16800 = c.fn->held_()[3]; const Value PY_16801 = c.fn->held_()[4]; const Value world_16796 = c.fn->held_()[5]; const Value css12_16797 = c.fn->held_()[6]; return Value(f1229(c[0], c[1], c[2], c[3], c[4], c[5], X0_16802, X1_16803, c2_16795, PX_16800, PY_16801, world_16796, css12_16797)); }
// function 63927
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17363 = c[0]; 
Value l_17364 = ({ const Value t20543[] = {S44_17363, listed({TX(1342), TX(1118), TX(53)}), ({ const Value t20544 = S44_17363; ({ const Value t20545[] = {Value(2.0), Value(3.0)}; invoke(t20544, NM(1128), SITE(12963), t20545, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20543, uint32_t(3)); });
(void)({ const Value t20546 = l_17364; ({ const Value t20547[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20546, NM(21), SITE(12964), t20547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20548 = S44_17363; ({ Arr* t20549 = array(1); spread(t20549, ({ const Value t20550 = l_17364; ({ const Value t20551[] = {Value(function(w1338, "", 2, {S44_17363}, 2))}; invoke(t20550, NM(16), SITE(12965), t20551, uint32_t(1)); }); })); const Value t20549r = invoke(t20548, NM(292), SITE(12966), t20549->a, uint32_t(t20549->n)); keep(t20549); t20549r; }); })});
if (truthy(({ const Value t20552 = S44_17363; ({ const Value t20553[] = {Value(0.5)}; invoke(t20552, NM(124), SITE(12967), t20553, uint32_t(1)); }); }))) {
(void)({ const Value t20554 = S44_17363; ({ const Value t20555[] = {TX(1388), Value((-22.0)), element(l_17364, 0.0)}; invoke(t20554, NM(1113), SITE(12968), t20555, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20556 = S44_17363; ({ Arr* t20557 = array(1); spread(t20557, ({ const Value t20558 = l_17364; ({ const Value t20559[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20558, NM(16), SITE(12969), t20559, uint32_t(1)); }); })); const Value t20557r = invoke(t20556, NM(292), SITE(12970), t20557->a, uint32_t(t20557->n)); keep(t20557); t20557r; }); })});
(void)(co_await Each{({ const Value t20560 = S44_17363; ({ Arr* t20561 = array(1); spread(t20561, ({ const Value t20562 = l_17364; ({ const Value t20563[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t20562, NM(16), SITE(12971), t20563, uint32_t(1)); }); })); const Value t20561r = invoke(t20560, NM(292), SITE(12972), t20561->a, uint32_t(t20561->n)); keep(t20561); t20561r; }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64131
static Sleeper g1385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17457 = c[0]; 
Value o_17458 = ({ const Value t21015 = S44_17457; ({ const Value t21016[] = {TX(1206), TX(13)}; invoke(t21015, NM(1129), SITE(13273), t21016, uint32_t(2)); }); }); Value h4_17459 = ({ const Value t21017 = S44_17457; ({ const Value t21018[] = {TX(1431), o_17458, made(SHAPE(285), {({ const Value t21019 = S44_17457; ({ const Value t21020[] = {TX(1432), TX(1433), TX(1434)}; invoke(t21019, NM(1128), SITE(13274), t21020, uint32_t(3)); }); }), TX(1435)})}; invoke(t21017, NM(1130), SITE(13275), t21018, uint32_t(3)); }); });
(void)({ const double t21021 = (-1.6); set(h4_17459, NM(1145), Value(t21021), SITE(13276)); t21021; });
(void)(co_await Each{({ const Value t21022 = o_17458; ({ const Value t21023[] = {add(get(S44_17457, NM(7), SITE(13277)), Value(1.8)), get(S44_17457, NM(493), SITE(13278)), made(SHAPE(270), {Value(1.0)})}; invoke(t21022, NM(1127), SITE(13279), t21023, uint32_t(3)); }); })});
(void)({ const double t21024 = (-1.0); set(o_17458, NM(370), Value(t21024), SITE(13280)); t21024; });
Value b_17460 = ({ const Value t21025 = S44_17457; ({ const Value t21026[] = {TX(1436), add(get(S44_17457, NM(7), SITE(13281)), Value(0.9)), Value((num(get(S44_17457, NM(493), SITE(13282))) - 0.05))}; invoke(t21025, NM(411), SITE(13283), t21026, uint32_t(3)); }); });
(void)({ const Value t21027 = S44_17457; ({ const Value t21028[] = {TX(1437), Value((-22.0)), b_17460}; invoke(t21027, NM(1113), SITE(13284), t21028, uint32_t(3)); }); });
(void)({ const bool t21029 = true; set(h4_17459, NM(1132), Value(t21029), SITE(13285)); t21029; });
(void)(co_await Each{({ const Value t21030 = h4_17459; ({ const Value t21031[] = {Value((num(get(S44_17457, NM(7), SITE(13286))) - 0.35)), Value((num(get(S44_17457, NM(493), SITE(13287))) - 0.08)), made(SHAPE(270), {Value(0.7)})}; invoke(t21030, NM(1127), SITE(13288), t21031, uint32_t(3)); }); })});
(void)({ const double t21032 = 1.0; set(h4_17459, NM(370), Value(t21032), SITE(13289)); t21032; });
(void)({ const double t21033 = 1.0; set(h4_17459, NM(990), Value(t21033), SITE(13290)); t21033; });
(void)(co_await Each{({ const Value t21034 = o_17458; ({ const Value t21035[] = {TX(1209), ({ const Value t21036 = S44_17457; ({ const Value t21037[] = {Value(8.0), Value(14.0)}; invoke(t21036, NM(126), SITE(13291), t21037, uint32_t(2)); }); })}; invoke(t21034, NM(1131), SITE(13292), t21035, uint32_t(2)); }); })});
if (truthy(({ const Value t21038 = S44_17457; ({ const Value t21039[] = {Value(0.6)}; invoke(t21038, NM(124), SITE(13293), t21039, uint32_t(1)); }); }))) {
(void)({ const Value t21040 = S44_17457; ({ const Value t21041[] = {TX(1431), Value((-14.0)), h4_17459}; invoke(t21040, NM(1113), SITE(13294), t21041, uint32_t(3)); }); });
}
(void)({ const double t21042 = 0.0; set(h4_17459, NM(990), Value(t21042), SITE(13295)); t21042; });
if (truthy(({ const Value t21043 = S44_17457; ({ const Value t21044[] = {Value(0.5)}; invoke(t21043, NM(124), SITE(13296), t21044, uint32_t(1)); }); }))) {
{
Value p_17461 = ({ const Value t21045 = S44_17457; ({ const Value t21046[] = {TX(42), Value((num(get(h4_17459, NM(7), SITE(13297))) - 1.0)), get(S44_17457, NM(493), SITE(13298)), Value(160.0), made(SHAPE(286), {Value(2.2)})}; invoke(t21045, NM(1140), SITE(13299), t21046, uint32_t(5)); }); });
(void)({ p_17461; undefined; });
(void)({ const Value t21047 = S44_17457; ({ const Value t21048[] = {TX(1438), Value((-26.0)), h4_17459}; invoke(t21047, NM(1113), SITE(13300), t21048, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21049 = o_17458; ({ const Value t21050[] = {TX(1237), Value(2.0)}; invoke(t21049, NM(1131), SITE(13301), t21050, uint32_t(2)); }); })});
}
}
(void)({ const bool t21051 = true; set(b_17460, NM(1135), Value(t21051), SITE(13302)); t21051; });
(void)({ const bool t21052 = false; set(h4_17459, NM(1132), Value(t21052), SITE(13303)); t21052; });
(void)(co_await Each{({ const Value t21053 = o_17458; ({ const Value t21054[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t21053, NM(143), SITE(13304), t21054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64511
Value w1442(const Call& c) { (void)c;     Value q2_17578 = c[0]; 
return Value(({ const bool t21813 = true; set(q2_17578, NM(1135), Value(t21813), SITE(13842)); t21813; }));
}
// wild 65016
Value f1528(Value P15_17758) { Globals& G = *now_; 
(void)({ const Value t22889[] = {TX(1521), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1529, "", 1, {}, 0))}; call(P15_17758, undefined, t22889, uint32_t(4)); });
(void)({ const Value t22890[] = {TX(1522), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0)}), Value(function(w1530, "", 1, {}, 0))}; call(P15_17758, undefined, t22890, uint32_t(4)); });
(void)({ const Value t22891[] = {TX(1523), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17758, undefined, t22891, uint32_t(4)); });
(void)({ const Value t22892[] = {TX(1524), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}), Value(function(w1539, "", 1, {}, 0))}; call(P15_17758, undefined, t22892, uint32_t(4)); });
(void)({ const Value t22893[] = {TX(1525), Value(2.0), made(SHAPE(307), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0), Value(function(w1547, "when", 1, {}, 2))}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17758, undefined, t22893, uint32_t(4)); });
(void)({ const Value t22894[] = {TX(1526), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1549, "", 1, {}, 0))}; call(P15_17758, undefined, t22894, uint32_t(4)); });
(void)({ const Value t22895[] = {TX(1527), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116)}), Value(4.0)}), Value(function(w1551, "", 1, {}, 0))}; call(P15_17758, undefined, t22895, uint32_t(4)); });
(void)({ const Value t22896[] = {TX(1528), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1552, "", 1, {}, 0))}; call(P15_17758, undefined, t22896, uint32_t(4)); });
(void)({ const Value t22897[] = {TX(1529), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(7.0)}), Value(function(w1553, "", 1, {}, 0))}; call(P15_17758, undefined, t22897, uint32_t(4)); });
(void)({ const Value t22898[] = {TX(1530), Value(2.0), made(SHAPE(308), {G.NM_2134, TX(1531), Value(4.0), TX(54)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17758, undefined, t22898, uint32_t(4)); });
(void)({ const Value t22899[] = {TX(1532), Value(2.0), made(SHAPE(309), {G.NM_2134, listed({TX(1125), TX(1116), TX(501)}), Value(6.0), Value(false)}), Value(function(w1558, "", 1, {}, 0))}; call(P15_17758, undefined, t22899, uint32_t(4)); });
(void)({ const Value t22900[] = {TX(1533), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1559, "", 1, {}, 0))}; call(P15_17758, undefined, t22900, uint32_t(4)); });
(void)({ const Value t22901[] = {TX(1534), Value(2.0), made(SHAPE(310), {G.NM_2134, TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1560, "", 1, {}, 0))}; call(P15_17758, undefined, t22901, uint32_t(4)); });
(void)({ const Value t22902[] = {TX(1535), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1562, "", 1, {}, 0))}; call(P15_17758, undefined, t22902, uint32_t(4)); });
(void)({ const Value t22903[] = {TX(1536), Value(2.0), made(SHAPE(263), {listed({TX(48), TX(47)}), listed({TX(1116), TX(1125), TX(501)}), Value(5.0), Value(true)}), Value(function(w1563, "", 1, {}, 0))}; call(P15_17758, undefined, t22903, uint32_t(4)); });
(void)({ const Value t22904[] = {TX(1537), Value(2.0), made(SHAPE(311), {G.NM_2134, listed({TX(272), TX(501), TX(1116)}), Value(4.0), Value(true)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17758, undefined, t22904, uint32_t(4)); });
(void)({ const Value t22905[] = {TX(1538), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501)}), Value(4.0)}), Value(function(w1572, "", 1, {}, 0))}; call(P15_17758, undefined, t22905, uint32_t(4)); });
(void)({ const Value t22906[] = {TX(1539), Value(2.0), made(SHAPE(312), {listed({TX(47), TX(49)}), listed({TX(501), TX(272), TX(1116)}), Value(4.0), Value(true), Value(true)}), Value(function(w1573, "", 1, {}, 0))}; call(P15_17758, undefined, t22906, uint32_t(4)); });
(void)({ const Value t22907[] = {TX(1540), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17758, undefined, t22907, uint32_t(4)); });
(void)({ const Value t22908[] = {TX(1542), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1601, "", 1, {}, 0))}; call(P15_17758, undefined, t22908, uint32_t(4)); });
(void)({ const Value t22909[] = {TX(1543), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1116), TX(1125), TX(501)}), Value(6.0), TX(1544)}), Value(function(w1604, "", 1, {}, 0))}; call(P15_17758, undefined, t22909, uint32_t(4)); });
(void)({ const Value t22910[] = {TX(1545), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541)}), Value(function(w1605, "", 1, {}, 0))}; call(P15_17758, undefined, t22910, uint32_t(4)); });
(void)({ const Value t22911[] = {TX(1546), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541)}), Value(function(w1606, "", 1, {}, 0))}; call(P15_17758, undefined, t22911, uint32_t(4)); });
(void)({ const Value t22912[] = {TX(1547), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(5.0), TX(1541)}), Value(function(w1608, "", 1, {}, 0))}; call(P15_17758, undefined, t22912, uint32_t(4)); });
(void)({ const Value t22913[] = {TX(1548), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(501), TX(1125)}), Value(5.0), TX(1541)}), Value(function(w1609, "", 1, {}, 0))}; call(P15_17758, undefined, t22913, uint32_t(4)); });
(void)({ const Value t22914[] = {TX(1549), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1145), Value(1.0), TX(54), TX(1541)}), Value(function(w1610, "", 1, {}, 0))}; call(P15_17758, undefined, t22914, uint32_t(4)); });
(void)({ const Value t22915[] = {TX(1550), Value(3.0), made(SHAPE(179), {listed({TX(493)}), listed({TX(501), TX(1125)}), Value(6.0)}), Value(function(w1612, "", 1, {}, 0))}; call(P15_17758, undefined, t22915, uint32_t(4)); });
(void)({ const Value t22916[] = {TX(1551), Value(3.0), made(SHAPE(263), {listed({TX(493)}), listed({TX(1125), TX(501)}), Value(7.0), Value(false)}), Value(function(w1617, "", 1, {}, 0))}; call(P15_17758, undefined, t22916, uint32_t(4)); });
(void)({ const Value t22917[] = {TX(1552), Value(3.0), made(SHAPE(200), {listed({TX(493)}), TX(1145), Value(1.0)}), Value(function(w1625, "", 1, {}, 0))}; call(P15_17758, undefined, t22917, uint32_t(4)); });
(void)({ const Value t22918[] = {TX(1553), Value(3.0), made(SHAPE(316), {listed({TX(47)}), TX(501), Value(1.0), TX(54), Value(12.0)}), Value(function(w1632, "", 1, {}, 0))}; call(P15_17758, undefined, t22918, uint32_t(4)); });
(void)({ const Value t22919[] = {TX(1554), Value(3.0), made(SHAPE(179), {listed({TX(47)}), listed({TX(1125), TX(501)}), Value(6.0)}), Value(function(w1636, "", 1, {}, 0))}; call(P15_17758, undefined, t22919, uint32_t(4)); });
(void)({ const Value t22920[] = {TX(1555), Value(3.0), made(SHAPE(179), {listed({TX(56), TX(48)}), listed({TX(272), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1638, "", 1, {}, 0))}; call(P15_17758, undefined, t22920, uint32_t(4)); });
(void)({ const Value t22921[] = {TX(1556), Value(3.0), made(SHAPE(179), {listed({TX(48), TX(49), TX(56), TX(493)}), listed({TX(1125), TX(501)}), Value(7.0)}), Value(function(w1641, "", 1, {}, 0))}; call(P15_17758, undefined, t22921, uint32_t(4)); });
(void)({ const Value t22922[] = {TX(1557), Value(3.0), made(SHAPE(263), {listed({TX(509), TX(560)}), listed({TX(501), TX(1125)}), Value(7.0), Value(false)}), Value(function(w1644, "", 1, {}, 0))}; call(P15_17758, undefined, t22922, uint32_t(4)); });
(void)({ const Value t22923[] = {TX(1558), Value(3.0), made(SHAPE(228), {listed({TX(509)}), TX(1125), Value(1.0), TX(54)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17758, undefined, t22923, uint32_t(4)); });
(void)({ const Value t22924[] = {TX(1559), Value(3.0), made(SHAPE(200), {listed({TX(509)}), listed({TX(1125), TX(272), TX(1116)}), Value(1.0)}), Value(function(w1655, "", 1, {}, 0))}; call(P15_17758, undefined, t22924, uint32_t(4)); });
(void)({ const Value t22925[] = {TX(756), Value(3.0), made(SHAPE(317), {G.NM_2134, TX(1125), Value(1.0), TX(1541), Value(true)}), Value(function(w1658, "", 1, {}, 0))}; call(P15_17758, undefined, t22925, uint32_t(4)); });
(void)({ const Value t22926[] = {TX(1560), Value(3.0), made(SHAPE(268), {listed({TX(191)}), listed({TX(1125), TX(501)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1664, "", 1, {}, 0))}; call(P15_17758, undefined, t22926, uint32_t(4)); });
return undefined;
}
// function 65558
static Sleeper g1601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17920 = c[0]; 
Value v_17921 = (co_await Each{({ const Value t24115 = S44_17920; ({ const Value t24116[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24115, NM(1137), SITE(15385), t24116, uint32_t(1)); }); })});
if (!truthy(v_17921)) {
co_return undefined;
}
Value a2_17922 = ({ const Value t24117 = v_17921; ({ const Value t24118[] = {TX(1131)}; invoke(t24117, NM(143), SITE(15386), t24118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24119 = a2_17922; ({ const Value t24120[] = {add(get(v_17921, NM(158), SITE(15387)), Value(0.5)), get(v_17921, NM(271), SITE(15388))}; invoke(t24119, NM(1127), SITE(15389), t24120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24121 = a2_17922; ({ const Value t24122[] = {TX(530), Value(12.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24121, NM(1131), SITE(15390), t24122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24123 = a2_17922; ({ const Value t24124[] = {({ const Value t24125[] = {S44_17920}; call(G.door_2135, undefined, t24125, uint32_t(1)); }), get(G.Z_2151, NM(621), SITE(15391))}; invoke(t24123, NM(1127), SITE(15392), t24124, uint32_t(2)); }); })});
(void)({ const Value t24126 = S44_17920; ({ const Value t24127[] = {TX(1589), Value((-20.0)), a2_17922}; invoke(t24126, NM(1113), SITE(15393), t24127, uint32_t(3)); }); });
Value buy2_17923 = ({ const Value t24128 = S44_17920; ({ const Value t24129[] = {({ const Value t24130 = a2_17922; ({ const Value t24131[] = {Value(60.0)}; invoke(t24130, NM(636), SITE(15394), t24131, uint32_t(1)); }); })}; invoke(t24128, NM(453), SITE(15395), t24129, uint32_t(1)); }); });
Value t_17924 = ({ const Value t24132 = S44_17920; ({ const Value t24133[] = {({ Obj* t24134 = object(4); copyInto(t24134, ({ const Value t24135 = S44_17920; ({ const Value t24136[] = {TX(1590)}; invoke(t24135, NM(425), SITE(15396), t24136, uint32_t(1)); }); })); t24134->put(NM(896), Value(0.0)); t24134->put(NM(297), Value(1.0)); t24134->put(NM(469), TX(1596)); Value{t24134}; }), TX(13)}; invoke(t24132, NM(1129), SITE(15397), t24133, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24137 = t_17924; ({ const Value t24138[] = {Value((num(get(v_17921, NM(158), SITE(15398))) - 1.4)), get(v_17921, NM(271), SITE(15399)), made(SHAPE(270), {Value(1.0)})}; invoke(t24137, NM(1127), SITE(15400), t24138, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24139 = t_17924; ({ const Value t24140[] = {TX(499), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24139, NM(1131), SITE(15401), t24140, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24141 = t_17924; ({ const Value t24142[] = {TX(117), Value(1.4), made(SHAPE(272), {Value(1.0)})}; invoke(t24141, NM(1131), SITE(15402), t24142, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24143 = v_17921; ({ const Value t24144[] = {t_17924}; invoke(t24143, NM(1138), SITE(15403), t24144, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24145 = S44_17920; ({ const Value t24146[] = {Value(0.6)}; invoke(t24145, NM(1069), SITE(15404), t24146, uint32_t(1)); }); })});
(void)({ const Value t24147 = v_17921; invoke(t24147, NM(1139), SITE(15405), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24148 = S44_17920; ({ const Value t24149[] = {Value(1.1)}; invoke(t24148, NM(1069), SITE(15406), t24149, uint32_t(1)); }); })});
(void)({ const Value t24150 = S44_17920; ({ const Value t24151[] = {TX(1597), Value((-12.0)), v_17921}; invoke(t24150, NM(1113), SITE(15407), t24151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24152 = S44_17920; ({ const Value t24153[] = {Value(1.0)}; invoke(t24152, NM(1069), SITE(15408), t24153, uint32_t(1)); }); })});
(void)({ const Value t24154 = v_17921; invoke(t24154, NM(1161), SITE(15409), nullptr, uint32_t(0)); });
(void)({ const bool t24155 = true; set(buy2_17923, NM(1072), Value(t24155), SITE(15410)); t24155; });
Value LR_17925 = get(get(S44_17920, NM(1083), SITE(15411)), NM(673), SITE(15412));
if (truthy(LR_17925)) {
(void)({ const Value t24158 = ({ const Value t24156 = get(LR_17925, NM(806), SITE(15413)); ({ const Value t24157[] = {Value(function(w1602, "", 1, {a2_17922}, 2))}; invoke(t24156, NM(70), SITE(15414), t24157, uint32_t(1)); }); }); set(LR_17925, NM(806), t24158, SITE(15415)); t24158; });
}
(void)({ const bool t24159 = false; set(a2_17922, NM(1158), Value(t24159), SITE(15416)); t24159; });
(void)({ const Value t24160 = ({ 0.0; undefined; }); set(a2_17922, NM(84), t24160, SITE(15417)); t24160; });
(void)({ const double t24161 = 0.0; set(a2_17922, NM(508), Value(t24161), SITE(15418)); t24161; });
if (!truthy(get(a2_17922, NM(664), SITE(15419)))) {
{
(void)({ const Value t24163 = ({ const Value t24162[] = {S44_17920}; call(G.door_2135, undefined, t24162, uint32_t(1)); }); set(a2_17922, NM(7), t24163, SITE(15420)); t24163; });
(void)({ const Value t24164 = get(G.Z_2151, NM(496), SITE(15421)); set(a2_17922, NM(493), t24164, SITE(15422)); t24164; });
}
}
(void)({ const Value t24165 = S44_17920; ({ const Value t24166[] = {TX(1506), Value((-8.0)), a2_17922}; invoke(t24165, NM(1113), SITE(15423), t24166, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24167 = a2_17922; ({ const Value t24168[] = {add(({ const Value t24169[] = {S44_17920}; call(G.door_2135, undefined, t24169, uint32_t(1)); }), Value(5.0)), get(G.Z_2151, NM(496), SITE(15424)), made(SHAPE(281), {Value(true)})}; invoke(t24167, NM(1127), SITE(15425), t24168, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24170 = a2_17922; ({ const Value t24171[] = {TX(1382), Value(2.5)}; invoke(t24170, NM(1131), SITE(15426), t24171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24172 = a2_17922; ({ const Value t24173[] = {TX(1379), Value(2.4)}; invoke(t24172, NM(1131), SITE(15427), t24173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24174 = a2_17922; ({ const Value t24175[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t24174, NM(1131), SITE(15428), t24175, uint32_t(3)); }); })});
Value c2_17926 = ({ const Value t24180 = ({ const Value t24176 = S44_17920; ({ const Value t24177[] = {Value(0.7)}; invoke(t24176, NM(124), SITE(15429), t24177, uint32_t(1)); }); }); !truthy(t24180) ? t24180 : (co_await Each{({ const Value t24178[] = {S44_17920, Value((num(({ const Value t24179[] = {S44_17920}; call(G.door_2135, undefined, t24179, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7487, undefined, t24178, uint32_t(3)); })}); });
if (truthy(c2_17926)) {
{
Value p_17928 = ({ const Value t24181 = c2_17926; ({ const Value t24182[] = {({ const Value t24183 = S44_17920; invoke(t24183, NM(1159), SITE(15430), nullptr, uint32_t(0)); })}; invoke(t24181, NM(143), SITE(15431), t24182, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24184 = S44_17920; ({ const Value t24185[] = {({ const Value t24186 = p_17928; ({ const Value t24187[] = {Value((num(get(a2_17922, NM(7), SITE(15432))) - 0.9)), get(G.Z_2151, NM(496), SITE(15433)), made(SHAPE(281), {Value(true)})}; invoke(t24186, NM(1127), SITE(15434), t24187, uint32_t(3)); }); }), ({ const Value t24188 = a2_17922; ({ const Value t24189[] = {TX(1209), Value(3.0)}; invoke(t24188, NM(1131), SITE(15435), t24189, uint32_t(2)); }); })}; invoke(t24184, NM(292), SITE(15436), t24185, uint32_t(2)); }); })});
(void)({ const double t24190 = (-1.0); set(a2_17922, NM(370), Value(t24190), SITE(15437)); t24190; });
(void)(co_await Each{({ const Value t24191 = S44_17920; ({ const Value t24192[] = {({ const Value t24193 = p_17928; ({ const Value t24194[] = {TX(1376), Value(6.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t24193, NM(1131), SITE(15438), t24194, uint32_t(3)); }); }), ({ const Value t24195 = a2_17922; ({ const Value t24196[] = {TX(1379), Value(6.0)}; invoke(t24195, NM(1131), SITE(15439), t24196, uint32_t(2)); }); })}; invoke(t24191, NM(292), SITE(15440), t24192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24197 = a2_17922; ({ const Value t24198[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24197, NM(1131), SITE(15441), t24198, uint32_t(3)); }); })});
(void)({ const Value t24199 = S44_17920; ({ const Value t24200[] = {({ const Value t24201 = Value(function(w1603, "", 0, {a2_17922, c2_17926}, 0)); call(t24201, undefined, nullptr, uint32_t(0)); })}; invoke(t24199, NM(453), SITE(15442), t24200, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24202 = c2_17926; ({ const Value t24203[] = {p_17928}; invoke(t24202, NM(1138), SITE(15443), t24203, uint32_t(1)); }); })});
(void)({ const Value t24204 = c2_17926; invoke(t24204, NM(1139), SITE(15444), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24205 = S44_17920; ({ const Value t24206[] = {Value(2.0)}; invoke(t24205, NM(1069), SITE(15445), t24206, uint32_t(1)); }); })});
(void)({ const Value t24207 = S44_17920; ({ const Value t24208[] = {TX(1185), Value((-10.0)), c2_17926}; invoke(t24207, NM(1113), SITE(15446), t24208, uint32_t(3)); }); });
(void)({ const Value t24209 = c2_17926; invoke(t24209, NM(1161), SITE(15447), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24210 = a2_17922; ({ const Value t24211[] = {Value(1.0)}; invoke(t24210, NM(143), SITE(15448), t24211, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66546
Value w1705(const Call& c) { (void)c;   const Value S44_18172 = c.fn->held_()[0];  Value a2_18177 = c[0]; 
return ({ const Value t26128 = a2_18177; ({ const Value t26129[] = {get(a2_18177, NM(428), SITE(16721)), get(S44_18172, NM(493), SITE(16722))}; invoke(t26128, NM(1127), SITE(16723), t26129, uint32_t(2)); }); });
}
// function 66550
Value w1708(const Call& c) { (void)c;     Value a2_18182 = c[0]; 
return ({ const Value t26134 = a2_18182; ({ const Value t26135[] = {Value((-1.0))}; invoke(t26134, NM(143), SITE(16726), t26135, uint32_t(1)); }); });
}
// function 66801
static Sleeper g1733(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18258 = c[0]; 
Value T6_18259 = ({ const Value t26663 = get(S44_18258, NM(1083), SITE(17085)); ({ const Value t26664[] = {S44_18258, get(S44_18258, NM(7), SITE(17086))}; invoke(t26663, NM(1165), SITE(17087), t26664, uint32_t(2)); }); });
if (!truthy(T6_18259)) {
co_return undefined;
}
Value L5_18260 = get(get(S44_18258, NM(219), SITE(17088)), NM(104), SITE(17089)); Value k_18261 = (equal(L5_18260, TX(493)) ? TX(1602) : (equal(L5_18260, TX(509)) ? TX(1491) : (equal(L5_18260, TX(47)) ? TX(1588) : (equal(L5_18260, TX(48)) ? TX(1223) : TX(914))))); const Value t26666 = listOf(({ const Value t26665[] = {T6_18259}; call(G.seats2_2139, undefined, t26665, uint32_t(1)); })); Value p_18262 = element(t26666, 0.0); Value q2_18263 = element(t26666, 1.0); Value a2_18264 = ({ const Value t26667 = S44_18258; ({ const Value t26668[] = {({ const Value t26669 = S44_18258; ({ const Value t26670[] = {TX(1119), TX(1342)}; invoke(t26669, NM(1128), SITE(17090), t26670, uint32_t(2)); }); }), TX(13)}; invoke(t26667, NM(1129), SITE(17091), t26668, uint32_t(2)); }); }); Value b_18265 = ({ const Value t26671 = S44_18258; ({ const Value t26672[] = {TX(1342), TX(13)}; invoke(t26671, NM(1129), SITE(17092), t26672, uint32_t(2)); }); });
(void)({ const Value t26673 = b_18265; const Value t26675 = get(t26673, NM(7), SITE(17093)); const double t26676 = (num(t26675) - 0.9); set(t26673, NM(7), Value(t26676), SITE(17094)); t26676; });
(void)(co_await Each{({ const Value t26677 = S44_18258; ({ const Value t26678[] = {({ const Value t26679 = a2_18264; ({ const Value t26680[] = {element(p_18262, 0.0), element(p_18262, 1.0)}; invoke(t26679, NM(1127), SITE(17095), t26680, uint32_t(2)); }); }), ({ const Value t26681 = b_18265; ({ const Value t26682[] = {element(q2_18263, 0.0), element(q2_18263, 1.0)}; invoke(t26681, NM(1127), SITE(17096), t26682, uint32_t(2)); }); })}; invoke(t26677, NM(292), SITE(17097), t26678, uint32_t(2)); }); })});
(void)({ const Value t26683 = element(p_18262, 2.0); set(a2_18264, NM(370), t26683, SITE(17098)); t26683; });
(void)({ const Value t26684 = element(q2_18263, 2.0); set(b_18265, NM(370), t26684, SITE(17099)); t26684; });
(void)({ const Value t26688 = ({ const Value t26687 = ({ const Value t26686 = ({ const Value t26685 = TX(1619); set(b_18265, NM(361), t26685, SITE(17100)); t26685; }); set(b_18265, NM(723), t26686, SITE(17101)); t26686; }); set(a2_18264, NM(361), t26687, SITE(17102)); t26687; }); set(a2_18264, NM(723), t26688, SITE(17103)); t26688; });
Value f3_18266 = ({ const Value t26689 = S44_18258; ({ const Value t26690[] = {TX(780), get(T6_18259, NM(7), SITE(17104)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1620)})}; invoke(t26689, NM(411), SITE(17105), t26690, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26691 = S44_18258; ({ const Value t26692[] = {({ const Value t26693 = a2_18264; ({ const Value t26694[] = {TX(1619), Value(9.0), made(SHAPE(184), {TX(1123), TX(1620)})}; invoke(t26693, NM(1131), SITE(17106), t26694, uint32_t(3)); }); }), ({ const Value t26695 = b_18265; ({ const Value t26696[] = {TX(1464), Value(9.0)}; invoke(t26695, NM(1131), SITE(17107), t26696, uint32_t(2)); }); })}; invoke(t26691, NM(292), SITE(17108), t26692, uint32_t(2)); }); })});
Value d_18267 = ({ const Value t26697 = S44_18258; ({ const Value t26698[] = {k_18261, null, made(SHAPE(287), {Value(Jmin(40.0, num(add(element(get(S44_18258, NM(603), SITE(17109)), 1.0), Value(2.0))))), get(G.Z_2151, NM(158), SITE(17110))})}; invoke(t26697, NM(1130), SITE(17111), t26698, uint32_t(3)); }); });
(void)({ const double t26699 = (-1.0); set(d_18267, NM(370), Value(t26699), SITE(17112)); t26699; });
(void)(co_await Each{({ const Value t26700 = d_18267; ({ const Value t26701[] = {add(get(T6_18259, NM(7), SITE(17113)), Value(3.0)), get(G.Z_2151, NM(158), SITE(17114)), made(SHAPE(270), {Value(1.2)})}; invoke(t26700, NM(1127), SITE(17115), t26701, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26702 = S44_18258; ({ const Value t26703[] = {Value(1.6)}; invoke(t26702, NM(1069), SITE(17116), t26703, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26704 = d_18267; ({ const Value t26705[] = {add(get(T6_18259, NM(7), SITE(17117)), Value(0.5)), Value((G.TZ_2106 + 0.35)), made(SHAPE(270), {Value(3.4)})}; invoke(t26704, NM(1127), SITE(17118), t26705, uint32_t(3)); }); })});
(void)({ const bool t26706 = true; set(f3_18266, NM(1135), Value(t26706), SITE(17119)); t26706; });
(void)({ const double t26707 = 0.4; set(d_18267, NM(990), Value(t26707), SITE(17120)); t26707; });
(void)({ const Value t26708 = S44_18258; ({ const Value t26709[] = {TX(1440), Value((-18.0)), b_18265}; invoke(t26708, NM(1113), SITE(17121), t26709, uint32_t(3)); }); });
(void)({ const double t26710 = 0.0; set(a2_18264, NM(723), Value(t26710), SITE(17122)); t26710; });
(void)({ const Value t26711 = TX(1320); set(b_18265, NM(723), t26711, SITE(17123)); t26711; });
(void)({ const Value t26712 = S44_18258; ({ const Value t26713[] = {({ const Value t26714 = b_18265; ({ const Value t26715[] = {TX(1464), Value(3.0)}; invoke(t26714, NM(1131), SITE(17124), t26715, uint32_t(2)); }); })}; invoke(t26712, NM(453), SITE(17125), t26713, uint32_t(1)); }); });
(void)({ const Value t26716 = S44_18258; ({ const Value t26717[] = {({ const Value t26718 = d_18267; ({ const Value t26719[] = {Value(1.0), made(SHAPE(270), {Value(5.0)})}; invoke(t26718, NM(143), SITE(17126), t26719, uint32_t(2)); }); })}; invoke(t26716, NM(453), SITE(17127), t26717, uint32_t(1)); }); });
(void)({ const Value t26720 = a2_18264; ({ const Value t26721[] = {TX(1506), Value((-16.0))}; invoke(t26720, NM(1173), SITE(17128), t26721, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26722 = a2_18264; ({ const Value t26723[] = {add(get(T6_18259, NM(7), SITE(17129)), Value(4.0)), Value(24.4), made(SHAPE(281), {Value(true)})}; invoke(t26722, NM(1127), SITE(17130), t26723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26724 = a2_18264; ({ const Value t26725[] = {TX(1379), Value(2.0)}; invoke(t26724, NM(1131), SITE(17131), t26725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26726 = a2_18264; ({ const Value t26727[] = {TX(1209), Value(2.0)}; invoke(t26726, NM(1131), SITE(17132), t26727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26728 = a2_18264; ({ const Value t26729[] = {Value((num(get(T6_18259, NM(7), SITE(17133))) - 1.4)), Value(24.3)}; invoke(t26728, NM(1127), SITE(17134), t26729, uint32_t(2)); }); })});
(void)({ const Value t26730 = S44_18258; ({ const Value t26731[] = {TX(1488), Value((-20.0)), b_18265}; invoke(t26730, NM(1113), SITE(17135), t26731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26732 = S44_18258; ({ const Value t26733[] = {({ const Value t26734 = b_18265; ({ const Value t26735[] = {TX(1464), Value(3.0)}; invoke(t26734, NM(1131), SITE(17136), t26735, uint32_t(2)); }); }), ({ const Value t26736 = a2_18264; ({ const Value t26737[] = {TX(1237), Value(3.0)}; invoke(t26736, NM(1131), SITE(17137), t26737, uint32_t(2)); }); })}; invoke(t26732, NM(292), SITE(17138), t26733, uint32_t(2)); }); })});
(void)({ const double t26738 = 0.0; set(b_18265, NM(723), Value(t26738), SITE(17139)); t26738; });
(void)({ const Value t26739 = TX(500); set(b_18265, NM(361), t26739, SITE(17140)); t26739; });
(void)(co_await Each{({ const Value t26740 = S44_18258; ({ const Value t26741[] = {({ const Value t26742 = a2_18264; ({ const Value t26743[] = {Value((-1.0))}; invoke(t26742, NM(143), SITE(17141), t26743, uint32_t(1)); }); }), ({ const Value t26744 = b_18265; ({ const Value t26745[] = {Value((-1.0))}; invoke(t26744, NM(143), SITE(17142), t26745, uint32_t(1)); }); })}; invoke(t26740, NM(292), SITE(17143), t26741, uint32_t(2)); }); })});
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66902
static Sleeper g1744(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18287 = c[0]; 
Value k_18288 = (equal(get(get(S44_18287, NM(219), SITE(17233)), NM(104), SITE(17234)), TX(493)) ? TX(1142) : TX(1685)); Value o_18289 = ({ const Value t26881 = S44_18287; ({ const Value t26882[] = {TX(53), TX(13)}; invoke(t26881, NM(1129), SITE(17235), t26882, uint32_t(2)); }); }); Value d_18290 = ({ const Value t26883 = S44_18287; ({ const Value t26884[] = {TX(1587), o_18289, made(SHAPE(273), {Value(false)})}; invoke(t26883, NM(1130), SITE(17236), t26884, uint32_t(3)); }); }); Value l_18291 = ({ const Value t26885 = global(NM(122), SITE(17237)); ({ const Value t26886[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1745, "", 2, {S44_18287, k_18288}, 2))}; invoke(t26885, NM(123), SITE(17238), t26886, uint32_t(2)); }); });
(void)({ const Value t26887 = o_18289; const Value t26889 = get(t26887, NM(7), SITE(17239)); const double t26890 = (num(t26889) - 6.0); set(t26887, NM(7), Value(t26890), SITE(17240)); t26890; });
(void)({ const Value t26891 = S44_18287; ({ const Value t26892[] = {k_18288, Value((-17.0)), element(l_18291, 0.0)}; invoke(t26891, NM(1113), SITE(17241), t26892, uint32_t(3)); }); });
(void)({ const Value t26893 = S44_18287; ({ const Value t26894[] = {k_18288, Value((-19.0)), element(l_18291, 3.0), Value(3.0)}; invoke(t26893, NM(1113), SITE(17242), t26894, uint32_t(4)); }); });
(void)({ const Value t26895 = S44_18287; ({ const Value t26896[] = {({ const Value t26897 = Value(function(w1746, "", 0, {S44_18287, k_18288, l_18291}, 0)); call(t26897, undefined, nullptr, uint32_t(0)); })}; invoke(t26895, NM(453), SITE(17243), t26896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26898 = S44_18287; ({ Arr* t26899 = array(2); t26899->push(({ const Value t26900 = o_18289; ({ const Value t26901[] = {Value((num(get(S44_18287, NM(7), SITE(17244))) - 3.0)), Value((num(get(G.Z_2151, NM(158), SITE(17245))) - 0.4)), made(SHAPE(270), {Value(0.8)})}; invoke(t26900, NM(1127), SITE(17246), t26901, uint32_t(3)); }); })); spread(t26899, ({ const Value t26902 = l_18291; ({ const Value t26903[] = {Value(function(w1747, "", 2, {S44_18287}, 2))}; invoke(t26902, NM(16), SITE(17247), t26903, uint32_t(1)); }); })); const Value t26899r = invoke(t26898, NM(292), SITE(17248), t26899->a, uint32_t(t26899->n)); keep(t26899); t26899r; }); })});
(void)({ const Value t26904[] = {S44_18287, d_18290, Value((-16.0))}; call(G.bark_2155, undefined, t26904, uint32_t(3)); });
(void)(co_await Each{({ const Value t26905 = o_18289; ({ const Value t26906[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26905, NM(143), SITE(17249), t26906, uint32_t(2)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 68772
Value f1818(Value P15_18569) { Globals& G = *now_; 
Value MO_18570 = listed({TX(191)});
(void)({ Value t28571 = made(SHAPE(348), {TX(501), Value(3.0)}); f1819(TX(1747), 0.0, t28571, Value(function(w1822, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28572 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1819(TX(1748), 0.0, t28572, Value(function(w1823, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28573 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(6.0)}); f1819(TX(1749), 0.0, t28573, Value(function(w1824, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28574 = made(SHAPE(348), {listed({TX(1125), TX(1116), TX(501)}), Value(5.0)}); f1819(TX(1750), 0.0, t28574, Value(function(w1825, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28575 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(7.0)}); f1819(TX(1751), 0.0, t28575, Value(function(w1831, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28576 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1819(TX(1752), 2.0, t28576, Value(function(w1836, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28577 = made(SHAPE(348), {listed({TX(1125), TX(501)}), Value(4.0)}); f1819(TX(1753), 1.0, t28577, Value(function(w1837, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28578 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1819(TX(1754), 2.0, t28578, Value(function(w1840, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28579 = made(SHAPE(362), {listed({TX(1125), TX(501)}), Value(6.0), TX(1718)}); f1819(TX(1755), 3.0, t28579, Value(function(w1845, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28580 = made(SHAPE(363), {TX(1116), Value(1.0), TX(1718), Value(true)}); f1819(TX(1756), 3.0, t28580, Value(function(w1848, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28581 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(5.0)}); f1820(TX(1757), 0.0, t28581, Value(function(w1849, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28582 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(3.4)}); f1820(TX(1758), 0.0, t28582, Value(function(w1856, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28583 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1821(TX(1759), 0.0, t28583, Value(function(w1857, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28584 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1821(TX(1760), 0.0, t28584, Value(function(w1858, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28585 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1761), 1.0, t28585, Value(function(w1859, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28586 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(6.0)}); f1820(TX(1762), 1.0, t28586, Value(function(w1860, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28587 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(6.0)}); f1820(TX(1763), 1.0, t28587, Value(function(w1867, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28588 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1764), 1.0, t28588, Value(function(w1874, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28589 = made(SHAPE(362), {TX(501), Value(6.0), TX(1718)}); f1820(TX(1765), 2.0, t28589, Value(function(w1875, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28590 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1820(TX(1766), 2.0, t28590, Value(function(w1881, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ Value t28591 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1820(TX(1767), 3.0, t28591, Value(function(w1884, "", 1, {}, 0)), P15_18569, MO_18570); });
(void)({ G.idle_7505; undefined; });
return undefined;
}
// function 68963
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18658 = c[0]; 
Value a2_18659 = ({ const Value t29085 = S44_18658; ({ const Value t29086[] = {TX(1363), TX(13)}; invoke(t29085, NM(1129), SITE(18647), t29086, uint32_t(2)); }); }); Value b_18660 = ({ const Value t29087 = S44_18658; ({ const Value t29088[] = {TX(1566), add(get(S44_18658, NM(7), SITE(18648)), Value(0.5)), get(S44_18658, NM(493), SITE(18649)), made(SHAPE(279), {({ const Value t29089 = S44_18658; ({ const Value t29090[] = {TX(1772), TX(1283), TX(1773)}; invoke(t29089, NM(1128), SITE(18650), t29090, uint32_t(3)); }); })})}; invoke(t29087, NM(411), SITE(18651), t29088, uint32_t(4)); }); }); Value k_18661 = ({ const Value t29091 = S44_18658; ({ const Value t29092[] = {TX(1436), Value((num(get(S44_18658, NM(7), SITE(18652))) - 0.5)), add(get(S44_18658, NM(493), SITE(18653)), Value(0.03))}; invoke(t29091, NM(411), SITE(18654), t29092, uint32_t(3)); }); });
(void)({ const Value t29093 = TX(1774); set(a2_18659, NM(891), t29093, SITE(18655)); t29093; });
(void)(co_await Each{({ const Value t29094 = a2_18659; ({ const Value t29095[] = {get(S44_18658, NM(7), SITE(18656)), get(S44_18658, NM(493), SITE(18657))}; invoke(t29094, NM(1127), SITE(18658), t29095, uint32_t(2)); }); })});
(void)({ const double t29096 = 1.0; set(a2_18659, NM(370), Value(t29096), SITE(18659)); t29096; });
(void)(co_await Each{({ const Value t29097 = a2_18659; ({ const Value t29098[] = {TX(804), ({ const Value t29099 = S44_18658; ({ const Value t29100[] = {Value(4.0), Value(7.0)}; invoke(t29099, NM(126), SITE(18660), t29100, uint32_t(2)); }); })}; invoke(t29097, NM(1131), SITE(18661), t29098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29101 = a2_18659; ({ const Value t29102[] = {TX(1235), ({ const Value t29103 = S44_18658; ({ const Value t29104[] = {Value(5.0), Value(9.0)}; invoke(t29103, NM(126), SITE(18662), t29104, uint32_t(2)); }); })}; invoke(t29101, NM(1131), SITE(18663), t29102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29105 = a2_18659; ({ const Value t29106[] = {TX(117), ({ const Value t29107 = S44_18658; ({ const Value t29108[] = {Value(3.0), Value(6.0)}; invoke(t29107, NM(126), SITE(18664), t29108, uint32_t(2)); }); })}; invoke(t29105, NM(1131), SITE(18665), t29106, uint32_t(2)); }); })});
if (truthy(({ const Value t29109 = S44_18658; ({ const Value t29110[] = {Value(0.6)}; invoke(t29109, NM(124), SITE(18666), t29110, uint32_t(1)); }); }))) {
{
Value c2_18662 = ({ const Value t29111 = S44_18658; ({ const Value t29112[] = {TX(1399), TX(9)}; invoke(t29111, NM(1129), SITE(18667), t29112, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29113 = c2_18662; ({ const Value t29114[] = {add(get(S44_18658, NM(7), SITE(18668)), Value(1.3)), get(S44_18658, NM(493), SITE(18669))}; invoke(t29113, NM(1127), SITE(18670), t29114, uint32_t(2)); }); })});
(void)({ const double t29115 = (-1.0); set(c2_18662, NM(370), Value(t29115), SITE(18671)); t29115; });
(void)(co_await Each{({ const Value t29116 = S44_18658; ({ const Value t29117[] = {({ const Value t29118 = c2_18662; ({ const Value t29119[] = {TX(925), Value(2.0)}; invoke(t29118, NM(1131), SITE(18672), t29119, uint32_t(2)); }); }), ({ const Value t29120 = a2_18659; ({ const Value t29121[] = {TX(497), Value(3.0)}; invoke(t29120, NM(1131), SITE(18673), t29121, uint32_t(2)); }); })}; invoke(t29116, NM(292), SITE(18674), t29117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29122 = S44_18658; ({ const Value t29123[] = {({ const Value t29124 = c2_18662; ({ const Value t29125[] = {TX(117), Value(4.0)}; invoke(t29124, NM(1131), SITE(18675), t29125, uint32_t(2)); }); }), ({ const Value t29126 = a2_18659; ({ const Value t29127[] = {TX(1209), Value(4.0)}; invoke(t29126, NM(1131), SITE(18676), t29127, uint32_t(2)); }); })}; invoke(t29122, NM(292), SITE(18677), t29123, uint32_t(2)); }); })});
(void)({ const Value t29128 = S44_18658; ({ const Value t29129[] = {({ const Value t29130 = c2_18662; ({ const Value t29131[] = {Value(1.0)}; invoke(t29130, NM(143), SITE(18678), t29131, uint32_t(1)); }); })}; invoke(t29128, NM(453), SITE(18679), t29129, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29132 = a2_18659; ({ const Value t29133[] = {TX(1129), Value(2.0)}; invoke(t29132, NM(1131), SITE(18680), t29133, uint32_t(2)); }); })});
(void)({ const bool t29134 = true; set(k_18661, NM(1135), Value(t29134), SITE(18681)); t29134; });
(void)({ const double t29135 = 1.0; set(b_18660, NM(1142), Value(t29135), SITE(18682)); t29135; });
(void)({ const bool t29136 = true; set(b_18660, NM(1135), Value(t29136), SITE(18683)); t29136; });
(void)(co_await Each{({ const Value t29137 = a2_18659; ({ const Value t29138[] = {Value((-1.0))}; invoke(t29137, NM(143), SITE(18684), t29138, uint32_t(1)); }); })});
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 73341
Value w1968(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19492 = c.fn->held_()[0]; const Value t1_19493 = c.fn->held_()[1]; const double W9_19476 = num(c.fn->held_()[2]); const Value size2_19495 = c.fn->held_()[3]; const Value q2_19491 = c.fn->held_()[4]; const Value wide4_19494 = c.fn->held_()[5]; const Value seed2_19472 = c.fn->held_()[6]; const Value ends4_19496 = c.fn->held_()[7]; const Value p_19474 = c.fn->held_()[8];  Value x_19497 = c[0]; Value y_19498 = c[1]; 
double t_19499 = Jmax(0.02, num(({ const Value t31198[] = {t0_19492, t1_19493, y_19498}; call(G.mix3_265, undefined, t31198, uint32_t(3)); }))); double Z7_19500 = (1.0 / t_19499); double u_19501 = (((num(x_19497) / W9_19476) * 2.0) - 1.0); Value lod_19502 = ({ const Value t31199[] = {Value((t_19499 * num(size2_19495))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31199, uint32_t(3)); });
(void)({ const Value t31200[] = {Value((((u_19501 * num(wide4_19494)) * Z7_19500) * num(size2_19495))), Value((Z7_19500 * num(size2_19495))), lod_19502}; call(q2_19491, undefined, t31200, uint32_t(3)); });
double U2_19503 = std::fabs(u_19501); double e_19504 = ({ double t31214 = ({ double t31211 = (1.0 - num(({ const Value t31201[] = {Value(({ double t31208 = (U2_19503 + (0.22 * num(({ const Value t31202[] = {Value(({ double t31203 = (num(x_19497) * 0.16); (t31203 + (num(seed2_19472) * 0.137)); })), Value(((num(y_19498) * 0.22) + 0.5))}; call(G.fb_2264, undefined, t31202, uint32_t(2)); })))); (t31208 + ((U2_19503 > 0.3) ? ({ double t31207 = (0.34 * num(({ const Value t31204[] = {Value(U2_19503), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31204, uint32_t(3)); }))); (t31207 * num(({ const Value t31205[] = {Value(({ double t31206 = (num(x_19497) * 0.5); (t31206 + (num(seed2_19472) * 0.071)); })), Value(((num(y_19498) * 2.6) + (0.4 * u_19501)))}; call(G.fb_2264, undefined, t31205, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19496) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31201, uint32_t(3)); }))); (t31211 * num(({ const Value t31209[] = {y_19498, Value((-0.02)), ({ const Value t31210 = get(p_19474, NM(433), SITE(20159)); !t31210.none() ? t31210 : Value(0.22); })}; call(G.ease_267, undefined, t31209, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31212[] = {y_19498, ({ const Value t31213 = get(p_19474, NM(227), SITE(20160)); !t31213.none() ? t31213 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31212, uint32_t(3)); })))); });
(void)(G.A_2266 = Value((num(({ const Value t31215[] = {Value(({ double t31216 = (num(G.A_2266) * ((1.25 * e_19504) - (0.25 * (1.0 - e_19504)))); (t31216 - ((0.35 * (1.0 - e_19504)) * (1.0 - num(G.A_2266)))); }))}; call(G.clamp4_264, undefined, t31215, uint32_t(1)); })) * Jmin(1.0, (e_19504 * 4.0)))));
return undefined;
}
// function 74509
Value w1994(const Call& c) { (void)c;     Value q2_19977 = c[0]; 
return get(q2_19977, NM(117), SITE(20793));
}
// function 75441
Value w2012(const Call& c) { (void)c;   const Value stop2_20238 = c.fn->held_()[0];   
return ({ const Value t32498 = stop2_20238; invoke(t32498, NM(1330), SITE(21038), nullptr, uint32_t(0)); });
}
// function 76592
Value w2032(const Call& c) { (void)c;   const double top3_20352 = num(c.fn->held_()[0]);  Value p_20357 = c[0]; 
return Value(less(element(p_20357, 1.0), Value((top3_20352 - 0.14)), 1));
}
// filled3 80004
Value f2175(Value on14_21271, Value Q6_21160, Value c2_21148, Value PX_21149, Value X0_21162, Value dX_21164, Box* mid6_21188, Value PY_21150, Value H7_21166, Value css12_21152, Value M7_21161, Value bare6_21174, Value mixc18_21153, Value L5_21154) { 
for (Walk t34462(listed({listed({Value((-1.0)), Value(1.0)})})); t34462.next();) { const Value t34463 = listOf(t34462.now()); Value b_21272 = element(t34463, 0.0); Value a2_21273 = element(t34463, 1.0);
{
Box* l_21274 = box(Value(array()));

{ double i_21281 = 0.0;
for (; less(Value(i_21281), M7_21161, 2); (i_21281 = (i_21281 + 1.0))) {
if (truthy(({ const Value t34466 = ({ const Value t34465[] = {element(Q6_21160, i_21281)}; call(on14_21271, undefined, t34465, uint32_t(1)); }); !truthy(t34466) ? t34466 : Value(!truthy(element(bare6_21174, i_21281))); }))) {
(void)({ const Value t34467 = l_21274->v; ({ const Value t34468[] = {Value(i_21281)}; invoke(t34467, NM(2), SITE(22197), t34468, uint32_t(1)); }); });
} else {
(void)f2177(l_21274, c2_21148, PX_21149, X0_21162, dX_21164, mid6_21188, Q6_21160, a2_21273, PY_21150, H7_21166, b_21272, css12_21152, mixc18_21153, L5_21154);
}
} }
(void)f2177(l_21274, c2_21148, PX_21149, X0_21162, dX_21164, mid6_21188, Q6_21160, a2_21273, PY_21150, H7_21166, b_21272, css12_21152, mixc18_21153, L5_21154);
}
}
return undefined;
}
// function 82912
Value w2292(const Call& c) { (void)c;   const double lit8_22526 = num(c.fn->held_()[0]);  Value v2_22559 = c[0]; 
return Value((num(v2_22559) * lit8_22526));
}
// still13 83029
Value f2303(double X_22674, double G22_22654, Value way4_22647, Value R6_22603, Box* land2_22039, double n3_22593, Box* f3_22042, double dx_22595, Value z_22594, Value z2_22610, Value R22_22612, double dx2_22611, Value world_22023) { Globals& G = *now_; 
return ({ const Value t38006[] = {Value(({ double t38013 = ((({ Value t38007 = f2298((X_22674 + G22_22654), R22_22612, land2_22039, n3_22593, f3_22042, dx2_22611, world_22023); (num(t38007) - num(f2298((X_22674 - G22_22654), R22_22612, land2_22039, n3_22593, f3_22042, dx2_22611, world_22023))); }) / (2.0 * G22_22654)) * num(way4_22647)); Jmax(t38013, ({ double t38012 = ({ Value t38011 = ({ Value t38010 = get(R6_22603, NM(140), SITE(24303)); element(t38010, ({ const Value t38008 = land2_22039->v; ({ const Value t38009[] = {Value(n3_22593), f3_22042->v, Value(Jround((X_22674 / dx_22595)))}; invoke(t38008, NM(1494), SITE(24304), t38009, uint32_t(3)); }); })); }); (num(t38011) - num(f2298(X_22674, R22_22612, land2_22039, n3_22593, f3_22042, dx2_22611, world_22023))); }); (t38012 / Jmax(4.0, (num(z_22594) - num(z2_22610)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38006, uint32_t(3)); });
}
// glowOver 83138
Value f2313(double sun_22746, double all6_22747, Box* c2_22021, Value box11_22022, Box* right2_22056, Box* w_22026, Box* sunX_22063, Box* L5_22079) { Globals& G = *now_; 
Value g_22748 = ({ const Value t38085 = c2_22021->v; ({ const Value t38086[] = {get(box11_22022, NM(7), SITE(24334)), Value(0.0), right2_22056->v, Value(0.0)}; invoke(t38085, NM(301), SITE(24335), t38086, uint32_t(4)); }); });
{ double i_22749 = 0.0;
for (; (i_22749 <= 6.0); (i_22749 = (i_22749 + 1.0))) {
{
double u_22750 = (i_22749 / 6.0); double d_22751 = ({ double t38089 = (num(({ Value t38088 = get(box11_22022, NM(7), SITE(24336)); add(t38088, Value((num(w_22026->v) * u_22750))); })) - num(sunX_22063->v)); (t38089 / (num(w_22026->v) * 0.42)); }); double n3_22752 = (std::exp(((-d_22751) * d_22751)) * num(get(L5_22079->v, NM(1439), SITE(24337))));
(void)({ const Value t38090 = g_22748; ({ const Value t38091[] = {Value(u_22750), ({ const Value t38092[] = {({ const Value t38093[] = {({ const Value t38094 = L5_22079->v; ({ const Value t38095[] = {Value(u_22750)}; invoke(t38094, NM(626), SITE(24338), t38095, uint32_t(1)); }); }), get(L5_22079->v, NM(349), SITE(24339)), Value((0.7 * n3_22752))}; call(G.mixc3_2555, undefined, t38093, uint32_t(3)); }), Value(((all6_22747 * num(get(L5_22079->v, NM(863), SITE(24340)))) + (sun_22746 * n3_22752)))}; call(G.css2_2554, undefined, t38092, uint32_t(2)); })}; invoke(t38090, NM(45), SITE(24341), t38091, uint32_t(2)); }); });
}
} }
return g_22748;
}
// at19 83510
Value f2348(Value p_23035, Value t_23036, Value E2_23007, Value n3_22998, Box* land2_22039, Value b_23003, double turn9_23011, Box* f3_22042, Box* dz_22034, Box* WX_22080, Value FRONT4_22171) { Globals& G = *now_; 
Value A4_23037 = element(E2_23007, ((num(p_23035) - num(n3_22998)) + 1.0)); Value B15_23038 = element(E2_23007, ((num(p_23035) - num(n3_22998)) + 2.0));
if ((!truthy(A4_23037) || !truthy(B15_23038))) {
return null;
}
Value za_23039 = f2343(p_23035, FRONT4_22171); Value zb_23040 = f2343(add(p_23035, Value(1.0)), FRONT4_22171); Value zz_23041 = ({ const Value t38768[] = {za_23039, zb_23040, t_23036}; call(G.mix3_265, undefined, t38768, uint32_t(3)); });
return listed({({ Value t38774 = ({ Value t38770 = ({ const Value t38769[] = {element(A4_23037, 0.0), element(B15_23038, 0.0), t_23036}; call(G.mix3_265, undefined, t38769, uint32_t(3)); }); add(t38770, Value((((turn9_23011 * std::sin((std::log(num(zz_23041)) * 3.4))) * num(f3_22042->v)) / num(zz_23041)))); }); add(t38774, Value(({ double t38773 = ((less(zz_23041, Value(53.0), 0) ? 0.0 : ({ Value t38772 = f2349(zz_23041, land2_22039, b_23003); (num(t38772) - num(({ const Value t38771[] = {f2349(za_23039, land2_22039, b_23003), f2349(zb_23040, land2_22039, b_23003), t_23036}; call(G.mix3_265, undefined, t38771, uint32_t(3)); }))); })) * num(f3_22042->v)); (t38773 / num(add(zz_23041, dz_22034->v))); }))); }), ({ const Value t38775[] = {element(A4_23037, 1.0), element(B15_23038, 1.0), t_23036}; call(G.mix3_265, undefined, t38775, uint32_t(3)); }), Value(({ double t38776 = ((4.0 * num((truthy(WX_22080->v) ? get(WX_22080->v, NM(1535), SITE(24656)) : Value(1.0)))) * num(f3_22042->v)); (t38776 / num(add(zz_23041, dz_22034->v))); }))});
}
// function 83573
Value w2356(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23083 = c[0]; Value q2_23084 = c[1]; 
return ({ const Value t38809 = c2_22021->v; const Value t38810 = element(t38809, (truthy(q2_23084) ? TX(257) : TX(258))); ({ const Value t38811[] = {element(p_23083, 0.0), element(p_23083, 1.0)}; call(t38810, t38809, t38811, uint32_t(2)); }); });
}
// function 83582
Value w2357(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38812 = c2_22021->v; invoke(t38812, NM(204), SITE(24671), nullptr, uint32_t(0)); });
}
// function 83814
Value w2376(const Call& c) { (void)c;   const double X_23207 = num(c.fn->held_()[0]); const Value z_23208 = c.fn->held_()[1]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23209 = c[0]; 
if (truthy(({ const Value t39163 = get(b_23209, NM(137), SITE(24889)); truthy(t39163) ? t39163 : Value(less(get(b_23209, NM(718), SITE(24890)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23210 = std::fabs((X_23207 - num(f2372(b_23209, z_23208, land2_22039))));
return Value((((far8_23210 > 14.0) && (far8_23210 < (34.0 + (num(z_23208) * 0.05)))) && ({ Value t39166 = ({ const Value t39164 = land2_22039->v; ({ const Value t39165[] = {Value(X_23207), z_23208}; invoke(t39164, NM(599), SITE(24891), t39165, uint32_t(2)); }); }); less(t39166, Value((num(get(b_23209, NM(718), SITE(24892))) * 0.55)), 1); })));
}
// dim15 84927
Value f2448(Value q2_23800, Box* tone3_22122, Value z_23794, Box* L5_22079, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
return ({ const Value t40933 = q2_23800; !truthy(t40933) ? t40933 : ({ const Value t40928[] = {({ const Value t40929[] = {f2592(z_23794, ({ const Value t40930 = L5_22079->v; ({ const Value t40931[] = {({ const Value t40932[] = {q2_23800}; call(G.hex5_2553, undefined, t40932, uint32_t(1)); })}; invoke(t40930, NM(193), SITE(25942), t40931, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25943)), Value((0.3 * num(get(L5_22079->v, NM(65), SITE(25944)))))}; call(G.mixc3_2555, undefined, t40929, uint32_t(3)); })}; call(G.css2_2554, undefined, t40928, uint32_t(1)); }); });
}
// h5 84984
Value f2455(double e_23856, Box* j_23844, Value q2_23830) { Globals& G = *now_; 
return ({ const Value t41059[] = {Value((971.0 + e_23856)), j_23844->v, get(q2_23830, NM(495), SITE(26023))}; call(G.hash_268, undefined, t41059, uint32_t(3)); });
}
// blinkOn 85003
bool f2457(Value p_23876, Box* time_22036) { 
return ({ double t41084 = Jmod(num(time_22036->v), num(p_23876)); (t41084 < (num(p_23876) / 2.0)); });
}
Value w2457(const Call& c) { (void)c; Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2457(c[0], time_22036)); }
// function 85410
Value w2480(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23974 = c.fn->held_()[2]; Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22023 = c.fn->held_()[4]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23973 = c.fn->held_()[11]; const double m3_23977 = num(c.fn->held_()[12]);  Value X_24000 = c[0]; Value i_24001 = c[1]; 
const Value t41424 = listOf(f2477(X_24000, PX_22057, zf_23974, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); Value x_24002 = element(t41424, 0.0); Value y_24003 = element(t41424, 1.0);
(void)({ const Value t41425 = c2_22021->v; const Value t41426 = element(t41425, (truthy(i_24001) ? TX(257) : TX(258))); ({ const Value t41427[] = {x_24002, Value((num(y_24003) - (f2478(X_24000, g_23973, m3_23977) * 0.5)))}; call(t41426, t41425, t41427, uint32_t(2)); }); });
return undefined;
}
// function 85456
Value w2489(const Call& c) { (void)c;   const Value z__24033 = c.fn->held_()[0];   
return z__24033;
}
// verge5 86197
Value f2550(Value R03_24442, Value world_22023, Value V5_22161, Box* X0_22157, double dX_22156, double M7_22159, Value bridges_22174, Box* tunnels_22175, Box* near15_22173, Box* smear_22123, Box* RG_22035, Box* stop2_22177, Box* f3_22042, Box* bot_22055, Box* yh_22054, Box* dz_22034, Box* bare6_22070, Box* white2_22073, Value rested_22240, Value N__22163, Value P15_22160, Box* X1_22158, Box* s2_22044, Value off3_22032, Box* frost_22112, Box* L5_22079, Box* dry6_22113, Box* now4_22104, Box* ground8_22115, Box* carX_22052, Value box11_22022, Box* right2_22056, Box* eye5_22050, Box* c2_22021, Box* PX_22057, Box* PY_22058, Box* WX_22080, Box* pale2_22117, Box* autumn2_22069, Box* rock3_22116, Box* line10_22118, Box* LEAFS2_22107, Box* stations_22176, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* land2_22039, Box* v_22031, Box* vel_22030, Box* k_22041, Box* H0_22051, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* clearOf_22180, Box* kit__22129, Box* snowy7_22111, Box* LIT6_22164, Box* rests_22025, Box* SOFT11_22082, Box* note2_22127, Box* gone__22037, Box* mo_22028, Box* need3_22087, Box* facing_22066, Box* w_22026) { Globals& G = *now_; 
Value q2_24444 = ({ const Value t42638[] = {Value(((num(smear_22123->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42638, uint32_t(1)); }); Value RR_24445 = element(RG_22035->v, R03_24442); bool town2_24446 = (!!truthy(get(RR_24445, NM(487), SITE(26979))) && !truthy(get(RR_24445, NM(142), SITE(26980)))); Value open__24447 = (truthy(({ const bool t42639 = town2_24446; !t42639 ? Value(t42639) : stop2_22177->v; })) ? add(get(G.STOP_1480, NM(123), SITE(26981)), Value(40.0)) : Value(0.0)); double zb__24448 = (Jmax(3.0, ({ double t42640 = (3.9 * num(f3_22042->v)); (t42640 / Jmax(1.0, (num(bot_22055->v) - num(yh_22054->v)))); })) - num(dz_22034->v)); Value side__24449 = (town2_24446 ? ({ const Value t42641[] = {({ Obj* t42642 = object(4); copyInto(t42642, f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); t42642->put(NM(450), near15_22173->v); t42642->put(NM(1406), Value(({ Value t42644 = ({ const Value t42643[] = {Value((1.4 - (num(bare6_22070->v) * 2.0)))}; call(G.clamp4_264, undefined, t42643, uint32_t(1)); }); (num(t42644) * (1.0 - num(white2_22073->v))); }))); t42642->put(NM(1585), Value(function(w2552, "parked", 2, {rested_22240, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0)}, 2))); Value{t42642}; }), made(SHAPE(489), {N__22163, P15_22160, X0_22157->v, Value(dX_22156), Value(M7_22159)}), (truthy(open__24447) ? listed({listed({Value((num(get(stop2_22177->v, NM(103), SITE(26982))) - num(open__24447))), add(get(stop2_22177->v, NM(103), SITE(26983)), open__24447)})}) : Value(array()))}; construct(G.Townside_1100, t42641, uint32_t(3)); }) : null); Value some__24451 = ({ const Value t42649 = ({ const Value t42648 = ({ const Value t42647 = ({ const Value t42646 = ({ const bool t42645 = !town2_24446; t42645 ? Value(t42645) : open__24447; }); truthy(t42646) ? t42646 : get(side__24449, NM(211), SITE(26984)); }); truthy(t42647) ? t42647 : Value(!equal(lengthOf(get(side__24449, NM(329), SITE(26985)), SITE(26986)), Value(1.0))); }); truthy(t42648) ? t42648 : Value(less(element(element(get(side__24449, NM(329), SITE(26987)), 0.0), 0.0), X0_22157->v, 1)); }); truthy(t42649) ? t42649 : Value(less(element(element(get(side__24449, NM(329), SITE(26988)), 0.0), 1.0), X1_22158->v, 0)); }); bool dryland_24452 = !!truthy(get(RR_24445, NM(744), SITE(26989))); bool stony_24453 = ((!!truthy(get(RR_24445, NM(1547), SITE(26990))) || dryland_24452) || !!truthy(get(RR_24445, NM(1387), SITE(26991)))); double zA_24454 = ((num(f2616(s2_22044->v, world_22023)) - 0.9) - num(off3_22032)); double summer3_24455 = (1.0 - num(bare6_22070->v)); bool mow_24456 = ((equal(get(get(world_22023, NM(104), SITE(26992)), NM(80), SITE(26993)), TX(56)) || equal(get(get(world_22023, NM(104), SITE(26994)), NM(80), SITE(26995)), TX(49))) && !stony_24453);
Value leaf4_24457 = f2588(f2583(({ const Value t42650 = L5_22079->v; ({ const Value t42651[] = {f2589(({ const Value t42652 = f2584(get(RR_24445, NM(1529), SITE(26996)), doy_22068); truthy(t42652) ? t42652 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22023, bare6_22070, doy_22068, here3_22049)}; invoke(t42650, NM(193), SITE(26997), t42651, uint32_t(1)); }); }), L5_22079), undefined, snowy7_22111, white2_22073); Value lo_24458 = ({ const Value t42653[] = {leaf4_24457, ground8_22115->v, Value(0.35)}; call(G.mixc3_2555, undefined, t42653, uint32_t(3)); }); Value blade_24459 = Value(array());
if (truthy(({ const bool t42654 = town2_24446; !t42654 ? Value(t42654) : lengthOf(get(side__24449, NM(329), SITE(26998)), SITE(26999)); }))) {
{
Value own__24480 = f2584(({ const Value t42655 = get(RR_24445, NM(1525), SITE(27000)); !t42655.none() ? t42655 : get(get(world_22023, NM(104), SITE(27001)), NM(1525), SITE(27002)); }), doy_22068); Value floor__24481 = (truthy(({ const Value t42656 = global(NM(122), SITE(27003)); ({ const Value t42657[] = {own__24480}; invoke(t42656, NM(785), SITE(27004), t42657, uint32_t(1)); }); })) ? own__24480 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42658 = side__24449; ({ const Value t42659[] = {made(SHAPE(490), {Value(zb__24448), floor__24481, f2318(frost_22112, L5_22079, snowy7_22111, white2_22073), ground8_22115->v, Value((({ Value t42664 = ({ const Value t42660 = global(NM(14), SITE(27005)); ({ Arr* t42661 = array(1); spread(t42661, floor__24481); const Value t42661r = invoke(t42660, NM(130), SITE(27006), t42661->a, uint32_t(t42661->n)); keep(t42661); t42661r; }); }); (num(t42664) - num(({ const Value t42662 = global(NM(14), SITE(27007)); ({ Arr* t42663 = array(1); spread(t42663, floor__24481); const Value t42663r = invoke(t42662, NM(134), SITE(27008), t42663->a, uint32_t(t42663->n)); keep(t42663); t42663r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42665[] = {Value(((num(smear_22123->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42665, uint32_t(1)); }))))})}; invoke(t42658, NM(175), SITE(27009), t42659, uint32_t(1)); }); });
}
}
if (town2_24446) {
(void)({ double t42668 = (num(f2616(s2_22044->v, world_22023)) - 0.1); double t42669 = ({ double t42667 = (7.0 - num(dz_22034->v)); Jmax(t42667, (({ double t42666 = (4.6 * num(f3_22042->v)); (t42666 / Jmax(1.0, (num(bot_22055->v) - num(yh_22054->v)))); }) - num(dz_22034->v))); }); Value t42670 = get(world_22023, NM(42), SITE(27010)); f2321(Value(t42668), Value(t42669), t42670, get(world_22023, NM(42), SITE(27011)), near15_22173, box11_22022, right2_22056, c2_22021, tone3_22122, line10_22118, L5_22079, airy2_22120, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, frost_22112, snowy7_22111, white2_22073, ground8_22115, st6_22024, here3_22049); });
}
if (town2_24446) {
{
for (Walk t42671(near15_22173->v); t42671.next();) { Value i_24482 = t42671.now();
if ((equal(get(i_24482, NM(83), SITE(27012)), TX(492)) && !truthy(get(i_24482, NM(484), SITE(27013))))) {
(void)f2282(i_24482, true, LIT6_22164, c2_22021, dz_22034, f3_22042, PX_22057, PY_22058, yh_22054, carX_22052, near15_22173, X0_22157, X1_22158, L5_22079, s2_22044, H0_22051, doy_22068, world_22023, now4_22104, RG_22035);
}
}
(void)f2548(rested_22240, X0_22157, X1_22158, near15_22173, f3_22042, dz_22034, smear_22123, PX_22057, PY_22058, world_22023, L5_22079, line10_22118, c2_22021, box11_22022, glare2_22096, land2_22039, white2_22073, here3_22049, bare6_22070, autumn2_22069, sunEl_22061, doy_22068, rests_22025, airy2_22120, tone3_22122, SOFT11_22082, herd_22250, time_22036, dust2_22251, veh_22292, turn8_22038, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, carX_22052, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, right2_22056, vel_22030, k_22041, bot_22055, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, thick_22098, win3_22101, hour_22097, dew_22125, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, ride6_22290, lives_22242, animal_22248, headlamp_22294, clearOf_22180, kit__22129, WX_22080, note2_22127, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}
}
double z0_24461 = zA_24454; double zMin_24462 = Jmax(8.5, (({ double t42672 = (num(eye5_22050->v) * num(f3_22042->v)); (t42672 / Jmax(1.0, (num(bot_22055->v) - num(yh_22054->v)))); }) - 1.0));
if (truthy(some__24451)) {
{ double e_24484 = 0.0;
for (; (e_24484 < 12.0); (e_24484 = (e_24484 + 1.0))) {
{
double z2_24485 = f2556(e_24484, z0_24461); double m4_24486 = (num(f3_22042->v) / num(add(Value(z2_24485), dz_22034->v))); const Value t42674 = listOf(f2555(z2_24485, s2_22044, carX_22052, box11_22022, dz_22034, f3_22042, right2_22056)); Value a3_24487 = element(t42674, 0.0); Value b2_24488 = element(t42674, 1.0);
if ((less(add(Value(z2_24485), dz_22034->v), Value(zMin_24462), 0) || (less(add(Value(z2_24485), dz_22034->v), Value(19.0), 0) && less(dz_22034->v, Value(0.0), 1)))) {
continue;
}
double gap3_24489 = ((dryland_24452 ? 2.2 : (stony_24453 ? 1.0 : 0.62)) * ((e_24484 > 4.0) ? 0.82 : 1.0)); double i0_24490 = std::floor((num(a3_24487) / gap3_24489)); double i1_24491 = std::ceil((num(b2_24488) / gap3_24489));
if ((less(q2_24444, Value(0.97), 0) && !truthy(get(RR_24445, NM(1387), SITE(27014))))) {
{
for (Walk t42675(listed({Value(0.0), Value(1.0)})); t42675.next();) { Value two11_24492 = t42675.now();
{
(void)({ const Value t42676 = c2_22021->v; invoke(t42676, NM(119), SITE(27015), nullptr, uint32_t(0)); });
{ double i_24493 = i0_24490;
for (; (i_24493 <= i1_24491); (i_24493 = (i_24493 + 1.0))) {
{
Value r4_24494 = ({ const Value t42678[] = {get(world_22023, NM(492), SITE(27016)), Value((700.0 + e_24484)), Value(i_24493)}; call(G.hash_268, undefined, t42678, uint32_t(3)); }); double some2_24495 = (dryland_24452 ? 0.5 : (stony_24453 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42679[] = {get(world_22023, NM(492), SITE(27017)), Value((704.0 + e_24484)), Value(i_24493)}; call(G.hash_268, undefined, t42679, uint32_t(3)); }), Value(0.5), 0))), two11_24492) || less(r4_24494, Value(some2_24495), 1)) || ((mow_24456 && (e_24484 > 2.0)) && less(({ const Value t42680[] = {get(world_22023, NM(492), SITE(27018)), Value((708.0 + e_24484)), Value(i_24493)}; call(G.hash_268, undefined, t42680, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24496 = (({ double t42681 = i_24493; (t42681 + (num(r4_24494) / some2_24495)); }) * gap3_24489);
if (f2551(X_24496, z2_24485, world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, town2_24446, near15_22173, side__24449, stop2_22177)) {
continue;
}
double zi_24497 = ((e_24484 > 2.0) ? (z2_24485 * (1.0 - (0.11 * num(({ const Value t42682[] = {get(world_22023, NM(492), SITE(27019)), Value(703.0), Value(i_24493)}; call(G.hash_268, undefined, t42682, uint32_t(3)); }))))) : z2_24485); Value x_24498 = f2571(Value(X_24496), Value(zi_24497), carX_22052, s2_22044, f3_22042, dz_22034); double y_24499 = (f2572(({ const Value t42683 = world_22023; ({ const Value t42684[] = {Value(X_24496)}; invoke(t42683, NM(42), SITE(27020), t42684, uint32_t(1)); }); }), Value(zi_24497), yh_22054, H0_22051, f3_22042, dz_22034) + 1.5); double t_24500 = (((0.12 + (0.34 * Jpow(num(({ const Value t42685[] = {get(world_22023, NM(492), SITE(27021)), Value((706.0 + e_24484)), Value(i_24493)}; call(G.hash_268, undefined, t42685, uint32_t(3)); })), 1.6))) * m4_24486) * (dryland_24452 ? 1.2 : 1.0)); double sway2_24501 = ({ double t42688 = (truthy(WX_22080->v) ? (num(({ const Value t42686 = WX_22080->v; ({ const Value t42687[] = {Value(X_24496), Value(i_24493)}; invoke(t42686, NM(1529), SITE(27022), t42687, uint32_t(2)); }); })) * t_24500) : 0.0); (t42688 - (num(q2_24444) * 10.0)); }); double nb_24502 = (3.0 + double(i32((i_24493 * 7.0)) & i32(3.0)));
{ double j_24503 = 0.0;
for (; (j_24503 < nb_24502); (j_24503 = (j_24503 + 1.0))) {
{
Value u_24504 = ({ const Value t42690[] = {Value(i_24493), Value(j_24503), Value(e_24484)}; call(G.hash_268, undefined, t42690, uint32_t(3)); }); Value X12_24505 = add(x_24498, Value(((((num(u_24504) - 0.5) * gap3_24489) * m4_24486) * 0.7))); double T7_24506 = (t_24500 * (0.55 + (0.6 * num(({ const Value t42691[] = {Value(i_24493), Value(j_24503), Value(9.0)}; call(G.hash_268, undefined, t42691, uint32_t(3)); })))));
(void)({ const Value t42692 = c2_22021->v; ({ const Value t42693[] = {X12_24505, Value(y_24499)}; invoke(t42692, NM(326), SITE(27023), t42693, uint32_t(2)); }); });
(void)({ const Value t42694 = c2_22021->v; ({ const Value t42695[] = {X12_24505, Value((y_24499 - (T7_24506 * 0.7))), ({ Value t42696 = add(X12_24505, Value(sway2_24501)); add(t42696, Value(((num(u_24504) - 0.5) * 5.0))); }), Value((y_24499 - T7_24506))}; invoke(t42694, NM(327), SITE(27024), t42695, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42701 = c2_22021->v; ({ const Value t42700 = ({ const Value t42697[] = {(truthy(two11_24492) ? leaf4_24457 : ({ const Value t42698[] = {leaf4_24457, (truthy(double(i32(e_24484) & i32(1.0))) ? G.BLACK8_2634 : pale2_22117->v), Value((truthy(double(i32(e_24484) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2555, undefined, t42698, uint32_t(3)); })), Value(({ double t42699 = (0.6 + (0.3 * num(get(L5_22079->v, NM(576), SITE(27025))))); (t42699 * (1.0 - num(q2_24444))); }))}; call(G.css2_2554, undefined, t42697, uint32_t(2)); }); set(t42701, NM(289), t42700, SITE(27026)); t42700; }); });
(void)({ const double t42702 = 1.0; set(c2_22021->v, NM(290), Value(t42702), SITE(27027)); t42702; });
(void)({ const Value t42703 = c2_22021->v; invoke(t42703, NM(291), SITE(27028), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24444, Value(0.03), 1)) {
{
(void)({ const Value t42704 = c2_22021->v; invoke(t42704, NM(119), SITE(27029), nullptr, uint32_t(0)); });
double g2_24507 = (gap3_24489 * 2.2);
{ double i_24508 = std::floor(((num(a3_24487) - num(smear_22123->v)) / g2_24507));
for (; ({ double t42706 = i_24508; (t42706 <= ((num(b2_24488) / g2_24507) + 1.0)); }); (i_24508 = (i_24508 + 1.0))) {
{
Value r4_24509 = ({ const Value t42707[] = {get(world_22023, NM(492), SITE(27030)), Value((712.0 + e_24484)), Value(i_24508)}; call(G.hash_268, undefined, t42707, uint32_t(3)); });
if (less(r4_24509, Value(0.8), 1)) {
continue;
}
double X_24510 = (({ double t42708 = i_24508; (t42708 + (num(r4_24509) / 0.8)); }) * g2_24507);
if (f2551(X_24510, z2_24485, world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, town2_24446, near15_22173, side__24449, stop2_22177)) {
continue;
}
double y_24511 = ({ double t42712 = f2572(({ const Value t42709 = world_22023; ({ const Value t42710[] = {Value(X_24510)}; invoke(t42709, NM(42), SITE(27031), t42710, uint32_t(1)); }); }), Value(z2_24485), yh_22054, H0_22051, f3_22042, dz_22034); (t42712 - ((0.08 + (0.3 * num(({ const Value t42711[] = {get(world_22023, NM(492), SITE(27032)), Value((718.0 + e_24484)), Value(i_24508)}; call(G.hash_268, undefined, t42711, uint32_t(3)); })))) * m4_24486)); }); double W9_24512 = (num(smear_22123->v) * (0.5 + (0.72 * num(({ const Value t42713[] = {get(world_22023, NM(492), SITE(27033)), Value((719.0 + e_24484)), Value(i_24508)}; call(G.hash_268, undefined, t42713, uint32_t(3)); })))));
(void)({ const Value t42714 = c2_22021->v; ({ const Value t42715[] = {f2571(Value((X_24510 - W9_24512)), Value(z2_24485), carX_22052, s2_22044, f3_22042, dz_22034), Value((y_24511 - (({ Value t42720 = ({ const Value t42716 = world_22023; ({ const Value t42717[] = {Value((X_24510 - W9_24512))}; invoke(t42716, NM(42), SITE(27034), t42717, uint32_t(1)); }); }); (num(t42720) - num(({ const Value t42718 = world_22023; ({ const Value t42719[] = {Value(X_24510)}; invoke(t42718, NM(42), SITE(27035), t42719, uint32_t(1)); }); }))); }) * m4_24486)))}; invoke(t42714, NM(326), SITE(27036), t42715, uint32_t(2)); }); });
(void)({ const Value t42721 = c2_22021->v; ({ const Value t42722[] = {f2571(Value((X_24510 + W9_24512)), Value(z2_24485), carX_22052, s2_22044, f3_22042, dz_22034), Value((y_24511 - (({ Value t42727 = ({ const Value t42723 = world_22023; ({ const Value t42724[] = {Value((X_24510 + W9_24512))}; invoke(t42723, NM(42), SITE(27037), t42724, uint32_t(1)); }); }); (num(t42727) - num(({ const Value t42725 = world_22023; ({ const Value t42726[] = {Value(X_24510)}; invoke(t42725, NM(42), SITE(27038), t42726, uint32_t(1)); }); }))); }) * m4_24486)))}; invoke(t42721, NM(276), SITE(27039), t42722, uint32_t(2)); }); });
}
} }
(void)({ Value t42731 = c2_22021->v; ({ const Value t42730 = ({ const Value t42728[] = {(truthy(double(i32(e_24484) & i32(1.0))) ? leaf4_24457 : lo_24458), Value(({ double t42729 = (0.62 * num(q2_24444)); (t42729 * (0.4 + (0.6 * Jmax(num(get(L5_22079->v, NM(576), SITE(27040))), 0.35)))); }))}; call(G.css2_2554, undefined, t42728, uint32_t(2)); }); set(t42731, NM(289), t42730, SITE(27041)); t42730; }); });
(void)({ const double t42732 = 1.5; set(c2_22021->v, NM(290), Value(t42732), SITE(27042)); t42732; });
(void)({ const Value t42733 = c2_22021->v; invoke(t42733, NM(291), SITE(27043), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42740 = ({ const Value t42739 = ({ const Value t42738 = ({ const Value t42737 = ({ const Value t42736 = ({ const Value t42735 = ({ const Value t42734 = some__24451; !truthy(t42734) ? t42734 : Value(!dryland_24452); }); !truthy(t42735) ? t42735 : Value(!truthy(get(RR_24445, NM(1387), SITE(27044)))); }); !truthy(t42736) ? t42736 : Value(less(white2_22073->v, Value(0.15), 0)); }); !truthy(t42737) ? t42737 : Value((summer3_24455 > 0.3)); }); !truthy(t42738) ? t42738 : Value(less(autumn2_22069->v, Value(0.7), 0)); }); !truthy(t42739) ? t42739 : Value(less(q2_24444, Value(0.55), 0)); }); !truthy(t42740) ? t42740 : Value(less(get(L5_22079->v, NM(65), SITE(27045)), Value(0.99), 0)); }))) {
{
Value cols3_24513 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24514 = 0.0;
for (; (e_24514 < 9.0); (e_24514 = (e_24514 + 1.0))) {
{
double z2_24515 = ((e_24514 < 3.0) ? ((zA_24454 - 1.0) - (e_24514 * 2.0)) : (f2556((e_24514 + 2.0), z0_24461) - 0.3));
if (less(add(Value(z2_24515), dz_22034->v), Value(zMin_24462), 0)) {
break;
}
double m4_24516 = (num(f3_22042->v) / num(add(Value(z2_24515), dz_22034->v))); const Value t42742 = listOf(f2555(z2_24515, s2_22044, carX_22052, box11_22022, dz_22034, f3_22042, right2_22056)); Value a3_24517 = element(t42742, 0.0); Value b2_24518 = element(t42742, 1.0);
{ double i_24519 = std::floor((num(a3_24517) / 1.3));
for (; ({ double t42744 = i_24519; (t42744 < (num(b2_24518) / 1.3)); }); (i_24519 = (i_24519 + 1.0))) {
{
Value r4_24520 = ({ const Value t42745[] = {get(world_22023, NM(492), SITE(27046)), Value((724.0 + e_24514)), Value(i_24519)}; call(G.hash_268, undefined, t42745, uint32_t(3)); }); double X_24521 = (num(add(Value(i_24519), r4_24520)) * 1.3);
if ((less(r4_24520, Value(({ double t42748 = (0.1 + (0.4 * num(({ const Value t42746[] = {get(world_22023, NM(492), SITE(27047)), Value(727.0), Value((X_24521 / 60.0))}; call(G.noise_269, undefined, t42746, uint32_t(3)); })))); (t42748 * num(({ const Value t42747 = get(RR_24445, NM(1406), SITE(27048)); !t42747.none() ? t42747 : Value(1.0); }))); })), 1) || f2551(X_24521, z2_24515, world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, town2_24446, near15_22173, side__24449, stop2_22177))) {
continue;
}
(void)({ Value t42758 = c2_22021->v; ({ const Value t42757 = ({ const Value t42749[] = {({ const Value t42750 = L5_22079->v; ({ const Value t42751[] = {element(cols3_24513, double(i32(num(({ double t42754 = ((num(({ const Value t42752[] = {get(world_22023, NM(492), SITE(27049)), Value(728.0), Value((X_24521 / 90.0))}; call(G.noise_269, undefined, t42752, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42754), ({ const Value t42753[] = {get(world_22023, NM(492), SITE(27050)), Value(729.0), Value(i_24519)}; call(G.hash_268, undefined, t42753, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42750, NM(193), SITE(27051), t42751, uint32_t(1)); }); }), Value(({ double t42756 = (0.9 * (1.0 - (num(q2_24444) / 0.55))); (t42756 * (1.0 - num(({ const Value t42755[] = {get(L5_22079->v, NM(65), SITE(27052)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42755, uint32_t(3)); })))); }))}; call(G.css2_2554, undefined, t42749, uint32_t(2)); }); set(t42758, NM(27), t42757, SITE(27053)); t42757; }); });
Value x_24522 = f2571(Value(X_24521), Value(z2_24515), carX_22052, s2_22044, f3_22042, dz_22034); double y_24523 = f2572(({ const Value t42759 = world_22023; ({ const Value t42760[] = {Value(X_24521)}; invoke(t42759, NM(42), SITE(27054), t42760, uint32_t(1)); }); }), Value(z2_24515), yh_22054, H0_22051, f3_22042, dz_22034); double up6_24524 = ((0.22 + (((e_24514 < 3.0) ? 0.4 : 0.2) * num(r4_24520))) * m4_24516);
if (((m4_24516 > 16.0) && less(q2_24444, Value(0.3), 0))) {
{
(void)({ const Value t42761 = c2_22021->v; invoke(t42761, NM(119), SITE(27055), nullptr, uint32_t(0)); });
(void)({ const Value t42762 = c2_22021->v; ({ const Value t42763[] = {add(x_24522, Value(((num(r4_24520) - 0.3) * 5.0))), Value(y_24523)}; invoke(t42762, NM(326), SITE(27056), t42763, uint32_t(2)); }); });
(void)({ const Value t42764 = c2_22021->v; ({ const Value t42765[] = {x_24522, Value((y_24523 - (up6_24524 * 0.5))), x_24522, Value((y_24523 - up6_24524))}; invoke(t42764, NM(327), SITE(27057), t42765, uint32_t(4)); }); });
(void)({ Value t42768 = c2_22021->v; ({ const Value t42767 = ({ const Value t42766[] = {lo_24458, Value(0.8)}; call(G.css2_2554, undefined, t42766, uint32_t(2)); }); set(t42768, NM(289), t42767, SITE(27058)); t42767; }); });
(void)({ const double t42769 = 1.0; set(c2_22021->v, NM(290), Value(t42769), SITE(27059)); t42769; });
(void)({ const Value t42770 = c2_22021->v; invoke(t42770, NM(291), SITE(27060), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42771 = c2_22021->v; invoke(t42771, NM(119), SITE(27061), nullptr, uint32_t(0)); });
(void)({ const Value t42772 = c2_22021->v; ({ const Value t42773[] = {x_24522, Value((y_24523 - up6_24524)), Value(Jmax(1.3, (0.055 * m4_24516))), Value(0.0), Value(G.TAU35_2617)}; invoke(t42772, NM(275), SITE(27062), t42773, uint32_t(5)); }); });
(void)({ const Value t42774 = c2_22021->v; invoke(t42774, NM(204), SITE(27063), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42775 = stony_24453; !t42775 ? Value(t42775) : some__24451; }))) {
{
Value tops2_24525 = Value(array());
(void)({ const Value t42776 = c2_22021->v; invoke(t42776, NM(119), SITE(27064), nullptr, uint32_t(0)); });
{ double e_24526 = 0.0;
for (; (e_24526 < 7.0); (e_24526 = (e_24526 + 1.0))) {
{
double z2_24527 = ((e_24526 < 3.0) ? ((zA_24454 - 0.6) - (e_24526 * 2.1)) : (f2556((e_24526 + 3.0), z0_24461) - 0.5));
if (less(add(Value(z2_24527), dz_22034->v), Value(zMin_24462), 0)) {
break;
}
double m4_24528 = (num(f3_22042->v) / num(add(Value(z2_24527), dz_22034->v))); const Value t42778 = listOf(f2555(z2_24527, s2_22044, carX_22052, box11_22022, dz_22034, f3_22042, right2_22056)); Value a3_24529 = element(t42778, 0.0); Value b2_24530 = element(t42778, 1.0);
{ double i_24531 = std::floor((num(a3_24529) / 2.3));
for (; ({ double t42780 = i_24531; (t42780 < (num(b2_24530) / 2.3)); }); (i_24531 = (i_24531 + 1.0))) {
{
Value r4_24532 = ({ const Value t42781[] = {get(world_22023, NM(492), SITE(27065)), Value((734.0 + e_24526)), Value(i_24531)}; call(G.hash_268, undefined, t42781, uint32_t(3)); }); double X_24533 = (num(add(Value(i_24531), r4_24532)) * 2.3);
if ((less(r4_24532, Value(0.45), 1) || f2551(X_24533, z2_24527, world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, town2_24446, near15_22173, side__24449, stop2_22177))) {
continue;
}
Value x_24534 = f2571(Value(X_24533), Value(z2_24527), carX_22052, s2_22044, f3_22042, dz_22034); double y_24535 = (f2572(({ const Value t42782 = world_22023; ({ const Value t42783[] = {Value(X_24533)}; invoke(t42782, NM(42), SITE(27066), t42783, uint32_t(1)); }); }), Value(z2_24527), yh_22054, H0_22051, f3_22042, dz_22034) + 1.0); double u_24536 = (((0.12 + (((0.8 * num(r4_24532)) * num(r4_24532)) * 2.0)) * m4_24528) * 0.6); double W9_24537 = (u_24536 + ((num(smear_22123->v) * m4_24528) * 0.25));
if ((u_24536 > 1.0)) {
(void)({ const Value t42784 = tops2_24525; ({ const Value t42785[] = {x_24534, Value(y_24535), Value(u_24536), Value(W9_24537)}; invoke(t42784, NM(2), SITE(27067), t42785, uint32_t(4)); }); });
}
(void)({ const Value t42786 = c2_22021->v; ({ const Value t42787[] = {Value((num(x_24534) - W9_24537)), Value(y_24535)}; invoke(t42786, NM(326), SITE(27068), t42787, uint32_t(2)); }); });
(void)({ const Value t42788 = c2_22021->v; ({ const Value t42789[] = {Value((num(x_24534) - (W9_24537 * 0.6))), Value((y_24535 - (u_24536 * 0.75)))}; invoke(t42788, NM(276), SITE(27069), t42789, uint32_t(2)); }); });
(void)({ const Value t42790 = c2_22021->v; ({ const Value t42791[] = {add(x_24534, Value((W9_24537 * 0.3))), Value((y_24535 - (u_24536 * 0.9)))}; invoke(t42790, NM(276), SITE(27070), t42791, uint32_t(2)); }); });
(void)({ const Value t42792 = c2_22021->v; ({ const Value t42793[] = {add(x_24534, Value(W9_24537)), Value((y_24535 - (u_24536 * 0.2)))}; invoke(t42792, NM(276), SITE(27071), t42793, uint32_t(2)); }); });
(void)({ const Value t42794 = c2_22021->v; ({ const Value t42795[] = {add(x_24534, Value((W9_24537 * 0.9))), Value(y_24535)}; invoke(t42794, NM(276), SITE(27072), t42795, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42799 = c2_22021->v; ({ const Value t42798 = ({ const Value t42796[] = {({ const Value t42797[] = {rock3_22116->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t42797, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24444))))}; call(G.css2_2554, undefined, t42796, uint32_t(2)); }); set(t42799, NM(27), t42798, SITE(27073)); t42798; }); });
(void)({ const Value t42800 = c2_22021->v; invoke(t42800, NM(204), SITE(27074), nullptr, uint32_t(0)); });
(void)({ Value t42803 = c2_22021->v; ({ const Value t42802 = ({ const Value t42801[] = {line10_22118->v, Value((0.35 * (1.0 - num(q2_24444))))}; call(G.css2_2554, undefined, t42801, uint32_t(2)); }); set(t42803, NM(289), t42802, SITE(27075)); t42802; }); });
(void)({ const double t42804 = 0.8; set(c2_22021->v, NM(290), Value(t42804), SITE(27076)); t42804; });
(void)({ const Value t42805 = c2_22021->v; invoke(t42805, NM(291), SITE(27077), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24525, SITE(27078)))) {
{
(void)({ const Value t42806 = c2_22021->v; invoke(t42806, NM(119), SITE(27079), nullptr, uint32_t(0)); });
{ double i_24538 = 0.0;
for (; ({ double t42808 = i_24538; less(Value(t42808), lengthOf(tops2_24525, SITE(27080)), 0); }); (void)(i_24538 = (i_24538 + 4.0))) {
{
Value x_24539 = element(tops2_24525, i_24538); Value y_24540 = element(tops2_24525, (i_24538 + 1.0)); Value u_24541 = element(tops2_24525, (i_24538 + 2.0)); Value W9_24542 = element(tops2_24525, (i_24538 + 3.0));
(void)({ const Value t42809 = c2_22021->v; ({ const Value t42810[] = {Value((num(x_24539) - (num(W9_24542) * 0.6))), Value((num(y_24540) - (num(u_24541) * 0.75)))}; invoke(t42809, NM(326), SITE(27081), t42810, uint32_t(2)); }); });
(void)({ const Value t42811 = c2_22021->v; ({ const Value t42812[] = {add(x_24539, Value((num(W9_24542) * 0.3))), Value((num(y_24540) - (num(u_24541) * 0.9)))}; invoke(t42811, NM(276), SITE(27082), t42812, uint32_t(2)); }); });
(void)({ const Value t42813 = c2_22021->v; ({ const Value t42814[] = {add(x_24539, W9_24542), Value((num(y_24540) - (num(u_24541) * 0.2)))}; invoke(t42813, NM(276), SITE(27083), t42814, uint32_t(2)); }); });
(void)({ const Value t42815 = c2_22021->v; ({ const Value t42816[] = {add(x_24539, Value((num(W9_24542) * 0.25))), Value((num(y_24540) - (num(u_24541) * 0.52)))}; invoke(t42815, NM(276), SITE(27084), t42816, uint32_t(2)); }); });
(void)({ const Value t42817 = c2_22021->v; ({ const Value t42818[] = {Value((num(x_24539) - (num(W9_24542) * 0.55))), Value((num(y_24540) - (num(u_24541) * 0.5)))}; invoke(t42817, NM(276), SITE(27085), t42818, uint32_t(2)); }); });
(void)({ const Value t42819 = c2_22021->v; invoke(t42819, NM(277), SITE(27086), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t42823 = c2_22021->v; ({ const Value t42822 = ({ const Value t42820[] = {({ const Value t42821[] = {rock3_22116->v, pale2_22117->v, Value((0.13 + (0.15 * num(get(L5_22079->v, NM(576), SITE(27087))))))}; call(G.mixc3_2555, undefined, t42821, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24444))))}; call(G.css2_2554, undefined, t42820, uint32_t(2)); }); set(t42823, NM(27), t42822, SITE(27088)); t42822; }); });
(void)({ const Value t42824 = c2_22021->v; invoke(t42824, NM(204), SITE(27089), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t42826 = ({ const Value t42825 = get(RR_24445, NM(450), SITE(27090)); !truthy(t42825) ? t42825 : Value(!town2_24446); }); !truthy(t42826) ? t42826 : Value(less(q2_24444, Value(0.97), 0)); }))) {
for (Walk t42827(get(RR_24445, NM(450), SITE(27091))); t42827.next();) { const Value t42828 = listOf(t42827.now()); Value name_24543 = element(t42828, 0.0); Value lo2_24544 = element(t42828, 1.0); Value hi_24545 = element(t42828, 2.0); Value share9_24546 = element(t42828, 3.0); Value col_24547 = element(t42828, 4.0);
{
Value G23_24548 = element(G.SHAPES2_2661, name_24543); Value C7_24549 = ({ const Value t42830 = ({ const Value t42829 = f2584(col_24547, doy_22068); truthy(t42829) ? t42829 : element(LEAFS2_22107->v, name_24543); }); truthy(t42830) ? t42830 : get(LEAFS2_22107->v, NM(1101), SITE(27092)); });
{ double e_24550 = 3.0;
for (; (e_24550 < 12.0); (e_24550 = (e_24550 + 1.0))) {
{
double z2_24551 = (f2556(e_24550, z0_24461) - 0.7); double m4_24552 = (num(f3_22042->v) / num(add(Value(z2_24551), dz_22034->v))); const Value t42832 = listOf(f2555(z2_24551, s2_22044, carX_22052, box11_22022, dz_22034, f3_22042, right2_22056)); Value a3_24553 = element(t42832, 0.0); Value b2_24554 = element(t42832, 1.0); double gap3_24555 = 3.1; double grow3_24556 = Jmin(1.0, ((num(add(Value(z2_24551), dz_22034->v)) - zMin_24462) / 0.8));
if ((grow3_24556 <= 0.0)) {
break;
}
(void)({ const Value t42833 = c2_22021->v; invoke(t42833, NM(119), SITE(27093), nullptr, uint32_t(0)); });
{ double i_24557 = std::floor(((num(a3_24553) - (num(hi_24545) * 1.5)) / gap3_24555));
for (; ({ double t42835 = i_24557; (t42835 <= (num(add(b2_24554, Value((num(hi_24545) * 1.5)))) / gap3_24555)); }); (i_24557 = (i_24557 + 1.0))) {
{
Value r4_24558 = ({ const Value t42836[] = {get(world_22023, NM(492), SITE(27094)), Value(({ double t42837 = (760.0 + e_24550); (t42837 + (num(lo2_24544) * 90.0)); })), Value(i_24557)}; call(G.hash_268, undefined, t42836, uint32_t(3)); });
if (less(r4_24558, Value((num(share9_24546) * ((0.35 + (1.3 * num(({ const Value t42838[] = {get(world_22023, NM(492), SITE(27095)), Value(758.0), Value(({ double t42839 = (i_24557 / 9.0); (t42839 + (e_24550 * 3.3)); }))}; call(G.noise_269, undefined, t42838, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24559 = (({ double t42840 = i_24557; (t42840 + (num(r4_24558) / num(share9_24546))); }) * gap3_24555);
if (f2551(X_24559, z2_24551, world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, town2_24446, near15_22173, side__24449, stop2_22177)) {
continue;
}
double zi_24560 = (z2_24551 * (1.0 - (0.1 * num(({ const Value t42841[] = {get(world_22023, NM(492), SITE(27096)), Value(759.0), Value(i_24557)}; call(G.hash_268, undefined, t42841, uint32_t(3)); }))))); double T7_24561 = (num(({ const Value t42842[] = {lo2_24544, hi_24545, ({ const Value t42843[] = {get(world_22023, NM(492), SITE(27097)), Value((757.0 + e_24550)), Value(i_24557)}; call(G.hash_268, undefined, t42843, uint32_t(3)); })}; call(G.mix3_265, undefined, t42842, uint32_t(3)); })) * m4_24552);
if (truthy(WX_22080->v)) {
{
(void)({ const double t42844 = m4_24552; set(WX_22080->v, NM(1494), Value(t42844), SITE(27098)); t42844; });
(void)({ const Value t42845 = f2571(s2_22044->v, Value(zi_24560), carX_22052, s2_22044, f3_22042, dz_22034); set(WX_22080->v, NM(58), t42845, SITE(27099)); t42845; });
(void)(G.BEND_2670 = ({ const Value t42846 = WX_22080->v; ({ const Value t42847[] = {f2571(Value(X_24559), Value(zi_24560), carX_22052, s2_22044, f3_22042, dz_22034), Value(i_24557), name_24543}; invoke(t42846, NM(708), SITE(27100), t42847, uint32_t(3)); }); }));
}
}
(void)({ const Value t42848[] = {c2_22021->v, ({ const Value t42852 = ({ const bool t42850 = (T7_24561 < 44.0); !t42850 ? Value(t42850) : get(element(G23_24548, double(i32(({ double t42849 = (i_24557 * 3.0); (t42849 + e_24550); })) & i32(3.0))), NM(58), SITE(27101)); }); truthy(t42852) ? t42852 : element(G23_24548, double(i32(({ double t42851 = (i_24557 * 3.0); (t42851 + e_24550); })) & i32(3.0))); }), f2571(Value(X_24559), Value(zi_24560), carX_22052, s2_22044, f3_22042, dz_22034), Value((f2572(({ const Value t42853 = world_22023; ({ const Value t42854[] = {Value(X_24559)}; invoke(t42853, NM(42), SITE(27102), t42854, uint32_t(1)); }); }), Value(zi_24560), yh_22054, H0_22051, f3_22042, dz_22034) + 2.0)), Value((T7_24561 * grow3_24556)), Value((1.15 + (((num(smear_22123->v) * m4_24552) * 0.3) / T7_24561)))}; call(G.poly_2672, undefined, t42848, uint32_t(6)); });
}
} }
(void)({ Value t42860 = c2_22021->v; ({ const Value t42859 = ({ const Value t42855[] = {({ const Value t42856[] = {f2588(({ const Value t42857 = L5_22079->v; ({ const Value t42858[] = {C7_24549}; invoke(t42857, NM(193), SITE(27103), t42858, uint32_t(1)); }); }), Value(0.8), snowy7_22111, white2_22073), get(L5_22079->v, NM(104), SITE(27104)), Value((0.3 * (1.0 - num(get(L5_22079->v, NM(576), SITE(27105))))))}; call(G.mixc3_2555, undefined, t42856, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24444))))}; call(G.css2_2554, undefined, t42855, uint32_t(2)); }); set(t42860, NM(27), t42859, SITE(27106)); t42859; }); });
(void)({ const Value t42861[] = {Value(function(w2557, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t42861, uint32_t(1)); });
if ((less(q2_24444, Value(0.5), 0) && !truthy(get(G23_24548, NM(294), SITE(27107))))) {
{
(void)({ Value t42864 = c2_22021->v; ({ const Value t42863 = ({ const Value t42862[] = {line10_22118->v, Value((0.3 * (1.0 - (2.0 * num(q2_24444)))))}; call(G.css2_2554, undefined, t42862, uint32_t(2)); }); set(t42864, NM(289), t42863, SITE(27108)); t42863; }); });
(void)({ const double t42865 = 0.8; set(c2_22021->v, NM(290), Value(t42865), SITE(27109)); t42865; });
(void)({ const Value t42866 = c2_22021->v; invoke(t42866, NM(291), SITE(27110), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t42867 = town2_24446; !t42867 ? Value(t42867) : lengthOf(get(side__24449, NM(329), SITE(27111)), SITE(27112)); }))) {
(void)({ const Value t42868 = side__24449; ({ const Value t42869[] = {made(SHAPE(491), {Value(zb__24448), q2_24444, Value(function(w2558, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), world_22023, Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0)}, 2)), Value(function(w2559, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22079), 0)}, 2))})}; invoke(t42868, NM(875), SITE(27113), t42869, uint32_t(1)); }); });
}
double G22_24464 = 340.0; double z_24465 = Jmin((zA_24454 - 3.6), (21.6 - num(off3_22032))); double m3_24466 = (num(f3_22042->v) / num(add(Value(z_24465), dz_22034->v))); const Value t42870 = listOf(f2555(z_24465, s2_22044, carX_22052, box11_22022, dz_22034, f3_22042, right2_22056)); Value a2_24467 = element(t42870, 0.0); Value b_24468 = element(t42870, 1.0);
{ Box* j_24567 = box(Value(std::floor((num(a2_24467) / G22_24464))));
for (bool t42871 = false;; t42871 = true) { if (t42871) { j_24567 = box(j_24567->v); (j_24567->v = Value((num(j_24567->v) + 1.0)));
 } if (!({ Value t42872 = j_24567->v; less(t42872, Value(std::floor((num(b_24468) / G22_24464))), 2); })) break;
{
Value r4_24568 = ({ const Value t42873[] = {get(world_22023, NM(492), SITE(27114)), Value(740.0), j_24567->v}; call(G.hash_268, undefined, t42873, uint32_t(3)); }); Value RF_24569 = element(RG_22035->v, get(({ const Value t42874 = world_22023; ({ const Value t42875[] = {Value((num(add(j_24567->v, Value(0.5))) * G22_24464)), Value(12.0)}; invoke(t42874, NM(81), SITE(27115), t42875, uint32_t(2)); }); }), NM(650), SITE(27116))); bool dryland2_24570 = !!truthy(get(RF_24569, NM(744), SITE(27117)));
if (truthy(({ const Value t42882 = ({ const Value t42879 = ({ const Value t42877 = ({ const Value t42876 = get(RF_24569, NM(487), SITE(27118)); !truthy(t42876) ? t42876 : Value(!truthy(get(RF_24569, NM(142), SITE(27119)))); }); truthy(t42877) ? t42877 : Value(town2_24446); }); truthy(t42879) ? t42879 : Value(less(r4_24568, ({ const Value t42878 = get(RF_24569, NM(1588), SITE(27120)); !t42878.none() ? t42878 : Value((dryland2_24570 ? 0.55 : (less(get(RF_24569, NM(552), SITE(27121)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t42882) ? t42882 : ({ const Value t42880 = stations_22176->v; ({ const Value t42881[] = {Value(function(w2561, "", 1, {Value(reinterpret_cast<uint64_t>(j_24567), 0), Value(G22_24464)}, 2))}; invoke(t42880, NM(73), SITE(27122), t42881, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24571 = (truthy(get(RF_24569, NM(1547), SITE(27123))) ? (less(r4_24568, Value(0.3), 0) ? TX(1531) : TX(2054)) : ((dryland2_24570 || less(r4_24568, Value(0.36), 0)) ? TX(262) : TX(2054))); Value runs5_24573 = Value(array());
{
double A4_24576 = ((num(j_24567->v) * G22_24464) + 12.0); double B15_24577 = ({ double t42884 = (((num(j_24567->v) * G22_24464) + G22_24464) - 12.0); (t42884 - (90.0 * num(({ const Value t42883[] = {get(world_22023, NM(492), SITE(27124)), Value(741.0), j_24567->v}; call(G.hash_268, undefined, t42883, uint32_t(3)); })))); });
Value from4_24578 = null;
{ double X_24579 = A4_24576;
for (; (X_24579 < (B15_24577 + 12.0)); (void)(X_24579 = (X_24579 + 12.0))) {
{
bool ok2_24580 = ((((X_24579 + 12.0) <= B15_24577) && !f2551(X_24579, MISSING, world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, town2_24446, near15_22173, side__24449, stop2_22177)) && !f2551((X_24579 + 12.0), MISSING, world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, town2_24446, near15_22173, side__24449, stop2_22177));
if ((ok2_24580 && equal(from4_24578, null))) {
(void)(from4_24578 = Value(X_24579));
}
if ((!ok2_24580 && !equal(from4_24578, null))) {
{
double g_24581 = (equal(kind3_24571, TX(1531)) ? 0.0 : (equal(kind3_24571, TX(262)) ? 3.2 : 2.4)); Value A5_24582 = (truthy(g_24581) ? Value((std::ceil((num(from4_24578) / g_24581)) * g_24581)) : from4_24578); double B16_24583 = (truthy(g_24581) ? (std::floor((X_24579 / g_24581)) * g_24581) : X_24579);
if ((less(Value(B16_24583), a2_24467, 1) && less(A5_24582, b_24468, 0))) {
(void)({ const Value t42886 = runs5_24573; ({ const Value t42887[] = {listed({Value(Jmax(num(A5_24582), num(a2_24467))), Value(Jmin(B16_24583, num(b_24468))), A5_24582, Value(B16_24583)})}; invoke(t42886, NM(2), SITE(27125), t42887, uint32_t(1)); }); });
}
(void)(from4_24578 = null);
}
}
}
} }
}
for (Walk t42888(runs5_24573); t42888.next();) { const Value t42889 = listOf(t42888.now()); Value xa_24584 = element(t42889, 0.0); Value xb_24585 = element(t42889, 1.0); Value A4_24586 = element(t42889, 2.0); Value B15_24587 = element(t42889, 3.0);
{
if (((num(xb_24585) - num(xa_24584)) < 0.1)) {
continue;
}
double n3_24588 = Jmax(2.0, std::ceil(((num(xb_24585) - num(xa_24584)) / 3.0)));
if (equal(kind3_24571, TX(1531))) {
{
Value XS_24599 = Value(array());
{
Value X_24607 = xa_24584;
while (less(X_24607, xb_24585, 0)) {
{
(void)({ const Value t42890 = XS_24599; ({ const Value t42891[] = {X_24607}; invoke(t42890, NM(2), SITE(27126), t42891, uint32_t(1)); }); });
double st7_24608 = ((std::floor(((num(X_24607) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24444, Value(0.6), 0) && less(Value(st7_24608), xb_24585, 0))) {
(void)({ const Value t42892 = XS_24599; ({ const Value t42893[] = {Value((st7_24608 - 0.05))}; invoke(t42892, NM(2), SITE(27127), t42893, uint32_t(1)); }); });
}
(void)(X_24607 = (less(q2_24444, Value(0.6), 0) ? Value(st7_24608) : add(X_24607, Value(1.86))));
}
}
(void)({ const Value t42894 = XS_24599; ({ const Value t42895[] = {xb_24585}; invoke(t42894, NM(2), SITE(27128), t42895, uint32_t(1)); }); });
}

(void)({ const Value t42896 = c2_22021->v; invoke(t42896, NM(119), SITE(27129), nullptr, uint32_t(0)); });
(void)({ const Value t42897 = XS_24599; ({ const Value t42898[] = {Value(function(w2568, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), world_22023, q2_24444, A4_24586, B15_24587, Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(z_24465), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(m3_24466), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t42897, NM(21), SITE(27130), t42898, uint32_t(1)); }); });
{ double i_24617 = (num(lengthOf(XS_24599, SITE(27131))) - 1.0);
for (; (i_24617 >= 0.0); (i_24617 = (i_24617 - 1.0))) {
{
const Value t42900 = listOf(f2566(element(XS_24599, i_24617), Value(0.0), PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051)); Value x_24618 = element(t42900, 0.0); Value y_24619 = element(t42900, 1.0);
(void)({ const Value t42901 = c2_22021->v; ({ const Value t42902[] = {x_24618, add(y_24619, Value(2.0))}; invoke(t42901, NM(276), SITE(27132), t42902, uint32_t(2)); }); });
}
} }
(void)({ const Value t42903 = c2_22021->v; invoke(t42903, NM(277), SITE(27133), nullptr, uint32_t(0)); });
(void)({ Value t42907 = c2_22021->v; ({ const Value t42906 = ({ const Value t42904[] = {({ const Value t42905[] = {rock3_22116->v, G.BLACK8_2634, Value(0.1)}; call(G.mixc3_2555, undefined, t42905, uint32_t(3)); })}; call(G.css2_2554, undefined, t42904, uint32_t(1)); }); set(t42907, NM(27), t42906, SITE(27134)); t42906; }); });
(void)({ const Value t42908 = c2_22021->v; invoke(t42908, NM(204), SITE(27135), nullptr, uint32_t(0)); });
(void)({ const Value t42909 = c2_22021->v; invoke(t42909, NM(119), SITE(27136), nullptr, uint32_t(0)); });
(void)({ const Value t42910 = XS_24599; ({ const Value t42911[] = {Value(function(w2569, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), world_22023, q2_24444, A4_24586, B15_24587, Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(z_24465), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(m3_24466), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t42910, NM(21), SITE(27137), t42911, uint32_t(1)); }); });
(void)({ Value t42916 = c2_22021->v; ({ const Value t42915 = ({ const Value t42912[] = {(less(white2_22073->v, Value(0.3), 1) ? ({ const Value t42913[] = {get(L5_22079->v, NM(104), SITE(27138)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22079->v, NM(576), SITE(27139))))))}; call(G.mixc3_2555, undefined, t42913, uint32_t(3)); }) : ({ const Value t42914[] = {rock3_22116->v, pale2_22117->v, Value((0.16 + (0.16 * num(get(L5_22079->v, NM(576), SITE(27140))))))}; call(G.mixc3_2555, undefined, t42914, uint32_t(3)); })), Value(0.9)}; call(G.css2_2554, undefined, t42912, uint32_t(2)); }); set(t42916, NM(289), t42915, SITE(27141)); t42915; }); });
(void)({ Value t42918 = c2_22021->v; ({ const double t42917 = Jmax(1.0, ((less(white2_22073->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24466)); set(t42918, NM(290), Value(t42917), SITE(27142)); t42917; }); });
(void)({ const Value t42919 = c2_22021->v; invoke(t42919, NM(291), SITE(27143), nullptr, uint32_t(0)); });
(void)f2567(0.2, ({ const Value t42920[] = {rock3_22116->v, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t42920, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24466)), c2_22021, XS_24599, world_22023, q2_24444, A4_24586, B15_24587, PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
(void)f2567(0.44, ({ const Value t42921[] = {rock3_22116->v, G.BLACK8_2634, Value(0.45)}; call(G.mixc3_2555, undefined, t42921, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24466)), c2_22021, XS_24599, world_22023, q2_24444, A4_24586, B15_24587, PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
if (less(q2_24444, Value(0.2), 1)) {
{
(void)({ Value t42923 = ({ const Value t42922[] = {rock3_22116->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42922, uint32_t(3)); }); f2567(0.1, t42923, (0.5 * num(q2_24444)), (0.06 * m3_24466), c2_22021, XS_24599, world_22023, q2_24444, A4_24586, B15_24587, PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051); });
(void)({ Value t42925 = ({ const Value t42924[] = {rock3_22116->v, pale2_22117->v, Value(0.2)}; call(G.mixc3_2555, undefined, t42924, uint32_t(3)); }); f2567(0.32, t42925, (0.4 * num(q2_24444)), (0.08 * m3_24466), c2_22021, XS_24599, world_22023, q2_24444, A4_24586, B15_24587, PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051); });
(void)({ Value t42927 = ({ const Value t42926[] = {rock3_22116->v, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t42926, uint32_t(3)); }); f2567(0.55, t42927, (0.5 * num(q2_24444)), (0.05 * m3_24466), c2_22021, XS_24599, world_22023, q2_24444, A4_24586, B15_24587, PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051); });
}
}
if (less(q2_24444, Value(0.8), 0)) {
{
(void)({ const Value t42928 = c2_22021->v; invoke(t42928, NM(119), SITE(27144), nullptr, uint32_t(0)); });
{ double i_24622 = std::floor((num(xa_24584) / 0.62));
for (; ({ double t42930 = i_24622; (t42930 < (num(xb_24585) / 0.62)); }); (i_24622 = (i_24622 + 1.0))) {
{ double e_24623 = 0.0;
for (; (e_24623 < 3.0); (e_24623 = (e_24623 + 1.0))) {
{
double X_24624 = (({ double t42934 = ({ double t42932 = i_24622; (t42932 + (0.5 * double(i32(e_24623) & i32(1.0)))); }); (t42934 + (0.3 * num(({ const Value t42933[] = {get(world_22023, NM(492), SITE(27145)), Value((744.0 + e_24623)), Value(i_24622)}; call(G.hash_268, undefined, t42933, uint32_t(3)); })))); }) * 0.62); Value u_24625 = ({ Value t42935 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t42935, e_24623); }); double t_24626 = f2565(Value(X_24624), world_22023, q2_24444, A4_24586, B15_24587);
if ((less(Value(X_24624), xa_24584, 0) || less(Value(t_24626), add(u_24625, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t42936 = c2_22021->v; ({ Arr* t42937 = array(1); spread(t42937, f2566(Value(X_24624), u_24625, PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051)); const Value t42937r = invoke(t42936, NM(326), SITE(27146), t42937->a, uint32_t(t42937->n)); keep(t42937); t42937r; }); });
(void)({ const Value t42938 = c2_22021->v; ({ Arr* t42939 = array(1); spread(t42939, f2566(Value((X_24624 + 0.05)), Value(Jmin(t_24626, num(add(u_24625, Value(((e_24623 == 1.0) ? 0.24 : 0.2)))))), PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051)); const Value t42939r = invoke(t42938, NM(276), SITE(27147), t42939->a, uint32_t(t42939->n)); keep(t42939); t42939r; }); });
}
} }
} }
(void)({ Value t42943 = c2_22021->v; ({ const Value t42942 = ({ const Value t42940[] = {({ const Value t42941[] = {rock3_22116->v, G.BLACK8_2634, Value(0.6)}; call(G.mixc3_2555, undefined, t42941, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24444))))}; call(G.css2_2554, undefined, t42940, uint32_t(2)); }); set(t42943, NM(289), t42942, SITE(27148)); t42942; }); });
(void)({ const double t42944 = 1.0; set(c2_22021->v, NM(290), Value(t42944), SITE(27149)); t42944; });
(void)({ const Value t42945 = c2_22021->v; invoke(t42945, NM(291), SITE(27150), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42946 = c2_22021->v; invoke(t42946, NM(119), SITE(27151), nullptr, uint32_t(0)); });
for (Walk t42947(listed({listed({A4_24586, Value(1.0)}), listed({B15_24587, Value((-1.0))})})); t42947.next();) { const Value t42948 = listOf(t42947.now()); Value E2_24627 = element(t42948, 0.0); Value d_24628 = element(t42948, 1.0);
{ double e_24629 = 0.0;
for (; (e_24629 < 7.0); (e_24629 = (e_24629 + 1.0))) {
{
Value X_24630 = add(E2_24627, Value((num(d_24628) * ((9.0 * num(({ const Value t42950[] = {get(world_22023, NM(492), SITE(27152)), Value(747.0), Value(e_24629)}; call(G.hash_268, undefined, t42950, uint32_t(3)); }))) - 2.2)))); double u_24631 = (0.1 + (0.16 * num(({ const Value t42951[] = {get(world_22023, NM(492), SITE(27153)), Value(748.0), Value(e_24629)}; call(G.hash_268, undefined, t42951, uint32_t(3)); })))); double w2_24632 = ((u_24631 * 1.5) + (num(smear_22123->v) * 0.25));
if ((less(X_24630, Value((num(xa_24584) - 3.0)), 0) || less(X_24630, add(xb_24585, Value(3.0)), 1))) {
continue;
}
const Value t42952 = listOf(f2566(X_24630, Value(0.0), PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051)); Value x_24633 = element(t42952, 0.0); Value y_24634 = element(t42952, 1.0);
(void)({ const Value t42953 = c2_22021->v; ({ const Value t42954[] = {Value((num(x_24633) - (w2_24632 * m3_24466))), add(y_24634, Value(2.0))}; invoke(t42953, NM(326), SITE(27154), t42954, uint32_t(2)); }); });
(void)({ const Value t42955 = c2_22021->v; ({ const Value t42956[] = {Value((num(x_24633) - (u_24631 * m3_24466))), Value((num(y_24634) - ((u_24631 * m3_24466) * 0.8)))}; invoke(t42955, NM(276), SITE(27155), t42956, uint32_t(2)); }); });
(void)({ const Value t42957 = c2_22021->v; ({ const Value t42958[] = {add(x_24633, Value(((u_24631 * 0.5) * m3_24466))), Value((num(y_24634) - (u_24631 * m3_24466)))}; invoke(t42957, NM(276), SITE(27156), t42958, uint32_t(2)); }); });
(void)({ const Value t42959 = c2_22021->v; ({ const Value t42960[] = {add(x_24633, Value((w2_24632 * m3_24466))), add(y_24634, Value(2.0))}; invoke(t42959, NM(276), SITE(27157), t42960, uint32_t(2)); }); });
}
} }
}
(void)({ Value t42964 = c2_22021->v; ({ const Value t42963 = ({ const Value t42961[] = {({ const Value t42962[] = {rock3_22116->v, G.BLACK8_2634, Value(0.04)}; call(G.mixc3_2555, undefined, t42962, uint32_t(3)); })}; call(G.css2_2554, undefined, t42961, uint32_t(1)); }); set(t42964, NM(27), t42963, SITE(27158)); t42963; }); });
(void)({ const Value t42965 = c2_22021->v; invoke(t42965, NM(204), SITE(27159), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24635 = ({ const Value t42966 = L5_22079->v; ({ const Value t42967[] = {(equal(kind3_24571, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t42966, NM(193), SITE(27160), t42967, uint32_t(1)); }); }); double gap3_24636 = (equal(kind3_24571, TX(262)) ? 3.2 : 2.4); double W9_24637 = ((equal(kind3_24571, TX(262)) ? 0.08 : 0.12) * m3_24466); double sm_24638 = ((num(smear_22123->v) * m3_24466) * 0.12);
if (equal(kind3_24571, TX(262))) {
for (Walk t42968(listed({Value(0.35), Value(0.62), Value(0.88)})); t42968.next();) { Value u_24639 = t42968.now();
(void)f2563(u_24639, Jmax(0.8, (0.028 * m3_24466)), ({ const Value t42969 = L5_22079->v; ({ const Value t42970[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t42969, NM(193), SITE(27161), t42970, uint32_t(1)); }); }), 0.7, c2_22021, n3_24588, xa_24584, xb_24585, PX_22057, z_24465, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051);
}
} else {
for (Walk t42971(listed({Value(0.42), Value(0.8)})); t42971.next();) { Value u_24640 = t42971.now();
(void)f2563(u_24640, (0.11 * m3_24466), wood5_24635, 0.95, c2_22021, n3_24588, xa_24584, xb_24585, PX_22057, z_24465, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051);
}
}
(void)({ const Value t42972 = c2_22021->v; invoke(t42972, NM(119), SITE(27162), nullptr, uint32_t(0)); });
{ double X_24641 = (std::ceil(((num(xa_24584) / gap3_24636) - 0.001)) * gap3_24636);
for (; ({ double t42974 = X_24641; less(Value(t42974), add(xb_24585, Value(0.01)), 0); }); (void)(X_24641 = (X_24641 + gap3_24636))) {
{
Value x_24642 = f2571(Value(X_24641), Value(z_24465), carX_22052, s2_22044, f3_22042, dz_22034); double y_24643 = f2572(Value(f2562(Value(X_24641), world_22023)), Value(z_24465), yh_22054, H0_22051, f3_22042, dz_22034);
(void)({ const Value t42975 = c2_22021->v; ({ const Value t42976[] = {Value(((num(x_24642) - (W9_24637 / 2.0)) - (sm_24638 / 2.0))), Value((y_24643 - (0.98 * m3_24466))), Value((W9_24637 + sm_24638)), Value(((0.98 * m3_24466) + 2.0))}; invoke(t42975, NM(120), SITE(27163), t42976, uint32_t(4)); }); });
}
} }
(void)({ Value t42979 = c2_22021->v; ({ const Value t42978 = ({ const Value t42977[] = {wood5_24635, Value(Jmax(0.7, (W9_24637 / (W9_24637 + (sm_24638 * 0.8)))))}; call(G.css2_2554, undefined, t42977, uint32_t(2)); }); set(t42979, NM(27), t42978, SITE(27164)); t42978; }); });
(void)({ const Value t42980 = c2_22021->v; invoke(t42980, NM(204), SITE(27165), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 82514
Value w2626(const Call& c) { (void)c;   Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24830 = c[0]; 
return Value((less(Value((num(get(i_24830, NM(103), SITE(27378))) - 420.0)), X1_22158->v, 0) && less(add(get(i_24830, NM(103), SITE(27379)), Value(420.0)), X0_22157->v, 1)));
}
// function 86089
Value w2687(const Call& c) { (void)c;   Box* mine7_22303 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25105 = c[0]; 
return ({ const Value t43561 = mine7_22303->v; ({ const Value t43562[] = {q2_25105}; invoke(t43561, NM(372), SITE(27496), t43562, uint32_t(1)); }); });
}
// function 91218
Value w2809(const Call& c) { Globals& G = *now_; (void)c;   const double X_25858 = num(c.fn->held_()[0]);  Value q3_25864 = c[0]; 
return Value((((equal(get(q3_25864, NM(83), SITE(28624)), TX(616)) && less(get(q3_25864, NM(493), SITE(28625)), Value(90.0), 0)) && ((X_25858 + 14.0) > ({ Value t45104 = get(q3_25864, NM(103), SITE(28626)); (num(t45104) - num(element(({ const Value t45103 = ({ Value t45102 = G.WIDE5_2873; element(t45102, get(q3_25864, NM(478), SITE(28627))); }); truthy(t45103) ? t45103 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_25858), ({ Value t45107 = get(q3_25864, NM(103), SITE(28628)); add(t45107, element(({ const Value t45106 = ({ Value t45105 = G.WIDE5_2873; element(t45105, get(q3_25864, NM(478), SITE(28629))); }); truthy(t45106) ? t45106 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 91345
Value w2819(const Call& c) { (void)c;     Value e_25939 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_25939) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_25939) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_25939) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_25939) * 0.785)) * 0.7)))})});
}
// r4 97930
Value f2982(Value e_27088, Value q2_27063, Box* j_27070) { Globals& G = *now_; 
return ({ const Value t47790[] = {get(q2_27063, NM(495), SITE(30184)), add(Value(340.0), e_27088), j_27070->v}; call(G.hash_268, undefined, t47790, uint32_t(3)); });
}
Value w2982(const Call& c) { (void)c; const Value q2_27063 = c.fn->held_()[0]; Box* j_27070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2982(c[0], q2_27063, j_27070)); }
// function 99980
Value w3054(const Call& c) { (void)c;   const Value n3_27626 = c.fn->held_()[0];  Value q2_27636 = c[0]; 
return ({ const double t48886 = Jmod(num(n3_27626), num(q2_27636)); truthy(t48886) ? Value(t48886) : Value(equal(q2_27636, Value(1.0))); });
}
// function 102988
Value w3142(const Call& c) { (void)c;     Value e_28326 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28326) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28326) * 0.2))), Value(1.24)})});
}
// herder 106219
Value f3254(Value K2_29338, Value X_29339, Value z_29340, Value i_29341, double dir_29342, Value walk6_29343) { Globals& G = *now_; if (missing(dir_29342)) dir_29342 = 1.0; 
double s2_29344 = (equal(walk6_29343, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29343)) * 0.06)); Value q2_29345 = ({ Value t52600 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52600, Jmod(double(i32(num(i_29341)) & i32(255.0)), 3.0)); });
(void)({ const Value t52601 = K2_29338; ({ const Value t52602[] = {X_29339, z_29340, ({ Obj* t52603 = object(5); copyInto(t52603, ({ const Value t52604 = K2_29338; ({ const Value t52605[] = {i_29341}; invoke(t52604, NM(631), SITE(32909), t52605, uint32_t(1)); }); })); t52603->put(NM(258), TX(2232)); t52603->put(NM(370), Value(dir_29342)); t52603->put(NM(496), walk6_29343); t52603->put(NM(152), Value(1.04)); Value{t52603}; })}; invoke(t52601, NM(505), SITE(32910), t52602, uint32_t(3)); }); });
Value P15_29346 = ({ const Value t52606[] = {K2_29338, X_29339, z_29340, Value(dir_29342), listed({listed({Value(((-0.24) - s2_29344)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29344)), Value(0.56)})}), q2_29345}; call(G.cloth_3315, undefined, t52606, uint32_t(6)); });
if (less(get(P15_29346, NM(302), SITE(32911)), Value(5.0), 1)) {
(void)({ const Value t52607 = P15_29346; ({ const Value t52608[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52609 = K2_29338; ({ const Value t52610[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52609, NM(555), SITE(32912), t52610, uint32_t(2)); }); }), Value(0.7)}; invoke(t52607, NM(210), SITE(32913), t52608, uint32_t(3)); }); });
}
(void)({ const Value t52611 = P15_29346; ({ const Value t52612[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52613 = K2_29338; ({ const Value t52614[] = {({ const Value t52615 = K2_29338; ({ const Value t52616[] = {({ const Value t52617 = get(K2_29338, NM(207), SITE(32914)); ({ const Value t52618[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52617, NM(193), SITE(32915), t52618, uint32_t(1)); }); }), get(get(K2_29338, NM(207), SITE(32916)), NM(104), SITE(32917)), Value(0.2)}; invoke(t52615, NM(556), SITE(32918), t52616, uint32_t(3)); }); })}; invoke(t52613, NM(555), SITE(32919), t52614, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29346, NM(302), SITE(32920))))))}; invoke(t52611, NM(210), SITE(32921), t52612, uint32_t(3)); }); });
return undefined;
}
// robed 106226
Value f3255(Value K2_29347, Value X_29348, Value z_29349, Value i_29350, Value dir_29351, Value walk6_29352) { Globals& G = *now_; if (missing(dir_29351)) dir_29351 = Value(1.0); 
double s2_29353 = (equal(walk6_29352, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29352)) * 0.07)); Value q2_29354 = ({ Value t52619 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52619, Jmod(double(i32(num(i_29350)) & i32(255.0)), 6.0)); });
(void)({ const Value t52620 = K2_29347; ({ const Value t52621[] = {X_29348, z_29349, ({ Obj* t52622 = object(4); copyInto(t52622, ({ const Value t52623 = K2_29347; ({ const Value t52624[] = {i_29350}; invoke(t52623, NM(631), SITE(32922), t52624, uint32_t(1)); }); })); t52622->put(NM(370), dir_29351); t52622->put(NM(496), walk6_29352); t52622->put(NM(258), TX(2233)); Value{t52622}; })}; invoke(t52620, NM(505), SITE(32923), t52621, uint32_t(3)); }); });
Value P15_29355 = ({ const Value t52625[] = {K2_29347, X_29348, z_29349, dir_29351, listed({listed({Value(((-0.27) - s2_29353)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29353)), Value(0.1)})}), q2_29354}; call(G.cloth_3315, undefined, t52625, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29350)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29355, NM(302), SITE(32924)), Value(3.0), 1))) {
(void)({ const Value t52626 = P15_29355; ({ const Value t52627[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52628 = K2_29347; ({ const Value t52629[] = {({ const Value t52630 = K2_29347; ({ const Value t52631[] = {({ const Value t52632 = get(K2_29347, NM(207), SITE(32925)); ({ const Value t52633[] = {(truthy(Jmod(double(i32(num(i_29350)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29354)}; invoke(t52632, NM(193), SITE(32926), t52633, uint32_t(1)); }); }), get(get(K2_29347, NM(207), SITE(32927)), NM(104), SITE(32928)), Value((0.3 * num(get(get(K2_29347, NM(207), SITE(32929)), NM(65), SITE(32930)))))}; invoke(t52630, NM(556), SITE(32931), t52631, uint32_t(3)); }); })}; invoke(t52628, NM(555), SITE(32932), t52629, uint32_t(1)); }); })}; invoke(t52626, NM(562), SITE(32933), t52627, uint32_t(2)); }); });
}
return undefined;
}
// function 111369
Value w3314(const Call& c) { (void)c;   const double y_29940 = num(c.fn->held_()[0]);  Value x_29941 = c[0]; 
return listed({listed({x_29941, Value(y_29940)}), listed({x_29941, Value((y_29940 + 2.9))})});
}
// function 111768
Value w3326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30030 = c.fn->held_()[0]; const Value PX_30034 = c.fn->held_()[1]; const double z1_30042 = num(c.fn->held_()[2]); const Value PY_30035 = c.fn->held_()[3]; const Value K2_30029 = c.fn->held_()[4];  Value X_30053 = c[0]; Value i_30054 = c[1]; 
return ({ const Value t54015 = c2_30030; const Value t54016 = element(t54015, (truthy(i_30054) ? TX(257) : TX(258))); ({ const Value t54017[] = {({ const Value t54018[] = {X_30053, Value(z1_30042)}; call(PX_30034, undefined, t54018, uint32_t(2)); }), ({ const Value t54019[] = {({ const Value t54020[] = {K2_30029, X_30053}; call(G.levOf_3513, undefined, t54020, uint32_t(2)); }), Value(z1_30042)}; call(PY_30035, undefined, t54019, uint32_t(2)); })}; call(t54016, t54015, t54017, uint32_t(2)); }); });
}
// function 115072
Value w3374(const Call& c) { (void)c;   const Value id_30529 = c.fn->held_()[0];  Value q2_30530 = c[0]; 
return Value(equal(get(q2_30530, NM(80), SITE(34609)), id_30529));
}
// lanterns 116649
Value f3409(Value K2_30758, Value Q6_30759, double z_30760) { Globals& G = *now_; 
const Value t55749 = K2_30758; needObject(t55749); Value c2_30761 = get(t55749, NM(186), SITE(34761)); double G_2_30762 = 11.0; double q2_30763 = ({ Value t55750 = add(Value(z_30760), get(K2_30758, NM(587), SITE(34762))); (num(t55750) / num(get(K2_30758, NM(116), SITE(34763)))); }); double x02_30764 = ({ Value t55754 = get(K2_30758, NM(103), SITE(34764)); (num(t55754) - (({ Value t55753 = ({ const Value t55751 = K2_30758; ({ const Value t55752[] = {get(K2_30758, NM(103), SITE(34765)), Value(z_30760)}; invoke(t55751, NM(592), SITE(34766), t55752, uint32_t(2)); }); }); (num(t55753) - num(get(get(K2_30758, NM(476), SITE(34767)), NM(7), SITE(34768)))); }) * q2_30763)); }); Value x12_30765 = ({ Value t55758 = get(K2_30758, NM(103), SITE(34769)); add(t55758, Value((({ Value t55757 = get(K2_30758, NM(595), SITE(34770)); (num(t55757) - num(({ const Value t55755 = K2_30758; ({ const Value t55756[] = {get(K2_30758, NM(103), SITE(34771)), Value(z_30760)}; invoke(t55755, NM(592), SITE(34772), t55756, uint32_t(2)); }); }))); }) * q2_30763))); }); double m3_30766 = (1.0 / q2_30763); Value C7_30767 = listed({G.WARM21_3624, G.ROSE_3626, G.AMBER_3628, G.TEAL_3627, G.WARM21_3624});
{ double i_30768 = std::floor((x02_30764 / G_2_30762));
for (; ({ double t55760 = i_30768; (t55760 <= std::ceil((num(x12_30765) / G_2_30762))); }); (i_30768 = (i_30768 + 1.0))) {
{
double a2_30769 = (i_30768 * G_2_30762); double b_30770 = (a2_30769 + G_2_30762);
if ((less(Value(a2_30769), add(({ const Value t55761 = Q6_30759; ({ const Value t55762[] = {Value(z_30760)}; invoke(t55761, NM(60), SITE(34773), t55762, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30770 > (num(({ const Value t55763 = Q6_30759; ({ const Value t55764[] = {Value(z_30760)}; invoke(t55763, NM(129), SITE(34774), t55764, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30771 = add(({ const Value t55765 = Q6_30759; ({ const Value t55766[] = {Value(a2_30769)}; invoke(t55765, NM(640), SITE(34775), t55766, uint32_t(1)); }); }), Value(0.3)); Value y_30772 = ({ const Value t55767 = K2_30758; ({ const Value t55768[] = {add(g_30771, Value(5.2)), Value(z_30760)}; invoke(t55767, NM(593), SITE(34776), t55768, uint32_t(2)); }); }); Value xa_30773 = ({ const Value t55769 = K2_30758; ({ const Value t55770[] = {Value(a2_30769), Value(z_30760)}; invoke(t55769, NM(592), SITE(34777), t55770, uint32_t(2)); }); }); Value xb_30774 = ({ const Value t55771 = K2_30758; ({ const Value t55772[] = {Value(b_30770), Value(z_30760)}; invoke(t55771, NM(592), SITE(34778), t55772, uint32_t(2)); }); });
(void)({ const Value t55777 = ({ const Value t55773 = K2_30758; ({ const Value t55774[] = {({ const Value t55775 = get(K2_30758, NM(207), SITE(34779)); ({ const Value t55776[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55775, NM(193), SITE(34780), t55776, uint32_t(1)); }); }), Value(0.9)}; invoke(t55773, NM(555), SITE(34781), t55774, uint32_t(2)); }); }); set(c2_30761, NM(289), t55777, SITE(34782)); t55777; });
(void)({ const double t55778 = Jmax(1.0, (0.09 * m3_30766)); set(c2_30761, NM(290), Value(t55778), SITE(34783)); t55778; });
(void)({ const Value t55779 = c2_30761; invoke(t55779, NM(119), SITE(34784), nullptr, uint32_t(0)); });
(void)({ const Value t55780 = c2_30761; ({ const Value t55781[] = {xa_30773, ({ const Value t55782 = K2_30758; ({ const Value t55783[] = {g_30771, Value(z_30760)}; invoke(t55782, NM(593), SITE(34785), t55783, uint32_t(2)); }); })}; invoke(t55780, NM(326), SITE(34786), t55781, uint32_t(2)); }); });
(void)({ const Value t55784 = c2_30761; ({ const Value t55785[] = {xa_30773, Value((num(y_30772) - (0.1 * m3_30766)))}; invoke(t55784, NM(276), SITE(34787), t55785, uint32_t(2)); }); });
(void)({ const Value t55786 = c2_30761; invoke(t55786, NM(291), SITE(34788), nullptr, uint32_t(0)); });
(void)({ const double t55787 = 0.8; set(c2_30761, NM(290), Value(t55787), SITE(34789)); t55787; });
(void)({ const Value t55788 = c2_30761; invoke(t55788, NM(119), SITE(34790), nullptr, uint32_t(0)); });
(void)({ const Value t55789 = c2_30761; ({ const Value t55790[] = {xa_30773, y_30772}; invoke(t55789, NM(326), SITE(34791), t55790, uint32_t(2)); }); });
(void)({ const Value t55791 = c2_30761; ({ const Value t55792[] = {Value((num(add(xa_30773, xb_30774)) / 2.0)), add(y_30772, Value((2.0 * m3_30766))), xb_30774, y_30772}; invoke(t55791, NM(327), SITE(34792), t55792, uint32_t(4)); }); });
(void)({ const Value t55793 = c2_30761; invoke(t55793, NM(291), SITE(34793), nullptr, uint32_t(0)); });
{ double k_30775 = 1.0;
for (; (k_30775 < 9.0); (k_30775 = (k_30775 + 1.0))) {
{
double u_30776 = (k_30775 / 9.0); Value x_30777 = ({ const Value t55795[] = {xa_30773, xb_30774, Value(u_30776)}; call(G.mix3_265, undefined, t55795, uint32_t(3)); }); Value Y_30778 = add(add(y_30772, Value(((((((4.0 * m3_30766) * u_30776) * (1.0 - u_30776)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30766))); Value l_30779 = element(C7_30767, ((Jmod(({ double t55797 = k_30775; (t55797 + (i_30768 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t55796 = k_30775; (t55796 + (i_30768 * 3.0)); })), 5.0)));
(void)({ const Value t55804 = ({ const Value t55798 = K2_30758; ({ const Value t55799[] = {({ const Value t55800 = K2_30758; ({ const Value t55801[] = {({ const Value t55802 = get(K2_30758, NM(207), SITE(34794)); ({ const Value t55803[] = {l_30779}; invoke(t55802, NM(193), SITE(34795), t55803, uint32_t(1)); }); }), l_30779, get(get(K2_30758, NM(207), SITE(34796)), NM(65), SITE(34797))}; invoke(t55800, NM(556), SITE(34798), t55801, uint32_t(3)); }); })}; invoke(t55798, NM(555), SITE(34799), t55799, uint32_t(1)); }); }); set(c2_30761, NM(27), t55804, SITE(34800)); t55804; });
(void)({ const Value t55805 = c2_30761; invoke(t55805, NM(119), SITE(34801), nullptr, uint32_t(0)); });
(void)({ const Value t55806 = c2_30761; ({ const Value t55807[] = {x_30777, Y_30778, Value(Jmax(1.0, (0.13 * m3_30766))), Value(0.0), Value(G.TAU48_3642)}; invoke(t55806, NM(275), SITE(34802), t55807, uint32_t(5)); }); });
(void)({ const Value t55808 = c2_30761; invoke(t55808, NM(204), SITE(34803), nullptr, uint32_t(0)); });
if (truthy(({ const bool t55809 = less(get(get(K2_30758, NM(207), SITE(34804)), NM(65), SITE(34805)), Value(0.1), 1); !t55809 ? Value(t55809) : Value(Jmod(k_30775, 2.0)); }))) {
(void)({ const Value t55810[] = {K2_30758, x_30777, Y_30778, Value((1.1 * m3_30766)), l_30779, Value((0.5 * num(get(get(K2_30758, NM(207), SITE(34806)), NM(65), SITE(34807)))))}; call(G.glow3_3175, undefined, t55810, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// towers 116783
Value f3417(Value K2_30826, Value Q6_30827, Value z_30828, Value o_30829) { Globals& G = *now_; 
const Value t55918 = listOf(({ const Value t55917[] = {K2_30826, z_30828, Value(46.0)}; call(G.span3_3681, undefined, t55917, uint32_t(3)); })); Value x02_30830 = element(t55918, 0.0); Value x12_30831 = element(t55918, 1.0); Value a2_30832 = ({ const Value t55919 = Q6_30827; ({ const Value t55920[] = {z_30828}; invoke(t55919, NM(60), SITE(34889), t55920, uint32_t(1)); }); }); Value b_30833 = ({ const Value t55921 = Q6_30827; ({ const Value t55922[] = {z_30828}; invoke(t55921, NM(129), SITE(34890), t55922, uint32_t(1)); }); }); double i0_30834 = std::floor((Jmax(num(x02_30830), num(a2_30832)) / num(get(o_30829, NM(1726), SITE(34891))))); double i1_30835 = std::ceil((Jmin(num(x12_30831), num(b_30833)) / num(get(o_30829, NM(1726), SITE(34892)))));
{ Box* i_30836 = box(Value(i0_30834));
for (bool t55923 = false;; t55923 = true) { if (t55923) { i_30836 = box(i_30836->v); (i_30836->v = Value((num(i_30836->v) + 1.0)));
 } if (!less(i_30836->v, Value(i1_30835), 2)) break;
{

if (({ Value t55925 = f3418(0.0, Q6_30827, z_30828, i_30836); less(t55925, ({ const Value t55924 = get(o_30829, NM(87), SITE(34893)); !t55924.none() ? t55924 : Value(0.85); }), 1); })) {
continue;
}
double X_30839 = ({ Value t55927 = ({ Value t55926 = add(i_30836->v, Value(0.5)); add(t55926, Value((0.3 * (num(f3418(1.0, Q6_30827, z_30828, i_30836)) - 0.5)))); }); (num(t55927) * num(get(o_30829, NM(1726), SITE(34894)))); }); Value D11_30840 = ({ Obj* t55928 = object(1); copyInto(t55928, f3413(Q6_30827, z_30828, (({ double t55929 = f3419(num(i_30836->v), Q6_30827, z_30828, o_30829); (t55929 == f3419((num(i_30836->v) - 1.0), Q6_30827, z_30828, o_30829)); }) ? (f3419(num(i_30836->v), Q6_30827, z_30828, o_30829) + 1.0) : f3419(num(i_30836->v), Q6_30827, z_30828, o_30829)), o_30829)); Value{t55928}; });
if ((({ double t55930 = (X_30839 - (num(get(D11_30840, NM(4), SITE(34895))) / 2.0)); less(Value(t55930), add(a2_30832, Value(3.0)), 0); }) || ({ double t55931 = (X_30839 + (num(get(D11_30840, NM(4), SITE(34896))) / 2.0)); (t55931 > (num(b_30833) - 3.0)); }))) {
continue;
}
Value most2_30841 = ({ const Value t55932 = Q6_30827; ({ const Value t55933[] = {Value(X_30839), z_30828}; invoke(t55932, NM(1306), SITE(34897), t55933, uint32_t(2)); }); });
if (less(get(D11_30840, NM(140), SITE(34898)), most2_30841, 1)) {
{
if (less(most2_30841, Value(7.0), 0)) {
continue;
}
(void)({ const double t55934 = Jmax(6.0, (std::floor((num(most2_30841) / 12.0)) * 12.0)); set(D11_30840, NM(140), Value(t55934), SITE(34899)); t55934; });
}
}
(void)({ Value t55939 = ({ Value t55938 = ({ const Value t55935 = Q6_30827; ({ const Value t55936[] = {Value(X_30839)}; invoke(t55935, NM(640), SITE(34900), t55936, uint32_t(1)); }); }); add(t55938, ({ const Value t55937 = get(o_30829, NM(882), SITE(34901)); truthy(t55937) ? t55937 : Value(0.0); })); }); f3415(K2_30826, Q6_30827, D11_30840, Value(X_30839), z_30828, t55939, ((equal(get(o_30829, NM(83), SITE(34902)), TX(2295)) && less(f3418(8.0, Q6_30827, z_30828, i_30836), Value(0.5), 0)) ? made(SHAPE(550), {Value(true)}) : Value(object()))); });
if (({ Value t55940 = get(o_30829, NM(397), SITE(34903)); !equal(t55940, ({ 0.0; undefined; })); })) {
(void)f3420(K2_30826, Q6_30827, D11_30840, X_30839, z_30828, o_30829);
}
if (truthy(({ const Value t55943 = ({ const Value t55942 = get(o_30829, NM(1178), SITE(34904)); !truthy(t55942) ? t55942 : Value(({ Value t55941 = f3418(5.0, Q6_30827, z_30828, i_30836); less(t55941, get(o_30829, NM(1178), SITE(34905)), 0); })); }); !truthy(t55943) ? t55943 : Value(less(get(D11_30840, NM(140), SITE(34906)), Value(40.0), 1)); }))) {
(void)({ double t55949 = (X_30839 + (({ double t55944 = (num(f3418(6.0, Q6_30827, z_30828, i_30836)) - 0.5); (t55944 * num(get(D11_30840, NM(4), SITE(34907)))); }) * 0.8)); Value t55950 = ({ const Value t55945 = Q6_30827; ({ const Value t55946[] = {Value(X_30839)}; invoke(t55945, NM(640), SITE(34908), t55946, uint32_t(1)); }); }); double t55951 = ({ double t55948 = (num(get(D11_30840, NM(140), SITE(34909))) - 4.0); Jmin(t55948, num(({ const Value t55947[] = {K2_30826, z_30828}; call(G.up2_3694, undefined, t55947, uint32_t(2)); }))); }); f3421(K2_30826, t55949, z_30828, t55950, t55951, f3418(7.0, Q6_30827, z_30828, i_30836)); });
}
}
} }
return undefined;
}
// function 117477
Value w3505(const Call& c) { (void)c;   const Value K2_31319 = c.fn->held_()[0]; const Value Q6_31320 = c.fn->held_()[1]; const Value U2_31321 = c.fn->held_()[2]; const double X_31326 = num(c.fn->held_()[3]); const Value i_31324 = c.fn->held_()[4];   
return f3511(K2_31319, Q6_31320, U2_31321, Value(X_31326), i_31324);
}
// night7 118506
Value w3621(const Call& c) { Globals& G = *now_; (void)c;     Value c2_32069 = c[0]; Value r4_32070 = c[1]; const Value t58844 = listOf(c[2]); Value a2_32071 = element(t58844, 0.0); Value k_32072 = element(t58844, 1.0); Value t58845 = c[3]; if (t58845.undef()) t58845 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_32073 = t58845; Value t58846 = c[4]; if (t58846.undef()) t58846 = Value(0.95); Value deep4_32074 = t58846; 
(void)({ const Value t58847 = c2_32069; invoke(t58847, NM(35), SITE(36726), nullptr, uint32_t(0)); });
(void)({ const Value t58848 = c2_32069; ({ const Value t58849[] = {a2_32071}; invoke(t58848, NM(279), SITE(36727), t58849, uint32_t(1)); }); });
{ double i_32075 = 0.0;
for (; (i_32075 < 6.0); (i_32075 = (i_32075 + 1.0))) {
{
Value e_32076 = ({ const Value t58851[] = {Value(({ double t58852 = (1.0 - (2.0 * num(k_32072))); (t58852 + ((i_32075 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t58851, uint32_t(3)); });
(void)({ const Value t58853 = c2_32069; invoke(t58853, NM(119), SITE(36728), nullptr, uint32_t(0)); });
(void)({ const Value t58854 = c2_32069; ({ const Value t58855[] = {Value(0.0), Value(0.0), add(r4_32070, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t58854, NM(275), SITE(36729), t58855, uint32_t(5)); }); });
(void)({ const Value t58856 = c2_32069; ({ const Value t58857[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_32076)) * num(add(r4_32070, Value(0.7))))), add(r4_32070, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_32076, Value(0.0), 0))}; invoke(t58856, NM(324), SITE(36730), t58857, uint32_t(8)); }); });
(void)({ const Value t58859 = ({ const Value t58858[] = {dark5_32073, Value((1.0 - Jpow((1.0 - num(deep4_32074)), (1.0 / 5.0))))}; call(G.css2_2554, undefined, t58858, uint32_t(2)); }); set(c2_32069, NM(27), t58859, SITE(36731)); t58859; });
(void)({ const Value t58860 = c2_32069; invoke(t58860, NM(204), SITE(36732), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58861 = c2_32069; invoke(t58861, NM(40), SITE(36733), nullptr, uint32_t(0)); });
return undefined;
}
// el2 120668
Value f3711(double k_32897, double ox_32898, double oy_32899, Value c2_32871, Value l_32881) { Globals& G = *now_; 
(void)({ const Value t60634 = c2_32871; invoke(t60634, NM(119), SITE(37776), nullptr, uint32_t(0)); });
for (Walk t60635(l_32881); t60635.next();) { const Value t60636 = listOf(t60635.now()); Value x_32900 = element(t60636, 0.0); Value y_32901 = element(t60636, 1.0); Value rx_32902 = element(t60636, 2.0); Value ry_32903 = element(t60636, 3.0);
{
(void)({ const Value t60637 = c2_32871; ({ const Value t60638[] = {({ Value t60639 = add(x_32900, Value((ox_32898 * num(rx_32902)))); add(t60639, Value((num(rx_32902) * k_32897))); }), add(y_32901, Value((oy_32899 * num(ry_32903))))}; invoke(t60637, NM(326), SITE(37777), t60638, uint32_t(2)); }); });
(void)({ const Value t60640 = c2_32871; ({ const Value t60641[] = {add(x_32900, Value((ox_32898 * num(rx_32902)))), add(y_32901, Value((oy_32899 * num(ry_32903)))), Value((num(rx_32902) * k_32897)), Value((num(ry_32903) * k_32897)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60640, NM(324), SITE(37778), t60641, uint32_t(7)); }); });
}
}
return undefined;
}
// r4 122806
Value f3797(Value e_33575, Value sd_33523, Value z_33542, Box* i_33546) { Globals& G = *now_; 
return ({ const Value t61956[] = {sd_33523, add(add(Value(4300.0), z_33542), e_33575), i_33546->v}; call(G.hash_268, undefined, t61956, uint32_t(3)); });
}
Value w3797(const Call& c) { (void)c; const Value sd_33523 = c.fn->held_()[0]; const Value z_33542 = c.fn->held_()[1]; Box* i_33546 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3797(c[0], sd_33523, z_33542, i_33546)); }
// function 122834
Value w3805(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33591 = c.fn->held_()[0]; const Value mixc18_33592 = c.fn->held_()[1]; const Value tone3_33593 = c.fn->held_()[2]; const Value z_33581 = c.fn->held_()[3]; const Value L5_33590 = c.fn->held_()[4]; const double dim15_33599 = num(c.fn->held_()[5]); const Value shone_33602 = c.fn->held_()[6]; const Value d_33613 = c.fn->held_()[7]; const double sun_33601 = num(c.fn->held_()[8]);  Value q2_33614 = c[0]; Value j_33615 = c[1]; 
return ({ const Value t62121[] = {({ const Value t62122[] = {({ const Value t62123[] = {({ const Value t62124[] = {({ const Value t62125[] = {z_33581, ({ const Value t62126 = L5_33590; ({ const Value t62127[] = {q2_33614}; invoke(t62126, NM(193), SITE(38716), t62127, uint32_t(1)); }); })}; call(tone3_33593, undefined, t62125, uint32_t(2)); }), get(L5_33590, NM(104), SITE(38717)), Value(dim15_33599)}; call(mixc18_33592, undefined, t62124, uint32_t(3)); }), get(L5_33590, NM(104), SITE(38718)), Value(0.32)}; call(mixc18_33592, undefined, t62123, uint32_t(3)); }), ({ const Value t62128[] = {({ const Value t62129[] = {z_33581, ({ const Value t62130 = L5_33590; ({ const Value t62131[] = {({ Value t62132 = G.BODY3_3974; element(t62132, Jmod(num(add(j_33615, Value(5.0))), 7.0)); })}; invoke(t62130, NM(193), SITE(38719), t62131, uint32_t(1)); }); })}; call(tone3_33593, undefined, t62129, uint32_t(2)); }), get(L5_33590, NM(104), SITE(38720)), Value(dim15_33599)}; call(mixc18_33592, undefined, t62128, uint32_t(3)); }), Value((num(shone_33602) * num(({ const Value t62133[] = {Value((num(d_33613) * sun_33601)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62133, uint32_t(3)); }))))}; call(mixc18_33592, undefined, t62122, uint32_t(3)); })}; call(css12_33591, undefined, t62121, uint32_t(1)); });
}
// function 123043
Value w3819(const Call& c) { (void)c;   const Value a2_33747 = c.fn->held_()[0]; const double w_33748 = num(c.fn->held_()[1]);  Value __33764 = c[0]; Value e_33765 = c[1]; 
return listed({listed({({ Value t62571 = add(a2_33747, Value(0.3)); add(t62571, Value(((num(e_33765) * w_33748) * 0.1))); }), Value(0.9)}), listed({({ Value t62572 = add(a2_33747, Value(0.3)); add(t62572, Value(((num(e_33765) * w_33748) * 0.1))); }), Value(2.25)})});
}
// townhouse_ 123363
Value f3852(Value K2_33964, Value P15_33965, Value a2_33966, Value w_33967, Value s2_33968, Value X_33969) { Globals& G = *now_; 
const Value t63042 = K2_33964; needObject(t63042); Value L5_33970 = get(t63042, NM(207), SITE(39095)); Value f3_33971 = ({ const Value t63043[] = {K2_33964}; call(G.near6_3171, undefined, t63043, uint32_t(1)); }); double fl_33973 = (2.0 + (less(f3853(1.0, s2_33968), Value(0.4), 0) ? 1.0 : 0.0)); double h4_33974 = 2.85; double top3_33975 = (fl_33973 * h4_33974); Value ti_33976 = ({ Value t63044 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63044, double(i32((num(f3853(2.0, s2_33968)) * 6.0)) | i32(0.0))); }); Value tile2_33977 = ({ const Value t63045[] = {({ Value t63046 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63046, double(i32((num(f3853(3.0, s2_33968)) * 3.0)) | i32(0.0))); })}; call(f3_33971, undefined, t63045, uint32_t(1)); });
(void)({ const Value t63047[] = {K2_33964, P15_33965, X_33969, add(a2_33966, Value(0.25)), Value((num(w_33967) - 0.5)), Value(top3_33975), Value(G.FZ_3957), Value(8.0), ({ const Value t63048[] = {({ const Value t63049 = ti_33976; ({ const Value t63050[] = {Value(function(w3854, "", 1, {}, 2))}; invoke(t63049, NM(16), SITE(39096), t63050, uint32_t(1)); }); })}; call(f3_33971, undefined, t63048, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63047, uint32_t(9)); });
(void)({ const Value t63051 = P15_33965; ({ const Value t63052[] = {add(a2_33966, Value(0.25)), Value(0.0), Value((num(w_33967) - 0.5)), Value(top3_33975), ({ const Value t63053[] = {ti_33976}; call(f3_33971, undefined, t63053, uint32_t(1)); })}; invoke(t63051, NM(476), SITE(39097), t63052, uint32_t(5)); }); });
if (less(f3853(4.0, s2_33968), Value(0.5), 0)) {
(void)({ const Value t63054 = P15_33965; ({ const Value t63055[] = {add(a2_33966, Value(0.25)), Value(0.0), Value((num(w_33967) - 0.5)), Value(h4_33974), ({ const Value t63056[] = {({ const Value t63057 = ti_33976; ({ const Value t63058[] = {Value(function(w3855, "", 1, {}, 2))}; invoke(t63057, NM(16), SITE(39098), t63058, uint32_t(1)); }); })}; call(f3_33971, undefined, t63056, uint32_t(1)); })}; invoke(t63054, NM(476), SITE(39099), t63055, uint32_t(5)); }); });
}
(void)({ const Value t63059[] = {K2_33964, P15_33965, add(a2_33966, Value(0.6)), Value(h4_33974), Value((num(w_33967) - 1.2)), Value(((fl_33973 - 1.0) * h4_33974)), Value(2.0), Value((fl_33973 - 1.0)), s2_33968, made(SHAPE(615), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3911, undefined, t63059, uint32_t(10)); });
(void)({ const Value t63060 = P15_33965; ({ const Value t63061[] = {add(a2_33966, Value((num(w_33967) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63062[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_33971, undefined, t63062, uint32_t(1)); })}; invoke(t63060, NM(476), SITE(39100), t63061, uint32_t(5)); }); });
(void)({ const Value t63063 = P15_33965; ({ const Value t63064[] = {add(add(a2_33966, Value((num(w_33967) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63065[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_33971, undefined, t63065, uint32_t(1)); })}; invoke(t63063, NM(476), SITE(39101), t63064, uint32_t(5)); }); });
(void)({ const Value t63066 = P15_33965; ({ const Value t63067[] = {add(a2_33966, Value(0.5)), Value(0.0), Value((num(w_33967) * 0.42)), Value(2.2), ({ const Value t63068[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_33971, undefined, t63068, uint32_t(1)); })}; invoke(t63066, NM(476), SITE(39102), t63067, uint32_t(5)); }); });
double y_33978 = (h4_33974 + 0.2);
if (less(f3853(5.0, s2_33968), Value(0.7), 0)) {
{
(void)({ const Value t63069 = P15_33965; ({ const Value t63070[] = {add(a2_33966, Value(0.5)), Value(y_33978), Value((num(w_33967) - 1.0)), Value(0.85), ({ const Value t63071[] = {({ const Value t63072 = ti_33976; ({ const Value t63073[] = {Value(function(w3856, "", 1, {}, 2))}; invoke(t63072, NM(16), SITE(39103), t63073, uint32_t(1)); }); })}; call(f3_33971, undefined, t63071, uint32_t(1)); })}; invoke(t63069, NM(476), SITE(39104), t63070, uint32_t(5)); }); });
if (((less(get(get(K2_33964, NM(501), SITE(39105)), NM(489), SITE(39106)), Value(0.05), 0) && less(get(L5_33970, NM(576), SITE(39107)), Value(0.4), 1)) && less(f3853(6.0, s2_33968), Value(0.7), 0))) {
{
{ double e_33983 = 0.0;
for (; (e_33983 < 5.0); (e_33983 = (e_33983 + 1.0))) {
if (less(({ const Value t63075[] = {s2_33968, Value(e_33983), Value(8.0)}; call(G.hash_268, undefined, t63075, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63076 = P15_33965; ({ const Value t63077[] = {({ Value t63079 = add(a2_33966, Value(0.8)); add(t63079, Value((({ double t63078 = e_33983; (t63078 * (num(w_33967) - 1.8)); }) / 5.0))); }), Value((y_33978 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63080[] = {({ Value t63082 = G.BAND_3891; element(t63082, double(i32((num(({ const Value t63081[] = {s2_33968, Value(e_33983), Value(9.0)}; call(G.hash_268, undefined, t63081, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33971, undefined, t63080, uint32_t(1)); }), Value(false)}; invoke(t63076, NM(476), SITE(39108), t63077, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3853(7.0, s2_33968), Value(0.7), 0)) {
(void)({ const Value t63083[] = {K2_33964, P15_33965, add(a2_33966, Value((num(w_33967) / 2.0))), Value((num(w_33967) - 0.5)), Value(top3_33975), Value(1.7), tile2_33977, made(SHAPE(623), {(less(f3853(8.0, s2_33968), Value(0.5), 0) ? TX(603) : TX(607)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3913, undefined, t63083, uint32_t(8)); });
} else {
(void)({ const Value t63084 = P15_33965; ({ const Value t63085[] = {add(a2_33966, Value(0.15)), Value(top3_33975), Value((num(w_33967) - 0.3)), Value(0.6), ({ const Value t63086[] = {({ const Value t63087 = ti_33976; ({ const Value t63088[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t63087, NM(16), SITE(39109), t63088, uint32_t(1)); }); })}; call(f3_33971, undefined, t63086, uint32_t(1)); })}; invoke(t63084, NM(476), SITE(39110), t63085, uint32_t(5)); }); });
}
if (less(({ const Value t63089[] = {K2_33964}; call(G.eve3_3904, undefined, t63089, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63090[] = {K2_33964, P15_33965, listed({listed({add(add(a2_33966, Value((num(w_33967) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3885, ({ const Value t63091[] = {K2_33964, f3853(9.0, s2_33968), Value(0.3)}; call(G.windows2_3905, undefined, t63091, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3234, undefined, t63090, uint32_t(6)); });
}
return undefined;
}
Value w3852(const Call& c) { (void)c;  return Value(f3852(c[0], c[1], c[2], c[3], c[4], c[5])); }
// farwall 125857
Value f3997(Value K2_35040) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66051 = get(K2_35040, NM(646), SITE(40534)); element(t66051, get(K2_35040, NM(647), SITE(40535))); }), NM(1244), SITE(40536))) && !truthy(get(({ Value t66052 = get(K2_35040, NM(646), SITE(40537)); element(t66052, get(K2_35040, NM(649), SITE(40538))); }), NM(1244), SITE(40539))))) {
return undefined;
}
const Value t66053 = K2_35040; needObject(t66053); Value L5_35041 = get(t66053, NM(207), SITE(40540)); Value css12_35042 = get(t66053, NM(555), SITE(40541)); Value mixc18_35043 = get(t66053, NM(556), SITE(40542)); Value f3_35044 = get(t66053, NM(116), SITE(40543)); Value dz_35045 = get(t66053, NM(587), SITE(40544)); Value PX_35046 = get(t66053, NM(592), SITE(40545)); Value PY_35047 = get(t66053, NM(593), SITE(40546)); Value world_35048 = get(t66053, NM(500), SITE(40547)); Value c2_35049 = get(t66053, NM(186), SITE(40548)); Value z_35050 = add(get(K2_35040, NM(1593), SITE(40549)), Value(0.7)); double m3_35051 = (num(f3_35044) / num(add(z_35050, dz_35045))); Value F6_35052 = ({ const Value t66054[] = {K2_35040}; call(G.near6_3171, undefined, t66054, uint32_t(1)); }); double thin4_35053 = (1.0 - (0.8 * num(({ const Value t66055[] = {Value(((num(get(K2_35040, NM(645), SITE(40550))) * m3_35051) / 14.0))}; call(G.clamp4_264, undefined, t66055, uint32_t(1)); }))));
for (Walk t66056(({ const Value t66058[] = {K2_35040, Value(10.0), Value(function(w3998, "", 1, {K2_35040}, 2))}; call(G.runs2_4044, undefined, t66058, uint32_t(3)); })); t66056.next();) { const Value t66057 = listOf(t66056.now()); Value a2_35055 = element(t66057, 0.0); Value b_35056 = element(t66057, 1.0);
{
(void)({ const Value t66059[] = {K2_35040, a2_35055, b_35056, z_35050, Value((-0.2)), Value(1.05), ({ const Value t66060[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35052, undefined, t66060, uint32_t(1)); })}; call(G.band5_4045, undefined, t66059, uint32_t(7)); });
(void)({ const Value t66061[] = {K2_35040, a2_35055, b_35056, z_35050, Value(0.93), Value(1.05), ({ const Value t66062[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35052, undefined, t66062, uint32_t(1)); })}; call(G.band5_4045, undefined, t66061, uint32_t(7)); });
for (Walk t66063(({ const Value t66065[] = {K2_35040, Value(10.0), Value(function(w3999, "", 1, {a2_35055, b_35056, world_35048}, 2))}; call(G.runs2_4044, undefined, t66065, uint32_t(3)); })); t66063.next();) { const Value t66064 = listOf(t66063.now()); Value p_35058 = element(t66064, 0.0); Value q2_35059 = element(t66064, 1.0);
{
Value clear2_35060 = ({ const Value t66066[] = {world_35048, p_35058}; call(G.clearWall_1812, undefined, t66066, uint32_t(2)); });
(void)({ const Value t66067[] = {K2_35040, p_35058, q2_35059, z_35050, Value(1.05), Value(3.1), (truthy(clear2_35060) ? ({ const Value t66068[] = {({ const Value t66069[] = {({ const Value t66070 = L5_35041; ({ const Value t66071[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66070, NM(193), SITE(40551), t66071, uint32_t(1)); }); }), get(L5_35041, NM(579), SITE(40552)), Value(0.5)}; call(mixc18_35043, undefined, t66069, uint32_t(3)); }), Value(0.34)}; call(css12_35042, undefined, t66068, uint32_t(2)); }) : ({ const Value t66072[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35052, undefined, t66072, uint32_t(1)); }))}; call(G.band5_4045, undefined, t66067, uint32_t(7)); });
if (!truthy(clear2_35060)) {
(void)({ const Value t66073[] = {K2_35040, p_35058, q2_35059, z_35050, Value(1.7), Value(1.86), ({ const Value t66074[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35052, undefined, t66074, uint32_t(1)); })}; call(G.band5_4045, undefined, t66073, uint32_t(7)); });
}
(void)({ const Value t66075[] = {K2_35040, p_35058, q2_35059, z_35050, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66076[] = {({ const Value t66077[] = {({ const Value t66078 = L5_35041; ({ const Value t66079[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66078, NM(193), SITE(40553), t66079, uint32_t(1)); }); }), get(L5_35041, NM(104), SITE(40554)), Value(0.2)}; call(mixc18_35043, undefined, t66077, uint32_t(3)); }), Value((0.75 * thin4_35053))}; call(css12_35042, undefined, t66076, uint32_t(2)); }), Value(1.1)}; call(G.posts_4046, undefined, t66075, uint32_t(9)); });
(void)({ const Value t66080[] = {K2_35040, p_35058, q2_35059, z_35050, Value(3.05), Value(3.2), ({ const Value t66081[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35052, undefined, t66081, uint32_t(1)); })}; call(G.band5_4045, undefined, t66080, uint32_t(7)); });
}
}
(void)({ const Value t66082[] = {K2_35040, a2_35055, b_35056, z_35050, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66083[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35053))}; call(css12_35042, undefined, t66083, uint32_t(2)); }), Value(1.0)}; call(G.posts_4046, undefined, t66082, uint32_t(9)); });
if (less(({ const Value t66084[] = {K2_35040}; call(G.eve3_3904, undefined, t66084, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35061 = (std::ceil((num(a2_35055) / 8.0)) * 8.0);
for (; less(Value(X_35061), b_35056, 0); (void)(X_35061 = (X_35061 + 8.0))) {
{
(void)({ const Value t66088 = ({ const Value t66086[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66087[] = {K2_35040}; call(G.eve3_3904, undefined, t66087, uint32_t(1)); }))) * thin4_35053))}; call(css12_35042, undefined, t66086, uint32_t(2)); }); set(c2_35049, NM(27), t66088, SITE(40555)); t66088; });
(void)({ const Value t66089 = c2_35049; ({ const Value t66090[] = {Value((num(({ const Value t66091[] = {Value(X_35061), z_35050}; call(PX_35046, undefined, t66091, uint32_t(2)); })) - 1.0)), ({ const Value t66092[] = {add(({ const Value t66093 = world_35048; ({ const Value t66094[] = {Value(X_35061)}; invoke(t66093, NM(42), SITE(40556), t66094, uint32_t(1)); }); }), Value(0.8)), z_35050}; call(PY_35047, undefined, t66092, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66089, NM(46), SITE(40557), t66090, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4000(K2_35040, (-1.0), ({ Value t66095 = get(K2_35040, NM(1593), SITE(40558)); add(t66095, get(G.MAST_1801, NM(442), SITE(40559))); }));
return undefined;
}
// function 129257
Value w4063(const Call& c) { (void)c;     Value R7_35638 = c[0]; 
return get(R7_35638, NM(479), SITE(41137));
}
// function 129755
Value w4135(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36135 = c[0]; 
return ({ const Value t67997[] = {sc_36110, get(e_36135, NM(1195), SITE(41819))}; call(G.G__4210, undefined, t67997, uint32_t(2)); });
}
// function 129823
Value w4157(const Call& c) { (void)c;   const Value o_36115 = c.fn->held_()[0]; const Value F6_36124 = c.fn->held_()[1];  Value e_36183 = c[0]; 
return listed({get(e_36183, NM(493), SITE(41896)), Value(({ Value t68053 = ({ const Value t68051 = o_36115; ({ const Value t68052[] = {e_36183}; invoke(t68051, NM(7), SITE(41897), t68052, uint32_t(1)); }); }); (num(t68053) / num(get(F6_36124, NM(855), SITE(41898)))); }))});
}
// near15 129924
Value f4192(Value l_36336, double v_36337) { 
return get(element(l_36336, Jround((v_36337 * (num(lengthOf(l_36336, SITE(42144))) - 1.0)))), NM(124), SITE(42145));
}
// function 134563
Value w4450(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38475 = num(c.fn->held_()[1]);  Value k_38478 = restArgs(c, 0); 
return ({ Arr* t71763 = array(3); t71763->push(i_38477->v); t71763->push(Value((640.0 + e_38475))); spread(t71763, k_38478); const Value t71763r = call(G.hash_268, undefined, t71763->a, uint32_t(t71763->n)); keep(t71763); t71763r; });
}
// find 134806
Value f4489(Value w_38727, Value from4_38728, Value site_38729) { 

Value s2_38731 = from4_38728;
for (Walk t72044(({ const Value t72045 = get(site_38729, NM(650), SITE(44181)); truthy(t72045) ? t72045 : Value(array()); })); t72044.next();) { Value r4_38735 = t72044.now();
{
if (!truthy(({ Value t72047; t72047 = ({ const Value t72048 = get(get(w_38727, NM(104), SITE(44182)), NM(675), SITE(44183)); if (t72048.none()) goto L72046; element(t72048, r4_38735); }); L72046: t72047; }))) {
continue;
}
bool now4_38736 = (equal(get(({ const Value t72049 = w_38727; ({ const Value t72050[] = {from4_38728, Value(12.0)}; invoke(t72049, NM(81), SITE(44184), t72050, uint32_t(2)); }); }), NM(650), SITE(44185)), r4_38735) && equal(get(({ const Value t72051 = w_38727; ({ const Value t72052[] = {add(from4_38728, Value(1500.0)), Value(12.0)}; invoke(t72051, NM(81), SITE(44186), t72052, uint32_t(2)); }); }), NM(650), SITE(44187)), r4_38735)); Value q2_38737 = (now4_38736 ? from4_38728 : ({ Value t72054; t72054 = ({ const Value t72055 = w_38727; const Value t72056 = get(t72055, NM(686), SITE(44188)); if (t72056.none()) goto L72053; ({ const Value t72057[] = {r4_38735, from4_38728}; call(t72056, t72055, t72057, uint32_t(2)); }); }); L72053: t72054; }));
if (((equal(q2_38737, null) || equal(q2_38737, ({ 0.0; undefined; }))) || ((num(q2_38737) - num(from4_38728)) > 2500000.0))) {
continue;
}
(void)(s2_38731 = (now4_38736 ? from4_38728 : add(q2_38737, Value(2700.0))));
break;
}
}
{ double i_38738 = 0.0;
for (; ((i_38738 < 60.0) && !f4490(s2_38731, w_38727)); (i_38738 = (i_38738 + 1.0))) {
(void)(s2_38731 = add(s2_38731, Value(250.0)));
} }
return s2_38731;
}
// function 134866
Value w4501(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38775 = c.fn->held_()[0]; const double k_38778 = num(c.fn->held_()[1]); const Value c2_38777 = c.fn->held_()[2];  Value v_38779 = c[0]; Value i_38780 = c[1]; 
return ({ const Value t72162[] = {Value(1.95), Value(({ double t72164 = (num(v_38779) * num(element(t_38775, i_38780))); (t72164 / ({ double t72163 = (k_38778 * num(element(c2_38777, i_38780))); (t72163 + ((1.0 - k_38778) * num(element(t_38775, i_38780)))); })); }))}; call(G.min10_4405, undefined, t72162, uint32_t(2)); });
}
// function 135272
Value w4546(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39151 = c.fn->held_()[0]; const bool fuel2_39160 = truthy(c.fn->held_()[1]); const Value sc_39149 = c.fn->held_()[2]; const Value out10_39153 = c.fn->held_()[3];  Value s2_39197 = c[0]; 
double d_39198 = (num(s2_39197) - num(get(i_39151, NM(103), SITE(44548)))); double z_39199 = (30.0 - num(({ const Value t72705[] = {Value(d_39198)}; call(G.tarmac_2010, undefined, t72705, uint32_t(1)); })));
return ((less(Value(z_39199), add(f4542(s2_39197, sc_39149, out10_39153), Value(0.3)), 0) || (fuel2_39160 && less(({ const Value t72706[] = {Value(d_39198)}; call(G.abs9_4444, undefined, t72706, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39199 - 0.35)));
}
// h4 135475
Value f4560(Value o_39411, Value top3_39401, Value o0_39398) { 
return add(top3_39401, Value(((num(o_39411) - num(o0_39398)) * 0.055)));
}
// function 137715
Value w4645(const Call& c) { (void)c;   const Value q2_39796 = c.fn->held_()[0];  Value y2_39816 = c[0]; Value i_39817 = c[1]; Value l_39818 = c[2]; 
return Value((!truthy(i_39817) || ({ double t74153 = (num(y2_39816) - num(element(l_39818, (num(i_39817) - 1.0)))); (t74153 > ((num(get(q2_39796, NM(140), SITE(45844))) * 0.012) + 0.02)); })));
}
// b0 137939
Value f4694(Value q2_40069) { 
return (truthy(get(q2_40069, NM(302), SITE(46070))) ? get(get(q2_40069, NM(302), SITE(46066)), NM(129), SITE(46067)) : get(get(q2_40069, NM(103), SITE(46068)), NM(129), SITE(46069)));
}
// up6 138342
Value f4747(Value s2_40412, Value lots_40383, Value drawn2_40375, Value ground8_40374, Value off3_40373, Value sg_40377, Value M7_40378, Value cols3_40379, Value sc_40369, Value out10_40371) { 
Value u_40413 = s2_40412;
while (truthy(get(u_40413, NM(176), SITE(46453)))) {
(void)(u_40413 = get(u_40413, NM(176), SITE(46454)));
}
return f4745(Value((num(({ Value t74895 = get(u_40413, NM(321), SITE(46455)); add(t74895, get(u_40413, NM(322), SITE(46456))); })) / 2.0)), lots_40383, drawn2_40375, ground8_40374, off3_40373, sg_40377, M7_40378, cols3_40379, sc_40369, out10_40371);
}
// P15 139775
Value f4846(double u_40982, double v_40983, Value F6_40893, double W9_40973, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { Globals& G = *now_; 
return ({ double t76273 = (num(F6_40893) - 0.03); double t76274 = ((G.EL2_4600 - 0.7) + (u_40982 * W9_40973)); f4848(Value(t76273), Value(t76274), Value((f4845(u_40982) + v_40983)), out10_40878, cache2_40883, sc_40876, S03_40880); });
}
// P15 139894
Value f4867(Value e_41189, double i_41190, Value A3_41174, double X_41179) { Globals& G = *now_; 
return ({ const Value t76436 = get(A3_41174, NM(1556), SITE(47469)); ({ const Value t76437[] = {Value(X_41179), add(Value(G.MID3_4606), e_41189), ({ const Value t76438[] = {Value(i_41190)}; call(G.ROW6_4602, undefined, t76438, uint32_t(1)); })}; invoke(t76436, NM(1044), SITE(47470), t76437, uint32_t(3)); }); });
}
// at19 139968
Value f4877(Value X_41257, double o_41258, Value h4_41259, Value A3_41249, Value m3_41251, Value e_41254) { 
Value p_41260 = ({ const Value t76582 = get(A3_41249, NM(1556), SITE(47589)); ({ const Value t76583[] = {add(get(m3_41251, NM(103), SITE(47590)), X_41257), Value(o_41258), h4_41259}; invoke(t76582, NM(1044), SITE(47591), t76583, uint32_t(3)); }); });
return listed({Value(({ Value t76584 = element(p_41260, 0.0); (num(t76584) - num(element(e_41254, 0.0))); })), Value(({ Value t76585 = element(p_41260, 1.0); (num(t76585) - num(element(e_41254, 1.0))); })), Value(({ Value t76586 = element(p_41260, 2.0); (num(t76586) - num(element(e_41254, 2.0))); }))});
}
// crowd4 140114
Value f4894(Value w_41352, Value g_41353, Value ground8_41354) { Globals& G = *now_; 
Value k_41355 = ({ const Value t76787 = G.KEPT5_4645; ({ const Value t76788[] = {g_41353}; invoke(t76787, NM(75), SITE(47745), t76788, uint32_t(1)); }); });
if (truthy(k_41355)) {
return k_41355;
}
(void)(k_41355 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76789 = G.KEPT5_4645; ({ const Value t76790[] = {g_41353, k_41355}; invoke(t76789, NM(76), SITE(47746), t76790, uint32_t(2)); }); });
for (Walk t76791(listed({listed({get(g_41353, NM(103), SITE(47747)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41353, NM(101), SITE(47748)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76791.next();) { const Value t76792 = listOf(t76791.now()); Value s0_41356 = element(t76792, 0.0); Value from4_41357 = element(t76792, 1.0); Value to2_41358 = element(t76792, 2.0); Value many4_41359 = element(t76792, 3.0); Value e_41360 = element(t76792, 4.0);
{
if (truthy(({ const Value t76793[] = {w_41352, s0_41356}; call(G.lonely_4644, undefined, t76793, uint32_t(2)); }))) {
continue;
}
Value near15_41361 = ({ const Value t76794 = w_41352; ({ const Value t76795[] = {Value((num(s0_41356) - 200.0)), add(s0_41356, Value(200.0))}; invoke(t76794, NM(100), SITE(47749), t76795, uint32_t(2)); }); });
for (Walk t76796(listed({Value((-1.0)), Value(1.0)})); t76796.next();) { Value side8_41362 = t76796.now();
{ Box* n3_41363 = box(Value(0.0)); Box* X_41364 = box(add(s0_41356, from4_41357));
for (bool t76797 = false;; t76797 = true) { if (t76797) { n3_41363 = box(n3_41363->v); X_41364 = box(X_41364->v); (void)(X_41364->v = add(X_41364->v, Value(2.5)));
(n3_41363->v = Value((num(n3_41363->v) + 1.0)));
 } if (!({ Value t76798 = X_41364->v; less(t76798, add(s0_41356, to2_41358), 0); })) break;
{
if (((std::fabs((num(add(X_41364->v, Value(1.25))) - num(s0_41356))) < 2.2) || ((std::fabs(({ double t76799 = (num(add(X_41364->v, Value(1.25))) - num(s0_41356)); (t76799 - G.AHEAD2_4629); })) < 2.0) && equal(e_41360, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76800 = near15_41361; ({ const Value t76801[] = {Value(function(w4895, "", 1, {Value(reinterpret_cast<uint64_t>(X_41364), 0)}, 2))}; invoke(t76800, NM(73), SITE(47750), t76801, uint32_t(1)); }); }))) {
continue;
}
Value q2_41365 = f4893(w_41352, g_41353, X_41364->v); Value o_41366 = (less(side8_41362, Value(0.0), 0) ? Value((num(get(q2_41365, NM(207), SITE(47751))) - 0.7)) : add(get(q2_41365, NM(329), SITE(47752)), Value(0.7)));
if (truthy(({ const Value t76802 = get(q2_41365, NM(1930), SITE(47753)); !truthy(t76802) ? t76802 : Value(less(side8_41362, Value(0.0), 0)); }))) {
continue;
}
Value H7_41367 = ({ const Value t76803 = w_41352; ({ const Value t76804[] = {X_41364->v}; invoke(t76803, NM(42), SITE(47754), t76804, uint32_t(1)); }); }); double up6_41368 = (num(({ const Value t76805 = ground8_41354; ({ const Value t76806[] = {add(X_41364->v, Value(1.2)), Value(54.0), side8_41362}; invoke(t76805, NM(640), SITE(47755), t76806, uint32_t(3)); }); })) - num(H7_41367));
if (truthy(({ const Value t76820 = ({ const Value t76819 = ({ const Value t76818 = ({ const Value t76811 = ({ const Value t76807 = ground8_41354; ({ const Value t76808[] = {X_41364->v, side8_41362}; invoke(t76807, NM(754), SITE(47756), t76808, uint32_t(2)); }); }); truthy(t76811) ? t76811 : Value(!truthy(({ const Value t76809 = ground8_41354; ({ const Value t76810[] = {X_41364->v, side8_41362}; invoke(t76809, NM(137), SITE(47757), t76810, uint32_t(2)); }); }))); }); truthy(t76818) ? t76818 : ({ const bool t76817 = less(side8_41362, Value(0.0), 0); !t76817 ? Value(t76817) : ({ Value t76813; t76813 = lengthOf(({ const Value t76814 = get(ground8_41354, NM(104), SITE(47758)); const Value t76815 = get(t76814, NM(1472), SITE(47759)); if (t76815.none()) goto L76812; ({ const Value t76816[] = {Value((num(X_41364->v) - 3.0)), add(X_41364->v, Value(6.0))}; call(t76815, t76814, t76816, uint32_t(2)); }); }), SITE(47760)); L76812: t76813; }); }); }); truthy(t76819) ? t76819 : Value((up6_41368 > 2.4)); }); truthy(t76820) ? t76820 : Value((up6_41368 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41363->v), 9.0) == 4.0)) {
(void)({ const Value t76821 = get(k_41355, NM(1931), SITE(47761)); ({ const Value t76822[] = {listed({add(X_41364->v, Value(1.2)), add(o_41366, Value((num(side8_41362) * 2.3)))})}; invoke(t76821, NM(2), SITE(47762), t76822, uint32_t(1)); }); });
}
(void)({ const Value t76823 = get(k_41355, NM(342), SITE(47763)); ({ const Value t76824[] = {listed({X_41364->v, add(X_41364->v, Value(2.4)), o_41366})}; invoke(t76823, NM(2), SITE(47764), t76824, uint32_t(1)); }); });
double thick_41369 = (num(many4_41359) * (1.0 - ((0.55 * std::fabs((num(X_41364->v) - num(s0_41356)))) / 56.0)));
{ Box* r4_41371 = box(Value(0.0));
for (bool t76825 = false;; t76825 = true) { if (t76825) { r4_41371 = box(r4_41371->v); (r4_41371->v = Value((num(r4_41371->v) + 1.0)));
 } if (!less(r4_41371->v, Value(2.0), 0)) break;
{ Box* i_41372 = box(Value(0.0));
for (bool t76826 = false;; t76826 = true) { if (t76826) { i_41372 = box(i_41372->v); (i_41372->v = Value((num(i_41372->v) + 1.0)));
 } if (!less(i_41372->v, Value(4.0), 0)) break;
{

if (({ Value t76827 = f4896(1.0, w_41352, e_41360, side8_41362, n3_41363, r4_41371, i_41372); less(t76827, Value((thick_41369 * (truthy(r4_41371->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76828 = get(k_41355, NM(505), SITE(47765)); ({ const Value t76829[] = {listed({({ Value t76831 = X_41364->v; add(t76831, Value((num(({ Value t76830 = add(i_41372->v, Value(0.2)); add(t76830, Value((0.6 * num(f4896(2.0, w_41352, e_41360, side8_41362, n3_41363, r4_41371, i_41372))))); })) * 0.62))); }), add(o_41366, Value((num(side8_41362) * ({ double t76832 = (0.5 + (num(r4_41371->v) * 0.75)); (t76832 + (0.25 * num(f4896(3.0, w_41352, e_41360, side8_41362, n3_41363, r4_41371, i_41372)))); })))), Value(double(i32(({ Value t76833 = f4896(4.0, w_41352, e_41360, side8_41362, n3_41363, r4_41371, i_41372); (num(t76833) * G.FANS_4357); })) | i32(0.0))), f4896(5.0, w_41352, e_41360, side8_41362, n3_41363, r4_41371, i_41372), f4896(6.0, w_41352, e_41360, side8_41362, n3_41363, r4_41371, i_41372)})}; invoke(t76828, NM(2), SITE(47766), t76829, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41355;
}
// function 140593
Value w4960(const Call& c) { (void)c;   const Value w_41814 = c.fn->held_()[0]; const Value name_41817 = c.fn->held_()[1];  Value p_41820 = c[0]; 
return ({ const Value t77438 = w_41814; ({ const Value t77439[] = {get(p_41820, NM(103), SITE(48157)), Value(function(w4961, "", 1, {name_41817}, 2))}; invoke(t77438, NM(267), SITE(48158), t77439, uint32_t(2)); }); });
}
// put_ 144356
Value f5102(double X_42616, double Y_42617, double a3_42618, double b_42619, double wN_42599, Value D11_42605) { Globals& G = *now_; 
double q2_42620 = (((Y_42617 * wN_42599) + X_42616) * 4.0);
(void)({ const Value t79252 = ({ const Value t79251[] = {Value((128.0 + (a3_42618 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79251, uint32_t(3)); }); put(D11_42605, Value(q2_42620), t79252); t79252; });
(void)({ const Value t79254 = ({ const Value t79253[] = {Value((128.0 + (b_42619 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79253, uint32_t(3)); }); put(D11_42605, Value((q2_42620 + 1.0)), t79254); t79254; });
return undefined;
}
// function 144396
Value w5109(const Call& c) { (void)c;   const Value P05_42646 = c.fn->held_()[0];  Value a2_42657 = c[0]; Value i_42658 = c[1]; 
return Value(std::fabs((num(a2_42657) - num(element(P05_42646, i_42658)))));
}
// uS 144424
Value f5110(Value x_42676, Value y_42677, double kS_42476, double S44_42468, double sideY_42477, double TT_42470) { 
return listed({Value((((3.0 * kS_42476) + (num(x_42676) * kS_42476)) / S44_42468)), Value((((sideY_42477 - 3.0) - (num(y_42677) * kS_42476)) / TT_42470))});
}
// f3 144534
Value w5143(const Call& c) { (void)c;   const double tw_42478 = num(c.fn->held_()[0]); const double kE_42480 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double sideY_42477 = num(c.fn->held_()[3]); const double th2_42479 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]);  Value p_42845 = c[0]; 
return ({ double t79464 = (-num(element(p_42845, 0.0))); f5111(Value(t79464), element(p_42845, 1.0), Value(1.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// P15 150783
Value w5343(const Call& c) { (void)c;   const Value B14_44119 = c.fn->held_()[0]; const double turn8_44123 = num(c.fn->held_()[1]); const Value cx_44122 = c.fn->held_()[2]; const Value f3_44120 = c.fn->held_()[3]; const Value box11_44117 = c.fn->held_()[4]; const Value hy2_44121 = c.fn->held_()[5];  Value X_44132 = c[0]; Value h4_44133 = c[1]; Value z_44134 = c[2]; 
double Z7_44135 = Jmax(0.12, num(z_44134)); Value a2_44136 = add(X_44132, Value(((num(z_44134) - (num(get(B14_44119, NM(81), SITE(50515))) * 0.55)) * turn8_44123)));
return listed({add(cx_44122, Value(((num(a2_44136) / Z7_44135) * num(f3_44120)))), ({ Value t81266 = add(get(box11_44117, NM(8), SITE(50516)), hy2_44121); add(t81266, Value((((num(get(B14_44119, NM(145), SITE(50517))) - num(h4_44133)) / Z7_44135) * num(f3_44120)))); })});
}
// function 170677
Value w5550(const Call& c) { (void)c;   Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45592 = c[0]; 
return ({ const Value t83831 = listed({TX(3027), TX(3028)}); ({ const Value t83832[] = {get(element(FAULTS2_45480->v, get(x2_45592, NM(116), SITE(52499))), NM(1945), SITE(52500))}; invoke(t83831, NM(443), SITE(52501), t83832, uint32_t(1)); }); });
}
// function 171055
Value w5580(const Call& c) { (void)c;   const Value k_45679 = c.fn->held_()[0];  Value e_45686 = c[0]; 
return Value(equal(get(e_45686, NM(152), SITE(52804)), k_45679));
}
// function 171055
Value w5581(const Call& c) { (void)c;   const Value c2_45678 = c.fn->held_()[0]; const Value q2_45681 = c.fn->held_()[1]; Box* ready7_45492 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45677 = c.fn->held_()[3];  Value d_45687 = c[0]; 
return ({ const Value t84138 = ({ const Value t84133 = ({ const bool t84132 = (!equal(d_45687, c2_45678) && ({ Value t84130 = get(d_45687, NM(495), SITE(52805)); equal(t84130, get(q2_45681, NM(2000), SITE(52806))); })); !t84132 ? Value(t84132) : ({ const Value t84131[] = {s2_45677, d_45687}; call(ready7_45492->v, undefined, t84131, uint32_t(2)); }); }); !truthy(t84133) ? t84133 : Value(!truthy(get(d_45687, NM(2174), SITE(52807)))); }); !truthy(t84138) ? t84138 : Value(({ Value t84137 = ({ Value t84135; t84135 = ({ const Value t84136 = get(s2_45677, NM(2175), SITE(52808)); if (t84136.none()) goto L84134; get(t84136, NM(220), SITE(52809)); }); L84134: t84135; }); !equal(t84137, get(d_45687, NM(80), SITE(52810))); })); });
}
// function 172171
Value w5677(const Call& c) { (void)c;   const Value st6_45955 = c.fn->held_()[0]; const Value x_45956 = c.fn->held_()[1];  Value t2_45961 = c[0]; 
return ({ const bool t84832 = (!truthy(({ const Value t84824 = get(st6_45955, NM(2116), SITE(53494)); ({ const Value t84825[] = {element(t2_45961, 0.0)}; invoke(t84824, NM(443), SITE(53495), t84825, uint32_t(1)); }); })) && (less(get(x_45956, NM(126), SITE(53498)), Value(1.0), 0) ? (equal(element(t2_45961, 1.0), Value(1.0)) && equal(element(t2_45961, 2.0), Value(99.0))) : (({ Value t84826 = get(x_45956, NM(126), SITE(53496)); less(t84826, element(t2_45961, 1.0), 3); }) && ({ Value t84827 = get(x_45956, NM(126), SITE(53497)); less(t84827, element(t2_45961, 2.0), 2); })))); !t84832 ? Value(t84832) : ({ const bool t84831 = !truthy(element(t2_45961, 5.0)); t84831 ? Value(t84831) : ({ const Value t84828 = t2_45961; const Value t84829 = element(t84828, Value(5.0)); ({ const Value t84830[] = {x_45956}; call(t84829, t84828, t84830, uint32_t(1)); }); }); }); });
}
// sponsorTick 173400
Value f5846(Value s2_46543, Value what_46544, Value d_46545) { Globals& G = *now_; if (missing(d_46545)) d_46545 = Value(object()); 

for (Walk t86464(({ Arr* t86465 = array(1); spread(t86465, get(s2_46543, NM(2145), SITE(54962))); Value{t86465}; })); t86464.next();) { Value p_46549 = t86464.now();
{
Value was_46550 = get(p_46549, NM(219), SITE(54963));
if (((equal(get(p_46549, NM(127), SITE(54964)), what_46544) && (!equal(get(p_46549, NM(127), SITE(54965)), TX(3501)) || ({ Value t86466 = get(d_46545, NM(425), SITE(54966)); equal(t86466, get(p_46549, NM(425), SITE(54967))); }))) && (!equal(get(p_46549, NM(127), SITE(54968)), TX(3502)) || (({ Value t86467 = get(d_46545, NM(495), SITE(54969)); equal(t86467, get(p_46549, NM(495), SITE(54970))); }) && ({ Value t86468 = get(d_46545, NM(2090), SITE(54971)); less(t86468, get(p_46549, NM(2090), SITE(54972)), 2); }))))) {
({ const Value t86469 = p_46549; const Value t86471 = get(t86469, NM(219), SITE(54973)); const double t86472 = (num(t86471) + 1.0); set(t86469, NM(219), Value(t86472), SITE(54974)); t86472; });
}
if ((equal(get(p_46549, NM(127), SITE(54975)), TX(3498)) && equal(what_46544, TX(3503)))) {
(void)({ const double t86473 = 0.0; set(p_46549, NM(219), Value(t86473), SITE(54976)); t86473; });
}
Value lost2_46551 = ({ const Value t86474 = get(p_46549, NM(1563), SITE(54977)); !truthy(t86474) ? t86474 : Value(equal(what_46544, TX(2016))); });
if ((({ Value t86475 = get(p_46549, NM(219), SITE(54978)); less(t86475, get(p_46549, NM(1320), SITE(54979)), 3); }) && less(was_46550, get(p_46549, NM(1320), SITE(54980)), 0))) {
{
(void)({ const Value t86476 = get(s2_46543, NM(2145), SITE(54981)); ({ const Value t86477[] = {({ const Value t86478 = get(s2_46543, NM(2145), SITE(54982)); ({ const Value t86479[] = {p_46549}; invoke(t86478, NM(229), SITE(54983), t86479, uint32_t(1)); }); }), Value(1.0)}; invoke(t86476, NM(526), SITE(54984), t86477, uint32_t(2)); }); });
(void)f5768(s2_46543, Value(({ Value t86480 = get(p_46549, NM(1075), SITE(54985)); (num(t86480) - num(get(p_46549, NM(145), SITE(54986)))); })), TX(3504), Value(false));
(void)({ const Value t86481[] = {s2_46543, Value(1.5)}; call(G.known3_5790, undefined, t86481, uint32_t(2)); });
(void)f5847(({ const Value t86482[] = {s2_46543, TX(3505), listed({glue({({ const Value t86483[] = {get(p_46549, NM(1625), SITE(54987))}; call(G.cap3_5783, undefined, t86483, uint32_t(1)); }), TX(3506), ({ const Value t86484[] = {Value(({ Value t86485 = get(p_46549, NM(1075), SITE(54988)); (num(t86485) - num(get(p_46549, NM(145), SITE(54989)))); }))}; call(G.money_5709, undefined, t86484, uint32_t(1)); }), TX(3507)}), glue({TX(3508), get(p_46549, NM(1625), SITE(54990)), TX(3509), ({ const Value t86486[] = {Value(({ Value t86487 = get(p_46549, NM(1075), SITE(54991)); (num(t86487) - num(get(p_46549, NM(145), SITE(54992)))); }))}; call(G.money_5709, undefined, t86486, uint32_t(1)); }), TX(3510)}), glue({({ const Value t86488[] = {get(p_46549, NM(1625), SITE(54993))}; call(G.cap3_5783, undefined, t86488, uint32_t(1)); }), TX(3511), ({ const Value t86489[] = {Value(({ Value t86490 = get(p_46549, NM(1075), SITE(54994)); (num(t86490) - num(get(p_46549, NM(145), SITE(54995)))); }))}; call(G.money_5709, undefined, t86489, uint32_t(1)); }), TX(2883)})})}; call(G.say3_5718, undefined, t86482, uint32_t(3)); }), TX(3061), s2_46543);
}
} else {
if (truthy(({ const Value t86492 = lost2_46551; truthy(t86492) ? t86492 : Value((equal(what_46544, TX(3166)) && ({ Value t86491 = get(s2_46543, NM(2121), SITE(54996)); less(t86491, get(p_46549, NM(1081), SITE(54997)), 3); }))); }))) {
{
(void)({ const Value t86493 = get(s2_46543, NM(2145), SITE(54998)); ({ const Value t86494[] = {({ const Value t86495 = get(s2_46543, NM(2145), SITE(54999)); ({ const Value t86496[] = {p_46549}; invoke(t86495, NM(229), SITE(55000), t86496, uint32_t(1)); }); }), Value(1.0)}; invoke(t86493, NM(526), SITE(55001), t86494, uint32_t(2)); }); });
(void)({ const Value t86497[] = {s2_46543, Value((-6.0))}; call(G.known3_5790, undefined, t86497, uint32_t(2)); });
(void)({ const Value t86499 = add(({ const Value t86498[] = {s2_46543}; call(G.stamp2_5823, undefined, t86498, uint32_t(1)); }), Value(6.0)); set(s2_46543, NM(2277), t86499, SITE(55002)); t86499; });
(void)({ Value t86501 = get(s2_46543, NM(2143), SITE(55003)); ({ const double t86500 = 1.0; put(t86501, add(TX(3058), get(p_46549, NM(1625), SITE(55004))), Value(t86500)); t86500; }); });
(void)f5847(({ const Value t86502[] = {s2_46543, TX(3512), listed({glue({({ const Value t86503[] = {get(p_46549, NM(1625), SITE(55005))}; call(G.cap3_5783, undefined, t86503, uint32_t(1)); }), TX(3513)}), glue({TX(3514), get(p_46549, NM(1625), SITE(55006)), TX(3515)}), glue({({ const Value t86504[] = {get(p_46549, NM(1625), SITE(55007))}; call(G.cap3_5783, undefined, t86504, uint32_t(1)); }), TX(3516)})})}; call(G.say3_5718, undefined, t86502, uint32_t(3)); }), TX(3030), s2_46543);
}
}
}
}
}
return undefined;
}
// function 173561
Value w5859(const Call& c) { (void)c;     Value x_46602 = c[0]; 
return Value(!equal(get(x_46602, NM(116), SITE(55145)), TX(3033)));
}
// function 175500
Value w5995(const Call& c) { Globals& G = *now_; (void)c;     Value k_47044 = c[0]; 
return get(element(G.GEAR_5825, k_47044), NM(743), SITE(57179));
}
// hang3 176576
Value f6035(Value id_47266, Value f3_47267, Value o_47268, Value p_47237, Value X_47232, Value B14_47236, Value k_47231, Value P15_47229) { if (missing(o_47268)) o_47268 = Value(object()); 
Value q2_47269 = f6034(id_47266, P15_47229);
if (truthy(q2_47269)) {
(void)({ const Value t89190 = p_47237; ({ const Value t89191[] = {({ const Value t89192[] = {get(q2_47269, NM(7), SITE(57548))}; call(X_47232, undefined, t89192, uint32_t(1)); }), Value((num(B14_47236) - (num(get(q2_47269, NM(8), SITE(57549))) * num(k_47231)))), f3_47267, o_47268}; invoke(t89190, NM(81), SITE(57550), t89191, uint32_t(4)); }); });
}
return undefined;
}
// function 176609
Value w6053(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47293 = c[0]; 
(void)({ const Value t89234 = p3_47293; ({ const Value t89235[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4151)}; invoke(t89234, NM(61), SITE(57577), t89235, uint32_t(5)); }); });
(void)({ const Value t89236 = p3_47293; ({ const Value t89237[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4152), Value(0.0)}; invoke(t89236, NM(61), SITE(57578), t89237, uint32_t(6)); }); });
(void)({ const Value t89238 = p3_47293; ({ const Value t89239[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(996), {G.INK9_5999, TX(4153)})}; invoke(t89238, NM(1137), SITE(57579), t89239, uint32_t(5)); }); });
(void)({ const Value t89240 = p3_47293; ({ const Value t89241[] = {TX(4154), Value(0.0), Value((-0.54)), Value(0.1), TX(4134)}; invoke(t89240, NM(174), SITE(57580), t89241, uint32_t(5)); }); });
(void)({ const Value t89242 = p3_47293; ({ const Value t89243[] = {TX(4155), Value(0.0), Value((-0.62)), Value(0.055), TX(4134), TX(11), Value(500.0)}; invoke(t89242, NM(174), SITE(57581), t89243, uint32_t(7)); }); });
(void)({ const Value t89244 = p3_47293; ({ const Value t89245[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4113), Value(0.0)}; invoke(t89244, NM(124), SITE(57582), t89245, uint32_t(3)); }); });
return undefined;
}
// at 177514
Value w6118(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47523 = c.fn->held_()[0]; const Value c2_47520 = c.fn->held_()[1]; const Value mx_47525 = c.fn->held_()[2]; const Value G22_47522 = c.fn->held_()[3]; const bool clu_47524 = truthy(c.fn->held_()[4]);  Value t_47526 = c[0]; 
if ((less(t_47526, Value(1.15), 0) || less(t_47526, Value(3.75), 1))) {
{
Value pull2_47528 = ({ const Value t89725[] = {t_47526, Value((less(t_47526, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6030, undefined, t89725, uint32_t(2)); });
return made(SHAPE(1008), {Value(array()), null, made(SHAPE(1009), {pull2_47528}), listed({({ const Value t89726[] = {add(X_47523, Value(0.3)), t_47526, pull2_47528}; call(G.soles_6050, undefined, t89726, uint32_t(3)); })})});
}
}
Value m3_47527 = made(SHAPE(1010), {get(c2_47520, NM(425), SITE(57916)), mx_47525, Value((-1.0)), t_47526, TX(4243)});
(void)({ double t89727 = (num(mx_47525) - 0.42); double t89728 = (0.72 + (0.02 * std::sin((num(t_47526) * 3.0)))); f6109(m3_47527, Value(t89727), Value(t89728), made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_47527}), listed({Value(function(w6119, "", 1, {X_47523, G22_47522, mx_47525, Value(clu_47524), t_47526}, 2))})});
}
// function 177858
Value w6153(const Call& c) { (void)c;   const Value w_47634 = c.fn->held_()[0]; const Value k_47631 = c.fn->held_()[1]; const Value X_47632 = c.fn->held_()[2]; const Value P15_47629 = c.fn->held_()[3];  Value p2_47661 = c[0]; 
double L5_47662 = (num(w_47634) / num(k_47631));
(void)({ const Value t90022 = p2_47661; ({ const Value t90023[] = {Value(0.0), Value(0.02), Value(L5_47662), Value(0.11), TX(4288)}; invoke(t90022, NM(61), SITE(58073), t90023, uint32_t(5)); }); });
(void)({ const Value t90024 = p2_47661; ({ const Value t90025[] = {Value(0.0), Value(0.0), Value(L5_47662), Value(0.025), TX(4289)}; invoke(t90024, NM(61), SITE(58074), t90025, uint32_t(5)); }); });
(void)({ const Value t90026 = p2_47661; ({ const Value t90027[] = {Value(0.0), Value(0.125), Value(L5_47662), Value(0.02), TX(4290)}; invoke(t90026, NM(61), SITE(58075), t90027, uint32_t(5)); }); });
(void)({ const Value t90028 = p2_47661; ({ const Value t90029[] = {TX(4291), Value((num(({ const Value t90030[] = {Value((num(get(P15_47629, NM(186), SITE(58076))) - 0.2))}; call(X_47632, undefined, t90030, uint32_t(1)); })) / num(k_47631))), Value(0.05), Value(0.055), TX(4292)}; invoke(t90028, NM(174), SITE(58077), t90029, uint32_t(5)); }); });
return undefined;
}
// function 179657
Value w6300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48145 = c[0]; 
(void)({ const Value t91527 = p2_48145; ({ const Value t91528[] = {TX(4579), TX(4568)}; invoke(t91527, NM(550), SITE(58851), t91528, uint32_t(2)); }); });
(void)({ const Value t91529 = p2_48145; ({ const Value t91530[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6145, Value(0.005)}; invoke(t91529, NM(117), SITE(58852), t91530, uint32_t(3)); }); });
(void)({ const Value t91531 = p2_48145; ({ const Value t91532[] = {TX(4580), Value(0.15), Value(0.003), Value(0.017), TX(4550)}; invoke(t91531, NM(174), SITE(58853), t91532, uint32_t(5)); }); });
return undefined;
}
// extras3 179951
Value f6327(Value c2_48194, Value where_48195, Value at19_48196) { Globals& G = *now_; 
const Value t91691 = c2_48194; needObject(t91691); Value p_48197 = get(t91691, NM(124), SITE(58930)); Value P15_48198 = get(t91691, NM(876), SITE(58931)); Value V5_48199 = get(t91691, NM(789), SITE(58932)); Value X_48200 = get(t91691, NM(477), SITE(58933)); Value s2_48201 = get(t91691, NM(103), SITE(58934)); Value t_48202 = get(t91691, NM(174), SITE(58935)); Value k_48203 = get(V5_48199, NM(152), SITE(58936));
if (truthy(get(P15_48198, NM(143), SITE(58937)))) {
return undefined;
}
if (equal(where_48195, TX(1531))) {
{
if (truthy(get(s2_48201, NM(2449), SITE(58938)))) {
(void)({ const Value t91692[] = {add(get(P15_48198, NM(186), SITE(58939)), Value(0.56)), Value(1.06), Value(function(w6328, "", 1, {}, 2))}; call(at19_48196, undefined, t91692, uint32_t(3)); });
}
if (truthy(get(s2_48201, NM(2450), SITE(58940)))) {
(void)({ const Value t91693[] = {add(get(get(get(P15_48198, NM(81), SITE(58941)), NM(2407), SITE(58942)), NM(7), SITE(58943)), Value(1.0)), Value(0.5), Value(function(w6330, "", 1, {}, 2))}; call(at19_48196, undefined, t91693, uint32_t(3)); });
}
if (truthy(get(s2_48201, NM(2443), SITE(58944)))) {
(void)({ const Value t91694[] = {Value((num(get(P15_48198, NM(186), SITE(58945))) - 0.4)), Value((G.HIGH10_6151 - 0.02)), Value(function(w6332, "", 1, {t_48202}, 2))}; call(at19_48196, undefined, t91694, uint32_t(3)); });
}
}
}
if (equal(where_48195, TX(132))) {
{
if (truthy(get(s2_48201, NM(1820), SITE(58946)))) {
(void)({ const Value t91695 = p_48197; ({ const Value t91696[] = {({ const Value t91697[] = {Value((num(get(P15_48198, NM(117), SITE(58947))) - 0.2))}; call(X_48200, undefined, t91697, uint32_t(1)); }), Value(({ Value t91698 = get(V5_48199, NM(8), SITE(58948)); (num(t91698) - (0.04 * num(k_48203))); })), Value(function(w6334, "", 1, {}, 2))}; invoke(t91695, NM(81), SITE(58949), t91696, uint32_t(3)); }); });
}
if (truthy(({ const Value t91699 = get(s2_48201, NM(2451), SITE(58950)); !truthy(t91699) ? t91699 : Value(!truthy(get(c2_48194, NM(617), SITE(58951)))); }))) {
{
double u_48215 = Jmod((num(t_48202) * 0.02), 1.0); Value a2_48216 = ({ const Value t91700[] = {Value((num(get(P15_48198, NM(12), SITE(58952))) - 0.3)), add(get(P15_48198, NM(595), SITE(58953)), Value(0.3)), Value(u_48215)}; call(G.mix23_6143, undefined, t91700, uint32_t(3)); });
(void)({ const Value t91701 = p_48197; ({ const Value t91702[] = {({ const Value t91703[] = {a2_48216}; call(X_48200, undefined, t91703, uint32_t(1)); }), get(V5_48199, NM(8), SITE(58954)), Value(function(w6335, "", 1, {t_48202}, 2))}; invoke(t91701, NM(81), SITE(58955), t91702, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t91704 = get(s2_48201, NM(2452), SITE(58956)); !truthy(t91704) ? t91704 : Value(!truthy(get(c2_48194, NM(617), SITE(58957)))); }))) {
(void)({ const Value t91705 = p_48197; ({ const Value t91706[] = {({ const Value t91707[] = {add(get(get(get(P15_48198, NM(81), SITE(58958)), NM(1565), SITE(58959)), NM(7), SITE(58960)), Value(0.8))}; call(X_48200, undefined, t91707, uint32_t(1)); }), Value(({ Value t91708 = get(V5_48199, NM(481), SITE(58961)); (num(t91708) - (num(get(P15_48198, NM(13), SITE(58962))) * num(k_48203))); })), Value(function(w6336, "", 1, {t_48202}, 2))}; invoke(t91705, NM(81), SITE(58963), t91706, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6327(const Call& c) { (void)c;  return Value(f6327(c[0], c[1], c[2])); }
// shedBlown 180790
Value w6377(const Call& c) { Globals& G = *now_; (void)c;     const Value t92122 = c[0]; needObject(t92122); Value P15_48339 = get(t92122, NM(876), SITE(59142)); 
Value X_48340 = add(get(P15_48339, NM(186), SITE(59143)), Value(0.05)); Value r4_48341 = ({ const Value t92123[] = {TX(3051), add(X_48340, Value(1.15))}; construct(G.Way2_6036, t92123, uint32_t(2)); }); Value y_48342 = ({ const Value t92124[] = {TX(3154), Value((num(X_48340) - 2.3))}; construct(G.Way2_6036, t92124, uint32_t(2)); });
(void)({ const Value t92135 = ({ const Value t92133 = ({ const Value t92131 = ({ const Value t92129 = ({ const Value t92127 = ({ const Value t92125 = r4_48341; ({ const Value t92126[] = {Value((-1.0))}; invoke(t92125, NM(169), SITE(59144), t92126, uint32_t(1)); }); }); ({ const Value t92128[] = {TX(1209), Value(3.0)}; invoke(t92127, NM(1131), SITE(59145), t92128, uint32_t(2)); }); }); ({ const Value t92130[] = {TX(4243), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92129, NM(1131), SITE(59146), t92130, uint32_t(3)); }); }); ({ const Value t92132[] = {TX(1375), Value(9.0)}; invoke(t92131, NM(1131), SITE(59147), t92132, uint32_t(2)); }); }); ({ const Value t92134[] = {TX(1237), Value(40.0)}; invoke(t92133, NM(1131), SITE(59148), t92134, uint32_t(2)); }); }); invoke(t92135, NM(101), SITE(59149), nullptr, uint32_t(0)); });
(void)({ const Value t92146 = ({ const Value t92144 = ({ const Value t92142 = ({ const Value t92140 = ({ const Value t92138 = ({ const Value t92136 = y_48342; ({ const Value t92137[] = {Value((num(X_48340) - 1.2)), Value(0.9)}; invoke(t92136, NM(1127), SITE(59150), t92137, uint32_t(2)); }); }); ({ const Value t92139[] = {Value(1.0)}; invoke(t92138, NM(169), SITE(59151), t92139, uint32_t(1)); }); }); ({ const Value t92141[] = {TX(500), Value(4.0)}; invoke(t92140, NM(1131), SITE(59152), t92141, uint32_t(2)); }); }); ({ const Value t92143[] = {TX(1234), Value(1.4)}; invoke(t92142, NM(1131), SITE(59153), t92143, uint32_t(2)); }); }); ({ const Value t92145[] = {TX(4669), Value(40.0)}; invoke(t92144, NM(1131), SITE(59154), t92145, uint32_t(2)); }); }); invoke(t92146, NM(101), SITE(59155), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6378, "view", 1, {X_48340}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4672)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6379, "at", 1, {r4_48341, y_48342, X_48340}, 0))});
}
// fx 181174
Value w6490(const Call& c) { (void)c;   const double hit3_48659 = num(c.fn->held_()[0]); const Value t_48667 = c.fn->held_()[1];  Value x__48680 = c[0]; Value V5_48681 = c[1]; 
{ double n3_48682 = 0.0;
for (; (n3_48682 < 10.0); (n3_48682 = (n3_48682 + 1.0))) {
{
double s2_48683 = ((n3_48682 / 10.0) * hit3_48659); double u_48684 = ((num(t_48667) - s2_48683) / 1.7);
if (((u_48684 > 0.0) && (u_48684 < 1.0))) {
(void)({ Value t92712 = ({ const Value t92709 = V5_48681; ({ const Value t92710[] = {Value((f6481(Value(s2_48683), hit3_48659) + 0.2))}; invoke(t92709, NM(477), SITE(59574), t92710, uint32_t(1)); }); }); double t92713 = ({ Value t92711 = get(V5_48681, NM(8), SITE(59575)); (num(t92711) - ((0.15 + (u_48684 * 0.6)) * num(get(V5_48681, NM(152), SITE(59576))))); }); double t92714 = ((0.2 + (u_48684 * 0.5)) * num(get(V5_48681, NM(152), SITE(59577)))); Value t92715 = listed({Value(206.0), Value(184.0), Value(138.0)}); f425(x__48680, t92712, Value(t92713), t92714, t92715, Value((0.55 * (1.0 - u_48684))), Value(n3_48682)); });
}
}
} }
return undefined;
}
// at 184499
Value w6723(const Call& c) { (void)c;   const Value G22_49634 = c.fn->held_()[0]; const Value small11_49640 = c.fn->held_()[1]; const Value who3_49641 = c.fn->held_()[2]; const Value a2_49636 = c.fn->held_()[3]; const Value d_49632 = c.fn->held_()[4]; const bool first4_49635 = truthy(c.fn->held_()[5]); const double stop2_49637 = num(c.fn->held_()[6]);  Value t_49644 = c[0]; 
double g_49645 = f6721(t_49644, stop2_49637); Value y_49646 = (less(t_49644, Value(5.0), 1) ? made(SHAPE(1172), {TX(3154), ({ Value t94456 = get(G22_49634, NM(186), SITE(60738)); add(t94456, Value((truthy(small11_49640) ? 0.1 : 0.0))); }), Value(1.0), TX(1236), TX(4898), Value((num(t_49644) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1173), {made(SHAPE(1174), {Value(g_49645), Value((g_49645 / num(get(get(G22_49634, NM(149), SITE(60739)), NM(61), SITE(60740))))), Value((g_49645 / num(get(get(G22_49634, NM(149), SITE(60741)), NM(61), SITE(60742))))), Value(0.0), Value(true), Value((less(t_49644, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49644, Value(4.1), 0) ? (0.003 * std::sin((num(t_49644) * 90.0))) : 0.0))}), ({ Arr* t94457 = array(2); spread(t94457, (truthy(y_49646) ? listed({y_49646}) : Value(array()))); spread(t94457, ({ const Value t94458 = who3_49641; ({ const Value t94459[] = {Value(function(w6724, "", 2, {a2_49636, t_49644}, 2))}; invoke(t94458, NM(16), SITE(60743), t94459, uint32_t(1)); }); })); Value{t94457}; }), made(SHAPE(1175), {get(d_49632, NM(2090), SITE(60744)), Value((first4_49635 ? 0.06 : (less(t_49644, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// near15 191609
Value f6798(Value k_49986, Value all6_49978, Value prices_49973, Value P15_49977) { 
return ({ const Value t95180 = all6_49978; ({ const Value t95181[] = {Value(function(w6799, "", 1, {prices_49973, P15_49977, k_49986}, 2))}; invoke(t95180, NM(70), SITE(61273), t95181, uint32_t(1)); }); });
}
// setLevel 195209
Value f6858(Value n3_50178, Value all6_50179) { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(62136)))) {
return undefined;
}
Value l_50180 = element(G.LEVELS3_4795, n3_50178); Value keep4_50181 = (truthy(all6_50179) ? Value(object()) : ({ const Value t95942 = global(NM(50), SITE(62137)); ({ const Value t95943[] = {({ const Value t95946 = ({ const Value t95944 = get(l_50180, NM(735), SITE(62138)); ({ const Value t95945[] = {Value(function(w6859, "", 1, {n3_50178}, 2))}; invoke(t95944, NM(70), SITE(62139), t95945, uint32_t(1)); }); }); ({ const Value t95947[] = {Value(function(w6860, "", 1, {}, 2))}; invoke(t95946, NM(16), SITE(62140), t95947, uint32_t(1)); }); })}; invoke(t95942, NM(1380), SITE(62141), t95943, uint32_t(1)); }); }));
(void)({ const Value t95948 = n3_50178; set(G.S43_6763, NM(702), t95948, SITE(62142)); t95948; });
(void)({ Value t95951 = G.S43_6763; ({ const Value t95950 = ({ Obj* t95949 = object(2); copyInto(t95949, get(l_50180, NM(76), SITE(62143))); copyInto(t95949, keep4_50181); Value{t95949}; }); set(t95951, NM(2537), t95950, SITE(62144)); t95950; }); });
(void)({ const double t95952 = 0.0; set(G.S43_6763, NM(2572), Value(t95952), SITE(62145)); t95952; });
(void)({ const Value t95953 = G.store4_5146; ({ const Value t95954[] = {TX(5129), Value(0.0)}; invoke(t95953, NM(76), SITE(62146), t95954, uint32_t(2)); }); });
(void)f6855(undefined);
if (truthy(call(G.stands4_6873, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6858(const Call& c) { (void)c;  return Value(f6858(c[0], c[1])); }
// function 195627
Value w6864(const Call& c) { (void)c;   const Value k_50185 = c.fn->held_()[0];  Value q2_50192 = c[0]; 
return Value(equal(element(q2_50192, 0.0), k_50185));
}
// front6 195934
Value f6865() { Globals& G = *now_; 
(void)({ Value t96059 = ({ const Value t96057[] = {TX(5156)}; call(G.__6736, undefined, t96057, uint32_t(1)); }); ({ const Value t96058 = get(get(G.drivers_5148, NM(219), SITE(62253)), NM(91), SITE(62254)); set(t96059, NM(109), t96058, SITE(62255)); t96058; }); });
return undefined;
}
// querySelector 11
Value w6930(const Call& c) { (void)c;      
return null;
}
// small 29
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// at 490
Value w6990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50531 = c[0]; Value v_50532 = c[1]; Value span7_50533 = c[2]; Value dec_50534 = c[3]; Value t98064 = c[4]; if (t98064.undef()) t98064 = ({ const Value t98065 = global(NM(218), SITE(64455)); invoke(t98065, NM(219), SITE(64456), nullptr, uint32_t(0)); }); Value now4_50535 = t98064; 
double unit5_50536 = Jpow(10.0, (-num(dec_50534)));
Value o_50537 = element(get(self, NM(302), SITE(64457)), k_50531);
if (((!truthy(o_50537) || ((num(now4_50535) - num(get(o_50537, NM(174), SITE(64458)))) > 400.0)) || less(now4_50535, get(o_50537, NM(174), SITE(64459)), 0))) {
(void)(o_50537 = ({ Value t98069 = get(self, NM(302), SITE(64461)); ({ const Value t98068 = made(SHAPE(1259), {v_50532, Value(0.0), Value(0.0), v_50532, now4_50535, Value(num(({ const Value t98066 = v_50532; ({ const Value t98067[] = {dec_50534}; invoke(t98066, NM(437), SITE(64460), t98067, uint32_t(1)); }); }))), Value(0.0)}); put(t98069, k_50531, t98068); t98068; }); }));
}
double dt_50538 = ((num(now4_50535) - num(get(o_50537, NM(174), SITE(64462)))) / 1000.0);
if ((dt_50538 > 0.0)) {
{
double step5_50540 = (num(v_50532) - num(get(o_50537, NM(1750), SITE(64463))));
(void)({ const Value t98070 = o_50537; const Value t98072 = get(t98070, NM(550), SITE(64464)); const Value t98073 = add(t98072, Value(({ double t98074 = ((step5_50540 / dt_50538) - num(get(o_50537, NM(550), SITE(64465)))); (t98074 * f6991(Value(2.2), dt_50538)); }))); set(t98070, NM(550), t98073, SITE(64466)); t98073; });
(void)({ const Value t98075 = o_50537; const Value t98077 = get(t98075, NM(126), SITE(64467)); const Value t98078 = add(t98077, Value(({ double t98081 = ({ double t98080 = ({ double t98079 = std::fabs((step5_50540 - (num(get(o_50537, NM(550), SITE(64468))) * dt_50538))); Jmin(t98079, (num(span7_50533) * 0.1)); }); (t98080 - num(get(o_50537, NM(126), SITE(64469)))); }); (t98081 * f6991(Value(0.6), dt_50538)); }))); set(t98075, NM(126), t98078, SITE(64470)); t98078; });
double real3_50541 = Jmax(0.0, ({ double t98082 = std::fabs(num(get(o_50537, NM(550), SITE(64471)))); (t98082 - ((num(get(o_50537, NM(126), SITE(64472))) * 0.25) / dt_50538)); }));
double go4_50542 = ((Jsign(num(get(o_50537, NM(550), SITE(64473)))) * real3_50541) * dt_50538); double left_50543 = (num(v_50532) - num(get(o_50537, NM(7), SITE(64474))));
if (((go4_50542 * left_50543) > 0.0)) {
(void)({ const Value t98083 = o_50537; const Value t98085 = get(t98083, NM(7), SITE(64475)); const Value t98086 = add(t98085, Value(((std::fabs(go4_50542) < std::fabs(left_50543)) ? go4_50542 : left_50543))); set(t98083, NM(7), t98086, SITE(64476)); t98086; });
}
(void)({ const Value t98087 = o_50537; const Value t98089 = get(t98087, NM(7), SITE(64477)); const Value t98090 = add(t98089, Value(({ double t98092 = (num(v_50532) - num(get(o_50537, NM(7), SITE(64478)))); (t98092 * f6991(({ Value t98091 = get(self, NM(2690), SITE(64479)); add(t98091, Value(((num(get(self, NM(2691), SITE(64480))) * real3_50541) / num(span7_50533)))); }), dt_50538)); }))); set(t98087, NM(7), t98090, SITE(64481)); t98090; });
(void)({ const Value t98093 = v_50532; set(o_50537, NM(1750), t98093, SITE(64482)); t98093; });
(void)({ const Value t98094 = now4_50535; set(o_50537, NM(174), t98094, SITE(64483)); t98094; });
}
}
if ((less(now4_50535, get(o_50537, NM(113), SITE(64484)), 3) && ({ double t98096 = std::fabs(({ Value t98095 = get(o_50537, NM(7), SITE(64485)); (num(t98095) - num(get(o_50537, NM(610), SITE(64486)))); })); (t98096 > Jmax((unit5_50536 * 0.7), (num(get(o_50537, NM(126), SITE(64487))) * 0.8))); }))) {
{
(void)({ Value t98100 = o_50537; ({ const double t98099 = num(({ const Value t98097 = get(o_50537, NM(7), SITE(64488)); ({ const Value t98098[] = {dec_50534}; invoke(t98097, NM(437), SITE(64489), t98098, uint32_t(1)); }); })); set(t98100, NM(610), Value(t98099), SITE(64490)); t98099; }); });
(void)({ Value t98102 = o_50537; ({ const Value t98101 = add(now4_50535, get(self, NM(597), SITE(64491))); set(t98102, NM(113), t98101, SITE(64492)); t98101; }); });
}
}
return get(o_50537, NM(610), SITE(64493));
}
// function 975
Value w7077(const Call& c) { (void)c;     Value c2_50836 = c[0]; 
return element(c2_50836, 0.0);
}
// function 1000
Value w7087(const Call& c) { (void)c;     Value q2_50882 = c[0]; 
return ({ Value t98886 = element(q2_50882, 0.0); add(t98886, Value(std::ceil(num(element(q2_50882, 1.0))))); });
}
// function 1398
Value w7137(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51144 = num(c.fn->held_()[0]); const Value b_51151 = c.fn->held_()[1]; const Value w_51141 = c.fn->held_()[2]; const Value X_51145 = c.fn->held_()[3]; const Value hi_51146 = c.fn->held_()[4]; const Value best2_51147 = c.fn->held_()[5];  Value n3_51155 = c[0]; Value k_51156 = c[1]; 
double y02_51157 = (H7_51144 * num(add(k_51156, Value(1.0)))); Value Y_51158 = Value(function(w7138, "Y", 1, {Value(y02_51157), k_51156, Value(H7_51144), self}, 2));
(void)({ const Value t99449 = get(G.C_30, NM(49), SITE(65708)); set(b_51151, NM(27), t99449, SITE(65709)); t99449; });
(void)({ const Value t99450 = b_51151; ({ const Value t99451[] = {Value(0.0), Value(y02_51157), w_51141, Value(1.0)}; invoke(t99450, NM(46), SITE(65710), t99451, uint32_t(4)); }); });


if (truthy(get(self, NM(2087), SITE(65711)))) {
(void)({ Value t99452 = get(self, NM(2704), SITE(65712)); Value t99453 = f7141(get(self, NM(2704), SITE(65713)), k_51156); f7139(t99452, t99453, TX(5479), 1.2, listed({Value(3.0), Value(3.0)}), b_51151, X_51145, Y_51158); });
}
Value ys_51161 = f7141(hi_51146, k_51156);
(void)({ Value t99454 = (truthy(k_51156) ? get(G.C_30, NM(1110), SITE(65714)) : get(G.C_30, NM(1627), SITE(65715))); f7139(hi_51146, ys_51161, t99454, 2.0, Value(array()), b_51151, X_51145, Y_51158); });
(void)({ const Value t99455[] = {b_51151, n3_51155, Value(0.0), Value(((H7_51144 * num(k_51156)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99455, uint32_t(5)); });
(void)({ const Value t99456[] = {b_51151, glue({({ const Value t99457 = G.U_21; ({ const Value t99458[] = {(truthy(k_51156) ? TX(2826) : TX(2823)), element(element(best2_51147, k_51156), 1.0)}; invoke(t99457, NM(103), SITE(65716), t99458, uint32_t(2)); }); }), TX(2860), element(element(best2_51147, k_51156), 0.0)}), Value(44.0), Value(((H7_51144 * num(k_51156)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65717)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99456, uint32_t(8)); });
return undefined;
}
// back 2515
Value w7236(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2];  Value p_51794 = c[0]; Value S44_51795 = c[1]; Value D11_51796 = c[2]; 
Value W9_51797 = TX(5863); Value G22_51798 = TX(5864); Value st6_51799 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t101016 = p_51794; ({ const Value t101017[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t101018 = p_51794; ({ const Value t101019[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5865), TX(5866), TX(1913)}; invoke(t101018, NM(335), SITE(66654), t101019, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101016, NM(581), SITE(66655), t101017, uint32_t(5)); }); });
(void)({ const Value t101020 = p_51794; ({ const Value t101021[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101020, NM(581), SITE(66656), t101021, uint32_t(5)); }); });
for (Walk t101022(listed({get(self, NM(207), SITE(66657)), get(self, NM(329), SITE(66658)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t101022.next();) { const Value t101023 = listOf(t101022.now()); Value x_51806 = element(t101023, 0.0); Value y_51807 = element(t101023, 1.0); Value r5_51808 = element(t101023, 2.0);
{
(void)({ const Value t101024 = p_51794; ({ const Value t101025[] = {x_51806, y_51807, add(r5_51808, Value(4.0)), TX(5517)}; invoke(t101024, NM(349), SITE(66659), t101025, uint32_t(4)); }); });
(void)({ const Value t101026 = p_51794; ({ const Value t101027[] = {x_51806, y_51807, add(r5_51808, Value(3.0)), Value(1.6), TX(5867)}; invoke(t101026, NM(48), SITE(66660), t101027, uint32_t(5)); }); });
(void)({ const Value t101028 = p_51794; ({ const Value t101029[] = {x_51806, y_51807, add(r5_51808, Value(1.0)), TX(676), TX(5623)}; invoke(t101028, NM(914), SITE(66661), t101029, uint32_t(5)); }); });
}
}
(void)({ const Value t101030 = p_51794; ({ const Value t101031[] = {S44_51795, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51797, G22_51798, W9_51797}), TX(5868)})}; invoke(t101030, NM(2733), SITE(66662), t101031, uint32_t(3)); }); });
(void)({ const Value t101032 = p_51794; ({ const Value t101033[] = {S44_51795, get(S44_51795, NM(24), SITE(66663)), get(S44_51795, NM(130), SITE(66664)), Value(65.5), Value(4.0), TX(5869)}; invoke(t101032, NM(1112), SITE(66665), t101033, uint32_t(6)); }); });
(void)({ const Value t101034 = p_51794; ({ const Value t101035[] = {S44_51795, Value(47.0), Value(13.0), W9_51797, made(SHAPE(1296), {st6_51799, TX(5870)})}; invoke(t101034, NM(2734), SITE(66666), t101035, uint32_t(5)); }); });
(void)({ const Value t101036 = p_51794; ({ const Value t101037[] = {add(TX(5781), get(S44_51795, NM(2735), SITE(66667))), Value(0.0), Value(14.0), Value(7.0), G22_51798, made(SHAPE(1299), {Value(46.0)})}; invoke(t101036, NM(440), SITE(66668), t101037, uint32_t(6)); }); });
const Value t101038 = listOf(get(self, NM(329), SITE(66669))); Value a2_51800 = element(t101038, 0.0); Value b_51801 = element(t101038, 1.0); Value r4_51802 = element(t101038, 2.0);
(void)({ const Value t101039[] = {p_51794, a2_51800, b_51801, r4_51802, Value(400.0), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51799, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51246, undefined, t101039, uint32_t(6)); });
(void)({ const Value t101040 = p_51794; ({ const Value t101041[] = {get(U2_51227, NM(126), SITE(66670)), a2_51800, Value((num(b_51801) - 13.0)), Value(6.6), G22_51798}; invoke(t101040, NM(440), SITE(66671), t101041, uint32_t(5)); }); });
const Value t101042 = listOf(get(self, NM(207), SITE(66672))); Value l_51803 = element(t101042, 0.0); Value m3_51804 = element(t101042, 1.0); Value q2_51805 = element(t101042, 2.0);
(void)({ const Value t101043 = listed({listed({TX(5495), TX(1387), TX(2089), Value((-148.0)), Value(76.0)}), listed({TX(5491), TX(2091), TX(1827), Value((-38.0)), Value(76.0)}), listed({TX(4146), TX(10), TX(5504), Value(72.0), Value(76.0)})}); ({ const Value t101044[] = {Value(function(w7237, "", 2, {clk2_51216, p_51794, W9_51797, l_51803, q2_51805, m3_51804, G22_51798}, 2))}; invoke(t101043, NM(21), SITE(66673), t101044, uint32_t(1)); }); });
for (Walk t101045(listed({Value((-1.0)), Value(1.0)})); t101045.next();) { Value s2_51821 = t101045.now();
{ double i_51822 = 0.0;
for (; (i_51822 < 3.0); (i_51822 = (i_51822 + 1.0))) {
{
double x_51823 = (num(s2_51821) * 178.0); double y_51824 = (14.0 + (i_51822 * 19.0));
(void)({ const Value t101047 = p_51794; ({ const Value t101048[] = {Value(x_51823), Value(y_51824), Value(4.6), TX(5871)}; invoke(t101047, NM(349), SITE(66674), t101048, uint32_t(4)); }); });
(void)({ const Value t101049 = p_51794; ({ const Value t101050[] = {Value(x_51823), Value(y_51824), Value(3.0), TX(5867)}; invoke(t101049, NM(349), SITE(66675), t101050, uint32_t(4)); }); });
(void)({ const Value t101051 = p_51794; ({ const Value t101052[] = {TX(5872), Value(2.6), Value(x_51823), Value(y_51824), Value((x_51823 + (num(s2_51821) * 3.0))), Value((y_51824 - 7.0))}; invoke(t101051, NM(49), SITE(66676), t101052, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// max 2766
Value w7257(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3113
Value w7286(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52175 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52180 = c.fn->held_()[3]; const Value hub2_52181 = c.fn->held_()[4];  Value f3_52182 = c[0]; Value i_52183 = c[1]; 
const Value t101974 = listOf(element(get(self, NM(1253), SITE(67215)), i_52183)); Value X_52184 = element(t101974, 0.0); Value y_52185 = element(t101974, 1.0); Value r4_52186 = element(t101974, 5.0); double q2_52187 = (num(r4_52186) / 26.0);
(void)({ const Value t101975 = p_52175; ({ const Value t101976[] = {X_52184, y_52185, ({ const Value t101977[] = {Value(((-120.0) + (240.0 * num(({ const Value t101978[] = {f3_52182, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t101978, uint32_t(3)); })))))}; call(clk2_51216, undefined, t101977, uint32_t(1)); }), TX(5566), Value((21.0 * q2_52187)), Value(2.2), N8_52180, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101975, NM(1512), SITE(67216), t101976, uint32_t(9)); }); });
(void)({ const Value t101979 = p_52175; ({ const Value t101980[] = {X_52184, y_52185, Value((5.0 * q2_52187)), hub2_52181}; invoke(t101979, NM(349), SITE(67217), t101980, uint32_t(4)); }); });
(void)({ const Value t101981 = p_52175; ({ const Value t101982[] = {X_52184, y_52185, Value((5.0 * q2_52187)), Value(0.7), TX(6018)}; invoke(t101981, NM(48), SITE(67218), t101982, uint32_t(5)); }); });
return undefined;
}
// function 3448
Value w7320(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52398 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value O2_52403 = c.fn->held_()[3]; const Value hub2_52404 = c.fn->held_()[4];  Value f3_52405 = c[0]; Value i_52406 = c[1]; 
const Value t102495 = listOf(element(get(self, NM(1253), SITE(67506)), i_52406)); Value x_52407 = element(t102495, 0.0); Value y_52408 = element(t102495, 1.0);
(void)({ const Value t102496 = p_52398; ({ const Value t102497[] = {x_52407, add(y_52408, Value(9.0)), ({ const Value t102498[] = {Value(((-58.0) + (116.0 * num(({ const Value t102499[] = {f3_52405, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t102499, uint32_t(3)); })))))}; call(clk2_51216, undefined, t102498, uint32_t(1)); }), TX(5537), Value(21.0), Value(3.0), O2_52403, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102496, NM(1512), SITE(67507), t102497, uint32_t(9)); }); });
(void)({ const Value t102500 = p_52398; ({ const Value t102501[] = {x_52407, add(y_52408, Value(9.0)), Value(5.0), hub2_52404}; invoke(t102500, NM(349), SITE(67508), t102501, uint32_t(4)); }); });
return undefined;
}
// alias 3733
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value t_52567 = c[0]; 
for (Keys t102896(G.ROWS_126); t102896.next();) { Value i_52568 = t102896.now();
if (({ Value t102897 = element(t_52567, element(element(G.ROWS_126, i_52568), 0.0)); !equal(t102897, ({ 0.0; undefined; })); })) {
(void)({ const Value t102898 = global(NM(50), SITE(67741)); ({ const Value t102899[] = {t_52567, i_52568, made(SHAPE(1338), {element(t_52567, element(element(G.ROWS_126, i_52568), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t102898, NM(1610), SITE(67742), t102899, uint32_t(3)); }); });
}
}
return t_52567;
}
// amp 4392
Value w7357(const Call& c) { (void)c;     Value p_52618 = c[0]; Value x_52619 = c[1]; Value y_52620 = c[2]; Value h4_52621 = c[3]; Value c2_52622 = c[4]; Value w_52623 = c[5]; 
double q2_52624 = (num(h4_52621) / 2.0);
(void)({ const Value t102963 = p_52618; ({ const Value t102964[] = {c2_52622, w_52623, Value((num(x_52619) - (q2_52624 * 0.62))), add(y_52620, Value((q2_52624 * 0.85))), x_52619, Value((num(y_52620) - (q2_52624 * 0.85))), add(x_52619, Value((q2_52624 * 0.62))), add(y_52620, Value((q2_52624 * 0.85)))}; invoke(t102963, NM(49), SITE(67781), t102964, uint32_t(8)); }); });
(void)({ const Value t102965 = p_52618; ({ const Value t102966[] = {c2_52622, w_52623, Value((num(x_52619) - (q2_52624 * 0.38))), add(y_52620, Value((q2_52624 * 0.2))), add(x_52619, Value((q2_52624 * 0.38))), add(y_52620, Value((q2_52624 * 0.2)))}; invoke(t102965, NM(49), SITE(67782), t102966, uint32_t(6)); }); });
return undefined;
}
// X 5703
Value w7489(const Call& c) { (void)c;     Value f3_53379 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53379))));
}
// arc 6188
Value w7526(const Call& c) { (void)c;     Value p_53596 = c[0]; Value S44_53597 = c[1]; Value col_53598 = c[2]; 
{ double i_53599 = 0.0;
for (; (i_53599 < 50.0); (i_53599 = (i_53599 + 1.0))) {
{
Value c2_53600 = ({ const Value t105575[] = {Value(({ double t105576 = ((i_53599 + 0.5) / 50.0); (t105576 * num(get(S44_53597, NM(130), SITE(69465)))); }))}; call(col_53598, undefined, t105575, uint32_t(1)); });
if (truthy(c2_53600)) {
(void)({ const Value t105577 = p_53596; ({ const Value t105578[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53600, add(({ const Value t105579 = p_53596; ({ const Value t105580[] = {S44_53597, Value(({ double t105581 = (i_53599 / 50.0); (t105581 * num(get(S44_53597, NM(130), SITE(69466)))); }))}; invoke(t105579, NM(1502), SITE(69467), t105580, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105582 = p_53596; ({ const Value t105583[] = {S44_53597, Value(({ double t105584 = ((i_53599 + 1.0) / 50.0); (t105584 * num(get(S44_53597, NM(130), SITE(69468)))); }))}; invoke(t105582, NM(1502), SITE(69469), t105583, uint32_t(2)); }); })) - 0.012))}; invoke(t105577, NM(48), SITE(69470), t105578, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// live 6481
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53748 = c[0]; Value S44_53749 = c[1]; Value D11_53750 = c[2]; Value v_53751 = c[3]; 
Value x_53752 = get(p_53748, NM(7), SITE(69748));
if (truthy(get(v_53751, NM(220), SITE(69749)))) {
{
(void)({ const double t106007 = Jmod(num(({ Value t106006 = ({ const Value t106003 = get(D11_53750, NM(776), SITE(69750)); truthy(t106003) ? t106003 : Value(0.0); }); add(t106006, Value(({ Value t106005 = ({ const Value t106004[] = {Value((num(get(v_53751, NM(1991), SITE(69751))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t106004, uint32_t(3)); }); (num(t106005) * num(get(v_53751, NM(2637), SITE(69752)))); }))); })), 1.0); set(D11_53750, NM(776), Value(t106007), SITE(69753)); t106007; });
{ double i_53754 = 0.0;
for (; (i_53754 < 4.0); (i_53754 = (i_53754 + 1.0))) {
{
double f3_53755 = Jpow((num(({ double t106009 = i_53754; add(Value(t106009), get(D11_53750, NM(776), SITE(69754))); })) / 4.0), 2.0); double y_53756 = ((-32.0) + (122.0 * f3_53755)); double h4_53757 = (2.0 + (15.0 * f3_53755));
(void)({ const Value t106010 = p_53748; ({ const Value t106011[] = {Value(((-0.6) - (2.0 * f3_53755))), Value(y_53756), Value((1.2 + (4.0 * f3_53755))), Value(Jmin(h4_53757, (89.0 - y_53756))), TX(6585)}; invoke(t106010, NM(120), SITE(69755), t106011, uint32_t(5)); }); });
}
} }
(void)({ const Value t106012 = p_53748; ({ const Value t106013[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6577), TX(6581), Value(1.8)}; invoke(t106012, NM(581), SITE(69756), t106013, uint32_t(5)); }); });
(void)({ const Value t106014 = p_53748; ({ const Value t106015[] = {TX(6581), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106014, NM(49), SITE(69757), t106015, uint32_t(6)); }); });
for (Walk t106016(listed({Value((-1.0)), Value(1.0)})); t106016.next();) { Value m3_53758 = t106016.now();
{
(void)({ const Value t106017 = p_53748; ({ const Value t106018[] = {Value(((num(m3_53758) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53751, NM(174), SITE(69758)), NM(392), SITE(69759)), Value(0.05), 1) ? TX(6586) : TX(6581))}; invoke(t106017, NM(120), SITE(69760), t106018, uint32_t(5)); }); });
(void)({ const Value t106019 = p_53748; ({ const Value t106020[] = {Value(((num(m3_53758) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6581)}; invoke(t106019, NM(120), SITE(69761), t106020, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106021[] = {Value(26.0), Value(function(w7567, "", 2, {v_53751, S44_53749, p_53748, self}, 2))}; call(G.rowOf_175, undefined, t106021, uint32_t(2)); });
Value b_53753 = (truthy(get(v_53751, NM(72), SITE(69764))) ? Value(1.0) : (truthy(get(v_53751, NM(220), SITE(69763))) ? ({ const Value t106022[] = {({ const Value t106023[] = {get(v_53751, NM(174), SITE(69762)), D11_53750}; call(G.press_158, undefined, t106023, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106022, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106024[] = {Value(14.0), Value(function(w7568, "", 2, {b_53753, p_53748, self}, 2))}; call(G.rowOf_175, undefined, t106024, uint32_t(2)); });
(void)({ const Value t106025 = p_53748; ({ const Value t106026[] = {get(v_53751, NM(2760), SITE(69765)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6587), TX(6588), made(SHAPE(1300), {Value(4.0), Value(60.0)})}; invoke(t106025, NM(2739), SITE(69766), t106026, uint32_t(7)); }); });
(void)({ const Value t106027 = p_53748; ({ const Value t106028[] = {get(v_53751, NM(1110), SITE(69767)), Value(30.0), Value((-69.0)), Value(27.0), TX(6587), TX(6588), made(SHAPE(1300), {Value(3.0), Value(58.0)})}; invoke(t106027, NM(2739), SITE(69768), t106028, uint32_t(7)); }); });
(void)({ const Value t106029 = p_53748; ({ const Value t106030[] = {get(v_53751, NM(2740), SITE(69769)), Value(75.0), Value((-60.0)), Value(8.4), TX(6582), made(SHAPE(1299), {Value(26.0)})}; invoke(t106029, NM(39), SITE(69770), t106030, uint32_t(6)); }); });
(void)({ const Value t106031 = p_53748; ({ const Value t106032[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6589), TX(6578), Value(1.2)}; invoke(t106031, NM(476), SITE(69771), t106032, uint32_t(8)); }); });
(void)({ const Value t106033 = p_53748; ({ const Value t106034[] = {get(v_53751, NM(38), SITE(69772)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106035 = v_53751; ({ const Value t106036[] = {TX(6587), TX(6590)}; invoke(t106035, NM(190), SITE(69773), t106036, uint32_t(2)); }); }), TX(6584), made(SHAPE(1299), {Value(28.0)})}; invoke(t106033, NM(2739), SITE(69774), t106034, uint32_t(7)); }); });
return undefined;
}
// function 6903
Value w7615(const Call& c) { (void)c;   const Value p_53937 = c.fn->held_()[0]; const Value x_53943 = c.fn->held_()[1]; const Value v_53940 = c.fn->held_()[2]; const Value f3_53944 = c.fn->held_()[3];  Value i_53945 = c[0]; Value q2_53946 = c[1]; 
return ({ const Value t106621 = p_53937; ({ const Value t106622[] = {add(x_53943, Value((num(i_53945) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106624 = get(v_53940, NM(72), SITE(70176)); truthy(t106624) ? t106624 : ({ const Value t106623 = get(v_53940, NM(220), SITE(70177)); !truthy(t106623) ? t106623 : Value(less(q2_53946, f3_53944, 0)); }); })) ? TX(6682) : TX(6686))}; invoke(t106621, NM(120), SITE(70178), t106622, uint32_t(5)); }); });
}
// M 7518
Value w7678(const Call& c) { (void)c;     Value x_54292 = c[0]; Value y_54293 = c[1]; Value r4_54294 = c[2]; Value o_54295 = c[3]; 
return ({ Obj* t107434 = object(5); t107434->put(NM(152), TX(5464)); t107434->put(NM(7), x_54292); t107434->put(NM(8), y_54293); t107434->put(NM(61), r4_54294); copyInto(t107434, o_54295); Value{t107434}; });
}
// function 8010
Value w7728(const Call& c) { (void)c;     Value c2_54505 = c[0]; 
return listed({get(c2_54505, NM(152), SITE(71366)), Value(({ Value t107791 = get(c2_54505, NM(7), SITE(71367)); (num(t107791) - num(get(c2_54505, NM(61), SITE(71368)))); })), ({ Value t107792 = get(c2_54505, NM(7), SITE(71369)); add(t107792, get(c2_54505, NM(61), SITE(71370))); })});
}
// span2 9098
Value w7879(const Call& c) { (void)c;     Value L5_55130 = c[0]; Value v_55131 = c[1]; Value way4_55132 = c[2]; 
double a2_55133 = 9.0; double b_55134 = (-9.0);
for (Walk t109429(L5_55130); t109429.next();) { Value l_55135 = t109429.now();
{ double i_55136 = 0.0; double j_55137 = (num(lengthOf(l_55135, SITE(72884))) - 1.0);
for (; ({ double t109432 = i_55136; less(Value(t109432), lengthOf(l_55135, SITE(72885)), 0); }); (void)(j_55137 = ({ const double t109430 = i_55136; i_55136 = (t109430 + 1.0); t109430; }))) {
{
Value p_55138 = element(l_55135, j_55137); Value q2_55139 = element(l_55135, i_55136);
if (({ bool t109433 = less(element(p_55138, way4_55132), v_55131, 1); !(t109433 == less(element(q2_55139, way4_55132), v_55131, 1)); })) {
{
Value x_55140 = ({ Value t109438 = element(p_55138, (1.0 - num(way4_55132))); add(t109438, Value(({ double t109437 = ({ double t109435 = ({ Value t109434 = element(q2_55139, (1.0 - num(way4_55132))); (num(t109434) - num(element(p_55138, (1.0 - num(way4_55132))))); }); (t109435 * (num(v_55131) - num(element(p_55138, way4_55132)))); }); (t109437 / ({ Value t109436 = element(q2_55139, way4_55132); (num(t109436) - num(element(p_55138, way4_55132))); })); }))); });
(void)(a2_55133 = Jmin(a2_55133, num(x_55140)));
(void)(b_55134 = Jmax(b_55134, num(x_55140)));
}
}
}
} }
}
return (({ double t109439 = b_55134; (t109439 > a2_55133); }) ? listed({Value(a2_55133), Value(b_55134)}) : null);
}
// function 11128
Value w8046(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56045 = c.fn->held_()[0];  Value s2_56052 = c[0]; 
(void)({ const Value t111026[] = {K2_56045, listed({Value(90.0), Value(100.0), Value((num(s2_56052) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56052) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111026, uint32_t(5)); });
(void)({ const Value t111027[] = {K2_56045, listed({Value((-40.0)), Value(44.0), Value((num(s2_56052) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56052) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111027, uint32_t(5)); });
(void)({ const Value t111028[] = {K2_56045, listed({Value((-143.0)), Value(96.0), Value((num(s2_56052) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56052) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111028, uint32_t(5)); });
(void)({ const Value t111029[] = {K2_56045, listed({Value((-143.0)), Value(112.0), Value((num(s2_56052) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56052) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111029, uint32_t(5)); });
return undefined;
}
// back 12632
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56408 = c[0]; 
(void)({ const Value t112526 = P15_56408; ({ const Value t112527[] = {({ const Value t112528[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112528, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112526, NM(117), SITE(74328), t112527, uint32_t(4)); }); });
(void)({ const Value t112529[] = {P15_56408, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112529, uint32_t(5)); });
(void)({ const Value t112530[] = {P15_56408, ({ const Value t112531[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112531, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112530, uint32_t(5)); });
(void)({ const Value t112532 = P15_56408; ({ const Value t112533[] = {({ const Value t112534[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112534, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112532, NM(116), SITE(74329), t112533, uint32_t(3)); }); });
(void)({ const Value t112535[] = {P15_56408, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112535, uint32_t(6)); });
(void)({ const Value t112536 = P15_56408; ({ const Value t112537[] = {({ const Value t112538[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112538, uint32_t(5)); }), TX(119)}; invoke(t112536, NM(116), SITE(74330), t112537, uint32_t(2)); }); });
(void)({ const Value t112539 = P15_56408; ({ const Value t112540[] = {({ const Value t112541[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112541, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112539, NM(127), SITE(74331), t112540, uint32_t(4)); }); });
(void)({ const Value t112542[] = {P15_56408, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7023), Value(false), Value(1.2), TX(119)}; call(G.lam_7231, undefined, t112542, uint32_t(6)); });
(void)({ const Value t112543 = P15_56408; ({ const Value t112544[] = {({ const Value t112545[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112545, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112543, NM(129), SITE(74332), t112544, uint32_t(2)); }); });
(void)({ const Value t112546[] = {P15_56408, Value(73.0), TX(121)}; call(G.plate_7235, undefined, t112546, uint32_t(3)); });
(void)({ const Value t112547 = P15_56408; ({ const Value t112548[] = {({ const Value t112549[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112549, uint32_t(5)); }), TX(59)}; invoke(t112547, NM(129), SITE(74333), t112548, uint32_t(2)); }); });
(void)({ const Value t112550[] = {P15_56408, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112550, uint32_t(4)); });
return undefined;
}
// ustape 14301
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56689 = c[0]; Value x_56690 = c[1]; Value y02_56691 = c[2]; Value y12_56692 = c[3]; 
{ double q2_56693 = 0.0;
for (; ({ double t114222 = q2_56693; (t114222 < (num(x_56690) - 14.0)); }); (void)(q2_56693 = (q2_56693 + 30.0))) {
{
(void)({ const Value t114223 = P15_56689; ({ const Value t114224[] = {({ const Value t114225[] = {Value(({ double t114226 = q2_56693; (t114226 + (truthy(q2_56693) ? 0.0 : 1.0)); })), y02_56691, Value((q2_56693 + 15.0)), add(y02_56691, Value(5.0))}; call(G.bx3_445, undefined, t114225, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114223, NM(129), SITE(74825), t114224, uint32_t(2)); }); });
(void)({ const Value t114227 = P15_56689; ({ const Value t114228[] = {({ const Value t114229[] = {Value((q2_56693 + 15.0)), y02_56691, Value(Jmin((q2_56693 + 30.0), num(x_56690))), add(y02_56691, Value(5.0))}; call(G.bx3_445, undefined, t114229, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114227, NM(129), SITE(74826), t114228, uint32_t(2)); }); });
}
} }
(void)({ const Value t114230 = P15_56689; ({ const Value t114231[] = {({ const Value t114232[] = {Value((num(x_56690) - 26.0)), Value((num(y12_56692) - 5.0)), x_56690, y12_56692}; call(G.bx3_445, undefined, t114232, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114230, NM(129), SITE(74827), t114231, uint32_t(3)); }); });
(void)({ const Value t114233 = P15_56689; ({ const Value t114234[] = {({ const Value t114235[] = {Value((num(x_56690) - 5.0)), Value((num(y12_56692) - 28.0)), x_56690, Value((num(y12_56692) - 5.0))}; call(G.bx3_445, undefined, t114235, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114233, NM(129), SITE(74828), t114234, uint32_t(3)); }); });
return undefined;
}
// first 14421
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56713 = c[0]; 
(void)({ const Value t114301 = P15_56713; ({ const Value t114302[] = {TX(7125), Value(2.6), TX(152), Value(1.0)}; invoke(t114301, NM(117), SITE(74848), t114302, uint32_t(4)); }); });
(void)({ const Value t114303 = P15_56713; ({ const Value t114304[] = {({ const Value t114305[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114305, uint32_t(4)); }), TX(119)}; invoke(t114303, NM(129), SITE(74849), t114304, uint32_t(2)); }); });
return undefined;
}
// nose 14649
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56767 = c[0]; 
(void)({ const Value t114589 = P15_56767; ({ const Value t114590[] = {({ const Value t114591[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114591, uint32_t(5)); }), TX(118)}; invoke(t114589, NM(129), SITE(74933), t114590, uint32_t(2)); }); });
(void)({ const Value t114592[] = {P15_56767, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114592, uint32_t(3)); });
return undefined;
}
// band2 16273
Value w8463(const Call& c) { (void)c;     Value P15_57108 = c[0]; Value d_57109 = c[1]; Value a2_57110 = c[2]; Value b_57111 = c[3]; Value col_57112 = c[4]; Value q2_57113 = c[5]; 
return ({ const Value t116479 = P15_57108; ({ const Value t116480[] = {d_57109, a2_57110, b_57111, listed({listed({Value(0.0), col_57112, Value(0.0)}), listed({Value(0.5), col_57112, q2_57113}), listed({Value(1.0), col_57112, Value(0.0)})})}; invoke(t116479, NM(127), SITE(75596), t116480, uint32_t(4)); }); });
}
// front 16685
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57187 = c[0]; 
Value B14_57188 = ({ const Value t117345[] = {G.S6_585, TX(7469)}; call(G.hull_578, undefined, t117345, uint32_t(2)); });
(void)({ const Value t117346 = P15_57187; ({ const Value t117347[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t117346, NM(150), SITE(75893), t117347, uint32_t(3)); }); });
(void)({ const Value t117348 = P15_57187; ({ const Value t117349[] = {({ const Value t117350[] = {TX(7470)}; call(G.m_577, undefined, t117350, uint32_t(1)); }), TX(70)}; invoke(t117348, NM(116), SITE(75894), t117349, uint32_t(2)); }); });
(void)({ const Value t117351 = P15_57187; ({ const Value t117352[] = {B14_57188}; invoke(t117351, NM(116), SITE(75895), t117352, uint32_t(1)); }); });
(void)({ const Value t117353[] = {P15_57187, B14_57188, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round3_581, undefined, t117353, uint32_t(6)); });
(void)({ const Value t117354 = P15_57187; ({ const Value t117355[] = {({ const Value t117356[] = {TX(7471)}; call(G.m_577, undefined, t117356, uint32_t(1)); }), TX(70)}; invoke(t117354, NM(116), SITE(75896), t117355, uint32_t(2)); }); });
(void)({ const Value t117357 = P15_57187; ({ const Value t117358[] = {({ const Value t117359[] = {TX(7472)}; call(G.m_577, undefined, t117359, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117357, NM(127), SITE(75897), t117358, uint32_t(4)); }); });
(void)({ const Value t117360 = P15_57187; ({ const Value t117361[] = {({ const Value t117362[] = {TX(7473)}; call(G.s_576, undefined, t117362, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117360, NM(128), SITE(75898), t117361, uint32_t(4)); }); });
(void)({ const Value t117363 = P15_57187; ({ const Value t117364[] = {({ const Value t117365[] = {TX(7474)}; call(G.s_576, undefined, t117365, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t117363, NM(117), SITE(75899), t117364, uint32_t(4)); }); });
Value K2_57189 = ({ const Value t117366[] = {TX(7475)}; call(G.m_577, undefined, t117366, uint32_t(1)); });
(void)({ const Value t117367 = P15_57187; ({ const Value t117368[] = {K2_57189, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117367, NM(127), SITE(75900), t117368, uint32_t(4)); }); });
(void)({ const Value t117369 = P15_57187; ({ const Value t117370[] = {({ const Value t117371[] = {TX(7476)}; call(G.s_576, undefined, t117371, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117369, NM(128), SITE(75901), t117370, uint32_t(4)); }); });
(void)({ const Value t117372 = P15_57187; ({ const Value t117373[] = {TX(7477), Value(0.5), TX(123), Value(0.85)}; invoke(t117372, NM(117), SITE(75902), t117373, uint32_t(4)); }); });
(void)({ const Value t117374 = P15_57187; ({ const Value t117375[] = {({ const Value t117376[] = {TX(7478)}; call(G.m_577, undefined, t117376, uint32_t(1)); }), TX(70)}; invoke(t117374, NM(116), SITE(75903), t117375, uint32_t(2)); }); });
(void)({ const Value t117377 = P15_57187; ({ const Value t117378[] = {({ const Value t117379[] = {TX(7479)}; call(G.s_576, undefined, t117379, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117377, NM(128), SITE(75904), t117378, uint32_t(4)); }); });
(void)({ const Value t117380 = P15_57187; ({ const Value t117381[] = {({ const Value t117382[] = {TX(7480)}; call(G.m_577, undefined, t117382, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t117380, NM(127), SITE(75905), t117381, uint32_t(4)); }); });
(void)({ const Value t117383 = P15_57187; ({ const Value t117384[] = {({ const Value t117385[] = {TX(7481)}; call(G.s_576, undefined, t117385, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t117383, NM(135), SITE(75906), t117384, uint32_t(4)); }); });
(void)({ const Value t117386 = P15_57187; ({ const Value t117387[] = {({ const Value t117388[] = {TX(7482)}; call(G.s_576, undefined, t117388, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t117386, NM(135), SITE(75907), t117387, uint32_t(4)); }); });
(void)({ const Value t117389 = P15_57187; ({ const Value t117390[] = {({ const Value t117391[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring_579, undefined, t117391, uint32_t(4)); }), TX(70)}; invoke(t117389, NM(129), SITE(75908), t117390, uint32_t(2)); }); });
(void)({ const Value t117392 = P15_57187; ({ const Value t117393[] = {({ const Value t117394[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring_579, undefined, t117394, uint32_t(4)); }), Value(0.6), TX(152), Value(0.5)}; invoke(t117392, NM(128), SITE(75909), t117393, uint32_t(4)); }); });
Value R6_57190 = ({ const Value t117395[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring_579, undefined, t117395, uint32_t(4)); });
(void)({ const Value t117396 = P15_57187; ({ const Value t117397[] = {TX(117), R6_57190, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t117396, NM(133), SITE(75910), t117397, uint32_t(3)); }); });
(void)({ const Value t117398 = P15_57187; ({ const Value t117399[] = {R6_57190, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t117398, NM(135), SITE(75911), t117399, uint32_t(4)); }); });
(void)({ const Value t117400 = P15_57187; ({ const Value t117401[] = {({ const Value t117402[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117402, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t117400, NM(129), SITE(75912), t117401, uint32_t(2)); }); });
(void)({ const Value t117403 = P15_57187; ({ const Value t117404[] = {({ const Value t117405[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117405, uint32_t(4)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t117403, NM(128), SITE(75913), t117404, uint32_t(4)); }); });
(void)({ const Value t117406 = P15_57187; ({ const Value t117407[] = {({ const Value t117408[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring_579, undefined, t117408, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t117406, NM(129), SITE(75914), t117407, uint32_t(3)); }); });
(void)({ const Value t117409 = P15_57187; ({ const Value t117410[] = {({ const Value t117411[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring_579, undefined, t117411, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t117409, NM(128), SITE(75915), t117410, uint32_t(4)); }); });
(void)({ const Value t117412 = P15_57187; ({ const Value t117413[] = {({ const Value t117414[] = {TX(7483)}; call(G.s_576, undefined, t117414, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117412, NM(128), SITE(75916), t117413, uint32_t(4)); }); });
(void)({ const Value t117415[] = {P15_57187, B14_57188, Value(41.0), Value(56.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117415, uint32_t(6)); });
(void)({ const Value t117416 = P15_57187; ({ const Value t117417[] = {({ const Value t117418[] = {TX(7484)}; call(G.s_576, undefined, t117418, uint32_t(1)); }), TX(70)}; invoke(t117416, NM(129), SITE(75917), t117417, uint32_t(2)); }); });
(void)({ const Value t117419 = P15_57187; ({ const Value t117420[] = {TX(143), ({ const Value t117421[] = {TX(7485)}; call(G.s_576, undefined, t117421, uint32_t(1)); })}; invoke(t117419, NM(133), SITE(75918), t117420, uint32_t(2)); }); });
(void)({ const Value t117422 = P15_57187; ({ const Value t117423[] = {TX(117), ({ const Value t117424[] = {TX(7486)}; call(G.s_576, undefined, t117424, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t117422, NM(133), SITE(75919), t117423, uint32_t(3)); }); });
(void)({ const Value t117425 = P15_57187; ({ const Value t117426[] = {TX(7487), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t117425, NM(128), SITE(75920), t117426, uint32_t(4)); }); });
(void)({ const Value t117427 = P15_57187; ({ const Value t117428[] = {({ const Value t117429[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring_579, undefined, t117429, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t117427, NM(128), SITE(75921), t117428, uint32_t(4)); }); });
{ double x_57193 = 67.4;
for (; (x_57193 < 78.0); (void)(x_57193 = (x_57193 + 1.5))) {
(void)({ const Value t117431 = P15_57187; ({ const Value t117432[] = {glue({TX(89), Value(x_57193), TX(7488)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t117431, NM(128), SITE(75922), t117432, uint32_t(4)); }); });
} }
(void)({ const Value t117433 = P15_57187; ({ const Value t117434[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t117433, NM(136), SITE(75923), t117434, uint32_t(4)); }); });
Value O2_57191 = ({ const Value t117435[] = {TX(7489)}; call(G.m_577, undefined, t117435, uint32_t(1)); });
(void)({ const Value t117436 = P15_57187; ({ const Value t117437[] = {O2_57191, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117436, NM(127), SITE(75924), t117437, uint32_t(4)); }); });
(void)({ const Value t117438 = P15_57187; ({ const Value t117439[] = {O2_57191, Value(0.35), TX(123), Value(0.4)}; invoke(t117438, NM(117), SITE(75925), t117439, uint32_t(4)); }); });
Value I2_57192 = ({ const Value t117440[] = {TX(7490)}; call(G.m_577, undefined, t117440, uint32_t(1)); });
(void)({ const Value t117441 = P15_57187; ({ const Value t117442[] = {I2_57192, TX(70)}; invoke(t117441, NM(116), SITE(75926), t117442, uint32_t(2)); }); });
(void)({ const Value t117443 = P15_57187; ({ const Value t117444[] = {({ const Value t117445[] = {TX(7491)}; call(G.m_577, undefined, t117445, uint32_t(1)); }), TX(120)}; invoke(t117443, NM(116), SITE(75927), t117444, uint32_t(2)); }); });
(void)({ const Value t117446 = P15_57187; ({ const Value t117447[] = {({ const Value t117448[] = {TX(7492)}; call(G.m_577, undefined, t117448, uint32_t(1)); }), TX(113), Value(0.6)}; invoke(t117446, NM(116), SITE(75928), t117447, uint32_t(3)); }); });
(void)({ const Value t117449 = P15_57187; ({ const Value t117450[] = {I2_57192, Value(0.4), TX(123), Value(0.6)}; invoke(t117449, NM(117), SITE(75929), t117450, uint32_t(4)); }); });
(void)({ const Value t117451 = P15_57187; ({ const Value t117452[] = {({ const Value t117453[] = {TX(7493)}; call(G.s_576, undefined, t117453, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t117451, NM(128), SITE(75930), t117452, uint32_t(4)); }); });
(void)({ const Value t117454 = P15_57187; ({ const Value t117455[] = {TX(7494), Value(0.4), TX(123), Value(0.6)}; invoke(t117454, NM(128), SITE(75931), t117455, uint32_t(4)); }); });
(void)({ const Value t117456 = P15_57187; ({ const Value t117457[] = {({ const Value t117458[] = {TX(7495)}; call(G.s_576, undefined, t117458, uint32_t(1)); }), TX(70)}; invoke(t117456, NM(129), SITE(75932), t117457, uint32_t(2)); }); });
for (Walk t117459(listed({Value(66.4), Value(69.6), Value(72.8)})); t117459.next();) { Value x_57194 = t117459.now();
(void)({ const Value t117460 = P15_57187; ({ const Value t117461[] = {glue({TX(89), x_57194, TX(7496), add(x_57194, Value(1.6)), TX(7497)}), Value(0.4), TX(119), Value(1.0)}; invoke(t117460, NM(128), SITE(75933), t117461, uint32_t(4)); }); });
}
return undefined;
}
// greets 19711
Value w8556(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57743 = c[0]; Value q2_57744 = c[1]; 
Value a2_57745 = element(get(J4_57743, NM(257), SITE(77205)), 0.0); Value S44_57746 = get(a2_57745, NM(259), SITE(77206)); double on14_57747 = ({ double t121069 = ({ Value t121068 = get(q2_57744, NM(145), SITE(77207)); (num(t121068) * num(get(q2_57744, NM(145), SITE(77208)))); }); (t121069 * (3.0 - (2.0 * num(get(q2_57744, NM(145), SITE(77209)))))); }); Value g_57748 = listed({({ Value t121070 = add(element(S44_57746, 0.0), Value(30.0)); add(t121070, Value((num(get(q2_57744, NM(474), SITE(77210))) * 9.0))); }), ({ Value t121071 = add(element(S44_57746, 1.0), Value(40.0)); add(t121071, Value((num(get(q2_57744, NM(804), SITE(77211))) * 60.0))); }), add(element(S44_57746, 2.0), Value(6.0))}); Value side8_57749 = listed({add(element(S44_57746, 0.0), Value(34.0)), Value((num(element(S44_57746, 1.0)) - 4.0)), add(element(S44_57746, 2.0), Value(10.0))}); Value b_57750 = ((on14_57747 < 0.5) ? listed({get(a2_57745, NM(183), SITE(77212)), side8_57749, Value((on14_57747 * 2.0))}) : listed({side8_57749, g_57748, Value(((on14_57747 * 2.0) - 1.0))}));
return ({ const Value t121072[] = {S44_57746, ({ const Value t121073[] = {element(b_57750, 0.0), ({ const Value t121074[] = {element(b_57750, 1.0), element(b_57750, 0.0)}; call(G.sub_627, undefined, t121074, uint32_t(2)); }), element(b_57750, 2.0)}; call(G.add_626, undefined, t121073, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121072, uint32_t(3)); });
}
// f3 20035
Value f8609(double g_57883, Value l_57879) { Globals& G = *now_; 
return ({ const Value t121340[] = {({ const Value t121342 = ({ const Value t121341[] = {call(l_57879, undefined, nullptr, uint32_t(0)), Value(g_57883)}; call(G.grown_658, undefined, t121341, uint32_t(2)); }); ({ const Value t121343[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t121342, NM(16), SITE(77404), t121343, uint32_t(1)); }); })}; call(G.over_645, undefined, t121340, uint32_t(1)); });
}
// function 23968
Value w8652(const Call& c) { (void)c;     const Value t121665 = listOf(c[0]); Value x_58034 = element(t121665, 0.0); Value y_58035 = element(t121665, 1.0); 
return made(SHAPE(33), {Value((num(x_58034) / 100.0)), Value((num(y_58035) / 100.0))});
}
// dash 26140
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58378 = c[0]; 
Value d_58379 = ({ const Value t123407[] = {TX(8432)}; call(G.shut_739, undefined, t123407, uint32_t(1)); });
(void)({ const Value t123408 = P15_58378; ({ const Value t123409[] = {d_58379, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123408, NM(116), SITE(78195), t123409, uint32_t(2)); }); });
(void)({ const Value t123410 = P15_58378; ({ const Value t123411[] = {d_58379, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t123410, NM(127), SITE(78196), t123411, uint32_t(4)); }); });
(void)({ const Value t123412 = P15_58378; ({ const Value t123413[] = {({ const Value t123414[] = {TX(8433)}; call(G.run2_740, undefined, t123414, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123412, NM(117), SITE(78197), t123413, uint32_t(4)); }); });
(void)({ const Value t123415 = P15_58378; ({ const Value t123416[] = {({ const Value t123417[] = {TX(8434)}; call(G.shut_739, undefined, t123417, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t123415, NM(127), SITE(78198), t123416, uint32_t(4)); }); });
(void)({ const Value t123418 = P15_58378; ({ const Value t123419[] = {({ const Value t123420[] = {TX(8435)}; call(G.shut_739, undefined, t123420, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123418, NM(116), SITE(78199), t123419, uint32_t(2)); }); });
(void)({ const Value t123421 = P15_58378; ({ const Value t123422[] = {({ const Value t123423[] = {TX(8436)}; call(G.run2_740, undefined, t123423, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t123421, NM(117), SITE(78200), t123422, uint32_t(4)); }); });
(void)({ const Value t123424 = P15_58378; ({ const Value t123425[] = {({ const Value t123426[] = {TX(8437)}; call(G.shut_739, undefined, t123426, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t123424, NM(127), SITE(78201), t123425, uint32_t(4)); }); });
(void)({ const Value t123427 = P15_58378; ({ const Value t123428[] = {({ const Value t123429[] = {TX(8438)}; call(G.run2_740, undefined, t123429, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t123427, NM(117), SITE(78202), t123428, uint32_t(4)); }); });
for (Walk t123430(listed({Value((-45.6)), Value((-32.6))})); t123430.next();) { Value x_58380 = t123430.now();
{
(void)({ const Value t123431 = P15_58378; ({ const Value t123432[] = {({ const Value t123433[] = {x_58380, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123433, uint32_t(3)); }), TX(70)}; invoke(t123431, NM(116), SITE(78203), t123432, uint32_t(2)); }); });
(void)({ const Value t123434 = P15_58378; ({ const Value t123435[] = {({ const Value t123436[] = {x_58380, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123436, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123434, NM(117), SITE(78204), t123435, uint32_t(4)); }); });
for (Walk t123437(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t123437.next();) { Value y_58381 = t123437.now();
(void)({ const Value t123438 = P15_58378; ({ const Value t123439[] = {glue({TX(89), Value((num(x_58380) - 4.0)), TX(1), y_58381, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123438, NM(117), SITE(78205), t123439, uint32_t(4)); }); });
}
(void)({ const Value t123440 = P15_58378; ({ const Value t123441[] = {glue({TX(89), x_58380, TX(8439)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123440, NM(117), SITE(78206), t123441, uint32_t(4)); }); });
}
}
(void)({ const Value t123442 = P15_58378; ({ const Value t123443[] = {({ const Value t123444[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_741, undefined, t123444, uint32_t(3)); }), TX(59)}; invoke(t123442, NM(116), SITE(78207), t123443, uint32_t(2)); }); });
(void)({ const Value t123445 = P15_58378; ({ const Value t123446[] = {({ const Value t123447[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box4_742, undefined, t123447, uint32_t(5)); }), TX(70)}; invoke(t123445, NM(116), SITE(78208), t123446, uint32_t(2)); }); });
for (Walk t123448(listed({Value((-38.4)), Value((-41.0))})); t123448.next();) { Value y_58382 = t123448.now();
(void)({ const Value t123449 = P15_58378; ({ const Value t123450[] = {glue({TX(8440), y_58382, TX(8441)}), Value(0.4), TX(129), Value(0.8)}; invoke(t123449, NM(117), SITE(78209), t123450, uint32_t(4)); }); });
}
(void)({ const Value t123451 = P15_58378; ({ const Value t123452[] = {({ const Value t123453[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_741, undefined, t123453, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t123451, NM(116), SITE(78210), t123452, uint32_t(2)); }); });
(void)({ const Value t123454 = P15_58378; ({ const Value t123455[] = {({ const Value t123456[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123456, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123454, NM(116), SITE(78211), t123455, uint32_t(3)); }); });
(void)({ const Value t123457 = P15_58378; ({ const Value t123458[] = {({ const Value t123459[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123459, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123457, NM(116), SITE(78212), t123458, uint32_t(3)); }); });
(void)({ const Value t123460 = P15_58378; ({ const Value t123461[] = {({ const Value t123462[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123462, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123460, NM(116), SITE(78213), t123461, uint32_t(2)); }); });
(void)({ const Value t123463 = P15_58378; ({ const Value t123464[] = {({ const Value t123465[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box4_742, undefined, t123465, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t123463, NM(116), SITE(78214), t123464, uint32_t(3)); }); });
(void)({ const Value t123466 = P15_58378; ({ const Value t123467[] = {({ const Value t123468[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123468, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123466, NM(116), SITE(78215), t123467, uint32_t(3)); }); });
(void)({ const Value t123469 = P15_58378; ({ const Value t123470[] = {({ const Value t123471[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123471, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123469, NM(116), SITE(78216), t123470, uint32_t(3)); }); });
(void)({ const Value t123472 = P15_58378; ({ const Value t123473[] = {({ const Value t123474[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123474, uint32_t(3)); }), TX(70)}; invoke(t123472, NM(116), SITE(78217), t123473, uint32_t(2)); }); });
(void)({ const Value t123475 = P15_58378; ({ const Value t123476[] = {({ const Value t123477[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123477, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123475, NM(117), SITE(78218), t123476, uint32_t(4)); }); });
for (Walk t123478(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t123478.next();) { Value y_58383 = t123478.now();
(void)({ const Value t123479 = P15_58378; ({ const Value t123480[] = {glue({TX(8442), y_58383, TX(8443)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123479, NM(117), SITE(78219), t123480, uint32_t(4)); }); });
}
(void)({ const Value t123481 = P15_58378; ({ const Value t123482[] = {({ const Value t123483[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123483, uint32_t(3)); }), TX(70)}; invoke(t123481, NM(116), SITE(78220), t123482, uint32_t(2)); }); });
(void)({ const Value t123484 = P15_58378; ({ const Value t123485[] = {({ const Value t123486[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123486, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123484, NM(117), SITE(78221), t123485, uint32_t(4)); }); });
for (Walk t123487(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t123487.next();) { Value y_58384 = t123487.now();
(void)({ const Value t123488 = P15_58378; ({ const Value t123489[] = {glue({TX(8444), y_58384, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123488, NM(117), SITE(78222), t123489, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 26709
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58458 = c[0]; 
(void)({ const Value t124637[] = {P15_58458, get(get(P15_58458, NM(171), SITE(78595)), NM(328), SITE(78596)), Value(function(w8765, "", 0, {P15_58458}, 2))}; call(G.dress2_747, undefined, t124637, uint32_t(3)); });
return undefined;
}
// draw 26879
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58481 = c[0]; 
Value c2_58482 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125016[] = {P15_58481, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125016, uint32_t(3)); });
(void)({ const Value t125017 = P15_58481; ({ const Value t125018[] = {({ const Value t125019[] = {TX(8768)}; call(G.half_737, undefined, t125019, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125017, NM(127), SITE(78717), t125018, uint32_t(4)); }); });
(void)({ const Value t125020 = P15_58481; ({ const Value t125021[] = {({ const Value t125022[] = {TX(8769)}; call(G.arch_738, undefined, t125022, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125020, NM(117), SITE(78718), t125021, uint32_t(4)); }); });
(void)({ const Value t125023 = P15_58481; ({ const Value t125024[] = {({ const Value t125025[] = {TX(8770)}; call(G.arch_738, undefined, t125025, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125023, NM(117), SITE(78719), t125024, uint32_t(4)); }); });
for (Walk t125026(listed({Value((-1.0)), Value(1.0)})); t125026.next();) { Value k_58483 = t125026.now();
{
Value d_58484 = ({ const Value t125027[] = {glue({Value((3.0 * num(k_58483))), TX(8771), Value((9.0 * num(k_58483))), TX(8771), Value((15.4 * num(k_58483))), TX(8772), Value((12.6 * num(k_58483))), TX(8773), Value((7.0 * num(k_58483))), TX(8774)})}; call(G.shut_739, undefined, t125027, uint32_t(1)); });
(void)({ const Value t125028 = P15_58481; ({ const Value t125029[] = {d_58484, c2_58482}; invoke(t125028, NM(116), SITE(78720), t125029, uint32_t(2)); }); });
(void)({ const Value t125030 = P15_58481; ({ const Value t125031[] = {d_58484, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125030, NM(127), SITE(78721), t125031, uint32_t(4)); }); });
(void)({ const Value t125032 = P15_58481; ({ const Value t125033[] = {d_58484, Value(0.3), TX(70), Value(0.5)}; invoke(t125032, NM(117), SITE(78722), t125033, uint32_t(4)); }); });
}
}
(void)({ const Value t125034[] = {P15_58481, Value(19.4), Value(2.3), c2_58482}; call(G.rim_748, undefined, t125034, uint32_t(4)); });
(void)({ const Value t125035 = P15_58481; ({ const Value t125036[] = {({ const Value t125037[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125037, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125035, NM(117), SITE(78723), t125036, uint32_t(4)); }); });
return undefined;
}
// draw 27108
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58529 = c[0]; 
Value c2_58530 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125451 = P15_58529; ({ const Value t125452[] = {({ const Value t125453[] = {TX(8830)}; call(G.run2_740, undefined, t125453, uint32_t(1)); }), Value(3.2), c2_58530, Value(1.0)}; invoke(t125451, NM(128), SITE(78868), t125452, uint32_t(4)); }); });
(void)({ const Value t125454 = P15_58529; ({ const Value t125455[] = {({ const Value t125456[] = {TX(8831)}; call(G.run2_740, undefined, t125456, uint32_t(1)); }), Value(3.2), c2_58530, Value(1.0)}; invoke(t125454, NM(128), SITE(78869), t125455, uint32_t(4)); }); });
(void)({ const Value t125457 = P15_58529; ({ const Value t125458[] = {({ const Value t125459[] = {TX(8832)}; call(G.run2_740, undefined, t125459, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125457, NM(128), SITE(78870), t125458, uint32_t(4)); }); });
(void)({ const Value t125460[] = {P15_58529, Value(23.4), Value(2.6), c2_58530}; call(G.rim_748, undefined, t125460, uint32_t(4)); });
Value p_58531 = ({ const Value t125461[] = {TX(8833)}; call(G.half_737, undefined, t125461, uint32_t(1)); });
(void)({ const Value t125462 = P15_58529; ({ const Value t125463[] = {p_58531, c2_58530}; invoke(t125462, NM(116), SITE(78871), t125463, uint32_t(2)); }); });
(void)({ const Value t125464 = P15_58529; ({ const Value t125465[] = {p_58531, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125464, NM(127), SITE(78872), t125465, uint32_t(4)); }); });
(void)({ const Value t125466 = P15_58529; ({ const Value t125467[] = {p_58531, Value(0.4), TX(70), Value(0.7)}; invoke(t125466, NM(117), SITE(78873), t125467, uint32_t(4)); }); });
(void)({ const Value t125468 = P15_58529; ({ const Value t125469[] = {({ const Value t125470[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125470, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125468, NM(117), SITE(78874), t125469, uint32_t(4)); }); });
return undefined;
}
// function 27543
Value w8816(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58682 = c.fn->held_()[0];  Value tube8_58683 = c[0]; Value wheel6_58684 = c[1]; Value x02_58685 = c[2]; Value pic4_58686 = c[3]; Value trim2_58687 = c[4]; 
for (Walk t126060(({ const Value t126061[] = {i_58682}; call(G.bodies_799, undefined, t126061, uint32_t(1)); })); t126060.next();) { Value q2_58688 = t126060.now();
{
if (truthy(get(q2_58688, NM(133), SITE(79117)))) {
{
const Value t126062 = listOf(get(q2_58688, NM(133), SITE(79118))); Value a2_58691 = element(t126062, 0.0); Value b_58692 = element(t126062, 1.0); const Value t126063 = listOf(get(q2_58688, NM(81), SITE(79119))); Value y_58693 = element(t126063, 0.0); Value z_58694 = element(t126063, 1.0); Value r4_58695 = get(q2_58688, NM(61), SITE(79120));
for (Walk t126064((truthy(z_58694) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126064.next();) { Value m3_58696 = t126064.now();
{
double Z7_58697 = (num(z_58694) * num(m3_58696));
(void)({ const Value t126065[] = {listed({listed({a2_58691, y_58693, Value(Z7_58697), Value((num(r4_58695) * 0.55)), Value((num(r4_58695) * 0.55))}), listed({add(a2_58691, Value(((num(b_58692) - num(a2_58691)) * 0.3))), y_58693, Value(Z7_58697), Value((num(r4_58695) * 0.88)), Value((num(r4_58695) * 0.88))}), listed({b_58692, y_58693, Value(Z7_58697), r4_58695, r4_58695})}), get(q2_58688, NM(186), SITE(79121)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58683, undefined, t126065, uint32_t(5)); });
(void)({ const Value t126066[] = {({ const Value t126067 = global(NM(122), SITE(79122)); ({ const Value t126068[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8817, "", 2, {b_58692, y_58693, r4_58695, Value(Z7_58697)}, 2))}; invoke(t126067, NM(123), SITE(79123), t126068, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58686, undefined, t126066, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58690 = (equal(get(q2_58688, NM(186), SITE(79125)), TX(165)) ? trim2_58687 : get(q2_58688, NM(186), SITE(79124)));
if (truthy(get(q2_58688, NM(844), SITE(79126)))) {
{
(void)({ const Value t126069[] = {({ Arr* t126070 = array(2); spread(t126070, ({ const Value t126074 = ({ const Value t126073 = ({ const Value t126071 = get(q2_58688, NM(117), SITE(79127)); ({ const Value t126072[] = {Value((truthy(element(element(get(q2_58688, NM(117), SITE(79128)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126071, NM(74), SITE(79129), t126072, uint32_t(1)); }); }); invoke(t126073, NM(59), SITE(79130), nullptr, uint32_t(0)); }); ({ const Value t126075[] = {Value(function(w8819, "", 1, {q2_58688}, 2))}; invoke(t126074, NM(16), SITE(79131), t126075, uint32_t(1)); }); })); spread(t126070, ({ const Value t126076 = get(q2_58688, NM(117), SITE(79132)); ({ const Value t126077[] = {Value(function(w8820, "", 1, {q2_58688}, 2))}; invoke(t126076, NM(16), SITE(79133), t126077, uint32_t(1)); }); })); Value{t126070}; }), c2_58690, Value(6.0)}; call(tube8_58683, undefined, t126069, uint32_t(3)); });
continue;
}
}
for (Walk t126078(listed({Value(1.0), Value((-1.0))})); t126078.next();) { Value m3_58704 = t126078.now();
if (truthy(get(q2_58688, NM(228), SITE(79134)))) {
{
const Value t126079 = listOf(get(q2_58688, NM(228), SITE(79135))); Value x_58705 = element(t126079, 0.0); Value y_58706 = element(t126079, 1.0); Value z_58707 = element(t126079, 2.0); const Value t126080 = listOf(get(q2_58688, NM(61), SITE(79136))); Value w_58708 = element(t126080, 0.0); Value h4_58709 = element(t126080, 1.0);
(void)({ const Value t126081[] = {listed({listed({add(x_58705, Value(2.6)), y_58706, Value((num(z_58707) * num(m3_58704))), Value((num(h4_58709) * 0.6)), Value((num(w_58708) * 0.6))}), listed({x_58705, y_58706, Value((num(z_58707) * num(m3_58704))), h4_58709, w_58708})}), get(q2_58688, NM(186), SITE(79137)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58683, undefined, t126081, uint32_t(5)); });
(void)({ const Value t126082[] = {listed({listed({Value((num(x_58705) - 0.1)), y_58706, Value((num(z_58707) * num(m3_58704))), Value((num(h4_58709) * 0.86)), Value((num(w_58708) * 0.88))}), listed({Value((num(x_58705) - 0.5)), y_58706, Value((num(z_58707) * num(m3_58704))), Value((num(h4_58709) * 0.84)), Value((num(w_58708) * 0.86))})}), TX(8895), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58683, undefined, t126082, uint32_t(5)); });
}
} else {
(void)({ const Value t126083[] = {({ const Value t126084 = get(q2_58688, NM(117), SITE(79138)); ({ const Value t126085[] = {Value(function(w8821, "", 1, {m3_58704, q2_58688}, 2))}; invoke(t126084, NM(16), SITE(79139), t126085, uint32_t(1)); }); }), c2_58690, Value(6.0)}; call(tube8_58683, undefined, t126083, uint32_t(3)); });
}
}
}
}
return undefined;
}
// cut 28210
Value w8842(const Call& c) { (void)c;     Value d_58766 = c[0]; 
Value t_58767 = ({ const Value t126576 = d_58766; ({ const Value t126577[] = {regex(TX(8984), "g")}; invoke(t126576, NM(309), SITE(79285), t126577, uint32_t(1)); }); }); Value out10_58768 = Value(array());
Value c2_58769 = TX(89); Value p_58770 = Value(array());
for (Walk t126578(t_58767); t126578.next();) { Value q2_58771 = t126578.now();
{
if (truthy(({ const Value t126579 = regex(TX(8985), ""); ({ const Value t126580[] = {q2_58771}; invoke(t126579, NM(72), SITE(79286), t126580, uint32_t(1)); }); }))) {
{
(void)(c2_58769 = q2_58771);
continue;
}
}
(void)({ const Value t126581 = p_58770; ({ const Value t126582[] = {Value(num(q2_58771))}; invoke(t126581, NM(2), SITE(79287), t126582, uint32_t(1)); }); });
if (({ Value t126584 = lengthOf(p_58770, SITE(79288)); equal(t126584, ({ Value t126583 = made(SHAPE(1468), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126583, c2_58769); })); })) {
{
(void)({ const Value t126585 = out10_58768; ({ const Value t126586[] = {listed({c2_58769, p_58770})}; invoke(t126585, NM(2), SITE(79289), t126586, uint32_t(1)); }); });
(void)(p_58770 = Value(array()));
if (equal(c2_58769, TX(89))) {
(void)(c2_58769 = TX(473));
}
}
}
}
}
return out10_58768;
}
// p 29858
Value f8935(Value q2_59284, Value t_59285, Value x_59275, Value y_59276) { 
return glue({({ const Value t129297 = add(x_59275, Value((std::cos(((num(t_59285) * M_PI) / 180.0)) * num(q2_59284)))); ({ const Value t129298[] = {Value(2.0)}; invoke(t129297, NM(437), SITE(80376), t129298, uint32_t(1)); }); }), TX(1), ({ const Value t129299 = add(y_59276, Value((std::sin(((num(t_59285) * M_PI) / 180.0)) * num(q2_59284)))); ({ const Value t129300[] = {Value(2.0)}; invoke(t129299, NM(437), SITE(80377), t129300, uint32_t(1)); }); })});
}
// draw 32231
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59855 = c[0]; 
(void)({ const Value t133339 = P15_59855; ({ const Value t133340[] = {({ const Value t133341[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133341, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133339, NM(117), SITE(81950), t133340, uint32_t(4)); }); });
(void)({ const Value t133342 = P15_59855; ({ const Value t133343[] = {({ const Value t133344[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133344, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133342, NM(117), SITE(81951), t133343, uint32_t(4)); }); });
(void)({ const Value t133345 = P15_59855; ({ const Value t133346[] = {({ const Value t133347[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133347, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133345, NM(117), SITE(81952), t133346, uint32_t(4)); }); });
(void)({ const Value t133348 = P15_59855; ({ const Value t133349[] = {({ const Value t133350[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133350, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133348, NM(117), SITE(81953), t133349, uint32_t(4)); }); });
{ double i_59856 = 0.0;
for (; (i_59856 < 48.0); (i_59856 = (i_59856 + 1.0))) {
{
double a2_59857 = (i_59856 * 0.131); double r4_59858 = (18.9 + (Jmod(i_59856, 3.0) * 0.4));
(void)({ const Value t133352 = P15_59855; ({ const Value t133353[] = {glue({TX(89), ({ const Value t133354 = Value((r4_59858 * std::cos(a2_59857))); ({ const Value t133355[] = {Value(2.0)}; invoke(t133354, NM(437), SITE(81954), t133355, uint32_t(1)); }); }), TX(1), ({ const Value t133356 = Value((r4_59858 * std::sin(a2_59857))); ({ const Value t133357[] = {Value(2.0)}; invoke(t133356, NM(437), SITE(81955), t133357, uint32_t(1)); }); }), TX(69), ({ const Value t133358 = Value((r4_59858 * std::cos((a2_59857 + 0.1)))); ({ const Value t133359[] = {Value(2.0)}; invoke(t133358, NM(437), SITE(81956), t133359, uint32_t(1)); }); }), TX(1), ({ const Value t133360 = Value((r4_59858 * std::sin((a2_59857 + 0.1)))); ({ const Value t133361[] = {Value(2.0)}; invoke(t133360, NM(437), SITE(81957), t133361, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133352, NM(117), SITE(81958), t133353, uint32_t(4)); }); });
}
} }
for (Walk t133362(listed({Value(3.0), Value(177.0), Value(270.0)})); t133362.next();) { Value a2_59859 = t133362.now();
{
double c2_59860 = std::cos(((num(a2_59859) * M_PI) / 180.0)); double s2_59861 = std::sin(((num(a2_59859) * M_PI) / 180.0)); Value S44_59863 = glue({TX(89), f9027(Value(4.0), 3.4, c2_59860, s2_59861), TX(69), f9027(Value(12.0), 2.0, c2_59860, s2_59861), TX(69), f9027(Value(16.4), 1.7, c2_59860, s2_59861), TX(69), f9027(Value(18.3), 3.0, c2_59860, s2_59861), TX(69), f9027(Value(18.3), (-3.0), c2_59860, s2_59861), TX(69), f9027(Value(16.4), (-1.7), c2_59860, s2_59861), TX(69), f9027(Value(12.0), (-2.0), c2_59860, s2_59861), TX(69), f9027(Value(4.0), (-3.4), c2_59860, s2_59861), TX(91)});
(void)({ const Value t133363 = P15_59855; ({ const Value t133364[] = {S44_59863, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133363, NM(116), SITE(81959), t133364, uint32_t(2)); }); });
(void)({ const Value t133365 = P15_59855; ({ const Value t133366[] = {S44_59863, Value(0.3), TX(123), Value(0.6)}; invoke(t133365, NM(117), SITE(81960), t133366, uint32_t(4)); }); });
(void)({ const Value t133367 = P15_59855; ({ const Value t133368[] = {glue({TX(89), f9027(Value(6.0), 2.7, c2_59860, s2_59861), TX(69), f9027(Value(12.0), 1.65, c2_59860, s2_59861), TX(69), f9027(Value(16.4), 1.35, c2_59860, s2_59861)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133367, NM(117), SITE(81961), t133368, uint32_t(4)); }); });
for (Walk t133369(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133369.next();) { const Value t133370 = listOf(t133369.now()); Value r4_59866 = element(t133370, 0.0); Value q2_59867 = element(t133370, 1.0);
{
const Value t133375 = listOf(({ const Value t133373 = ({ const Value t133371 = f9027(r4_59866, 0.0, c2_59860, s2_59861); ({ const Value t133372[] = {TX(1)}; invoke(t133371, NM(20), SITE(81962), t133372, uint32_t(1)); }); }); ({ const Value t133374[] = {global(NM(305), SITE(81963))}; invoke(t133373, NM(16), SITE(81964), t133374, uint32_t(1)); }); })); Value x_59868 = element(t133375, 0.0); Value y_59869 = element(t133375, 1.0);
(void)({ const Value t133376 = P15_59855; ({ const Value t133377[] = {({ const Value t133378[] = {x_59868, y_59869, q2_59867}; call(G.ell_805, undefined, t133378, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133376, NM(116), SITE(81965), t133377, uint32_t(2)); }); });
(void)({ const Value t133379 = P15_59855; ({ const Value t133380[] = {({ const Value t133381[] = {x_59868, y_59869, q2_59867}; call(G.ell_805, undefined, t133381, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133379, NM(117), SITE(81966), t133380, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133382 = P15_59855; ({ const Value t133383[] = {({ const Value t133384[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133384, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133382, NM(116), SITE(81967), t133383, uint32_t(2)); }); });
(void)({ const Value t133385 = P15_59855; ({ const Value t133386[] = {({ const Value t133387[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133387, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133385, NM(127), SITE(81968), t133386, uint32_t(4)); }); });
(void)({ const Value t133388 = P15_59855; ({ const Value t133389[] = {({ const Value t133390[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133390, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133388, NM(117), SITE(81969), t133389, uint32_t(4)); }); });
(void)({ const Value t133391 = P15_59855; ({ const Value t133392[] = {({ const Value t133393[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133393, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133391, NM(116), SITE(81970), t133392, uint32_t(2)); }); });
(void)({ const Value t133394 = P15_59855; ({ const Value t133395[] = {({ const Value t133396[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133396, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133394, NM(116), SITE(81971), t133395, uint32_t(2)); }); });
{ double i_59870 = (-2.0);
for (; (i_59870 < 2.0); (i_59870 = (i_59870 + 1.0))) {
{ double k_59871 = (-2.0);
for (; (k_59871 < 2.0); (k_59871 = (k_59871 + 1.0))) {
if (truthy(Jmod(({ double t133399 = i_59870; (t133399 + k_59871); }), 2.0))) {
(void)({ const Value t133400 = P15_59855; ({ const Value t133401[] = {glue({TX(89), Value(i_59870), TX(1), Value(k_59871), TX(10367)}), TX(92), Value(0.9)}; invoke(t133400, NM(116), SITE(81972), t133401, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133402 = P15_59855; ({ const Value t133403[] = {({ const Value t133404[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133404, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133402, NM(117), SITE(81973), t133403, uint32_t(4)); }); });
return undefined;
}
// strip6 32535
Value f9035(double y02_59940, double y12_59941) { 
Value d_59942 = glue({TX(89), ({ const Value t133905 = f9034(y02_59940, 0.0); ({ const Value t133906[] = {Value(1.0)}; invoke(t133905, NM(437), SITE(82180), t133906, uint32_t(1)); }); }), TX(1), Value(y02_59940)});
{ double y_59943 = y02_59940;
for (; (y_59943 <= (y12_59941 + 0.01)); (void)(y_59943 = (y_59943 + ((y12_59941 - y02_59940) / 4.0)))) {
(void)(d_59942 = ({ Value t133912 = d_59942; add(t133912, glue({TX(69), ({ const Value t133908 = f9034(y_59943, 1.0); ({ const Value t133909[] = {Value(1.0)}; invoke(t133908, NM(437), SITE(82181), t133909, uint32_t(1)); }); }), TX(1), ({ const Value t133910 = Value(y_59943); ({ const Value t133911[] = {Value(1.0)}; invoke(t133910, NM(437), SITE(82182), t133911, uint32_t(1)); }); })})); }));
} }
{ double y_59944 = y12_59941;
for (; (y_59944 >= (y02_59940 - 0.01)); (void)(y_59944 = (y_59944 - ((y12_59941 - y02_59940) / 4.0)))) {
(void)(d_59942 = ({ Value t133918 = d_59942; add(t133918, glue({TX(69), ({ const Value t133914 = f9034(y_59944, 0.0); ({ const Value t133915[] = {Value(1.0)}; invoke(t133914, NM(437), SITE(82183), t133915, uint32_t(1)); }); }), TX(1), ({ const Value t133916 = Value(y_59944); ({ const Value t133917[] = {Value(1.0)}; invoke(t133916, NM(437), SITE(82184), t133917, uint32_t(1)); }); })})); }));
} }
return add(d_59942, TX(91));
}
// front 33760
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60221 = c[0]; 
(void)({ const Value t136116 = P15_60221; ({ const Value t136117[] = {({ const Value t136118[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136118, uint32_t(4)); }), TX(70)}; invoke(t136116, NM(116), SITE(82990), t136117, uint32_t(2)); }); });
(void)({ const Value t136119 = P15_60221; ({ const Value t136120[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136119, NM(150), SITE(82991), t136120, uint32_t(3)); }); });
(void)({ const Value t136121[] = {P15_60221, ({ const Value t136122[] = {G.E48f_903}; call(G.half_737, undefined, t136122, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136121, uint32_t(6)); });
(void)({ const Value t136123[] = {P15_60221, ({ const Value t136124[] = {TX(10896)}; call(G.half_737, undefined, t136124, uint32_t(1)); }), ({ const Value t136125[] = {TX(10897)}; call(G.half_737, undefined, t136125, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136123, uint32_t(5)); });
(void)({ const Value t136126 = P15_60221; ({ const Value t136127[] = {({ const Value t136128[] = {TX(10898)}; call(G.run2_740, undefined, t136128, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136126, NM(117), SITE(82992), t136127, uint32_t(4)); }); });
(void)({ const Value t136129 = P15_60221; ({ const Value t136130[] = {({ const Value t136131[] = {TX(10899)}; call(G.run2_740, undefined, t136131, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136129, NM(117), SITE(82993), t136130, uint32_t(4)); }); });
(void)({ const Value t136132 = P15_60221; ({ const Value t136133[] = {({ const Value t136134[] = {TX(10900)}; call(G.half_737, undefined, t136134, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136132, NM(127), SITE(82994), t136133, uint32_t(4)); }); });
(void)({ const Value t136135 = P15_60221; ({ const Value t136136[] = {({ const Value t136137[] = {TX(10901)}; call(G.shut_739, undefined, t136137, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136135, NM(135), SITE(82995), t136136, uint32_t(4)); }); });
(void)({ const Value t136138 = P15_60221; ({ const Value t136139[] = {({ const Value t136140[] = {TX(10902)}; call(G.run2_740, undefined, t136140, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136138, NM(128), SITE(82996), t136139, uint32_t(4)); }); });
(void)({ const Value t136141 = P15_60221; ({ const Value t136142[] = {({ const Value t136143[] = {TX(10903)}; call(G.arch_738, undefined, t136143, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136141, NM(117), SITE(82997), t136142, uint32_t(4)); }); });
(void)({ const Value t136144 = P15_60221; ({ const Value t136145[] = {({ const Value t136146[] = {TX(10904)}; call(G.arch_738, undefined, t136146, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136144, NM(117), SITE(82998), t136145, uint32_t(4)); }); });
if (truthy(({ const Value t136147[] = {P15_60221}; call(G.LIT2_752, undefined, t136147, uint32_t(1)); }))) {
{
(void)({ const Value t136148 = P15_60221; ({ const Value t136149[] = {({ const Value t136150[] = {TX(10905)}; call(G.shut_739, undefined, t136150, uint32_t(1)); }), TX(70)}; invoke(t136148, NM(129), SITE(82999), t136149, uint32_t(2)); }); });
(void)({ const Value t136151 = P15_60221; ({ const Value t136152[] = {({ const Value t136153[] = {TX(10906)}; call(G.shut_739, undefined, t136153, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136151, NM(135), SITE(83000), t136152, uint32_t(4)); }); });
(void)({ const Value t136154 = P15_60221; ({ const Value t136155[] = {TX(117), ({ const Value t136156[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136156, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136154, NM(133), SITE(83001), t136155, uint32_t(3)); }); });
(void)({ const Value t136157 = P15_60221; ({ const Value t136158[] = {({ const Value t136159[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136159, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136157, NM(128), SITE(83002), t136158, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136160 = P15_60221; ({ const Value t136161[] = {({ const Value t136162[] = {TX(10907)}; call(G.run2_740, undefined, t136162, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136160, NM(128), SITE(83003), t136161, uint32_t(4)); }); });
(void)({ Value t136164; t136164 = ({ const Value t136165 = get(get(P15_60221, NM(171), SITE(83004)), NM(742), SITE(83005)); if (t136165.none()) goto L136163; ({ const Value t136166[] = {made(SHAPE(1461), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136165, NM(2), SITE(83006), t136166, uint32_t(1)); }); }); L136163: t136164; });
}
}
(void)({ const Value t136167 = P15_60221; ({ const Value t136168[] = {({ const Value t136169[] = {TX(10908)}; call(G.half_737, undefined, t136169, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136167, NM(127), SITE(83007), t136168, uint32_t(4)); }); });
(void)({ const Value t136170 = P15_60221; ({ const Value t136171[] = {({ const Value t136172[] = {TX(10909)}; call(G.arch_738, undefined, t136172, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136170, NM(117), SITE(83008), t136171, uint32_t(4)); }); });
(void)({ const Value t136173 = P15_60221; ({ const Value t136174[] = {({ const Value t136175[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136175, uint32_t(4)); }), TX(70)}; invoke(t136173, NM(129), SITE(83009), t136174, uint32_t(2)); }); });
(void)({ const Value t136176 = P15_60221; ({ const Value t136177[] = {({ const Value t136178[] = {TX(10910)}; call(G.half_737, undefined, t136178, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136176, NM(127), SITE(83010), t136177, uint32_t(4)); }); });
Value u_60222 = ({ const Value t136179[] = {TX(10911)}; call(G.shut_739, undefined, t136179, uint32_t(1)); });
(void)({ const Value t136180 = P15_60221; ({ const Value t136181[] = {u_60222, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136180, NM(129), SITE(83011), t136181, uint32_t(2)); }); });
(void)({ const Value t136182 = P15_60221; ({ const Value t136183[] = {TX(7020), ({ const Value t136184[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136184, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136182, NM(133), SITE(83012), t136183, uint32_t(3)); }); });
(void)({ const Value t136185 = P15_60221; ({ const Value t136186[] = {TX(143), ({ const Value t136187[] = {TX(10912)}; call(G.shut_739, undefined, t136187, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136185, NM(133), SITE(83013), t136186, uint32_t(3)); }); });
{ double x_60225 = 34.0;
for (; (x_60225 < 65.0); (void)(x_60225 = (x_60225 + 2.2))) {
(void)({ const Value t136189 = P15_60221; ({ const Value t136190[] = {glue({TX(89), Value(x_60225), TX(10913)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136189, NM(128), SITE(83014), t136190, uint32_t(4)); }); });
} }
Value f3_60223 = ({ const Value t136191[] = {TX(10914)}; call(G.shut_739, undefined, t136191, uint32_t(1)); });
(void)({ const Value t136192 = P15_60221; ({ const Value t136193[] = {f3_60223, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136192, NM(129), SITE(83015), t136193, uint32_t(2)); }); });
(void)({ const Value t136194 = P15_60221; ({ const Value t136195[] = {({ const Value t136196[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136196, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136194, NM(129), SITE(83016), t136195, uint32_t(2)); }); });
(void)({ const Value t136197 = P15_60221; ({ const Value t136198[] = {({ const Value t136199[] = {TX(10915)}; call(G.shut_739, undefined, t136199, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136197, NM(129), SITE(83017), t136198, uint32_t(2)); }); });
{ double x_60226 = 50.0;
for (; (x_60226 < 64.0); (void)(x_60226 = (x_60226 + 2.0))) {
(void)({ const Value t136201 = P15_60221; ({ const Value t136202[] = {glue({TX(89), Value(x_60226), TX(10916)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136201, NM(128), SITE(83018), t136202, uint32_t(4)); }); });
} }
(void)({ const Value t136203 = P15_60221; ({ const Value t136204[] = {f3_60223, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136203, NM(135), SITE(83019), t136204, uint32_t(4)); }); });
(void)({ const Value t136205 = P15_60221; ({ const Value t136206[] = {({ const Value t136207[] = {TX(10917)}; call(G.half_737, undefined, t136207, uint32_t(1)); }), TX(70)}; invoke(t136205, NM(116), SITE(83020), t136206, uint32_t(2)); }); });
for (Walk t136208(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136208.next();) { const Value t136209 = listOf(t136208.now()); Value a2_60227 = element(t136209, 0.0); Value b_60228 = element(t136209, 1.0);
{
(void)({ const Value t136210 = P15_60221; ({ const Value t136211[] = {({ const Value t136212[] = {glue({TX(8485), a2_60227, TX(10918), a2_60227, TX(10919), add(a2_60227, Value(0.8)), TX(10920), Value((num(b_60228) - 0.6)), TX(10921), b_60228, TX(8487), b_60228, TX(253)})}; call(G.half_737, undefined, t136212, uint32_t(1)); }), TX(70)}; invoke(t136210, NM(116), SITE(83021), t136211, uint32_t(2)); }); });
for (Walk t136213(listed({Value(10.0), Value(30.0)})); t136213.next();) { Value x_60229 = t136213.now();
(void)({ const Value t136214 = P15_60221; ({ const Value t136215[] = {({ const Value t136216[] = {x_60229, a2_60227, Value(1.4), Value((num(b_60228) - num(a2_60227)))}; call(G.box4_742, undefined, t136216, uint32_t(4)); }), TX(281)}; invoke(t136214, NM(129), SITE(83022), t136215, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136217 = P15_60221; ({ const Value t136218[] = {({ const Value t136219[] = {TX(10922)}; call(G.half_737, undefined, t136219, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136217, NM(127), SITE(83023), t136218, uint32_t(4)); }); });
(void)({ const Value t136220 = P15_60221; ({ const Value t136221[] = {({ const Value t136222[] = {TX(10923)}; call(G.half_737, undefined, t136222, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136220, NM(116), SITE(83024), t136221, uint32_t(3)); }); });
(void)({ const Value t136223 = P15_60221; ({ const Value t136224[] = {({ const Value t136225[] = {TX(10924)}; call(G.half_737, undefined, t136225, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136223, NM(116), SITE(83025), t136224, uint32_t(3)); }); });
for (Walk t136226(listed({Value(10.0), Value(30.0)})); t136226.next();) { Value x_60230 = t136226.now();
for (Walk t136227(listed({Value(17.4), Value(23.4)})); t136227.next();) { Value y_60231 = t136227.now();
(void)({ const Value t136228 = P15_60221; ({ const Value t136229[] = {({ const Value t136230[] = {x_60230, y_60231, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136230, uint32_t(4)); }), TX(281)}; invoke(t136228, NM(129), SITE(83026), t136229, uint32_t(2)); }); });
}
}
Value lip_60224 = ({ const Value t136231[] = {TX(10925)}; call(G.half_737, undefined, t136231, uint32_t(1)); });
(void)({ const Value t136232 = P15_60221; ({ const Value t136233[] = {lip_60224, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136232, NM(116), SITE(83027), t136233, uint32_t(2)); }); });
(void)({ const Value t136234 = P15_60221; ({ const Value t136235[] = {lip_60224, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136234, NM(127), SITE(83028), t136235, uint32_t(4)); }); });
(void)({ const Value t136236 = P15_60221; ({ const Value t136237[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136236, NM(136), SITE(83029), t136237, uint32_t(4)); }); });
(void)({ const Value t136238 = P15_60221; ({ const Value t136239[] = {({ const Value t136240[] = {TX(10926)}; call(G.run2_740, undefined, t136240, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136238, NM(128), SITE(83030), t136239, uint32_t(4)); }); });
return undefined;
}
// dash 33822
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60234 = c[0]; 
(void)({ const Value t136252 = P15_60234; ({ const Value t136253[] = {({ const Value t136254[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136254, uint32_t(5)); }), TX(70)}; invoke(t136252, NM(116), SITE(83035), t136253, uint32_t(2)); }); });
(void)({ const Value t136255 = P15_60234; ({ const Value t136256[] = {({ const Value t136257[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136257, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136255, NM(127), SITE(83036), t136256, uint32_t(4)); }); });
(void)({ const Value t136258 = P15_60234; ({ const Value t136259[] = {({ const Value t136260[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136260, uint32_t(4)); }), TX(70)}; invoke(t136258, NM(116), SITE(83037), t136259, uint32_t(2)); }); });
Value d_60235 = ({ const Value t136261[] = {TX(10930)}; call(G.shut_739, undefined, t136261, uint32_t(1)); });
(void)({ const Value t136262 = P15_60234; ({ const Value t136263[] = {d_60235, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136262, NM(116), SITE(83038), t136263, uint32_t(2)); }); });
(void)({ const Value t136264 = P15_60234; ({ const Value t136265[] = {d_60235, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136264, NM(127), SITE(83039), t136265, uint32_t(4)); }); });
(void)({ const Value t136266 = P15_60234; ({ const Value t136267[] = {({ const Value t136268[] = {TX(10931)}; call(G.shut_739, undefined, t136268, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136266, NM(116), SITE(83040), t136267, uint32_t(2)); }); });
(void)({ const Value t136269 = P15_60234; ({ const Value t136270[] = {({ const Value t136271[] = {TX(10932)}; call(G.shut_739, undefined, t136271, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136269, NM(127), SITE(83041), t136270, uint32_t(4)); }); });
(void)({ const Value t136272 = P15_60234; ({ const Value t136273[] = {({ const Value t136274[] = {TX(10933)}; call(G.shut_739, undefined, t136274, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136272, NM(127), SITE(83042), t136273, uint32_t(4)); }); });
{ double k_60237 = 0.0;
for (; (k_60237 < 6.0); (k_60237 = (k_60237 + 1.0))) {
{
double y_60238 = ((-21.8) - (k_60237 * 2.6)); Value e_60239 = ({ Value t136276 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136276, k_60237); });
(void)({ const Value t136277 = P15_60234; ({ const Value t136278[] = {glue({TX(10934), Value(y_60238), TX(69), e_60239, TX(1), Value((y_60238 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136277, NM(117), SITE(83043), t136278, uint32_t(4)); }); });
(void)({ const Value t136279 = P15_60234; ({ const Value t136280[] = {glue({TX(10934), Value((y_60238 - 0.9)), TX(69), e_60239, TX(1), Value((y_60238 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136279, NM(117), SITE(83044), t136280, uint32_t(4)); }); });
}
} }
(void)({ const Value t136281 = P15_60234; ({ const Value t136282[] = {TX(10935), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136281, NM(117), SITE(83045), t136282, uint32_t(4)); }); });
(void)({ const Value t136283 = P15_60234; ({ const Value t136284[] = {({ const Value t136285[] = {TX(10936)}; call(G.run2_740, undefined, t136285, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136283, NM(117), SITE(83046), t136284, uint32_t(4)); }); });
(void)({ const Value t136286 = P15_60234; ({ const Value t136287[] = {({ const Value t136288[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136288, uint32_t(5)); }), TX(70)}; invoke(t136286, NM(116), SITE(83047), t136287, uint32_t(2)); }); });
(void)({ const Value t136289[] = {P15_60234, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136289, uint32_t(7)); });
(void)({ const Value t136290 = P15_60234; ({ const Value t136291[] = {({ const Value t136292[] = {TX(10937)}; call(G.run2_740, undefined, t136292, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136290, NM(117), SITE(83048), t136291, uint32_t(4)); }); });
(void)({ const Value t136293 = P15_60234; ({ const Value t136294[] = {({ const Value t136295[] = {TX(10938)}; call(G.shut_739, undefined, t136295, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136293, NM(127), SITE(83049), t136294, uint32_t(4)); }); });
(void)({ const Value t136296 = P15_60234; ({ const Value t136297[] = {({ const Value t136298[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136298, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136296, NM(116), SITE(83050), t136297, uint32_t(2)); }); });
(void)({ const Value t136299 = P15_60234; ({ const Value t136300[] = {({ const Value t136301[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136301, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136299, NM(116), SITE(83051), t136300, uint32_t(2)); }); });
(void)({ const Value t136302 = P15_60234; ({ const Value t136303[] = {({ const Value t136304[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136304, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136302, NM(116), SITE(83052), t136303, uint32_t(2)); }); });
(void)({ const Value t136305 = P15_60234; ({ const Value t136306[] = {TX(10939), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136305, NM(117), SITE(83053), t136306, uint32_t(4)); }); });
(void)({ const Value t136307 = P15_60234; ({ const Value t136308[] = {({ const Value t136309[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136309, uint32_t(5)); }), TX(152)}; invoke(t136307, NM(116), SITE(83054), t136308, uint32_t(2)); }); });
for (Walk t136310(listed({Value(60.0), Value(64.4), Value(80.0)})); t136310.next();) { Value x_60240 = t136310.now();
(void)({ const Value t136311 = P15_60234; ({ const Value t136312[] = {({ const Value t136313[] = {x_60240, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136313, uint32_t(3)); }), TX(70)}; invoke(t136311, NM(116), SITE(83055), t136312, uint32_t(2)); }); });
}
(void)({ const Value t136314 = P15_60234; ({ const Value t136315[] = {({ const Value t136316[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136316, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136314, NM(116), SITE(83056), t136315, uint32_t(3)); }); });
for (Walk t136317(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136317.next();) { const Value t136318 = listOf(t136317.now()); Value x_60241 = element(t136318, 0.0); Value c3_60242 = element(t136318, 1.0);
{
(void)({ const Value t136319 = P15_60234; ({ const Value t136320[] = {({ const Value t136321[] = {x_60241, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136321, uint32_t(3)); }), TX(70)}; invoke(t136319, NM(116), SITE(83057), t136320, uint32_t(2)); }); });
(void)({ const Value t136322 = P15_60234; ({ const Value t136323[] = {({ const Value t136324[] = {x_60241, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136324, uint32_t(3)); }), c3_60242}; invoke(t136322, NM(116), SITE(83058), t136323, uint32_t(2)); }); });
}
}
Value c2_60236 = ({ const Value t136325[] = {TX(10940)}; call(G.shut_739, undefined, t136325, uint32_t(1)); });
(void)({ const Value t136326 = P15_60234; ({ const Value t136327[] = {c2_60236, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136326, NM(116), SITE(83059), t136327, uint32_t(2)); }); });
(void)({ const Value t136328 = P15_60234; ({ const Value t136329[] = {c2_60236, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136328, NM(127), SITE(83060), t136329, uint32_t(4)); }); });
(void)({ const Value t136330 = P15_60234; ({ const Value t136331[] = {({ const Value t136332[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136332, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136330, NM(116), SITE(83061), t136331, uint32_t(2)); }); });
(void)({ const Value t136333 = P15_60234; ({ const Value t136334[] = {({ const Value t136335[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136335, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136333, NM(116), SITE(83062), t136334, uint32_t(3)); }); });
for (Walk t136336(listed({Value(44.4), Value(60.0)})); t136336.next();) { Value x_60243 = t136336.now();
(void)({ const Value t136337 = P15_60234; ({ const Value t136338[] = {({ const Value t136339[] = {x_60243, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136339, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136337, NM(116), SITE(83063), t136338, uint32_t(2)); }); });
}
(void)({ const Value t136340 = P15_60234; ({ const Value t136341[] = {({ const Value t136342[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136342, uint32_t(5)); }), TX(70)}; invoke(t136340, NM(116), SITE(83064), t136341, uint32_t(2)); }); });
(void)({ const Value t136343 = P15_60234; ({ const Value t136344[] = {({ const Value t136345[] = {TX(10941)}; call(G.shut_739, undefined, t136345, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136343, NM(127), SITE(83065), t136344, uint32_t(4)); }); });
(void)({ const Value t136346 = P15_60234; ({ const Value t136347[] = {TX(10942), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136346, NM(117), SITE(83066), t136347, uint32_t(4)); }); });
(void)({ const Value t136348 = P15_60234; ({ const Value t136349[] = {({ const Value t136350[] = {TX(10943)}; call(G.shut_739, undefined, t136350, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136348, NM(127), SITE(83067), t136349, uint32_t(4)); }); });
return undefined;
}
// draw 35396
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60837 = c[0]; Value L5_60838 = c[1]; Value X_60839 = c[2]; 
const Value t139168 = listOf(({ const Value t139167[] = {P15_60837, L5_60838, X_60839, made(SHAPE(1477), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139167, uint32_t(4)); })); Value x_60840 = element(t139168, 0.0); Value y_60841 = element(t139168, 1.0); Value d_60842 = ({ const Value t139169[] = {Value((num(x_60840) * 0.2)), Value(0.0), Value((num(x_60840) * 0.05)), Value((num(L5_60838) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139169, uint32_t(5)); });
(void)({ const Value t139170[] = {P15_60837, d_60842, Value(0.0), Value((num(L5_60838) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139170, uint32_t(5)); });
(void)({ const Value t139171[] = {P15_60837, ({ const Value t139172[] = {Value((num(x_60840) * 0.2)), Value(0.0), Value((num(x_60840) * 0.05)), Value((num(L5_60838) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139172, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139171, uint32_t(4)); });
(void)({ const Value t139173[] = {P15_60837, ({ const Value t139174[] = {Value((num(x_60840) * 0.24)), Value(0.0), Value((num(x_60840) * 0.08)), Value((num(L5_60838) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139174, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139173, uint32_t(4)); });
(void)({ const Value t139175[] = {P15_60837, Value((num(x_60840) * 1.0)), Value((num(x_60840) * 0.92)), Value(0.0), add(L5_60838, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139175, uint32_t(8)); });
(void)({ const Value t139176[] = {P15_60837, Value((num(x_60840) * 0.22)), Value((num(x_60840) * 0.08)), Value(0.0), Value((num(L5_60838) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1495), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139176, uint32_t(8)); });
(void)({ const Value t139177[] = {P15_60837, ({ const Value t139178[] = {Value((num(x_60840) * 0.7)), Value((num(L5_60838) * 0.04)), Value((num(x_60840) * 0.56)), Value((num(L5_60838) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139178, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139177, uint32_t(4)); });
(void)({ const Value t139179[] = {P15_60837, Value((num(x_60840) * 0.47)), Value((num(L5_60838) * 0.07)), Value((num(L5_60838) * 0.21)), Value((num(x_60840) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139179, uint32_t(6)); });
return undefined;
}
// at0 35445
Value f9184(Value l_60881, Value X_60874, Value L5_60873) { 
return ({ const Value t139297 = l_60881; ({ const Value t139298[] = {Value(function(w9185, "", 1, {X_60874, L5_60873}, 2))}; invoke(t139297, NM(16), SITE(83981), t139298, uint32_t(1)); }); });
}
// box 35707
Value w9232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61106 = c[0]; Value h0_61107 = c[1]; Value b1_61108 = c[2]; Value h1_61109 = c[3]; Value t139698 = c[4]; if (t139698.undef()) t139698 = Value(1.0); Value r4_61110 = t139698; 
double x_61111 = Jmin(num(r4_61110), ((num(b1_61108) - num(b0_61106)) / 2.01)); double y_61112 = Jmin(num(r4_61110), ((num(h1_61109) - num(h0_61107)) / 2.01));
return ({ const Value t139699 = listed({listed({add(b0_61106, Value(x_61111)), h0_61107}), listed({Value((num(b1_61108) - x_61111)), h0_61107}), listed({Value((num(b1_61108) - (x_61111 * 0.29))), add(h0_61107, Value((y_61112 * 0.29)))}), listed({b1_61108, add(h0_61107, Value(y_61112))}), listed({b1_61108, Value((num(h1_61109) - y_61112))}), listed({Value((num(b1_61108) - (x_61111 * 0.29))), Value((num(h1_61109) - (y_61112 * 0.29)))}), listed({Value((num(b1_61108) - x_61111)), h1_61109}), listed({add(b0_61106, Value(x_61111)), h1_61109}), listed({add(b0_61106, Value((x_61111 * 0.29))), Value((num(h1_61109) - (y_61112 * 0.29)))}), listed({b0_61106, Value((num(h1_61109) - y_61112))}), listed({b0_61106, add(h0_61107, Value(y_61112))}), listed({add(b0_61106, Value((x_61111 * 0.29))), add(h0_61107, Value((y_61112 * 0.29)))})}); ({ const Value t139700[] = {Value(function(w9233, "", 2, {}, 2))}; invoke(t139699, NM(16), SITE(84088), t139700, uint32_t(1)); }); });
}
// door 36337
Value w9287(const Call& c) { (void)c;     Value D11_61348 = c[0]; 
(void)({ const Value t140585 = D11_61348; ({ const Value t140586[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t140585, NM(117), SITE(84553), t140586, uint32_t(4)); }); });
{ double b_61349 = 3.0;
for (; (b_61349 < 60.0); (void)(b_61349 = (b_61349 + 6.0))) {
(void)({ const Value t140588 = D11_61348; ({ const Value t140589[] = {({ const Value t140590 = D11_61348; ({ const Value t140591[] = {Value(b_61349), Value(1.7), Value(0.5)}; invoke(t140590, NM(15), SITE(84554), t140591, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140588, NM(116), SITE(84555), t140589, uint32_t(2)); }); });
} }
(void)({ const Value t140592 = D11_61348; ({ const Value t140593[] = {({ const Value t140594 = D11_61348; ({ const Value t140595[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140594, NM(476), SITE(84556), t140595, uint32_t(5)); }); }), TX(70)}; invoke(t140592, NM(116), SITE(84557), t140593, uint32_t(2)); }); });
(void)({ const Value t140596 = D11_61348; ({ const Value t140597[] = {TX(11424), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140596, NM(117), SITE(84558), t140597, uint32_t(5)); }); });
(void)({ const Value t140598 = D11_61348; ({ const Value t140599[] = {TX(11425), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140598, NM(48), SITE(84559), t140599, uint32_t(4)); }); });
{ double i_61350 = 0.0;
for (; (i_61350 < 9.0); (i_61350 = (i_61350 + 1.0))) {
(void)({ const Value t140601 = D11_61348; ({ const Value t140602[] = {listed({listed({Value((8.0 + (i_61350 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61350 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140601, NM(117), SITE(84560), t140602, uint32_t(4)); }); });
} }
return undefined;
}
// h4 38595
Value w9465(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_61915 = c.fn->held_()[0];  Value e_61924 = c[0]; Value t142523 = c[1]; if (t142523.undef()) t142523 = Value(0.0); Value k_61925 = t142523; 
return ({ const Value t142524[] = {get(self, NM(492), SITE(85627)), add(Value(1430.0), e_61924), i_61915, k_61925}; call(G.hash_268, undefined, t142524, uint32_t(4)); });
}
// kids 39884
Value w9551(const Call& c) { (void)c;     Value K2_62342 = c[0]; Value i_62343 = c[1]; Value o_62344 = c[2]; 
return ({ Obj* t143073 = object(3); copyInto(t143073, ({ const Value t143074 = K2_62342; ({ const Value t143075[] = {i_62343}; invoke(t143074, NM(631), SITE(86069), t143075, uint32_t(1)); }); })); t143073->put(NM(152), Value(0.7)); copyInto(t143073, o_62344); Value{t143073}; });
}
// kindAt 41342
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63014 = c[0]; Value z_63015 = c[1]; Value g_63016 = c[2]; Value G22_63017 = c[3]; 
Value type_63018 = get(({ const Value t144727 = get(K2_63014, NM(500), SITE(87166)); ({ const Value t144728[] = {Value((num(add(g_63016, Value(0.5))) * num(G22_63017)))}; invoke(t144727, NM(480), SITE(87167), t144728, uint32_t(1)); }); }), NM(199), SITE(87168)); Value p_63019 = element(G.PLACES_1232, type_63018);
return (truthy(({ const Value t144733 = p_63019; !truthy(t144733) ? t144733 : ({ const Value t144731 = element(p_63019, 0.0); ({ const Value t144732[] = {z_63015}; invoke(t144731, NM(443), SITE(87170), t144732, uint32_t(1)); }); }); })) ? ({ Value t144729 = get(K2_63014, NM(500), SITE(87169)); Value t144730 = element(p_63019, 0.0); f557(t144729, type_63018, t144730, element(p_63019, 1.0), z_63015, g_63016, G22_63017); }) : null);
}
// function 41376
Value w9669(const Call& c) { (void)c;   const Value K2_63042 = c.fn->held_()[0]; const Value mat5_63048 = c.fn->held_()[1]; const Value css12_63044 = c.fn->held_()[2]; const Value mixc18_63045 = c.fn->held_()[3]; const Value z_63043 = c.fn->held_()[4]; const Value L5_63046 = c.fn->held_()[5]; const double dark5_63047 = num(c.fn->held_()[6]);  Value q2_63051 = c[0]; 
return (less(get(K2_63042, NM(613), SITE(87204)), Value(0.3), 1) ? f9668(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_63044, mixc18_63045, K2_63042, z_63043, L5_63046, dark5_63047) : ({ const Value t144773[] = {({ const Value t144774[] = {({ const Value t144775 = K2_63042; ({ const Value t144776[] = {z_63043, ({ const Value t144777 = L5_63046; ({ const Value t144778[] = {q2_63051}; invoke(t144777, NM(651), SITE(87201), t144778, uint32_t(1)); }); })}; invoke(t144775, NM(372), SITE(87202), t144776, uint32_t(2)); }); }), get(L5_63046, NM(104), SITE(87203)), Value(dark5_63047)}; call(mixc18_63045, undefined, t144774, uint32_t(3)); })}; call(css12_63044, undefined, t144773, uint32_t(1)); }));
}
// function 42160
Value w9757(const Call& c) { (void)c;      
return Value(5.75);
}
// shop 42470
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63690 = c[0]; Value i_63691 = c[1]; Value B14_63692 = c[2]; Value T6_63693 = c[3]; 
Value P15_63694 = get(T6_63693, NM(876), SITE(88305)); const Value t146485 = K2_63690; needObject(t146485); Value L5_63695 = get(t146485, NM(207), SITE(88306)); Value north_63697 = ({ const Value t146486 = G.NORTH2_1336; ({ const Value t146487[] = {get(i_63691, NM(650), SITE(88307))}; invoke(t146486, NM(84), SITE(88308), t146487, uint32_t(1)); }); }); Value foot8_63698 = ({ const Value t146488[] = {(truthy(north_63697) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63694, undefined, t146488, uint32_t(1)); }); Value wall6_63699 = ({ const Value t146489[] = {(truthy(north_63697) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63694, undefined, t146489, uint32_t(1)); }); Value tile2_63700 = ({ const Value t146490[] = {(truthy(north_63697) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63694, undefined, t146490, uint32_t(1)); }); Value dark5_63701 = ({ const Value t146491[] = {(truthy(north_63697) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63694, undefined, t146491, uint32_t(1)); });
(void)({ const Value t146492 = B14_63692; ({ const Value t146493[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63699}; invoke(t146492, NM(120), SITE(88309), t146493, uint32_t(5)); }); });
(void)({ const Value t146494 = B14_63692; ({ const Value t146495[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63698, Value(false)}; invoke(t146494, NM(120), SITE(88310), t146495, uint32_t(6)); }); });
for (Walk t146496(listed({Value((-9.0)), Value(13.1)})); t146496.next();) { Value x_63703 = t146496.now();
(void)({ const Value t146497 = B14_63692; ({ const Value t146498[] = {x_63703, Value(0.0), Value(0.9), Value(4.1), foot8_63698, Value(false)}; invoke(t146497, NM(120), SITE(88311), t146498, uint32_t(6)); }); });
}
{ double e_63704 = 0.0;
for (; (e_63704 < 18.0); (e_63704 = (e_63704 + 1.0))) {
(void)({ const Value t146500 = B14_63692; ({ const Value t146501[] = {Value(({ double t146502 = ((-8.7) + (e_63704 * 1.28)); (t146502 + (0.3 * Jmod(e_63704, 3.0))); })), Value((truthy(double(i32(e_63704) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63704, 4.0)))), Value(0.28), ({ const Value t146503[] = {(truthy(north_63697) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63704, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63694, undefined, t146503, uint32_t(1)); }), Value(false)}; invoke(t146500, NM(120), SITE(88312), t146501, uint32_t(6)); }); });
} }
if (less(get(B14_63692, NM(302), SITE(88313)), Value(6.0), 1)) {
(void)({ const Value t146504 = B14_63692; ({ const Value t146505[] = {({ Arr* t146506 = array(3); t146506->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146506, ({ const Value t146507 = global(NM(122), SITE(88314)); ({ const Value t146508[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9812, "", 2, {}, 2))}; invoke(t146507, NM(123), SITE(88315), t146508, uint32_t(2)); }); })); spread(t146506, ({ const Value t146509 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146510[] = {Value(function(w9813, "", 1, {}, 2))}; invoke(t146509, NM(206), SITE(88316), t146510, uint32_t(1)); }); })); Value{t146506}; }), Value(0.6), Value(0.55)}; invoke(t146504, NM(210), SITE(88317), t146505, uint32_t(3)); }); });
}
(void)({ const Value t146511 = B14_63692; ({ const Value t146512[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63700}; invoke(t146511, NM(581), SITE(88318), t146512, uint32_t(2)); }); });
if (less(get(B14_63692, NM(302), SITE(88319)), Value(6.0), 1)) {
(void)({ const Value t146513 = B14_63692; ({ const Value t146514[] = {({ const Value t146515 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146516[] = {Value(function(w9815, "", 1, {}, 2))}; invoke(t146515, NM(16), SITE(88320), t146516, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146513, NM(210), SITE(88321), t146514, uint32_t(3)); }); });
}
(void)({ const Value t146517 = B14_63692; ({ const Value t146518[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146519[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63694, undefined, t146519, uint32_t(1)); })}; invoke(t146517, NM(120), SITE(88322), t146518, uint32_t(5)); }); });
(void)({ const Value t146520 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146521[] = {Value(function(w9816, "", 2, {B14_63692, dark5_63701, wall6_63699, K2_63690, P15_63694, L5_63695}, 2))}; invoke(t146520, NM(21), SITE(88323), t146521, uint32_t(1)); }); });
(void)({ const Value t146522 = T6_63693; ({ const Value t146523[] = {B14_63692}; invoke(t146522, NM(673), SITE(88324), t146523, uint32_t(1)); }); });
if (truthy(north_63697)) {
{
(void)({ const Value t146524 = B14_63692; ({ const Value t146525[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63701}; invoke(t146524, NM(120), SITE(88325), t146525, uint32_t(5)); }); });
(void)({ const Value t146526 = B14_63692; ({ const Value t146527[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146528[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63694, undefined, t146528, uint32_t(1)); })}; invoke(t146526, NM(120), SITE(88326), t146527, uint32_t(5)); }); });
}
}
(void)({ const Value t146529[] = {K2_63690, B14_63692, T6_63693, TX(550), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1329, undefined, t146529, uint32_t(8)); });
return undefined;
}
// snowpoles 44238
Value w9942(const Call& c) { (void)c;     Value K2_64515 = c[0]; Value q2_64516 = c[1]; Value T6_64517 = c[2]; 
const Value t148964 = K2_64515; needObject(t148964); Value c2_64518 = get(t148964, NM(186), SITE(90095)); const Value t148965 = T6_64517; needObject(t148965); Value m3_64519 = get(t148965, NM(302), SITE(90096));
{ double j_64520 = 0.0;
for (; (j_64520 < 12.0); (j_64520 = (j_64520 + 1.0))) {
{
const Value t148970 = listOf(({ const Value t148967 = T6_64517; ({ const Value t148968[] = {({ Value t148969 = get(q2_64516, NM(103), SITE(90097)); add(t148969, Value(((j_64520 - 6.0) * 12.0))); })}; invoke(t148967, NM(81), SITE(90098), t148968, uint32_t(1)); }); })); Value x_64521 = element(t148970, 0.0); Value y_64522 = element(t148970, 1.0);
(void)({ const double t148971 = Jmax(1.2, (0.09 * num(m3_64519))); set(c2_64518, NM(290), Value(t148971), SITE(90099)); t148971; });
{ double e_64523 = 0.0;
for (; (e_64523 < 5.0); (e_64523 = (e_64523 + 1.0))) {
{
(void)({ const Value t148975 = ({ const Value t148973 = T6_64517; ({ const Value t148974[] = {(truthy(double(i32(e_64523) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148973, NM(204), SITE(90100), t148974, uint32_t(1)); }); }); set(c2_64518, NM(289), t148975, SITE(90101)); t148975; });
(void)({ const Value t148976 = c2_64518; invoke(t148976, NM(119), SITE(90102), nullptr, uint32_t(0)); });
(void)({ const Value t148977 = c2_64518; ({ const Value t148978[] = {x_64521, Value((num(y_64522) - ((e_64523 * 0.6) * num(m3_64519))))}; invoke(t148977, NM(326), SITE(90103), t148978, uint32_t(2)); }); });
(void)({ const Value t148979 = c2_64518; ({ const Value t148980[] = {x_64521, Value((num(y_64522) - (((e_64523 + 1.0) * 0.6) * num(m3_64519))))}; invoke(t148979, NM(276), SITE(90104), t148980, uint32_t(2)); }); });
(void)({ const Value t148981 = c2_64518; invoke(t148981, NM(291), SITE(90105), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 48522
Value w10248(const Call& c) { (void)c;   const Value r4_66399 = c.fn->held_()[0]; const Value a2_66395 = c.fn->held_()[1]; const Value b_66396 = c.fn->held_()[2]; const Value c2_66397 = c.fn->held_()[3]; Box* n3_66398 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66400 = c[0]; Value y_66401 = c[1]; 
return add(x_66400, Value(({ double t153970 = (num(y_66401) - num(x_66400)); (t153970 * num(f10247(a2_66395, b_66396, c2_66397, n3_66398))); })));
}
// function 49913
Value w10318(const Call& c) { (void)c;   const Value n3_66604 = c.fn->held_()[0];  Value i_66605 = c[0]; 
return Value(equal(Value(Jmod(num(i_66605), 3.0)), n3_66604));
}
// do 50786
Value w10367(const Call& c) { (void)c;   const double n3_66757 = num(c.fn->held_()[0]); const Value T6_66753 = c.fn->held_()[1];  Value q2_66761 = c[0]; 
(void)({ const double t154681 = n3_66757; set(q2_66761, NM(2958), Value(t154681), SITE(93671)); t154681; });
(void)({ const double t154682 = 0.0; set(q2_66761, NM(2959), Value(t154682), SITE(93672)); t154682; });
if (truthy(({ const Value t154686 = ({ const Value t154683 = get(T6_66753, NM(346), SITE(93673)); !truthy(t154683) ? t154683 : Value(equal(get(q2_66761, NM(776), SITE(93674)), Value(0.0))); }); !truthy(t154686) ? t154686 : Value(!truthy(get(({ const Value t154684 = get(T6_66753, NM(474), SITE(93675)); ({ const Value t154685[] = {get(q2_66761, NM(103), SITE(93676))}; invoke(t154684, NM(81), SITE(93677), t154685, uint32_t(1)); }); }), NM(720), SITE(93678)))); }))) {
(void)({ const double t154687 = n3_66757; set(q2_66761, NM(2454), Value(t154687), SITE(93679)); t154687; });
}
return undefined;
}
// function 52015
Value w10473(const Call& c) { (void)c;   const Value w_67241 = c.fn->held_()[0]; const Value T6_67240 = c.fn->held_()[1];  Value s2_67242 = c[0]; 
Value i_67243 = element(({ const Value t155945 = w_67241; ({ const Value t155946[] = {Value((num(s2_67242) - 150.0)), add(s2_67242, Value(150.0)), TX(644)}; invoke(t155945, NM(100), SITE(95032), t155946, uint32_t(3)); }); }), 0.0);
return (truthy(i_67243) ? ({ const Value t155950 = ({ Value t155949 = made(SHAPE(1635), {Value(0.0), Value(1.0)}); element(t155949, element(({ Value t155948 = ({ const Value t155947 = get(T6_67240, NM(502), SITE(95033)); truthy(t155947) ? t155947 : Value(0.0); }); f58(i_67243, t155948, get(w_67241, NM(104), SITE(95034))); }), 0.0)); }); !t155950.none() ? t155950 : Value(2.0); }) : Value(0.0));
}
// function 53174
Value w10573(const Call& c) { (void)c;     Value __67843 = c[0]; Value i_67844 = c[1]; 
return Value((Jmod(num(i_67844), 3.0) < 2.0));
}
// function 53540
Value w10596(const Call& c) { (void)c;     Value a2_68021 = c[0]; Value b_68022 = c[1]; 
return Value(({ Value t157992 = get(a2_68021, NM(103), SITE(97103)); (num(t157992) - num(get(b_68022, NM(103), SITE(97104)))); }));
}
// over 53828
Value w10618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68147 = c[0]; 
return Value((({ Value t158374 = ({ const Value t158372 = self; ({ const Value t158373[] = {o_68147, Value(0.02)}; invoke(t158372, NM(1320), SITE(97503), t158373, uint32_t(2)); }); }); less(t158374, get(o_68147, NM(81), SITE(97504)), 2); }) || ({ Value t158378 = ({ double t158377 = ({ Value t158375 = get(o_68147, NM(81), SITE(97505)); (num(t158375) * G.LANE4_1723); }); add(Value(t158377), ({ const Value t158376[] = {o_68147}; call(G.halfOf_1700, undefined, t158376, uint32_t(1)); })); }); less(t158378, get(self, NM(595), SITE(97506)), 0); })));
}
// zips 54524
Value w10683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68447 = c[0]; Value a2_68448 = c[1]; 
Box* x_68449 = box(null);
for (Walk t159322(get(self, NM(117), SITE(98487))); t159322.next();) { Value q2_68453 = t159322.now();
if (((((less(get(q2_68453, NM(3078), SITE(98488)), Value(3.0), 1) && ({ Value t159323 = get(q2_68453, NM(776), SITE(98489)); equal(t159323, Value((num(get(o_68447, NM(776), SITE(98490))) - 1.0))); })) && ({ Value t159324 = get(q2_68453, NM(103), SITE(98491)); less(t159324, get(o_68447, NM(103), SITE(98492)), 1); })) && (({ Value t159325 = get(q2_68453, NM(103), SITE(98493)); (num(t159325) - num(get(o_68447, NM(103), SITE(98494)))); }) < 60.0)) && (!truthy(x_68449->v) || ({ Value t159326 = get(q2_68453, NM(103), SITE(98495)); less(t159326, get(x_68449->v, NM(103), SITE(98496)), 1); })))) {
(void)(x_68449->v = q2_68453);
}
}
if (!truthy(x_68449->v)) {
{
(void)({ const Value t159327 = ({ 0.0; undefined; }); set(o_68447, NM(3079), t159327, SITE(98497)); t159327; });
return a2_68448;
}
}
double g_68450 = ({ double t159330 = ({ Value t159328 = get(x_68449->v, NM(103), SITE(98498)); (num(t159328) - num(get(o_68447, NM(103), SITE(98499)))); }); (t159330 - (num(({ Value t159329 = get(x_68449->v, NM(85), SITE(98500)); add(t159329, get(o_68447, NM(85), SITE(98501))); })) / 2.0)); }); double u_68451 = ({ Value t159331 = get(o_68447, NM(296), SITE(98502)); (num(t159331) - num(get(x_68449->v, NM(296), SITE(98503)))); });
if (({ Value t159332 = get(o_68447, NM(3079), SITE(98504)); !equal(t159332, x_68449->v); })) {
{
if (truthy(({ const bool t159335 = ((g_68450 < 5.0) || ((u_68451 > 0.0) && (((u_68451 * u_68451) / 4.4) > ((g_68450 - 4.5) - (0.35 * num(get(x_68449->v, NM(296), SITE(98505)))))))); t159335 ? Value(t159335) : ({ const Value t159333 = get(self, NM(117), SITE(98506)); ({ const Value t159334[] = {Value(function(w10684, "", 1, {Value(reinterpret_cast<uint64_t>(x_68449), 0), o_68447}, 2))}; invoke(t159333, NM(73), SITE(98507), t159334, uint32_t(1)); }); }); }))) {
return a2_68448;
}
(void)({ const Value t159336 = x_68449->v; set(o_68447, NM(3079), t159336, SITE(98508)); t159336; });
(void)({ const Value t159337 = add(get(self, NM(502), SITE(98509)), Value(9.0)); set(o_68447, NM(3080), t159337, SITE(98510)); t159337; });
}
}
if (({ Value t159338 = get(self, NM(502), SITE(98511)); less(t159338, get(o_68447, NM(3080), SITE(98512)), 1); })) {
return a2_68448;
}
double va_68452 = ({ double t159339 = Jmax(0.0, num(get(x_68449->v, NM(296), SITE(98513)))); (t159339 + std::sqrt((3.2 * Jmax(0.0, ((g_68450 - 5.0) - (0.35 * num(get(o_68447, NM(296), SITE(98514))))))))); });
return (less(Value(va_68452), add(get(o_68447, NM(296), SITE(98516)), Value(1.0)), 0) ? Value(Jmin(num(a2_68448), num(({ const Value t159340[] = {Value(((va_68452 - num(get(o_68447, NM(296), SITE(98515)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t159340, uint32_t(3)); })))) : a2_68448);
}
// isMassif 55583
Value w10729(const Call& c) { (void)c;     Value land2_68856 = c[0]; Value z_68857 = c[1]; 
return ({ Value t160868; t160868 = element(({ const Value t160869 = get(land2_68856, NM(854), SITE(100542)); if (t160869.none()) goto L160867; get(t160869, NM(855), SITE(100543)); }), z_68857); L160867: t160868; });
}
// work 56573
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value t_69480 = c[0]; 
return made(SHAPE(1694), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t162020[] = {Value((num(t_69480) * 4.0))}; call(G.sin3_1842, undefined, t162020, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t162021[] = {Value(((num(t_69480) * 4.0) + 0.5))}; call(G.sin3_1842, undefined, t162021, uint32_t(1)); })))))}), Value(0.3)});
}
// smoke 56574
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value t_69481 = c[0]; 
Value u_69482 = ({ const Value t162022[] = {t_69481, Value(6.5), Value(0.9)}; call(G.tog_1853, undefined, t162022, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t162023[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_69482}; call(G.mid2_1854, undefined, t162023, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// guitar 56654
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value t_69529 = c[0]; 
return made(SHAPE(1712), {listed({Value((0.1 + (0.02 * num(({ const Value t162099[] = {Value((num(t_69529) * 9.0))}; call(G.sin3_1842, undefined, t162099, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t162100[] = {Value((num(t_69529) * 9.0))}; call(G.sin3_1842, undefined, t162100, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t162101[] = {Value((num(t_69529) * 2.0))}; call(G.sin3_1842, undefined, t162101, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t162102[] = {Value((num(t_69529) * 4.5))}; call(G.sin3_1842, undefined, t162102, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// gunup 56755
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value t_69602 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t162230[] = {Value((num(t_69602) * 70.0))}; call(G.sin3_1842, undefined, t162230, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// B_ 59095
Value w11015(const Call& c) { (void)c;     Value b_69744 = c[0]; Value h4_69745 = c[1]; Value hf_69746 = c[2]; Value n3_69747 = c[3]; Value bill_69748 = c[4]; Value leg3_69749 = c[5]; Value tail4_69750 = c[6]; Value span7_69751 = c[7]; Value chord_69752 = c[8]; Value hz_69753 = c[9]; Value cols3_69754 = c[10]; Value o_69755 = c[11]; 
return ({ Obj* t162471 = object(13); t162471->put(NM(129), b_69744); t162471->put(NM(140), h4_69745); t162471->put(NM(1036), hf_69746); t162471->put(NM(126), n3_69747); t162471->put(NM(1037), bill_69748); t162471->put(NM(407), leg3_69749); t162471->put(NM(394), tail4_69750); t162471->put(NM(527), span7_69751); t162471->put(NM(1045), chord_69752); t162471->put(NM(2690), hz_69753); t162471->put(NM(1032), cols3_69754); t162471->put(NM(681), Value((num(element(leg3_69749, 1.0)) * 1.1))); copyInto(t162471, o_69755); Value{t162471}; });
}
// P7 60371
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value t_69845 = c[0]; 
return (truthy(({ const Value t162614 = t_69845; !truthy(t162614) ? t162614 : Value(G.DOM5_1946); })) ? ({ const Value t162613[] = {t_69845}; construct(global(NM(274), SITE(101192)), t162613, uint32_t(1)); }) : t_69845);
}
// function 61000
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70088 = c[0]; Value q2_70089 = c[1]; 
return add(a2_70088, ({ const Value t163112[] = {q2_70089}; call(G.much_1989, undefined, t163112, uint32_t(1)); }));
}
// constructor 61226
Value w11127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t163293 = get(G.STOP_1480, NM(442), SITE(101661)); set(self, NM(125), t163293, SITE(101662)); t163293; });
(void)({ const double t163294 = 0.0; set(self, NM(847), Value(t163294), SITE(101663)); t163294; });
(void)({ const Value t163296 = ({ const Value t163295 = TX(11862); set(self, NM(715), t163295, SITE(101664)); t163295; }); set(self, NM(776), t163296, SITE(101665)); t163296; });
(void)({ const Value t163297 = null; set(self, NM(2178), t163297, SITE(101666)); t163297; });
(void)({ const double t163299 = ({ const double t163298 = 0.0; set(self, NM(1764), Value(t163298), SITE(101667)); t163298; }); set(self, NM(12), Value(t163299), SITE(101668)); t163299; });
(void)({ const Value t163300 = TX(54); set(self, NM(83), t163300, SITE(101669)); t163300; });
(void)({ const double t163301 = 0.0; set(self, NM(1305), Value(t163301), SITE(101670)); t163301; });
(void)({ const double t163302 = 0.0; set(self, NM(60), Value(t163302), SITE(101671)); t163302; });
return self;
}
// begin 61523
static Sleeper g11170(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70313 = c[0]; 
Value p_70314 = get(self, NM(124), SITE(102028)); Value N8_70315 = get(S44_70313, NM(219), SITE(102029)); Value k_70316 = ({ const Value t163672 = S44_70313; ({ const Value t163673[] = {({ Obj* t163674 = object(8); copyInto(t163674, ({ const Value t163675 = S44_70313; ({ const Value t163676[] = {({ const Value t163677 = S44_70313; ({ const Value t163678[] = {TX(1363), TX(1342), TX(1119), TX(1161)}; invoke(t163677, NM(1128), SITE(102030), t163678, uint32_t(4)); }); })}; invoke(t163675, NM(425), SITE(102031), t163676, uint32_t(1)); }); })); t163674->put(NM(84), ({ 0.0; undefined; })); t163674->put(NM(297), ({ const Value t163679 = S44_70313; ({ const Value t163680[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163679, NM(1128), SITE(102032), t163680, uint32_t(3)); }); })); t163674->put(NM(286), Value(0.0)); t163674->put(NM(462), Value(0.0)); t163674->put(NM(510), Value(0.0)); t163674->put(NM(891), ({ const Value t163681 = S44_70313; ({ const Value t163682[] = {TX(1158), TX(11885), TX(1678), TX(513)}; invoke(t163681, NM(1128), SITE(102033), t163682, uint32_t(4)); }); })); t163674->put(NM(152), Value(1.0)); Value{t163674}; }), get(p_70314, NM(1076), SITE(102034)), get(G.IN_2056, NM(1081), SITE(102035))}; invoke(t163672, NM(716), SITE(102036), t163673, uint32_t(3)); }); });
(void)({ const bool t163683 = true; set(k_70316, NM(664), Value(t163683), SITE(102037)); t163683; });
(void)({ const double t163684 = (-num(get(p_70314, NM(103), SITE(102038)))); set(k_70316, NM(370), Value(t163684), SITE(102039)); t163684; });
(void)({ const Value t163685 = k_70316; set(self, NM(3121), t163685, SITE(102040)); t163685; });
(void)({ const Value t163686 = S44_70313; ({ const Value t163687[] = {({ const Value t163688 = self; ({ const Value t163689[] = {S44_70313, k_70316}; invoke(t163688, NM(400), SITE(102041), t163689, uint32_t(2)); }); })}; invoke(t163686, NM(453), SITE(102042), t163687, uint32_t(1)); }); });
bool wide4_70317 = (({ Value t163690 = get(get(self, NM(2431), SITE(102043)), NM(129), SITE(102044)); (num(t163690) - num(get(get(self, NM(2431), SITE(102045)), NM(60), SITE(102046)))); }) > 12.5);

{ double i_70322 = 0.0; Value n3_70323 = (f11172(S44_70313) ? ({ const Value t163692 = S44_70313; ({ const Value t163693[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163692, NM(1128), SITE(102047), t163693, uint32_t(3)); }); }) : (wide4_70317 ? ({ const Value t163694 = S44_70313; ({ const Value t163695[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t163694, NM(1128), SITE(102048), t163695, uint32_t(3)); }); }) : ({ const Value t163696 = S44_70313; ({ const Value t163697[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t163696, NM(1128), SITE(102049), t163697, uint32_t(3)); }); })));
for (; less(Value(i_70322), n3_70323, 0); (i_70322 = (i_70322 + 1.0))) {
(void)({ const Value t163698 = S44_70313; ({ const Value t163699[] = {({ const Value t163700 = self; ({ const Value t163701[] = {S44_70313, Value(true), Value(i_70322)}; invoke(t163700, NM(1119), SITE(102050), t163701, uint32_t(3)); }); })}; invoke(t163698, NM(453), SITE(102051), t163699, uint32_t(1)); }); });
} }
if (wide4_70317) {
(void)({ const Value t163702 = S44_70313; ({ const Value t163703[] = {({ const Value t163704 = self; ({ const Value t163705[] = {S44_70313}; invoke(t163704, NM(1512), SITE(102052), t163705, uint32_t(1)); }); })}; invoke(t163702, NM(453), SITE(102053), t163703, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163707 = S44_70313; ({ const Value t163708[] = {Value(({ Value t163711 = ({ const Value t163709 = S44_70313; ({ const Value t163710[] = {Value(40.0), Value(120.0)}; invoke(t163709, NM(126), SITE(102054), t163710, uint32_t(2)); }); }); (num(t163711) / std::sqrt(num(get(get(self, NM(1083), SITE(102055)), NM(746), SITE(102056))))); }))}; invoke(t163707, NM(1069), SITE(102057), t163708, uint32_t(1)); }); })});
if (truthy(({ const bool t163714 = (({ Value t163712 = f11173(S44_70313, k_70316); less(t163712, Value(f11171(wide4_70317, S44_70313)), 0); }) && !truthy(get(self, NM(3119), SITE(102058)))); !t163714 ? Value(t163714) : ({ const Value t163713 = get(self, NM(1083), SITE(102059)); invoke(t163713, NM(2335), SITE(102060), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t163715 = S44_70313; ({ const Value t163716[] = {({ const Value t163717 = self; ({ const Value t163718[] = {S44_70313, Value(false)}; invoke(t163717, NM(1119), SITE(102061), t163718, uint32_t(2)); }); })}; invoke(t163715, NM(453), SITE(102062), t163716, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11170(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11170(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62867
Value w11249(const Call& c) { (void)c;     Value g_70730 = c[0]; 
return Value(!truthy(get(g_70730, NM(1585), SITE(102842))));
}
// meal 66264
Value w11345(const Call& c) { (void)c;     Value t166447 = c[0]; if (t166447.undef()) t166447 = Value(object()); Value o_71077 = t166447; 
return Value(function(w11346, "", 1, {o_71077}, 0));
}
// function 67969
static Sleeper g11386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71194 = c[0]; 
Value o_71195 = ({ const Value t167083 = S44_71194; ({ const Value t167084[] = {TX(1131)}; invoke(t167083, NM(1129), SITE(104531), t167084, uint32_t(1)); }); }); Value d_71196 = ({ const Value t167085 = S44_71194; ({ const Value t167086[] = {({ const Value t167087[] = {S44_71194}; call(G.breed_2154, undefined, t167087, uint32_t(1)); }), o_71195}; invoke(t167085, NM(1130), SITE(104532), t167086, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167088 = o_71195; ({ const Value t167089[] = {get(S44_71194, NM(7), SITE(104533)), get(S44_71194, NM(493), SITE(104534))}; invoke(t167088, NM(1127), SITE(104535), t167089, uint32_t(2)); }); })});
Value b_71197 = ({ const Value t167090 = S44_71194; ({ const Value t167091[] = {TX(1279), add(get(S44_71194, NM(7), SITE(104536)), Value(0.8)), Value((num(get(S44_71194, NM(493), SITE(104537))) - 0.05))}; invoke(t167090, NM(411), SITE(104538), t167091, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167092 = o_71195; ({ const Value t167093[] = {TX(1235), Value(1.6), made(SHAPE(298), {TX(1259), Value(1.0)})}; invoke(t167092, NM(1131), SITE(104539), t167093, uint32_t(3)); }); })});
(void)({ const bool t167094 = true; set(d_71196, NM(1132), Value(t167094), SITE(104540)); t167094; });
(void)(co_await Each{({ const Value t167095 = d_71196; ({ const Value t167096[] = {add(get(S44_71194, NM(7), SITE(104541)), Value(0.35)), Value((num(get(S44_71194, NM(493), SITE(104542))) - 0.06))}; invoke(t167095, NM(1127), SITE(104543), t167096, uint32_t(2)); }); })});
(void)({ const double t167097 = 1.0; set(d_71196, NM(370), Value(t167097), SITE(104544)); t167097; });
(void)({ const double t167098 = 0.9; set(d_71196, NM(990), Value(t167098), SITE(104545)); t167098; });
(void)({ const Value t167099 = S44_71194; ({ const Value t167100[] = {TX(1369), Value((-24.0)), d_71196}; invoke(t167099, NM(1113), SITE(104546), t167100, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167101 = o_71195; ({ const Value t167102[] = {TX(1209), ({ const Value t167103 = S44_71194; ({ const Value t167104[] = {Value(5.0), Value(9.0)}; invoke(t167103, NM(126), SITE(104547), t167104, uint32_t(2)); }); })}; invoke(t167101, NM(1131), SITE(104548), t167102, uint32_t(2)); }); })});
(void)({ const double t167105 = 0.0; set(d_71196, NM(990), Value(t167105), SITE(104549)); t167105; });
(void)(co_await Each{({ const Value t167106 = o_71195; ({ const Value t167107[] = {TX(1234), Value(1.4)}; invoke(t167106, NM(1131), SITE(104550), t167107, uint32_t(2)); }); })});
(void)({ const bool t167108 = true; set(b_71197, NM(1135), Value(t167108), SITE(104551)); t167108; });
(void)({ const bool t167109 = false; set(d_71196, NM(1132), Value(t167109), SITE(104552)); t167109; });
(void)(co_await Each{({ const Value t167110 = o_71195; invoke(t167110, NM(143), SITE(104553), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68405
static Sleeper g11422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71296 = c[0]; 
Value s2_71297 = ({ const Value t167960 = S44_71296; ({ const Value t167961[] = {TX(13), TX(9)}; invoke(t167960, NM(1128), SITE(105146), t167961, uint32_t(2)); }); }); Value a2_71298 = ({ const Value t167962 = S44_71296; ({ const Value t167963[] = {TX(1131), s2_71297}; invoke(t167962, NM(1129), SITE(105147), t167963, uint32_t(2)); }); });
(void)({ const Value t167966 = ({ const Value t167964 = S44_71296; ({ const Value t167965[] = {TX(11927), TX(11928), TX(513)}; invoke(t167964, NM(1128), SITE(105148), t167965, uint32_t(3)); }); }); set(a2_71298, NM(510), t167966, SITE(105149)); t167966; });
(void)({ const double t167967 = 2.0; set(a2_71298, NM(297), Value(t167967), SITE(105150)); t167967; });
(void)({ const Value t167968 = TX(1380); set(a2_71298, NM(469), t167968, SITE(105151)); t167968; });
(void)({ const Value t167969 = TX(1389); set(a2_71298, NM(84), t167969, SITE(105152)); t167969; });
(void)(co_await Each{({ const Value t167970 = a2_71298; ({ const Value t167971[] = {get(S44_71296, NM(7), SITE(105153)), get(S44_71296, NM(493), SITE(105154))}; invoke(t167970, NM(1127), SITE(105155), t167971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167972 = a2_71298; ({ const Value t167973[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t167972, NM(1131), SITE(105156), t167973, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167974 = a2_71298; ({ const Value t167975[] = {TX(1381), Value(5.0), made(SHAPE(181), {TX(1663)})}; invoke(t167974, NM(1131), SITE(105157), t167975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167976 = a2_71298; ({ const Value t167977[] = {TX(925), Value(1.6)}; invoke(t167976, NM(1131), SITE(105158), t167977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167978 = a2_71298; ({ const Value t167979[] = {Value((equal(s2_71297, TX(13)) ? 1.0 : (-1.0)))}; invoke(t167978, NM(143), SITE(105159), t167979, uint32_t(1)); }); })});
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 69558
static Sleeper g11482(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71486 = c[0]; Value t168879 = c[1]; if (t168879.undef()) t168879 = Value(2.0); Value secs2_71487 = t168879; Value t168880 = c[2]; if (t168880.undef()) t168880 = Value(object()); Value o_71488 = t168880; 
if (truthy(({ const bool t168881 = !truthy(get(self, NM(664), SITE(105834))); !t168881 ? Value(t168881) : get(get(self, NM(1083), SITE(105835)), NM(1126), SITE(105836)); }))) {
{
if (truthy(({ const Value t168882 = G.NOAIR_2199; ({ const Value t168883[] = {pose4_71486}; invoke(t168882, NM(84), SITE(105837), t168883, uint32_t(1)); }); }))) {
{
(void)(pose4_71486 = TX(499));
(void)(o_71488 = ({ Obj* t168884 = object(2); copyInto(t168884, o_71488); t168884->put(NM(84), ({ 0.0; undefined; })); Value{t168884}; }));
}
} else {
(void)(pose4_71486 = ({ const Value t168886 = ({ Value t168885 = G.SIP_2200; element(t168885, pose4_71486); }); truthy(t168886) ? t168886 : pose4_71486; }));
}
}
}
const Value t168887 = o_71488; needObject(t168887); Value dir_71489 = get(t168887, NM(370), SITE(105838)); Value t168888 = get(t168887, NM(3), SITE(105839)); if (t168888.undef()) t168888 = Value(90.0); Value most2_71490 = t168888; Value more8_71491 = restOf(t168887, {NM(370), NM(3)});
if ((equal(pose4_71486, TX(1122)) && equal(get(o_71488, NM(84), SITE(105840)), TX(1136)))) {
(void)({ const Value t168889 = get(self, NM(846), SITE(105841)); ({ const Value t168890[] = {TX(4721), Value((-30.0)), self, Value(0.8)}; invoke(t168889, NM(1113), SITE(105842), t168890, uint32_t(4)); }); });
}
if (truthy(dir_71489)) {
(void)({ const Value t168891 = dir_71489; set(self, NM(370), t168891, SITE(105843)); t168891; });
}
if (({ Value t168892 = get(self, NM(361), SITE(105844)); !equal(t168892, pose4_71486); })) {
(void)({ const double t168893 = 0.0; set(self, NM(174), Value(t168893), SITE(105845)); t168893; });
}
(void)({ const Value t168894 = pose4_71486; set(self, NM(361), t168894, SITE(105846)); t168894; });
Value was_71492 = Value(object());
for (Keys t168895(more8_71491); t168895.next();) { Value k_71494 = t168895.now();
{
(void)({ const Value t168896 = element(self, k_71494); put(was_71492, k_71494, t168896); t168896; });
(void)({ const Value t168897 = element(more8_71491, k_71494); put(self, k_71494, t168897); t168897; });
}
}
Value t_71493 = Value(0.0);
while ((equal(Value(kindOf(secs2_71487)), TX(543)) ? (!truthy(call(secs2_71487, undefined, nullptr, uint32_t(0))) && less(t_71493, most2_71490, 0)) : less(t_71493, secs2_71487, 0))) {
(void)(t_71493 = ({ Value t168898 = t_71493; add(t168898, (co_await Rest{undefined})); }));
}
(void)({ const Value t168899 = global(NM(50), SITE(105847)); ({ const Value t168900[] = {self, was_71492}; invoke(t168899, NM(55), SITE(105848), t168900, uint32_t(2)); }); });
if (!truthy(get(o_71488, NM(1123), SITE(105849)))) {
{
(void)({ const Value t168902 = ({ const Value t168901 = get(self, NM(723), SITE(105850)); truthy(t168901) ? t168901 : TX(500); }); set(self, NM(361), t168902, SITE(105851)); t168902; });
(void)({ const double t168903 = 0.0; set(self, NM(174), Value(t168903), SITE(105852)); t168903; });
}
}
co_return undefined;
}
Value w11482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 69589
static Sleeper g11484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168909 = c[0]; if (t168909.undef()) t168909 = Value(0.0); Value side8_71497 = t168909; Value t168910 = c[1]; if (t168910.undef()) t168910 = Value(object()); Value o_71498 = t168910; 
{ double n3_71499 = 0.0;
for (; (n3_71499 < 3.0); (n3_71499 = (n3_71499 + 1.0))) {
{
const Value t168912 = listOf(get(get(self, NM(1083), SITE(105857)), NM(603), SITE(105858))); Value a2_71500 = element(t168912, 0.0); Value b_71501 = element(t168912, 1.0); Value sd_71502 = ({ const Value t168914 = side8_71497; truthy(t168914) ? t168914 : Value((({ double t168913 = (num(get(self, NM(7), SITE(105859))) - num(a2_71500)); (t168913 < (num(b_71501) - num(get(self, NM(7), SITE(105860))))); }) ? (-1.0) : 1.0)); }); Value X0_71503 = (less(sd_71502, Value(0.0), 0) ? ({ const Value t168915[] = {Value((-75.0)), Value((num(a2_71500) - 2.5))}; call(G.max9_2189, undefined, t168915, uint32_t(2)); }) : ({ const Value t168916[] = {Value(75.0), add(b_71501, Value(2.5))}; call(G.min9_2188, undefined, t168916, uint32_t(2)); })); Value z0_71504 = ({ const Value t168917 = get(o_71498, NM(493), SITE(105861)); !t168917.none() ? t168917 : get(self, NM(493), SITE(105862)); });
Value X_71505 = X0_71503;
if (!truthy(get(self, NM(664), SITE(105863)))) {
{ double i_71506 = 0.0;
for (; truthy(({ const bool t168920 = (i_71506 < 6.0); !t168920 ? Value(t168920) : ({ const Value t168919[] = {get(self, NM(1083), SITE(105864)), self, X_71505, z0_71504, made(SHAPE(1771), {Value(false)})}; call(G.touch_7519, undefined, t168919, uint32_t(5)); }); })); (i_71506 = (i_71506 + 1.0))) {
(void)(X_71505 = ({ Value t168921 = X_71505; add(t168921, Value((num(sd_71502) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t168922 = self; ({ const Value t168923[] = {X_71505, ({ const Value t168924 = get(o_71498, NM(493), SITE(105865)); !t168924.none() ? t168924 : (truthy(get(self, NM(664), SITE(105868))) ? get(G.Z2_2196, NM(496), SITE(105866)) : get(self, NM(493), SITE(105867))); }), o_71498}; invoke(t168922, NM(1127), SITE(105869), t168923, uint32_t(3)); }); })});
if ((({ Value t168925 = get(self, NM(7), SITE(105870)); less(t168925, Value((num(element(get(get(self, NM(1083), SITE(105871)), NM(603), SITE(105872)), 0.0)) - 1.0)), 0); }) || ({ Value t168926 = get(self, NM(7), SITE(105873)); less(t168926, add(element(get(get(self, NM(1083), SITE(105874)), NM(603), SITE(105875)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t168927 = true; set(self, NM(1135), Value(t168927), SITE(105876)); t168927; });
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72180
Value w11743(const Call& c) { Globals& G = *now_; (void)c;   const double s2_72712 = num(c.fn->held_()[0]);  Value q3_72717 = c[0]; 
return Value((((!equal(get(q3_72717, NM(83), SITE(108197)), TX(616)) && !equal(get(q3_72717, NM(83), SITE(108198)), TX(642))) && !equal(get(q3_72717, NM(83), SITE(108199)), TX(623))) || (equal(get(q3_72717, NM(83), SITE(108200)), TX(642)) && (std::fabs(({ double t171898 = (num(get(q3_72717, NM(103), SITE(108201))) - s2_72712); (t171898 + G.SIGN2_2240); })) < 40.0))));
}
// function 72353
Value w11763(const Call& c) { (void)c;   const Value K2_72829 = c.fn->held_()[0]; const Value p_72836 = c.fn->held_()[1]; const Value q2_72835 = c.fn->held_()[2];   
return ({ const Value t172146 = K2_72829; ({ const Value t172147[] = {get(p_72836, NM(152), SITE(108474)), get(q2_72835, NM(477), SITE(108475)), get(q2_72835, NM(493), SITE(108476)), get(p_72836, NM(171), SITE(108477))}; invoke(t172146, NM(1152), SITE(108478), t172147, uint32_t(4)); }); });
}
// Pen 72572
Value w11783(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2405;
}
// function 73155
Value w11878(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73217 = c.fn->held_()[0]; const Value ph_73215 = c.fn->held_()[1]; const double d_73219 = num(c.fn->held_()[2]);  Value x_73223 = c[0]; Value y_73224 = c[1]; 
double a2_73225 = 0.0;
Value m3_73226 = ({ const Value t172733[] = {({ double t172734 = (num(x_73223) * 0.8); add(Value(t172734), element(element(l_73217, 0.0), 5.0)); }), Value(({ double t172735 = (num(y_73224) * 0.8); (t172735 + (num(ph_73215) * 0.012)); }))}; call(G.fb_2264, undefined, t172733, uint32_t(2)); }); Value m22_73227 = ({ const Value t172736[] = {Value((num(x_73223) * 1.9)), ({ double t172737 = (num(y_73224) * 1.9); add(Value(t172737), element(element(l_73217, 0.0), 5.0)); })}; call(G.fb_2264, undefined, t172736, uint32_t(2)); });
for (Walk t172738(l_73217); t172738.next();) { const Value t172739 = listOf(t172738.now()); Value hx7_73228 = element(t172739, 0.0); Value hy2_73229 = element(t172739, 1.0); Value L5_73230 = element(t172739, 2.0); Value drop4_73231 = element(t172739, 3.0); Value w_73232 = element(t172739, 4.0); Value s2_73233 = element(t172739, 5.0); Value k_73234 = element(t172739, 6.0);
{
double t_73235 = (((num(x_73223) - num(hx7_73228)) * d_73219) / num(L5_73230));
if (((t_73235 < (-0.16)) || (t_73235 > 1.05))) {
continue;
}
double p_73236 = Jmax(0.0, t_73235); double yc_73237 = ({ double t172740 = (num(hy2_73229) - ((num(drop4_73231) * (1.0 - std::exp(((-1.7) * p_73236)))) / 0.82)); (t172740 + ((t_73235 < 0.1) ? (((((0.5 * (0.1 - t_73235)) * (0.1 - t_73235)) * 8.0) * num(w_73232)) * 6.0) : 0.0)); }); double W_2_73238 = (num(w_73232) * ((1.0 - (0.1 * p_73236)) + ((0.9 * p_73236) * p_73236))); double v_73239 = (({ double t172741 = (num(y_73224) - yc_73237); (t172741 + (0.03 * num(m3_73226))); }) / W_2_73238);
if (((v_73239 < (-2.6)) || (v_73239 > 3.4))) {
continue;
}
Value th2_73240 = ({ const Value t172742[] = {add(Value((t_73235 * 0.13)), s2_73233), Value((({ double t172743 = ((v_73239 * 0.17) + (0.05 * num(m22_73227))); (t172743 + (num(s2_73233) * 0.713)); }) + 0.31))}; call(G.fb_2264, undefined, t172742, uint32_t(2)); }); double tuft4_73241 = std::exp((-Jpow(((t_73235 - 0.02) / 0.11), 2.0))); Value up6_73242 = ((v_73239 > 0.0) ? ({ const Value t172744[] = {Value(0.85), Value(0.3), Value(tuft4_73241)}; call(G.mix3_265, undefined, t172744, uint32_t(3)); }) : Value(1.5)); double e_73243 = ({ double t172748 = ({ double t172746 = std::exp((((-v_73239) * v_73239) * num(up6_73242))); (t172746 * num(({ const Value t172745[] = {Value(t_73235), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t172745, uint32_t(3)); }))); }); (t172748 * (1.0 - num(({ const Value t172747[] = {Value((t_73235 + (0.2 * num(m3_73226)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t172747, uint32_t(3)); })))); });
(void)(a2_73225 = ({ double t172752 = a2_73225; (t172752 + ({ double t172751 = (num(k_73234) * e_73243); (t172751 * num(({ const Value t172749[] = {Value(({ double t172750 = (0.4 + (1.25 * num(th2_73240))); (t172750 + ((1.1 * tuft4_73241) * num(add(Value(0.7), m22_73227)))); }))}; call(G.clamp4_264, undefined, t172749, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.6) * a2_73225)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// function 73237
Value w11892(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73355 = num(c.fn->held_()[0]); const double sa_73356 = num(c.fn->held_()[1]); const Value s0_73357 = c.fn->held_()[2]; const Value s1_73358 = c.fn->held_()[3]; const Value ph_73352 = c.fn->held_()[4];  Value U2_73359 = c[0]; Value Z7_73360 = c[1]; Value lod_73361 = c[2]; 
double x_73362 = ({ double t172872 = (num(U2_73359) * ca_73355); (t172872 + (num(Z7_73360) * sa_73356)); }); double y_73363 = ({ double t172873 = ((-num(U2_73359)) * sa_73356); (t172873 + (num(Z7_73360) * ca_73355)); }); Value m3_73364 = ({ const Value t172874[] = {add(Value((x_73362 * 0.07)), s0_73357), ({ Value t172875 = add(Value((y_73363 * 0.16)), s1_73358); add(t172875, Value((num(ph_73352) * 0.004))); })}; call(G.fb_2264, undefined, t172874, uint32_t(2)); }); Value n3_73365 = ({ const Value t172876[] = {add(Value((x_73362 * 0.22)), s1_73358), Value(((y_73363 * 0.55) + (0.2 * num(m3_73364))))}; call(G.fb_2264, undefined, t172876, uint32_t(2)); }); Value f3_73366 = ({ const Value t172877[] = {Value((x_73362 * 0.8)), add(Value((y_73363 * 2.2)), s0_73357)}; call(G.fb_2264, undefined, t172877, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172878[] = {Value(({ double t172879 = (0.8 + (0.38 * num(m3_73364))); (t172879 + ((0.22 * num(n3_73365)) * num(lod_73361))); }))}; call(G.clamp4_264, undefined, t172878, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172880[] = {Value(({ double t172882 = ({ double t172881 = (0.4 + (0.6 * num(m3_73364))); (t172881 + ((0.42 * num(n3_73365)) * num(lod_73361))); }); (t172882 + ((0.12 * num(f3_73366)) * num(lod_73361))); }))}; call(G.clamp4_264, undefined, t172880, uint32_t(1)); }));
return undefined;
}
// relight 74162
static Sleeper g11941(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t173463(({ Arr* t173464 = array(1); spread(t173464, ({ const Value t173465 = get(self, NM(663), SITE(108988)); invoke(t173465, NM(1411), SITE(108989), nullptr, uint32_t(0)); })); Value{t173464}; })); t173463.next();) { Value q2_73640 = t173463.now();
{
if ((((!truthy(get(q2_73640, NM(60), SITE(108990))) || !truthy(get(q2_73640, NM(907), SITE(108991)))) || ({ Value t173466 = get(q2_73640, NM(3167), SITE(108992)); !equal(t173466, get(self, NM(126), SITE(108993))); })) || !truthy(get(q2_73640, NM(189), SITE(108994))))) {
continue;
}
(void)({ const Value t173467 = made(SHAPE(1843), {q2_73640, Value(0.0)}); set(self, NM(3158), t173467, SITE(108995)); t173467; });
(void)({ const Value t173468 = self; ({ const Value t173469[] = {q2_73640}; invoke(t173468, NM(190), SITE(108996), t173469, uint32_t(1)); }); });
Value h4_73641 = get(self, NM(1869), SITE(108997)); Value now4_73642 = ({ Arr* t173470 = array(6); spread(t173470, ({ const Value t173471 = get(self, NM(3161), SITE(108998)); ({ const Value t173472[] = {Value(function(w11942, "", 2, {}, 2))}; invoke(t173471, NM(70), SITE(108999), t173472, uint32_t(1)); }); })); t173470->push(Value((90.0 * num(get(h4_73641, NM(1240), SITE(109000)))))); t173470->push(Value((90.0 * num(get(h4_73641, NM(1241), SITE(109001)))))); t173470->push(Value((90.0 * num(get(h4_73641, NM(1242), SITE(109002)))))); t173470->push(Value((200.0 * num(get(h4_73641, NM(870), SITE(109003)))))); t173470->push(Value((200.0 * num(get(h4_73641, NM(1243), SITE(109004)))))); Value{t173470}; });
Value u_73643 = ({ const Value t173473 = self; ({ const Value t173474[] = {q2_73640, Value(true)}; invoke(t173473, NM(654), SITE(109005), t173474, uint32_t(2)); }); });
if (truthy(({ const Value t173480 = ({ const Value t173477 = ({ const Value t173476 = get(q2_73640, NM(3169), SITE(109006)); !truthy(t173476) ? t173476 : Value(({ Value t173475 = get(get(q2_73640, NM(3169), SITE(109007)), NM(267), SITE(109008)); equal(t173475, get(q2_73640, NM(60), SITE(109009))); })); }); !truthy(t173477) ? t173477 : Value((std::fabs((num(u_73643) - num(get(q2_73640, NM(125), SITE(109010))))) < 0.02)); }); !truthy(t173480) ? t173480 : ({ const Value t173478 = now4_73642; ({ const Value t173479[] = {Value(function(w11943, "", 2, {q2_73640}, 2))}; invoke(t173478, NM(597), SITE(109011), t173479, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t173481 = null; set(self, NM(3158), t173481, SITE(109012)); t173481; });
continue;
}
}
(void)({ const Value t173482 = now4_73642; set(q2_73640, NM(3169), t173482, SITE(109013)); t173482; });
(void)({ const Value t173483 = get(q2_73640, NM(60), SITE(109014)); set(now4_73642, NM(267), t173483, SITE(109015)); t173483; });
Value img_73644 = ({ const Value t173484 = self; ({ const Value t173485[] = {q2_73640}; invoke(t173484, NM(931), SITE(109016), t173485, uint32_t(1)); }); });
if (truthy(img_73644)) {
{
(void)({ const Value t173486[] = {get(q2_73640, NM(60), SITE(109017)), get(q2_73640, NM(129), SITE(109018)), u_73643, get(img_73644, NM(235), SITE(109019)), get(self, NM(3161), SITE(109020)), get(self, NM(1869), SITE(109021)), Value(0.0), Value(({ Value t173487 = get(q2_73640, NM(863), SITE(109022)); (num(t173487) * num(get(q2_73640, NM(1252), SITE(109023)))); }))}; call(G.tint3_7540, undefined, t173486, uint32_t(8)); });
(void)({ const Value t173488 = self; ({ const Value t173489[] = {q2_73640, made(SHAPE(1844), {q2_73640, img_73644, get(get(self, NM(3158), SITE(109024)), NM(126), SITE(109025)), u_73643})}; invoke(t173488, NM(233), SITE(109026), t173489, uint32_t(2)); }); });
}
}
(void)({ const Value t173490 = null; set(self, NM(3158), t173490, SITE(109027)); t173490; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gritted 75412
Value w12000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_73979 = get(self, NM(500), SITE(110222)); Value s2_73980 = get(self, NM(103), SITE(110223));
return (truthy(({ const Value t174750 = ({ const Value t174747 = get(self, NM(294), SITE(110226)); truthy(t174747) ? t174747 : Value(!truthy(({ Value t174745; t174745 = ({ const Value t174746 = w_73979; if (t174746.none()) goto L174744; get(t174746, NM(42), SITE(110227)); }); L174744: t174745; }))); }); truthy(t174750) ? t174750 : Value(!truthy(({ const Value t174748 = global(NM(305), SITE(110228)); ({ const Value t174749[] = {s2_73980}; invoke(t174748, NM(1335), SITE(110229), t174749, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t174738[] = {Value((std::fabs(({ Value t174743 = ({ const Value t174739 = w_73979; ({ const Value t174740[] = {add(s2_73980, Value(20.0))}; invoke(t174739, NM(42), SITE(110224), t174740, uint32_t(1)); }); }); (num(t174743) - num(({ const Value t174741 = w_73979; ({ const Value t174742[] = {Value((num(s2_73980) - 20.0))}; invoke(t174741, NM(42), SITE(110225), t174742, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t174738, uint32_t(3)); }));
}
// swarm 76471
Value w12090(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74397 = num(c.fn->held_()[0]); const Value css12_74373 = c.fn->held_()[1]; const Value mixc18_74374 = c.fn->held_()[2]; const Value L5_74375 = c.fn->held_()[3]; const Value air_74389 = c.fn->held_()[4]; const Value c2_74372 = c.fn->held_()[5]; const Value time_74377 = c.fn->held_()[6]; const Value q2_74371 = c.fn->held_()[7]; const double slim4_74386 = num(c.fn->held_()[8]); const double m3_74380 = num(c.fn->held_()[9]); const Value K2_74370 = c.fn->held_()[10]; const Value z_74379 = c.fn->held_()[11]; const Value G22_74381 = c.fn->held_()[12];  Value front7_74411 = c[0]; 
if ((dusty2_74397 < 0.05)) {
return undefined;
}
double n3_74412 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111411)), NM(802), SITE(111412)))) + 8.0));
(void)({ const Value t176262 = ({ const Value t176260[] = {({ const Value t176261[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74375, NM(579), SITE(111413)), Value((num(air_74389) * 0.6))}; call(mixc18_74374, undefined, t176261, uint32_t(3)); }), Value((0.95 * dusty2_74397))}; call(css12_74373, undefined, t176260, uint32_t(2)); }); set(c2_74372, NM(27), t176262, SITE(111414)); t176262; });
(void)({ const Value t176263 = c2_74372; invoke(t176263, NM(119), SITE(111415), nullptr, uint32_t(0)); });
{ double i_74413 = 0.0;
for (; (i_74413 < n3_74412); (i_74413 = (i_74413 + 1.0))) {
{
double w_74414 = (1.9 / (1.0 + (0.5 * num(({ const Value t176265[] = {Value(i_74413), Value(81.0)}; call(G.hash_268, undefined, t176265, uint32_t(2)); }))))); double a2_74415 = ({ double t176268 = (num(time_74377) * w_74414); (t176268 + ({ Value t176267 = ({ const Value t176266[] = {Value(i_74413), Value(82.0)}; call(G.hash_268, undefined, t176266, uint32_t(2)); }); (num(t176267) * G.TAU27_2380); })); }); bool F6_74416 = (std::sin(a2_74415) > 0.0);
if (!equal(Value(F6_74416), front7_74411)) {
continue;
}
double h4_74417 = ({ double t176271 = (150.0 * Jpow(num(({ const Value t176269[] = {Value(i_74413), Value(83.0)}; call(G.hash_268, undefined, t176269, uint32_t(2)); })), 1.7)); (t176271 + (12.0 * std::sin(({ double t176270 = (num(time_74377) * 0.8); (t176270 + i_74413); })))); }); double R6_74418 = (((({ Value t176273 = get(q2_74371, NM(61), SITE(111416)); (num(t176273) * (1.2 + (1.5 * num(({ const Value t176272[] = {Value(i_74413), Value(84.0)}; call(G.hash_268, undefined, t176272, uint32_t(2)); }))))); }) + (0.16 * h4_74417)) * slim4_74386) + 6.0); Value x_74419 = add(f12084(Value(h4_74417), K2_74370, q2_74371, time_74377, z_74379), Value(((std::cos(a2_74415) * R6_74418) * m3_74380))); double y_74420 = (num(f12085(Value(h4_74417), K2_74370, G22_74381, z_74379)) - (((std::sin(a2_74415) * R6_74418) * 0.16) * m3_74380)); double s2_74421 = Jmax(0.7, ({ double t176275 = ((1.2 + (3.0 * num(({ const Value t176274[] = {Value(i_74413), Value(85.0)}; call(G.hash_268, undefined, t176274, uint32_t(2)); })))) * m3_74380); (t176275 * (less(get(q2_74371, NM(493), SITE(111417)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74422 = ({ double t176276 = (num(time_74377) * 5.0); (t176276 + i_74413); });
(void)({ const Value t176277 = c2_74372; ({ const Value t176278[] = {add(x_74419, Value((std::cos(b_74422) * s2_74421))), Value((y_74420 + (std::sin(b_74422) * s2_74421)))}; invoke(t176277, NM(326), SITE(111418), t176278, uint32_t(2)); }); });
(void)({ const Value t176279 = c2_74372; ({ const Value t176280[] = {Value((num(x_74419) - ((std::sin(b_74422) * s2_74421) * 0.4))), Value((y_74420 + ((std::cos(b_74422) * s2_74421) * 0.4)))}; invoke(t176279, NM(276), SITE(111419), t176280, uint32_t(2)); }); });
(void)({ const Value t176281 = c2_74372; ({ const Value t176282[] = {Value((num(x_74419) - (std::cos(b_74422) * s2_74421))), Value((y_74420 - (std::sin(b_74422) * s2_74421)))}; invoke(t176281, NM(276), SITE(111420), t176282, uint32_t(2)); }); });
(void)({ const Value t176283 = c2_74372; invoke(t176283, NM(277), SITE(111421), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176284 = c2_74372; invoke(t176284, NM(204), SITE(111422), nullptr, uint32_t(0)); });
if (truthy(({ const Value t176285 = front7_74411; !truthy(t176285) ? t176285 : Value(less(get(q2_74371, NM(493), SITE(111423)), Value(460.0), 0)); }))) {
{
Value a2_74423 = ({ double t176286 = (num(time_74377) * 0.9); add(Value(t176286), get(q2_74371, NM(492), SITE(111424))); }); double F6_74424 = std::sin(num(a2_74423));
if ((F6_74424 > 0.0)) {
{
double h4_74425 = (34.0 + (18.0 * std::sin((num(time_74377) * 0.5)))); Value x_74426 = ({ Value t176287 = f12084(Value(h4_74425), K2_74370, q2_74371, time_74377, z_74379); add(t176287, Value(((std::cos(num(a2_74423)) * ((num(get(q2_74371, NM(61), SITE(111425))) * 1.8) + 8.0)) * m3_74380))); }); double k_74427 = Jmax(3.4, (m3_74380 * 1.7));
(void)({ const Value t176288 = c2_74372; invoke(t176288, NM(35), SITE(111426), nullptr, uint32_t(0)); });
(void)({ const Value t176289 = c2_74372; ({ const Value t176290[] = {x_74426, Value((num(f12085(Value(h4_74425), K2_74370, G22_74381, z_74379)) - ((F6_74424 * 5.0) * m3_74380)))}; invoke(t176289, NM(187), SITE(111427), t176290, uint32_t(2)); }); });
(void)({ const Value t176291 = c2_74372; ({ const Value t176292[] = {Value((0.4 * std::sin(num(time_74377))))}; invoke(t176291, NM(279), SITE(111428), t176292, uint32_t(1)); }); });
Value col_74428 = ({ const Value t176293[] = {({ const Value t176294[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74375, NM(579), SITE(111429)), Value((num(air_74389) * 0.5))}; call(mixc18_74374, undefined, t176294, uint32_t(3)); })}; call(css12_74373, undefined, t176293, uint32_t(1)); });
(void)({ const Value t176295 = K2_74370; ({ const Value t176296[] = {c2_74372, TX(906), Value(0.0), Value(k_74427), Value(k_74427), made(SHAPE(1864), {Value(((std::cos(num(a2_74423)) > 0.0) ? (-1.0) : 1.0)), time_74377, col_74428, col_74428, ({ const Value t176297[] = {({ const Value t176298[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74375, NM(579), SITE(111430)), Value((num(air_74389) * 0.5))}; call(mixc18_74374, undefined, t176298, uint32_t(3)); })}; call(css12_74373, undefined, t176297, uint32_t(1)); }), ({ const Value t176299[] = {({ const Value t176300[] = {get(L5_74375, NM(49), SITE(111431)), get(L5_74375, NM(579), SITE(111432)), air_74389}; call(mixc18_74374, undefined, t176300, uint32_t(3)); }), Value(0.5)}; call(css12_74373, undefined, t176299, uint32_t(2)); }), time_74377, Value(0.5)})}; invoke(t176295, NM(1605), SITE(111433), t176296, uint32_t(6)); }); });
(void)({ const Value t176301 = c2_74372; invoke(t176301, NM(40), SITE(111434), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// wallfan 78154
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value p_75614 = c[0]; Value s2_75615 = c[1]; 
(void)({ const Value t178554 = p_75614; ({ const Value t178555[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1840), Value(0.03)}; invoke(t178554, NM(117), SITE(113189), t178555, uint32_t(3)); }); });
(void)({ const Value t178556 = p_75614; ({ const Value t178557[] = {Value(0.0), Value(0.0), Value(0.21), TX(12161), TX(12099), Value(0.012)}; invoke(t178556, NM(171), SITE(113190), t178557, uint32_t(6)); }); });
(void)({ const Value t178558 = p_75614; ({ const Value t178559[] = {Value(0.0), Value(0.0), Value(function(w12228, "", 1, {}, 2)), ({ const Value t178560 = get(s2_75615, NM(60), SITE(113191)); truthy(t178560) ? t178560 : Value(0.0); })}; invoke(t178558, NM(664), SITE(113192), t178559, uint32_t(4)); }); });
for (Walk t178561(listed({Value(0.07), Value(0.14)})); t178561.next();) { Value r4_75620 = t178561.now();
(void)({ const Value t178562 = p_75614; ({ const Value t178563[] = {Value(0.0), Value(0.0), r4_75620, Value(0.0), Value(G.TAU29_2397), TX(12162), Value(0.006)}; invoke(t178562, NM(275), SITE(113193), t178563, uint32_t(7)); }); });
}
(void)({ const Value t178564 = p_75614; ({ const Value t178565[] = {Value(0.0), Value(0.0), Value(0.035), TX(1840)}; invoke(t178564, NM(171), SITE(113194), t178565, uint32_t(4)); }); });
Value u_75616 = ({ const Value t178566 = get(s2_75615, NM(174), SITE(113195)); truthy(t178566) ? t178566 : Value(0.0); });
(void)({ const Value t178567 = get(p_75614, NM(7), SITE(113196)); invoke(t178567, NM(119), SITE(113197), nullptr, uint32_t(0)); });
(void)({ const Value t178568 = get(p_75614, NM(7), SITE(113198)); ({ const Value t178569[] = {Value(0.04), Value((-0.17))}; invoke(t178568, NM(326), SITE(113199), t178569, uint32_t(2)); }); });
{ double n3_75621 = 1.0;
for (; (n3_75621 < 6.0); (n3_75621 = (n3_75621 + 1.0))) {
(void)({ const Value t178571 = get(p_75614, NM(7), SITE(113200)); ({ const Value t178572[] = {Value((0.04 + (n3_75621 * 0.045))), Value(({ double t178575 = ((-0.17) - (n3_75621 * 0.012)); (t178575 + (({ double t178574 = (std::sin(({ double t178573 = (num(u_75616) * 13.0); (t178573 - (n3_75621 * 1.3)); })) * 0.012); (t178574 * n3_75621); }) * 0.5)); }))}; invoke(t178571, NM(276), SITE(113201), t178572, uint32_t(2)); }); });
} }
(void)({ const Value t178576 = p_75614; ({ const Value t178577[] = {TX(12163), Value(0.014)}; invoke(t178576, NM(190), SITE(113202), t178577, uint32_t(2)); }); });
return undefined;
}
// laptop 78308
Value w12255(const Call& c) { (void)c;     Value p_75705 = c[0]; 
(void)({ const Value t178836 = p_75705; ({ const Value t178837[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4223)}; invoke(t178836, NM(61), SITE(113349), t178837, uint32_t(5)); }); });
(void)({ const Value t178838 = p_75705; ({ const Value t178839[] = {Value(0.17), Value(0.018), Value(function(w12256, "", 1, {}, 2)), Value((-0.25))}; invoke(t178838, NM(664), SITE(113350), t178839, uint32_t(4)); }); });
return undefined;
}
// spud 78370
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value p_75731 = c[0]; Value t178909 = c[1]; if (t178909.undef()) t178909 = Value(0.05); Value r4_75732 = t178909; Value done2_75733 = c[2]; 
(void)({ const Value t178910 = p_75731; ({ const Value t178911[] = {Value(0.0), Value(0.0), Value((num(r4_75732) * 1.25)), r4_75732, (truthy(done2_75733) ? TX(12236) : G.SPUD_2475), G.INK5_2470, Value(0.004)}; invoke(t178910, NM(549), SITE(113383), t178911, uint32_t(7)); }); });
for (Walk t178912(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t178912.next();) { const Value t178913 = listOf(t178912.now()); Value a2_75734 = element(t178913, 0.0); Value b_75735 = element(t178913, 1.0);
(void)({ const Value t178914 = p_75731; ({ const Value t178915[] = {Value((num(a2_75734) * num(r4_75732))), Value((num(b_75735) * num(r4_75732))), Value((num(r4_75732) * 0.1)), (truthy(done2_75733) ? TX(6653) : TX(12237)), Value(0.0)}; invoke(t178914, NM(171), SITE(113384), t178915, uint32_t(5)); }); });
}
return undefined;
}
// leaf 78374
Value w12275(const Call& c) { (void)c;     Value p_75736 = c[0]; Value h4_75737 = c[1]; 
(void)({ const Value t178916 = p_75736; ({ const Value t178917[] = {glue({TX(1918), Value((num(h4_75737) * 0.1)), TX(67), Value((num(h4_75737) * 0.5)), TX(67), Value(((-num(h4_75737)) * 0.08)), TX(67), h4_75737}), Value(0.0), TX(12238), Value(0.012)}; invoke(t178916, NM(550), SITE(113385), t178917, uint32_t(4)); }); });
for (Walk t178918(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t178918.next();) { const Value t178919 = listOf(t178918.now()); Value y_75738 = element(t178919, 0.0); Value d_75739 = element(t178919, 1.0);
(void)({ const Value t178920 = p_75736; ({ const Value t178921[] = {glue({TX(4367), Value((num(h4_75737) * num(y_75738))), TX(12239), Value(((num(d_75739) * num(h4_75737)) * 0.16)), TX(67), Value((num(h4_75737) * 0.16)), TX(67), Value(((num(d_75739) * num(h4_75737)) * 0.34)), TX(67), Value((num(h4_75737) * 0.04)), TX(12239), Value((((-num(d_75739)) * num(h4_75737)) * 0.14)), TX(67), Value(((-num(h4_75737)) * 0.16)), TX(67), Value((((-num(d_75739)) * num(h4_75737)) * 0.34)), TX(67), Value(((-num(h4_75737)) * 0.04)), TX(4007)}), TX(4660), TX(12240), Value(0.005)}; invoke(t178920, NM(550), SITE(113386), t178921, uint32_t(4)); }); });
}
return undefined;
}
// stubs 78754
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75886 = c[0]; 
return Value(!!truthy(({ const Value t179233 = element(G.OUT2_2492, place9_75886); !truthy(t179233) ? t179233 : ({ Value t179232 = G.STUBS_2497; element(t179232, element(element(G.OUT2_2492, place9_75886), 0.0)); }); })));
}
// function 80360
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76395 = c[0]; 
return ({ Arr* t180096 = array(2); spread(t180096, ({ const Value t180097[] = {({ const Value t180098[] = {element(r4_76395, 1.0)}; call(G.hex5_2553, undefined, t180098, uint32_t(1)); })}; call(G.lab_2565, undefined, t180097, uint32_t(1)); })); spread(t180096, ({ const Value t180099[] = {({ const Value t180100[] = {element(r4_76395, 2.0)}; call(G.hex5_2553, undefined, t180100, uint32_t(1)); })}; call(G.lab_2565, undefined, t180099, uint32_t(1)); })); Value{t180096}; });
}
// spotOf 81782
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value w_76958 = c[0]; Value s2_76959 = c[1]; Value t_76960 = c[2]; Value d_76961 = c[3]; Value el2_76962 = c[4]; Value here3_76963 = c[5]; 
Value a2_76964 = ({ Value t181242; t181242 = ({ const Value t181244 = get(({ const Value t181243[] = {w_76958}; call(G.heavenOf_2335, undefined, t181243, uint32_t(1)); }), NM(329), SITE(114825)); if (t181244.none()) goto L181241; get(t181244, NM(60), SITE(114826)); }); L181241: t181242; });
if (truthy(({ const Value t181246 = ({ const bool t181245 = !truthy(a2_76964); t181245 ? Value(t181245) : get(get(w_76958, NM(104), SITE(114827)), NM(1064), SITE(114828)); }); truthy(t181246) ? t181246 : Value(less(el2_76962, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_76965 = ({ const Value t181247[] = {Value(({ const double t181250 = ({ Value t181248 = get(a2_76964, NM(417), SITE(114829)); Value t181249 = get(a2_76964, NM(275), SITE(114830)); Jmax(Jmax(num(t181248), num(t181249)), (0.8 * num(get(a2_76964, NM(1267), SITE(114831))))); }); truthy(t181250) ? t181250 : 0.0; }))}; call(G.clamp4_264, undefined, t181247, uint32_t(1)); }); double back6_76966 = ({ Value t181253 = ({ const Value t181251[] = {Value((-std::cos(num(d_76961)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t181251, uint32_t(3)); }); Jmax(Jmax(num(t181253), (0.85 * num(({ const Value t181252[] = {el2_76962, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t181252, uint32_t(3)); })))), 0.55); });
return Value(({ double t181262 = ({ double t181259 = ({ double t181255 = (num(dark5_76965) * back6_76966); (t181255 * num(({ const Value t181254[] = {el2_76962, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t181254, uint32_t(3)); }))); }); (t181259 * num(({ const Value t181256[] = {({ const Value t181257[] = {get(w_76958, NM(492), SITE(114832)), Value(884.0), Value(({ double t181258 = (num(s2_76959) / 7000.0); (t181258 + (num(t_76960) * 0.8)); }))}; call(G.noise_269, undefined, t181257, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t181256, uint32_t(3)); }))); }); (t181262 * (1.0 - num(({ const Value t181260[] = {({ const Value t181261 = get(here3_76963, NM(489), SITE(114833)); truthy(t181261) ? t181261 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t181260, uint32_t(3)); })))); }));
}
// rider3 87739
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77705 = c[0]; Value x_77706 = c[1]; Value y_77707 = c[2]; Value h4_77708 = c[3]; Value lean6_77709 = c[4]; Value col_77710 = c[5]; Value board10_77711 = c[6]; 
const Value t183222 = K2_77705; needObject(t183222); Value c2_77712 = get(t183222, NM(186), SITE(116031));
(void)({ const Value t183223 = c2_77712; invoke(t183223, NM(35), SITE(116032), nullptr, uint32_t(0)); });
(void)({ const Value t183224 = c2_77712; ({ const Value t183225[] = {x_77706, y_77707}; invoke(t183224, NM(187), SITE(116033), t183225, uint32_t(2)); }); });
(void)({ const Value t183226 = c2_77712; ({ const Value t183227[] = {Value((num(lean6_77709) * 0.34))}; invoke(t183226, NM(279), SITE(116034), t183227, uint32_t(1)); }); });
(void)({ const Value t183230 = ({ const Value t183228 = K2_77705; ({ const Value t183229[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t183228, NM(555), SITE(116035), t183229, uint32_t(2)); }); }); set(c2_77712, NM(289), t183230, SITE(116036)); t183230; });
(void)({ const double t183231 = Jmax(0.8, (num(h4_77708) * 0.055)); set(c2_77712, NM(290), Value(t183231), SITE(116037)); t183231; });
(void)({ const Value t183232 = c2_77712; invoke(t183232, NM(119), SITE(116038), nullptr, uint32_t(0)); });
if (truthy(board10_77711)) {
{
(void)({ const Value t183233 = c2_77712; ({ const Value t183234[] = {Value(((-num(h4_77708)) * 0.42)), Value(0.0)}; invoke(t183233, NM(326), SITE(116039), t183234, uint32_t(2)); }); });
(void)({ const Value t183235 = c2_77712; ({ const Value t183236[] = {Value((num(h4_77708) * 0.42)), Value(0.0)}; invoke(t183235, NM(276), SITE(116040), t183236, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t183237 = c2_77712; ({ const Value t183238[] = {Value(((-num(h4_77708)) * 0.46)), Value(((-num(h4_77708)) * 0.02))}; invoke(t183237, NM(326), SITE(116041), t183238, uint32_t(2)); }); });
(void)({ const Value t183239 = c2_77712; ({ const Value t183240[] = {Value((num(h4_77708) * 0.5)), Value(((-num(h4_77708)) * 0.02))}; invoke(t183239, NM(276), SITE(116042), t183240, uint32_t(2)); }); });
(void)({ const Value t183241 = c2_77712; ({ const Value t183242[] = {Value(((-num(h4_77708)) * 0.34)), Value((num(h4_77708) * 0.05))}; invoke(t183241, NM(326), SITE(116043), t183242, uint32_t(2)); }); });
(void)({ const Value t183243 = c2_77712; ({ const Value t183244[] = {Value((num(h4_77708) * 0.56)), Value((num(h4_77708) * 0.05))}; invoke(t183243, NM(276), SITE(116044), t183244, uint32_t(2)); }); });
}
}
(void)({ const Value t183245 = c2_77712; invoke(t183245, NM(291), SITE(116045), nullptr, uint32_t(0)); });
(void)({ const Value t183250 = ({ const Value t183246 = K2_77705; ({ const Value t183247[] = {({ const Value t183248 = get(K2_77705, NM(207), SITE(116046)); ({ const Value t183249[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t183248, NM(193), SITE(116047), t183249, uint32_t(1)); }); })}; invoke(t183246, NM(555), SITE(116048), t183247, uint32_t(1)); }); }); set(c2_77712, NM(27), t183250, SITE(116049)); t183250; });
(void)({ const Value t183251 = c2_77712; ({ const Value t183252[] = {Value(((-num(h4_77708)) * 0.1)), Value(((-num(h4_77708)) * 0.45)), Value((num(h4_77708) * 0.2)), Value((num(h4_77708) * 0.45))}; invoke(t183251, NM(46), SITE(116050), t183252, uint32_t(4)); }); });
(void)({ const Value t183253 = col_77710; set(c2_77712, NM(27), t183253, SITE(116051)); t183253; });
(void)({ const Value t183254 = c2_77712; invoke(t183254, NM(119), SITE(116052), nullptr, uint32_t(0)); });
(void)({ const Value t183255 = c2_77712; ({ const Value t183256[] = {Value(0.0), Value(((-num(h4_77708)) * 0.6)), Value((num(h4_77708) * 0.15)), Value((num(h4_77708) * 0.23)), Value((num(lean6_77709) * 0.3)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183255, NM(324), SITE(116053), t183256, uint32_t(7)); }); });
(void)({ const Value t183257 = c2_77712; invoke(t183257, NM(204), SITE(116054), nullptr, uint32_t(0)); });
(void)({ const Value t183258 = c2_77712; invoke(t183258, NM(119), SITE(116055), nullptr, uint32_t(0)); });
(void)({ const Value t183259 = c2_77712; ({ const Value t183260[] = {Value(((num(h4_77708) * 0.03) * num(lean6_77709))), Value(((-num(h4_77708)) * 0.9)), Value((num(h4_77708) * 0.1)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183259, NM(275), SITE(116056), t183260, uint32_t(5)); }); });
(void)({ const Value t183266 = ({ const Value t183261 = K2_77705; ({ const Value t183262[] = {({ const Value t183263 = get(K2_77705, NM(207), SITE(116057)); ({ const Value t183264[] = {({ Value t183265 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t183265, double(i32(Jmod((num(h4_77708) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t183263, NM(193), SITE(116058), t183264, uint32_t(1)); }); })}; invoke(t183261, NM(555), SITE(116059), t183262, uint32_t(1)); }); }); set(c2_77712, NM(27), t183266, SITE(116060)); t183266; });
(void)({ const Value t183267 = c2_77712; invoke(t183267, NM(204), SITE(116061), nullptr, uint32_t(0)); });
(void)({ const Value t183268 = c2_77712; invoke(t183268, NM(40), SITE(116062), nullptr, uint32_t(0)); });
return undefined;
}
// shoreAt 88036
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value w_77833 = c[0]; Value X_77834 = c[1]; 
if ((!equal(G.shoresOf_2751, w_77833) || less(get(G.SHORES_2750, NM(111), SITE(116279)), Value(4000.0), 1))) {
{
(void)({ const Value t183639 = G.SHORES_2750; invoke(t183639, NM(530), SITE(116280), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2751 = w_77833);
}
}
Value v_77835 = ({ const Value t183640 = G.SHORES_2750; ({ const Value t183641[] = {X_77834}; invoke(t183640, NM(75), SITE(116281), t183641, uint32_t(1)); }); });
if (({ Value t183642 = v_77835; equal(t183642, ({ 0.0; undefined; })); })) {
(void)({ const Value t183643 = G.SHORES_2750; ({ const Value t183644[] = {X_77834, (v_77835 = ({ const Value t183645[] = {w_77833, X_77834}; call(G.far3_1205, undefined, t183645, uint32_t(2)); }))}; invoke(t183643, NM(76), SITE(116282), t183644, uint32_t(2)); }); });
}
return v_77835;
}
// strip2 88109
Value w12665(const Call& c) { (void)c;     Value K2_77913 = c[0]; Value l_77914 = c[1]; Value T6_77915 = c[2]; 
const Value t183730 = K2_77913; needObject(t183730); Value c2_77916 = get(t183730, NM(186), SITE(116329)); double h4_77917 = (1.9 * num(get(T6_77915, NM(302), SITE(116330)))); double full_77918 = (1.0 - (0.8 * num(get(K2_77913, NM(294), SITE(116331)))));
(void)({ const Value t183731 = c2_77916; invoke(t183731, NM(119), SITE(116332), nullptr, uint32_t(0)); });
(void)({ const Value t183732 = l_77914; ({ const Value t183733[] = {Value(function(w12666, "", 2, {c2_77916, Value(h4_77917), Value(full_77918)}, 2))}; invoke(t183732, NM(21), SITE(116333), t183733, uint32_t(1)); }); });
for (Walk t183734(({ const Value t183736 = ({ const Value t183735 = l_77914; invoke(t183735, NM(74), SITE(116334), nullptr, uint32_t(0)); }); invoke(t183736, NM(59), SITE(116335), nullptr, uint32_t(0)); })); t183734.next();) { Value p_77921 = t183734.now();
(void)({ const Value t183737 = c2_77916; ({ const Value t183738[] = {get(p_77921, NM(7), SITE(116336)), Value((num(get(p_77921, NM(8), SITE(116337))) - (0.25 * h4_77917)))}; invoke(t183737, NM(276), SITE(116338), t183738, uint32_t(2)); }); });
}
(void)({ const Value t183739 = c2_77916; invoke(t183739, NM(277), SITE(116339), nullptr, uint32_t(0)); });
(void)({ const Value t183752 = ({ const Value t183740 = K2_77913; ({ const Value t183741[] = {({ const Value t183742 = K2_77913; ({ const Value t183743[] = {get(T6_77915, NM(493), SITE(116340)), ({ const Value t183744 = K2_77913; ({ const Value t183745[] = {({ const Value t183746 = get(K2_77913, NM(207), SITE(116341)); ({ const Value t183747[] = {({ const Value t183748 = K2_77913; ({ const Value t183749[] = {({ Value t183751 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t183751, ({ double t183750 = Jmod(num(get(T6_77915, NM(127), SITE(116342))), 3.0); (t183750 + ((Jmod(num(get(T6_77915, NM(127), SITE(116343))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_77913, NM(583), SITE(116344))}; invoke(t183748, NM(556), SITE(116345), t183749, uint32_t(3)); }); })}; invoke(t183746, NM(193), SITE(116346), t183747, uint32_t(1)); }); }), Value(0.5)}; invoke(t183744, NM(584), SITE(116347), t183745, uint32_t(2)); }); })}; invoke(t183742, NM(372), SITE(116348), t183743, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_77918)))}; invoke(t183740, NM(555), SITE(116349), t183741, uint32_t(2)); }); }); set(c2_77916, NM(27), t183752, SITE(116350)); t183752; });
(void)({ const Value t183753 = c2_77916; invoke(t183753, NM(204), SITE(116351), nullptr, uint32_t(0)); });
(void)({ const Value t183754 = c2_77916; invoke(t183754, NM(119), SITE(116352), nullptr, uint32_t(0)); });
for (Walk t183755(l_77914); t183755.next();) { Value p_77922 = t183755.now();
{
(void)({ const Value t183756 = c2_77916; ({ const Value t183757[] = {get(p_77922, NM(7), SITE(116353)), get(p_77922, NM(8), SITE(116354))}; invoke(t183756, NM(326), SITE(116355), t183757, uint32_t(2)); }); });
(void)({ const Value t183758 = c2_77916; ({ const Value t183759[] = {get(p_77922, NM(7), SITE(116356)), Value((num(get(p_77922, NM(8), SITE(116357))) - h4_77917))}; invoke(t183758, NM(276), SITE(116358), t183759, uint32_t(2)); }); });
}
}
(void)({ const Value t183762 = ({ const Value t183760 = T6_77915; ({ const Value t183761[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t183760, NM(204), SITE(116359), t183761, uint32_t(1)); }); }); set(c2_77916, NM(289), t183762, SITE(116360)); t183762; });
(void)({ const double t183763 = 0.7; set(c2_77916, NM(290), Value(t183763), SITE(116361)); t183763; });
(void)({ const Value t183764 = c2_77916; invoke(t183764, NM(291), SITE(116362), nullptr, uint32_t(0)); });
return undefined;
}
// lookOf4 88269
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value w_78005 = c[0]; Value X_78006 = c[1]; 
Value c2_78007 = ({ const Value t183922 = w_78005; ({ const Value t183923[] = {X_78006}; invoke(t183922, NM(480), SITE(116436), t183923, uint32_t(1)); }); });
if (truthy(({ Value t183924 = G.LOOK7_2762; element(t183924, get(c2_78007, NM(199), SITE(116437))); }))) {
return ({ Value t183925 = G.LOOK7_2762; element(t183925, get(c2_78007, NM(199), SITE(116438))); });
}
Value a2_78008 = get(({ const Value t183928 = ({ const Value t183926 = w_78005; ({ const Value t183927[] = {Value((num(get(c2_78007, NM(486), SITE(116439))) - 1.0))}; invoke(t183926, NM(480), SITE(116440), t183927, uint32_t(1)); }); }); truthy(t183928) ? t183928 : Value(object()); }), NM(199), SITE(116441)); Value b_78009 = get(({ const Value t183931 = ({ const Value t183929 = w_78005; ({ const Value t183930[] = {add(get(c2_78007, NM(101), SITE(116442)), Value(1.0))}; invoke(t183929, NM(480), SITE(116443), t183930, uint32_t(1)); }); }); truthy(t183931) ? t183931 : Value(object()); }), NM(199), SITE(116444));
return ({ const Value t183933 = ({ const Value t183932 = element(G.BESIDE2_2763, a2_78008); truthy(t183932) ? t183932 : element(G.BESIDE2_2763, b_78009); }); truthy(t183933) ? t183933 : TX(2078); });
}
// function 88883
Value w12749(const Call& c) { Globals& G = *now_; (void)c;   const double t_78244 = num(c.fn->held_()[0]);  Value e_78247 = c[0]; 
double u_78248 = (t_78244 + ((num(e_78247) * G.TAU8_1155) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78248) * 0.75))), Value((1.5 - (std::sin(u_78248) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78248) * 0.75))), Value((1.5 + (std::sin(u_78248) * 0.75)))})});
}
// function 90918
Value w12933(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79179 = c.fn->held_()[0]; const Value q2_79180 = c.fn->held_()[1]; const Value T6_79181 = c.fn->held_()[2];   
return ({ const Value t186909 = G.littles3_2872; ({ const Value t186910[] = {K2_79179, q2_79180, T6_79181}; invoke(t186909, NM(3284), SITE(118279), t186910, uint32_t(3)); }); });
}
// function 92098
Value w13039(const Call& c) { (void)c;   const Value town2_79702 = c.fn->held_()[0];  Value K2_79703 = c[0]; Value l_79704 = c[1]; Value T6_79705 = c[2]; 
for (Walk t188025(l_79704); t188025.next();) { Value p_79706 = t188025.now();
(void)({ const Value t188026 = K2_79703; ({ const Value t188027[] = {glue({TX(12610), get(T6_79705, NM(493), SITE(118943)), TX(115), get(T6_79705, NM(127), SITE(118944)), TX(115), get(p_79706, NM(495), SITE(118945))}), get(p_79706, NM(7), SITE(118946)), get(p_79706, NM(8), SITE(118947)), get(T6_79705, NM(302), SITE(118948)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13040, "", 2, {p_79706, T6_79705, town2_79702}, 2)), Value(function(w13042, "", 1, {p_79706, T6_79705}, 2))}; invoke(t188026, NM(400), SITE(118949), t188027, uint32_t(7)); }); });
}
return undefined;
}
// species 92500
Value w13072(const Call& c) { (void)c;     Value r4_79779 = c[0]; 
return (less(r4_79779, Value(0.4), 0) ? listed({TX(12811), Value(7.0), Value(13.0)}) : (less(r4_79779, Value(0.7), 0) ? listed({TX(12812), Value(4.0), Value(7.0)}) : (less(r4_79779, Value(0.9), 0) ? listed({TX(12810), Value(5.0), Value(9.0)}) : listed({TX(12634), Value(0.8), Value(1.5)}))));
}
// function 94351
Value w13209(const Call& c) { (void)c;     Value __80521 = c[0]; Value e_80522 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80522) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80522) * 3.0))), Value(1.4)})});
}
// lying2 94922
Value w13271(const Call& c) { (void)c;     Value K2_80898 = c[0]; Value q2_80899 = c[1]; Value d_80900 = c[2]; Value k_80901 = c[3]; Value len3_80902 = c[4]; Value paint4_80903 = c[5]; Value t191046 = c[6]; if (t191046.undef()) t191046 = Value(1.0); Value dir_80904 = t191046; Value t191047 = c[7]; if (t191047.undef()) t191047 = Value(object()); Value o_80905 = t191047; 
return ({ const Value t191048 = K2_80898; ({ const Value t191049[] = {({ Obj* t191050 = object(10); t191050->put(NM(152), k_80901); t191050->put(NM(103), add(get(q2_80899, NM(103), SITE(120786)), d_80900)); t191050->put(NM(370), dir_80904); t191050->put(NM(296), Value(0.0)); t191050->put(NM(85), len3_80902); t191050->put(NM(193), paint4_80903); t191050->put(NM(374), Value(0.0)); t191050->put(NM(442), Value(1.0)); t191050->put(NM(172), Value(true)); copyInto(t191050, o_80905); Value{t191050}; }), get(q2_80899, NM(493), SITE(120787)), Value(function(w13272, "", 1, {q2_80899, K2_80898}, 2))}; invoke(t191048, NM(1596), SITE(120788), t191049, uint32_t(3)); }); });
}
// function 95650
Value w13357(const Call& c) { (void)c;     Value a2_81368 = c[0]; 
return listed({listed({a2_81368, Value(0.0)}), listed({a2_81368, Value(0.96)})});
}
// rafts 96753
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82076 = c[0]; Value q2_82077 = c[1]; Value T6_82078 = c[2]; 
Value R6_82079 = ({ const Value t194067 = get(({ Value t194065 = get(K2_82076, NM(646), SITE(122657)); element(t194065, get(K2_82076, NM(647), SITE(122658))); }), NM(701), SITE(122659)); truthy(t194067) ? t194067 : get(({ Value t194066 = get(K2_82076, NM(646), SITE(122660)); element(t194066, get(K2_82076, NM(649), SITE(122661))); }), NM(701), SITE(122662)); });
if (!truthy(R6_82079)) {
return undefined;
}
{ double b_82080 = 0.0;
for (; (b_82080 < 2.0); (b_82080 = (b_82080 + 1.0))) {
{
Value x_82081 = ({ double t194073 = ({ double t194069 = (num(get(q2_82077, NM(103), SITE(122663))) - 60.0); (t194069 + (b_82080 * 13.0)); }); add(Value(t194073), ({ const Value t194070[] = {K2_82076, Value(460.0), Value(2.2), ({ const Value t194071 = T6_82078; ({ const Value t194072[] = {Value(1.0)}; invoke(t194071, NM(61), SITE(122664), t194072, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1163, undefined, t194070, uint32_t(5)); })); }); Value z_82082 = ({ Value t194074 = get(q2_82077, NM(493), SITE(122665)); add(t194074, Value((b_82080 * 5.0))); }); double m3_82083 = ({ Value t194075 = get(K2_82076, NM(116), SITE(122666)); (num(t194075) / num(add(z_82082, get(K2_82076, NM(587), SITE(122667))))); }); Value X_82084 = ({ const Value t194076 = K2_82076; ({ const Value t194077[] = {x_82081, z_82082}; invoke(t194076, NM(592), SITE(122668), t194077, uint32_t(2)); }); });
if (((({ Value t194080 = ({ const Value t194078 = get(K2_82076, NM(104), SITE(122669)); ({ const Value t194079[] = {x_82081, z_82082}; invoke(t194078, NM(81), SITE(122670), t194079, uint32_t(2)); }); }); less(t194080, Value((num(get(R6_82079, NM(702), SITE(122671))) - 0.5)), 1); }) || less(X_82084, Value((num(get(get(K2_82076, NM(476), SITE(122672)), NM(7), SITE(122673))) - 90.0)), 0)) || less(X_82084, add(get(K2_82076, NM(595), SITE(122674)), Value(90.0)), 1))) {
continue;
}
double w_82085 = ({ double t194081 = (num(get(K2_82076, NM(502), SITE(122675))) * 1.5); (t194081 + (b_82080 * 2.0)); }); Value P15_82086 = ({ const Value t194082 = global(NM(50), SITE(122676)); ({ const Value t194083[] = {f477(K2_82076, ({ Obj* t194084 = object(4); copyInto(t194084, T6_82078); t194084->put(NM(7), X_82084); t194084->put(NM(8), ({ const Value t194085 = K2_82076; ({ const Value t194086[] = {add(get(R6_82079, NM(702), SITE(122677)), Value((0.14 * std::sin(w_82085)))), z_82082}; invoke(t194085, NM(593), SITE(122678), t194086, uint32_t(2)); }); })); t194084->put(NM(302), Value(m3_82083)); Value{t194084}; }), undefined), made(SHAPE(507), {K2_82076})}; invoke(t194082, NM(55), SITE(122679), t194083, uint32_t(2)); }); }); Value c2_82087 = ({ const Value t194089 = ({ Value t194088 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t194088, double(i32(Jmod(num(({ Value t194087 = get(q2_82077, NM(495), SITE(122680)); add(t194087, Value(b_82080)); })), 3.0)) & i32(3.0))); }); truthy(t194089) ? t194089 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t194090 = P15_82086; ({ const Value t194091[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82087}; invoke(t194090, NM(562), SITE(122681), t194091, uint32_t(2)); }); });
(void)({ const Value t194092 = P15_82086; ({ const Value t194093[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t194092, NM(210), SITE(122682), t194093, uint32_t(3)); }); });
for (Walk t194094(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t194094.next();) { const Value t194095 = listOf(t194094.now()); Value a2_82088 = element(t194095, 0.0); Value o_82089 = element(t194095, 1.0);
{
(void)({ const Value t194096 = P15_82086; ({ const Value t194097[] = {Value((num(a2_82088) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82089) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194096, NM(476), SITE(122683), t194097, uint32_t(6)); }); });
(void)({ const Value t194098 = P15_82086; ({ const Value t194099[] = {a2_82088, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194098, NM(349), SITE(122684), t194099, uint32_t(5)); }); });
(void)({ const Value t194100 = P15_82086; ({ const Value t194101[] = {Value((num(a2_82088) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82089) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194100, NM(476), SITE(122685), t194101, uint32_t(6)); }); });
}
}
(void)({ const Value t194102 = P15_82086; ({ const Value t194103[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194104 = K2_82076; ({ const Value t194105[] = {({ const Value t194106 = K2_82076; ({ const Value t194107[] = {get(get(K2_82076, NM(207), SITE(122686)), NM(104), SITE(122687)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_82076, NM(207), SITE(122688)), NM(576), SITE(122689)))))}; invoke(t194106, NM(556), SITE(122690), t194107, uint32_t(3)); }); }), Value(0.5)}; invoke(t194104, NM(555), SITE(122691), t194105, uint32_t(2)); }); }), Value(1.0)}; invoke(t194102, NM(210), SITE(122692), t194103, uint32_t(3)); }); });
}
} }
return undefined;
}
// hot 97017
Value w13478(const Call& c) { (void)c;     Value e_82105 = c[0]; 
return Value((((less(get(e_82105, NM(65), SITE(122703)), Value(0.3), 0) && less(get(e_82105, NM(604), SITE(122704)), Value(22.0), 1)) && less(get(get(e_82105, NM(501), SITE(122705)), NM(490), SITE(122706)), Value(17.0), 1)) && less(get(get(e_82105, NM(501), SITE(122707)), NM(754), SITE(122708)), Value(0.2), 0)));
}
// function 97184
Value w13487(const Call& c) { (void)c;     Value q2_82138 = c[0]; 
return Value(!truthy(({ const Value t194148 = listed({TX(12695), TX(12804), TX(2016)}); ({ const Value t194149[] = {element(q2_82138, 0.0)}; invoke(t194148, NM(443), SITE(122720), t194149, uint32_t(1)); }); })));
}
// function 97425
Value w13494(const Call& c) { (void)c;     Value p_82147 = c[0]; 
return add(({ const Value t194150 = Value((std::floor((num(p_82147) * 190.0)) / 100.0)); ({ const Value t194151[] = {Value(2.0)}; invoke(t194150, NM(437), SITE(122721), t194151, uint32_t(1)); }); }), TX(14));
}
// add3 97844
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value name_82461 = c[0]; Value q2_82462 = c[1]; 
for (Walk t194528(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t194528.next();) { Value k_82463 = t194528.now();
if (equal(Value(kindOf(element(q2_82462, k_82463))), TX(523))) {
(void)({ const Value t194530 = ({ const Value t194529[] = {element(q2_82462, k_82463)}; call(G.P25_3094, undefined, t194529, uint32_t(1)); }); put(q2_82462, k_82463, t194530); t194530; });
}
}
(void)({ const Value t194532 = G.CARS_1592; const Value t194533 = name_82461; Value t194531 = element(t194532, t194533); if (!truthy(t194531)) { t194531 = q2_82462; put(t194532, t194533, t194531); } t194531; });
return undefined;
}
// function 99231
Value w13752(const Call& c) { (void)c;   const Value K2_83426 = c.fn->held_()[0]; const Value i_83427 = c.fn->held_()[1];   
{ double j_83446 = 0.0;
for (; (j_83446 < 3.0); (j_83446 = (j_83446 + 1.0))) {
(void)({ const Value t197261 = K2_83426; ({ const Value t197262[] = {({ Value t197263 = add(get(i_83427, NM(103), SITE(124620)), Value(6.0)); add(t197263, Value((j_83446 * 1.6))); }), Value((num(get(i_83427, NM(493), SITE(124621))) - 1.0)), ({ Obj* t197264 = object(4); copyInto(t197264, ({ const Value t197265 = K2_83426; ({ const Value t197266[] = {Value(Jmod(num(({ Value t197267 = get(i_83427, NM(492), SITE(124622)); add(t197267, Value(j_83446)); })), 41.0))}; invoke(t197265, NM(631), SITE(124623), t197266, uint32_t(1)); }); })); t197264->put(NM(84), (truthy(j_83446) ? ({ 0.0; undefined; }) : TX(1075))); t197264->put(NM(297), Value(2.0)); t197264->put(NM(469), TX(13093)); Value{t197264}; })}; invoke(t197261, NM(505), SITE(124624), t197262, uint32_t(3)); }); });
} }
return undefined;
}
// hand7 100036
Value f13817(double x_83707, double y_83708, double k_83709, Value q2_83710, Value P15_83704, Value S44_83703, Value mat5_83705) { 
(void)({ const Value t198030 = P15_83704; ({ const Value t198031[] = {listed({listed({listed({Value(x_83707), Value((y_83708 + (0.55 * k_83709)))}), listed({Value(x_83707), Value((y_83708 + (0.8 * k_83709)))})})}), get(S44_83703, NM(190), SITE(125093)), Value(1.4)}; invoke(t198030, NM(210), SITE(125094), t198031, uint32_t(3)); }); });
{ double e_83711 = 0.0;
for (; (e_83711 < 3.0); (e_83711 = (e_83711 + 1.0))) {
(void)({ const Value t198033 = P15_83704; ({ const Value t198034[] = {listed({listed({Value(((x_83707 - (0.3 * k_83709)) + (e_83711 * 0.02))), Value(((y_83708 + (0.42 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value((x_83707 - (0.24 * k_83709))), Value(((y_83708 + (0.2 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value(x_83707), Value(((y_83708 + (0.1 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value((x_83707 + (0.24 * k_83709))), Value(((y_83708 + (0.2 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value((x_83707 + (0.3 * k_83709))), Value(((y_83708 + (0.42 * k_83709)) - ((e_83711 * 0.22) * k_83709)))}), listed({Value(x_83707), Value(((y_83708 + (0.56 * k_83709)) - ((e_83711 * 0.22) * k_83709)))})}), ({ const Value t198035[] = {q2_83710}; call(mat5_83705, undefined, t198035, uint32_t(1)); }), Value((e_83711 < 2.0))}; invoke(t198033, NM(562), SITE(125095), t198034, uint32_t(3)); }); });
} }
return undefined;
}
// palm 100892
Value w13932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199203[] = {Value(8.0), ({ const Value t199204[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t199204, uint32_t(1)); })}; call(G.set7_3181, undefined, t199203, uint32_t(2)); });
}
// function 104016
Value w14105(const Call& c) { (void)c;   const Value r4_85494 = c.fn->held_()[0]; const double W9_85497 = num(c.fn->held_()[1]); const double H7_85498 = num(c.fn->held_()[2]);  Value __85513 = c[0]; Value e_85514 = c[1]; 
double a2_85515 = (((num(({ const Value t202891[] = {add(Value(60.0), e_85514)}; call(r4_85494, undefined, t202891, uint32_t(1)); })) - 0.5) * 1.8) * W9_85497); double b_85516 = (H7_85498 * (0.2 + (0.6 * num(({ const Value t202892[] = {add(Value(75.0), e_85514)}; call(r4_85494, undefined, t202892, uint32_t(1)); })))));
return listed({listed({Value(a2_85515), Value(b_85516)}), listed({Value((a2_85515 + 0.3)), Value(((b_85516 - 2.0) - (2.0 * num(({ const Value t202893[] = {add(Value(90.0), e_85514)}; call(r4_85494, undefined, t202893, uint32_t(1)); })))))})});
}
// bootdancers 106471
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87053 = c[0]; Value q2_87054 = c[1]; Value T6_87055 = c[2]; 
double w_87056 = (num(get(K2_87053, NM(502), SITE(130818))) * 5.0);
{ double j_87057 = 0.0;
for (; (j_87057 < 5.0); (j_87057 = (j_87057 + 1.0))) {
{
Value X_87058 = ({ Value t207367 = get(q2_87054, NM(103), SITE(130819)); add(t207367, Value(((j_87057 - 2.0) * 1.3))); }); double up6_87059 = (Jmax(0.0, std::sin((w_87056 + ((truthy(double(i32(j_87057) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t207369 = listOf(({ const Value t207368[] = {K2_87053, X_87058, get(q2_87054, NM(493), SITE(130820))}; call(G.foot4_3225, undefined, t207368, uint32_t(3)); })); Value x_87060 = element(t207369, 0.0); Value y_87061 = element(t207369, 1.0); Value m3_87062 = element(t207369, 2.0); const Value t207370 = K2_87053; needObject(t207370); Value c2_87063 = get(t207370, NM(186), SITE(130821));
(void)({ const Value t207371 = c2_87063; invoke(t207371, NM(35), SITE(130822), nullptr, uint32_t(0)); });
(void)({ const Value t207372 = c2_87063; ({ const Value t207373[] = {Value(0.0), Value(((-up6_87059) * num(m3_87062)))}; invoke(t207372, NM(187), SITE(130823), t207373, uint32_t(2)); }); });
(void)({ const Value t207374 = K2_87053; ({ const Value t207375[] = {X_87058, get(q2_87054, NM(493), SITE(130824)), ({ Obj* t207376 = object(4); copyInto(t207376, ({ const Value t207377 = K2_87053; ({ const Value t207378[] = {({ Value t207379 = get(q2_87054, NM(495), SITE(130825)); add(t207379, Value(j_87057)); })}; invoke(t207377, NM(631), SITE(130826), t207378, uint32_t(1)); }); })); t207376->put(NM(460), ({ Value t207380 = listed({TX(13201), TX(13202)}); element(t207380, double(i32(num(get(q2_87054, NM(495), SITE(130827)))) & i32(1.0))); })); t207376->put(NM(361), ((std::sin((w_87056 * 0.5)) > 0.0) ? TX(1076) : TX(1413))); t207376->put(NM(370), Value(((std::sin((w_87056 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t207376}; })}; invoke(t207374, NM(505), SITE(130828), t207375, uint32_t(3)); }); });
Value P15_87064 = ({ const Value t207381[] = {K2_87053, x_87060, y_87061, m3_87062, get(T6_87055, NM(190), SITE(130829))}; call(G.pen5_3174, undefined, t207381, uint32_t(5)); });
(void)({ const Value t207382 = P15_87064; ({ const Value t207383[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207384 = T6_87055; ({ const Value t207385[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207384, NM(204), SITE(130830), t207385, uint32_t(1)); }); })}; invoke(t207382, NM(476), SITE(130831), t207383, uint32_t(5)); }); });
(void)({ const Value t207386 = P15_87064; ({ const Value t207387[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207388 = T6_87055; ({ const Value t207389[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207388, NM(204), SITE(130832), t207389, uint32_t(1)); }); })}; invoke(t207386, NM(476), SITE(130833), t207387, uint32_t(5)); }); });
(void)({ const Value t207390 = c2_87063; invoke(t207390, NM(40), SITE(130834), nullptr, uint32_t(0)); });
}
} }
{ double j_87065 = 0.0;
for (; (j_87065 < 4.0); (j_87065 = (j_87065 + 1.0))) {
(void)({ const Value t207392 = K2_87053; ({ const Value t207393[] = {({ Value t207395 = get(q2_87054, NM(103), SITE(130835)); add(t207395, Value(({ double t207394 = (truthy(double(i32(j_87065) & i32(1.0))) ? 1.0 : (-1.0)); (t207394 * (4.4 + (j_87065 * 0.5))); }))); }), get(q2_87054, NM(493), SITE(130836)), ({ Obj* t207396 = object(3); copyInto(t207396, ({ const Value t207397 = K2_87053; ({ const Value t207398[] = {({ Value t207399 = add(get(q2_87054, NM(495), SITE(130837)), Value(9.0)); add(t207399, Value(j_87065)); })}; invoke(t207397, NM(631), SITE(130838), t207398, uint32_t(1)); }); })); t207396->put(NM(370), Value((truthy(double(i32(j_87065) & i32(1.0))) ? (-1.0) : 1.0))); t207396->put(NM(84), ((j_87065 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t207396}; })}; invoke(t207392, NM(505), SITE(130839), t207393, uint32_t(3)); }); });
} }
return undefined;
}
// function 107916
Value w14402(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87292 = c.fn->held_()[0]; const Value K2_87294 = c.fn->held_()[1]; const Value S44_87291 = c.fn->held_()[2]; const Value mat5_87293 = c.fn->held_()[3];   
(void)({ const Value t207759 = P15_87292; ({ const Value t207760[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t207761 = K2_87294; ({ const Value t207762[] = {({ const Value t207763 = K2_87294; ({ const Value t207764[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t207765 = (num(get(K2_87294, NM(502), SITE(130989))) * 5.0); add(Value(t207765), get(S44_87291, NM(495), SITE(130990))); }))))))}; invoke(t207763, NM(556), SITE(130991), t207764, uint32_t(3)); }); }), Value(0.9)}; invoke(t207761, NM(555), SITE(130992), t207762, uint32_t(2)); }); }), Value(false)}; invoke(t207759, NM(476), SITE(130993), t207760, uint32_t(6)); }); });
{ double e_87295 = 0.0;
for (; (e_87295 < 7.0); (e_87295 = (e_87295 + 1.0))) {
(void)({ const Value t207767 = P15_87292; ({ const Value t207768[] = {listed({listed({listed({Value(((-0.7) + (e_87295 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87295 * 0.22))), Value(1.5)})})}), ({ const Value t207769[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87293, undefined, t207769, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87291, NM(302), SITE(130994))))))}; invoke(t207767, NM(210), SITE(130995), t207768, uint32_t(3)); }); });
} }
(void)({ const Value t207770 = S44_87291; ({ const Value t207771[] = {Value(1.6), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t207770, NM(505), SITE(130996), t207771, uint32_t(2)); }); });
(void)({ const Value t207772[] = {S44_87291, Value((-1.9)), Value(3.0), made(SHAPE(272), {Value(1.0)})}; call(G.sit_3357, undefined, t207772, uint32_t(4)); });
return undefined;
}
// each2 108042
Value w14426(const Call& c) { (void)c;     Value K2_87357 = c[0]; Value z_87358 = c[1]; Value G22_87359 = c[2]; Value f3_87360 = c[3]; 
double m3_87361 = ({ Value t207979 = get(K2_87357, NM(116), SITE(131130)); (num(t207979) / num(add(z_87358, get(K2_87357, NM(587), SITE(131131))))); }); Value x02_87362 = ({ const Value t207980 = K2_87357; ({ const Value t207981[] = {get(K2_87357, NM(103), SITE(131132)), z_87358}; invoke(t207980, NM(592), SITE(131133), t207981, uint32_t(2)); }); }); double a2_87363 = (std::floor((({ Value t207982 = get(K2_87357, NM(103), SITE(131134)); (num(t207982) - (((num(x02_87362) - num(get(get(K2_87357, NM(476), SITE(131135)), NM(7), SITE(131136)))) + 60.0) / m3_87361)); }) / num(G22_87359))) - 1.0); double b_87364 = std::ceil((num(({ Value t207983 = get(K2_87357, NM(103), SITE(131137)); add(t207983, Value((((num(get(K2_87357, NM(595), SITE(131138))) - num(x02_87362)) + 60.0) / m3_87361))); })) / num(G22_87359)));
(void)({ const double t207984 = 0.9; set(get(K2_87357, NM(186), SITE(131139)), NM(290), Value(t207984), SITE(131140)); t207984; });
{ double i_87365 = a2_87363;
for (; (i_87365 <= b_87364); (i_87365 = (i_87365 + 1.0))) {
(void)({ const Value t207986[] = {Value(i_87365), Value((i_87365 * num(G22_87359))), Value(m3_87361)}; call(f3_87360, undefined, t207986, uint32_t(3)); });
} }
return undefined;
}
// function 108289
Value w14457(const Call& c) { (void)c;     Value e_87500 = c[0]; 
return Value(less(get(e_87500, NM(65), SITE(131325)), Value(0.5), 0));
}
// function 108349
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value e_87578 = c[0]; 
return ({ const Value t208434 = ({ const Value t208433[] = {e_87578}; call(G.early_3386, undefined, t208433, uint32_t(1)); }); !truthy(t208434) ? t208434 : Value(less(get(get(e_87578, NM(501), SITE(131333)), NM(489), SITE(131334)), Value(0.3), 0)); });
}
// vn 108356
Value w14476(const Call& c) { (void)c;     Value k_87580 = c[0]; 
return listed({listed({TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245), TX(13246)}), (equal(k_87580, TX(2100)) ? listed({TX(13247), TX(13248), TX(13249), TX(13250), TX(13251), TX(13252)}) : ((equal(k_87580, TX(13265)) || equal(k_87580, TX(622))) ? listed({TX(13253), TX(13254), TX(13255), TX(13256), TX(13257)}) : (equal(k_87580, TX(13264)) ? listed({TX(13258), TX(13259), TX(13260), TX(13261)}) : listed({TX(13262), TX(13263), TX(13259), TX(13261), TX(13260)}))))});
}
// royal 109212
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87677 = c[0]; 
Value m3_87678 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_87680 = 0.0;
for (; (i_87680 < 10.0); (i_87680 = (i_87680 + 1.0))) {
{
Value a2_87681 = ({ Value t208562 = ({ const Value t208560[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_87680 / 9.0))}; call(G.mix3_265, undefined, t208560, uint32_t(3)); }); add(t208562, Value((0.1 * (num(({ const Value t208561[] = {s2_87677, Value(i_87680)}; call(G.hash_268, undefined, t208561, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t208563 = m3_87678; ({ const Value t208564[] = {({ const Value t208565[] = {Value(0.0), Value(0.84), a2_87681, Value((0.19 + (0.03 * num(({ const Value t208566[] = {s2_87677, Value(i_87680), Value(2.0)}; call(G.hash_268, undefined, t208566, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_87681)))))), Value(0.03)}; call(G.frond_3188, undefined, t208565, uint32_t(6)); })}; invoke(t208563, NM(2), SITE(131461), t208564, uint32_t(1)); }); });
}
} }
Value g_87679 = ({ const Value t208567[] = {m3_87678}; call(G.many3_3183, undefined, t208567, uint32_t(1)); });
(void)({ const Value t208568 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_87679, NM(52), t208568, SITE(131462)); t208568; });
(void)({ const double t208569 = 13.0; set(g_87679, NM(56), Value(t208569), SITE(131463)); t208569; });
(void)({ const Value t208570 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_87679, NM(57), t208570, SITE(131464)); t208570; });
return g_87679;
}
// slashpine 109331
Value w14536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208696[] = {Value(6.0), ({ const Value t208697[] = {G.slashpine_3430}; call(G.mid3_3204, undefined, t208697, uint32_t(1)); })}; call(G.set7_3181, undefined, t208696, uint32_t(2)); });
}
// conchbar 110525
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88363 = c[0]; Value i_88364 = c[1]; Value T6_88365 = c[2]; 
Value P15_88366 = ({ const Value t210749[] = {K2_88363, i_88364, T6_88365}; call(G.begin_3421, undefined, t210749, uint32_t(3)); }); Value mat5_88367 = ({ const Value t210750[] = {K2_88363}; call(G.near6_3171, undefined, t210750, uint32_t(1)); }); const Value t210751 = T6_88365; needObject(t210751); Value r4_88368 = get(t210751, NM(61), SITE(132691)); const Value t210752 = K2_88363; needObject(t210752); Value L5_88369 = get(t210752, NM(207), SITE(132692)); Value col_88370 = ({ Value t210754 = G.NEON3_3169; element(t210754, ({ Value t210753 = G.TUBES_3416; element(t210753, Jmod(num(get(i_88364, NM(492), SITE(132693))), 7.0)); })); });
(void)({ const Value t210755 = P15_88366; ({ const Value t210756[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t210757[] = {({ Value t210758 = G.CONCH_3420; element(t210758, Jmod(num(get(i_88364, NM(492), SITE(132694))), 6.0)); })}; call(mat5_88367, undefined, t210757, uint32_t(1)); })}; invoke(t210755, NM(476), SITE(132695), t210756, uint32_t(5)); }); });
(void)({ const Value t210759 = P15_88366; ({ const Value t210760[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t210761[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88367, undefined, t210761, uint32_t(1)); })}; invoke(t210759, NM(562), SITE(132696), t210760, uint32_t(2)); }); });
(void)({ const Value t210762 = P15_88366; ({ const Value t210763[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t210764 = K2_88363; ({ const Value t210765[] = {({ const Value t210766 = K2_88363; ({ const Value t210767[] = {({ const Value t210768 = L5_88369; ({ const Value t210769[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t210768, NM(193), SITE(132697), t210769, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88369, NM(65), SITE(132698)))))}; invoke(t210766, NM(556), SITE(132699), t210767, uint32_t(3)); }); })}; invoke(t210764, NM(555), SITE(132700), t210765, uint32_t(1)); }); })}; invoke(t210762, NM(476), SITE(132701), t210763, uint32_t(5)); }); });
(void)({ const Value t210770 = P15_88366; ({ const Value t210771[] = {({ const Value t210772 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t210773[] = {Value(function(w14617, "", 1, {}, 2))}; invoke(t210772, NM(16), SITE(132702), t210773, uint32_t(1)); }); }), ({ const Value t210774[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88367, undefined, t210774, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88366, NM(302), SITE(132703))))))}; invoke(t210770, NM(210), SITE(132704), t210771, uint32_t(3)); }); });
(void)({ const Value t210775 = P15_88366; ({ const Value t210776[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t210777[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88367, undefined, t210777, uint32_t(1)); })}; invoke(t210775, NM(476), SITE(132705), t210776, uint32_t(5)); }); });
(void)({ const Value t210778 = P15_88366; ({ const Value t210779[] = {({ Arr* t210780 = array(2); t210780->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t210780, ({ const Value t210781 = global(NM(122), SITE(132706)); ({ const Value t210782[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14618, "", 2, {}, 2))}; invoke(t210781, NM(123), SITE(132707), t210782, uint32_t(2)); }); })); Value{t210780}; }), ({ const Value t210783[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88367, undefined, t210783, uint32_t(1)); }), Value(0.9)}; invoke(t210778, NM(210), SITE(132708), t210779, uint32_t(3)); }); });
{ double e_88374 = 0.0;
for (; (e_88374 < 4.0); (e_88374 = (e_88374 + 1.0))) {
(void)({ const Value t210785 = P15_88366; ({ const Value t210786[] = {Value(((-8.0) + (e_88374 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t210787[] = {K2_88363, ({ const Value t210788[] = {Value(e_88374)}; call(r4_88368, undefined, t210788, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210787, uint32_t(2)); })}; invoke(t210785, NM(476), SITE(132709), t210786, uint32_t(5)); }); });
} }
(void)({ const Value t210789 = P15_88366; ({ const Value t210790[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t210791[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88367, undefined, t210791, uint32_t(1)); })}; invoke(t210789, NM(476), SITE(132710), t210790, uint32_t(5)); }); });
(void)({ const Value t210792[] = {K2_88363, P15_88366, ({ Value t210793 = listed({TX(13393), TX(13394), TX(13395)}); element(t210793, Jmod(num(get(i_88364, NM(492), SITE(132711))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88370}; call(G.neonText2_3177, undefined, t210792, uint32_t(7)); });
(void)({ const Value t210794[] = {K2_88363, P15_88366, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3169, NM(1107), SITE(132712)), Value(1.2)}; call(G.tube6_3176, undefined, t210794, uint32_t(5)); });
{ double e_88375 = 0.0;
for (; (e_88375 < 5.0); (e_88375 = (e_88375 + 1.0))) {
if (less(({ const Value t210796[] = {Value((20.0 + e_88375))}; call(r4_88368, undefined, t210796, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210797 = K2_88363; ({ const Value t210798[] = {Value(({ double t210799 = (num(get(i_88364, NM(103), SITE(132713))) - 7.0); (t210799 + (e_88375 * 3.2)); })), Value((num(get(i_88364, NM(493), SITE(132714))) - 1.4)), ({ Obj* t210800 = object(4); copyInto(t210800, ({ const Value t210801 = K2_88363; ({ const Value t210802[] = {Value(({ double t210803 = Jmod(num(get(i_88364, NM(492), SITE(132715))), 90.0); (t210803 + e_88375); }))}; invoke(t210801, NM(631), SITE(132716), t210802, uint32_t(1)); }); })); t210800->put(NM(361), (truthy(double(i32(e_88375) & i32(1.0))) ? TX(1320) : TX(500))); t210800->put(NM(84), TX(1074)); t210800->put(NM(370), Value((less(({ const Value t210804[] = {Value((30.0 + e_88375))}; call(r4_88368, undefined, t210804, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t210800}; })}; invoke(t210797, NM(505), SITE(132717), t210798, uint32_t(3)); }); });
}
} }
(void)({ const Value t210805[] = {K2_88363, P15_88366, ({ const Value t210806 = global(NM(122), SITE(132718)); ({ const Value t210807[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14619, "", 2, {}, 2))}; invoke(t210806, NM(123), SITE(132719), t210807, uint32_t(2)); }); }), G.WARM18_3411, Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t210805, uint32_t(6)); });
{ double e_88378 = 0.0;
for (; (e_88378 < 3.0); (e_88378 = (e_88378 + 1.0))) {
(void)({ const Value t210809[] = {K2_88363, made(SHAPE(520), {TX(259), ({ Value t210810 = add(get(i_88364, NM(103), SITE(132720)), Value(12.4)); add(t210810, Value((e_88378 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t210812 = G.COATS5_3426; element(t210812, Jmod(num(({ Value t210811 = get(i_88364, NM(492), SITE(132721)); add(t210811, Value(e_88378)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88364, NM(493), SITE(132722))) - 3.0)), Value(function(w14620, "", 1, {K2_88363, i_88364}, 2))}; call(G.park_3425, undefined, t210809, uint32_t(4)); });
} }
return undefined;
}
// jogger 110814
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88582 = c[0]; Value q2_88583 = c[1]; Value T6_88584 = c[2]; 
const Value t211318 = listOf(({ const Value t211314[] = {({ Value t211317 = get(K2_88582, NM(502), SITE(133056)); add(t211317, Value((num(({ const Value t211315 = T6_88584; ({ const Value t211316[] = {Value(2.0)}; invoke(t211315, NM(61), SITE(133057), t211316, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3453, undefined, t211314, uint32_t(3)); })); Value at19_88585 = element(t211318, 0.0); Value dir_88586 = element(t211318, 1.0);
(void)({ const Value t211319[] = {K2_88582, add(get(q2_88583, NM(103), SITE(133058)), at19_88585), get(q2_88583, NM(493), SITE(133059)), get(q2_88583, NM(495), SITE(133060)), made(SHAPE(2121), {Value(0.0), Value(1.0), ({ Value t211320 = listed({TX(13409), TX(13410), TX(13411)}); element(t211320, Jmod(double(u32(num(get(q2_88583, NM(495), SITE(133061)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13406), TX(2285), dir_88586, Value((num(get(K2_88582, NM(502), SITE(133062))) * 9.5)), Value(1.0)})}; call(G.swim_3428, undefined, t211319, uint32_t(5)); });
return undefined;
}
// iguana 110877
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88628 = c[0]; Value q2_88629 = c[1]; Value T6_88630 = c[2]; 
Value P15_88631 = ({ const Value t211453[] = {K2_88628, T6_88630}; call(G.small6_3422, undefined, t211453, uint32_t(2)); });
(void)({ const Value t211454 = P15_88631; ({ const Value t211455[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t211456 = T6_88630; ({ const Value t211457[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t211456, NM(204), SITE(133167), t211457, uint32_t(1)); }); })}; invoke(t211454, NM(476), SITE(133168), t211455, uint32_t(5)); }); });
(void)({ const Value t211458 = K2_88628; ({ const Value t211459[] = {TX(1051), get(q2_88629, NM(103), SITE(133169)), get(q2_88629, NM(493), SITE(133170)), made(SHAPE(2123), {({ const Value t211460 = P15_88631; ({ const Value t211461[] = {Value(0.5)}; invoke(t211460, NM(560), SITE(133171), t211461, uint32_t(1)); }); }), Value((less(({ const Value t211462 = T6_88630; ({ const Value t211463[] = {Value(1.0)}; invoke(t211462, NM(61), SITE(133172), t211463, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t211464 = get(q2_88629, NM(495), SITE(133173)); truthy(t211464) ? t211464 : Value(1.0); }), (less(({ const Value t211465 = T6_88630; ({ const Value t211466[] = {Value(2.0)}; invoke(t211465, NM(61), SITE(133174), t211466, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13415) : TX(13416))})}; invoke(t211458, NM(1152), SITE(133175), t211459, uint32_t(4)); }); });
return undefined;
}
// armadillo 111090
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88806 = c[0]; Value q2_88807 = c[1]; Value T6_88808 = c[2]; 
const Value t211994 = listOf(({ const Value t211990[] = {({ Value t211993 = get(K2_88806, NM(502), SITE(133524)); add(t211993, Value((num(({ const Value t211991 = T6_88808; ({ const Value t211992[] = {Value(2.0)}; invoke(t211991, NM(61), SITE(133525), t211992, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3453, undefined, t211990, uint32_t(3)); })); Value at19_88809 = element(t211994, 0.0); Value dir_88810 = element(t211994, 1.0); Value P15_88811 = ({ const Value t211995[] = {K2_88806, ({ Value t211996 = get(T6_88808, NM(7), SITE(133526)); add(t211996, Value((num(at19_88809) * num(get(T6_88808, NM(302), SITE(133527)))))); }), get(T6_88808, NM(8), SITE(133528)), get(T6_88808, NM(302), SITE(133529)), get(T6_88808, NM(190), SITE(133530)), dir_88810}; call(G.pen5_3174, undefined, t211995, uint32_t(6)); });
Value g_88812 = ({ const Value t211997 = T6_88808; ({ const Value t211998[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t211997, NM(204), SITE(133531), t211998, uint32_t(1)); }); }); double s2_88813 = (0.05 * std::sin((num(get(K2_88806, NM(502), SITE(133532))) * 7.0)));
for (Walk t211999(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t211999.next();) { const Value t212000 = listOf(t211999.now()); Value a2_88814 = element(t212000, 0.0); Value e_88815 = element(t212000, 1.0);
(void)({ const Value t212001 = P15_88811; ({ const Value t212002[] = {listed({listed({listed({a2_88814, Value(0.12)}), listed({add(a2_88814, Value((s2_88813 * num(e_88815)))), Value(0.01)})})}), g_88812, Value(Jmax(1.2, (0.05 * num(get(T6_88808, NM(302), SITE(133533))))))}; invoke(t212001, NM(210), SITE(133534), t212002, uint32_t(3)); }); });
}
(void)({ const Value t212003 = P15_88811; ({ const Value t212004[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_88812, Value(Jmax(1.0, (0.035 * num(get(T6_88808, NM(302), SITE(133535))))))}; invoke(t212003, NM(210), SITE(133536), t212004, uint32_t(3)); }); });
(void)({ const Value t212005 = P15_88811; ({ const Value t212006[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_88812}; invoke(t212005, NM(562), SITE(133537), t212006, uint32_t(2)); }); });
(void)({ const Value t212007 = P15_88811; ({ const Value t212008[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_88812}; invoke(t212007, NM(747), SITE(133538), t212008, uint32_t(2)); }); });
(void)({ const Value t212009 = P15_88811; ({ const Value t212010[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t212011 = K2_88806; ({ const Value t212012[] = {G.BLACK15_3412, Value(0.4)}; invoke(t212011, NM(555), SITE(133539), t212012, uint32_t(2)); }); }), Value(0.8)}; invoke(t212009, NM(210), SITE(133540), t212010, uint32_t(3)); }); });
return undefined;
}
// function 112770
Value w14784(const Call& c) { (void)c;   const Value K2_89449 = c.fn->held_()[0]; const Value i_89450 = c.fn->held_()[1];  Value X_89462 = c[0]; 
return ({ const Value t213916 = get(K2_89449, NM(104), SITE(134608)); ({ const Value t213917[] = {X_89462, Value((num(get(i_89450, NM(493), SITE(134609))) - 2.0))}; invoke(t213916, NM(81), SITE(134610), t213917, uint32_t(2)); }); });
}
// function 112876
Value w14796(const Call& c) { (void)c;   const double H7_89551 = num(c.fn->held_()[0]);  Value __89558 = c[0]; Value e_89559 = c[1]; 
return listed({listed({Value((-num(f14793(((num(e_89559) * 5.0) + 5.0), H7_89551)))), Value(((num(e_89559) * 5.0) + 5.0))}), listed({f14793(((num(e_89559) * 5.0) + 5.0), H7_89551), Value(((num(e_89559) * 5.0) + 5.0))})});
}
// function 113223
Value w14830(const Call& c) { (void)c;     Value __89798 = c[0]; Value e_89799 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_89799) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_89799) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_89799) * 0.5))), Value((-3.0))})});
}
// function 113845
Value w14897(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90190 = c.fn->held_()[0];  Value i_90192 = c[0]; Value X_90193 = c[1]; Value m3_90194 = c[2]; 
double b_90195 = std::floor(({ Value t216138 = add(X_90193, Value(18.0)); (num(t216138) / G.BLOCK_3539); })); Value kind3_90196 = ({ const Value t216139[] = {get(get(K2_90190, NM(500), SITE(135813)), NM(492), SITE(135814)), Value(b_90195)}; call(G.kindOf6_3541, undefined, t216139, uint32_t(2)); });
if (((((!truthy(({ const Value t216140[] = {K2_90190, add(X_90193, Value(18.0))}; call(G.isCity_3543, undefined, t216140, uint32_t(2)); })) || !truthy(({ const Value t216141[] = {K2_90190, add(X_90193, Value(18.0)), Value(130.0)}; call(G.inTown_3542, undefined, t216141, uint32_t(3)); }))) || equal(kind3_90196, TX(13492))) || ({ Value t216142 = f14898(1.0, K2_90190, i_90192); less(t216142, Value((equal(kind3_90196, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216143[] = {K2_90190, add(X_90193, Value(18.0)), Value(10.0)}; call(G.free_3545, undefined, t216143, uint32_t(3)); })))) {
return undefined;
}
double w_90198 = (17.0 + (10.0 * num(f14898(2.0, K2_90190, i_90192))));
(void)({ const double t216144 = 0.9; set(get(K2_90190, NM(186), SITE(135815)), NM(290), Value(t216144), SITE(135816)); t216144; });
(void)({ Value t216157 = ({ const Value t216145[] = {K2_90190, ({ const Value t216146 = K2_90190; ({ const Value t216147[] = {add(X_90193, Value((4.0 * num(f14898(3.0, K2_90190, i_90192))))), Value(88.0)}; invoke(t216146, NM(592), SITE(135817), t216147, uint32_t(2)); }); }), add(({ const Value t216148 = K2_90190; ({ const Value t216149[] = {({ const Value t216150 = get(K2_90190, NM(104), SITE(135818)); ({ const Value t216151[] = {add(X_90193, Value(18.0)), Value(88.0)}; invoke(t216150, NM(81), SITE(135819), t216151, uint32_t(2)); }); }), Value(88.0)}; invoke(t216148, NM(593), SITE(135820), t216149, uint32_t(2)); }); }), Value(1.0)), m3_90194, ({ const Value t216152 = K2_90190; ({ const Value t216153[] = {({ const Value t216154 = K2_90190; ({ const Value t216155[] = {get(K2_90190, NM(49), SITE(135821)), get(get(K2_90190, NM(207), SITE(135822)), NM(579), SITE(135823)), Value(0.12)}; invoke(t216154, NM(556), SITE(135824), t216155, uint32_t(3)); }); }), Value(0.6)}; invoke(t216152, NM(555), SITE(135825), t216153, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216145, uint32_t(5)); }); double t216158 = double(i32(num(i_90192)) & i32(4095.0)); f3360(K2_90190, t216157, t216158, w_90198, (8.0 + double(i32(({ double t216156 = Jpow(num(f14898(4.0, K2_90190, i_90192)), 1.3); (t216156 * (equal(kind3_90196, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// r 113856
Value w14901(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90204 = c.fn->held_()[0];  Value n3_90210 = c[0]; 
return ({ const Value t216178[] = {seed2_90204, n3_90210}; call(G.hash_268, undefined, t216178, uint32_t(2)); });
}
// front3 113932
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90226 = c[0]; 
Value sd_90227 = get(get(K2_90226, NM(500), SITE(135875)), NM(492), SITE(135876)); double z_90228 = 60.0;
(void)({ const Value t216220[] = {K2_90226, Value(64.0), Value(G.BLOCK_3539), Value(function(w14909, "", 2, {K2_90226, sd_90227}, 2))}; call(G.each3_3546, undefined, t216220, uint32_t(4)); });
(void)({ const Value t216221[] = {K2_90226, Value(z_90228), Value(18.0), Value(function(w14910, "", 3, {sd_90227, K2_90226, Value(z_90228)}, 2))}; call(G.each3_3546, undefined, t216221, uint32_t(4)); });
return undefined;
}
// r4 115621
Value f15050(double i_90667, Value sd_90661) { Globals& G = *now_; 
return ({ const Value t216963[] = {sd_90661, Value(1.0), Value(i_90667)}; call(G.hash_268, undefined, t216963, uint32_t(3)); });
}
// function 116045
Value w15101(const Call& c) { (void)c;     Value v_91002 = c[0]; 
return Value((num(v_91002) * 0.3));
}
// slide 116184
Value w15117(const Call& c) { (void)c;     Value B14_91067 = c[0]; 
(void)({ const Value t217769 = B14_91067; ({ const Value t217770[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217769, NM(49), SITE(136699), t217770, uint32_t(3)); }); });
(void)({ const Value t217771 = B14_91067; ({ const Value t217772[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217771, NM(49), SITE(136700), t217772, uint32_t(3)); }); });
{ double y_91068 = 0.4;
for (; (y_91068 < 3.4); (void)(y_91068 = (y_91068 + 0.36))) {
(void)({ const Value t217774 = B14_91067; ({ const Value t217775[] = {listed({listed({Value((-2.0)), Value(y_91068)}), listed({Value((-1.2)), Value(y_91068)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t217774, NM(49), SITE(136701), t217775, uint32_t(3)); }); });
} }
(void)({ const Value t217776 = B14_91067; ({ const Value t217777[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t217776, NM(476), SITE(136702), t217777, uint32_t(5)); }); });
(void)({ const Value t217778 = B14_91067; ({ const Value t217779[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t217778, NM(562), SITE(136703), t217779, uint32_t(2)); }); });
(void)({ const Value t217780 = B14_91067; ({ const Value t217781[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t217780, NM(49), SITE(136704), t217781, uint32_t(3)); }); });
(void)({ const Value t217782 = B14_91067; ({ const Value t217783[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t217782, NM(49), SITE(136705), t217783, uint32_t(3)); }); });
return undefined;
}
// clock 116215
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91080 = c[0]; Value w_91081 = c[1]; Value h4_91082 = c[2]; 
(void)({ const Value t217819 = B14_91080; ({ const Value t217820[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91082, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t217819, NM(476), SITE(136721), t217820, uint32_t(5)); }); });
(void)({ const Value t217821 = B14_91080; ({ const Value t217822[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217821, NM(476), SITE(136722), t217822, uint32_t(5)); }); });
(void)({ const Value t217823 = B14_91080; ({ const Value t217824[] = {Value((-1.8)), h4_91082, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217823, NM(476), SITE(136723), t217824, uint32_t(5)); }); });
(void)({ const Value t217825[] = {B14_91080, listed({listed({Value((-1.9)), add(h4_91082, Value(0.5))}), listed({Value(0.0), add(h4_91082, Value(5.0))}), listed({Value(1.9), add(h4_91082, Value(0.5))})}), element(G.ROOFS4_3655, 0.0)}; call(G.tiles2_3653, undefined, t217825, uint32_t(3)); });
(void)({ const Value t217826 = B14_91080; ({ const Value t217827[] = {listed({listed({Value(0.0), add(h4_91082, Value(5.0))}), listed({Value(0.0), add(h4_91082, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t217826, NM(49), SITE(136724), t217827, uint32_t(3)); }); });
(void)({ const Value t217828 = B14_91080; ({ const Value t217829[] = {Value(0.0), add(h4_91082, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t217828, NM(349), SITE(136725), t217829, uint32_t(4)); }); });
(void)({ const Value t217830 = B14_91080; ({ const Value t217831[] = {Value(0.0), Value((num(h4_91082) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t217830, NM(349), SITE(136726), t217831, uint32_t(4)); }); });
(void)({ const Value t217832 = B14_91080; ({ const Value t217833[] = {Value(0.0), Value((num(h4_91082) - 1.8)), Value(1.0), ({ const Value t217834 = B14_91080; ({ const Value t217835[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t217834, NM(220), SITE(136727), t217835, uint32_t(3)); }); })}; invoke(t217832, NM(349), SITE(136728), t217833, uint32_t(4)); }); });
{ double i_91083 = 0.0;
for (; (i_91083 < 12.0); (i_91083 = (i_91083 + 1.0))) {
{
double a2_91084 = ({ double t217837 = (i_91083 / 12.0); (t217837 * G.TAU48_3642); });
(void)({ const Value t217838 = B14_91080; ({ const Value t217839[] = {listed({listed({Value((std::cos(a2_91084) * 0.78)), Value(((num(h4_91082) - 1.8) + (std::sin(a2_91084) * 0.78)))}), listed({Value((std::cos(a2_91084) * 0.92)), Value(((num(h4_91082) - 1.8) + (std::sin(a2_91084) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t217838, NM(49), SITE(136729), t217839, uint32_t(3)); }); });
}
} }
{ double y_91085 = 2.4;
for (; ({ double t217841 = y_91085; (t217841 < (num(h4_91082) - 4.0)); }); (void)(y_91085 = (y_91085 + 3.0))) {
(void)({ const Value t217842[] = {B14_91080, Value((-0.45)), Value(y_91085), Value(0.9), Value(1.4), G.WARM21_3624, Value(1.0), Value(0.0)}; call(G.win2_3651, undefined, t217842, uint32_t(8)); });
} }
(void)({ const Value t217843 = B14_91080; ({ const Value t217844[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t217843, NM(562), SITE(136730), t217844, uint32_t(3)); }); });
return undefined;
}
// kid2 116298
Value w15136(const Call& c) { (void)c;     Value E2_91140 = c[0]; Value k_91141 = c[1]; Value x_91142 = c[2]; Value o_91143 = c[3]; 
return ({ const Value t217945 = E2_91140; ({ const Value t217946[] = {k_91141, x_91142, ({ Obj* t217947 = object(5); t217947->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t217948 = E2_91140; ({ const Value t217949[] = {add(k_91141, Value(30.0))}; invoke(t217948, NM(61), SITE(136783), t217949, uint32_t(1)); }); })))))); t217947->put(NM(508), Value(0.0)); t217947->put(NM(506), Value(0.0)); t217947->put(NM(510), Value(0.0)); copyInto(t217947, o_91143); Value{t217947}; })}; invoke(t217945, NM(425), SITE(136784), t217946, uint32_t(3)); }); });
}
// set 118387
Value w15251(const Call& c) { (void)c;      
return Value(true);
}
// lockHull 119539
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value i_91682 = c[0]; Value B14_91683 = c[1]; 
return ({ const Value t219125[] = {B14_91683, Value(12.0), Value(3.2), i_91682}; call(G.ROOF2_3774, undefined, t219125, uint32_t(4)); });
}
// r4 119579
Value f15312(double n4_91720, Value i_91708) { Globals& G = *now_; 
return ({ const Value t219229[] = {get(i_91708, NM(492), SITE(137611)), Value(n4_91720)}; call(G.hash_268, undefined, t219229, uint32_t(2)); });
}
// lampsUnder 120273
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92080 = c[0]; Value B14_92081 = c[1]; Value H7_92082 = c[2]; Value w_92083 = c[3]; Value t220428 = c[4]; if (t220428.undef()) t220428 = G.COOL3_3795; Value q2_92084 = t220428; 
if (less(get(get(K2_92080, NM(207), SITE(138296)), NM(65), SITE(138297)), Value(0.01), 0)) {
return undefined;
}
const Value t220429 = K2_92080; needObject(t220429); Value c2_92085 = get(t220429, NM(186), SITE(138298));
(void)({ const Value t220435 = ({ const Value t220430 = K2_92080; ({ const Value t220431[] = {({ const Value t220432 = K2_92080; ({ const Value t220433[] = {q2_92084, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t220432, NM(556), SITE(138299), t220433, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t220434[] = {get(get(K2_92080, NM(207), SITE(138300)), NM(65), SITE(138301)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t220434, uint32_t(3)); }))))}; invoke(t220430, NM(555), SITE(138302), t220431, uint32_t(2)); }); }); set(c2_92085, NM(27), t220435, SITE(138303)); t220435; });
{ double e_92086 = (-10.0);
for (; (e_92086 <= 10.0); (void)(e_92086 = (e_92086 + 4.0))) {
(void)({ const Value t220437 = c2_92085; ({ const Value t220438[] = {({ const Value t220439 = B14_92081; ({ const Value t220440[] = {Value(e_92086)}; invoke(t220439, NM(477), SITE(138304), t220440, uint32_t(1)); }); }), ({ const Value t220441 = B14_92081; ({ const Value t220442[] = {Value((num(({ const Value t220443[] = {Value((e_92086 / num(w_92083)))}; call(H7_92082, undefined, t220443, uint32_t(1)); })) - 0.12))}; invoke(t220441, NM(560), SITE(138305), t220442, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92081, NM(302), SITE(138306))))), Value(1.7)}; invoke(t220437, NM(46), SITE(138307), t220438, uint32_t(4)); }); });
} }
return undefined;
}
// function 121866
Value w15499(const Call& c) { (void)c;     Value s2_92752 = c[0]; Value q3_92753 = c[1]; 
return add(s2_92752, Value((less(({ const Value t221914 = q3_92753; ({ const Value t221915[] = {Value(0.0)}; invoke(t221914, NM(513), SITE(139196), t221915, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// office 123209
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value l_93263 = restArgs(c, 0); 
return ({ Arr* t222769 = array(3); t222769->push(TX(13674)); t222769->push(G.office__7904); spread(t222769, l_93263); const Value t222769r = call(G.whole_3962, undefined, t222769->a, uint32_t(t222769->n)); keep(t222769); t222769r; });
}
// fishharbour 125388
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93921 = c[0]; Value i_93922 = c[1]; Value T6_93923 = c[2]; 
Value y02_93924 = ({ const Value t224375 = K2_93921; ({ const Value t224376[] = {Value(0.0), get(i_93922, NM(493), SITE(140380))}; invoke(t224375, NM(593), SITE(140381), t224376, uint32_t(2)); }); }); Value P15_93925 = ({ const Value t224377[] = {K2_93921, get(T6_93923, NM(477), SITE(140382)), y02_93924, get(T6_93923, NM(302), SITE(140383)), get(T6_93923, NM(49), SITE(140384))}; call(G.pen6_3895, undefined, t224377, uint32_t(5)); }); Value f3_93926 = ({ const Value t224378[] = {K2_93921}; call(G.near6_3171, undefined, t224378, uint32_t(1)); }); Value s2_93927 = get(i_93922, NM(492), SITE(140385));
(void)({ const Value t224379 = P15_93925; ({ const Value t224380[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t224381[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_93926, undefined, t224381, uint32_t(1)); })}; invoke(t224379, NM(476), SITE(140386), t224380, uint32_t(5)); }); });
{ double e_93928 = 0.0;
for (; (e_93928 < 24.0); (e_93928 = (e_93928 + 1.0))) {
(void)({ const Value t224383[] = {P15_93925, Value((((-60.0) + (e_93928 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_93928) & i32(1.0))))), ({ const Value t224384[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_93926, undefined, t224384, uint32_t(1)); })}; call(G.tetra_4033, undefined, t224383, uint32_t(4)); });
} }
(void)({ const Value t224385 = P15_93925; ({ const Value t224386[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t224387[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_93926, undefined, t224387, uint32_t(1)); })}; invoke(t224385, NM(476), SITE(140387), t224386, uint32_t(5)); }); });
(void)({ const Value t224388 = P15_93925; ({ const Value t224389[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t224390 = K2_93921; ({ const Value t224391[] = {({ const Value t224392 = K2_93921; ({ const Value t224393[] = {({ const Value t224394 = get(K2_93921, NM(207), SITE(140388)); ({ const Value t224395[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t224394, NM(193), SITE(140389), t224395, uint32_t(1)); }); }), G.RED17_3888, Value(({ Value t224397 = ({ const Value t224396[] = {K2_93921}; call(G.eve3_3904, undefined, t224396, uint32_t(1)); }); (num(t224397) * ((std::sin((num(get(K2_93921, NM(502), SITE(140390))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t224392, NM(556), SITE(140391), t224393, uint32_t(3)); }); })}; invoke(t224390, NM(555), SITE(140392), t224391, uint32_t(1)); }); })}; invoke(t224388, NM(349), SITE(140393), t224389, uint32_t(4)); }); });
if ((less(({ const Value t224398[] = {K2_93921}; call(G.eve3_3904, undefined, t224398, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_93921, NM(502), SITE(140394))) * 1.4)) > 0.2))) {
(void)({ const Value t224399[] = {K2_93921, ({ const Value t224400 = P15_93925; ({ const Value t224401[] = {Value(49.0)}; invoke(t224400, NM(477), SITE(140395), t224401, uint32_t(1)); }); }), ({ const Value t224402 = P15_93925; ({ const Value t224403[] = {Value(8.6)}; invoke(t224402, NM(560), SITE(140396), t224403, uint32_t(1)); }); }), Value((8.0 * num(get(P15_93925, NM(302), SITE(140397))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t224399, uint32_t(6)); });
}
{ double e_93929 = 0.0;
for (; (e_93929 < 6.0); (e_93929 = (e_93929 + 1.0))) {
{
double z_93930 = ({ double t224405 = (num(get(i_93922, NM(493), SITE(140398))) - 7.0); (t224405 - (2.0 * double(i32(e_93929) & i32(1.0)))); }); double m3_93931 = ({ Value t224406 = get(K2_93921, NM(116), SITE(140399)); (num(t224406) / num(add(Value(z_93930), get(K2_93921, NM(587), SITE(140400))))); }); Value Q6_93932 = ({ const Value t224407[] = {K2_93921, ({ const Value t224408 = K2_93921; ({ const Value t224409[] = {Value(({ double t224413 = ({ double t224410 = (num(get(i_93922, NM(103), SITE(140401))) - 36.0); (t224410 + (e_93929 * 13.0)); }); (t224413 + (3.0 * num(({ const Value t224411 = T6_93923; ({ const Value t224412[] = {Value(e_93929)}; invoke(t224411, NM(61), SITE(140402), t224412, uint32_t(1)); }); })))); })), Value(z_93930)}; invoke(t224408, NM(592), SITE(140403), t224409, uint32_t(2)); }); }), Value(({ Value t224417 = ({ const Value t224414 = K2_93921; ({ const Value t224415[] = {Value(0.0), Value(z_93930)}; invoke(t224414, NM(593), SITE(140404), t224415, uint32_t(2)); }); }); (num(t224417) - ((0.1 * std::sin(({ double t224416 = (num(get(K2_93921, NM(502), SITE(140405))) * 0.8); (t224416 + e_93929); }))) * m3_93931)); })), Value(m3_93931), get(T6_93923, NM(49), SITE(140406)), Value((truthy(double(i32(e_93929) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3895, undefined, t224407, uint32_t(6)); });
(void)({ const Value t224418[] = {K2_93921, Q6_93932, add(Value(e_93929), s2_93927), f3_93926}; call(G.boat3_4032, undefined, t224418, uint32_t(4)); });
}
} }
(void)({ const Value t224419 = P15_93925; ({ const Value t224420[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t224421[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_93926, undefined, t224421, uint32_t(1)); }), Value(1.8)}; invoke(t224419, NM(210), SITE(140407), t224420, uint32_t(3)); }); });
return undefined;
}
// species 127662
Value w15916(const Call& c) { (void)c;     Value r4_95318 = c[0]; 
return (less(r4_95318, Value(0.3), 0) ? listed({TX(2387), Value(9.0), Value(17.0)}) : (less(r4_95318, Value(0.5), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : (less(r4_95318, Value(0.66), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : (less(r4_95318, Value(0.84), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2576), Value(7.0), Value(11.0)})))));
}
// function 128905
Value w16019(const Call& c) { (void)c;   const Value S44_95742 = c.fn->held_()[0]; const Value W9_95743 = c.fn->held_()[1];  Value o_95753 = c[0]; 
return f16015(({ const Value t228973[] = {o_95753}; call(S44_95742, undefined, t228973, uint32_t(1)); }), W9_95743);
}
// fanned 129592
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95862 = c[0]; Value p_95863 = c[1]; Value o_95864 = c[2]; Value step5_95865 = c[3]; Value t229105 = c[4]; if (t229105.undef()) t229105 = ({ const Value t229106[] = {sc_95862, p_95863, step5_95865}; call(G.fanOf_4203, undefined, t229106, uint32_t(3)); }); Value f3_95866 = t229105; 
return Value(Jmax(1.0, num(({ const Value t229107[] = {sc_95862, p_95863, o_95864, step5_95865, f3_95866}; call(G.spread2_4206, undefined, t229107, uint32_t(5)); }))));
}
// at19 130813
Value f16101(Value v_96139, Value d_96140, Value a2_96123, Value m3_96125, Value W9_96126) { 
return ({ const Value t229463[] = {add(m3_96125, element(v_96139, 0.0)), element(v_96139, 1.0), add(({ const Value t229464 = W9_96126; ({ const Value t229465[] = {element(v_96139, 1.0)}; invoke(t229464, NM(140), SITE(143355), t229465, uint32_t(1)); }); }), d_96140)}; call(a2_96123, undefined, t229463, uint32_t(3)); });
}
// family 131083
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value l_96390 = c[0]; Value i_96391 = c[1]; 
const Value t229840 = ({ const Value t229839[] = {i_96391}; call(G.familyOf_1289, undefined, t229839, uint32_t(1)); }); needObject(t229840); Value alp2_96392 = get(t229840, NM(860), SITE(143556)); Value c2_96393 = get(t229840, NM(621), SITE(143557)); Value ridge9_96394 = get(t229840, NM(341), SITE(143558)); double s2_96395 = (-5.12); double f3_96396 = 27.4; double D11_96397 = (truthy(alp2_96392) ? 6.95 : 10.5); Value glass3_96398 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t229841[] = {l_96390, Value(s2_96395), Value(f3_96396), Value(0.0), Value(D11_96397), Value(5.95), c2_96393, Value(0.0)}; call(G.onEnd_4286, undefined, t229841, uint32_t(8)); });
(void)({ const Value t229842 = l_96390; ({ const Value t229843[] = {made(SHAPE(2245), {Value(s2_96395), Value(f3_96396), Value(5.95), Value(D11_96397), Value((num(ridge9_96394) - 6.15)), c2_96393, Value(0.0), Value(1.0)})}; invoke(t229842, NM(2), SITE(143559), t229843, uint32_t(1)); }); });
for (Walk t229844((truthy(alp2_96392) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t229844.next();) { Value o_96399 = t229844.now();
{
(void)({ const Value t229845[] = {l_96390, Value(s2_96395), Value((num(o_96399) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4286, undefined, t229845, uint32_t(8)); });
(void)({ const Value t229846[] = {l_96390, Value(s2_96395), o_96399, Value(4.75), Value(1.3), Value(1.0), glass3_96398, Value(0.04)}; call(G.onEnd_4286, undefined, t229846, uint32_t(8)); });
}
}
if (!truthy(alp2_96392)) {
(void)({ const Value t229847[] = {l_96390, Value(s2_96395), Value(((f3_96396 + (D11_96397 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96398, Value(0.02)}; call(G.onEnd_4286, undefined, t229847, uint32_t(8)); });
}
return undefined;
}
// sheet 133295
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97348 = c[0]; Value d_97349 = c[1]; Value w_97350 = c[2]; Value deep4_97351 = c[3]; Value c2_97352 = c[4]; Value t231428 = c[5]; if (t231428.undef()) t231428 = Value(2.3); Value y_97353 = t231428; 
(void)({ const Value t231429 = self; ({ const Value t231430[] = {add(X_97348, Value((num(w_97350) / 2.0))), d_97349}; invoke(t231429, NM(81), SITE(144435), t231430, uint32_t(2)); }); });
Value h4_97354 = listed({y_97353, add(y_97353, Value((0.25 * num(({ const Value t231431 = self; invoke(t231431, NM(61), SITE(144436), nullptr, uint32_t(0)); }))))), add(y_97353, Value(0.5)), add(y_97353, Value(0.35))}); Value bam_97355 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t231432 = self; ({ const Value t231433[] = {X_97348, d_97349, Value(0.0), element(h4_97354, 0.0), Value(0.07), bam_97355}; invoke(t231432, NM(725), SITE(144437), t231433, uint32_t(6)); }); });
(void)({ const Value t231434 = self; ({ const Value t231435[] = {add(X_97348, w_97350), d_97349, Value(0.0), element(h4_97354, 1.0), Value(0.07), bam_97355}; invoke(t231434, NM(725), SITE(144438), t231435, uint32_t(6)); }); });
(void)({ const Value t231436 = self; ({ const Value t231437[] = {X_97348, add(d_97349, deep4_97351), Value(0.0), element(h4_97354, 3.0), Value(0.07), bam_97355}; invoke(t231436, NM(725), SITE(144439), t231437, uint32_t(6)); }); });
(void)({ const Value t231438 = self; ({ const Value t231439[] = {add(X_97348, w_97350), add(d_97349, deep4_97351), Value(0.0), element(h4_97354, 2.0), Value(0.07), bam_97355}; invoke(t231438, NM(725), SITE(144440), t231439, uint32_t(6)); }); });
double m3_97356 = (({ Value t231440 = element(h4_97354, 0.0); Jmin(num(t231440), num(element(h4_97354, 1.0))); }) - 0.22);
(void)({ const Value t231441 = self; ({ const Value t231442[] = {listed({listed({Value((num(X_97348) - 0.15)), element(h4_97354, 0.0), Value((num(d_97349) - 0.1))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 + 0.3)), add(d_97349, deep4_97351)}), listed({Value((num(X_97348) - 0.15)), element(h4_97354, 3.0), add(d_97349, deep4_97351)})}), c2_97352, Value(3.0), Value(1.0)}; invoke(t231441, NM(169), SITE(144441), t231442, uint32_t(4)); }); });
(void)({ const Value t231443 = self; ({ const Value t231444[] = {listed({listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))}), listed({add(add(X_97348, w_97350), Value(0.15)), element(h4_97354, 1.0), Value((num(d_97349) - 0.1))}), listed({add(add(X_97348, w_97350), Value(0.15)), element(h4_97354, 2.0), add(d_97349, deep4_97351)}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 + 0.3)), add(d_97349, deep4_97351)})}), ({ const Value t231445[] = {c2_97352, Value(0.92)}; call(G.dim10_4378, undefined, t231445, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231443, NM(169), SITE(144442), t231444, uint32_t(4)); }); });
(void)({ const Value t231446 = self; ({ const Value t231447[] = {listed({listed({Value((num(X_97348) - 0.15)), Value((num(element(h4_97354, 0.0)) - 0.22)), Value((num(d_97349) - 0.1))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 - 0.16)), Value((num(d_97349) - 0.15))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))}), listed({Value((num(X_97348) - 0.15)), element(h4_97354, 0.0), Value((num(d_97349) - 0.1))})}), ({ const Value t231448[] = {c2_97352, Value(0.8)}; call(G.dim10_4378, undefined, t231448, uint32_t(2)); })}; invoke(t231446, NM(169), SITE(144443), t231447, uint32_t(2)); }); });
(void)({ const Value t231449 = self; ({ const Value t231450[] = {listed({listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 - 0.16)), Value((num(d_97349) - 0.15))}), listed({add(add(X_97348, w_97350), Value(0.15)), Value((num(element(h4_97354, 1.0)) - 0.2)), Value((num(d_97349) - 0.1))}), listed({add(add(X_97348, w_97350), Value(0.15)), element(h4_97354, 1.0), Value((num(d_97349) - 0.1))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))})}), ({ const Value t231451[] = {c2_97352, Value(0.76)}; call(G.dim10_4378, undefined, t231451, uint32_t(2)); })}; invoke(t231449, NM(169), SITE(144444), t231450, uint32_t(2)); }); });
return undefined;
}
// tyres 133472
Value w16316(const Call& c) { (void)c;   const Value lime_97467 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5];  Value A3_97515 = c[0]; Value B14_97516 = c[1]; 
return f16309(A3_97515, B14_97516, 0.74, Value(function(w16317, "", 3, {lime_97467, K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// curb 133564
Value w16333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97596 = c[0]; Value a2_97597 = c[1]; Value b_97598 = c[2]; 
(void)({ const Value t231836 = K2_97596; ({ const Value t231837[] = {a2_97597, b_97598, Value(0.0), Value(0.14), Value(0.1), ({ const Value t231838[] = {get(G.C2_4379, NM(3396), SITE(144590)), Value(0.8)}; call(G.dim10_4378, undefined, t231838, uint32_t(2)); })}; invoke(t231836, NM(621), SITE(144591), t231837, uint32_t(6)); }); });
(void)({ const Value t231839 = K2_97596; ({ const Value t231840[] = {a2_97597, b_97598, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4379, NM(3396), SITE(144592))}; invoke(t231839, NM(700), SITE(144593), t231840, uint32_t(7)); }); });
return undefined;
}
// F6 135984
Value f16489(Value s2_98368, Value cache2_98357, Value sc_98348, Value out10_98350) { 
Value f3_98369 = ({ const Value t233992 = cache2_98357; ({ const Value t233993[] = {s2_98368}; invoke(t233992, NM(75), SITE(145948), t233993, uint32_t(1)); }); });
if (!truthy(f3_98369)) {
(void)({ const Value t233994 = cache2_98357; ({ const Value t233995[] = {s2_98368, (f3_98369 = ({ const Value t233996 = sc_98348; ({ const Value t233997[] = {s2_98368, out10_98350}; invoke(t233996, NM(178), SITE(145949), t233997, uint32_t(2)); }); }))}; invoke(t233994, NM(76), SITE(145950), t233995, uint32_t(2)); }); });
}
return f3_98369;
}
Value w16489(const Call& c) { (void)c; const Value cache2_98357 = c.fn->held_()[0]; const Value sc_98348 = c.fn->held_()[1]; const Value out10_98350 = c.fn->held_()[2]; return Value(f16489(c[0], cache2_98357, sc_98348, out10_98350)); }
// field 136066
Value w16507(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98457 = c[0]; Value t234074 = c[1]; if (t234074.undef()) t234074 = Value(24.0); Value n3_98458 = t234074; 
return Value(function(w16508, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_98270), 0)}, 2));
}
// ground 136441
Value w16598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98975 = c[0]; Value l_98976 = c[1]; Value st6_98977 = c[2]; Value rows6_98978 = c[3]; Value deep4_98979 = c[4]; Value U2_98980 = c[5]; Value stopNear_98981 = c[6]; Value clip2_98982 = c[7]; 
const Value t234834 = k_98975; needObject(t234834); Value band7_98983 = get(t234834, NM(417), SITE(146314)); Value F6_98984 = get(t234834, NM(586), SITE(146315)); Value fine2_98985 = get(t234834, NM(285), SITE(146316));
for (Walk t234835(listed({Value((-1.0)), Value(1.0)})); t234835.next();) { Value side8_98986 = t234835.now();
{
Value o_98987 = Value(function(w16599, "o", 1, {clip2_98982, side8_98986, k_98975}, 2)); Value pave2_98988 = get(st6_98977, NM(1733), SITE(146317)); Value lawn_98989 = ({ const Value t234836 = get(st6_98977, NM(1100), SITE(146318)); truthy(t234836) ? t234836 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_98990 = ({ const Value t234837 = get(st6_98977, NM(1732), SITE(146319)); truthy(t234837) ? t234837 : lawn_98989; });
(void)({ const Value t234838[] = {l_98976, f16599(Value(35.6), clip2_98982, side8_98986, k_98975), Value(0.0), f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.0), f16602(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_98986, stopNear_98981), add(U2_98980, Value(3.0))}; call(band7_98983, undefined, t234838, uint32_t(7)); });
(void)({ const Value t234839[] = {l_98976, f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.0), f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_98980, Value(3.0))}; call(band7_98983, undefined, t234839, uint32_t(7)); });
(void)({ const Value t234840[] = {l_98976, f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.1), f16599(Value(43.0), clip2_98982, side8_98986, k_98975), Value(0.1), f16602(pave2_98988, side8_98986, stopNear_98981), add(U2_98980, Value(5.0))}; call(band7_98983, undefined, t234840, uint32_t(7)); });
(void)({ const Value t234841[] = {l_98976, f16599(Value(43.0), clip2_98982, side8_98986, k_98975), Value(0.1), f16599(Value(50.5), clip2_98982, side8_98986, k_98975), Value(0.1), f16602(pave2_98988, side8_98986, stopNear_98981), add(U2_98980, Value(5.0))}; call(band7_98983, undefined, t234841, uint32_t(7)); });
(void)({ const Value t234842[] = {l_98976, f16599(Value(50.5), clip2_98982, side8_98986, k_98975), Value(0.1), f16599(Value(53.0), clip2_98982, side8_98986, k_98975), Value(0.08), f16602(two11_98990, side8_98986, stopNear_98981), add(U2_98980, Value((truthy(get(st6_98977, NM(1732), SITE(146320))) ? 5.0 : 0.0)))}; call(band7_98983, undefined, t234842, uint32_t(7)); });
(void)({ const Value t234843[] = {l_98976, f16599(Value(53.0), clip2_98982, side8_98986, k_98975), Value(0.08), f16599(Value(61.5), clip2_98982, side8_98986, k_98975), Value(0.02), f16602(lawn_98989, side8_98986, stopNear_98981), add(U2_98980, Value(((({ Value t234848 = ({ const Value t234844 = global(NM(14), SITE(146321)); ({ Arr* t234845 = array(1); spread(t234845, lawn_98989); const Value t234845r = invoke(t234844, NM(130), SITE(146322), t234845->a, uint32_t(t234845->n)); keep(t234845); t234845r; }); }); (num(t234848) - num(({ const Value t234846 = global(NM(14), SITE(146323)); ({ Arr* t234847 = array(1); spread(t234847, lawn_98989); const Value t234847r = invoke(t234846, NM(134), SITE(146324), t234847->a, uint32_t(t234847->n)); keep(t234847); t234847r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_98983, undefined, t234843, uint32_t(7)); });
(void)({ const Value t234849[] = {l_98976, f16599(Value(61.5), clip2_98982, side8_98986, k_98975), Value(0.02), f16599(Value(62.0), clip2_98982, side8_98986, k_98975), Value((-0.3)), lawn_98989, U2_98980}; call(band7_98983, undefined, t234849, uint32_t(7)); });
Value z_98992 = Value(62.0);
for (Walk t234850(rows6_98978); t234850.next();) { const Value t234851 = listOf(t234850.now()); Value z1_99001 = element(t234851, 0.0); Value q2_99002 = element(t234851, 1.0);
{
if (less(z1_99001, z_98992, 2)) {
continue;
}
double n3_99003 = (truthy(fine2_98985) ? Jmax(1.0, Jround(((num(z1_99001) - num(z_98992)) / 60.0))) : 1.0);
if (truthy(q2_99002)) {
{ double e_99004 = 0.0;
for (; (e_99004 < n3_99003); (e_99004 = (e_99004 + 1.0))) {
(void)({ const Value t234853[] = {l_98976, f16599(({ const Value t234854[] = {z_98992, z1_99001, Value((e_99004 / n3_99003))}; call(G.mix3_265, undefined, t234854, uint32_t(3)); }), clip2_98982, side8_98986, k_98975), Value((-0.3)), f16599(({ const Value t234855[] = {z_98992, z1_99001, Value(((e_99004 + 1.0) / n3_99003))}; call(G.mix3_265, undefined, t234855, uint32_t(3)); }), clip2_98982, side8_98986, k_98975), Value((-0.3)), q2_99002, U2_98980}; call(band7_98983, undefined, t234853, uint32_t(7)); });
} }
} else {
(void)({ const Value t234856 = self; ({ const Value t234857[] = {k_98975, l_98976, o_98987, z_98992, z1_99001, U2_98980}; invoke(t234856, NM(1743), SITE(146325), t234857, uint32_t(6)); }); });
}
(void)(z_98992 = z1_99001);
if (less(z1_99001, deep4_98979, 3)) {
break;
}
}
}
(void)({ F6_98984; undefined; });
}
}
return undefined;
}
// function 136482
Value w16607(const Call& c) { (void)c;     Value v_99035 = c[0]; 
return Value((num(v_99035) / 255.0));
}
// function 136563
Value w16647(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99173 = c[0]; 
return add(({ const Value t235122[] = {f3_99173}; call(o_99164, undefined, t235122, uint32_t(1)); }), e_99172);
}
// o 136647
Value w16674(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99307 = c.fn->held_()[0]; const Value z_99309 = c.fn->held_()[1];  Value f3_99324 = c[0]; 
return ({ const Value t235284 = self; ({ const Value t235285[] = {get(Q6_99307, NM(271), SITE(146636)), f3_99324, z_99309}; invoke(t235284, NM(677), SITE(146637), t235285, uint32_t(3)); }); });
}
// function 140747
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value d_100129 = c[0]; Value j_100130 = c[1]; 
return (truthy(({ const Value t236809 = G.NEARD_4694; ({ const Value t236810[] = {d_100129}; invoke(t236809, NM(443), SITE(147890), t236810, uint32_t(1)); }); })) ? null : ({ const Value t236808 = Value(function(w16891, "", 0, {j_100130, d_100129}, 2)); call(t236808, undefined, nullptr, uint32_t(0)); }));
}
// function 140881
Value w16907(const Call& c) { (void)c;     Value q2_100182 = c[0]; 
return q2_100182;
}
// inBri 141518
Value f16994(double s2_100758, Value bri_100732) { 
return ({ const Value t238478 = bri_100732; ({ const Value t238479[] = {Value(function(w16995, "", 1, {Value(s2_100758)}, 2))}; invoke(t238478, NM(208), SITE(149253), t238479, uint32_t(1)); }); });
}
// function 141886
Value w17070(const Call& c) { (void)c;     Value i_101045 = c[0]; 
return Value((equal(get(i_101045, NM(83), SITE(149586)), TX(54)) || (equal(get(i_101045, NM(83), SITE(149587)), TX(55)) && ({ Value t238766 = get(i_101045, NM(492), SITE(149588)); !equal(t238766, ({ 0.0; undefined; })); }))));
}
// up 142154
Value w17119(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101299 = c.fn->held_()[0];  Value X_101305 = c[0]; 
return ({ const Value t239388[] = {Value((16.0 - std::fabs((num(X_101305) - num(s2_101299))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t239388, uint32_t(3)); });
}
// sunned 142871
Value w17209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101941 = c[0]; Value out10_101942 = c[1]; Value p_101943 = c[2]; Value o_101944 = c[3]; Value H7_101945 = c[4]; Value a2_101946 = c[5]; Value b_101947 = c[6]; Value y02_101948 = c[7]; Value u0_101949 = c[8]; Value u1_101950 = c[9]; 
Value c2_101951 = get(i_101941, NM(1820), SITE(151536));
if (truthy(({ const Value t240688 = ({ const Value t240687 = ({ const Value t240685 = ({ const Value t240684 = get(self, NM(606), SITE(151537)); truthy(t240684) ? t240684 : Value(less(get(c2_101951, NM(369), SITE(151538)), Value(1.0), 0)); }); truthy(t240685) ? t240685 : Value(less(get(c2_101951, NM(369), SITE(151539)), Value(90.0), 1)); }); truthy(t240687) ? t240687 : Value((({ Value t240686 = get(c2_101951, NM(322), SITE(151540)); (num(t240686) - num(get(c2_101951, NM(321), SITE(151541)))); }) > 60.0)); }); truthy(t240688) ? t240688 : Value(equal(get(i_101941, NM(83), SITE(151542)), TX(1108))); }))) {
return undefined;
}
Value w_101952 = get(self, NM(4), SITE(151543)); Value X_101953 = get(i_101941, NM(477), SITE(151544)); double sg_101954 = (less(o_101944, Value(0.0), 0) ? (-1.0) : 1.0); double q2_101955 = std::fabs(num(o_101944)); Value e_101956 = ((sg_101954 < 0.0) ? get(p_101943, NM(1784), SITE(151545)) : get(p_101943, NM(1785), SITE(151546))); double g1_101957 = (truthy(({ const bool t240695 = less(Value(q2_101955), add(e_101956, Value(4.0)), 0); t240695 ? Value(t240695) : get(w_101952, NM(482), SITE(151549)); })) ? 0.0 : (num(({ const Value t240689[] = {Value((({ Value t240694 = ({ const Value t240690 = self; ({ const Value t240691[] = {p_101943, Value(sg_101954), Value((q2_101955 + 3.0)), X_101953}; invoke(t240690, NM(1264), SITE(151547), t240691, uint32_t(4)); }); }); (num(t240694) - num(({ const Value t240692 = self; ({ const Value t240693[] = {p_101943, Value(sg_101954), Value(Jmax((q2_101955 - 3.0), 0.1)), X_101953}; invoke(t240692, NM(1264), SITE(151548), t240693, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t240689, uint32_t(3)); })) * sg_101954)); Value g2_101958 = ({ const Value t240696[] = {Value((({ Value t240701 = ({ const Value t240697 = w_101952; ({ const Value t240698[] = {add(X_101953, Value(6.0))}; invoke(t240697, NM(42), SITE(151550), t240698, uint32_t(1)); }); }); (num(t240701) - num(({ const Value t240699 = w_101952; ({ const Value t240700[] = {Value((num(X_101953) - 6.0))}; invoke(t240699, NM(42), SITE(151551), t240700, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240696, uint32_t(3)); }); Value lean6_101959 = listed({Value(({ double t240702 = (num(get(p_101943, NM(186), SITE(151552))) * g1_101957); (t240702 + (num(get(p_101943, NM(126), SITE(151553))) * num(g2_101958))); })), Value(({ double t240703 = (num(get(p_101943, NM(126), SITE(151554))) * g1_101957); (t240703 - (num(get(p_101943, NM(186), SITE(151555))) * num(g2_101958))); }))}); bool slim4_101960 = (({ Value t240704 = get(c2_101951, NM(322), SITE(151556)); (num(t240704) - num(get(c2_101951, NM(321), SITE(151557)))); }) < 12.0); Value m__101961 = ({ const Value t240705[] = {p_101943, o_101944}; call(G.lay3_4147, undefined, t240705, uint32_t(2)); }); Value mid6_101962 = listed({({ Value t240706 = get(p_101943, NM(7), SITE(151558)); add(t240706, element(m__101961, 0.0)); }), ({ Value t240707 = get(p_101943, NM(493), SITE(151559)); add(t240707, element(m__101961, 1.0)); })}); double v0_101963 = (less(get(c2_101951, NM(368), SITE(151563)), Value(0.0), 0) ? ({ Value t240709 = get(c2_101951, NM(369), SITE(151560)); (num(t240709) / ({ Value t240708 = get(c2_101951, NM(369), SITE(151561)); (num(t240708) - num(get(c2_101951, NM(368), SITE(151562)))); })); }) : 1.0); double low9_101964 = Jmax(0.0, num(get(c2_101951, NM(368), SITE(151564)))); Value V5_101965 = Value(array());
(void)({ y02_101948; undefined; });
for (Walk t240710(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t240710.next();) { const Value t240711 = listOf(t240710.now()); Value u_101966 = element(t240711, 0.0); Value v_101967 = element(t240711, 1.0);
(void)({ const Value t240712 = V5_101965; ({ Arr* t240713 = array(6); spread(t240713, (slim4_101960 ? listed({element(mid6_101962, 0.0), Value((num(H7_101945) - num(get(out10_101942, NM(8), SITE(151565))))), element(mid6_101962, 1.0)}) : listed({element((truthy(u_101966) ? b_101947 : a2_101946), 0.0), Value((num(H7_101945) - num(get(out10_101942, NM(8), SITE(151566))))), element((truthy(u_101966) ? b_101947 : a2_101946), 1.0)}))); t240713->push((truthy(u_101966) ? u1_101950 : u0_101949)); t240713->push(Value((truthy(v_101967) ? v0_101963 : 0.0))); t240713->push((slim4_101960 ? (truthy(u_101966) ? get(c2_101951, NM(322), SITE(151567)) : get(c2_101951, NM(321), SITE(151568))) : Value(0.0))); t240713->push((truthy(v_101967) ? Value(low9_101964) : get(c2_101951, NM(369), SITE(151569)))); spread(t240713, lean6_101959); const Value t240713r = invoke(t240712, NM(2), SITE(151570), t240713->a, uint32_t(t240713->n)); keep(t240713); t240713r; }); });
}
(void)({ const Value t240717 = ({ const Value t240714 = get(self, NM(522), SITE(151571)); ({ const Value t240715[] = {TX(198), ({ const Value t240716[] = {V5_101965}; construct(global(NM(205), SITE(151572)), t240716, uint32_t(1)); })}; invoke(t240714, NM(1889), SITE(151573), t240715, uint32_t(2)); }); }); set(i_101941, NM(234), t240717, SITE(151574)); t240717; });
return undefined;
}
// function 143085
Value w17243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102244 = c[0]; 
return ({ const Value t241112 = self; ({ const Value t241113[] = {k_102244}; invoke(t241112, NM(2480), SITE(151899), t241113, uint32_t(1)); }); });
}
// great2 143185
Value w17252(const Call& c) { (void)c;     Value e_102281 = c[0]; 
return Value((equal(get(e_102281, NM(83), SITE(152093)), TX(1797)) || equal(get(e_102281, NM(83), SITE(152094)), TX(1801))));
}
// b 143657
Value w17294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102480 = c[0]; Value t241976 = c[1]; if (t241976.undef()) t241976 = TX(120); Value col_102481 = t241976; Value t241977 = c[2]; if (t241977.undef()) t241977 = Value(1.0); Value a2_102482 = t241977; 
(void)({ const Value t241978 = self; ({ const Value t241979[] = {element(({ const Value t241980[] = {d_102480}; call(G.path3_4737, undefined, t241980, uint32_t(1)); }), 1.0), col_102481, a2_102482}; invoke(t241978, NM(3549), SITE(152842), t241979, uint32_t(3)); }); });
return undefined;
}
// hump 145168
Value w17372(const Call& c) { (void)c;     Value s2_102773 = c[0]; const Value t242456 = c[1]; needObject(t242456); Value top3_102774 = get(t242456, NM(13), SITE(153148)); Value tail4_102775 = c[2]; 
Value Z7_102776 = ({ const Value t242457 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t242458[] = {Value(function(w17373, "", 1, {tail4_102775}, 2))}; invoke(t242457, NM(16), SITE(153149), t242458, uint32_t(1)); }); }); Value H7_102777 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_102778 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t242459 = s2_102773; ({ const Value t242460[] = {({ const Value t242461 = Z7_102776; ({ const Value t242462[] = {Value(function(w17374, "", 2, {W9_102778, top3_102774, H7_102777}, 2))}; invoke(t242461, NM(16), SITE(153150), t242462, uint32_t(1)); }); }), TX(13930)}; invoke(t242459, NM(3553), SITE(153151), t242460, uint32_t(2)); }); });
for (Walk t242463(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t242463.next();) { Value x_102782 = t242463.now();
(void)({ const Value t242464 = s2_102773; ({ const Value t242465[] = {Value((num(x_102782) - 5.0)), add(x_102782, Value(5.0)), add(({ const Value t242466[] = {element(Z7_102776, 3.0)}; call(top3_102774, undefined, t242466, uint32_t(1)); }), Value(9.0)), add(({ const Value t242467[] = {element(Z7_102776, 3.0)}; call(top3_102774, undefined, t242467, uint32_t(1)); }), Value(11.2)), add(element(Z7_102776, 2.0), Value(2.0)), Value((num(element(Z7_102776, 3.0)) - 1.0)), TX(70)}; invoke(t242464, NM(476), SITE(153152), t242465, uint32_t(7)); }); });
}
return undefined;
}
// ring7 145230
Value f17389(double a0_102867, double a1_102868, double b0_102869, double b1_102870, double u_102871, Value d_102860, double C7_102861, double y_102845) { 
return listed({f17388(a0_102867, b0_102869, u_102871, d_102860, C7_102861, y_102845), f17388(a1_102868, b0_102869, u_102871, d_102860, C7_102861, y_102845), f17388(a1_102868, b1_102870, u_102871, d_102860, C7_102861, y_102845), f17388(a0_102867, b1_102870, u_102871, d_102860, C7_102861, y_102845)});
}
// all 147219
Value w17566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103791 = c[0]; Value s2_103792 = c[1]; Value box11_103793 = c[2]; Value from4_103794 = c[3]; Value to2_103795 = c[4]; Value wide4_103796 = c[5]; Value thin4_103797 = c[6]; 
const Value t244917 = self; needObject(t244917); Value gl_103798 = get(t244917, NM(522), SITE(155301)); Value S44_103799 = get(t244917, NM(846), SITE(155302)); Value sc_103800 = get(A3_103791, NM(173), SITE(155303)); Value e_103801 = get(A3_103791, NM(287), SITE(155304)); Value use_103803 = Value(function(w17568, "use", 2, {gl_103798, box11_103793, S44_103799, self}, 2)); Value near15_103804 = ({ const Value t244920 = ({ Arr* t244918 = array(1); spread(t244918, ({ const Value t244919 = get(sc_103800, NM(450), SITE(155305)); invoke(t244919, NM(1411), SITE(155306), nullptr, uint32_t(0)); })); Value{t244918}; }); ({ const Value t244921[] = {Value(function(w17569, "", 1, {from4_103794, to2_103795}, 2))}; invoke(t244920, NM(70), SITE(155307), t244921, uint32_t(1)); }); });
(void)({ const Value t244922[] = {TX(13972), made(SHAPE(513), {Value(0.0)})}; call(use_103803, undefined, t244922, uint32_t(2)); });
for (Walk t244923(near15_103804); t244923.next();) { Value q2_103811 = t244923.now();
{
(void)({ const Value t244924 = gl_103798; ({ const Value t244925[] = {TX(759), f17567(q2_103811, e_103801)}; invoke(t244924, NM(76), SITE(155308), t244925, uint32_t(2)); }); });
(void)({ const Value t244926 = gl_103798; ({ const Value t244927[] = {get(q2_103811, NM(104), SITE(155309)), ({ const Value t244928 = get(q2_103811, NM(424), SITE(155310)); truthy(t244928) ? t244928 : Value(0.0); })}; invoke(t244926, NM(451), SITE(155311), t244927, uint32_t(2)); }); });
for (Walk t244929(get(q2_103811, NM(663), SITE(155312))); t244929.next();) { Value i_103812 = t244929.now();
if (truthy(({ Value t244931; t244931 = ({ const Value t244932 = i_103812; if (t244932.none()) goto L244930; get(t244932, NM(568), SITE(155313)); }); L244930: t244931; }))) {
(void)({ const Value t244933 = gl_103798; ({ const Value t244934[] = {get(i_103812, NM(568), SITE(155314))}; invoke(t244933, NM(451), SITE(155315), t244934, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_103791, NM(3605), SITE(155316)), NM(287), SITE(155317)))) {
{
(void)({ const Value t244935 = gl_103798; ({ const Value t244936[] = {TX(759), ({ const Value t244937 = get(get(A3_103791, NM(3605), SITE(155318)), NM(287), SITE(155319)); ({ const Value t244938[] = {Value(function(w17570, "", 2, {e_103801}, 2))}; invoke(t244937, NM(16), SITE(155320), t244938, uint32_t(1)); }); })}; invoke(t244935, NM(76), SITE(155321), t244936, uint32_t(2)); }); });
(void)({ const Value t244939 = gl_103798; ({ const Value t244940[] = {TX(1968), get(get(get(A3_103791, NM(3605), SITE(155322)), NM(207), SITE(155323)), NM(116), SITE(155324)), Value((num(get(get(get(A3_103791, NM(3605), SITE(155325)), NM(207), SITE(155326)), NM(126), SITE(155327))) * 7.0))}; invoke(t244939, NM(1015), SITE(155328), t244940, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_103791, NM(4), SITE(155329)), NM(482), SITE(155330)))) {
(void)f4865(A3_103791);
}
(void)({ const Value t244941[] = {TX(13973), made(SHAPE(2398), {Value(0.0)})}; call(use_103803, undefined, t244941, uint32_t(2)); });
for (Walk t244942(near15_103804); t244942.next();) { Value q2_103815 = t244942.now();
{
(void)({ const Value t244943 = gl_103798; ({ const Value t244944[] = {TX(759), f17567(q2_103815, e_103801)}; invoke(t244943, NM(76), SITE(155331), t244944, uint32_t(2)); }); });
for (Walk t244945(get(q2_103815, NM(663), SITE(155332))); t244945.next();) { Value i_103816 = t244945.now();
if (truthy(({ Value t244947; t244947 = ({ const Value t244948 = i_103816; if (t244948.none()) goto L244946; get(t244948, NM(713), SITE(155333)); }); L244946: t244947; }))) {
(void)({ const Value t244949 = gl_103798; ({ const Value t244950[] = {get(i_103816, NM(713), SITE(155334))}; invoke(t244949, NM(451), SITE(155335), t244950, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t244951 = gl_103798; ({ const Value t244952[] = {TX(3062), Value(1.0)}; invoke(t244951, NM(76), SITE(155336), t244952, uint32_t(2)); }); });
for (Walk t244953(near15_103804); t244953.next();) { Value q2_103817 = t244953.now();
if (truthy(({ const Value t244962 = get(q2_103817, NM(695), SITE(155337)); !truthy(t244962) ? t244962 : ({ const Value t244955 = q2_103817; Value t244954 = get(t244955, NM(1244), SITE(155338)); if (t244954.none()) { t244954 = ({ const Value t244960 = ({ const Value t244956 = get(A3_103791, NM(4), SITE(155340)); ({ const Value t244957[] = {get(q2_103817, NM(103), SITE(155341)), ({ Value t244959 = get(q2_103817, NM(103), SITE(155342)); add(t244959, ({ const Value t244958 = get(q2_103817, NM(85), SITE(155343)); truthy(t244958) ? t244958 : Value(100.0); })); }), TX(495)}; invoke(t244956, NM(100), SITE(155344), t244957, uint32_t(3)); }); }); ({ const Value t244961[] = {Value(function(w17571, "", 1, {}, 2))}; invoke(t244960, NM(73), SITE(155345), t244961, uint32_t(1)); }); }); set(t244955, NM(1244), t244954, SITE(155339)); } t244954; }); }))) {
{
Value o2_103819 = f17567(q2_103817, e_103801);
(void)({ const Value t244963 = gl_103798; ({ const Value t244964[] = {TX(759), listed({element(o2_103819, 0.0), Value(({ Value t244965 = element(o2_103819, 1.0); (num(t244965) - (truthy(get(gl_103798, NM(295), SITE(155346))) ? 1.2 : 0.35)); })), element(o2_103819, 2.0)})}; invoke(t244963, NM(76), SITE(155347), t244964, uint32_t(2)); }); });
(void)({ const Value t244966 = gl_103798; ({ const Value t244967[] = {get(q2_103817, NM(695), SITE(155348))}; invoke(t244966, NM(451), SITE(155349), t244967, uint32_t(1)); }); });
}
}
}
(void)({ const Value t244968[] = {TX(13974)}; call(use_103803, undefined, t244968, uint32_t(1)); });
for (Walk t244969(near15_103804); t244969.next();) { Value q2_103820 = t244969.now();
{
bool on14_103821 = false;
for (Walk t244970(get(q2_103820, NM(663), SITE(155350))); t244970.next();) { Value i_103822 = t244970.now();
if (truthy(({ const Value t244974 = ({ Value t244972; t244972 = ({ const Value t244973 = i_103822; if (t244973.none()) goto L244971; get(t244973, NM(2778), SITE(155351)); }); L244971: t244972; }); !truthy(t244974) ? t244974 : get(i_103822, NM(174), SITE(155352)); }))) {
{
if (!on14_103821) {
{
(void)({ const Value t244975 = gl_103798; ({ const Value t244976[] = {TX(759), f17567(q2_103820, e_103801)}; invoke(t244975, NM(76), SITE(155353), t244976, uint32_t(2)); }); });
(void)(on14_103821 = true);
}
}
(void)({ const Value t244977 = gl_103798; ({ const Value t244978[] = {get(i_103822, NM(174), SITE(155354))}; invoke(t244977, NM(1128), SITE(155355), t244978, uint32_t(1)); }); });
(void)({ const Value t244979 = gl_103798; ({ const Value t244980[] = {get(i_103822, NM(2778), SITE(155356))}; invoke(t244979, NM(451), SITE(155357), t244980, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_103796)) {
{
for (Walk t244981(near15_103804); t244981.next();) { Value q2_103823 = t244981.now();
if (truthy(({ const Value t244984 = ({ const Value t244982 = get(q2_103823, NM(1049), SITE(155358)); !truthy(t244982) ? t244982 : get(q2_103823, NM(3569), SITE(155359)); }); !truthy(t244984) ? t244984 : Value(({ Value t244983 = get(q2_103823, NM(103), SITE(155360)); less(t244983, add(s2_103792, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t244985 = gl_103798; ({ const Value t244986[] = {get(q2_103823, NM(3569), SITE(155361))}; invoke(t244985, NM(1128), SITE(155362), t244986, uint32_t(1)); }); });
(void)({ const Value t244987 = gl_103798; ({ const Value t244988[] = {TX(759), f17567(q2_103823, e_103801)}; invoke(t244987, NM(76), SITE(155363), t244988, uint32_t(2)); }); });
(void)({ const Value t244989 = gl_103798; ({ const Value t244990[] = {get(q2_103823, NM(1049), SITE(155364))}; invoke(t244989, NM(451), SITE(155365), t244990, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t244991[] = {TX(13975), made(SHAPE(1773), {thin4_103797})}; call(use_103803, undefined, t244991, uint32_t(2)); });
for (Walk t244992(near15_103804); t244992.next();) { Value q2_103824 = t244992.now();
{
(void)({ const Value t244993 = gl_103798; ({ const Value t244994[] = {TX(759), f17567(q2_103824, e_103801)}; invoke(t244993, NM(76), SITE(155366), t244994, uint32_t(2)); }); });
if (truthy(get(q2_103824, NM(1813), SITE(155367)))) {
(void)({ const Value t244995 = gl_103798; ({ const Value t244996[] = {get(q2_103824, NM(1813), SITE(155368))}; invoke(t244995, NM(451), SITE(155369), t244996, uint32_t(1)); }); });
}
for (Walk t244997(get(q2_103824, NM(663), SITE(155370))); t244997.next();) { Value i_103825 = t244997.now();
if (truthy(({ Value t244999; t244999 = ({ const Value t245000 = i_103825; if (t245000.none()) goto L244998; get(t245000, NM(234), SITE(155371)); }); L244998: t244999; }))) {
{
if (truthy(get(i_103825, NM(174), SITE(155372)))) {
(void)({ const Value t245001 = gl_103798; ({ const Value t245002[] = {get(i_103825, NM(174), SITE(155373))}; invoke(t245001, NM(1128), SITE(155374), t245002, uint32_t(1)); }); });
}
(void)({ const Value t245003 = gl_103798; ({ const Value t245004[] = {get(i_103825, NM(234), SITE(155375))}; invoke(t245003, NM(451), SITE(155376), t245004, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_103800, NM(2852), SITE(155377)))) {
{
(void)({ const Value t245005 = gl_103798; ({ const Value t245006[] = {({ const Value t245007 = get(sc_103800, NM(1434), SITE(155378)); ({ const Value t245008[] = {get(sc_103800, NM(2852), SITE(155379))}; invoke(t245007, NM(75), SITE(155380), t245008, uint32_t(1)); }); })}; invoke(t245005, NM(1128), SITE(155381), t245006, uint32_t(1)); }); });
for (Walk t245009(({ const Value t245010 = get(sc_103800, NM(53), SITE(155382)); invoke(t245010, NM(1411), SITE(155383), nullptr, uint32_t(0)); })); t245009.next();) { Value q2_103826 = t245009.now();
if (truthy(({ const Value t245012 = ({ const Value t245011 = get(q2_103826, NM(1813), SITE(155384)); !truthy(t245011) ? t245011 : Value(less(add(get(q2_103826, NM(103), SITE(155385)), Value(200.0)), from4_103794, 1)); }); !truthy(t245012) ? t245012 : Value(less(get(q2_103826, NM(103), SITE(155386)), to2_103795, 0)); }))) {
{
(void)({ const Value t245013 = gl_103798; ({ const Value t245014[] = {TX(759), f17567(q2_103826, e_103801)}; invoke(t245013, NM(76), SITE(155387), t245014, uint32_t(2)); }); });
(void)({ const Value t245015 = gl_103798; ({ const Value t245016[] = {get(q2_103826, NM(1813), SITE(155388))}; invoke(t245015, NM(451), SITE(155389), t245016, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245017 = get(A3_103791, NM(1570), SITE(155390)); ({ const Value t245018[] = {e_103801, Value((truthy(wide4_103796) ? 200.0 : 70.0))}; invoke(t245017, NM(3515), SITE(155391), t245018, uint32_t(2)); }); });
(void)({ const Value t245019 = get(A3_103791, NM(505), SITE(155392)); ({ const Value t245020[] = {e_103801}; invoke(t245019, NM(3515), SITE(155393), t245020, uint32_t(1)); }); });
Value o_103805 = get(A3_103791, NM(1186), SITE(155394)); Value l_103806 = (truthy(get(o_103805, NM(1062), SITE(155398))) ? ({ Arr* t245021 = array(2); spread(t245021, get(o_103805, NM(117), SITE(155395))); t245021->push(get(o_103805, NM(1062), SITE(155396))); Value{t245021}; }) : get(o_103805, NM(117), SITE(155397)));
if (truthy(lengthOf(l_103806, SITE(155399)))) {
{
(void)({ const Value t245022[] = {TX(13976)}; call(use_103803, undefined, t245022, uint32_t(1)); });
for (Walk t245023(l_103806); t245023.next();) { Value q2_103827 = t245023.now();
{
if ((({ Value t245024 = get(q2_103827, NM(550), SITE(155400)); less(t245024, Value((num(from4_103794) - num(s2_103792))), 0); }) || ({ Value t245025 = get(q2_103827, NM(550), SITE(155401)); less(t245025, Value((num(to2_103795) - num(s2_103792))), 1); }))) {
continue;
}
Value turn8_103828 = ({ const Value t245026[] = {get(q2_103827, NM(60), SITE(155402)), get(q2_103827, NM(380), SITE(155403)), get(q2_103827, NM(374), SITE(155404))}; call(G.turnOf3_4755, undefined, t245026, uint32_t(3)); });
if (truthy(get(A3_103791, NM(12), SITE(155405)))) {
{ double i_103829 = 0.0;
for (; (i_103829 < 3.0); (i_103829 = (i_103829 + 1.0))) {
(void)({ const Value t245028 = turn8_103828; const Value t245029 = Value(i_103829); const Value t245030 = element(t245028, t245029); const double t245031 = (num(t245030) * (-1.0)); put(t245028, t245029, Value(t245031)); t245031; });
} }
}
(void)({ const Value t245032 = gl_103798; ({ const Value t245033[] = {get(get(q2_103827, NM(124), SITE(155406)), NM(1434), SITE(155407))}; invoke(t245032, NM(1128), SITE(155408), t245033, uint32_t(1)); }); });
(void)({ const Value t245034 = gl_103798; ({ const Value t245035[] = {TX(143), turn8_103828}; invoke(t245034, NM(76), SITE(155409), t245035, uint32_t(2)); }); });
(void)({ const Value t245036 = gl_103798; ({ const Value t245037[] = {TX(13977), ({ const Value t245041 = ({ Value t245039; t245039 = ({ const Value t245040 = get(q2_103827, NM(3383), SITE(155410)); if (t245040.none()) goto L245038; get(t245040, NM(60), SITE(155411)); }); L245038: t245039; }); truthy(t245041) ? t245041 : G.NONE7_4848; })}; invoke(t245036, NM(76), SITE(155412), t245037, uint32_t(2)); }); });
(void)({ const Value t245042 = gl_103798; ({ const Value t245043[] = {TX(13978), ({ const Value t245047 = ({ Value t245045; t245045 = ({ const Value t245046 = get(q2_103827, NM(3383), SITE(155413)); if (t245046.none()) goto L245044; get(t245046, NM(129), SITE(155414)); }); L245044: t245045; }); truthy(t245047) ? t245047 : G.NONE7_4848; })}; invoke(t245042, NM(76), SITE(155415), t245043, uint32_t(2)); }); });
(void)({ const Value t245048 = gl_103798; ({ const Value t245049[] = {TX(759), f17567(q2_103827, e_103801)}; invoke(t245048, NM(76), SITE(155416), t245049, uint32_t(2)); }); });
(void)({ const Value t245050 = gl_103798; ({ const Value t245051[] = {get(get(q2_103827, NM(124), SITE(155417)), NM(1889), SITE(155418))}; invoke(t245050, NM(451), SITE(155419), t245051, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 148968
Value w17699(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104478 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value time_104487 = c.fn->held_()[2];   
return ({ const Value t247463 = get(self, NM(606), SITE(157557)); ({ const Value t247464[] = {st6_104478, s2_104482, time_104487}; invoke(t247463, NM(2239), SITE(157558), t247464, uint32_t(3)); }); });
}
// css 149833
Value w17802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105152 = c[0]; Value t248646 = c[1]; if (t248646.undef()) t248646 = Value(1.0); Value a2_105153 = t248646; 
Value v_105154 = (equal(Value(kindOf(q2_105152)), TX(523)) ? element(get(self, NM(152), SITE(158555)), q2_105152) : q2_105152);
if (!truthy(v_105154)) {
throw Thrown{({ const Value t248647[] = {add(TX(13926), q2_105152)}; call(global(NM(1611), SITE(158556)), undefined, t248647, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t248650 = ({ const Value t248648 = self; ({ const Value t248649[] = {v_105154}; invoke(t248648, NM(372), SITE(158557), t248649, uint32_t(1)); }); }); ({ const Value t248651[] = {Value(function(w17803, "", 1, {}, 2))}; invoke(t248650, NM(16), SITE(158558), t248651, uint32_t(1)); }); }), TX(1), a2_105153, TX(22)});
}
// over 150661
Value w17861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105656 = c[0]; Value q2_105657 = c[1]; 
Value p_105658 = get(self, NM(124), SITE(159682)); Value s2_105659 = get(self, NM(806), SITE(159683));
if ((!truthy(p_105658) || !truthy(s2_105659))) {
return undefined;
}
Value W9_105660 = get(s2_105659, NM(2639), SITE(159684)); Value k_105661 = get(q2_105657, NM(152), SITE(159685)); Value L5_105662 = get(q2_105657, NM(189), SITE(159686)); Value arms_105663 = get(p_105658, NM(257), SITE(159687)); Value F6_105664 = get(self, NM(149), SITE(159688));
(void)({ const Value t249879 = x_105656; invoke(t249879, NM(35), SITE(159689), nullptr, uint32_t(0)); });
(void)({ const Value t249880 = x_105656; ({ const Value t249881[] = {get(q2_105657, NM(477), SITE(159690)), get(q2_105657, NM(560), SITE(159691))}; invoke(t249880, NM(187), SITE(159692), t249881, uint32_t(2)); }); });
(void)({ const Value t249882 = x_105656; ({ const Value t249883[] = {k_105661, Value((-num(k_105661)))}; invoke(t249882, NM(188), SITE(159693), t249883, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(159694)))) {
{
Value l_105672 = ({ const Value t249884 = construct(global(NM(274), SITE(159695)), nullptr, uint32_t(0)); set(self, NM(49), t249884, SITE(159696)); t249884; });
(void)({ const Value t249885 = get(p_105658, NM(192), SITE(159697)); ({ const Value t249886[] = {Value(function(w17862, "", 2, {l_105672}, 2))}; invoke(t249885, NM(21), SITE(159698), t249886, uint32_t(1)); }); });
(void)({ const Value t249887 = l_105672; invoke(t249887, NM(277), SITE(159699), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249888 = x_105656; ({ const Value t249889[] = {get(self, NM(49), SITE(159700))}; invoke(t249888, NM(121), SITE(159701), t249889, uint32_t(1)); }); });
if (less(get(self, NM(899), SITE(159702)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(159703)))) {
{
Value f3_105676 = ({ const Value t249890 = construct(global(NM(274), SITE(159704)), nullptr, uint32_t(0)); set(self, NM(54), t249890, SITE(159705)); t249890; });
(void)({ const Value t249891 = f3_105676; ({ const Value t249892[] = {get(self, NM(49), SITE(159706))}; invoke(t249891, NM(379), SITE(159707), t249892, uint32_t(1)); }); });
for (Walk t249893(arms_105663); t249893.next();) { Value A3_105677 = t249893.now();
{
double N8_105678 = 24.0;
{ double j_105682 = 0.0;
for (; (j_105682 <= ((2.0 * N8_105678) + 1.0)); (j_105682 = (j_105682 + 1.0))) {
{
bool up6_105683 = (j_105682 <= N8_105678); Value a2_105684 = ({ Value t249897 = get(A3_105677, NM(2730), SITE(159708)); add(t249897, Value((({ double t249896 = ({ Value t249895 = get(A3_105677, NM(2731), SITE(159709)); (num(t249895) - num(get(A3_105677, NM(2730), SITE(159710)))); }); (t249896 * (up6_105683 ? j_105682 : (((2.0 * N8_105678) + 1.0) - j_105682))); }) / N8_105678))); }); const Value t249901 = listOf(f17863(a2_105684, ({ Value t249900 = (up6_105683 ? get(A3_105677, NM(1676), SITE(159711)) : get(A3_105677, NM(1675), SITE(159712))); (num(t249900) * num(({ const Value t249898 = _Glass_105342->v; ({ const Value t249899[] = {A3_105677, a2_105684}; invoke(t249898, NM(57), SITE(159713), t249899, uint32_t(2)); }); }))); }), p_105658, A3_105677)); Value e_105685 = element(t249901, 0.0); Value h4_105686 = element(t249901, 1.0);
if (truthy(j_105682)) { (void)({ const Value t249902 = f3_105676; ({ const Value t249903[] = {e_105685, h4_105686}; invoke(t249902, NM(276), SITE(159714), t249903, uint32_t(2)); }); });
 } else { (void)({ const Value t249904 = f3_105676; ({ const Value t249905[] = {e_105685, h4_105686}; invoke(t249904, NM(326), SITE(159715), t249905, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t249906 = f3_105676; invoke(t249906, NM(277), SITE(159716), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t249910 = ({ const Value t249907[] = {({ const Value t249908 = L5_105662; ({ const Value t249909[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249908, NM(193), SITE(159717), t249909, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(899), SITE(159718)))))}; call(G.css7_4986, undefined, t249907, uint32_t(2)); }); set(x_105656, NM(27), t249910, SITE(159719)); t249910; });
(void)({ const Value t249911 = x_105656; ({ const Value t249912[] = {get(self, NM(54), SITE(159720)), TX(194)}; invoke(t249911, NM(204), SITE(159721), t249912, uint32_t(2)); }); });
(void)({ const Value t249916 = ({ const Value t249913[] = {({ const Value t249914 = L5_105662; ({ const Value t249915[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249914, NM(193), SITE(159722), t249915, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(899), SITE(159723)))))}; call(G.css7_4986, undefined, t249913, uint32_t(2)); }); set(x_105656, NM(27), t249916, SITE(159724)); t249916; });
(void)({ const Value t249917 = x_105656; ({ const Value t249918[] = {get(self, NM(49), SITE(159725))}; invoke(t249917, NM(204), SITE(159726), t249918, uint32_t(1)); }); });
}
}
if (less(get(self, NM(584), SITE(159727)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3172), SITE(159728)))) {
(void)({ const Value t249921 = ({ const Value t249919 = _Glass_105342->v; ({ const Value t249920[] = {p_105658}; invoke(t249919, NM(3722), SITE(159729), t249920, uint32_t(1)); }); }); set(self, NM(3172), t249921, SITE(159730)); t249921; });
}
Value white2_105688 = f17864(44.0, L5_105662); Value f3_105689 = get(self, NM(584), SITE(159731));
(void)({ const Value t249922 = TX(225); set(x_105656, NM(303), t249922, SITE(159732)); t249922; });
(void)({ const Value t249924 = ({ const Value t249923[] = {white2_105688, Value((0.085 * num(f3_105689)))}; call(G.css7_4986, undefined, t249923, uint32_t(2)); }); set(x_105656, NM(289), t249924, SITE(159733)); t249924; });
{ double j_105692 = 1.0;
for (; (j_105692 < 11.0); (j_105692 = (j_105692 + 1.0))) {
{
(void)({ const double t249927 = ({ double t249926 = (3.1 * j_105692); (t249926 * (0.35 + (0.65 * num(f3_105689)))); }); set(x_105656, NM(290), Value(t249927), SITE(159734)); t249927; });
(void)({ const Value t249928 = x_105656; ({ const Value t249929[] = {get(self, NM(49), SITE(159735))}; invoke(t249928, NM(291), SITE(159736), t249929, uint32_t(1)); }); });
}
} }
(void)({ const Value t249931 = ({ const Value t249930[] = {f17864(165.0, L5_105662), Value((0.3 * num(f3_105689)))}; call(G.css7_4986, undefined, t249930, uint32_t(2)); }); set(x_105656, NM(289), t249931, SITE(159737)); t249931; });
(void)({ const double t249932 = 0.11; set(x_105656, NM(290), Value(t249932), SITE(159738)); t249932; });
(void)({ const Value t249933 = x_105656; ({ const Value t249934[] = {get(self, NM(3172), SITE(159739))}; invoke(t249933, NM(291), SITE(159740), t249934, uint32_t(1)); }); });
}
}
Value hue3_105665 = (truthy(({ const bool t249939 = less(get(self, NM(3718), SITE(159744)), Value(0.08), 1); t249939 ? Value(t249939) : lengthOf(F6_105664, SITE(159745)); })) ? listed({({ const Value t249935 = L5_105662; ({ const Value t249936[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t249935, NM(193), SITE(159741), t249936, uint32_t(1)); }); }), ({ const Value t249937 = get(L5_105662, NM(579), SITE(159742)); ({ const Value t249938[] = {Value(function(w17866, "", 1, {L5_105662}, 2))}; invoke(t249937, NM(16), SITE(159743), t249938, uint32_t(1)); }); })}) : null); Value tint4_105666 = ({ const Value t249944 = hue3_105665; !truthy(t249944) ? t249944 : ({ const Value t249943 = ({ const Value t249941 = ({ const Value t249940 = hue3_105665; invoke(t249940, NM(212), SITE(159746), nullptr, uint32_t(0)); }); ({ const Value t249942[] = {Value(function(w17867, "", 1, {}, 2))}; invoke(t249941, NM(16), SITE(159747), t249942, uint32_t(1)); }); }); invoke(t249943, NM(17), SITE(159748), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3718), SITE(159749)), Value(0.08), 1)) {
{
Value key7_105695 = glue({get(self, NM(1137), SITE(159750)), TX(67), k_105661, TX(67), tint4_105666});
if (!equal(get(self, NM(3723), SITE(159751)), key7_105695)) {
{
(void)({ const Value t249945 = key7_105695; set(self, NM(3723), t249945, SITE(159752)); t249945; });
(void)({ const Value t249952 = ({ const Value t249946 = _Glass_105342->v; ({ const Value t249947[] = {({ const Value t249949 = self; Value t249948 = get(t249949, NM(193), SITE(159753)); if (!truthy(t249948)) { t249948 = ({ const Value t249950 = _Glass_105342->v; ({ const Value t249951[] = {p_105658}; invoke(t249950, NM(3724), SITE(159755), t249951, uint32_t(1)); }); }); set(t249949, NM(193), t249948, SITE(159754)); } t249948; }), p_105658, Value((num(k_105661) * 1.5)), hue3_105665}; invoke(t249946, NM(3725), SITE(159756), t249947, uint32_t(4)); }); }); set(self, NM(1264), t249952, SITE(159757)); t249952; });
}
}
Value c2_105696 = get(self, NM(1264), SITE(159758));
(void)({ const double t249953 = Jmin(1.0, (num(get(self, NM(3718), SITE(159759))) * 1.6)); set(x_105656, NM(30), Value(t249953), SITE(159760)); t249953; });
(void)({ const Value t249954 = x_105656; ({ const Value t249955[] = {get(c2_105696, NM(186), SITE(159761)), get(c2_105696, NM(7), SITE(159762)), get(c2_105696, NM(8), SITE(159763)), get(c2_105696, NM(4), SITE(159764)), get(c2_105696, NM(140), SITE(159765))}; invoke(t249954, NM(47), SITE(159766), t249955, uint32_t(5)); }); });
(void)({ const double t249956 = 1.0; set(x_105656, NM(30), Value(t249956), SITE(159767)); t249956; });
}
}
if (truthy(lengthOf(F6_105664, SITE(159768)))) {
{
if (!equal(get(self, NM(1524), SITE(159769)), tint4_105666)) {
{
(void)({ const Value t249957 = tint4_105666; set(self, NM(1524), t249957, SITE(159770)); t249957; });
(void)({ const Value t249960 = ({ const Value t249958 = _Glass_105342->v; ({ const Value t249959[] = {hue3_105665, get(self, NM(3726), SITE(159771))}; invoke(t249958, NM(3726), SITE(159772), t249959, uint32_t(2)); }); }); set(self, NM(3726), t249960, SITE(159773)); t249960; });
}
}
Value c2_105697 = get(self, NM(3726), SITE(159774));
{ double i_105698 = 0.0;
for (; ({ double t249962 = i_105698; less(Value(t249962), lengthOf(F6_105664, SITE(159775)), 0); }); (void)(i_105698 = (i_105698 + 4.0))) {
(void)({ const Value t249963 = x_105656; ({ const Value t249964[] = {c2_105697, Value(({ Value t249965 = element(F6_105664, i_105698); (num(t249965) - num(element(F6_105664, (i_105698 + 2.0)))); })), Value(({ Value t249966 = element(F6_105664, (i_105698 + 1.0)); (num(t249966) - num(element(F6_105664, (i_105698 + 3.0)))); })), Value((2.0 * num(element(F6_105664, (i_105698 + 2.0))))), Value((2.0 * num(element(F6_105664, (i_105698 + 3.0)))))}; invoke(t249963, NM(47), SITE(159776), t249964, uint32_t(5)); }); });
} }
}
}
Value at19_105667 = (truthy(W9_105660) ? get(W9_105660, NM(81), SITE(159777)) : Value(0.0)); Value rub3_105668 = ({ const Value t249967[] = {({ const Value t249968 = L5_105662; ({ const Value t249969[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t249968, NM(193), SITE(159778), t249969, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4986, undefined, t249967, uint32_t(2)); }); Value shine5_105669 = ({ const Value t249970[] = {({ const Value t249971 = L5_105662; ({ const Value t249972[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t249971, NM(193), SITE(159779), t249972, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4986, undefined, t249970, uint32_t(2)); });
(void)({ const Value t249973 = TX(225); set(x_105656, NM(325), t249973, SITE(159780)); t249973; });
(void)({ const Value t249974 = TX(225); set(x_105656, NM(303), t249974, SITE(159781)); t249974; });
Value line10_105671 = Value(function(w17869, "line10", 0, {x_105656}, 2));
for (Walk t249975(arms_105663); t249975.next();) { Value A3_105707 = t249975.now();
{
Value a2_105708 = ({ Value t249977 = get(A3_105707, NM(2730), SITE(159782)); add(t249977, Value((({ Value t249976 = get(A3_105707, NM(2731), SITE(159783)); (num(t249976) - num(get(A3_105707, NM(2730), SITE(159784)))); }) * num(at19_105667)))); }); Value f3_105709 = ({ const Value t249978 = _Glass_105342->v; ({ const Value t249979[] = {A3_105707, a2_105708}; invoke(t249978, NM(57), SITE(159785), t249979, uint32_t(2)); }); }); double r0_105710 = (num(get(A3_105707, NM(1675), SITE(159786))) * num(f3_105709)); double r12_105711 = (num(get(A3_105707, NM(1676), SITE(159787))) * num(f3_105709)); double mid6_105712 = ((r0_105710 + r12_105711) / 2.0); double d_105713 = Jsign(({ Value t249980 = get(A3_105707, NM(2731), SITE(159788)); (num(t249980) - num(get(A3_105707, NM(2730), SITE(159789)))); })); Value arm3_105714 = ({ const Value t249981[] = {({ const Value t249982 = L5_105662; ({ const Value t249983[] = {(truthy(get(A3_105707, NM(1847), SITE(159790))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t249982, NM(193), SITE(159791), t249983, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4986, undefined, t249981, uint32_t(2)); }); Value body3_105715 = get(p_105658, NM(2898), SITE(159792));
for (Walk t249984((truthy(get(A3_105707, NM(2899), SITE(159793))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t249984.next();) { Value o_105716 = t249984.now();
{
double h4_105717 = (truthy(get(A3_105707, NM(2899), SITE(159794))) ? 0.42 : 0.62); double n3_105718 = (truthy(get(A3_105707, NM(1847), SITE(159795))) ? 0.8 : 1.0); double c2_105719 = (num(o_105716) - (0.9 * d_105713));
(void)({ const Value t249985 = x_105656; invoke(t249985, NM(119), SITE(159796), nullptr, uint32_t(0)); });
(void)({ const Value t249986 = listed({f17868(A3_105707, 0.0, a2_105708, Value((num(o_105716) - (h4_105717 * n3_105718))), p_105658), f17868(A3_105707, (mid6_105712 * 0.3), a2_105708, Value((c2_105719 - ((h4_105717 * 0.9) * n3_105718))), p_105658), f17868(A3_105707, mid6_105712, a2_105708, Value((((num(o_105716) * 0.5) - (0.45 * d_105713)) - 0.24)), p_105658), f17868(A3_105707, mid6_105712, a2_105708, Value((((num(o_105716) * 0.5) - (0.45 * d_105713)) + 0.24)), p_105658), f17868(A3_105707, (mid6_105712 * 0.3), a2_105708, Value((c2_105719 + ((h4_105717 * 0.9) * n3_105718))), p_105658), f17868(A3_105707, 0.0, a2_105708, add(o_105716, Value((h4_105717 * n3_105718))), p_105658)}); ({ const Value t249987[] = {Value(function(w17871, "", 2, {x_105656}, 2))}; invoke(t249986, NM(21), SITE(159797), t249987, uint32_t(1)); }); });
(void)({ const Value t249988 = x_105656; invoke(t249988, NM(277), SITE(159798), nullptr, uint32_t(0)); });
(void)({ const Value t249989 = arm3_105714; set(x_105656, NM(27), t249989, SITE(159799)); t249989; });
(void)({ const Value t249990 = x_105656; invoke(t249990, NM(204), SITE(159800), nullptr, uint32_t(0)); });
(void)({ const Value t249991[] = {f17868(A3_105707, 2.0, a2_105708, add(o_105716, Value(0.2)), p_105658), f17868(A3_105707, (mid6_105712 * 0.3), a2_105708, Value((c2_105719 + 0.2)), p_105658), f17868(A3_105707, (mid6_105712 * 0.9), a2_105708, Value((((num(o_105716) * 0.5) - (0.45 * d_105713)) + 0.1)), p_105658)}; call(line10_105671, undefined, t249991, uint32_t(3)); });
(void)({ const Value t249992 = shine5_105669; set(x_105656, NM(289), t249992, SITE(159801)); t249992; });
(void)({ const double t249993 = (0.13 * num(body3_105715)); set(x_105656, NM(290), Value(t249993), SITE(159802)); t249993; });
(void)({ const Value t249994 = x_105656; invoke(t249994, NM(291), SITE(159803), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249995[] = {f17868(A3_105707, (r0_105710 + 1.5), a2_105708, Value(((-0.16) * d_105713)), p_105658), f17868(A3_105707, ((r0_105710 + mid6_105712) / 2.0), a2_105708, Value(((-0.34) * d_105713)), p_105658), f17868(A3_105707, mid6_105712, a2_105708, Value(((-0.5) * d_105713)), p_105658), f17868(A3_105707, ((r12_105711 + mid6_105712) / 2.0), a2_105708, Value(((-0.34) * d_105713)), p_105658), f17868(A3_105707, (r12_105711 - 1.5), a2_105708, Value(((-0.16) * d_105713)), p_105658)}; call(line10_105671, undefined, t249995, uint32_t(5)); });
(void)({ const Value t249996 = arm3_105714; set(x_105656, NM(289), t249996, SITE(159804)); t249996; });
(void)({ const double t249997 = 0.3; set(x_105656, NM(290), Value(t249997), SITE(159805)); t249997; });
(void)({ const Value t249998 = x_105656; invoke(t249998, NM(291), SITE(159806), nullptr, uint32_t(0)); });
(void)({ const Value t249999[] = {f17868(A3_105707, r0_105710, a2_105708, Value(0.0), p_105658), f17868(A3_105707, r12_105711, a2_105708, Value(0.0), p_105658)}; call(line10_105671, undefined, t249999, uint32_t(2)); });
(void)({ const Value t250000 = rub3_105668; set(x_105656, NM(289), t250000, SITE(159807)); t250000; });
(void)({ const double t250001 = 0.4; set(x_105656, NM(290), Value(t250001), SITE(159808)); t250001; });
(void)({ const Value t250002 = x_105656; invoke(t250002, NM(291), SITE(159809), nullptr, uint32_t(0)); });
(void)({ const Value t250003[] = {f17868(A3_105707, (mid6_105712 - 1.5), a2_105708, Value(((-0.4) * d_105713)), p_105658), f17868(A3_105707, (mid6_105712 + 1.5), a2_105708, Value(((-0.4) * d_105713)), p_105658)}; call(line10_105671, undefined, t250003, uint32_t(2)); });
(void)({ const double t250004 = (truthy(get(A3_105707, NM(1847), SITE(159810))) ? 0.6 : 0.85); set(x_105656, NM(290), Value(t250004), SITE(159811)); t250004; });
(void)({ const Value t250005 = x_105656; invoke(t250005, NM(291), SITE(159812), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250006 = x_105656; invoke(t250006, NM(40), SITE(159813), nullptr, uint32_t(0)); });
return undefined;
}
// grain 151005
Value w17880(const Call& c) { (void)c;     Value n3_105733 = c[0]; 
(void)(n3_105733 = Value(Jimul(({ Value t250048 = n3_105733; double(i32(num(t250048)) ^ i32(double(u32(num(n3_105733)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_105733 = Value(Jimul(({ Value t250049 = n3_105733; double(i32(num(t250049)) ^ i32(double(u32(num(n3_105733)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t250050 = n3_105733; double(i32(num(t250050)) ^ i32(double(u32(num(n3_105733)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// heads 151389
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value o_105926 = c[0]; 
return ({ const Value t250375[] = {o_105926, Value(G.STAND2_5034), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5050, undefined, t250375, uint32_t(6)); });
}
// playing 152093
Value w17964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106082 = get(self, NM(2255), SITE(160398));
return Value((!!truthy(get(self, NM(702), SITE(160399))) && (((less(lengthOf(get(self, NM(200), SITE(160400)), SITE(160401)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(160402)))) || (!!truthy(get(self, NM(2195), SITE(160403))) && less(get(get(self, NM(2195), SITE(160404)), NM(174), SITE(160405)), Value(3.0), 0))) || (!!truthy(w_106082) && less(get(w_106082, NM(1571), SITE(160406)), Value((-45.0)), 1)))));
}
// extras 153211
Value w18031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106658 = c[0]; Value v_106659 = c[1]; Value ox_106660 = c[2]; Value y_106661 = c[3]; Value k_106662 = c[4]; 
Value g_106663 = get(self, NM(3449), SITE(162090)); Value p_106664 = get(self, NM(2039), SITE(162091)); Value c2_106665 = get(self, NM(2195), SITE(162092)); Value d_106666 = get(self, NM(1073), SITE(162093)); Value t_106667 = get(self, NM(219), SITE(162094)); Value kind3_106668 = get(self, NM(83), SITE(162095));
(void)({ const Value t252850 = ({ const Value t252849 = TX(225); set(x_106658, NM(325), t252849, SITE(162096)); t252849; }); set(x_106658, NM(303), t252850, SITE(162097)); t252850; });
if (truthy(({ const bool t252851 = less(get(self, NM(3749), SITE(162098)), Value(0.02), 1); !t252851 ? Value(t252851) : get(self, NM(1067), SITE(162099)); }))) {
(void)({ const Value t252852 = self; ({ const Value t252853[] = {x_106658, ox_106660, y_106661, k_106662}; invoke(t252852, NM(3810), SITE(162100), t252853, uint32_t(4)); }); });
}
if (truthy(({ const bool t252854 = less(get(self, NM(164), SITE(162101)), Value(0.02), 1); !t252854 ? Value(t252854) : get(self, NM(1067), SITE(162102)); }))) {
(void)({ const Value t252855 = self; ({ const Value t252856[] = {x_106658, ox_106660, y_106661, k_106662}; invoke(t252855, NM(160), SITE(162103), t252856, uint32_t(4)); }); });
}
if (truthy(({ const Value t252860 = ({ const Value t252859 = ({ const Value t252858 = ({ const Value t252857 = c2_106665; !truthy(t252857) ? t252857 : Value(less(get(c2_106665, NM(1991), SITE(162104)), Value(45.0), 1)); }); !truthy(t252858) ? t252858 : get(c2_106665, NM(3242), SITE(162105)); }); !truthy(t252859) ? t252859 : d_106666; }); !truthy(t252860) ? t252860 : Value(!equal(kind3_106668, TX(558))); }))) {
{
Value s2_106671 = get(c2_106665, NM(492), SITE(162106)); Value X_106672 = add(ox_106660, Value(((num(element(d_106666, 1.0)) - 0.02) * num(k_106662)))); double Y_106673 = (num(y_106661) - ((num(get(g_106663, NM(227), SITE(162107))) * 0.8) * num(k_106662))); double r4_106674 = (0.3 * num(k_106662));
(void)({ const Value t252861 = get(G.C_30, NM(211), SITE(162108)); set(x_106658, NM(289), t252861, SITE(162109)); t252861; });
(void)({ const double t252862 = 0.7; set(x_106658, NM(30), Value(t252862), SITE(162110)); t252862; });
(void)({ const double t252863 = 0.7; set(x_106658, NM(290), Value(t252863), SITE(162111)); t252863; });
(void)({ const Value t252864 = x_106658; invoke(t252864, NM(119), SITE(162112), nullptr, uint32_t(0)); });
{ double i_106675 = 0.0;
for (; (i_106675 < 6.0); (i_106675 = (i_106675 + 1.0))) {
{
double a2_106676 = ({ double t252866 = (i_106675 * 1.05); (t252866 + (num(element(s2_106671, i_106675)) * 0.4)); }); double q2_106677 = (r4_106674 * (0.55 + (0.45 * std::fabs(num(element(s2_106671, Jmod((i_106675 + 2.0), 6.0)))))));
(void)({ const Value t252867 = x_106658; ({ const Value t252868[] = {X_106672, Value(Y_106673)}; invoke(t252867, NM(326), SITE(162113), t252868, uint32_t(2)); }); });
(void)({ const Value t252869 = x_106658; ({ const Value t252870[] = {add(X_106672, Value(((std::cos(a2_106676) * q2_106677) * 0.5))), Value((Y_106673 + ((std::sin(a2_106676) * q2_106677) * 0.32)))}; invoke(t252869, NM(276), SITE(162114), t252870, uint32_t(2)); }); });
(void)({ const Value t252871 = x_106658; ({ const Value t252872[] = {add(X_106672, Value((std::cos((a2_106676 + 0.25)) * q2_106677))), Value((Y_106673 + ((std::sin((a2_106676 + 0.25)) * q2_106677) * 0.55)))}; invoke(t252871, NM(276), SITE(162115), t252872, uint32_t(2)); }); });
}
} }
(void)({ const Value t252873 = x_106658; invoke(t252873, NM(291), SITE(162116), nullptr, uint32_t(0)); });
(void)({ const double t252874 = 1.0; set(x_106658, NM(30), Value(t252874), SITE(162117)); t252874; });
}
}
if (truthy(({ const Value t252876 = ({ const Value t252875 = get(self, NM(476), SITE(162118)); !truthy(t252875) ? t252875 : Value(equal(get(get(self, NM(476), SITE(162119)), NM(1221), SITE(162120)), Value(2.0))); }); !truthy(t252876) ? t252876 : Value(!truthy(get(get(self, NM(476), SITE(162121)), NM(3770), SITE(162122)))); }))) {
{
Value b_106678 = get(self, NM(476), SITE(162123)); Value drop4_106679 = ({ const Value t252877[] = {Value((num(get(b_106678, NM(174), SITE(162124))) / 0.15))}; call(G.clamp19_5015, undefined, t252877, uint32_t(1)); }); double a0_106680 = ({ Value t252878 = get(self, NM(435), SITE(162125)); (num(t252878) * (equal(get(self, NM(2008), SITE(162126)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_106681 = add(ox_106660, Value(((num(get(self, NM(435), SITE(162127))) * 0.12) * num(k_106662)))); double y12_106682 = (num(y_106661) - (0.28 * num(k_106662))); Value x2_106683 = add(ox_106660, Value(((a0_106680 - 0.15) * num(k_106662)))); double y2_106684 = (num(y_106661) - (num(({ const Value t252879[] = {Value(0.3), get(b_106678, NM(8), SITE(162128)), drop4_106679}; call(G.mix12_5016, undefined, t252879, uint32_t(3)); })) * num(k_106662)));
(void)({ const Value t252880 = TX(241); set(x_106658, NM(325), t252880, SITE(162129)); t252880; });
for (Walk t252881(listed({listed({TX(14052), Value(0.1)}), listed({TX(14053), Value(0.07)})})); t252881.next();) { const Value t252882 = listOf(t252881.now()); Value col_106685 = element(t252882, 0.0); Value w_106686 = element(t252882, 1.0);
{
(void)({ const Value t252883 = col_106685; set(x_106658, NM(289), t252883, SITE(162130)); t252883; });
(void)({ const double t252885 = ({ double t252884 = (less(w_106686, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t252884, (num(w_106686) * num(k_106662))); }); set(x_106658, NM(290), Value(t252885), SITE(162131)); t252885; });
(void)({ const Value t252886 = x_106658; invoke(t252886, NM(119), SITE(162132), nullptr, uint32_t(0)); });
(void)({ const Value t252887 = x_106658; ({ const Value t252888[] = {x12_106681, Value(y12_106682)}; invoke(t252887, NM(326), SITE(162133), t252888, uint32_t(2)); }); });
(void)({ const Value t252889 = x_106658; ({ const Value t252890[] = {x2_106683, Value(y2_106684)}; invoke(t252889, NM(276), SITE(162134), t252890, uint32_t(2)); }); });
(void)({ const Value t252891 = x_106658; invoke(t252891, NM(291), SITE(162135), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252892 = TX(14054); set(x_106658, NM(289), t252892, SITE(162136)); t252892; });
(void)({ const double t252893 = Jmax(1.0, (0.02 * num(k_106662))); set(x_106658, NM(290), Value(t252893), SITE(162137)); t252893; });
(void)({ const Value t252894 = x_106658; invoke(t252894, NM(119), SITE(162138), nullptr, uint32_t(0)); });
(void)({ const Value t252895 = x_106658; ({ const Value t252896[] = {x12_106681, Value((y12_106682 - (0.015 * num(k_106662))))}; invoke(t252895, NM(326), SITE(162139), t252896, uint32_t(2)); }); });
(void)({ const Value t252897 = x_106658; ({ const Value t252898[] = {x2_106683, Value((y2_106684 - (0.015 * num(k_106662))))}; invoke(t252897, NM(276), SITE(162140), t252898, uint32_t(2)); }); });
(void)({ const Value t252899 = x_106658; invoke(t252899, NM(291), SITE(162141), nullptr, uint32_t(0)); });
(void)({ const Value t252900 = TX(11933); set(x_106658, NM(27), t252900, SITE(162142)); t252900; });
(void)({ const Value t252901 = x_106658; invoke(t252901, NM(119), SITE(162143), nullptr, uint32_t(0)); });
(void)({ const Value t252902 = x_106658; ({ const Value t252903[] = {x2_106683, Value(y2_106684), Value(Jmax(1.6, (0.06 * num(k_106662)))), Value(0.0), Value(G.TAU63_5010)}; invoke(t252902, NM(275), SITE(162144), t252903, uint32_t(5)); }); });
(void)({ const Value t252904 = x_106658; invoke(t252904, NM(204), SITE(162145), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t252910 = ({ const Value t252907 = ({ const bool t252905 = ((less(get(self, NM(702), SITE(162146)), Value(1.0), 1) && !truthy(c2_106665)) && !equal(kind3_106668, TX(558))); !t252905 ? Value(t252905) : get(self, NM(101), SITE(162147)); }); !truthy(t252907) ? t252907 : Value(less(({ const Value t252906 = get(t_106667, NM(1912), SITE(162148)); truthy(t252906) ? t252906 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t252910) ? t252910 : Value(less(({ Value t252909 = get(self, NM(296), SITE(162149)); add(t252909, Value(std::fabs(num(({ const Value t252908 = get(t_106667, NM(127), SITE(162150)); truthy(t252908) ? t252908 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_106687 = ({ const Value t252911[] = {Value(({ double t252916 = ({ Value t252915 = ({ const Value t252912 = get(t_106667, NM(127), SITE(162151)); truthy(t252912) ? t252912 : Value(0.0); }); (num(t252915) * num(({ const Value t252914 = ({ const Value t252913 = get(get(self, NM(186), SITE(162152)), NM(3795), SITE(162153)); truthy(t252913) ? t252913 : element(G.CG_5084, kind3_106668); }); truthy(t252914) ? t252914 : Value(0.52); }))); }); (t252916 / num(get(self, NM(435), SITE(162154)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_5015, undefined, t252911, uint32_t(3)); }); double st6_106688 = (truthy(get(get(self, NM(186), SITE(162161)), NM(129), SITE(162162))) ? (1.0 - ({ Value t252917 = get(get(self, NM(186), SITE(162155)), NM(129), SITE(162156)); (num(t252917) / num(get(self, NM(435), SITE(162157)))); })) : (equal(kind3_106668, TX(13906)) ? 0.64 : (equal(get(self, NM(2008), SITE(162160)), Value(1.0)) ? 0.39 : (truthy(({ const Value t252918 = G.REAR_5025; ({ const Value t252919[] = {get(self, NM(495), SITE(162158))}; invoke(t252918, NM(84), SITE(162159), t252919, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_106689 = ({ const Value t252920[] = {add(Value(st6_106688), move3_106687)}; call(G.clamp19_5015, undefined, t252920, uint32_t(1)); });
(void)({ const double t252921 = 2.0; set(x_106658, NM(290), Value(t252921), SITE(162163)); t252921; });
(void)({ const Value t252922 = TX(241); set(x_106658, NM(325), t252922, SITE(162164)); t252922; });
{ double i_106690 = 0.0;
for (; (i_106690 < 2.0); (i_106690 = (i_106690 + 1.0))) {
{
Value q2_106691 = (truthy(i_106690) ? Value((1.0 - num(R6_106689))) : R6_106689); Value s2_106692 = ({ Value t252924 = get(self, NM(839), SITE(162165)); element(t252924, i_106690); }); Value m3_106693 = add(ox_106660, Value((num((truthy(i_106690) ? get(g_106663, NM(149), SITE(162166)) : get(g_106663, NM(148), SITE(162167)))) * num(k_106662)))); double L5_106694 = ((num(q2_106691) * 0.8) * Jmax(num(k_106662), 11.0));
if (less(q2_106691, Value(0.02), 0)) {
continue;
}
(void)({ const Value t252925 = (equal(s2_106692, Value(2.0)) ? get(G.C_30, NM(24), SITE(162168)) : (equal(s2_106692, Value(1.0)) ? get(G.C_30, NM(32), SITE(162169)) : TX(14055))); set(x_106658, NM(289), t252925, SITE(162170)); t252925; });
(void)({ const Value t252926 = x_106658; invoke(t252926, NM(119), SITE(162171), nullptr, uint32_t(0)); });
(void)({ const Value t252927 = x_106658; ({ const Value t252928[] = {Value((num(m3_106693) - (L5_106694 * 0.5))), add(y_106661, Value(1.0))}; invoke(t252927, NM(326), SITE(162172), t252928, uint32_t(2)); }); });
(void)({ const Value t252929 = x_106658; ({ const Value t252930[] = {add(m3_106693, Value((L5_106694 * 0.5))), add(y_106661, Value(1.0))}; invoke(t252929, NM(276), SITE(162173), t252930, uint32_t(2)); }); });
(void)({ const Value t252931 = x_106658; invoke(t252931, NM(291), SITE(162174), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252932 = TX(225); set(x_106658, NM(325), t252932, SITE(162175)); t252932; });
}
}
double f3_106669 = ({ Value t252933 = get(self, NM(79), SITE(162176)); Jmax(num(t252933), num(get(self, NM(3752), SITE(162177)))); }); Value n3_106670 = (less(get(t_106667, NM(2289), SITE(162179)), Value(0.05), 1) ? get(t_106667, NM(2289), SITE(162178)) : Value(0.0));
if (truthy(({ const bool t252934 = (f3_106669 > 0.05); t252934 ? Value(t252934) : n3_106670; }))) {
{ double j_106695 = 0.0;
for (; ({ double t252936 = j_106695; less(Value(t252936), lengthOf(get(g_106663, NM(1879), SITE(162180)), SITE(162181)), 0); }); (j_106695 = (j_106695 + 1.0))) {
{
if ((less(lengthOf(get(g_106663, NM(1879), SITE(162182)), SITE(162183)), Value(4.0), 1) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_106696 = ({ Value t252937 = get(g_106663, NM(1879), SITE(162184)); element(t252937, j_106695); }); double L5_106697 = ({ double t252939 = (({ double t252938 = ((f3_106669 * 0.55) + (num(n3_106670) * 0.7)); (t252938 * (0.7 + (0.5 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_106662), 12.0)); (t252939 * (less(lengthOf(get(g_106663, NM(1879), SITE(162185)), SITE(162186)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_106698 = Jmax(1.2, (0.05 * num(k_106662)));
(void)({ const Value t252940 = x_106658; invoke(t252940, NM(35), SITE(162187), nullptr, uint32_t(0)); });
(void)({ const Value t252941 = self; ({ const Value t252942[] = {get(q2_106696, NM(7), SITE(162188)), get(q2_106696, NM(8), SITE(162189))}; invoke(t252941, NM(1136), SITE(162190), t252942, uint32_t(2)); }); });
(void)({ const Value t252943 = x_106658; ({ const Value t252944[] = {add(ox_106660, Value((num(get(self, NM(185), SITE(162191))) * num(k_106662)))), Value((num(y_106661) - (num(get(self, NM(865), SITE(162192))) * num(k_106662))))}; invoke(t252943, NM(187), SITE(162193), t252944, uint32_t(2)); }); });
if (equal(kind3_106668, TX(766))) {
(void)({ const Value t252945 = x_106658; ({ const Value t252946[] = {Value((M_PI / 2.0))}; invoke(t252945, NM(279), SITE(162194), t252946, uint32_t(1)); }); });
}
{ double i_106699 = 0.0;
for (; (i_106699 < 2.0); (i_106699 = (i_106699 + 1.0))) {
{
double l_106700 = (L5_106697 * (truthy(i_106699) ? 0.55 : 1.0));
(void)({ const Value t252948 = (truthy(n3_106670) ? (truthy(i_106699) ? TX(14056) : get(G.C_30, NM(1110), SITE(162195))) : (truthy(i_106699) ? TX(328) : ((f3_106669 > 0.6) ? get(G.C_30, NM(1627), SITE(162196)) : get(G.C_30, NM(32), SITE(162197))))); set(x_106658, NM(289), t252948, SITE(162198)); t252948; });
(void)({ const double t252949 = (truthy(i_106699) ? 1.0 : 1.3); set(x_106658, NM(290), Value(t252949), SITE(162199)); t252949; });
(void)({ const Value t252950 = x_106658; invoke(t252950, NM(119), SITE(162200), nullptr, uint32_t(0)); });
(void)({ const Value t252951 = x_106658; ({ const Value t252952[] = {Value((-1.0)), Value((-W9_106698))}; invoke(t252951, NM(326), SITE(162201), t252952, uint32_t(2)); }); });
(void)({ const Value t252953 = x_106658; ({ const Value t252954[] = {Value(((-l_106700) * 0.55)), Value(((-W9_106698) * 1.8)), Value((-l_106700)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * W9_106698))}; invoke(t252953, NM(327), SITE(162202), t252954, uint32_t(4)); }); });
(void)({ const Value t252955 = x_106658; ({ const Value t252956[] = {Value(((-l_106700) * 0.55)), Value((W9_106698 * 1.8)), Value((-1.0)), Value(W9_106698)}; invoke(t252955, NM(327), SITE(162203), t252956, uint32_t(4)); }); });
(void)({ const Value t252957 = x_106658; invoke(t252957, NM(291), SITE(162204), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252958 = x_106658; invoke(t252958, NM(40), SITE(162205), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(702), SITE(162206)), Value(1.0), 1) && !truthy(c2_106665)) && !truthy(get(self, NM(1082), SITE(162207))))) {
(void)({ const Value t252959 = self; ({ const Value t252960[] = {x_106658, ox_106660, y_106661, k_106662}; invoke(t252959, NM(766), SITE(162208), t252960, uint32_t(4)); }); });
}
return undefined;
}
// function 153441
Value w18045(const Call& c) { (void)c;   const Value x_106763 = c.fn->held_()[0]; const Value P15_106771 = c.fn->held_()[1]; const Value k_106766 = c.fn->held_()[2]; const Value hx7_106776 = c.fn->held_()[3]; const double C1_106774 = num(c.fn->held_()[4]); const double S110_106775 = num(c.fn->held_()[5]); const double hy2_106777 = num(c.fn->held_()[6]);  Value p_106789 = c[0]; Value i_106790 = c[1]; 
return ({ const Value t253208 = x_106763; ({ Arr* t253209 = array(1); spread(t253209, f18043(p_106789, 0.0, P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777)); const Value t253209r = invoke(t253208, NM(276), SITE(162415), t253209->a, uint32_t(t253209->n)); keep(t253209); t253209r; }); });
}
// mix13 153790
Value w18068(const Call& c) { (void)c;     Value a2_106930 = c[0]; Value b_106931 = c[1]; Value f3_106932 = c[2]; 
return add(a2_106930, Value(((num(b_106931) - num(a2_106930)) * num(f3_106932))));
}
// engine 154300
Value w18103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107286 = get(self, NM(767), SITE(163547));
return Value(({ Value t254516 = (truthy(get(self, NM(484), SITE(163557))) ? ({ Value t254513 = get(get(self, NM(124), SITE(163548)), NM(642), SITE(163549)); add(t254513, get(get(self, NM(186), SITE(163550)), NM(2134), SITE(163551))); }) : Value(({ Value t254515 = ({ Value t254514 = get(f3_107286, NM(321), SITE(163552)); add(t254514, get(get(self, NM(186), SITE(163553)), NM(2134), SITE(163554))); }); (num(t254515) - num(get(get(self, NM(186), SITE(163555)), NM(148), SITE(163556)))); }))); (num(t254516) - (num(get(get(self, NM(124), SITE(163558)), NM(1990), SITE(163559))) * 0.5)); }));
}
// showing 154619
Value w18130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1502), SITE(163826))) && less(get(self, NM(152), SITE(163827)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(163828)))));
}
// function 154773
Value w18153(const Call& c) { Globals& G = *now_; (void)c;   const Value v_107520 = c.fn->held_()[0]; const double kin5_107508 = num(c.fn->held_()[1]);  Value n3_107522 = c[0]; Value k_107523 = c[1]; 
return add(n3_107522, Value(((({ Value t255215 = element(v_107520, k_107523); (num(t255215) * num(element(G.LAMPS_347, k_107523))); }) - num(n3_107522)) * kin5_107508)));
}
// function 155720
Value w18245(const Call& c) { (void)c;   const Value id_107939 = c.fn->held_()[0];  Value p_107941 = c[0]; 
return Value(!equal(get(p_107941, NM(80), SITE(165692)), id_107939));
}
// labels 156143
Value w18302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108087 = get(({ Value t257177 = get(get(self, NM(3851), SITE(166273)), NM(1508), SITE(166274)); element(t257177, get(self, NM(495), SITE(166275))); }), NM(1266), SITE(166276)); Value t_108088 = get(self, NM(174), SITE(166277)); Value o_108089 = Value(function(w18303, "o", 2, {self}, 2)); Value car3_108090 = ({ const Value t257178 = self; invoke(t257178, NM(1137), SITE(166278), nullptr, uint32_t(0)); });
(void)({ const Value t257179[] = {TX(5227), ({ const Value t257180 = G.U_21; ({ const Value t257181[] = {TX(5227), Value(({ Value t257182 = get(s2_108087, NM(2054), SITE(166279)); (num(t257182) * num(get(t_108088, NM(2054), SITE(166280)))); })), Value(2.0)}; invoke(t257180, NM(103), SITE(166281), t257181, uint32_t(3)); }); })}; call(o_108089, undefined, t257179, uint32_t(2)); });
(void)({ const Value t257183[] = {TX(4820), (truthy(get(t_108088, NM(2289), SITE(166283))) ? glue({TX(2973), Value(Jround((num(get(t_108088, NM(2289), SITE(166282))) * 100.0))), TX(5113)}) : TX(305))}; call(o_108089, undefined, t257183, uint32_t(2)); });
(void)({ const Value t257184[] = {TX(14178), glue({({ const Value t257186 = Value(Jround(({ Value t257185 = get(s2_108087, NM(2005), SITE(166284)); (num(t257185) * num(get(t_108088, NM(2006), SITE(166285)))); }))); ({ const Value t257187[] = {TX(14262)}; invoke(t257186, NM(1576), SITE(166286), t257187, uint32_t(1)); }); }), TX(2828)})}; call(o_108089, undefined, t257184, uint32_t(2)); });
(void)({ const Value t257188[] = {TX(54), ({ const Value t257189 = G.U_21; ({ const Value t257190[] = {TX(5326), get(t_108088, NM(710), SITE(166287)), Value(1.0)}; invoke(t257189, NM(103), SITE(166288), t257190, uint32_t(3)); }); })}; call(o_108089, undefined, t257188, uint32_t(2)); });
(void)({ const Value t257191[] = {TX(4835), glue({Value(Jround((num(({ const Value t257192 = get(t_108088, NM(62), SITE(166289)); !t257192.none() ? t257192 : Value(1.0); })) * 100.0))), TX(5113)})}; call(o_108089, undefined, t257191, uint32_t(2)); });
(void)({ const Value t257193[] = {TX(2350), glue({({ const Value t257197 = Value((Jround((num(({ Value t257196 = get(s2_108087, NM(2024), SITE(166290)); add(t257196, Value(({ Value t257195 = get(t_108088, NM(2552), SITE(166291)); (num(t257195) * ({ Value t257194 = get(s2_108087, NM(2005), SITE(166292)); (num(t257194) - num(get(s2_108087, NM(2024), SITE(166293)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t257198[] = {TX(14262)}; invoke(t257197, NM(1576), SITE(166294), t257198, uint32_t(1)); }); }), TX(2828)})}; call(o_108089, undefined, t257193, uint32_t(2)); });
(void)({ const Value t257199[] = {TX(4836), glue({TX(5534), ({ const Value t257200 = get(t_108088, NM(2365), SITE(166295)); ({ const Value t257201[] = {Value(2.0)}; invoke(t257200, NM(437), SITE(166296), t257201, uint32_t(1)); }); })})}; call(o_108089, undefined, t257199, uint32_t(2)); });
(void)({ const Value t257202 = get(car3_108090, NM(2025), SITE(166297)); ({ const Value t257203[] = {Value(function(w18304, "", 2, {o_108089, s2_108087}, 2))}; invoke(t257202, NM(21), SITE(166298), t257203, uint32_t(1)); }); });
double p_108091 = (({ Value t257204 = (equal(get(s2_108087, NM(2058), SITE(166300)), TX(1326)) ? Value(1.0) : get(t_108088, NM(2054), SITE(166299))); (num(t257204) * (1.0 + (0.55 * num(get(t_108088, NM(2289), SITE(166301)))))); }) - 1.12); double rev_108092 = (num(get(t_108088, NM(2006), SITE(166302))) - 1.025); double sec7_108093 = Jmax(0.0, ((p_108091 > 0.0) ? ((1.3 * Jpow((p_108091 / 0.1), 1.65)) + (p_108091 * 24.0)) : 0.0)); double rr2_108094 = ((rev_108092 > 0.0) ? (2.4 * Jpow((rev_108092 / 0.045), 2.1)) : 0.0); Value hard_108095 = ({ const Value t257205 = get(self, NM(3851), SITE(166303)); invoke(t257205, NM(3879), SITE(166304), nullptr, uint32_t(0)); }); double worst_108096 = ((sec7_108093 + rr2_108094) * num(hard_108095));
(void)({ Value t257209 = ({ const Value t257206 = get(self, NM(476), SITE(166305)); ({ const Value t257207[] = {TX(14270)}; invoke(t257206, NM(2575), SITE(166306), t257207, uint32_t(1)); }); }); ({ const Value t257208 = (!truthy(hard_108095) ? TX(14263) : ((worst_108096 < 0.5) ? TX(14264) : glue({TX(14161), ((worst_108096 < 4.0) ? TX(14265) : ((worst_108096 < 11.0) ? TX(14266) : TX(14267))), TX(14268), Value(Jmax(1.0, Jround((100.0 / worst_108096)))), TX(14269)}))); set(t257209, NM(108), t257208, SITE(166307)); t257208; }); });
return undefined;
}
// bears2 156197
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value i_108106 = c[0]; 
Value r4_108107 = ({ const Value t257232 = element(G.REAR2_5162, i_108106); !t257232.none() ? t257232 : Value(0.56); }); Value l_108108 = ({ const Value t257233 = element(G.LIFT3_5163, i_108106); !t257233.none() ? t257233 : Value(0.2); });
return Value((less(r4_108107, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r4_108107, Value((num(l_108108) * 0.15)))))));
}
// verdict 158800
Value w18522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259877 = c[0]; needObject(t259877); Value t259878 = get(t259877, NM(2293), SITE(169002)); if (t259878.undef()) t259878 = null; Value margin_108980 = t259878; Value t259879 = get(t259877, NM(2557), SITE(169003)); if (t259879.undef()) t259879 = Value(false); Value record_108981 = t259879; Value t259880 = get(t259877, NM(2071), SITE(169004)); if (t259880.undef()) t259880 = null; Value best2_108982 = t259880; Value t259881 = get(t259877, NM(2090), SITE(169005)); if (t259881.undef()) t259881 = get(get(self, NM(219), SITE(169006)), NM(2090), SITE(169007)); Value et_108983 = t259881; Value t259882 = get(t259877, NM(1910), SITE(169008)); if (t259882.undef()) t259882 = Value(false); Value foul_108984 = t259882; 
Value n3_108985 = get(self, NM(219), SITE(169009)); Value p_108986 = get(self, NM(3015), SITE(169010)); Value L5_108987 = get(self, NM(3996), SITE(169011)); Value W9_108988 = get(self, NM(110), SITE(169012)); Value I2_108989 = get(self, NM(3980), SITE(169013));
if (truthy(get(n3_108985, NM(4011), SITE(169014)))) {
return undefined;
}
(void)({ const bool t259883 = true; set(n3_108985, NM(4011), Value(t259883), SITE(169015)); t259883; });
(void)({ const double t259884 = 0.0; set(p_108986, NM(1667), Value(t259884), SITE(169016)); t259884; });
(void)({ const double t259885 = 0.0; set(self, NM(3985), Value(t259885), SITE(169017)); t259885; });
if (truthy(foul_108984)) {
{
(void)({ const Value t259886 = self; ({ const Value t259887[] = {Value(0.5), Value(1.0), listed({TX(14412), TX(14413), TX(1428)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259886, NM(3998), SITE(169018), t259887, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t259888 = 0.0; set(p_108986, NM(3987), Value(t259888), SITE(169019)); t259888; });
(void)({ const double t259889 = 0.0; set(p_108986, NM(3989), Value(t259889), SITE(169020)); t259889; });
bool close3_108990 = (!looseEqual(margin_108980, null) && (std::fabs(num(margin_108980)) < 0.12)); bool won_108991 = (!looseEqual(margin_108980, null) && less(margin_108980, Value(0.0), 1));
if (!looseEqual(margin_108980, null)) {
(void)({ const Value t259890 = (won_108991 ? add(get(p_108986, NM(2280), SITE(169021)), Value(1.0)) : Value(0.0)); set(p_108986, NM(2280), t259890, SITE(169022)); t259890; });
}
Value big4_108992 = ({ const Value t259891[] = {Value(({ double t259896 = ({ double t259895 = ({ double t259892 = (((truthy(record_108981) ? 0.55 : 0.0) + (close3_108990 ? 0.4 : 0.0)) + (won_108991 ? 0.25 : 0.0)); (t259892 + (num(L5_108987) * 0.3)); }); (t259895 + (truthy(({ const Value t259894 = ({ const Value t259893 = best2_108982; !truthy(t259893) ? t259893 : et_108983; }); !truthy(t259894) ? t259894 : Value(less(et_108983, Value((num(best2_108982) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t259896 + (num(get(n3_108985, NM(1506), SITE(169023))) * 0.1)); }))}; call(G.lim2_5318, undefined, t259891, uint32_t(1)); });
if (truthy(get(n3_108985, NM(1318), SITE(169024)))) {
return undefined;
}
if (truthy(get(n3_108985, NM(1160), SITE(169025)))) {
{
(void)({ const Value t259897 = self; ({ const Value t259898[] = {Value(0.6), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.3), Value(1.5)})}; invoke(t259897, NM(3998), SITE(169026), t259898, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_108985, NM(1535), SITE(169027)))) {
{
bool kept17_108993 = false;
for (Walk t259899(({ Arr* t259900 = array(1); spread(t259900, get(self, NM(1474), SITE(169028))); Value{t259900}; })); t259899.next();) { Value v_108994 = t259899.now();
if (equal(get(v_108994, NM(2328), SITE(169029)), TX(1236))) {
{
(void)({ const Value t259901 = self; ({ const Value t259902[] = {v_108994, Value((kept17_108993 ? 0.5 : 0.95))}; invoke(t259901, NM(1122), SITE(169030), t259902, uint32_t(2)); }); });
(void)(kept17_108993 = true);
}
}
}
}
} else {
(void)({ const Value t259903 = self; ({ const Value t259904[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t259903, NM(2335), SITE(169031), t259904, uint32_t(3)); }); });
}
if (truthy(({ const Value t259905 = get(n3_108985, NM(2147), SITE(169032)); !truthy(t259905) ? t259905 : Value(!truthy(record_108981)); }))) {
{
(void)({ const Value t259906 = self; ({ const Value t259907[] = {Value(2.0), listed({TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t259906, NM(3034), SITE(169033), t259907, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_108992, Value(0.75), 1)) {
{
(void)({ const double t259908 = 1.0; set(self, NM(3984), Value(t259908), SITE(169034)); t259908; });
(void)({ const Value t259909 = self; ({ const Value t259910[] = {Value(2.0), TX(1236), made(SHAPE(2567), {big4_108992, Value((truthy(get(n3_108985, NM(1535), SITE(169035))) ? 0.0 : 1.0))})}; invoke(t259909, NM(3034), SITE(169036), t259910, uint32_t(3)); }); });
(void)({ const Value t259911 = self; ({ const Value t259912[] = {Value(0.75), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {big4_108992, Value((1.6 + (num(({ const Value t259913 = self; invoke(t259913, NM(1383), SITE(169037), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t259911, NM(3998), SITE(169038), t259912, uint32_t(4)); }); });
(void)({ const Value t259914 = self; ({ const Value t259915[] = {Value(0.7), Value(2.0), TX(14419), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259916 = self; invoke(t259916, NM(1383), SITE(169039), nullptr, uint32_t(0)); })))))})}; invoke(t259914, NM(3998), SITE(169040), t259915, uint32_t(4)); }); });
(void)({ const Value t259917 = self; ({ const Value t259918[] = {Value((truthy(({ const Value t259919 = record_108981; truthy(t259919) ? t259919 : Value(close3_108990); })) ? 0.9 : 0.3)), Value(2.0), TX(14410), made(SHAPE(2563), {Value((7.0 + (2.5 * num(({ const Value t259920 = self; invoke(t259920, NM(1383), SITE(169041), nullptr, uint32_t(0)); })))))})}; invoke(t259917, NM(3998), SITE(169042), t259918, uint32_t(4)); }); });
(void)({ const Value t259921 = self; ({ const Value t259922[] = {Value((0.3 + (num(W9_108988) * 0.6))), Value(2.0), listed({TX(774), TX(1672), TX(14408), TX(14420)}), made(SHAPE(2563), {add(Value(1.2), ({ const Value t259923 = self; invoke(t259923, NM(1383), SITE(169043), nullptr, uint32_t(0)); }))})}; invoke(t259921, NM(3998), SITE(169044), t259922, uint32_t(4)); }); });
if (truthy(record_108981)) {
{
(void)({ const Value t259924 = self; ({ const Value t259925[] = {Value((num(W9_108988) * 0.8)), Value(2.0), listed({TX(774), TX(14420), TX(1672)}), made(SHAPE(2563), {Value((3.6 + (num(({ const Value t259926 = self; invoke(t259926, NM(1383), SITE(169045), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259924, NM(3998), SITE(169046), t259925, uint32_t(4)); }); });
if ((({ Value t259927 = get(self, NM(617), SITE(169047)); (num(t259927) - num(get(p_108986, NM(3990), SITE(169048)))); }) > 4.0)) {
{
(void)({ const Value t259928 = get(self, NM(617), SITE(169049)); set(p_108986, NM(3990), t259928, SITE(169050)); t259928; });
(void)({ const Value t259929 = self; ({ const Value t259930[] = {Value((num(W9_108988) * 0.5)), Value(2.0), TX(14418), made(SHAPE(2565), {Value(7.0), Value(0.7)})}; invoke(t259929, NM(3998), SITE(169051), t259930, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_108992, Value(0.35), 1)) {
{
(void)({ const double t259931 = Jmax(num(get(self, NM(3984), SITE(169052))), 0.75); set(self, NM(3984), Value(t259931), SITE(169053)); t259931; });
(void)({ const Value t259932 = self; ({ const Value t259933[] = {Value(2.0), ((close3_108990 && !won_108991) ? listed({TX(1236), TX(14409)}) : listed({TX(1236), TX(1236), TX(1428)})), made(SHAPE(2561), {big4_108992})}; invoke(t259932, NM(3034), SITE(169054), t259933, uint32_t(3)); }); });
(void)({ const Value t259934 = self; ({ const Value t259935[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value((num(big4_108992) * 0.8)), Value(2.4)})}; invoke(t259934, NM(3998), SITE(169055), t259935, uint32_t(4)); }); });
if ((won_108991 || looseEqual(margin_108980, null))) {
(void)({ const Value t259936 = self; ({ const Value t259937[] = {Value(0.2), Value(2.0), TX(14419), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259938 = self; invoke(t259938, NM(1383), SITE(169056), nullptr, uint32_t(0)); })))))})}; invoke(t259936, NM(3998), SITE(169057), t259937, uint32_t(4)); }); });
} else {
(void)({ const Value t259939 = self; ({ const Value t259940[] = {Value((close3_108990 ? 0.4 : 0.15)), Value(2.0), TX(14416), made(SHAPE(2563), {Value((2.6 + (1.4 * num(({ const Value t259941 = self; invoke(t259941, NM(1383), SITE(169058), nullptr, uint32_t(0)); })))))})}; invoke(t259939, NM(3998), SITE(169059), t259940, uint32_t(4)); }); });
}
(void)({ const Value t259942 = self; ({ const Value t259943[] = {Value((num(W9_108988) * 0.4)), Value(2.0), listed({TX(1672), TX(14408), TX(774)}), made(SHAPE(2563), {Value((1.0 + (num(({ const Value t259944 = self; invoke(t259944, NM(1383), SITE(169060), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259942, NM(3998), SITE(169061), t259943, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t259945 = get(self, NM(4001), SITE(169062)); !truthy(t259945) ? t259945 : Value(less(I2_108989, Value(0.2), 1)); }))) {
{
(void)({ const Value t259946 = self; ({ const Value t259947[] = {Value(2.0), listed({TX(1179), TX(1236), TX(1428)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259946, NM(3034), SITE(169063), t259947, uint32_t(3)); }); });
(void)({ const Value t259948 = self; ({ const Value t259949[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.2), Value(2.0)})}; invoke(t259948, NM(3998), SITE(169064), t259949, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_108980, null) && less(margin_108980, Value((-0.8)), 0))) {
{
(void)({ const Value t259950 = self; ({ const Value t259951[] = {Value(0.6), Value(1.0), listed({TX(1428), TX(14413), TX(1428)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259950, NM(3998), SITE(169065), t259951, uint32_t(4)); }); });
(void)({ const Value t259952 = self; ({ const Value t259953[] = {Value(0.12), Value(1.0), TX(14416), made(SHAPE(2563), {Value(1.2)})}; invoke(t259952, NM(3998), SITE(169066), t259953, uint32_t(4)); }); });
}
} else {
if (won_108991) {
(void)({ const Value t259954 = self; ({ const Value t259955[] = {Value(2.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259954, NM(3034), SITE(169067), t259955, uint32_t(3)); }); });
} else {
(void)({ const Value t259956 = self; ({ const Value t259957[] = {Value(0.7), Value(1.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259956, NM(3998), SITE(169068), t259957, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 159709
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109426 = c[0]; 
return Value((({ double t262220 = ({ Value t262218 = ({ const Value t262215 = e_109426; ({ const Value t262216[] = {Value(800.0)}; invoke(t262215, NM(450), SITE(170725), t262216, uint32_t(1)); }); }); (num(t262218) * num(({ Value t262217 = get(e_109426, NM(576), SITE(170726)); add(t262217, get(e_109426, NM(426), SITE(170727))); }))); }); (t262220 * (truthy(({ const Value t262219[] = {e_109426, TX(52), TX(2246), TX(14448)}; call(G.at16_5326, undefined, t262219, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// dry5 159757
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109475 = c[0]; 
return Value((1.0 - num(({ const Value t262523[] = {Value((num(get(e_109475, NM(489), SITE(170880))) * 4.0))}; call(G.lim3_5323, undefined, t262523, uint32_t(1)); }))));
}
// function 159787
Value w18825(const Call& c) { (void)c;     Value e_109496 = c[0]; 
return ({ const Value t262551 = e_109496; ({ const Value t262552[] = {Value(285.0), Value(110.0)}; invoke(t262551, NM(678), SITE(170894), t262552, uint32_t(2)); }); });
}
// function 159952
Value w18935(const Call& c) { (void)c;     Value e_109611 = c[0]; 
return Value(({ double t263274 = ({ double t263272 = (0.15 + (0.8 * num(({ const Value t263268 = e_109611; ({ const Value t263269[] = {Value(1500.0)}; invoke(t263268, NM(450), SITE(171276), t263269, uint32_t(1)); }); })))); (t263272 * num(({ const Value t263270 = e_109611; ({ const Value t263271[] = {TX(628), TX(492), TX(3653)}; invoke(t263270, NM(81), SITE(171277), t263271, uint32_t(3)); }); }))); }); (t263274 * ({ double t263273 = (0.5 + (0.6 * num(get(e_109611, NM(426), SITE(171278))))); (t263273 + (0.3 * num(get(e_109611, NM(607), SITE(171279))))); })); }));
}
// function 159953
Value w18936(const Call& c) { Globals& G = *now_; (void)c;     Value e_109612 = c[0]; 
return Value((({ Value t263284 = ({ const Value t263275 = e_109612; ({ const Value t263276[] = {TX(628), TX(2054)}; invoke(t263275, NM(81), SITE(171280), t263276, uint32_t(2)); }); }); (num(t263284) * ({ double t263283 = ({ Value t263279 = ({ const Value t263277[] = {get(e_109612, NM(488), SITE(171281)), Value(5.7), Value(5.95)}; call(G.up4_5346, undefined, t263277, uint32_t(3)); }); (num(t263279) * (1.0 - num(({ const Value t263278[] = {get(e_109612, NM(488), SITE(171282)), Value(6.4), Value(6.7)}; call(G.up4_5346, undefined, t263278, uint32_t(3)); })))); }); (t263283 + ({ Value t263282 = ({ const Value t263280[] = {get(e_109612, NM(488), SITE(171283)), Value(17.2), Value(17.5)}; call(G.up4_5346, undefined, t263280, uint32_t(3)); }); (num(t263282) * (1.0 - num(({ const Value t263281[] = {get(e_109612, NM(488), SITE(171284)), Value(18.6), Value(18.9)}; call(G.up4_5346, undefined, t263281, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 159979
Value w18974(const Call& c) { (void)c;     Value e_109650 = c[0]; 
return ({ const Value t263560 = e_109650; ({ const Value t263561[] = {TX(646)}; invoke(t263560, NM(81), SITE(171435), t263561, uint32_t(1)); }); });
}
// function 159980
Value w18979(const Call& c) { (void)c;     Value e_109655 = c[0]; 
return Value((equal(get(e_109655, NM(673), SITE(171454)), TX(273)) ? 0.8 : (equal(get(e_109655, NM(673), SITE(171453)), TX(2295)) ? 0.6 : (equal(get(e_109655, NM(673), SITE(171452)), TX(601)) ? 0.5 : 0.0))));
}
// ring7 160389
Value w19036(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_109844 = c.fn->held_()[0];  Value k_109862 = c[0]; Value wait_109863 = c[1]; Value rate_109864 = c[2]; Value L5_109865 = c[3]; 
return ({ const Value t264398 = get(self, NM(2162), SITE(172195)); ({ const Value t264399[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172196)), wait_109863), Value(function(w19037, "do", 0, {k_109862, C7_109844, L5_109865, rate_109864, self}, 2))})}; invoke(t264398, NM(2), SITE(172197), t264399, uint32_t(1)); }); });
}
// function 161845
Value w19184(const Call& c) { (void)c;   const Value m3_110483 = c.fn->held_()[0];  Value k_110489 = c[0]; 
return element(m3_110483, k_110489);
}
// side8 161936
Value f19197(Value n4_110533, Value p_110534, Value c2_110518) { 
if (!truthy(get(c2_110518, NM(4054), SITE(174488)))) {
return n4_110533;
}
Value s2_110535 = ({ const Value t266763 = c2_110518; invoke(t266763, NM(4054), SITE(174489), nullptr, uint32_t(0)); });
(void)({ const Value t266764 = p_110534; set(get(s2_110535, NM(971), SITE(174490)), NM(114), t266764, SITE(174491)); t266764; });
(void)({ const Value t266765 = n4_110533; ({ const Value t266766[] = {s2_110535}; invoke(t266765, NM(4036), SITE(174492), t266766, uint32_t(1)); }); });
return s2_110535;
}
// function 162226
Value w19252(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110688 = c.fn->held_()[0];  Value c2_110709 = c[0]; 
return ({ const Value t267266 = self; ({ const Value t267267[] = {({ Value t267268 = add(who3_110688, TX(67)); add(t267268, get(c2_110709, NM(91), SITE(174855))); })}; invoke(t267266, NM(3006), SITE(174856), t267267, uint32_t(1)); }); });
}
// function 162261
Value w19267(const Call& c) { (void)c;     Value w_110741 = c[0]; 
return Value(equal(Value(kindOf(w_110741)), TX(523)));
}
// straps 163182
Value w19363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111146 = c[0]; 
const Value t268598 = get(self, NM(296), SITE(175979)); needObject(t268598); Value k_111147 = get(t268598, NM(152), SITE(175980)); Value X_111148 = get(t268598, NM(477), SITE(175981)); Value g_111149 = get(get(self, NM(296), SITE(175982)), NM(8), SITE(175983)); Value A3_111150 = ({ Value t268599 = G.ART2_708; element(t268599, get(self, NM(495), SITE(175984))); }); Value kind3_111151 = get(get(self, NM(2202), SITE(175985)), NM(83), SITE(175986)); Value ax2_111152 = get(A3_111150, NM(236), SITE(175987)); Value first4_111153 = element(ax2_111152, 0.0); Value end2_111154 = ({ const Value t268600 = ax2_111152; ({ const Value t268601[] = {Value((-1.0))}; invoke(t268600, NM(81), SITE(175988), t268601, uint32_t(1)); }); }); double hold4_111155 = Jmin(0.3, (num(get(first4_111153, NM(61), SITE(175989))) * 0.95)); Value o_111156 = get(get(self, NM(2202), SITE(175990)), NM(321), SITE(175991)); Value u_111157 = get(self, NM(81), SITE(175992));
Value one11_111158 = Value(function(w19364, "one11", 4, {u_111157, X_111148, o_111156, g_111149, k_111147, x_111146, self}, 2));
if (equal(kind3_111151, TX(558))) {
{
(void)({ const Value t268602[] = {add(get(A3_111150, NM(394), SITE(175993)), Value(0.75)), Value(0.5), Value((num(get(A3_111150, NM(394), SITE(175994))) - 0.3))}; call(one11_111158, undefined, t268602, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268603 = TX(241); set(x_111146, NM(325), t268603, SITE(175995)); t268603; });
if (equal(kind3_111151, TX(772))) {
{
(void)({ const Value t268604[] = {Value((num(get(end2_111154, NM(7), SITE(175996))) - 0.22)), Value((num(get(A3_111150, NM(42), SITE(175997))) * 0.74)), add(get(end2_111154, NM(7), SITE(175998)), Value(0.62))}; call(one11_111158, undefined, t268604, uint32_t(3)); });
(void)({ const Value t268605[] = {Value((-0.12)), Value((num(get(A3_111150, NM(42), SITE(175999))) * 0.5)), Value((num(get(A3_111150, NM(394), SITE(176000))) - 0.45))}; call(one11_111158, undefined, t268605, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268606[] = {Value(0.05), Value(hold4_111155), Value((num(get(A3_111150, NM(394), SITE(176001))) - 0.72)), Value(true)}; call(one11_111158, undefined, t268606, uint32_t(4)); });
(void)({ const Value t268607[] = {Value((-0.1)), Value(hold4_111155), Value((num(get(A3_111150, NM(394), SITE(176002))) - 0.52))}; call(one11_111158, undefined, t268607, uint32_t(3)); });
(void)({ const Value t268608[] = {Value((num(get(end2_111154, NM(7), SITE(176003))) - 0.05)), Value(hold4_111155), add(get(A3_111150, NM(166), SITE(176004)), Value(0.5)), Value(true)}; call(one11_111158, undefined, t268608, uint32_t(4)); });
(void)({ const Value t268609[] = {add(get(end2_111154, NM(7), SITE(176005)), Value(0.1)), Value(hold4_111155), add(get(A3_111150, NM(166), SITE(176006)), Value(0.32))}; call(one11_111158, undefined, t268609, uint32_t(3)); });
return undefined;
}
// goTo 166723
Value w19680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_112797 = c[0]; 
Value g_112798 = ({ Value t273276; t273276 = ({ const Value t273278 = ({ Value t273277 = G.GO3_5548; element(t273277, get(get(self, NM(76), SITE(180258)), NM(104), SITE(180259))); }); if (t273278.none()) goto L273275; ({ const Value t273279[] = {Value(function(w19681, "", 1, {type_112797}, 2))}; invoke(t273278, NM(208), SITE(180260), t273279, uint32_t(1)); }); }); L273275: t273276; });
if (!truthy(g_112798)) {
return Value(false);
}
if (!truthy(get(self, NM(500), SITE(180261)))) {
(void)({ const Value t273280 = self; invoke(t273280, NM(137), SITE(180262), nullptr, uint32_t(0)); });
}
Value w_112799 = get(self, NM(500), SITE(180263)); Value s0_112800 = ({ const Value t273281 = w_112799; ({ const Value t273282[] = {type_112797, add(get(self, NM(1911), SITE(180264)), Value(400.0))}; invoke(t273281, NM(686), SITE(180265), t273282, uint32_t(2)); }); });
if (looseEqual(s0_112800, null)) {
return Value(false);
}
Value l_112801 = ({ const Value t273283 = w_112799; ({ const Value t273284[] = {Value((num(s0_112800) - 500.0)), add(s0_112800, Value(4000.0))}; invoke(t273283, NM(100), SITE(180266), t273284, uint32_t(2)); }); }); Value door5_112802 = element(({ const Value t273287 = ({ const Value t273285 = l_112801; ({ const Value t273286[] = {Value(function(w19682, "", 1, {s0_112800, type_112797}, 2))}; invoke(t273285, NM(70), SITE(180267), t273286, uint32_t(1)); }); }); ({ const Value t273288[] = {Value(function(w19683, "", 2, {}, 2))}; invoke(t273287, NM(78), SITE(180268), t273288, uint32_t(1)); }); }), 0.0); Value edge7_112803 = (truthy(door5_112802) ? Value(({ Value t273289 = get(door5_112802, NM(103), SITE(180269)); (num(t273289) - (equal(get(door5_112802, NM(83), SITE(180270)), TX(492)) ? 90.0 : 130.0)); })) : add(s0_112800, Value(400.0)));
Value p_112804 = edge7_112803; Value best2_112805 = Value(1000000000.0);
{ double n3_112810 = 0.0;
for (; (n3_112810 < 24.0); (n3_112810 = (n3_112810 + 1.0))) {
{
Value q2_112811 = add(edge7_112803, Value((truthy(door5_112802) ? ((-n3_112810) * 25.0) : (n3_112810 * 50.0)))); Value bad_112812 = ({ Value t273296 = ({ Value t273295 = ({ const Value t273291 = l_112801; ({ const Value t273292[] = {Value(function(w19684, "", 2, {door5_112802, q2_112811}, 2)), Value(0.0)}; invoke(t273291, NM(132), SITE(180271), t273292, uint32_t(2)); }); }); add(t273295, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t273293 = w_112799; ({ const Value t273294[] = {q2_112811, Value(12.0)}; invoke(t273293, NM(81), SITE(180272), t273294, uint32_t(2)); }); }), NM(674), SITE(180273)))) - 0.06)) * 10.0))); }); add(t273296, Value((n3_112810 / 40.0))); });
if (less(bad_112812, best2_112805, 0)) {
{
(void)(best2_112805 = bad_112812);
(void)(p_112804 = q2_112811);
}
}
}
} }
(void)({ const double t273297 = Jmax(1200.0, num(p_112804)); set(self, NM(1911), Value(t273297), SITE(180274)); t273297; });
(void)({ const Value t273298 = listed({get(self, NM(1911), SITE(180275)), element(g_112798, 1.0), get(get(self, NM(76), SITE(180276)), NM(104), SITE(180277))}); set(self, NM(4197), t273298, SITE(180278)); t273298; });
(void)({ const Value t273299 = self; ({ const Value t273300[] = {Value(true)}; invoke(t273299, NM(35), SITE(180279), t273300, uint32_t(1)); }); });
(void)({ const Value t273301 = null; set(self, NM(500), t273301, SITE(180280)); t273301; });
return element(g_112798, 1.0);
}
// anew 166973
Value w19707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t273593 = false; set(self, NM(1764), Value(t273593), SITE(180685)); t273593; });
(void)({ const Value t273594 = TX(2); set(self, NM(2592), t273594, SITE(180686)); t273594; });
(void)({ const Value t273595 = self; invoke(t273595, NM(2581), SITE(180687), nullptr, uint32_t(0)); });
return undefined;
}
// swap4 170224
Value f20016(Value l_114241, Value b_114237, Value n3_114239) { 
Value k_114242 = ({ const Value t278075 = l_114241; ({ const Value t278076[] = {b_114237}; invoke(t278075, NM(229), SITE(185480), t278076, uint32_t(1)); }); });
if (less(k_114242, Value(0.0), 3)) {
(void)({ const Value t278077 = n3_114239; put(l_114241, k_114242, t278077); t278077; });
}
return undefined;
}
// log 171273
Value w20092(const Call& c) { (void)c;     Value x_114417 = c[0]; Value k_114418 = c[1]; 
return glue({TX(15089), (equal(k_114418, TX(15079)) ? TX(15090) : TX(15091))});
}
// lines 171458
Value w20147(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15340)}), listed({TX(2), TX(15341)})});
}
// act 171485
Value w20157(const Call& c) { (void)c;     Value x_114477 = c[0]; 
(void)({ const double t278560 = 1.0; set(get(x_114477, NM(116), SITE(186108)), NM(2215), Value(t278560), SITE(186109)); t278560; });
return undefined;
}
// ask 171549
Value w20179(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15422), listed({listed({TX(3231), TX(15423), glue({({ const Value t278573[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278573, uint32_t(1)); }), TX(2883)})}), listed({TX(2680), TX(15219), TX(15424)})})});
}
// lines 171630
Value w20209(const Call& c) { Globals& G = *now_; (void)c;     Value x_114519 = c[0]; 
return ({ Arr* t278592 = array(10); t278592->push(listed({TX(2), TX(15527)})); spread(t278592, (truthy(({ const Value t278593[] = {x_114519}; call(G.know_5669, undefined, t278593, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2649), TX(15528), TX(15529)}), listed({TX(2), TX(15530)}), listed({TX(3159), TX(15531), TX(2579)})}))); t278592->push(listed({TX(248), TX(5255)})); t278592->push(listed({TX(2649), TX(15532), TX(14956)})); t278592->push(listed({TX(3159), TX(15533), TX(2579)})); t278592->push(listed({TX(15116), TX(15534), TX(15535)})); t278592->push(listed({TX(2649), TX(15536), TX(15537)})); t278592->push(listed({TX(2), TX(15538)})); spread(t278592, (truthy(get(get(x_114519, NM(116), SITE(186143)), NM(2215), SITE(186144))) ? listed({listed({TX(15116), TX(15539), TX(15135)}), listed({TX(2), TX(15540)})}) : Value(array()))); t278592->push(listed({TX(2649), TX(15541), TX(15542)})); Value{t278592}; });
}
// ok 172263
Value w20331(const Call& c) { (void)c;     Value q2_114649 = c[0]; 
return Value(equal(get(get(q2_114649, NM(997), SITE(186390)), NM(126), SITE(186391)), Value(0.0)));
}
// movesText 172770
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value l_114758 = c[0]; 
return ({ const Value t278856 = ({ const Value t278854 = ({ const Value t278853[] = {l_114758}; call(G.added_5787, undefined, t278853, uint32_t(1)); }); ({ const Value t278855[] = {Value(function(w20395, "", 1, {}, 2))}; invoke(t278854, NM(16), SITE(186470), t278855, uint32_t(1)); }); }); ({ const Value t278857[] = {TX(2834)}; invoke(t278856, NM(17), SITE(186471), t278857, uint32_t(1)); }); });
}
// told3 173014
Value w20464(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114900 = c[0]; 
return ({ const Value t279111[] = {Value(((num(({ const Value t279112 = get(car3_114900, NM(2186), SITE(186651)); truthy(t279112) ? t279112 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp40_5705, undefined, t279111, uint32_t(1)); });
}
// function 173388
Value w20517(const Call& c) { (void)c;     Value c3_114984 = c[0]; 
return Value(less(get(c3_114984, NM(2000), SITE(186779)), Value(0.0), 1));
}
// function 173607
Value w20614(const Call& c) { (void)c;   const Value id_115065 = c.fn->held_()[0];  Value x_115067 = c[0]; 
return Value(({ Value t279441 = get(x_115067, NM(80), SITE(186916)); equal(t279441, Value(num(id_115065))); }));
}
// spray 173669
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115102 = c[0]; Value id_115103 = c[1]; Value v_115104 = c[2]; 
(void)({ const Value t279547[] = {s2_115102}; call(G.free2_5897, undefined, t279547, uint32_t(1)); });
Value c2_115105 = ({ const Value t279548[] = {s2_115102, id_115103}; call(G.own8_5824, undefined, t279548, uint32_t(2)); });
(void)({ const Value t279549[] = {({ const Value t279553 = ({ const Value t279550 = c2_115105; !truthy(t279550) ? t279550 : Value(!truthy(get(c2_115105, NM(2133), SITE(187010)))); }); !truthy(t279553) ? t279553 : Value(({ Value t279552 = get(c2_115105, NM(143), SITE(187011)); less(t279552, ({ const Value t279551[] = {s2_115102}; call(G.stamp2_5823, undefined, t279551, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279549, uint32_t(2)); });
(void)({ const Value t279554[] = {(equal(Value(kindOf(v_115104)), TX(1960)) ? element(({ Value t279555 = G.PAINTS_371; element(t279555, get(c2_115105, NM(495), SITE(187012))); }), v_115104) : (truthy(({ const Value t279561 = v_115104; ({ const Value t279562[] = {TX(4767)}; invoke(t279561, NM(201), SITE(187015), t279562, uint32_t(1)); }); })) ? ({ Value t279558 = G.WILD_374; element(t279558, ({ const Value t279556 = v_115104; ({ const Value t279557[] = {Value(2.0)}; invoke(t279556, NM(74), SITE(187013), t279557, uint32_t(1)); }); })); }) : ({ const Value t279559 = G.PLAIN2_376; ({ const Value t279560[] = {Value(function(w20630, "", 1, {v_115104}, 2))}; invoke(t279559, NM(73), SITE(187014), t279560, uint32_t(1)); }); }))), TX(16023)}; call(G.need2_5896, undefined, t279554, uint32_t(2)); });
(void)({ const Value t279563[] = {Value(!equal(v_115104, ({ const Value t279564[] = {c2_115105}; call(G.coatOf2_5799, undefined, t279564, uint32_t(1)); }))), TX(16024)}; call(G.need2_5896, undefined, t279563, uint32_t(2)); });
Value p_115106 = ({ const Value t279565[] = {get(c2_115105, NM(495), SITE(187016)), v_115104}; call(G.sprayPrice_5800, undefined, t279565, uint32_t(2)); }); Value n3_115107 = get(({ const Value t279566[] = {get(c2_115105, NM(495), SITE(187017)), v_115104}; call(G.paintOf_378, undefined, t279566, uint32_t(2)); }), NM(126), SITE(187018));
(void)({ const Value t279567[] = {s2_115102, p_115106}; call(G.cash_5899, undefined, t279567, uint32_t(2)); });
(void)f5767(s2_115102, Value((-num(p_115106))), TX(557));
(void)({ const Value t279568 = v_115104; set(c2_115105, NM(1223), t279568, SITE(187019)); t279568; });
(void)({ const Value t279569[] = {s2_115102, TX(16025), get(c2_115105, NM(495), SITE(187020)), n3_115107, listed({TX(557), TX(3244)}), Value(6.0), Value(false)}; call(G.show3_5893, undefined, t279569, uint32_t(7)); });
(void)({ const Value t279570[] = {s2_115102, (truthy(({ const bool t279577 = equal(Value(kindOf(v_115104)), TX(523)); !t279577 ? Value(t279577) : ({ const Value t279575 = v_115104; ({ const Value t279576[] = {TX(4767)}; invoke(t279575, NM(201), SITE(187024), t279576, uint32_t(1)); }); }); })) ? glue({({ const Value t279571[] = {get(c2_115105, NM(495), SITE(187021))}; call(G.The_5731, undefined, t279571, uint32_t(1)); }), TX(16026), n3_115107, TX(16027)}) : glue({({ const Value t279572[] = {get(c2_115105, NM(495), SITE(187022))}; call(G.The_5731, undefined, t279572, uint32_t(1)); }), TX(16028), ({ const Value t279573 = n3_115107; invoke(t279573, NM(2193), SITE(187023), nullptr, uint32_t(0)); }), TX(16029), ({ const Value t279574[] = {p_115106}; call(G.money_5709, undefined, t279574, uint32_t(1)); }), TX(16030)}))}; call(G.note_5786, undefined, t279570, uint32_t(2)); });
return undefined;
}
// order 173682
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115109 = c[0]; Value i_115110 = c[1]; Value v_115111 = c[2]; 
(void)({ const Value t279578[] = {s2_115109}; call(G.free2_5897, undefined, t279578, uint32_t(1)); });
(void)(i_115110 = Value(num(i_115110)));
(void)({ const Value t279579[] = {({ const Value t279584 = ({ const Value t279580[] = {i_115110}; call(G.forNew_5802, undefined, t279580, uint32_t(1)); }); !truthy(t279584) ? t279584 : Value(({ Value t279583 = get(({ Value t279581 = G.CARS6_5720; element(t279581, i_115110); }), NM(2163), SITE(187026)); less(t279583, ({ const Value t279582[] = {s2_115109}; call(G.tier_5879, undefined, t279582, uint32_t(1)); }), 2); })); }), TX(16031)}; call(G.need2_5896, undefined, t279579, uint32_t(2)); });
(void)({ const Value t279585[] = {Value(less(lengthOf(get(s2_115109, NM(1508), SITE(187027)), SITE(187028)), Value(4.0), 0)), TX(16013)}; call(G.need2_5896, undefined, t279585, uint32_t(2)); });
(void)({ const Value t279586[] = {element(({ Value t279587 = G.PAINTS_371; element(t279587, i_115110); }), v_115111), TX(16032)}; call(G.need2_5896, undefined, t279586, uint32_t(2)); });
Value p_115112 = ({ const Value t279588[] = {s2_115109, i_115110}; call(G.newPrice_5801, undefined, t279588, uint32_t(2)); });
(void)({ const Value t279589[] = {s2_115109, p_115112}; call(G.cash_5899, undefined, t279589, uint32_t(2)); });
(void)f5767(s2_115109, Value((-num(p_115112))), TX(3572));
Value car3_115113 = f5769(s2_115109, i_115110, Value(0.0));
(void)({ const Value t279590 = global(NM(50), SITE(187029)); ({ const Value t279591[] = {car3_115113, made(SHAPE(2826), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115112, Value(num(v_115111)), add(({ const Value t279592[] = {s2_115109}; call(G.stamp2_5823, undefined, t279592, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(910), {get(({ Value t279593 = G.CARS6_5720; element(t279593, i_115110); }), NM(484), SITE(187030)), Value(98.0)}), glue({TX(16033), ({ const Value t279594[] = {i_115110}; call(G.carName_5726, undefined, t279594, uint32_t(1)); }), TX(2834), ({ const Value t279596 = get(element(({ Value t279595 = G.PAINTS_371; element(t279595, i_115110); }), v_115111), NM(126), SITE(187031)); invoke(t279596, NM(2193), SITE(187032), nullptr, uint32_t(0)); }), TX(16034), ({ const Value t279597[] = {i_115110, TX(3533), TX(3534)}; call(G.by2_5737, undefined, t279597, uint32_t(3)); }), TX(16035)})})}; invoke(t279590, NM(55), SITE(187033), t279591, uint32_t(2)); }); });
(void)({ const Value t279598 = get(s2_115109, NM(1508), SITE(187034)); ({ const Value t279599[] = {car3_115113}; invoke(t279598, NM(2), SITE(187035), t279599, uint32_t(1)); }); });
(void)({ Value t279602 = get(s2_115109, NM(2143), SITE(187038)); ({ const Value t279601 = add(({ const Value t279600 = get(get(s2_115109, NM(2143), SITE(187036)), NM(2349), SITE(187037)); truthy(t279600) ? t279600 : Value(0.0); }), Value(1.0)); set(t279602, NM(2349), t279601, SITE(187039)); t279601; }); });
(void)({ const Value t279603[] = {s2_115109, glue({TX(16036), ({ const Value t279604[] = {i_115110}; call(G.carName_5726, undefined, t279604, uint32_t(1)); }), TX(3787), ({ const Value t279606 = get(element(({ Value t279605 = G.PAINTS_371; element(t279605, i_115110); }), v_115111), NM(126), SITE(187040)); invoke(t279606, NM(2193), SITE(187041), nullptr, uint32_t(0)); }), TX(3038), ({ const Value t279607[] = {p_115112}; call(G.money_5709, undefined, t279607, uint32_t(1)); }), TX(16037)})}; call(G.note_5786, undefined, t279603, uint32_t(2)); });
return undefined;
}
// fits 174382
Value w20702(const Call& c) { (void)c;     Value i_115333 = c[0]; 
return Value(!truthy(({ const Value t280581 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t280582[] = {i_115333}; invoke(t280581, NM(443), SITE(187777), t280582, uint32_t(1)); }); })));
}
// dayOf3 175454
Value w20765(const Call& c) { (void)c;     Value s2_115461 = c[0]; 
return (truthy(get(s2_115461, NM(2240), SITE(187999))) ? (equal(get(get(s2_115461, NM(2240), SITE(187997)), NM(83), SITE(187998)), TX(3297)) ? get(get(s2_115461, NM(2240), SITE(187987)), NM(576), SITE(187988)) : (truthy(({ const Value t280830 = ({ const Value t280828 = listed({TX(3553), TX(3554)}); ({ const Value t280829[] = {get(get(s2_115461, NM(2240), SITE(187992)), NM(83), SITE(187993))}; invoke(t280828, NM(443), SITE(187994), t280829, uint32_t(1)); }); }); truthy(t280830) ? t280830 : Value(equal(get(get(s2_115461, NM(2240), SITE(187995)), NM(1902), SITE(187996)), TX(637))); })) ? TX(3236) : (equal(({ Value t280826; t280826 = ({ const Value t280827 = get(get(s2_115461, NM(2240), SITE(187989)), NM(602), SITE(187990)); if (t280827.none()) goto L280825; get(t280827, NM(489), SITE(187991)); }); L280825: t280826; }), TX(3557)) ? TX(3293) : TX(3235)))) : TX(2));
}
// function 175799
Value w20947(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115806 = c[0]; 
return (G.LANDS8_5981 = ({ const Value t282307 = get(m3_115806, NM(4337), SITE(189526)); truthy(t282307) ? t282307 : Value(array()); }));
}
// put 177134
Value w21099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116223 = c[0]; Value car3_116224 = c[1]; Value w_116225 = c[2]; Value h4_116226 = c[3]; 
if ((!equal(get(self, NM(495), SITE(190925)), i_116223) || !equal(get(self, NM(1137), SITE(190926)), car3_116224))) {
(void)({ const Value t283513 = self; ({ const Value t283514[] = {i_116223, car3_116224}; invoke(t283513, NM(2527), SITE(190927), t283514, uint32_t(2)); }); });
}
(void)({ const Value t283515 = self; ({ const Value t283516[] = {w_116225, h4_116226}; invoke(t283515, NM(142), SITE(190928), t283516, uint32_t(2)); }); });
return self;
}
// still 177452
Value w21175(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8338;
}
// rest 178665
Value w21367(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6183;
}
// light4 178738
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116785 = c[0]; Value t284894 = c[1]; if (t284894.undef()) t284894 = Value(0.0); Value lamps4_116786 = t284894; 
Value d_116787 = ({ const Value t284895[] = {({ const Value t284896 = get(s2_116785, NM(488), SITE(191980)); !t284896.none() ? t284896 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t284895, uint32_t(1)); }); Value dusk5_116788 = ({ const Value t284897[] = {Value((1.0 - (std::fabs((num(d_116787) - 0.45)) * 2.6)))}; call(G.clamp47_6122, undefined, t284897, uint32_t(1)); }); double grey2_116789 = (truthy(get(s2_116785, NM(754), SITE(191981))) ? 0.7 : 0.0);
return made(SHAPE(2947), {d_116787, dusk5_116788, Value(function(w21396, "dim", 1, {lamps4_116786, d_116787, dusk5_116788}, 2)), ({ const Value t284898[] = {({ const Value t284899[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_116787}; call(G.mixc17_6130, undefined, t284899, uint32_t(3)); }), ({ const Value t284900 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t284901[] = {Value(function(w21398, "", 1, {d_116787}, 2))}; invoke(t284900, NM(16), SITE(191982), t284901, uint32_t(1)); }); }), Value(grey2_116789)}; call(G.mixc17_6130, undefined, t284898, uint32_t(3)); }), ({ const Value t284902[] = {({ const Value t284903[] = {({ const Value t284904[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_116787}; call(G.mixc17_6130, undefined, t284904, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_116788) * (1.0 - grey2_116789)))}; call(G.mixc17_6130, undefined, t284903, uint32_t(3)); }), ({ const Value t284905 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t284906[] = {Value(function(w21399, "", 1, {d_116787}, 2))}; invoke(t284905, NM(16), SITE(191983), t284906, uint32_t(1)); }); }), Value(grey2_116789)}; call(G.mixc17_6130, undefined, t284902, uint32_t(3)); })});
}
// door3 180033
Value w21517(const Call& c) { (void)c;     Value P15_117106 = c[0]; 
return Value((num(get(P15_117106, NM(12), SITE(192702))) - 0.5));
}
// function 180088
Value w21530(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117147 = c[0]; 
const Value t285952 = c2_117147; needObject(t285952); Value P15_117148 = get(t285952, NM(876), SITE(192785)); Value w_117149 = ({ const Value t285953[] = {TX(3154), get(P15_117148, NM(715), SITE(192786))}; construct(G.Way2_6036, t285953, uint32_t(2)); });
(void)({ const Value t285968 = ({ const Value t285966 = ({ const Value t285964 = ({ const Value t285962 = ({ const Value t285960 = ({ const Value t285958 = ({ const Value t285956 = ({ const Value t285954 = w_117149; ({ const Value t285955[] = {Value(1.0)}; invoke(t285954, NM(169), SITE(192787), t285955, uint32_t(1)); }); }); ({ const Value t285957[] = {TX(1381), Value(3.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t285956, NM(1131), SITE(192788), t285957, uint32_t(3)); }); }); ({ const Value t285959[] = {TX(1442), Value(1.6)}; invoke(t285958, NM(1131), SITE(192789), t285959, uint32_t(2)); }); }); ({ const Value t285961[] = {TX(1381), Value(2.6), made(SHAPE(2957), {TX(4620), TX(4377), made(SHAPE(1063), {Value(0.6)})})}; invoke(t285960, NM(1131), SITE(192790), t285961, uint32_t(3)); }); }); ({ const Value t285963[] = {TX(1382), Value(1.4)}; invoke(t285962, NM(1131), SITE(192791), t285963, uint32_t(2)); }); }); ({ const Value t285965[] = {TX(1381), Value(2.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t285964, NM(1131), SITE(192792), t285965, uint32_t(3)); }); }); ({ const Value t285967[] = {TX(1261), Value(1.4)}; invoke(t285966, NM(1131), SITE(192793), t285967, uint32_t(2)); }); }); invoke(t285968, NM(101), SITE(192794), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117149, NM(174), SITE(192795)), Value(array()), Value(array()), Value(function(w21531, "at", 1, {w_117149, P15_117148}, 2))});
}
// function 180695
Value w21638(const Call& c) { (void)c;     Value q3_117450 = c[0]; 
return Value(less(element(q3_117450, 0.0), Value(0.3), 1));
}
// fell 180725
Value w21658(const Call& c) { Globals& G = *now_; (void)c;     Value d_117488 = c[0]; 
return made(SHAPE(2964), {glue({(equal(get(d_117488, NM(152), SITE(193365)), TX(4685)) ? TX(17205) : ({ const Value t286934 = get(({ Value t286933 = G.DOOMED_131; element(t286933, get(d_117488, NM(152), SITE(193362))); }), NM(466), SITE(193363)); ({ const Value t286935[] = {regex(TX(17206), ""), TX(394)}; invoke(t286934, NM(1654), SITE(193364), t286935, uint32_t(2)); }); })), TX(17207)}), (equal(get(d_117488, NM(2222), SITE(193369)), TX(3178)) ? listed({({ Obj* t286936 = object(6); copyInto(t286936, d_117488); t286936->put(NM(673), TX(2385)); t286936->put(NM(1136), TX(3335)); t286936->put(NM(488), ({ const Value t286937 = get(d_117488, NM(488), SITE(193366)); !t286937.none() ? t286937 : Value(14.0); })); t286936->put(NM(754), Value(0.0)); t286936->put(NM(1103), Value(function(w21659, "play", 1, {d_117488}, 2))); Value{t286936}; })}) : (equal(get(d_117488, NM(2222), SITE(193368)), TX(3062)) ? listed({({ Obj* t286938 = object(6); copyInto(t286938, d_117488); t286938->put(NM(673), TX(2385)); t286938->put(NM(1136), TX(17208)); t286938->put(NM(488), Value(15.0)); t286938->put(NM(754), Value(0.0)); t286938->put(NM(1103), Value(function(w21660, "play", 1, {d_117488}, 2))); Value{t286938}; })}) : listed({({ Obj* t286939 = object(5); copyInto(t286939, d_117488); t286939->put(NM(673), (equal(get(d_117488, NM(2222), SITE(193367)), TX(3010)) ? TX(3160) : TX(2385))); t286939->put(NM(1136), TX(3637)); t286939->put(NM(488), Value(15.0)); t286939->put(NM(1103), Value(function(w21661, "play", 1, {d_117488}, 2))); Value{t286939}; })})))});
}
// dead 180829
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value d_117521 = c[0]; Value G22_117522 = c[1]; Value t286988 = c[2]; if (t286988.undef()) t286988 = Value(0.0); Value t_117523 = t286988; Value run9_117524 = c[3]; 
return made(SHAPE(2968), {({ const Value t286989[] = {d_117521, G22_117522}; call(G.wrecked_6230, undefined, t286989, uint32_t(2)); }), (equal(get(d_117521, NM(152), SITE(193405)), TX(4699)) ? listed({({ const Value t286990[] = {d_117521, G22_117522, Value(G.UP_6219), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6220, undefined, t286990, uint32_t(6)); }), Value(function(w21678, "", 1, {G22_117522, t_117523, run9_117524}, 2))}) : listed({({ const Value t286991[] = {d_117521, G22_117522, (equal(get(d_117521, NM(152), SITE(193404)), TX(2747)) ? get(({ const Value t286992[] = {d_117521}; call(G.low7_6217, undefined, t286992, uint32_t(1)); }), NM(380), SITE(193403)) : Value(G.CHIN_6216)), Value(0.0), Value(0.0), made(SHAPE(1066), {Value(0.25)})}; call(G.ghost_6220, undefined, t286991, uint32_t(6)); })}))});
}
// mist4 181327
Value w21700(const Call& c) { (void)c;     Value q2_117585 = c[0]; Value col_117586 = c[1]; Value down5_117587 = c[2]; 
return Value(function(w21701, "", 3, {col_117586, q2_117585, down5_117587}, 2));
}
// function 182403
Value w21797(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117855 = c[0]; 
const Value t287620 = c2_117855; needObject(t287620); Value P15_117856 = get(t287620, NM(876), SITE(193877)); Value G22_117857 = get(t287620, NM(703), SITE(193878)); Value r4_117858 = get(get(G22_117857, NM(149), SITE(193879)), NM(61), SITE(193880)); double e_117859 = (num(get(P15_117856, NM(12), SITE(193881))) - 0.7); double a2_117860 = (({ Value t287621 = get(P15_117856, NM(186), SITE(193882)); (num(t287621) - (num(get(G22_117857, NM(85), SITE(193883))) / 2.0)); }) + 0.1); Value k_117861 = ({ const Value t287622[] = {TX(1399), Value(e_117859), made(SHAPE(1047), {made(SHAPE(272), {Value(1.0)})})}; construct(G.Way2_6036, t287622, uint32_t(3)); }); Value h4_117862 = ({ const Value t287623[] = {TX(3160), get(P15_117856, NM(715), SITE(193884))}; construct(G.Way2_6036, t287623, uint32_t(2)); });
(void)({ const Value t287626 = ({ const Value t287624 = k_117861; ({ const Value t287625[] = {Value(a2_117860), Value(1.0)}; invoke(t287624, NM(1127), SITE(193885), t287625, uint32_t(2)); }); }); ({ const Value t287627[] = {Value(1.0)}; invoke(t287626, NM(169), SITE(193886), t287627, uint32_t(1)); }); });
Value t0_117863 = get(k_117861, NM(174), SITE(193887));
(void)({ const Value t287632 = ({ const Value t287630 = ({ const Value t287628 = k_117861; ({ const Value t287629[] = {TX(1237), Value(3.0)}; invoke(t287628, NM(1131), SITE(193888), t287629, uint32_t(2)); }); }); ({ const Value t287631[] = {Value(e_117859), Value(1.2)}; invoke(t287630, NM(1127), SITE(193889), t287631, uint32_t(2)); }); }); ({ const Value t287633[] = {Value(1.0)}; invoke(t287632, NM(101), SITE(193890), t287633, uint32_t(1)); }); });
Value t1_117864 = get(k_117861, NM(174), SITE(193891));
Value k2_117865 = ({ const Value t287634[] = {TX(1399), Value(e_117859), made(SHAPE(2991), {add(t1_117864, Value(1.0)), Value(1.0)})}; construct(G.Way2_6036, t287634, uint32_t(3)); });
(void)({ const Value t287637 = ({ const Value t287635 = k2_117865; ({ const Value t287636[] = {Value(a2_117860), Value(1.1)}; invoke(t287635, NM(1127), SITE(193892), t287636, uint32_t(2)); }); }); ({ const Value t287638[] = {Value(1.0)}; invoke(t287637, NM(169), SITE(193893), t287638, uint32_t(1)); }); });
Value t2_117866 = get(k2_117865, NM(174), SITE(193894));
(void)({ const Value t287643 = ({ const Value t287641 = ({ const Value t287639 = k2_117865; ({ const Value t287640[] = {TX(1237), Value(3.4)}; invoke(t287639, NM(1131), SITE(193895), t287640, uint32_t(2)); }); }); ({ const Value t287642[] = {Value(e_117859), Value(1.2)}; invoke(t287641, NM(1127), SITE(193896), t287642, uint32_t(2)); }); }); ({ const Value t287644[] = {Value(1.0)}; invoke(t287643, NM(101), SITE(193897), t287644, uint32_t(1)); }); });
(void)({ const Value t287657 = ({ const Value t287655 = ({ const Value t287653 = ({ const Value t287651 = ({ const Value t287649 = ({ const Value t287647 = ({ const Value t287645 = h4_117862; ({ const Value t287646[] = {t0_117863}; invoke(t287645, NM(1142), SITE(193898), t287646, uint32_t(1)); }); }); ({ const Value t287648[] = {Value((-1.0))}; invoke(t287647, NM(169), SITE(193899), t287648, uint32_t(1)); }); }); ({ const Value t287650[] = {TX(1209), Value(2.4)}; invoke(t287649, NM(1131), SITE(193900), t287650, uint32_t(2)); }); }); ({ const Value t287652[] = {t2_117866}; invoke(t287651, NM(1142), SITE(193901), t287652, uint32_t(1)); }); }); ({ const Value t287654[] = {Value((-1.0))}; invoke(t287653, NM(169), SITE(193902), t287654, uint32_t(1)); }); }); ({ const Value t287656[] = {TX(925), Value(2.6)}; invoke(t287655, NM(1131), SITE(193903), t287656, uint32_t(2)); }); }); invoke(t287657, NM(101), SITE(193904), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(k2_117865, NM(174), SITE(193905)), listed({listed({add(t0_117863, Value(0.3)), TX(1399), TX(17252)}), listed({add(t2_117866, Value(1.0)), TX(3160), TX(17253)})}), listed({listed({Value(0.0), TX(4682), Value((-6.0)), Value(0.15), t0_117863}), listed({add(t1_117864, Value(1.0)), TX(4682), Value((-6.0)), Value(0.15), t2_117866})}), Value(function(w21798, "at", 1, {t1_117864, k_117861, k2_117865, h4_117862, r4_117858, G22_117857, c2_117855}, 0))});
}
// at 182511
Value w21827(const Call& c) { (void)c;   const Value w_117950 = c.fn->held_()[0]; const Value SHUT2_117952 = c.fn->held_()[1]; const Value t0_117951 = c.fn->held_()[2]; const Value x_117949 = c.fn->held_()[3];  Value t_117953 = c[0]; 
Value m3_117954 = ({ const Value t287905 = w_117950; ({ const Value t287906[] = {t_117953}; invoke(t287905, NM(81), SITE(194098), t287906, uint32_t(1)); }); }); bool shut3_117955 = less(t_117953, SHUT2_117952, 3);
if ((equal(get(m3_117954, NM(361), SITE(194099)), TX(1234)) && less(t_117953, add(t0_117951, Value(1.0)), 0))) {
(void)({ const Value t287907 = TX(3364); set(m3_117954, NM(84), t287907, SITE(194100)); t287907; });
}
return made(SHAPE(2998), {m3_117954, Value(shut3_117955), listed({Value(function(w21828, "", 1, {x_117949, t_117953, t0_117951, Value(shut3_117955)}, 2))})});
}
// put7 183055
Value w21914(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118118 = c.fn->held_()[0]; Box* miss_118129 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118144 = c[0]; Value b_118145 = c[1]; 
if (truthy(({ const Value t288441 = b_118145; !truthy(t288441) ? t288441 : Value(equal(get(self, NM(2178), SITE(194573)), c2_118118)); }))) {
{
(void)({ const Value t288442 = get(self, NM(4400), SITE(194574)); ({ const Value t288443[] = {k_118144, b_118145}; invoke(t288442, NM(76), SITE(194575), t288443, uint32_t(2)); }); });
(void)({ const Value t288444 = self; ({ const Value t288445[] = {k_118144, b_118145}; invoke(t288444, NM(2346), SITE(194576), t288445, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t288446 = get(self, NM(2254), SITE(194577)); ({ const Value t288447[] = {k_118144}; invoke(t288446, NM(115), SITE(194578), t288447, uint32_t(1)); }); });
(miss_118129->v = Value((num(miss_118129->v) + 1.0)));
}
}
return undefined;
}
// state 183653
Value w21996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_118372 = ({ const Value t289410 = ({ Value t289407; t289407 = ({ const Value t289408 = get(self, NM(2415), SITE(195558)); const Value t289409 = get(t289408, NM(219), SITE(195559)); if (t289409.none()) goto L289406; call(t289409, t289408, nullptr, uint32_t(0)); }); L289406: t289407; }); truthy(t289410) ? t289410 : construct(global(NM(768), SITE(195560)), nullptr, uint32_t(0)); }); Value q2_118373 = get(self, NM(806), SITE(195561)); Value v_118374 = get(self, NM(296), SITE(195562)); Value w_118375 = get(self, NM(337), SITE(195563)); Value r4_118376 = get(v_118374, NM(1554), SITE(195564)); Value t_118377 = get(self, NM(174), SITE(195565)); Value touch3_118378 = Value(function(w21997, "touch3", 1, {t_118377, self}, 2)); Value s2_118379 = ({ Obj* t289411 = object(8); t289411->put(NM(174), t_118377); t289411->put(NM(2445), d_118372); t289411->put(NM(488), ({ Value t289414 = ({ const Value t289412 = d_118372; invoke(t289412, NM(1381), SITE(195566), nullptr, uint32_t(0)); }); add(t289414, Value((num(({ const Value t289413 = d_118372; invoke(t289413, NM(1382), SITE(195567), nullptr, uint32_t(0)); })) / 60.0))); })); t289411->put(NM(754), ({ const Value t289415[] = {({ const Value t289416 = get(q2_118373, NM(1455), SITE(195568)); truthy(t289416) ? t289416 : Value(1.0); }), get(q2_118373, NM(2121), SITE(195569))}; call(G.wetOf_6289, undefined, t289415, uint32_t(2)); })); t289411->put(NM(1460), ({ const Value t289417[] = {get(q2_118373, NM(2121), SITE(195570))}; call(G.season4_6288, undefined, t289417, uint32_t(1)); })); t289411->put(NM(126), get(v_118374, NM(126), SITE(195571))); t289411->put(NM(2398), get(v_118374, NM(2398), SITE(195572))); copyInto(t289411, w_118375); Value{t289411}; });
if (truthy(({ Value t289418 = G.PLACE5_6236; element(t289418, get(self, NM(673), SITE(195573))); }))) {
(void)({ const Value t289419 = global(NM(50), SITE(195574)); ({ const Value t289420[] = {s2_118379, ({ Value t289422; t289422 = ({ const Value t289424 = ({ Value t289423 = G.PLACE5_6236; element(t289423, get(self, NM(673), SITE(195575))); }); const Value t289425 = get(t289424, NM(777), SITE(195576)); if (t289425.none()) goto L289421; ({ const Value t289426[] = {self, s2_118379, r4_118376, touch3_118378, Value(function(w21998, "", 1, {self}, 2))}; call(t289425, t289424, t289426, uint32_t(5)); }); }); L289421: t289422; })}; invoke(t289419, NM(55), SITE(195577), t289420, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(673), SITE(195578)), TX(3158))) {
(void)({ const Value t289427 = global(NM(50), SITE(195579)); ({ const Value t289428[] = {s2_118379, made(SHAPE(3022), {({ const Value t289429[] = {get(q2_118373, NM(495), SITE(195580))}; call(G.fires_2424, undefined, t289429, uint32_t(1)); }), Value(equal(r4_118376, TX(4099))), (equal(r4_118376, TX(17291)) ? TX(1108) : null), Value(equal(r4_118376, TX(2180))), (equal(r4_118376, TX(17292)) ? get(q2_118373, NM(2400), SITE(195581)) : null), (equal(r4_118376, TX(17294)) ? TX(17293) : get(w_118375, NM(476), SITE(195582))), (equal(r4_118376, TX(17295)) ? ({ Obj* t289430 = object(2); copyInto(t289430, get(q2_118373, NM(177), SITE(195583))); t289430->put(NM(174), Value(14.0)); Value{t289430}; }) : null), ({ Obj* t289431 = object(4); t289431->put(NM(60), get(q2_118373, NM(495), SITE(195584))); t289431->put(NM(3155), get(q2_118373, NM(1223), SITE(195585))); t289431->put(NM(129), Value((equal(get(q2_118373, NM(495), SITE(195586)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t289431, (truthy(({ const bool t289432 = equal(r4_118376, TX(17296)); !t289432 ? Value(t289432) : get(q2_118373, NM(1286), SITE(195588)); })) ? made(SHAPE(3023), {get(q2_118373, NM(1286), SITE(195587))}) : Value(0.0))); Value{t289431}; }), Value(equal(r4_118376, TX(17297))), Value(equal(r4_118376, TX(17297))), Value(equal(r4_118376, TX(17298))), Value((less(({ const Value t289433[] = {TX(4106)}; call(touch3_118378, undefined, t289433, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t289434[] = {TX(4106)}; call(touch3_118378, undefined, t289434, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t289435[] = {TX(4106)}; call(touch3_118378, undefined, t289435, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t289436[] = {TX(4102)}; call(touch3_118378, undefined, t289436, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t289440 = ({ Value t289438; t289438 = ({ const Value t289439 = get(get(self, NM(1439), SITE(195589)), NM(2542), SITE(195590)); if (t289439.none()) goto L289437; get(t289439, NM(126), SITE(195591)); }); L289437: t289438; }); truthy(t289440) ? t289440 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t289445 = ({ Value t289443; t289443 = ({ const Value t289444 = get(get(self, NM(1439), SITE(195592)), NM(4415), SITE(195593)); if (t289444.none()) goto L289442; get(t289444, NM(126), SITE(195594)); }); L289442: t289443; }); truthy(t289445) ? t289445 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t289441[] = {TX(17299)}; call(touch3_118378, undefined, t289441, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_118377) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t289449 = ({ Value t289447; t289447 = ({ const Value t289448 = get(get(self, NM(1439), SITE(195595)), NM(4416), SITE(195596)); if (t289448.none()) goto L289446; get(t289448, NM(126), SITE(195597)); }); L289446: t289447; }); truthy(t289449) ? t289449 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t289450[] = {TX(17288)}; call(touch3_118378, undefined, t289450, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t289454 = ({ Value t289452; t289452 = ({ const Value t289453 = get(get(self, NM(1439), SITE(195598)), NM(1664), SITE(195599)); if (t289453.none()) goto L289451; get(t289453, NM(126), SITE(195600)); }); L289451: t289452; }); truthy(t289454) ? t289454 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t289455[] = {TX(4089)}; call(touch3_118378, undefined, t289455, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2253), SITE(195601)), (({ Value t289461 = ({ Value t289458; t289458 = ({ const Value t289459 = get(get(self, NM(2841), SITE(195609)), NM(159), SITE(195610)); if (t289459.none()) goto L289457; get(t289459, NM(1455), SITE(195611)); }); L289457: t289458; }); equal(t289461, ({ const Value t289460 = get(q2_118373, NM(1455), SITE(195612)); truthy(t289460) ? t289460 : Value(0.0); })); }) ? get(({ const Value t289456[] = {get(get(get(self, NM(2841), SITE(195602)), NM(159), SITE(195603)), NM(495), SITE(195604)), get(get(get(self, NM(2841), SITE(195605)), NM(159), SITE(195606)), NM(1223), SITE(195607))}; call(G.paintOf_378, undefined, t289456, uint32_t(2)); }), NM(186), SITE(195608)) : null)})}; invoke(t289427, NM(55), SITE(195613), t289428, uint32_t(2)); }); });
} else {
(void)({ const Value t289462 = global(NM(50), SITE(195614)); ({ const Value t289463[] = {s2_118379, made(SHAPE(3024), {(equal(r4_118376, TX(17300)) ? get(q2_118373, NM(1286), SITE(195615)) : null), Value((equal(r4_118376, TX(17301)) ? 1.0 : 0.0)), (equal(r4_118376, TX(17302)) ? Value(1.0) : get(w_118375, NM(1982), SITE(195616))), Value(equal(r4_118376, TX(4092))), Value(equal(r4_118376, TX(1261))), Value(equal(r4_118376, TX(11736))), Value(equal(r4_118376, TX(17303))), Value(equal(r4_118376, TX(17304))), Value(equal(r4_118376, TX(17303))), Value(equal(r4_118376, TX(17304))), Value(!truthy(double(i32(num(({ const Value t289467 = ({ Value t289465; t289465 = ({ const Value t289466 = get(get(self, NM(1439), SITE(195617)), NM(2542), SITE(195618)); if (t289466.none()) goto L289464; get(t289466, NM(126), SITE(195619)); }); L289464: t289465; }); truthy(t289467) ? t289467 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t289468[] = {TX(1366)}; call(touch3_118378, undefined, t289468, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t289470; t289470 = ({ const Value t289471 = get(self, NM(3379), SITE(195620)); if (t289471.none()) goto L289469; ({ const Value t289472[] = {Value(function(w21999, "", 1, {}, 2))}; invoke(t289471, NM(73), SITE(195621), t289472, uint32_t(1)); }); }); L289469: t289470; })) ? 0.06 : 0.0))})}; invoke(t289462, NM(55), SITE(195622), t289463, uint32_t(2)); }); });
}
}
return s2_118379;
}
// hang 183695
Value w22003(const Call& c) { (void)c;   const Value P15_118392 = c.fn->held_()[0]; const Value p_118411 = c.fn->held_()[1]; const Value X_118412 = c.fn->held_()[2]; const Value B14_118410 = c.fn->held_()[3]; const Value k_118393 = c.fn->held_()[4];  Value id_118423 = c[0]; Value f3_118424 = c[1]; 
Value q2_118425 = element(get(P15_118392, NM(81), SITE(195878)), id_118423);
if (truthy(q2_118425)) {
(void)({ const Value t289758 = p_118411; ({ const Value t289759[] = {({ const Value t289760[] = {get(q2_118425, NM(7), SITE(195879))}; call(X_118412, undefined, t289760, uint32_t(1)); }), Value((num(B14_118410) - (num(get(q2_118425, NM(8), SITE(195880))) * num(k_118393)))), f3_118424}; invoke(t289758, NM(81), SITE(195881), t289759, uint32_t(3)); }); });
}
return undefined;
}
// function 183876
Value w22031(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118523 = num(c.fn->held_()[0]);  Value p2_118525 = c[0]; 
return ({ const Value t289909 = p2_118525; ({ const Value t289910[] = {Value(0.0), Value(0.02), Value(function(w22032, "", 1, {Value(w_118523), self}, 2)), Value(0.13)}; invoke(t289909, NM(664), SITE(196061), t289910, uint32_t(4)); }); });
}
// function 184276
Value w22120(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118735 = c.fn->held_()[0]; const Value kick_118736 = c.fn->held_()[1];  Value p2_118739 = c[0]; 
(void)({ const Value t290491 = p2_118739; ({ const Value t290492[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5568), Value(0.0)}; invoke(t290491, NM(61), SITE(196601), t290492, uint32_t(6)); }); });
double j_118740 = (less(t_118735, kick_118736, 1) ? ({ double t290493 = (0.012 * std::sin((num(t_118735) * 40.0))); (t290493 * Jmax(0.0, (1.0 - (num(t_118735) - num(kick_118736))))); }) : 0.0);
Value R6_118741 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17349)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4438)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4437)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4161)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4448)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17349)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4377)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17360)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1834)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17349)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4179)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16964)})});
for (Walk t290494(R6_118741); t290494.next();) { const Value t290495 = listOf(t290494.now()); Value a2_118742 = element(t290495, 0.0); Value b_118743 = element(t290495, 1.0); Value w_118744 = element(t290495, 2.0); Value h4_118745 = element(t290495, 3.0); Value f3_118746 = element(t290495, 4.0);
(void)({ const Value t290496 = p2_118739; ({ const Value t290497[] = {add(a2_118742, Value((j_118740 * num(b_118743)))), b_118743, w_118744, h4_118745, f3_118746, G.INK15_6338, Value(0.02)}; invoke(t290496, NM(61), SITE(196602), t290497, uint32_t(7)); }); });
}
(void)({ const Value t290498 = p2_118739; ({ const Value t290499[] = {Value(1.2), Value(1.74), Value(function(w22121, "", 1, {}, 2))}; invoke(t290498, NM(664), SITE(196603), t290499, uint32_t(3)); }); });
(void)({ const Value t290500 = p2_118739; ({ const Value t290501[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4448), G.INK15_6338, Value(0.01)}; invoke(t290500, NM(61), SITE(196604), t290501, uint32_t(7)); }); });
return undefined;
}
// done 184809
Value w22200(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t290955 = self; invoke(t290955, NM(113), SITE(196965), nullptr, uint32_t(0)); });
}
// function 184859
Value w22206(const Call& c) { (void)c;   const Value id_118933 = c.fn->held_()[0];  Value l2_118935 = c[0]; 
return Value(({ Value t291011 = get(l2_118935, NM(80), SITE(197016)); equal(t291011, Value(num(id_118933))); }));
}
// hand3 185643
Value w22318(const Call& c) { (void)c;     Value p_119428 = c[0]; Value s2_119429 = c[1]; Value a2_119430 = c[2]; Value b_119431 = c[3]; Value z_119432 = c[4]; Value col_119433 = c[5]; Value w_119434 = c[6]; 
return ({ const Value t292132 = ({ Arr* t292131 = array(1); spread(t292131, s2_119429); Value{t292131}; }); ({ const Value t292133[] = {Value(function(w22319, "", 2, {p_119428, a2_119430, z_119432, b_119431, col_119433, w_119434}, 2))}; invoke(t292132, NM(21), SITE(197620), t292133, uint32_t(1)); }); });
}
// goal 185945
Value w22349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292550 = self; needObject(t292550); Value w_119515 = get(t292550, NM(4), SITE(198054)); Value L5_119516 = get(t292550, NM(207), SITE(198055)); Value low9_119517 = get(t292550, NM(433), SITE(198056)); Value on14_119518 = get(t292550, NM(220), SITE(198057)); Value t_119519 = get(self, NM(174), SITE(198058)); Value P15_119521 = get(L5_119516, NM(2939), SITE(198059)); Value rest5_119522 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_119518)) {
return rest5_119522;
}
if (truthy(low9_119517)) {
return ({ Obj* t292551 = object(2); copyInto(t292551, rest5_119522); t292551->put(NM(125), Value(1.0)); Value{t292551}; });
}
if ((equal(on14_119518, TX(3344)) && less(t_119519, Value((G.RING2_6460 - 1.1)), 1))) {
{
if (less(t_119519, Value((num(get(G.END_6457, NM(2175), SITE(198060))) - 1.1)), 1)) {
return rest5_119522;
}
Value c2_119528 = get(L5_119516, NM(438), SITE(198061)); double s2_119529 = ({ double t292552 = (num(w_119515) * 0.6); (t292552 / num(get(c2_119528, NM(4), SITE(198062)))); });
Value g_119530 = ({ Value t292555 = ({ Value t292553 = get(c2_119528, NM(7), SITE(198063)); add(t292553, Value((num(get(c2_119528, NM(4), SITE(198064))) / 2.0))); }); Value t292556 = ({ Value t292554 = get(c2_119528, NM(8), SITE(198065)); add(t292554, Value((num(get(c2_119528, NM(4), SITE(198066))) * 0.71))); }); double t292557 = (num(w_119515) / 2.0); f22350(Value(s2_119529), t292555, t292556, t292557, (num(get(L5_119516, NM(790), SITE(198067))) * 0.53)); });
return ({ Obj* t292558 = object(3); copyInto(t292558, g_119530); t292558->put(NM(7), Value(({ Value t292559 = get(g_119530, NM(7), SITE(198068)); Jmax(num(t292559), (num(w_119515) - (num(w_119515) * s2_119529))); }))); t292558->put(NM(125), Value(1.0)); Value{t292558}; });
}
}
return ({ Obj* t292560 = object(2); copyInto(t292560, ({ Value t292563 = get(L5_119516, NM(2), SITE(198069)); Value t292564 = ({ Value t292561 = get(P15_119521, NM(7), SITE(198070)); add(t292561, Value((num(get(P15_119521, NM(4), SITE(198071))) / 2.0))); }); Value t292565 = ({ Value t292562 = get(P15_119521, NM(8), SITE(198072)); add(t292562, get(P15_119521, NM(140), SITE(198073))); }); double t292566 = (num(w_119515) / 2.0); f22350(t292563, t292564, t292565, t292566, (num(get(L5_119516, NM(790), SITE(198074))) - 16.0)); })); t292560->put(NM(125), Value(1.0)); Value{t292560}; });
}
// prepare 185964
Value w22352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_119534 = c[0]; 
for (Walk t292571((truthy(all6_119534) ? listed({TX(1531), TX(1109), get(get(self, NM(446), SITE(198079)), NM(1136), SITE(198080))}) : listed({TX(1531), TX(1109), TX(17590), TX(3345), TX(3343), TX(3344)}))); t292571.next();) { Value k_119535 = t292571.now();
if (!truthy(element(get(self, NM(4431), SITE(198081)), k_119535))) {
{
(void)({ const Value t292572 = self; ({ const Value t292573[] = {k_119535}; invoke(t292572, NM(4438), SITE(198082), t292573, uint32_t(1)); }); });
if (!truthy(all6_119534)) {
return undefined;
}
}
}
}
return undefined;
}
// arm 186754
Value w22453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_120010 = get(get(self, NM(876), SITE(198996)), NM(1512), SITE(198997)); Value t_120011 = get(self, NM(174), SITE(198998));
if (((!truthy(lengthOf(H7_120010, SITE(198999))) || less(t_120011, element(({ const Value t293699 = H7_120010; ({ const Value t293700[] = {Value((-1.0))}; invoke(t293699, NM(81), SITE(199000), t293700, uint32_t(1)); }); }), 0.0), 3)) || less(t_120011, element(element(H7_120010, 0.0), 0.0), 0))) {
return null;
}
double i_120012 = 0.0;
while ((({ double t293701 = i_120012; (t293701 < (num(lengthOf(H7_120010, SITE(199001))) - 2.0)); }) && less(element(element(H7_120010, (i_120012 + 1.0)), 0.0), t_120011, 2))) {
(i_120012 = (i_120012 + 1.0));
}
Value a2_120013 = element(H7_120010, i_120012); Value b_120014 = element(H7_120010, (i_120012 + 1.0)); Value u_120015 = ({ const Value t293702[] = {Value(({ double t293704 = (num(t_120011) - num(element(a2_120013, 0.0))); (t293704 / Jmax(0.001, ({ Value t293703 = element(b_120014, 0.0); (num(t293703) - num(element(a2_120013, 0.0))); }))); }))}; call(G.ease29_6476, undefined, t293702, uint32_t(1)); }); Value x_120016 = ({ const Value t293705[] = {element(a2_120013, 1.0), element(b_120014, 1.0), u_120015}; call(G.mix35_6475, undefined, t293705, uint32_t(3)); }); double arc2_120017 = ((((std::fabs(({ Value t293706 = element(a2_120013, 1.0); (num(t293706) - num(element(b_120014, 1.0))); })) > 0.1) && less(element(a2_120013, 1.0), Value(1.0), 0)) && less(element(b_120014, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_120015) * M_PI))) : 0.0);
return made(SHAPE(3071), {x_120016, add(({ const Value t293707[] = {element(a2_120013, 2.0), element(b_120014, 2.0), u_120015}; call(G.mix35_6475, undefined, t293707, uint32_t(3)); }), Value(arc2_120017)), element(a2_120013, 3.0), element(({ const Value t293708[] = {get(get(self, NM(876), SITE(199002)), NM(425), SITE(199003)), t_120011}; call(G.last2_6493, undefined, t293708, uint32_t(2)); }), 1.0)});
}
// calendar 187139
Value w22502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120181 = c[0]; 
const Value t294247 = listOf(G.CAL_6506); Value a2_120182 = element(t294247, 0.0); Value y_120183 = element(t294247, 1.0); Value w_120184 = element(t294247, 2.0); Value raced3_120185 = ({ const Value t294248[] = {get(get(self, NM(550), SITE(199402)), NM(2494), SITE(199403))}; construct(global(NM(306), SITE(199404)), t294248, uint32_t(1)); });
(void)({ const Value t294249 = p_120181; ({ const Value t294250[] = {add(a2_120182, Value(0.005)), Value((num(y_120183) - 0.006)), w_120184, Value((1.42 * num(w_120184))), TX(17646), Value(0.0)}; invoke(t294249, NM(61), SITE(199405), t294250, uint32_t(6)); }); });
(void)({ const Value t294251 = p_120181; ({ const Value t294252[] = {a2_120182, y_120183, Value(function(w22503, "", 1, {raced3_120185, self}, 2)), Value(0.0), w_120184}; invoke(t294251, NM(664), SITE(199406), t294252, uint32_t(5)); }); });
{ double n3_120192 = 0.0;
for (; ({ double t294255 = n3_120192; (t294255 < ({ double t294254 = G.WEEKS2_6510; (t294254 - G.LEFT3_6511); })); }); (n3_120192 = (n3_120192 + 1.0))) {
(void)({ const Value t294256 = self; ({ const Value t294257[] = {p_120181, Value(n3_120192), Value(1.0)}; invoke(t294256, NM(732), SITE(199407), t294257, uint32_t(3)); }); });
} }
return undefined;
}
// back 187956
Value w22625(const Call& c) { Globals& G = *now_; (void)c;     Value p_120694 = c[0]; Value w_120695 = c[1]; Value h4_120696 = c[2]; 
return ({ const Value t295373[] = {p_120694, w_120695, Value(0.6), Value(2.1)}; call(G.counter_6548, undefined, t295373, uint32_t(4)); });
}
// function 187989
Value w22630(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120711 = c[0]; 
(void)({ const Value t295411 = p2_120711; ({ const Value t295412[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17830), G.INK21_6520, Value(0.005), Value(0.002)}; invoke(t295411, NM(61), SITE(199948), t295412, uint32_t(8)); }); });
(void)({ const Value t295413 = p2_120711; ({ const Value t295414[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4587)}; invoke(t295413, NM(124), SITE(199949), t295414, uint32_t(2)); }); });
return undefined;
}
// back 188100
Value w22644(const Call& c) { Globals& G = *now_; (void)c;     Value p_120752 = c[0]; Value w_120753 = c[1]; Value h4_120754 = c[2]; 
return ({ const Value t295549[] = {p_120752, w_120753, h4_120754, made(SHAPE(3098), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6546, undefined, t295549, uint32_t(4)); });
}
// left 188653
Value f22739(Value p2_120994, double W9_120985, double H7_120986) { Globals& G = *now_; 
return ({ const Value t296304[] = {p2_120994, Value(W9_120985), Value(H7_120986), Value(10.0), Value(function(w22740, "", 1, {Value(W9_120985), Value(H7_120986)}, 2))}; call(G.page3_6553, undefined, t296304, uint32_t(5)); });
}
Value w22739(const Call& c) { (void)c; const double W9_120985 = num(c.fn->held_()[0]); const double H7_120986 = num(c.fn->held_()[1]); return Value(f22739(c[0], W9_120985, H7_120986)); }
// function 189593
Value w22867(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121431 = c[0]; 
return ({ const Value t297346[] = {p2_121431, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6599, undefined, t297346, uint32_t(4)); });
}
// function 189651
Value w22877(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121453 = c[0]; 
(void)({ const Value t297437 = p3_121453; ({ const Value t297438[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1864), G.INK22_6575, Value(0.01)}; invoke(t297437, NM(61), SITE(200902), t297438, uint32_t(7)); }); });
(void)({ const Value t297439 = p3_121453; ({ const Value t297440[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18240), Value(0.0)}; invoke(t297439, NM(61), SITE(200903), t297440, uint32_t(6)); }); });
return undefined;
}
// function 190009
Value w22943(const Call& c) { (void)c;     Value p2_121598 = c[0]; 
(void)({ const Value t297911 = p2_121598; ({ const Value t297912[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17422)}; invoke(t297911, NM(61), SITE(201089), t297912, uint32_t(5)); }); });
(void)({ const Value t297913 = p2_121598; ({ const Value t297914[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17422)}; invoke(t297913, NM(61), SITE(201090), t297914, uint32_t(5)); }); });
return undefined;
}
// doorstep 190515
Value w23029(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121850 = c[0]; 
return ({ const Value t298553[] = {Value(1.0), Value(0.0), Value(function(w23030, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18446), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23031, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298553, uint32_t(4)); });
}
// naninear 190859
Value w23102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122085 = c[0]; 
return ({ const Value t299150[] = {Value(1.7), Value(0.0), Value(function(w23103, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18322), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18324), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23104, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299150, uint32_t(4)); });
}
// bolts 190960
Value w23120(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122143 = c[0]; 
return ({ const Value t299288[] = {Value(0.9), Value(0.0), Value(function(w23121, "", 3, {}, 2)), made(SHAPE(3187), {(less(({ Value t299290; t299290 = ({ const Value t299291 = get(q2_122143, NM(267), SITE(201733)); if (t299291.none()) goto L299289; get(t299291, NM(126), SITE(201734)); }); L299289: t299290; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t299293; t299293 = ({ const Value t299294 = get(q2_122143, NM(267), SITE(201735)); if (t299294.none()) goto L299292; get(t299294, NM(126), SITE(201736)); }); L299292: t299293; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t299296; t299296 = ({ const Value t299297 = get(q2_122143, NM(267), SITE(201737)); if (t299297.none()) goto L299295; get(t299297, NM(126), SITE(201738)); }); L299295: t299296; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w23122, "live", 3, {}, 2)), (less(({ Value t299299; t299299 = ({ const Value t299300 = get(q2_122143, NM(267), SITE(201739)); if (t299300.none()) goto L299298; get(t299300, NM(126), SITE(201740)); }); L299298: t299299; }), Value(20.0), 1) ? null : Value(function(w23125, "", 3, {}, 2)))})}; call(G.FLAT3_6618, undefined, t299288, uint32_t(4)); });
}
// function 190991
Value w23125(const Call& c) { (void)c;     Value p_122162 = c[0]; Value t_122163 = c[1]; Value q3_122164 = c[2]; 
return ({ const Value t299351 = p_122162; ({ const Value t299352[] = {Value(0.9), Value((num(get(q3_122164, NM(542), SITE(201764))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122164, NM(1128), SITE(201765)), TX(3142)) ? 0.06 : 0.35))}; invoke(t299351, NM(524), SITE(201766), t299352, uint32_t(5)); }); });
}
// live 191165
Value w23168(const Call& c) { Globals& G = *now_; (void)c;     Value p_122289 = c[0]; Value t_122290 = c[1]; Value q3_122291 = c[2]; 
double y_122292 = (num(get(q3_122291, NM(542), SITE(201884))) / 2.0);
(void)({ const Value t299609 = p_122289; ({ const Value t299610[] = {Value(0.28), Value(y_122292), Value(function(w23169, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t299611[] = {Value((num(t_122290) * 0.8))}; call(G.sin12_6578, undefined, t299611, uint32_t(1)); })))))}; invoke(t299609, NM(664), SITE(201885), t299610, uint32_t(4)); }); });
(void)f6779(p_122289, TX(5016), Value(0.06), Value((y_122292 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6628, NM(2215), SITE(201886)));
(void)f6779(p_122289, TX(5016), Value(0.5), Value((y_122292 - 0.08)), Value(0.3), 0.85, ({ Obj* t299612 = object(2); copyInto(t299612, get(G.CUFF_6628, NM(2215), SITE(201887))); t299612->put(NM(370), Value((-1.0))); Value{t299612}; }));
return undefined;
}
// function 191488
Value w23214(const Call& c) { (void)c;     Value q2_122428 = c[0]; 
return element(q2_122428, 0.0);
}
// florida 191975
Value w23300(const Call& c) { Globals& G = *now_; (void)c;     Value p_122737 = c[0]; 
for (Walk t300909(listed({Value((-1.0)), Value(1.0)})); t300909.next();) { Value s2_122738 = t300909.now();
(void)({ const Value t300910 = p_122737; ({ const Value t300911[] = {listed({listed({Value(((-0.2) * num(s2_122738))), Value(0.0)}), listed({Value((0.17 * num(s2_122738))), Value(0.42)})}), TX(1900), Value(0.03)}; invoke(t300910, NM(117), SITE(203005), t300911, uint32_t(3)); }); });
}
(void)({ const Value t300912 = p_122737; ({ const Value t300913[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18816), G.INK23_6658, Value(0.006)}; invoke(t300912, NM(61), SITE(203006), t300913, uint32_t(7)); }); });
(void)({ const Value t300914 = p_122737; ({ const Value t300915[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18816), G.INK23_6658, Value(0.006)}; invoke(t300914, NM(61), SITE(203007), t300915, uint32_t(7)); }); });
return undefined;
}
// live 192093
Value w23332(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122831 = c.fn->held_()[0]; const double W9_122836 = num(c.fn->held_()[1]); const double X_122837 = num(c.fn->held_()[2]); const double gap3_122835 = num(c.fn->held_()[3]);  Value p_122839 = c[0]; Value t_122840 = c[1]; 
if (truthy(get(({ Value t301091 = G.LAND3_6696; element(t301091, get(q2_122831, NM(104), SITE(203079))); }), NM(244), SITE(203080)))) {
(void)({ const Value t301092[] = {p_122839, Value(W9_122836), t_122840, Value(0.0)}; call(G.sitters_6705, undefined, t301092, uint32_t(4)); });
}
Value far8_122841 = listed({element(get(q2_122831, NM(2196), SITE(203081)), 0.0), element(get(q2_122831, NM(2196), SITE(203082)), 2.0)}); Value near15_122842 = listed({get(q2_122831, NM(1062), SITE(203083)), element(get(q2_122831, NM(2196), SITE(203084)), 1.0)});
(void)({ const Value t301093 = far8_122841; ({ const Value t301094[] = {Value(function(w23334, "", 2, {p_122839, Value(X_122837), Value(gap3_122835), t_122840}, 2))}; invoke(t301093, NM(21), SITE(203085), t301094, uint32_t(1)); }); });
(void)({ const Value t301095 = near15_122842; ({ const Value t301096[] = {Value(function(w23336, "", 2, {p_122839, Value(X_122837), Value(gap3_122835), t_122840}, 2))}; invoke(t301095, NM(21), SITE(203086), t301096, uint32_t(1)); }); });
Value u_122844 = ({ const Value t301097[] = {t_122840, Value(4.6), Value(5.4)}; call(G.st5_6477, undefined, t301097, uint32_t(3)); });
(void)({ const Value t301098[] = {p_122839, Value((W9_122836 - 1.0)), q2_122831, made(SHAPE(3094), {t_122840, Value((-1.0)), TX(500), made(SHAPE(1692), {Value((-0.02)), listed({({ const Value t301099[] = {Value(0.12), Value(0.2), u_122844}; call(G.mix39_6660, undefined, t301099, uint32_t(3)); }), ({ const Value t301100[] = {Value((-0.4)), Value(0.46), u_122844}; call(G.mix39_6660, undefined, t301100, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6707, undefined, t301098, uint32_t(4)); });
if ((less(u_122844, Value(0.0), 1) || less(t_122840, Value(0.01), 0))) {
(void)({ const Value t301101 = p_122839; ({ const Value t301102[] = {u_122844, Value(function(w23337, "", 1, {Value(W9_122836), q2_122831, t_122840}, 2))}; invoke(t301101, NM(1191), SITE(203087), t301102, uint32_t(2)); }); });
}
return undefined;
}
// bake 192420
Value w23392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122994 = get(self, NM(704), SITE(203249)); Value W9_122995 = get(E2_122994, NM(4), SITE(203250)); const Value t301473 = listOf(({ const Value t301471 = self; ({ const Value t301472[] = {Value(G.HIGH15_6663), Value(0.0)}; invoke(t301471, NM(2796), SITE(203251), t301472, uint32_t(2)); }); })); Value b_122996 = element(t301473, 0.0); Value l_122997 = element(t301473, 1.0); double M7_122998 = ({ const double t301474 = (num(get(get(self, NM(186), SITE(203252)), NM(29), SITE(203253))) / num(W9_122995)); set(self, NM(1416), Value(t301474), SITE(203254)); t301474; });
(void)({ const double t301476 = Jround(({ Value t301475 = get(get(self, NM(186), SITE(203255)), NM(42), SITE(203256)); (num(t301475) - (num(get(E2_122994, NM(433), SITE(203257))) * M7_122998)); })); set(self, NM(368), Value(t301476), SITE(203258)); t301476; });
double h4_122999 = ({ double t301477 = (num(get(get(self, NM(186), SITE(203259)), NM(42), SITE(203260))) / M7_122998); (t301477 - num(get(E2_122994, NM(433), SITE(203261)))); });
(void)({ const Value t301481 = ({ const Value t301478[] = {({ const Value t301479 = b_122996; ({ const Value t301480[] = {TX(20)}; invoke(t301479, NM(43), SITE(203262), t301480, uint32_t(1)); }); }), Value(M7_122998)}; construct(G.Pen10_6656, t301478, uint32_t(2)); }); ({ const Value t301482[] = {Value(0.0), get(self, NM(368), SITE(203263)), Value(function(w23393, "", 1, {E2_122994, W9_122995, Value(h4_122999)}, 2))}; invoke(t301481, NM(81), SITE(203264), t301482, uint32_t(3)); }); });
Value y_123000 = ({ const Value t301483 = l_122997; ({ const Value t301484[] = {TX(20)}; invoke(t301483, NM(43), SITE(203265), t301484, uint32_t(1)); }); });
(void)({ const Value t301485 = glue({TX(470), get(E2_122994, NM(1243), SITE(203266)), TX(22)}); set(y_123000, NM(27), t301485, SITE(203267)); t301485; });
(void)({ const Value t301486 = y_123000; ({ const Value t301487[] = {Value(0.0), Value(0.0), get(l_122997, NM(29), SITE(203268)), get(l_122997, NM(42), SITE(203269))}; invoke(t301486, NM(46), SITE(203270), t301487, uint32_t(4)); }); });
(void)({ const Value t301488 = TX(742); set(y_123000, NM(517), t301488, SITE(203271)); t301488; });
for (Walk t301489(({ const Value t301491 = get(E2_122994, NM(197), SITE(203272)); truthy(t301491) ? t301491 : Value(array()); })); t301489.next();) { const Value t301490 = listOf(t301489.now()); Value a2_123002 = element(t301490, 0.0); Value b2_123003 = element(t301490, 1.0); Value r4_123004 = element(t301490, 2.0); Value q2_123005 = element(t301490, 3.0); Value c2_123006 = element(t301490, 4.0); Value al_123007 = element(t301490, 5.0);
(void)({ double t301493 = (num(a2_123002) * M7_122998); double t301494 = ({ Value t301492 = get(self, NM(368), SITE(203273)); (num(t301492) - (num(b2_123003) * M7_122998)); }); double t301495 = (num(r4_123004) * M7_122998); f2028(y_123000, Value(t301493), Value(t301494), Value(t301495), Value((num(q2_123005) * M7_122998)), c2_123006, al_123007); });
}
return undefined;
}
// after 192551
Value w23423(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123047 = c[0]; Value k_123048 = c[1]; 
return ({ const Value t301647 = G.tale_5979; ({ const Value t301648[] = {get(self, NM(103), SITE(203404)), id_123047, k_123048}; invoke(t301647, NM(1441), SITE(203405), t301648, uint32_t(3)); }); });
}
// function 192960
Value w23474(const Call& c) { (void)c;     Value c2_123147 = c[0]; 
return Value(!looseEqual(get(c2_123147, NM(495), SITE(204129)), null));
}
// lo 192967
double f23484(Value j_123167, Value pts3_123162) { 
return num(({ const Value t302315 = global(NM(14), SITE(204197)); ({ Arr* t302316 = array(1); spread(t302316, ({ const Value t302317 = pts3_123162; ({ const Value t302318[] = {Value(function(w23485, "", 1, {j_123167}, 2))}; invoke(t302317, NM(16), SITE(204198), t302318, uint32_t(1)); }); })); const Value t302316r = invoke(t302315, NM(134), SITE(204199), t302316->a, uint32_t(t302316->n)); keep(t302316); t302316r; }); }));
}
// function 193067
Value w23537(const Call& c) { (void)c;     Value c2_123280 = c[0]; 
return Value((equal(({ Value t302682; t302682 = ({ const Value t302683 = get(c2_123280, NM(1131), SITE(204549)); if (t302683.none()) goto L302681; element(t302683, 0.0); }); L302681: t302682; }), TX(2784)) && !truthy(get(c2_123280, NM(442), SITE(204550)))));
}
// season 193170
Value w23586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123399 = c[0]; 
Value g_123400 = element(get(v_123399, NM(2171), SITE(204894)), 0.0); Value main_123401 = ({ const Value t303001 = get(g_123400, NM(2168), SITE(204895)); ({ const Value t303002[] = {Value(function(w23587, "", 1, {}, 2))}; invoke(t303001, NM(208), SITE(204896), t303002, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_123399, NM(107), SITE(204897)), TX(19105), glue({({ const Value t303003 = self; invoke(t303003, NM(621), SITE(204898), nullptr, uint32_t(0)); }), TX(18982), ({ const Value t303004[] = {get(v_123399, NM(39), SITE(204899))}; call(G.h3_6722, undefined, t303004, uint32_t(1)); }), TX(19084), ({ const Value t303005 = self; ({ const Value t303006[] = {g_123400, ({ const Value t303007 = get(g_123400, NM(2168), SITE(204900)); ({ const Value t303008[] = {Value(function(w23588, "", 1, {main_123401}, 2))}; invoke(t303007, NM(70), SITE(204901), t303008, uint32_t(1)); }); })}; invoke(t303005, NM(476), SITE(204902), t303006, uint32_t(2)); }); }), TX(19094), ({ const Value t303011 = ({ const Value t303009 = get(v_123399, NM(1997), SITE(204903)); ({ const Value t303010[] = {Value(function(w23589, "", 1, {}, 2))}; invoke(t303009, NM(16), SITE(204904), t303010, uint32_t(1)); }); }); ({ const Value t303012[] = {TX(2)}; invoke(t303011, NM(17), SITE(204905), t303012, uint32_t(1)); }); }), TX(2859)}), (truthy(main_123401) ? ({ const Value t303013 = self; ({ const Value t303014[] = {main_123401, get(main_123401, NM(742), SITE(204906))}; invoke(t303013, NM(2176), SITE(204907), t303014, uint32_t(2)); }); }) : TX(2))});
}
// function 193204
Value w23613(const Call& c) { (void)c;     Value g_123449 = c[0]; 
return get(g_123449, NM(2168), SITE(205105));
}
// function 193286
Value w23630(const Call& c) { (void)c;     const Value t303345 = listOf(c[0]); Value w_123483 = element(t303345, 0.0); 
return w_123483;
}
// weak 194753
Value w23783(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t304410 = get(({ Value t304408 = G.cars5_6741; element(t304408, get(G.S43_6763, NM(495), SITE(206225))); }), NM(2002), SITE(206226)); (num(t304410) / num(get(get(({ Value t304409 = G.cars5_6741; element(t304409, get(G.S43_6763, NM(495), SITE(206227))); }), NM(1266), SITE(206228)), NM(2518), SITE(206229)))); }) < 0.04) || (equal(get(G.S43_6763, NM(1221), SITE(206230)), TX(52)) && less(({ Value t304412; t304412 = get(({ const Value t304413 = G.place8_6766; if (t304413.none()) goto L304411; get(t304413, NM(640), SITE(206231)); }), NM(176), SITE(206232)); L304411: t304412; }), Value(2.0), 3))));
}
// next2 194833
Value w23806(const Call& c) { Globals& G = *now_; (void)c;     Value d_123697 = c[0]; 
if (truthy(({ const Value t304476 = get(G.S43_6763, NM(680), SITE(206296)); truthy(t304476) ? t304476 : get(G.tour_7080, NM(2529), SITE(206297)); }))) {
return undefined;
}
Value l_123698 = ({ const Value t304477[] = {call(G.garageCars_6743, undefined, nullptr, uint32_t(0)), ({ const Value t304478 = G.store4_5146; ({ const Value t304479[] = {TX(14144), TX(2862)}; invoke(t304478, NM(75), SITE(206298), t304479, uint32_t(2)); }); })}; call(G.row5_5135, undefined, t304477, uint32_t(2)); });
(void)({ Value t304485 = G.S43_6763; ({ const Value t304484 = element(l_123698, ({ Value t304483 = ({ Value t304482 = add(({ const Value t304480 = l_123698; ({ const Value t304481[] = {get(G.S43_6763, NM(495), SITE(206299))}; invoke(t304480, NM(229), SITE(206300), t304481, uint32_t(1)); }); }), d_123697); add(t304482, lengthOf(l_123698, SITE(206301))); }); Jmod(num(t304483), num(lengthOf(l_123698, SITE(206302)))); })); set(t304485, NM(495), t304484, SITE(206303)); t304484; }); });
(void)f6816(undefined);
return undefined;
}
// function 194874
Value w23819(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_123706 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_123707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_123708 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123709 = c[0]; 
(void)(x02_123706->v = get(e_123709, NM(2559), SITE(206333)));
(void)(y02_123707->v = get(e_123709, NM(2560), SITE(206334)));
(void)(t0_123708->v = ({ const Value t304524[] = {e_123709}; call(G.fingerTime_51, undefined, t304524, uint32_t(1)); }));
return undefined;
}
// main 195559
Value w23988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305506 = ({ const Value t305503 = ({ const Value t305500 = ({ const Value t305499 = ({ const Value t305498 = ({ const Value t305497 = ({ const Value t305496 = ({ const Value t305495 = ({ const bool t305494 = equal(get(G.S43_6763, NM(702), SITE(207171)), Value(0.0)); !t305494 ? Value(t305494) : ({ const Value t305493 = G.isStd_7062; invoke(t305493, NM(2537), SITE(207172), nullptr, uint32_t(0)); }); }); !truthy(t305495) ? t305495 : Value(equal(get(G.S43_6763, NM(2540), SITE(207173)), Value(0.9))); }); !truthy(t305496) ? t305496 : Value(!truthy(get(G.S43_6763, NM(956), SITE(207174)))); }); !truthy(t305497) ? t305497 : Value(equal(get(G.S43_6763, NM(57), SITE(207175)), Value(2.0))); }); !truthy(t305498) ? t305498 : Value(!truthy(get(get(G.S43_6763, NM(233), SITE(207176)), NM(1077), SITE(207177)))); }); !truthy(t305499) ? t305499 : Value(!truthy(get(get(G.S43_6763, NM(233), SITE(207178)), NM(4497), SITE(207179)))); }); !truthy(t305500) ? t305500 : Value(!truthy(get(get(G.S43_6763, NM(233), SITE(207180)), NM(4496), SITE(207181)))); }); !truthy(t305503) ? t305503 : ({ const Value t305501 = G.TOUCH_7058; ({ const Value t305502[] = {Value(function(w23989, "", 1, {}, 2))}; invoke(t305501, NM(597), SITE(207182), t305502, uint32_t(1)); }); }); }); !truthy(t305506) ? t305506 : ({ const Value t305504 = listed({TX(14675), TX(14309), TX(1968), TX(14680)}); ({ const Value t305505[] = {Value(function(w23990, "", 1, {}, 2))}; invoke(t305504, NM(597), SITE(207183), t305505, uint32_t(1)); }); }); });
}
// function 197473
Value w24232(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4785, undefined, nullptr, uint32_t(0));
for (Walk t306843(listed({get(G.tour_7080, NM(500), SITE(208296)), get(G.tour_7080, NM(481), SITE(208297))})); t306843.next();) { Value w_124223 = t306843.now();
if (truthy(w_124223)) {
(void)({ Value t306845; t306845 = ({ const Value t306847 = get(({ const Value t306846[] = {w_124223}; call(G.liveOf_2669, undefined, t306846, uint32_t(1)); }), NM(1463), SITE(208298)); if (t306847.none()) goto L306844; invoke(t306847, NM(530), SITE(208299), nullptr, uint32_t(0)); }); L306844: t306845; });
}
}
return undefined;
}
// function 197778
Value w24245(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6763, NM(2547), SITE(208395)))) {
return undefined;
}
Value h4_124242 = get(global(NM(5), SITE(208396)), NM(1158), SITE(208397));
if (truthy(h4_124242)) {
{
(void)call(G.keepTank_6786, undefined, nullptr, uint32_t(0));
(void)({ const Value t306914[] = {Value(0.0)}; call(G.setGas_6831, undefined, t306914, uint32_t(1)); });
(void)({ const Value t306915[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t306915, uint32_t(1)); });
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)({ const Value t306916[] = {G.keyT_6910}; call(global(NM(1327), SITE(208398)), undefined, t306916, uint32_t(1)); });
(void)(G.keyT_6910 = Value(0.0));
if (truthy(({ const Value t306917 = G.cranking_6923; !truthy(t306917) ? t306917 : Value(!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306918[] = {Value(false)}; call(G.crank7_6924, undefined, t306918, uint32_t(1)); });
}
(void)({ const Value t306919[] = {Value(false)}; call(G.horn2_6889, undefined, t306919, uint32_t(1)); });
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124242)) {
(void)({ const Value t306920 = G.rum_7150; invoke(t306920, NM(780), SITE(208399), nullptr, uint32_t(0)); });
}
(void)({ const Value t306921 = G.host4_6744; ({ const Value t306922[] = {({ const Value t306924 = ({ const Value t306923 = h4_124242; truthy(t306923) ? t306923 : Value(!!truthy(G.hello_6984)); }); truthy(t306924) ? t306924 : get(G.halt_6954, NM(220), SITE(208400)); })}; invoke(t306921, NM(1568), SITE(208401), t306922, uint32_t(1)); }); });
if (truthy(({ const bool t306925 = !truthy(h4_124242); !t306925 ? Value(t306925) : call(G.stands4_6873, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)w38, "leafwork.js:84 function"},
{(const void*)w85, "traffic.js:20 function"},
{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)w367, "room.js:84 function"},
{(const void*)f416, "form.js:58 onto2"},
{(const void*)f418, "flow.js:11 lone"},
{(const void*)w563, "germanchurches.js:51 function"},
{(const void*)f590, "alpsview.js:27 r4"},
{(const void*)w655, "bends.js:13 function"},
{(const void*)w696, "road.js:129 function"},
{(const void*)w820, "road.js:222 z"},
{(const void*)f874, "roadcars.js:150 over6"},
{(const void*)w913, "massif.js:34 function"},
{(const void*)w1003, "figure.js:211 pistol"},
{(const void*)w1028, "figure.js:212 hat"},
{(const void*)f1074, "fauna.js:181 toe"}, {(const void*)w1074, "fauna.js:181 toe"},
{(const void*)w1093, "fauna.js:199 function"},
{(const void*)f1229, "roadstop.js:22 slab4"}, {(const void*)w1229, "roadstop.js:22 slab4"},
{(const void*)g1336, "stationlocal.js:58 function"}, {(const void*)w1336, "stationlocal.js:58 function"},
{(const void*)g1385, "stationlocal.js:84 function"}, {(const void*)w1385, "stationlocal.js:84 function"},
{(const void*)w1442, "stationlocal.js:124 function"},
{(const void*)f1528, "stationwild.js:14 wild"},
{(const void*)g1601, "stationwild.js:47 function"}, {(const void*)w1601, "stationwild.js:47 function"},
{(const void*)w1705, "stationrest.js:58 function"},
{(const void*)w1708, "stationrest.js:58 function"},
{(const void*)g1733, "stationrest.js:70 function"}, {(const void*)w1733, "stationrest.js:70 function"},
{(const void*)g1744, "stationrest.js:74 function"}, {(const void*)w1744, "stationrest.js:74 function"},
{(const void*)f1818, "stationmoon.js:10 moon"},
{(const void*)g1856, "stationmoon.js:26 function"}, {(const void*)w1856, "stationmoon.js:26 function"},
{(const void*)w1968, "cloudpaint.js:210 f3"},
{(const void*)w1994, "clouds.js:245 function"},
{(const void*)w2012, "weather.js:235 function"},
{(const void*)w2032, "weatherview.js:22 function"},
{(const void*)f2175, "roadpaint.js:75 filled3"},
{(const void*)w2292, "roadview.js:382 function"},
{(const void*)f2303, "roadview.js:397 still13"},
{(const void*)f2313, "roadview.js:409 glowOver"},
{(const void*)f2348, "roadview.js:478 at19"},
{(const void*)w2356, "roadview.js:489 function"},
{(const void*)w2357, "roadview.js:491 function"},
{(const void*)w2376, "roadview.js:522 function"},
{(const void*)f2448, "roadview.js:653 dim15"},
{(const void*)f2455, "roadview.js:661 h5"},
{(const void*)f2457, "roadview.js:665 blinkOn"}, {(const void*)w2457, "roadview.js:665 blinkOn"},
{(const void*)w2480, "roadview.js:736 function"},
{(const void*)w2489, "roadview.js:747 function"},
{(const void*)f2550, "roadview.js:874 verge5"},
{(const void*)w2626, "roadview.js:311 function"},
{(const void*)w2687, "roadview.js:845 function"},
{(const void*)w2809, "nevadaview.js:320 function"},
{(const void*)w2819, "nevadaview.js:339 function"},
{(const void*)f2982, "africalittles.js:8 r4"}, {(const void*)w2982, "africalittles.js:8 r4"},
{(const void*)w3054, "stalls.js:55 function"},
{(const void*)w3142, "asiaview.js:427 function"},
{(const void*)f3254, "africaplaces.js:196 herder"},
{(const void*)f3255, "africaplaces.js:197 robed"},
{(const void*)w3314, "floridaview.js:345 function"},
{(const void*)w3326, "floridaplaces.js:63 function"},
{(const void*)w3374, "moonlock.js:40 function"},
{(const void*)f3409, "moontown.js:147 lanterns"},
{(const void*)f3417, "mooncity.js:29 towers"},
{(const void*)w3505, "mooncity.js:128 function"},
{(const void*)w3621, "moonsky.js:37 night7"},
{(const void*)f3711, "dreamview.js:52 el2"},
{(const void*)f3797, "japantokyo.js:51 r4"}, {(const void*)w3797, "japantokyo.js:51 r4"},
{(const void*)w3805, "japantokyo.js:58 function"},
{(const void*)w3819, "japantokyo.js:97 function"},
{(const void*)f3852, "japantokyo.js:161 townhouse_"}, {(const void*)w3852, "japantokyo.js:161 townhouse_"},
{(const void*)f3997, "japanroad.js:14 farwall"},
{(const void*)w4063, "coarse.js:91 function"},
{(const void*)w4135, "earth.js:74 function"},
{(const void*)w4157, "earth.js:84 function"},
{(const void*)f4192, "earth.js:126 near15"},
{(const void*)w4450, "sites.js:312 function"},
{(const void*)f4489, "sites.js:360 find"},
{(const void*)w4501, "mend.js:18 function"},
{(const void*)w4546, "stop.js:23 function"},
{(const void*)f4560, "stop.js:74 h4"},
{(const void*)w4645, "form3.js:158 function"},
{(const void*)f4694, "form3.js:174 b0"},
{(const void*)f4747, "houses.js:35 up6"},
{(const void*)f4846, "meet.js:68 P15"},
{(const void*)f4867, "meet.js:93 P15"},
{(const void*)f4877, "meet.js:110 at19"},
{(const void*)f4894, "gate.js:16 crowd4"},
{(const void*)w4960, "cliffs.js:7 function"},
{(const void*)f5102, "solid.js:50 put_"},
{(const void*)w5109, "solid.js:55 function"},
{(const void*)f5110, "solid.js:59 uS"},
{(const void*)w5143, "solid.js:73 f3"},
{(const void*)w5343, "fork.js:15 P15"},
{(const void*)w5550, "builder.js:28 function"},
{(const void*)w5580, "builder.js:117 function"},
{(const void*)w5581, "builder.js:117 function"},
{(const void*)w5677, "story.js:567 function"},
{(const void*)f5846, "career.js:472 sponsorTick"},
{(const void*)w5859, "career.js:541 function"},
{(const void*)w5995, "career.js:942 function"},
{(const void*)f6035, "shoprudy.js:30 hang3"},
{(const void*)w6053, "shoprudy.js:36 function"},
{(const void*)w6118, "shopunder.js:26 at"},
{(const void*)w6153, "shopollie.js:58 function"},
{(const void*)w6300, "shophome.js:63 function"},
{(const void*)f6327, "shophome.js:107 extras3"}, {(const void*)w6327, "shophome.js:107 extras3"},
{(const void*)w6377, "shopshed.js:141 shedBlown"},
{(const void*)w6490, "shopshed.js:272 fx"},
{(const void*)w6723, "shopbig.js:24 at"},
{(const void*)f6798, "careerfield.js:12 near15"},
{(const void*)f6858, "main.js:361 setLevel"}, {(const void*)w6858, "main.js:361 setLevel"},
{(const void*)w6864, "main.js:487 function"},
{(const void*)f6865, "main.js:516 front6"},
{(const void*)w6930, "shim.js:2 querySelector"},
{(const void*)w6943, "clocks.js:1 small"},
{(const void*)w6990, "draw.js:96 at"},
{(const void*)w7077, "draw.js:254 function"},
{(const void*)w7087, "draw.js:265 function"},
{(const void*)w7137, "draw.js:360 function"},
{(const void*)w7236, "dials2.js:212 back"},
{(const void*)w7257, "dials2.js:268 max"},
{(const void*)w7286, "dials2.js:340 function"},
{(const void*)w7320, "dials2.js:413 function"},
{(const void*)w7344, "swaps.js:9 alias"},
{(const void*)w7357, "dials.js:30 amp"},
{(const void*)w7489, "dials.js:288 X"},
{(const void*)w7526, "dials.js:369 arc"},
{(const void*)w7566, "dials.js:414 live"},
{(const void*)w7615, "dials.js:464 function"},
{(const void*)w7678, "clocks.js:27 M"},
{(const void*)w7728, "clocks.js:215 function"},
{(const void*)w7879, "leafwork.js:14 span2"},
{(const void*)w8046, "threewheel.js:36 function"},
{(const void*)w8172, "traffic.js:231 back"},
{(const void*)w8294, "traffic.js:443 ustape"},
{(const void*)w8304, "traffic.js:467 first"},
{(const void*)w8330, "traffic.js:500 nose"},
{(const void*)w8463, "eight.js:20 band2"},
{(const void*)w8475, "eight.js:184 front"},
{(const void*)w8556, "bones.js:18 greets"},
{(const void*)f8609, "dusk.js:37 f3"},
{(const void*)w8652, "carart.js:1473 function"},
{(const void*)w8743, "young.js:262 dash"},
{(const void*)w8764, "young.js:481 bonnet"},
{(const void*)w8772, "young.js:539 draw"},
{(const void*)w8779, "young.js:602 draw"},
{(const void*)w8816, "bikes.js:96 function"},
{(const void*)w8842, "street.js:3 cut"},
{(const void*)f8935, "icons.js:40 p"},
{(const void*)w9026, "cars3.js:214 draw"},
{(const void*)f9035, "cars3.js:292 strip6"},
{(const void*)w9079, "cars2.js:227 front"},
{(const void*)w9081, "cars2.js:246 dash"},
{(const void*)w9176, "hoods.js:80 draw"},
{(const void*)f9184, "hoods.js:87 at0"},
{(const void*)w9232, "room.js:34 box"},
{(const void*)w9287, "street.js:61 door"},
{(const void*)w9465, "townside.js:39 h4"},
{(const void*)w9551, "germanykit.js:44 kids"},
{(const void*)w9662, "germanchurches.js:57 kindAt"},
{(const void*)w9669, "germanydom.js:6 function"},
{(const void*)w9757, "pumproofs.js:39 function"},
{(const void*)w9810, "germanystation.js:70 shop"},
{(const void*)w9942, "alpsview.js:164 snowpoles"},
{(const void*)w10248, "road.js:7 function"},
{(const void*)w10318, "roadcars.js:10 function"},
{(const void*)w10367, "roadhorn.js:58 do"},
{(const void*)w10473, "roadclose.js:91 function"},
{(const void*)w10573, "roadhand.js:96 function"},
{(const void*)w10596, "roadhand.js:182 function"},
{(const void*)w10618, "roadpast.js:19 over"},
{(const void*)w10683, "traffic.js:92 zips"},
{(const void*)w10729, "massif.js:17 isMassif"},
{(const void*)w10879, "figure.js:26 work"},
{(const void*)w10880, "figure.js:27 smoke"},
{(const void*)w10911, "figure.js:59 guitar"},
{(const void*)w10978, "figure.js:127 gunup"},
{(const void*)w11015, "fauna.js:251 B_"},
{(const void*)w11038, "roadbeasts.js:5 P7"},
{(const void*)w11095, "roadside.js:90 function"},
{(const void*)w11127, "roadyard.js:71 constructor"},
{(const void*)g11170, "stationroom.js:45 begin"}, {(const void*)w11170, "stationroom.js:45 begin"},
{(const void*)w11249, "roadstop.js:116 function"},
{(const void*)w11345, "stationrest.js:28 meal"},
{(const void*)g11386, "stationplays.js:88 function"}, {(const void*)w11386, "stationplays.js:88 function"},
{(const void*)g11422, "stationplays.js:109 function"}, {(const void*)w11422, "stationplays.js:109 function"},
{(const void*)g11482, "stationlife.js:49 do"}, {(const void*)w11482, "stationlife.js:49 do"},
{(const void*)g11484, "stationlife.js:52 out"}, {(const void*)w11484, "stationlife.js:52 out"},
{(const void*)w11743, "roadherd.js:17 function"},
{(const void*)w11763, "roadherd.js:64 function"},
{(const void*)w11783, "shopthings.js:1 Pen"},
{(const void*)w11878, "cloudpaint.js:163 function"},
{(const void*)w11892, "cloudpaint.js:186 function"},
{(const void*)g11941, "clouds.js:175 relight"}, {(const void*)w11941, "clouds.js:175 relight"},
{(const void*)w12000, "weather.js:220 gritted"},
{(const void*)w12090, "wild.js:149 swarm"},
{(const void*)w12227, "shopthings.js:114 wallfan"},
{(const void*)w12255, "shopthings.js:135 laptop"},
{(const void*)w12274, "shopwrecks.js:9 spud"},
{(const void*)w12275, "shopwrecks.js:10 leaf"},
{(const void*)w12323, "outside.js:12 stubs"},
{(const void*)w12409, "light.js:29 function"},
{(const void*)w12511, "roadview.js:165 spotOf"},
{(const void*)w12620, "alpsvillage.js:31 rider3"},
{(const void*)w12651, "alpsland.js:11 shoreAt"},
{(const void*)w12665, "alpsland.js:25 strip2"},
{(const void*)w12685, "alpsland.js:67 lookOf4"},
{(const void*)w12749, "alpslittles.js:38 function"},
{(const void*)w12933, "nevadaview.js:274 function"},
{(const void*)w13039, "nevadaland.js:142 function"},
{(const void*)w13072, "nevadaregions.js:31 species"},
{(const void*)w13209, "nevadasights.js:114 function"},
{(const void*)w13271, "nevadalittles.js:19 lying2"},
{(const void*)w13357, "nevadalittles.js:127 function"},
{(const void*)w13470, "nevadacity.js:121 rafts"},
{(const void*)w13478, "nevada.js:4 hot"},
{(const void*)w13487, "nevada.js:38 function"},
{(const void*)w13494, "nevada.js:92 function"},
{(const void*)w13567, "africahouses.js:39 add3"},
{(const void*)w13752, "africaview.js:71 function"},
{(const void*)f13817, "africamarket.js:12 hand7"},
{(const void*)w13932, "asiaview.js:65 palm"},
{(const void*)w14105, "asiaplaces.js:157 function"},
{(const void*)w14315, "africaplaces.js:235 bootdancers"},
{(const void*)w14402, "asiabazaar.js:21 function"},
{(const void*)w14426, "asiabazaar.js:41 each2"},
{(const void*)w14457, "asiabazaar.js:82 function"},
{(const void*)w14474, "asia.js:24 function"},
{(const void*)w14476, "asia.js:31 vn"},
{(const void*)w14522, "floridaview.js:20 royal"},
{(const void*)w14536, "floridaview.js:30 slashpine"},
{(const void*)w14616, "floridaview.js:213 conchbar"},
{(const void*)w14644, "floridaview.js:245 jogger"},
{(const void*)w14652, "floridaview.js:253 iguana"},
{(const void*)w14682, "floridaview.js:284 armadillo"},
{(const void*)w14784, "floridaplaces.js:194 function"},
{(const void*)w14796, "floridaplaces.js:206 function"},
{(const void*)w14830, "floridaplaces.js:235 function"},
{(const void*)w14897, "floridacity.js:23 function"},
{(const void*)w14901, "floridacity.js:25 r"},
{(const void*)w14908, "floridacity.js:43 front3"},
{(const void*)f15050, "moonstamp.js:54 r4"},
{(const void*)w15101, "moontown.js:40 function"},
{(const void*)w15117, "moontown.js:57 slide"},
{(const void*)w15123, "moontown.js:62 clock"},
{(const void*)w15136, "moontown.js:76 kid2"},
{(const void*)w15251, "mooncity.js:244 set"},
{(const void*)w15301, "moonlockview.js:122 lockHull"},
{(const void*)f15312, "moonsights.js:9 r4"},
{(const void*)w15356, "moonstation.js:68 lampsUnder"},
{(const void*)w15499, "japankit.js:51 function"},
{(const void*)w15579, "japantokyo.js:137 office"},
{(const void*)w15682, "japanplaces.js:62 fishharbour"},
{(const void*)w15916, "japan.js:47 species"},
{(const void*)w16019, "stamps.js:59 function"},
{(const void*)w16054, "earth.js:37 fanned"},
{(const void*)f16101, "roofs.js:43 at19"},
{(const void*)w16142, "roofs.js:122 family"},
{(const void*)w16291, "sites.js:113 sheet"},
{(const void*)w16316, "sites.js:141 tyres"},
{(const void*)w16333, "sites.js:153 curb"},
{(const void*)f16489, "moon.js:45 F6"}, {(const void*)w16489, "moon.js:45 F6"},
{(const void*)w16507, "moon.js:66 field"},
{(const void*)w16598, "moon.js:138 ground"},
{(const void*)w16607, "moon.js:146 function"},
{(const void*)w16647, "moon.js:158 function"},
{(const void*)w16674, "moon.js:167 o"},
{(const void*)w16890, "scene.js:13 function"},
{(const void*)w16907, "scene.js:45 function"},
{(const void*)f16994, "scene.js:191 inBri"},
{(const void*)w17070, "scene.js:242 function"},
{(const void*)w17119, "scene.js:294 up"},
{(const void*)w17209, "scene.js:417 sunned"},
{(const void*)w17243, "scene.js:465 function"},
{(const void*)w17252, "sky.js:7 great2"},
{(const void*)w17294, "pen.js:25 b"},
{(const void*)w17372, "out.js:40 hump"},
{(const void*)f17389, "out.js:62 ring7"},
{(const void*)w17566, "sunmap.js:21 all"},
{(const void*)w17699, "view.js:62 function"},
{(const void*)w17802, "cab.js:28 css"},
{(const void*)w17861, "glass.js:91 over"},
{(const void*)w17880, "heat.js:4 grain"},
{(const void*)w17921, "scene.js:141 heads"},
{(const void*)w17964, "scene.js:286 playing"},
{(const void*)w18031, "scene.js:583 extras"},
{(const void*)w18045, "scene.js:611 function"},
{(const void*)w18068, "crash.js:9 mix13"},
{(const void*)w18103, "crash.js:108 engine"},
{(const void*)w18130, "ride.js:28 showing"},
{(const void*)w18153, "ride.js:76 function"},
{(const void*)w18245, "profile.js:17 function"},
{(const void*)w18302, "garage.js:82 labels"},
{(const void*)w18309, "ground.js:20 bears2"},
{(const void*)w18522, "crowd.js:111 verdict"},
{(const void*)w18758, "surroundlife.js:163 function"},
{(const void*)w18805, "surroundlife.js:206 dry5"},
{(const void*)w18825, "surroundlife.js:210 function"},
{(const void*)w18935, "surround.js:138 function"},
{(const void*)w18936, "surround.js:139 function"},
{(const void*)w18974, "surround.js:166 function"},
{(const void*)w18979, "surround.js:166 function"},
{(const void*)w19036, "surround.js:253 ring7"},
{(const void*)w19184, "radio.js:34 function"},
{(const void*)f19197, "radio.js:53 side8"},
{(const void*)w19252, "announcer.js:79 function"},
{(const void*)w19267, "announcer.js:91 function"},
{(const void*)w19363, "stage.js:131 straps"},
{(const void*)w19680, "tour.js:25 goTo"},
{(const void*)w19707, "tour.js:72 anew"},
{(const void*)f20016, "heat.js:53 swap4"},
{(const void*)w20092, "story.js:109 log"},
{(const void*)w20147, "story.js:217 lines"},
{(const void*)w20157, "story.js:235 act"},
{(const void*)w20179, "story.js:268 ask"},
{(const void*)w20209, "story.js:313 lines"},
{(const void*)w20331, "roadwords.js:30 ok"},
{(const void*)w20394, "career.js:192 movesText"},
{(const void*)w20464, "career.js:317 told3"},
{(const void*)w20517, "career.js:466 function"},
{(const void*)w20614, "career.js:555 function"},
{(const void*)w20629, "career.js:561 spray"},
{(const void*)w20631, "career.js:562 order"},
{(const void*)w20702, "career.js:643 fits"},
{(const void*)w20765, "career.js:915 dayOf3"},
{(const void*)w20947, "careerrun.js:6 function"},
{(const void*)w21099, "shopmarta.js:6 put"},
{(const void*)w21175, "shopollie.js:1 still"},
{(const void*)w21367, "shophome.js:1 rest"},
{(const void*)w21395, "shopdrive.js:26 light4"},
{(const void*)w21517, "shophome.js:128 door3"},
{(const void*)w21530, "shophome.js:134 function"},
{(const void*)w21638, "shopshed.js:101 function"},
{(const void*)w21658, "shopshed.js:114 fell"},
{(const void*)w21677, "shopshed.js:161 dead"},
{(const void*)w21700, "shoppaint.js:22 mist4"},
{(const void*)w21797, "shoplife.js:36 function"},
{(const void*)w21827, "shoplife.js:45 at"},
{(const void*)w21914, "shopsound.js:31 put7"},
{(const void*)w21996, "shop.js:71 state"},
{(const void*)w22003, "shop.js:83 hang"},
{(const void*)w22031, "shop.js:107 function"},
{(const void*)w22120, "shopdeal.js:54 function"},
{(const void*)w22200, "shopfilm.js:44 done"},
{(const void*)w22206, "shopfilm.js:55 function"},
{(const void*)w22318, "firstevening.js:32 hand3"},
{(const void*)w22349, "firstevening.js:88 goal"},
{(const void*)w22352, "firstevening.js:94 prepare"},
{(const void*)w22453, "tin.js:58 arm"},
{(const void*)w22502, "lastweek.js:40 calendar"},
{(const void*)w22625, "weekcard.js:115 back"},
{(const void*)w22630, "weekcard.js:119 function"},
{(const void*)w22644, "weekcard.js:128 back"},
{(const void*)f22739, "weekcard.js:191 left"}, {(const void*)w22739, "weekcard.js:191 left"},
{(const void*)w22867, "storyart.js:95 function"},
{(const void*)w22877, "storyart.js:100 function"},
{(const void*)w22943, "storyart.js:132 function"},
{(const void*)w23029, "storyart.js:182 doorstep"},
{(const void*)w23102, "storyart.js:208 naninear"},
{(const void*)w23120, "storyart.js:214 bolts"},
{(const void*)w23125, "storyart.js:214 function"},
{(const void*)w23168, "storyart.js:230 live"},
{(const void*)w23214, "storyview.js:43 function"},
{(const void*)w23300, "roadcards.js:46 florida"},
{(const void*)w23332, "roadcards.js:69 live"},
{(const void*)w23392, "roadcards.js:114 bake"},
{(const void*)w23423, "careerview.js:72 after"},
{(const void*)w23474, "careerview.js:146 function"},
{(const void*)f23484, "careerview.js:152 lo"},
{(const void*)w23537, "careerview.js:206 function"},
{(const void*)w23586, "careerview.js:263 season"},
{(const void*)w23613, "careerview.js:276 function"},
{(const void*)w23630, "storyvoice.js:23 function"},
{(const void*)w23783, "main.js:302 weak"},
{(const void*)w23806, "main.js:312 next2"},
{(const void*)w23819, "main.js:315 function"},
{(const void*)w23988, "main.js:473 main"},
{(const void*)w24232, "main.js:779 function"},
{(const void*)w24245, "main.js:823 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
