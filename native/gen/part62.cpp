#include "game.hpp"
// function 10814
Value w72(const Call& c) { (void)c;   const double N8_9138 = num(c.fn->held_()[0]);  Value __9145 = c[0]; Value i_9146 = c[1]; 
double a2_9147 = (((num(add(i_9146, Value(0.5))) / N8_9138) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9147) * 22.5) / 0.924)), Value(((std::sin(a2_9147) * 26.0) / 0.924))});
}
// taxi 13458
Value f116(Value P15_9373) { Globals& G = *now_; 
Value d_9374 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9373; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9373; ({ const Value t1351[] = {d_9374, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9373; ({ const Value t1353[] = {d_9374, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9373; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9373; ({ const Value t1358[] = {d_9374, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// parts3 19732
Value f188(Value J4_9981, Value o_9982) { Globals& G = *now_; if (missing(o_9982)) o_9982 = Value(object()); 
Value top3_9983 = ({ const Value t2699 = get(o_9982, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_9981, NM(258), SITE(1236)), SITE(1237)))); }); Value l_9984 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_9981}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_9985 = element(t2701, 0.0); Value back6_9986 = element(t2701, 1.0);
if (!truthy(top3_9983)) {
(void)f189(1.0, l_9984, hips2_9985, J4_9981, o_9982);
}
(void)f190(1.0, undefined, J4_9981, l_9984);
if (!truthy(top3_9983)) {
(void)f189(0.0, l_9984, hips2_9985, J4_9981, o_9982);
}
(void)({ const Value t2702 = l_9984; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_9981, NM(254), SITE(1238)), get(J4_9981, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_9981, NM(254), SITE(1240)), get(J4_9981, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_9983) ? ({ const Value t2708 = back6_9986; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_9986)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_9982, NM(270), SITE(1244)), J4_9981, l_9984);
return l_9984;
}
// function 20241
Value w229(const Call& c) { (void)c;     Value a2_10254 = c[0]; Value b_10255 = c[1]; 
return add(a2_10254, b_10255);
}
// function 24094
Value w308(const Call& c) { (void)c;     Value h4_10813 = c[0]; 
return ({ const Value t4355[] = {h4_10813, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// function 24100
Value w311(const Call& c) { (void)c;   const Value ctx_10721 = c.fn->held_()[0]; const Value tone3_10739 = c.fn->held_()[1];  Value r4_10817 = c[0]; 
Value g_10818 = ({ const Value t4363 = ctx_10721; ({ const Value t4364[] = {Value(0.0), r4_10817, Value(0.0), Value((-num(r4_10817)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10818; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10739, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10818; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10739, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10818; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10739, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10818;
}
// function 39894
Value w510(const Call& c) { (void)c;   const Value Y_12111 = c.fn->held_()[0];  Value d_12131 = c[0]; Value i_12132 = c[1]; 
return add(element(Y_12111, i_12132), d_12131);
}
// ink2 44509
Value f610(Value q2_13072, double up6_13073, Value K2_13048, Value L5_13057, double on14_13059) { if (missing(up6_13073)) up6_13073 = 0.7; 
return ({ const Value t9239 = K2_13048; ({ const Value t9240[] = {({ const Value t9241 = K2_13048; ({ const Value t9242[] = {({ const Value t9243 = L5_13057; ({ const Value t9244[] = {({ const Value t9245 = q2_13072; ({ const Value t9246[] = {Value(function(w611, "", 2, {}, 2))}; invoke(t9245, NM(16), SITE(5751), t9246, uint32_t(1)); }); })}; invoke(t9243, NM(193), SITE(5752), t9244, uint32_t(1)); }); }), ({ const Value t9247 = q2_13072; ({ const Value t9248[] = {Value(function(w612, "", 2, {Value(up6_13073)}, 2))}; invoke(t9247, NM(16), SITE(5753), t9248, uint32_t(1)); }); }), Value(on14_13059)}; invoke(t9241, NM(556), SITE(5754), t9242, uint32_t(3)); }); })}; invoke(t9239, NM(555), SITE(5755), t9240, uint32_t(1)); }); });
}
// seek 49192
Value w819(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_14085 = c[0]; Value from4_14086 = c[1]; 
{ double j_14087 = std::floor((num(from4_14086) / G.J2_1470)); double n3_14088 = 0.0;
for (; (n3_14088 < 60.0); (j_14087 = (j_14087 + 1.0)), (n3_14088 = (n3_14088 + 1.0))) {
for (Walk t11032(f746(Value(j_14087), journeys9_13442, JOURNEYS_13436, seed2_13432)); t11032.next();) { Value c2_14089 = t11032.now();
if ((equal(get(c2_14089, NM(199), SITE(6942)), type_14085) && less(get(c2_14089, NM(486), SITE(6943)), from4_14086, 1))) {
return get(c2_14089, NM(486), SITE(6944));
}
}
} }
return null;
}
// trip 49546
Value f838(Value o_14276, double m3_14277, Value acc_14278, double top3_14279) { 
Value k_14280 = get(o_14276, NM(793), SITE(7150));
if (truthy(({ const Value t11302 = ({ const Value t11301 = ({ const Value t11300 = ({ const Value t11299 = ({ const Value t11297 = ({ const Value t11295 = k_14280; !truthy(t11295) ? t11295 : Value(({ Value t11294 = get(k_14280, NM(7), SITE(7151)); equal(t11294, get(o_14276, NM(81), SITE(7152))); })); }); !truthy(t11297) ? t11297 : Value(({ Value t11296 = get(k_14280, NM(789), SITE(7153)); equal(t11296, get(o_14276, NM(786), SITE(7154))); })); }); !truthy(t11299) ? t11299 : Value(({ Value t11298 = get(k_14280, NM(116), SITE(7155)); equal(t11298, get(o_14276, NM(787), SITE(7156))); })); }); !truthy(t11300) ? t11300 : Value(equal(get(k_14280, NM(302), SITE(7157)), Value(m3_14277))); }); !truthy(t11301) ? t11301 : Value(equal(get(k_14280, NM(60), SITE(7158)), acc_14278)); }); !truthy(t11302) ? t11302 : Value(equal(get(k_14280, NM(13), SITE(7159)), Value(top3_14279))); }))) {
return get(k_14280, NM(794), SITE(7160));
}
Value C7_14281 = f835((({ Value t11303 = get(o_14276, NM(787), SITE(7163)); equal(t11303, ({ 0.0; undefined; })); }) ? made(SHAPE(130), {get(o_14276, NM(152), SITE(7161)), get(o_14276, NM(786), SITE(7162)), Value(0.0), Value(0.0)}) : o_14276), m3_14277, acc_14278, top3_14279, Value(2.0));
(void)({ const Value t11304 = made(SHAPE(131), {get(o_14276, NM(81), SITE(7164)), get(o_14276, NM(786), SITE(7165)), get(o_14276, NM(787), SITE(7166)), Value(m3_14277), acc_14278, Value(top3_14279), C7_14281}); set(o_14276, NM(793), t11304, SITE(7167)); t11304; });
return C7_14281;
}
// when 49553
Value f839(Value C7_14282, Value d_14283, double m3_14284) { Globals& G = *now_; 
double u_14285 = ({ const double t11305 = Jsign(m3_14284); truthy(t11305) ? t11305 : 1.0; });
if (less(Value((num(element(({ const Value t11306[] = {C7_14282, Value(1.0)}; call(G.at4_1531, undefined, t11306, uint32_t(2)); }), 0.0)) * u_14285)), d_14283, 2)) {
return get(C7_14282, NM(790), SITE(7168));
}
double a2_14286 = 0.0; double b_14287 = 1.0;
{ double i_14288 = 15.0;
for (; (i_14288 > 0.0); (i_14288 = (i_14288 - 1.0))) {
if (less(Value((num(element(({ const Value t11308[] = {C7_14282, Value((i_14288 / 16.0))}; call(G.at4_1531, undefined, t11308, uint32_t(2)); }), 0.0)) * u_14285)), d_14283, 0)) {
{
(void)(a2_14286 = (i_14288 / 16.0));
(void)(b_14287 = (a2_14286 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_14286) && less(d_14283, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_14289 = 0.0;
for (; (i_14289 < 6.0); (i_14289 = (i_14289 + 1.0))) {
{
double c2_14290 = (({ double t11310 = a2_14286; (t11310 + b_14287); }) / 2.0);
if (less(Value((num(element(({ const Value t11311[] = {C7_14282, Value(c2_14290)}; call(G.at4_1531, undefined, t11311, uint32_t(2)); }), 0.0)) * u_14285)), d_14283, 0)) {
(void)(a2_14286 = c2_14290);
} else {
(void)(b_14287 = c2_14290);
}
}
} }
return Value(({ double t11312 = b_14287; (t11312 * num(get(C7_14282, NM(790), SITE(7169)))); }));
}
// mirror5 49741
Value f845(Value c2_14357, Value k_14358, Value T6_14359, Value body3_14360, double w_14361, bool cab3_14362) { Globals& G = *now_; 
Value q2_14363 = (cab3_14362 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1555, k_14358));
if (!truthy(q2_14363)) {
return undefined;
}
const Value t11498 = listOf(q2_14363); Value x_14364 = element(t11498, 0.0); Value y_14365 = element(t11498, 1.0); Value t11499 = element(t11498, 2.0); if (t11499.undef()) t11499 = Value(0.0); Value big4_14366 = t11499;
(void)({ const Value t11501 = (truthy(big4_14366) ? ({ const Value t11500[] = {TX(672)}; call(T6_14359, undefined, t11500, uint32_t(1)); }) : body3_14360); set(c2_14357, NM(27), t11501, SITE(7286)); t11501; });
(void)({ const Value t11503 = ({ const Value t11502[] = {TX(446)}; call(T6_14359, undefined, t11502, uint32_t(1)); }); set(c2_14357, NM(289), t11503, SITE(7287)); t11503; });
(void)({ const double t11504 = (w_14361 * 0.8); set(c2_14357, NM(290), Value(t11504), SITE(7288)); t11504; });
(void)({ const Value t11505 = c2_14357; invoke(t11505, NM(119), SITE(7289), nullptr, uint32_t(0)); });
if (less(big4_14366, Value(1.0), 1)) {
{
(void)({ const Value t11506 = c2_14357; ({ const Value t11507[] = {Value((num(x_14364) - 0.04)), y_14365, Value(0.16), Value(0.5)}; invoke(t11506, NM(120), SITE(7290), t11507, uint32_t(4)); }); });
(void)({ const Value t11508 = c2_14357; ({ const Value t11509[] = {x_14364, add(y_14365, Value(0.56))}; invoke(t11508, NM(326), SITE(7291), t11509, uint32_t(2)); }); });
(void)({ const Value t11510 = c2_14357; ({ const Value t11511[] = {Value((num(x_14364) - 0.22)), add(y_14365, Value(0.6))}; invoke(t11510, NM(276), SITE(7292), t11511, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14366)) {
(void)({ const Value t11512 = c2_14357; ({ const Value t11513[] = {Value((num(x_14364) - 0.1)), y_14365, Value(0.17), Value(0.3)}; invoke(t11512, NM(120), SITE(7293), t11513, uint32_t(4)); }); });
} else {
(void)({ const Value t11514 = c2_14357; ({ const Value t11515[] = {Value((num(x_14364) - 0.02)), add(y_14365, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1534)}; invoke(t11514, NM(324), SITE(7294), t11515, uint32_t(7)); }); });
}
}
(void)({ const Value t11516 = c2_14357; invoke(t11516, NM(204), SITE(7295), nullptr, uint32_t(0)); });
(void)({ const Value t11517 = c2_14357; invoke(t11517, NM(291), SITE(7296), nullptr, uint32_t(0)); });
return undefined;
}
// marksAt 51069
Value f883(Value w_14695, Value s2_14696) { Globals& G = *now_; 
double k_14697 = std::floor((num(s2_14696) / G.PATCH_1649)); Value m3_14698 = ({ const Value t12358 = w_14695; Value t12357 = get(t12358, NM(841), SITE(8006)); if (!truthy(t12357)) { t12357 = construct(global(NM(679), SITE(8008)), nullptr, uint32_t(0)); set(t12358, NM(841), t12357, SITE(8007)); } t12357; });
Value q2_14699 = ({ const Value t12359 = m3_14698; ({ const Value t12360[] = {Value(k_14697)}; invoke(t12359, NM(75), SITE(8009), t12360, uint32_t(1)); }); });
if (truthy(q2_14699)) {
return q2_14699;
}
if (less(get(m3_14698, NM(111), SITE(8010)), Value(900.0), 1)) {
(void)({ const Value t12361 = m3_14698; invoke(t12361, NM(530), SITE(8011), nullptr, uint32_t(0)); });
}
double S44_14700 = ((k_14697 + 0.5) * G.PATCH_1649); Value a2_14701 = ({ const Value t12362 = w_14695; ({ const Value t12363[] = {Value(S44_14700)}; invoke(t12362, NM(497), SITE(8012), t12363, uint32_t(1)); }); }); Value id_14702 = ({ const Value t12364[] = {w_14695, Value(S44_14700)}; call(G.kitAt_1643, undefined, t12364, uint32_t(2)); }); double kind3_14703 = (less(get(a2_14701, NM(763), SITE(8015)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t12365 = G.TOWN_1647; ({ const Value t12366[] = {get(a2_14701, NM(80), SITE(8013))}; invoke(t12365, NM(84), SITE(8014), t12366, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_14704 = add(id_14702, Value(kind3_14703));
(void)(q2_14699 = element(G.READY_1648, key7_14704));
if (!truthy(q2_14699)) {
{
Value M7_14705 = element(G.MARKS_1646, id_14702);
(void)(q2_14699 = ({ Value t12370 = G.READY_1648; ({ const Value t12369 = ({ Obj* t12367 = object(6); copyInto(t12367, M7_14705); t12367->put(NM(221), key7_14704); t12367->put(NM(80), id_14702); t12367->put(NM(83), Value(kind3_14703)); t12367->put(NM(58), element(get(M7_14705, NM(58), SITE(8016)), kind3_14703)); t12367->put(NM(776), element(({ const Value t12368 = get(M7_14705, NM(776), SITE(8017)); truthy(t12368) ? t12368 : get(M7_14705, NM(58), SITE(8018)); }), kind3_14703)); Value{t12367}; }); put(t12370, key7_14704, t12369); t12369; }); }));
}
}
(void)({ const Value t12371 = m3_14698; ({ const Value t12372[] = {Value(k_14697), q2_14699}; invoke(t12371, NM(76), SITE(8019), t12372, uint32_t(2)); }); });
return q2_14699;
}
// y 55595
double f907(Value h4_14914, Value K2_14870, double g_14887) { 
return ({ Value t12906 = get(K2_14870, NM(856), SITE(8463)); (num(t12906) - ((num(h4_14914) - num(get(K2_14870, NM(857), SITE(8464)))) * g_14887)); });
}
// go4 56994
Value f954(Value l_15284, double W9_15285, Value col_15286, Value c2_15161) { 
(void)({ const Value t13550 = c2_15161; invoke(t13550, NM(119), SITE(8833), nullptr, uint32_t(0)); });
(void)({ const Value t13551 = l_15284; ({ const Value t13552[] = {Value(function(w955, "", 2, {c2_15161}, 2))}; invoke(t13551, NM(21), SITE(8834), t13552, uint32_t(1)); }); });
(void)({ const Value t13553 = col_15286; set(c2_15161, NM(289), t13553, SITE(8835)); t13553; });
(void)({ const double t13554 = W9_15285; set(c2_15161, NM(290), Value(t13554), SITE(8836)); t13554; });
(void)({ const Value t13555 = c2_15161; invoke(t13555, NM(291), SITE(8837), nullptr, uint32_t(0)); });
return undefined;
}
// legs 60043
Value f1132(double f3_16121, bool go4_16105, double ph_16106, Box* c2_16091, Value fine2_16101, Value K2_16096, Value base11_16099) { Globals& G = *now_; 
double d_16122 = (truthy(f3_16121) ? 0.06 : 0.0); Value a2_16124 = f1133((truthy(f3_16121) ? 0.5 : 0.0), 0.07, go4_16105, f3_16121, ph_16106); Value h4_16125 = f1133((truthy(f3_16121) ? 0.0 : 0.5), 0.08, go4_16105, f3_16121, ph_16106); Value W9_16126 = listed({add(Value((0.17 + d_16122)), element(a2_16124, 0.0)), add(Value(0.024), element(a2_16124, 1.0))}); Value F6_16127 = listed({add(Value(((-0.235) + d_16122)), element(h4_16125, 0.0)), add(Value(0.03), element(h4_16125, 1.0))}); Value el2_16128 = listed({Value(((0.055 + d_16122) + (num(element(a2_16124, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16124, 1.0)) * 0.5)))}); Value kn_16129 = listed({Value((((-0.125) + d_16122) + (num(element(h4_16125, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16125, 1.0)) * 0.4)))});
(void)({ const Value t17234 = c2_16091->v; invoke(t17234, NM(119), SITE(10901), nullptr, uint32_t(0)); });
(void)({ Value t17235 = c2_16091->v; Value t17236 = listed({listed({Value((0.13 + d_16122)), Value(0.185)}), listed({Value((0.09 + d_16122)), Value(0.15)}), el2_16128}); f1060(t17235, t17236, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17239 = c2_16091->v; Value t17240 = listed({el2_16128, listed({({ const Value t17237[] = {element(el2_16128, 0.0), element(W9_16126, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17237, uint32_t(3)); }), ({ const Value t17238[] = {element(el2_16128, 1.0), element(W9_16126, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17238, uint32_t(3)); })}), W9_16126}); f1060(t17239, t17240, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17241 = c2_16091->v; Value t17242 = listed({listed({Value(((-0.27) + d_16122)), Value(0.15)}), listed({Value(((-0.2) + d_16122)), Value(0.165)}), kn_16129}); f1060(t17241, t17242, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17245 = c2_16091->v; Value t17246 = listed({kn_16129, listed({({ const Value t17243[] = {element(kn_16129, 0.0), element(F6_16127, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17243, uint32_t(3)); }), ({ const Value t17244[] = {element(kn_16129, 1.0), element(F6_16127, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17244, uint32_t(3)); })}), F6_16127}); f1060(t17245, t17246, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17247 = c2_16091->v; Value t17248 = listed({F6_16127, listed({add(element(F6_16127, 0.0), Value(0.05)), Value((num(element(F6_16127, 1.0)) - 0.012))})}); f1060(t17247, t17248, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16101)) {
{
(void)({ const Value t17249 = K2_16096; invoke(t17249, NM(48), SITE(10902), nullptr, uint32_t(0)); });
Value col_16133 = (truthy(f3_16121) ? ({ const Value t17250[] = {base11_16099, TX(911), Value(0.38)}; call(G.blend3_1878, undefined, t17250, uint32_t(3)); }) : ({ const Value t17251[] = {base11_16099, TX(1050), Value(0.12)}; call(G.blend3_1878, undefined, t17251, uint32_t(3)); }));
(void)({ const Value t17252 = K2_16096; ({ const Value t17253[] = {col_16133}; invoke(t17252, NM(204), SITE(10903), t17253, uint32_t(1)); }); });
(void)({ const Value t17254 = c2_16091->v; invoke(t17254, NM(119), SITE(10904), nullptr, uint32_t(0)); });
for (Walk t17255(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17255.next();) { const Value t17256 = listOf(t17255.now()); Value e_16134 = element(t17256, 0.0); Value g_16135 = element(t17256, 1.0);
{
(void)({ const Value t17257 = c2_16091->v; ({ const Value t17258[] = {Value((num(element(W9_16126, 0.0)) - 0.004)), element(W9_16126, 1.0)}; invoke(t17257, NM(326), SITE(10905), t17258, uint32_t(2)); }); });
(void)({ const Value t17259 = c2_16091->v; ({ const Value t17260[] = {({ Value t17261 = element(W9_16126, 0.0); add(t17261, Value((num(e_16134) * 0.5))); }), add(element(W9_16126, 1.0), Value(0.012)), add(element(W9_16126, 0.0), e_16134), ({ const Value t17262[] = {Value(0.005), add(Value((num(element(W9_16126, 1.0)) - 0.02)), g_16135)}; call(G.max5_1918, undefined, t17262, uint32_t(2)); })}; invoke(t17259, NM(327), SITE(10906), t17260, uint32_t(4)); }); });
}
}
for (Walk t17263(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17263.next();) { const Value t17264 = listOf(t17263.now()); Value e_16136 = element(t17264, 0.0); Value g_16137 = element(t17264, 1.0);
{
(void)({ const Value t17265 = c2_16091->v; ({ const Value t17266[] = {add(element(F6_16127, 0.0), Value(0.04)), Value((num(element(F6_16127, 1.0)) - 0.01))}; invoke(t17265, NM(326), SITE(10907), t17266, uint32_t(2)); }); });
(void)({ const Value t17267 = c2_16091->v; ({ const Value t17268[] = {({ Value t17269 = element(F6_16127, 0.0); add(t17269, Value((num(e_16136) * 0.7))); }), add(element(F6_16127, 1.0), Value(0.012)), add(element(F6_16127, 0.0), e_16136), ({ const Value t17270[] = {Value(0.005), add(Value((num(element(F6_16127, 1.0)) - 0.024)), g_16137)}; call(G.max5_1918, undefined, t17270, uint32_t(2)); })}; invoke(t17267, NM(327), SITE(10908), t17268, uint32_t(4)); }); });
}
}
(void)({ const Value t17271 = K2_16096; ({ const Value t17272[] = {col_16133, Value(0.0095)}; invoke(t17271, NM(451), SITE(10909), t17272, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17273 = K2_16096; ({ const Value t17274[] = {(truthy(f3_16121) ? get(K2_16096, NM(57), SITE(10910)) : base11_16099)}; invoke(t17273, NM(204), SITE(10911), t17274, uint32_t(1)); }); });
}
return undefined;
}
// at22 60118
Value f1137(double X_16147, double Y_16148, Value N8_16113, double turn8_16114) { Globals& G = *now_; 
return listed({Value(({ Value t17336 = ({ Value t17334 = element(N8_16113, 0.0); add(t17334, Value((X_16147 * num(({ const Value t17333[] = {Value(turn8_16114)}; call(G.cos4_1917, undefined, t17333, uint32_t(1)); }))))); }); (num(t17336) - (Y_16148 * num(({ const Value t17335[] = {Value(turn8_16114)}; call(G.sin5_1916, undefined, t17335, uint32_t(1)); })))); })), ({ Value t17340 = ({ Value t17338 = element(N8_16113, 1.0); add(t17338, Value((X_16147 * num(({ const Value t17337[] = {Value(turn8_16114)}; call(G.sin5_1916, undefined, t17337, uint32_t(1)); }))))); }); add(t17340, Value((Y_16148 * num(({ const Value t17339[] = {Value(turn8_16114)}; call(G.cos4_1917, undefined, t17339, uint32_t(1)); }))))); })});
}
// function 63972
Value w1344(const Call& c) { (void)c;   const Value S44_17379 = c.fn->held_()[0];  Value a2_17381 = c[0]; Value i_17382 = c[1]; 
return ({ const Value t20686 = a2_17381; ({ const Value t20687[] = {add(Value((num(get(S44_17379, NM(7), SITE(13055))) - 1.5)), i_17382), get(S44_17379, NM(493), SITE(13056))}; invoke(t20686, NM(1127), SITE(13057), t20687, uint32_t(2)); }); });
}
// function 64032
Value w1357(const Call& c) { (void)c;     Value a2_17410 = c[0]; 
return ({ const Value t20793 = get(a2_17410, NM(1143), SITE(13131)); truthy(t20793) ? t20793 : get(a2_17410, NM(1135), SITE(13132)); });
}
// function 64476
Value w1434(const Call& c) { (void)c;     Value a2_17563 = c[0]; 
return ({ const Value t21741 = TX(1279); set(a2_17563, NM(84), t21741, SITE(13787)); t21741; });
}
// function 64977
static Sleeper g1522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17745 = c.fn->held_()[0]; Box* i_17747 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22818 = S44_17745; ({ const Value t22819[] = {Value((num(i_17747->v) * 0.5))}; invoke(t22818, NM(1069), SITE(14510), t22819, uint32_t(1)); }); })});
Value a2_17748 = ({ const Value t22820 = S44_17745; ({ const Value t22821[] = {TX(1131), TX(78), get(G.Z_2151, NM(496), SITE(14511))}; invoke(t22820, NM(1129), SITE(14512), t22821, uint32_t(3)); }); });
(void)({ const Value t22823 = ({ const Value t22822 = TX(286); set(a2_17748, NM(361), t22822, SITE(14513)); t22822; }); set(a2_17748, NM(723), t22823, SITE(14514)); t22823; });
if (equal(i_17747->v, Value(0.0))) {
(void)({ const Value t22824 = S44_17745; ({ const Value t22825[] = {TX(1440), Value((-14.0)), a2_17748}; invoke(t22824, NM(1113), SITE(14515), t22825, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22826 = a2_17748; ({ const Value t22827[] = {({ Value t22833 = get(a2_17748, NM(7), SITE(14516)); add(t22833, Value(({ Value t22832 = ({ const Value t22828 = S44_17745; ({ const Value t22829[] = {Value((-1.0)), Value(1.0)}; invoke(t22828, NM(1128), SITE(14517), t22829, uint32_t(2)); }); }); (num(t22832) * num(({ const Value t22830 = S44_17745; ({ const Value t22831[] = {Value(3.0), Value(5.0)}; invoke(t22830, NM(126), SITE(14518), t22831, uint32_t(2)); }); }))); }))); }), get(G.Z_2151, NM(496), SITE(14519)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t22826, NM(1127), SITE(14520), t22827, uint32_t(3)); }); })});
(void)({ const double t22834 = 0.0; set(a2_17748, NM(723), Value(t22834), SITE(14521)); t22834; });
(void)(co_await Each{({ const Value t22835 = a2_17748; ({ const Value t22836[] = {TX(117), ({ const Value t22837 = S44_17745; ({ const Value t22838[] = {Value(5.0), Value(9.0)}; invoke(t22837, NM(126), SITE(14522), t22838, uint32_t(2)); }); })}; invoke(t22835, NM(1131), SITE(14523), t22836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22839 = a2_17748; ({ const Value t22840[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t22839, NM(1131), SITE(14524), t22840, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22841 = a2_17748; invoke(t22841, NM(143), SITE(14525), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66113
static Sleeper g1651(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18039 = c.fn->held_()[0]; const Value v_18036 = c.fn->held_()[1]; Box* i_18038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18035 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25291 = a2_18039; ({ const Value t25292[] = {Value(({ double t25293 = (num(get(v_18036, NM(7), SITE(16220))) - 3.2); (t25293 + (num(i_18038->v) * 0.95)); })), Value((num(get(v_18036, NM(271), SITE(16221))) - 0.1))}; invoke(t25291, NM(1127), SITE(16222), t25292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25294 = a2_18039; ({ const Value t25295[] = {({ const Value t25296 = S44_18035; ({ const Value t25297[] = {TX(1178), TX(1507), TX(1133), TX(1404)}; invoke(t25296, NM(1128), SITE(16223), t25297, uint32_t(4)); }); }), Value(3.0)}; invoke(t25294, NM(1131), SITE(16224), t25295, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25298 = a2_18039; ({ const Value t25299[] = {({ const Value t25300 = S44_18035; ({ const Value t25301[] = {TX(499), TX(498), TX(1122), TX(497)}; invoke(t25300, NM(1128), SITE(16225), t25301, uint32_t(4)); }); }), Value(14.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t25298, NM(1131), SITE(16226), t25299, uint32_t(3)); }); })});
co_return undefined;
}
Value w1651(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1651(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66156
static Sleeper g1658(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18047 = c[0]; 
Value a2_18048 = ({ const Value t25357 = S44_18047; ({ const Value t25358[] = {({ Obj* t25359 = object(6); copyInto(t25359, ({ const Value t25360 = S44_18047; ({ const Value t25361[] = {TX(1119)}; invoke(t25360, NM(425), SITE(16271), t25361, uint32_t(1)); }); })); t25359->put(NM(460), TX(1615)); t25359->put(NM(258), TX(1615)); t25359->put(NM(466), Value(0.0)); t25359->put(NM(462), Value(0.0)); t25359->put(NM(297), Value(0.0)); Value{t25359}; }), TX(13)}; invoke(t25357, NM(1129), SITE(16272), t25358, uint32_t(2)); }); }); Value c2_18049 = listed({({ const Value t25362 = S44_18047; ({ const Value t25363[] = {({ const Value t25364 = S44_18047; invoke(t25364, NM(1159), SITE(16273), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25362, NM(1129), SITE(16274), t25363, uint32_t(2)); }); }), ({ const Value t25365 = S44_18047; ({ const Value t25366[] = {({ const Value t25367 = S44_18047; invoke(t25367, NM(1159), SITE(16275), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25365, NM(1129), SITE(16276), t25366, uint32_t(2)); }); })});
(void)({ const Value t25368 = element(c2_18049, 0.0); const Value t25370 = get(t25368, NM(7), SITE(16277)); const double t25371 = (num(t25370) - 5.0); set(t25368, NM(7), Value(t25371), SITE(16278)); t25371; });
(void)({ const Value t25372 = element(c2_18049, 1.0); const Value t25374 = get(t25372, NM(7), SITE(16279)); const double t25375 = (num(t25374) - 7.0); set(t25372, NM(7), Value(t25375), SITE(16280)); t25375; });
(void)({ const Value t25376 = S44_18047; ({ const Value t25377[] = {TX(1506), Value((-8.0)), element(c2_18049, 0.0)}; invoke(t25376, NM(1113), SITE(16281), t25377, uint32_t(3)); }); });
(void)({ const Value t25378 = S44_18047; ({ const Value t25379[] = {TX(1616), Value((-12.0)), a2_18048}; invoke(t25378, NM(1113), SITE(16282), t25379, uint32_t(3)); }); });
Value hide_18050 = ({ const bool t25384 = ((equal(get(get(S44_18047, NM(1136), SITE(16283)), NM(83), SITE(16284)), TX(55)) && ({ double t25380 = G.BINS_2156; less(Value(t25380), add(element(get(S44_18047, NM(603), SITE(16285)), 0.0), Value(2.0)), 1); })) && ({ double t25381 = G.BINS_2156; (t25381 < (num(element(get(S44_18047, NM(603), SITE(16286)), 1.0)) - 2.0)); })); !t25384 ? Value(t25384) : ({ const Value t25382 = S44_18047; ({ const Value t25383[] = {Value(0.6)}; invoke(t25382, NM(124), SITE(16287), t25383, uint32_t(1)); }); }); }); Value X_18051 = (truthy(hide_18050) ? Value(G.BINS_2156) : get(S44_18047, NM(7), SITE(16288))); Value z_18052 = (truthy(hide_18050) ? get(G.Z_2151, NM(496), SITE(16289)) : get(S44_18047, NM(493), SITE(16290)));
(void)({ const Value t25385 = S44_18047; ({ const Value t25386[] = {({ const Value t25387 = S44_18047; ({ Arr* t25388 = array(1); spread(t25388, ({ const Value t25389 = c2_18049; ({ const Value t25390[] = {Value(function(w1659, "", 2, {X_18051, z_18052}, 2))}; invoke(t25389, NM(16), SITE(16291), t25390, uint32_t(1)); }); })); const Value t25388r = invoke(t25387, NM(292), SITE(16292), t25388->a, uint32_t(t25388->n)); keep(t25388); t25388r; }); })}; invoke(t25385, NM(453), SITE(16293), t25386, uint32_t(1)); }); });
if (truthy(hide_18050)) {
{
Value b_18055 = made(SHAPE(287), {Value(G.BINS_2156), Value(24.5)});
(void)(co_await Each{({ const Value t25391 = a2_18048; ({ const Value t25392[] = {Value((num(X_18051) - 0.5)), z_18052, made(SHAPE(270), {Value(4.6)})}; invoke(t25391, NM(1127), SITE(16294), t25392, uint32_t(3)); }); })});
(void)({ const bool t25393 = true; set(a2_18048, NM(1158), Value(t25393), SITE(16295)); t25393; });
(void)(co_await Each{({ const Value t25394 = S44_18047; ({ const Value t25395[] = {Value(4.5)}; invoke(t25394, NM(1069), SITE(16296), t25395, uint32_t(1)); }); })});
(void)({ const Value t25396 = c2_18049; ({ const Value t25397[] = {Value(function(w1660, "", 2, {}, 2))}; invoke(t25396, NM(21), SITE(16297), t25397, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25398 = S44_18047; ({ Arr* t25399 = array(1); spread(t25399, ({ const Value t25400 = c2_18049; ({ const Value t25401[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25400, NM(16), SITE(16298), t25401, uint32_t(1)); }); })); const Value t25399r = invoke(t25398, NM(292), SITE(16299), t25399->a, uint32_t(t25399->n)); keep(t25399); t25399r; }); })});
(void)({ const Value t25402 = S44_18047; ({ const Value t25403[] = {TX(1470), Value((-10.0)), b_18055}; invoke(t25402, NM(1113), SITE(16300), t25403, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25404 = S44_18047; ({ const Value t25405[] = {Value(1.4)}; invoke(t25404, NM(1069), SITE(16301), t25405, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25406 = S44_18047; ({ Arr* t25407 = array(1); spread(t25407, ({ const Value t25408 = c2_18049; ({ const Value t25409[] = {Value(function(w1662, "", 2, {b_18055, z_18052}, 2))}; invoke(t25408, NM(16), SITE(16302), t25409, uint32_t(1)); }); })); const Value t25407r = invoke(t25406, NM(292), SITE(16303), t25407->a, uint32_t(t25407->n)); keep(t25407); t25407r; }); })});
(void)({ const bool t25410 = false; set(a2_18048, NM(1158), Value(t25410), SITE(16304)); t25410; });
(void)({ const Value t25412 = ({ const Value t25411 = TX(286); set(a2_18048, NM(361), t25411, SITE(16305)); t25411; }); set(a2_18048, NM(723), t25412, SITE(16306)); t25412; });
(void)(co_await Each{({ const Value t25413 = S44_18047; ({ const Value t25414[] = {Value(1.6)}; invoke(t25413, NM(1069), SITE(16307), t25414, uint32_t(1)); }); })});
(void)({ const double t25415 = 0.0; set(a2_18048, NM(723), Value(t25415), SITE(16308)); t25415; });
(void)(co_await Each{({ const Value t25416[] = {S44_18047, element(c2_18049, 0.0), a2_18048}; call(G.cuff_7489, undefined, t25416, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25417 = S44_18047; ({ const Value t25418[] = {({ const Value t25419 = a2_18048; ({ const Value t25420[] = {Value((-1.0)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t25419, NM(143), SITE(16309), t25420, uint32_t(2)); }); }), ({ const Value t25421 = element(c2_18049, 0.0); ({ const Value t25422[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25421, NM(143), SITE(16310), t25422, uint32_t(2)); }); }), ({ const Value t25423 = element(c2_18049, 1.0); ({ const Value t25424[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25423, NM(143), SITE(16311), t25424, uint32_t(2)); }); })}; invoke(t25417, NM(292), SITE(16312), t25418, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25425 = S44_18047; ({ const Value t25426[] = {({ const Value t25427 = a2_18048; ({ const Value t25428[] = {Value(1.0), made(SHAPE(270), {Value(4.6)})}; invoke(t25427, NM(143), SITE(16313), t25428, uint32_t(2)); }); })}; invoke(t25425, NM(453), SITE(16314), t25426, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25429 = S44_18047; ({ const Value t25430[] = {Value(4.0)}; invoke(t25429, NM(1069), SITE(16315), t25430, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25431 = element(c2_18049, 1.0); ({ const Value t25432[] = {TX(1494), Value(4.0)}; invoke(t25431, NM(1131), SITE(16316), t25432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25433 = element(c2_18049, 0.0); ({ const Value t25434[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t25433, NM(1131), SITE(16317), t25434, uint32_t(3)); }); })});
(void)({ const Value t25435 = S44_18047; ({ const Value t25436[] = {TX(1520), Value((-14.0)), element(c2_18049, 0.0)}; invoke(t25435, NM(1113), SITE(16318), t25436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25437 = S44_18047; ({ Arr* t25438 = array(1); spread(t25438, ({ const Value t25439 = c2_18049; ({ const Value t25440[] = {Value(function(w1663, "", 1, {}, 2))}; invoke(t25439, NM(16), SITE(16319), t25440, uint32_t(1)); }); })); const Value t25438r = invoke(t25437, NM(292), SITE(16320), t25438->a, uint32_t(t25438->n)); keep(t25438); t25438r; }); })});
}
}
co_return undefined;
}
Value w1658(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1658(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66170
Value w1661(const Call& c) { (void)c;     Value q2_18058 = c[0]; 
return ({ const Value t25444 = q2_18058; ({ const Value t25445[] = {TX(1209), Value(3.0)}; invoke(t25444, NM(1131), SITE(16323), t25445, uint32_t(2)); }); });
}
// back6 66226
Value f1670(Value S44_18071) { 
return get(S44_18071, NM(158), SITE(16411));
}
Value w1670(const Call& c) { (void)c; const Value S44_18071 = c.fn->held_()[0]; return Value(f1670(S44_18071)); }
// pose4 66230
Value f1671(Value p_18083, Value secs2_18084, Value o_18085, Value S44_18071, Value a2_18076) { if (missing(o_18085)) o_18085 = Value(object()); 
Value t0_18086 = get(S44_18071, NM(174), SITE(16412));
return ({ const Value t25563 = a2_18076; ({ const Value t25564[] = {p_18083, Value(function(w1672, "", 0, {S44_18071, t0_18086, secs2_18084}, 2)), ({ Obj* t25565 = object(2); t25565->put(NM(3), Value(60.0)); copyInto(t25565, o_18085); Value{t25565}; })}; invoke(t25563, NM(1131), SITE(16413), t25564, uint32_t(3)); }); });
}
// function 66855
Value w1738(const Call& c) { (void)c;     Value a2_18278 = c[0]; 
(void)({ const double t26796 = 0.0; set(a2_18278, NM(723), Value(t26796), SITE(17178)); t26796; });
(void)({ const Value t26797 = TX(500); set(a2_18278, NM(361), t26797, SITE(17179)); t26797; });
return undefined;
}
// takeIn 67410
static Sleeper g1800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18467 = c[0]; Value a2_18468 = c[1]; Value b_18469 = c[2]; 
(void)(co_await Each{({ const Value t27970 = a2_18468; ({ const Value t27971[] = {({ Value t27973 = get(b_18469, NM(7), SITE(17914)); add(t27973, Value((({ Value t27972 = get(b_18469, NM(7), SITE(17915)); less(t27972, get(a2_18468, NM(7), SITE(17916)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18467, NM(493), SITE(17917))}; invoke(t27970, NM(1127), SITE(17918), t27971, uint32_t(2)); }); })});
(void)({ const double t27975 = (({ Value t27974 = get(b_18469, NM(7), SITE(17919)); less(t27974, get(a2_18468, NM(7), SITE(17920)), 0); }) ? (-1.0) : 1.0); set(a2_18468, NM(370), Value(t27975), SITE(17921)); t27975; });
(void)({ const double t27976 = 1.0; set(a2_18468, NM(400), Value(t27976), SITE(17922)); t27976; });
(void)({ const Value t27977 = TX(1375); set(a2_18468, NM(361), t27977, SITE(17923)); t27977; });
(void)({ const Value t27978[] = {S44_18467, a2_18468, b_18469}; call(G.wheel2_2157, undefined, t27978, uint32_t(3)); });
if (equal(get(get(S44_18467, NM(1136), SITE(17924)), NM(83), SITE(17925)), TX(55))) {
(void)(co_await Each{({ const Value t27979 = a2_18468; ({ const Value t27980[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27979, NM(143), SITE(17926), t27980, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t27981 = a2_18468; ({ const Value t27982[] = {made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27981, NM(715), SITE(17927), t27982, uint32_t(1)); }); })});
}
(void)({ const bool t27983 = true; set(b_18469, NM(1135), Value(t27983), SITE(17928)); t27983; });
co_return undefined;
}
Value w1800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68985
static Sleeper g1857(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18663 = c[0]; 
Value r4_18664 = ({ const Value t29139 = S44_18663; ({ const Value t29140[] = {TX(1727), Value((num(element(get(S44_18663, NM(603), SITE(18685)), 0.0)) - 2.0)), get(S44_18663, NM(493), SITE(18686)), made(SHAPE(272), {Value(1.0)})}; invoke(t29139, NM(411), SITE(18687), t29140, uint32_t(4)); }); }); Value a2_18665 = ({ const Value t29141 = S44_18663; ({ const Value t29142[] = {TX(1131), TX(9)}; invoke(t29141, NM(1129), SITE(18688), t29142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29143 = S44_18663; ({ const Value t29144[] = {({ const Value t29145 = S44_18663; ({ const Value t29146[] = {r4_18664, Value((num(get(S44_18663, NM(7), SITE(18689))) - 0.6)), Value(1.4)}; invoke(t29145, NM(1175), SITE(18690), t29146, uint32_t(3)); }); }), ({ const Value t29147 = a2_18665; ({ const Value t29148[] = {add(get(S44_18663, NM(7), SITE(18691)), Value(0.4)), get(S44_18663, NM(493), SITE(18692))}; invoke(t29147, NM(1127), SITE(18693), t29148, uint32_t(2)); }); })}; invoke(t29143, NM(292), SITE(18694), t29144, uint32_t(2)); }); })});
(void)({ const double t29149 = (-1.0); set(a2_18665, NM(370), Value(t29149), SITE(18695)); t29149; });
(void)(co_await Each{({ const Value t29150 = a2_18665; ({ const Value t29151[] = {TX(1234), Value(1.6)}; invoke(t29150, NM(1131), SITE(18696), t29151, uint32_t(2)); }); })});
(void)({ const Value t29152 = TX(178); set(a2_18665, NM(84), t29152, SITE(18697)); t29152; });
(void)(co_await Each{({ const Value t29153 = a2_18665; ({ const Value t29154[] = {TX(117), Value(2.4)}; invoke(t29153, NM(1131), SITE(18698), t29154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29155 = a2_18665; ({ const Value t29156[] = {({ const Value t29157 = S44_18663; ({ const Value t29158[] = {TX(1261), TX(1413), TX(1364)}; invoke(t29157, NM(1128), SITE(18699), t29158, uint32_t(3)); }); }), Value(1.6)}; invoke(t29155, NM(1131), SITE(18700), t29156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29159 = S44_18663; ({ const Value t29160[] = {({ const Value t29161 = S44_18663; ({ const Value t29162[] = {r4_18664, Value((num(element(get(S44_18663, NM(603), SITE(18701)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29161, NM(1175), SITE(18702), t29162, uint32_t(3)); }); }), ({ const Value t29163 = a2_18665; ({ const Value t29164[] = {Value(1.0), made(SHAPE(277), {Value(true)})}; invoke(t29163, NM(143), SITE(18703), t29164, uint32_t(2)); }); })}; invoke(t29159, NM(292), SITE(18704), t29160, uint32_t(2)); }); })});
(void)({ const bool t29165 = true; set(r4_18664, NM(1135), Value(t29165), SITE(18705)); t29165; });
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69044
Value w1862(const Call& c) { (void)c;   const Value S44_18681 = c.fn->held_()[0];  Value a2_18685 = c[0]; Value i_18686 = c[1]; 
return ({ const Value t29302 = a2_18685; ({ const Value t29303[] = {add(Value((num(get(S44_18681, NM(7), SITE(18802))) - 2.2)), i_18686), get(S44_18681, NM(493), SITE(18803))}; invoke(t29302, NM(1127), SITE(18804), t29303, uint32_t(2)); }); });
}
// function 69062
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18693 = c[0]; 
Value g_18694 = ({ const Value t29311 = S44_18693; ({ const Value t29312[] = {TX(1118), TX(13)}; invoke(t29311, NM(1129), SITE(18809), t29312, uint32_t(2)); }); }); Value l_18695 = ({ const Value t29313[] = {S44_18693, listed({TX(1119), TX(1342), TX(53), TX(1165), TX(1368)}), Value(4.0)}; call(G.group5_2164, undefined, t29313, uint32_t(3)); });
(void)({ const Value t29314 = TX(1389); set(g_18694, NM(84), t29314, SITE(18810)); t29314; });
(void)({ const Value t29315 = l_18695; ({ const Value t29316[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29315, NM(21), SITE(18811), t29316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29317 = S44_18693; ({ Arr* t29318 = array(2); t29318->push(({ const Value t29319 = g_18694; ({ const Value t29320[] = {add(get(S44_18693, NM(7), SITE(18812)), Value(2.4)), get(S44_18693, NM(493), SITE(18813))}; invoke(t29319, NM(1127), SITE(18814), t29320, uint32_t(2)); }); })); spread(t29318, ({ const Value t29321 = l_18695; ({ const Value t29322[] = {Value(function(w1869, "", 2, {S44_18693}, 2))}; invoke(t29321, NM(16), SITE(18815), t29322, uint32_t(1)); }); })); const Value t29318r = invoke(t29317, NM(292), SITE(18816), t29318->a, uint32_t(t29318->n)); keep(t29318); t29318r; }); })});
(void)({ const double t29323 = (-1.0); set(g_18694, NM(370), Value(t29323), SITE(18817)); t29323; });
(void)(co_await Each{({ const Value t29324 = S44_18693; ({ Arr* t29325 = array(2); t29325->push(({ const Value t29326 = g_18694; ({ const Value t29327[] = {TX(286), Value(3.0)}; invoke(t29326, NM(1131), SITE(18818), t29327, uint32_t(2)); }); })); spread(t29325, ({ const Value t29328 = l_18695; ({ const Value t29329[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29328, NM(16), SITE(18819), t29329, uint32_t(1)); }); })); const Value t29325r = invoke(t29324, NM(292), SITE(18820), t29325->a, uint32_t(t29325->n)); keep(t29325); t29325r; }); })});
(void)(co_await Each{({ const Value t29330 = S44_18693; ({ Arr* t29331 = array(2); t29331->push(({ const Value t29332 = g_18694; ({ const Value t29333[] = {TX(497), Value(7.0)}; invoke(t29332, NM(1131), SITE(18821), t29333, uint32_t(2)); }); })); spread(t29331, ({ const Value t29334 = l_18695; ({ const Value t29335[] = {Value(function(w1871, "", 2, {}, 2))}; invoke(t29334, NM(16), SITE(18822), t29335, uint32_t(1)); }); })); const Value t29331r = invoke(t29330, NM(292), SITE(18823), t29331->a, uint32_t(t29331->n)); keep(t29331); t29331r; }); })});
(void)(co_await Each{({ const Value t29336 = S44_18693; ({ Arr* t29337 = array(2); t29337->push(({ const Value t29338 = g_18694; ({ const Value t29339[] = {TX(925), Value(3.0)}; invoke(t29338, NM(1131), SITE(18824), t29339, uint32_t(2)); }); })); spread(t29337, ({ const Value t29340 = l_18695; ({ const Value t29341[] = {Value(function(w1872, "", 1, {S44_18693}, 2))}; invoke(t29340, NM(16), SITE(18825), t29341, uint32_t(1)); }); })); const Value t29337r = invoke(t29336, NM(292), SITE(18826), t29337->a, uint32_t(t29337->n)); keep(t29337); t29337r; }); })});
(void)(co_await Each{({ const Value t29342 = S44_18693; ({ Arr* t29343 = array(2); t29343->push(({ const Value t29344 = g_18694; ({ const Value t29345[] = {Value(1.0)}; invoke(t29344, NM(143), SITE(18827), t29345, uint32_t(1)); }); })); spread(t29343, ({ const Value t29346 = l_18695; ({ const Value t29347[] = {Value(function(w1873, "", 1, {}, 2))}; invoke(t29346, NM(16), SITE(18828), t29347, uint32_t(1)); }); })); const Value t29343r = invoke(t29342, NM(292), SITE(18829), t29343->a, uint32_t(t29343->n)); keep(t29343); t29343r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72014
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18986 = c.fn->held_()[0]; const Value o_18985 = c.fn->held_()[1]; const bool big4_18991 = truthy(c.fn->held_()[2]); const Value c2_18980 = c.fn->held_()[3]; const Value name_18981 = c.fn->held_()[4]; const Value C7_18989 = c.fn->held_()[5]; const double m3_18988 = num(c.fn->held_()[6]); const Value al_19001 = c.fn->held_()[7]; const double w_18990 = num(c.fn->held_()[8]); const Value wag_18992 = c.fn->held_()[9]; const double turn8_19005 = num(c.fn->held_()[10]); const bool moving_18993 = truthy(c.fn->held_()[11]); const double ph_18997 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30396 = ({ const Value t30395 = get(q2_18986, NM(1012), SITE(19739)); !truthy(t30395) ? t30395 : Value(!truthy(get(o_18985, NM(1217), SITE(19740)))); }); !truthy(t30396) ? t30396 : Value(big4_18991); }))) {
{
(void)({ const Value t30397 = c2_18980; invoke(t30397, NM(35), SITE(19741), nullptr, uint32_t(0)); });
(void)({ const Value t30398 = c2_18980; ({ const Value t30399[] = {Value((0.055 * num(get(q2_18986, NM(227), SITE(19742))))), Value(((-0.012) * num(get(q2_18986, NM(227), SITE(19743)))))}; invoke(t30398, NM(187), SITE(19744), t30399, uint32_t(2)); }); });
(void)({ const Value t30400 = c2_18980; ({ const Value t30401[] = {Value((-0.07))}; invoke(t30400, NM(279), SITE(19745), t30401, uint32_t(1)); }); });
(void)({ const Value t30402 = (equal(name_18981, TX(1610)) ? get(C7_18989, NM(1214), SITE(19746)) : get(C7_18989, NM(550), SITE(19747))); set(c2_18980, NM(289), t30402, SITE(19748)); t30402; });
(void)({ const double t30403 = Jmax((num(get(q2_18986, NM(227), SITE(19749))) * 0.032), (1.2 / m3_18988)); set(c2_18980, NM(290), Value(t30403), SITE(19750)); t30403; });
(void)f1934(c2_18980, q2_18986, turn8_19005);
(void)({ const Value t30404 = c2_18980; invoke(t30404, NM(40), SITE(19751), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30405 = get(q2_18986, NM(1209), SITE(19752)); !truthy(t30405) ? t30405 : get(o_18985, NM(1210), SITE(19753)); }))) {
{
(void)({ const Value t30406 = get(C7_18989, NM(550), SITE(19754)); set(c2_18980, NM(27), t30406, SITE(19755)); t30406; });
(void)({ const Value t30407 = c2_18980; ({ const Value t30408[] = {get(q2_18986, NM(1209), SITE(19756))}; invoke(t30407, NM(204), SITE(19757), t30408, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18986, NM(506), SITE(19758)))) {
{
(void)({ const Value t30409 = get(C7_18989, NM(550), SITE(19759)); set(c2_18980, NM(27), t30409, SITE(19760)); t30409; });
(void)({ const Value t30410 = c2_18980; ({ const Value t30411[] = {get(q2_18986, NM(506), SITE(19761))}; invoke(t30410, NM(204), SITE(19762), t30411, uint32_t(1)); }); });
}
}
(void)({ const Value t30412 = get(C7_18989, NM(116), SITE(19763)); set(c2_18980, NM(27), t30412, SITE(19764)); t30412; });
(void)({ const Value t30413 = c2_18980; ({ const Value t30414[] = {get(q2_18986, NM(140), SITE(19765))}; invoke(t30413, NM(204), SITE(19766), t30414, uint32_t(1)); }); });
if (truthy(get(q2_18986, NM(52), SITE(19767)))) {
{
(void)f1932(0.0, q2_18986, o_18985, wag_18992, moving_18993, ph_18997, c2_18980);
(void)({ const Value t30415 = c2_18980; invoke(t30415, NM(204), SITE(19768), nullptr, uint32_t(0)); });
}
}
(void)f1939(TX(975), q2_18986, big4_18991, name_18981, c2_18980, C7_18989);
if (truthy(({ const Value t30416 = get(q2_18986, NM(52), SITE(19769)); !truthy(t30416) ? t30416 : Value(big4_18991); }))) {
{
(void)({ const Value t30417 = get(C7_18989, NM(550), SITE(19770)); set(c2_18980, NM(289), t30417, SITE(19771)); t30417; });
(void)({ const double t30418 = 0.02; set(c2_18980, NM(290), Value(t30418), SITE(19772)); t30418; });
(void)({ const double t30419 = (num(al_19001) * 0.6); set(c2_18980, NM(30), Value(t30419), SITE(19773)); t30419; });
(void)({ const Value t30420 = c2_18980; invoke(t30420, NM(119), SITE(19774), nullptr, uint32_t(0)); });
{ double e_19095 = 0.0;
for (; (e_19095 < 5.0); (e_19095 = (e_19095 + 1.0))) {
{
double Y_19096 = ({ Value t30423 = element(get(q2_18986, NM(52), SITE(19775)), 1.0); (num(t30423) - ({ Value t30422 = element(get(q2_18986, NM(52), SITE(19776)), 3.0); (num(t30422) * (0.18 + (e_19095 * 0.1))); })); }); Value X_19097 = ({ Value t30424 = element(get(q2_18986, NM(52), SITE(19777)), 0.0); add(t30424, Value((num(element(get(q2_18986, NM(52), SITE(19778)), 2.0)) * 0.5))); });
(void)({ const Value t30425 = c2_18980; ({ const Value t30426[] = {Value((num(X_19097) - (num(element(get(q2_18986, NM(52), SITE(19779)), 2.0)) * 0.3))), Value(Y_19096)}; invoke(t30425, NM(326), SITE(19780), t30426, uint32_t(2)); }); });
(void)({ const Value t30427 = c2_18980; ({ const Value t30428[] = {add(X_19097, Value((num(element(get(q2_18986, NM(52), SITE(19781)), 2.0)) * 0.1))), Value((Y_19096 - 0.03))}; invoke(t30427, NM(276), SITE(19782), t30428, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_18985, NM(990), SITE(19783)))) {
(void)({ const Value t30429 = c2_18980; invoke(t30429, NM(291), SITE(19784), nullptr, uint32_t(0)); });
}
(void)({ const Value t30430 = al_19001; set(c2_18980, NM(30), t30430, SITE(19785)); t30430; });
}
}
if (truthy(get(q2_18986, NM(1005), SITE(19786)))) {
{
(void)({ const Value t30431 = get(C7_18989, NM(550), SITE(19787)); set(c2_18980, NM(289), t30431, SITE(19788)); t30431; });
(void)({ const Value t30432 = element(get(q2_18986, NM(1005), SITE(19789)), 1.0); set(c2_18980, NM(290), t30432, SITE(19790)); t30432; });
(void)({ const Value t30433 = c2_18980; ({ const Value t30434[] = {element(get(q2_18986, NM(1005), SITE(19791)), 0.0)}; invoke(t30433, NM(291), SITE(19792), t30434, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18986, NM(1208), SITE(19793)))) {
{
(void)({ const Value t30435 = (truthy(get(q2_18986, NM(52), SITE(19796))) ? get(C7_18989, NM(239), SITE(19794)) : get(C7_18989, NM(116), SITE(19795))); set(c2_18980, NM(27), t30435, SITE(19797)); t30435; });
(void)({ const Value t30436 = c2_18980; ({ const Value t30437[] = {get(q2_18986, NM(1208), SITE(19798))}; invoke(t30436, NM(204), SITE(19799), t30437, uint32_t(1)); }); });
if (big4_18991) {
{
(void)({ const Value t30438 = get(C7_18989, NM(550), SITE(19800)); set(c2_18980, NM(289), t30438, SITE(19801)); t30438; });
(void)({ const double t30439 = Jmax(0.012, (w_18990 * 0.7)); set(c2_18980, NM(290), Value(t30439), SITE(19802)); t30439; });
(void)({ const Value t30440 = c2_18980; ({ const Value t30441[] = {get(q2_18986, NM(1208), SITE(19803))}; invoke(t30440, NM(291), SITE(19804), t30441, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30442 = get(q2_18986, NM(1029), SITE(19805)); !truthy(t30442) ? t30442 : Value(!truthy(get(o_18985, NM(1217), SITE(19806)))); }))) {
{
(void)({ const Value t30443 = get(C7_18989, NM(140), SITE(19807)); set(c2_18980, NM(27), t30443, SITE(19808)); t30443; });
(void)({ const Value t30444 = c2_18980; ({ const Value t30445[] = {get(q2_18986, NM(1029), SITE(19809))}; invoke(t30444, NM(204), SITE(19810), t30445, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18986, NM(144), SITE(19811)))) {
{
(void)({ const Value t30446 = c2_18980; invoke(t30446, NM(35), SITE(19812), nullptr, uint32_t(0)); });
(void)({ const Value t30447 = c2_18980; ({ const Value t30448[] = {Value(0.2), Value(0.0)}; invoke(t30447, NM(187), SITE(19813), t30448, uint32_t(2)); }); });
(void)({ const Value t30449 = c2_18980; ({ const Value t30450[] = {Value(({ double t30451 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_18992) * 1.9))))); (t30451 + (truthy(get(o_18985, NM(722), SITE(19814))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30449, NM(188), SITE(19815), t30450, uint32_t(2)); }); });
(void)({ const Value t30452 = c2_18980; ({ const Value t30453[] = {Value((-0.2)), Value(0.0)}; invoke(t30452, NM(187), SITE(19816), t30453, uint32_t(2)); }); });
(void)({ const Value t30454 = get(C7_18989, NM(239), SITE(19817)); set(c2_18980, NM(27), t30454, SITE(19818)); t30454; });
(void)({ const Value t30455 = c2_18980; ({ const Value t30456[] = {get(q2_18986, NM(144), SITE(19819))}; invoke(t30455, NM(204), SITE(19820), t30456, uint32_t(1)); }); });
(void)({ const Value t30458 = ({ const Value t30457 = get(C7_18989, NM(49), SITE(19821)); truthy(t30457) ? t30457 : get(C7_18989, NM(550), SITE(19822)); }); set(c2_18980, NM(289), t30458, SITE(19823)); t30458; });
(void)({ const double t30459 = (num(al_19001) * 0.5); set(c2_18980, NM(30), Value(t30459), SITE(19824)); t30459; });
(void)({ const double t30460 = (w_18990 * 0.9); set(c2_18980, NM(290), Value(t30460), SITE(19825)); t30460; });
(void)({ const Value t30461 = c2_18980; ({ const Value t30462[] = {get(q2_18986, NM(144), SITE(19826))}; invoke(t30461, NM(291), SITE(19827), t30462, uint32_t(1)); }); });
(void)({ const Value t30463 = al_19001; set(c2_18980, NM(30), t30463, SITE(19828)); t30463; });
(void)({ const Value t30464 = c2_18980; invoke(t30464, NM(40), SITE(19829), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18986, NM(1218), SITE(19830)))) {
{
(void)({ const Value t30465 = get(C7_18989, NM(140), SITE(19831)); set(c2_18980, NM(27), t30465, SITE(19832)); t30465; });
(void)({ const Value t30466 = c2_18980; ({ const Value t30467[] = {get(q2_18986, NM(1218), SITE(19833))}; invoke(t30466, NM(204), SITE(19834), t30467, uint32_t(1)); }); });
(void)({ const Value t30468 = get(C7_18989, NM(550), SITE(19835)); set(c2_18980, NM(289), t30468, SITE(19836)); t30468; });
(void)({ const double t30469 = (w_18990 * 0.7); set(c2_18980, NM(290), Value(t30469), SITE(19837)); t30469; });
if (big4_18991) {
(void)({ const Value t30470 = c2_18980; ({ const Value t30471[] = {get(q2_18986, NM(1218), SITE(19838))}; invoke(t30470, NM(291), SITE(19839), t30471, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30472 = get(q2_18986, NM(1012), SITE(19840)); !truthy(t30472) ? t30472 : Value(!truthy(get(o_18985, NM(1217), SITE(19841)))); }))) {
{
(void)({ const Value t30473 = get(C7_18989, NM(140), SITE(19842)); set(c2_18980, NM(289), t30473, SITE(19843)); t30473; });
(void)({ const double t30474 = Jmax((num(get(q2_18986, NM(227), SITE(19844))) * 0.036), (1.3 / m3_18988)); set(c2_18980, NM(290), Value(t30474), SITE(19845)); t30474; });
(void)f1934(c2_18980, q2_18986, turn8_19005);
}
}
if (truthy(get(q2_18986, NM(996), SITE(19846)))) {
{
(void)({ const Value t30475 = get(C7_18989, NM(550), SITE(19847)); set(c2_18980, NM(289), t30475, SITE(19848)); t30475; });
(void)({ const double t30476 = Jmax(0.05, (1.2 / m3_18988)); set(c2_18980, NM(290), Value(t30476), SITE(19849)); t30476; });
(void)({ const Value t30477 = c2_18980; ({ const Value t30478[] = {get(q2_18986, NM(996), SITE(19850))}; invoke(t30477, NM(291), SITE(19851), t30478, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30479 = get(q2_18986, NM(287), SITE(19852)); !truthy(t30479) ? t30479 : Value((m3_18988 > 7.0)); }))) {
{
(void)({ const Value t30480 = TX(1793); set(c2_18980, NM(27), t30480, SITE(19853)); t30480; });
double r4_19098 = Jmax((0.016 * std::sqrt(num(get(q2_18986, NM(227), SITE(19854))))), (0.7 / m3_18988));
(void)({ const Value t30481 = c2_18980; invoke(t30481, NM(119), SITE(19855), nullptr, uint32_t(0)); });
(void)({ const Value t30482 = c2_18980; ({ const Value t30483[] = {element(get(q2_18986, NM(287), SITE(19856)), 0.0), element(get(q2_18986, NM(287), SITE(19857)), 1.0), Value(r4_19098), Value(0.0), Value(G.TAU22_2222)}; invoke(t30482, NM(275), SITE(19858), t30483, uint32_t(5)); }); });
(void)({ const Value t30484 = c2_18980; invoke(t30484, NM(204), SITE(19859), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// anvil 72998
Value w1964(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19405 = c[0]; Value W9_19406 = c[1]; Value seed2_19407 = c[2]; Value ph_19408 = c[3]; Value p_19409 = c[4]; const Value t31026 = c[5]; needObject(t31026); Value cx_19410 = get(t31026, NM(7), SITE(20140)); Value wa_19411 = get(t31026, NM(1235), SITE(20141)); Value k_19412 = get(t31026, NM(152), SITE(20142)); Value foot8_19413 = get(t31026, NM(191), SITE(20143)); Value far8_19414 = get(t31026, NM(214), SITE(20144)); Value wet7_19415 = get(t31026, NM(489), SITE(20145)); Value core2_19416 = get(t31026, NM(300), SITE(20146)); 
Value r4_19417 = ({ const Value t31027[] = {seed2_19407, Value(32.0)}; call(G.dice3_2270, undefined, t31027, uint32_t(2)); }); Value young2_19418 = ({ const Value t31031 = ({ Value t31029; t31029 = ({ const Value t31030 = p_19409; if (t31030.none()) goto L31028; get(t31030, NM(1050), SITE(20147)); }); L31028: t31029; }); !t31031.none() ? t31031 : Value(1.0); }); Value age2_19419 = (less(young2_19418, Value(1.0), 0) ? Value(0.0) : ({ const Value t31035 = ({ Value t31033; t31033 = ({ const Value t31034 = p_19409; if (t31034.none()) goto L31032; get(t31034, NM(1236), SITE(20148)); }); L31032: t31033; }); !t31035.none() ? t31035 : Value(1.0); })); Value s1_19420 = ({ const Value t31036[] = {seed2_19407, Value(21.0)}; call(G.hash_268, undefined, t31036, uint32_t(2)); }); Value s2_19421 = ({ const Value t31037[] = {seed2_19407, Value(22.0)}; call(G.hash_268, undefined, t31037, uint32_t(2)); }); Value ice_19422 = ({ const Value t31038[] = {age2_19419, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31038, uint32_t(3)); }); Value gone2_19423 = ({ const Value t31039[] = {age2_19419, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31039, uint32_t(3)); }); double al__19424 = ({ double t31041 = (num(cx_19410) - (num(W9_19406) * 0.05)); Jmin(t31041, (num(W9_19406) * num(({ const Value t31040[] = {Value(0.4), Value(0.54)}; call(r4_19417, undefined, t31040, uint32_t(2)); })))); }); double ar__19425 = ({ double t31043 = ((num(W9_19406) * 0.94) - num(cx_19410)); Jmin(t31043, (num(wa_19411) * num(({ const Value t31042[] = {Value(1.5), Value(2.1)}; call(r4_19417, undefined, t31042, uint32_t(2)); })))); }); double al_19426 = (truthy(far8_19414) ? ({ double t31044 = (num(cx_19410) - (num(W9_19406) * 0.03)); Jmin(t31044, num(element(far8_19414, 0.0))); }) : al__19424); double ar_19427 = (truthy(far8_19414) ? ({ double t31045 = ((num(W9_19406) * 0.97) - num(cx_19410)); Jmin(t31045, num(element(far8_19414, 1.0))); }) : ar__19425); Value top0_19428 = ({ const Value t31046[] = {Value(0.885), Value(0.915)}; call(r4_19417, undefined, t31046, uint32_t(2)); }); double dome3_19429 = ({ Value t31048 = ({ const Value t31047[] = {Value(0.018), Value(0.05)}; call(r4_19417, undefined, t31047, uint32_t(2)); }); (num(t31048) * (1.0 - num(gone2_19423))); }); Value droop_19430 = ({ const Value t31049[] = {Value(0.02), Value(0.06)}; call(r4_19417, undefined, t31049, uint32_t(2)); }); Value thin4_19431 = ({ const Value t31050[] = {Value(0.03), Value(0.05)}; call(r4_19417, undefined, t31050, uint32_t(2)); }); double rain2_19432 = ({ double t31059 = ({ double t31057 = ({ Value t31056 = ({ const Value t31054 = ({ Value t31052; t31052 = ({ const Value t31053 = p_19409; if (t31053.none()) goto L31051; get(t31053, NM(489), SITE(20149)); }); L31051: t31052; }); !t31054.none() ? t31054 : Value(1.0); }); (num(t31056) * num(({ const Value t31055 = wet7_19415; !t31055.none() ? t31055 : Value(1.0); }))); }); (t31057 * (1.0 - (0.5 * num(gone2_19423)))); }); (t31059 * num(({ const Value t31058[] = {young2_19418, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31058, uint32_t(3)); }))); }); double rx__19433 = (num(cx_19410) - (num(wa_19411) * num(({ const Value t31060[] = {Value(0.1), Value(0.5)}; call(r4_19417, undefined, t31060, uint32_t(2)); })))); double rw__19434 = (num(wa_19411) * num(({ const Value t31061[] = {Value(0.6), Value(0.95)}; call(r4_19417, undefined, t31061, uint32_t(2)); }))); double rx_19435 = (truthy(core2_19416) ? (num(cx_19410) - (num(wa_19411) * num(element(core2_19416, 0.0)))) : rx__19433); double rw_19436 = (truthy(core2_19416) ? (num(wa_19411) * num(element(core2_19416, 1.0))) : rw__19434);
return Value(function(w1965, "", 3, {body3_19405, cx_19410, Value(ar_19427), Value(al_19426), ice_19422, s1_19420, s2_19421, k_19412, gone2_19423, ph_19408, wa_19411, top0_19428, Value(dome3_19429), thin4_19431, droop_19430, foot8_19413, Value(rain2_19432), Value(rx_19435), Value(rw_19436)}, 2));
}
// flash 74632
Value f2002(Value K2_20104, Value H7_20105, Value q2_20106, double i_20107, double x_20108, double y_20109, double W9_20110, double T6_20111, double al_20112) { Globals& G = *now_; 
const Value t32318 = K2_20104; needObject(t32318); Value c2_20113 = get(t32318, NM(186), SITE(20896)); Value L5_20114 = get(t32318, NM(207), SITE(20897)); Value time_20115 = get(t32318, NM(502), SITE(20898)); Value dark5_20116 = ({ const Value t32319[] = {get(L5_20114, NM(65), SITE(20899)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32319, uint32_t(3)); });
if (less(dark5_20116, Value(0.05), 0)) {
return undefined;
}
double P15_20117 = 5.5; double n3_20118 = std::floor(num(({ double t32321 = (num(time_20115) / P15_20117); add(Value(t32321), ({ const Value t32320[] = {get(H7_20105, NM(492), SITE(20900)), Value(3301.0), Value(i_20107)}; call(G.hash_268, undefined, t32320, uint32_t(3)); })); }))); double u_20119 = ({ double t32325 = ((num(({ double t32323 = (num(time_20115) / P15_20117); add(Value(t32323), ({ const Value t32322[] = {get(H7_20105, NM(492), SITE(20901)), Value(3301.0), Value(i_20107)}; call(G.hash_268, undefined, t32322, uint32_t(3)); })); })) - n3_20118) * P15_20117); (t32325 - (4.0 * num(({ const Value t32324[] = {get(H7_20105, NM(492), SITE(20902)), Value(3302.0), Value(i_20107), Value(n3_20118)}; call(G.hash_268, undefined, t32324, uint32_t(4)); })))); });
if (((less(({ const Value t32326[] = {get(H7_20105, NM(492), SITE(20903)), Value(3303.0), Value(i_20107), Value(n3_20118)}; call(G.hash_268, undefined, t32326, uint32_t(4)); }), Value(0.62), 1) || (u_20119 < 0.0)) || (u_20119 > 0.7))) {
return undefined;
}
double k_20120 = ({ double t32333 = ({ double t32331 = (num(({ const Value t32327[] = {Value(u_20119), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32327, uint32_t(3)); })) * std::exp(((-u_20119) * 6.0))); (t32331 * (1.0 - ({ double t32330 = (0.6 * num(({ const Value t32328[] = {Value(u_20119), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32328, uint32_t(3)); }))); (t32330 * (1.0 - num(({ const Value t32329[] = {Value(u_20119), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32329, uint32_t(3)); })))); }))); }); (t32333 + ((0.55 * num(({ const Value t32332[] = {Value(u_20119), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32332, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20119) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20106, NM(1318), SITE(20904))) || ({ Value t32334 = get(get(q2_20106, NM(1318), SITE(20905)), NM(267), SITE(20906)); !equal(t32334, get(q2_20106, NM(60), SITE(20907))); }))) {
{
double n4_20121 = 144.0; double m3_20122 = 96.0; Value e_20123 = ({ Value t32341 = ({ Value t32336; t32336 = ({ const Value t32337 = get(q2_20106, NM(1318), SITE(20908)); if (t32337.none()) goto L32335; get(t32337, NM(907), SITE(20909)); }); L32335: t32336; }); f1972(Value(n4_20121), Value(m3_20122), t32341, ({ Value t32339; t32339 = ({ const Value t32340 = get(q2_20106, NM(1318), SITE(20910)); if (t32340.none()) goto L32338; get(t32340, NM(127), SITE(20911)); }); L32338: t32339; })); }); Value g_20124 = get(e_20123, NM(127), SITE(20912));
(void)({ const Value t32342 = made(SHAPE(391), {get(e_20123, NM(907), SITE(20913)), g_20124, get(q2_20106, NM(60), SITE(20914))}); set(q2_20106, NM(1318), t32342, SITE(20915)); t32342; });
Value d_20125 = ({ Value t32344; t32344 = ({ const Value t32345 = g_20124; const Value t32346 = get(t32345, NM(871), SITE(20916)); if (t32346.none()) goto L32343; ({ const Value t32347[] = {Value(n4_20121), Value(m3_20122)}; call(t32346, t32345, t32347, uint32_t(2)); }); }); L32343: t32344; });
if (!truthy(({ Value t32349; t32349 = ({ const Value t32350 = d_20125; if (t32350.none()) goto L32348; get(t32350, NM(235), SITE(20917)); }); L32348: t32349; }))) {
return undefined;
}
Value at19_20126 = ({ const Value t32351[] = {get(q2_20106, NM(492), SITE(20918)), Value(3304.0)}; call(G.hash_268, undefined, t32351, uint32_t(2)); }); double X_20127 = (0.5 + (0.16 * num(at19_20126))); double Y_20128 = (0.42 + (0.2 * num(({ const Value t32352[] = {get(q2_20106, NM(492), SITE(20919)), Value(3305.0)}; call(G.hash_268, undefined, t32352, uint32_t(2)); }))));
{ double j_20129 = 0.0;
for (; (j_20129 < m3_20122); (j_20129 = (j_20129 + 1.0))) {
{ double l_20130 = 0.0;
for (; (l_20130 < n4_20121); (l_20130 = (l_20130 + 1.0))) {
{
double o_20131 = (({ double t32358 = ({ double t32356 = double(i32((({ double t32355 = j_20129; (t32355 * num(get(q2_20106, NM(1252), SITE(20920)))); }) / m3_20122)) | i32(0.0)); (t32356 * num(get(q2_20106, NM(863), SITE(20921)))); }); (t32358 + double(i32((({ double t32357 = l_20130; (t32357 * num(get(q2_20106, NM(863), SITE(20922)))); }) / n4_20121)) | i32(0.0))); }) * 4.0); double u2_20132 = ((l_20130 / n4_20121) - X_20127); double v_20133 = (((j_20129 / m3_20122) - Y_20128) * 0.8); double d2_20134 = (((u2_20132 * u2_20132) * 1.5) + (v_20133 * v_20133)); double w_20135 = (((0.72 * std::exp(((-d2_20134) * 60.0))) + (0.3 * std::exp(((-d2_20134) * 16.0)))) - 0.012); double p_20136 = (({ double t32359 = (j_20129 * n4_20121); (t32359 + l_20130); }) * 4.0); Value b_20137 = ({ const Value t32360[] = {Value((w_20135 * ({ double t32362 = ({ double t32361 = (0.62 + ((0.55 * (num(element(get(q2_20106, NM(60), SITE(20923)), (o_20131 + 2.0))) - 128.0)) / 128.0)); (t32361 + ((0.35 * std::fabs((num(element(get(q2_20106, NM(60), SITE(20924)), (o_20131 + 1.0))) - 128.0))) / 128.0)); }); (t32362 + (0.25 * (1.0 - (num(element(get(q2_20106, NM(60), SITE(20925)), (o_20131 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32360, uint32_t(3)); });
(void)({ Value t32364 = get(d_20125, NM(235), SITE(20926)); ({ const double t32363 = (196.0 + (55.0 * num(b_20137))); put(t32364, Value(p_20136), Value(t32363)); t32363; }); });
(void)({ Value t32366 = get(d_20125, NM(235), SITE(20927)); ({ const double t32365 = (186.0 + (60.0 * num(b_20137))); put(t32366, Value((p_20136 + 1.0)), Value(t32365)); t32365; }); });
(void)({ Value t32368 = get(d_20125, NM(235), SITE(20928)); ({ const double t32367 = (236.0 + (18.0 * num(b_20137))); put(t32368, Value((p_20136 + 2.0)), Value(t32367)); t32367; }); });
(void)({ Value t32370 = get(d_20125, NM(235), SITE(20930)); ({ const double t32369 = (num(element(get(q2_20106, NM(60), SITE(20929)), o_20131)) * num(b_20137)); put(t32370, Value((p_20136 + 3.0)), Value(t32369)); t32369; }); });
}
} }
} }
(void)({ const Value t32371 = g_20124; ({ const Value t32372[] = {d_20125, Value(0.0), Value(0.0)}; invoke(t32371, NM(243), SITE(20931), t32372, uint32_t(3)); }); });
}
}
(void)({ const Value t32374 = ({ const Value t32373[] = {Value((((0.8 * k_20120) * num(dark5_20116)) * al_20112))}; call(G.clamp4_264, undefined, t32373, uint32_t(1)); }); set(c2_20113, NM(30), t32374, SITE(20932)); t32374; });
(void)({ const Value t32375 = c2_20113; ({ const Value t32376[] = {get(get(q2_20106, NM(1318), SITE(20933)), NM(907), SITE(20934)), Value(x_20108), Value(y_20109), Value(W9_20110), Value(T6_20111)}; invoke(t32375, NM(47), SITE(20935), t32376, uint32_t(5)); }); });
(void)({ const double t32377 = 1.0; set(c2_20113, NM(30), Value(t32377), SITE(20936)); t32377; });
return undefined;
}
// engine 77803
Value f2035(Value p_20367, Value place9_20368, Value s2_20369) { Globals& G = *now_; if (missing(s2_20369)) s2_20369 = Value(object()); 
Value i_20370 = ({ const Value t32702[] = {place9_20368}; call(G.engineOf_128, undefined, t32702, uint32_t(1)); });
const Value t32704 = listOf(({ const Value t32703 = element(G.ENGINES_2421, i_20370); truthy(t32703) ? t32703 : listed({Value(4.0), TX(1825)}); })); Value n3_20371 = element(t32704, 0.0); Value kind3_20372 = element(t32704, 1.0); Value across4_20373 = element(t32704, 2.0); Value blower2_20374 = element(t32704, 3.0); const Value t32706 = listOf(({ const Value t32705[] = {i_20370}; call(G.engineSize_2425, undefined, t32705, uint32_t(1)); })); Value W9_20375 = element(t32706, 0.0); Value H7_20376 = element(t32706, 1.0); Value bank7_20377 = ((equal(kind3_20372, TX(1826)) || equal(kind3_20372, TX(1827))) ? Value((num(n3_20371) / 2.0)) : n3_20371); Value C7_20378 = (truthy(get(s2_20369, NM(1389), SITE(21162))) ? TX(1828) : ({ Value t32707 = listed({TX(1829), TX(1830), TX(1831)}); element(t32707, Jmod(num(i_20370), 3.0)); })); Value cover3_20379 = ({ const Value t32709 = get(s2_20369, NM(1063), SITE(21163)); truthy(t32709) ? t32709 : ({ Value t32708 = listed({TX(1832), TX(1833), TX(1834), TX(1835), TX(1833)}); element(t32708, Jmod(num(i_20370), 5.0)); }); }); double a2_20380 = ((-num(W9_20375)) / 2.0); double b_20381 = (num(W9_20375) / 2.0); Value G22_20382 = ({ const Value t32710 = p_20367; ({ const Value t32711[] = {Value(0.0), Value(0.0), Value(0.0), H7_20376, listed({Value(0.0), TX(689)}), listed({Value(0.5), C7_20378}), listed({Value(1.0), TX(1836)})}; invoke(t32710, NM(127), SITE(21164), t32711, uint32_t(7)); }); });
if (!equal(get(s2_20369, NM(239), SITE(21165)), Value(0.0))) {
(void)({ const Value t32712 = p_20367; ({ const Value t32713[] = {Value(0.0), Value((num(W9_20375) * 0.62)), Value(0.5)}; invoke(t32712, NM(239), SITE(21166), t32713, uint32_t(3)); }); });
}
if (equal(kind3_20372, TX(17))) {
{
(void)({ const Value t32714 = p_20367; ({ const Value t32715[] = {Value(0.0), Value((num(H7_20376) / 2.0)), Value(0.2), G22_20382}; invoke(t32714, NM(171), SITE(21167), t32715, uint32_t(4)); }); });
{ double q2_20383 = 0.0;
for (; (q2_20383 < 9.0); (q2_20383 = (q2_20383 + 1.0))) {
(void)({ const Value t32717 = p_20367; ({ const Value t32718[] = {Value(0.0), Value((num(H7_20376) / 2.0)), Value(function(w2036, "", 1, {C7_20378}, 2)), Value((({ double t32719 = q2_20383; (t32719 * G.TAU29_2397); }) / 9.0))}; invoke(t32717, NM(664), SITE(21168), t32718, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32720 = across4_20373; !truthy(t32720) ? t32720 : Value(equal(kind3_20372, TX(1825))); }))) {
{
(void)({ const Value t32721 = p_20367; ({ const Value t32722[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1833)}; invoke(t32721, NM(124), SITE(21169), t32722, uint32_t(2)); }); });
(void)({ const Value t32723 = p_20367; ({ const Value t32724[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G22_20382}; invoke(t32723, NM(124), SITE(21170), t32724, uint32_t(2)); }); });
(void)({ const Value t32725 = p_20367; ({ const Value t32726[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1837)}; invoke(t32725, NM(124), SITE(21171), t32726, uint32_t(2)); }); });
(void)({ const Value t32727 = p_20367; ({ const Value t32728[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20379, Value(1.0), Value(0.025)}; invoke(t32727, NM(61), SITE(21172), t32728, uint32_t(7)); }); });
(void)({ const Value t32729 = p_20367; ({ const Value t32730[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2411}; invoke(t32729, NM(171), SITE(21173), t32730, uint32_t(4)); }); });
(void)({ const Value t32731 = p_20367; ({ const Value t32732[] = {TX(1838), TX(1839)}; invoke(t32731, NM(550), SITE(21174), t32732, uint32_t(2)); }); });
for (Walk t32733(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32733.next();) { const Value t32734 = listOf(t32733.now()); Value u_20386 = element(t32734, 0.0); Value v_20387 = element(t32734, 1.0); Value r4_20388 = element(t32734, 2.0);
{
(void)({ const Value t32735 = p_20367; ({ const Value t32736[] = {u_20386, v_20387, r4_20388, TX(1840)}; invoke(t32735, NM(171), SITE(21175), t32736, uint32_t(4)); }); });
(void)({ const Value t32737 = p_20367; ({ const Value t32738[] = {u_20386, v_20387, Value((num(r4_20388) * 0.35)), G.BLACK6_2411, Value(0.0)}; invoke(t32737, NM(171), SITE(21176), t32738, uint32_t(5)); }); });
}
}
(void)({ const Value t32739 = get(p_20367, NM(7), SITE(21177)); invoke(t32739, NM(119), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32740 = get(p_20367, NM(7), SITE(21179)); ({ const Value t32741[] = {Value((-0.07)), Value(0.12)}; invoke(t32740, NM(326), SITE(21180), t32741, uint32_t(2)); }); });
(void)({ const Value t32742 = get(p_20367, NM(7), SITE(21181)); ({ const Value t32743[] = {Value((-0.155)), Value(0.25)}; invoke(t32742, NM(276), SITE(21182), t32743, uint32_t(2)); }); });
(void)({ const Value t32744 = get(p_20367, NM(7), SITE(21183)); ({ const Value t32745[] = {Value(0.05), Value(0.32)}; invoke(t32744, NM(276), SITE(21184), t32745, uint32_t(2)); }); });
(void)({ const Value t32746 = get(p_20367, NM(7), SITE(21185)); ({ const Value t32747[] = {Value(0.175), Value(0.29)}; invoke(t32746, NM(276), SITE(21186), t32747, uint32_t(2)); }); });
(void)({ const Value t32748 = get(p_20367, NM(7), SITE(21187)); ({ const Value t32749[] = {Value(0.07), Value(0.12)}; invoke(t32748, NM(276), SITE(21188), t32749, uint32_t(2)); }); });
(void)({ const Value t32750 = p_20367; ({ const Value t32751[] = {TX(1841), Value(0.012)}; invoke(t32750, NM(190), SITE(21189), t32751, uint32_t(2)); }); });
(void)({ const Value t32752 = p_20367; ({ const Value t32753[] = {TX(1842), (truthy(get(s2_20369, NM(1390), SITE(21190))) ? TX(1843) : G.RUST_2407)}; invoke(t32752, NM(550), SITE(21191), t32753, uint32_t(2)); }); });
(void)({ const Value t32754 = p_20367; ({ const Value t32755[] = {TX(1844), TX(1836)}; invoke(t32754, NM(550), SITE(21192), t32755, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32756 = p_20367; ({ const Value t32757[] = {listed({listed({Value((a2_20380 + 0.1)), Value(0.0)}), listed({Value((b_20381 - 0.08)), Value(0.0)}), listed({Value((b_20381 - 0.03)), Value(0.1)}), listed({Value((a2_20380 + 0.03)), Value(0.1)})}), TX(1833)}; invoke(t32756, NM(124), SITE(21193), t32757, uint32_t(2)); }); });
if (equal(kind3_20372, TX(1845))) {
{
{ double q2_20389 = 0.0;
for (; less(Value(q2_20389), n3_20371, 0); (q2_20389 = (q2_20389 + 1.0))) {
{
double X_20390 = ((a2_20380 + 0.07) + (({ double t32759 = q2_20389; (t32759 * (num(W9_20375) - 0.14)); }) / num(n3_20371)));
(void)({ const Value t32760 = p_20367; ({ const Value t32761[] = {Value(X_20390), Value(0.1), Value((((num(W9_20375) - 0.14) / num(n3_20371)) - 0.012)), Value(0.32), G22_20382, Value(1.0), Value(0.04)}; invoke(t32760, NM(61), SITE(21194), t32761, uint32_t(7)); }); });
(void)({ const Value t32762 = p_20367; ({ const Value t32763[] = {Value((X_20390 + (((num(W9_20375) - 0.14) / num(n3_20371)) / 2.0))), Value(0.26), Value(0.035), TX(1846)}; invoke(t32762, NM(171), SITE(21195), t32763, uint32_t(4)); }); });
}
} }
(void)({ const Value t32764 = p_20367; ({ const Value t32765[] = {Value(a2_20380), Value(0.13), Value(0.07), Value(0.26), C7_20378}; invoke(t32764, NM(61), SITE(21196), t32765, uint32_t(5)); }); });
(void)({ const Value t32766 = p_20367; ({ const Value t32767[] = {Value((a2_20380 + 0.06)), Value(0.42), Value((num(W9_20375) - 0.16)), Value(0.04), TX(1836)}; invoke(t32766, NM(61), SITE(21197), t32767, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20372, TX(1827))) {
{
(void)({ const Value t32768 = p_20367; ({ const Value t32769[] = {Value(a2_20380), Value(0.1), W9_20375, Value(0.13), G22_20382, Value(1.0), Value(0.02)}; invoke(t32768, NM(61), SITE(21198), t32769, uint32_t(7)); }); });
{ double q2_20391 = 0.0;
for (; less(Value(q2_20391), bank7_20377, 0); (q2_20391 = (q2_20391 + 1.0))) {
(void)({ const Value t32771 = p_20367; ({ const Value t32772[] = {Value(((a2_20380 + 0.03) + (({ double t32773 = q2_20391; (t32773 * (num(W9_20375) - 0.06)); }) / num(bank7_20377)))), Value(0.12), Value((((num(W9_20375) - 0.06) / num(bank7_20377)) - 0.02)), Value(0.09), cover3_20379, Value(1.0), Value(0.015)}; invoke(t32771, NM(61), SITE(21199), t32772, uint32_t(7)); }); });
} }
(void)({ const Value t32774 = p_20367; ({ const Value t32775[] = {Value((a2_20380 + 0.02)), Value(0.23), Value((num(W9_20375) - 0.06)), Value(0.06), TX(1840)}; invoke(t32774, NM(61), SITE(21200), t32775, uint32_t(5)); }); });
(void)({ const Value t32776 = p_20367; ({ const Value t32777[] = {glue({TX(89), Value((a2_20380 + 0.05)), TX(1847), Value((b_20381 - 0.07)), TX(1848)}), TX(1836)}; invoke(t32776, NM(550), SITE(21201), t32777, uint32_t(2)); }); });
if (((equal(n3_20371, Value(6.0)) || equal(i_20370, Value(22.0))) || equal(i_20370, Value(30.0)))) {
{
(void)({ const Value t32778 = p_20367; ({ const Value t32779[] = {Value((b_20381 - 0.06)), Value(0.32), Value(0.1), TX(1835)}; invoke(t32778, NM(171), SITE(21202), t32779, uint32_t(4)); }); });
{ double e_20392 = 0.0;
for (; (e_20392 < 7.0); (e_20392 = (e_20392 + 1.0))) {
(void)({ const Value t32781 = p_20367; ({ const Value t32782[] = {listed({listed({Value((b_20381 - 0.06)), Value(0.32)}), listed({Value(((b_20381 - 0.06) + (std::cos((({ double t32783 = e_20392; (t32783 * G.TAU29_2397); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32784 = e_20392; (t32784 * G.TAU29_2397); }) / 7.0)) * 0.09)))})}), G.BLACK6_2411, Value(0.01)}; invoke(t32781, NM(117), SITE(21203), t32782, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20372, TX(1826))) {
{
(void)({ const Value t32785 = p_20367; ({ const Value t32786[] = {Value((a2_20380 + 0.02)), Value(0.1), Value((num(W9_20375) - 0.05)), Value(0.17), G22_20382}; invoke(t32785, NM(61), SITE(21204), t32786, uint32_t(5)); }); });
(void)({ const Value t32787 = p_20367; ({ const Value t32788[] = {listed({listed({Value((a2_20380 + 0.03)), Value(0.27)}), listed({Value((b_20381 - 0.05)), Value(0.27)}), listed({Value((b_20381 - 0.03)), Value(0.42)}), listed({Value((a2_20380 + 0.02)), Value(0.42)})}), C7_20378}; invoke(t32787, NM(124), SITE(21205), t32788, uint32_t(2)); }); });
{ double q2_20393 = 0.0;
for (; less(Value(q2_20393), bank7_20377, 0); (q2_20393 = (q2_20393 + 1.0))) {
{
double X_20394 = ((a2_20380 + 0.07) + (({ double t32790 = q2_20393; (t32790 * (num(W9_20375) - 0.15)); }) / num(bank7_20377)));
(void)({ const Value t32791 = p_20367; ({ const Value t32792[] = {glue({TX(89), Value(X_20394), TX(1849), Value((X_20394 + 0.02)), TX(1850), Value((X_20394 + 0.05)), TX(1851)}), Value(0.0), G.RUST_2407, Value(0.035)}; invoke(t32791, NM(550), SITE(21206), t32792, uint32_t(4)); }); });
}
} }
(void)({ const Value t32793 = p_20367; ({ const Value t32794[] = {Value((a2_20380 + 0.02)), Value(0.42), Value((num(W9_20375) - 0.07)), Value(0.065), cover3_20379, Value(1.0), Value(0.02)}; invoke(t32793, NM(61), SITE(21207), t32794, uint32_t(7)); }); });
(void)({ const Value t32795 = p_20367; ({ const Value t32796[] = {listed({listed({Value((a2_20380 + 0.06)), Value(0.465)}), listed({Value((b_20381 - 0.09)), Value(0.465)})}), TX(1852), Value(0.01)}; invoke(t32795, NM(117), SITE(21208), t32796, uint32_t(3)); }); });
if (less(n3_20371, Value(8.0), 1)) {
{
{ double q2_20395 = 0.0;
for (; less(Value(q2_20395), bank7_20377, 0); (q2_20395 = (q2_20395 + 1.0))) {
(void)({ const Value t32798 = p_20367; ({ const Value t32799[] = {glue({TX(89), Value(((a2_20380 + 0.06) + (({ double t32800 = q2_20395; (t32800 * (num(W9_20375) - 0.16)); }) / num(bank7_20377)))), TX(1853), Value(((a2_20380 + 0.06) + (({ double t32801 = q2_20395; (t32801 * (num(W9_20375) - 0.16)); }) / num(bank7_20377)))), TX(1854), Value(((a2_20380 + 0.1) + (({ double t32802 = q2_20395; (t32802 * (num(W9_20375) - 0.16)); }) / num(bank7_20377)))), TX(1855)}), Value(0.0), TX(1835), Value(0.035)}; invoke(t32798, NM(550), SITE(21209), t32799, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32803 = p_20367; ({ const Value t32804[] = {Value((a2_20380 + 0.1)), Value(0.485), Value((num(W9_20375) - 0.24)), Value(0.035), TX(1836)}; invoke(t32803, NM(61), SITE(21210), t32804, uint32_t(5)); }); });
(void)({ const Value t32805 = p_20367; ({ const Value t32806[] = {Value((a2_20380 + (num(W9_20375) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20370, Value(0.0)) ? TX(1833) : TX(1835))}; invoke(t32805, NM(549), SITE(21211), t32806, uint32_t(5)); }); });
}
}
if (truthy(blower2_20374)) {
{
(void)({ const Value t32807 = p_20367; ({ const Value t32808[] = {Value((a2_20380 + 0.05)), Value(0.5), Value((num(W9_20375) - 0.18)), Value(0.17), TX(1835), Value(1.0), Value(0.02)}; invoke(t32807, NM(61), SITE(21212), t32808, uint32_t(7)); }); });
{ double e_20396 = 0.0;
for (; (e_20396 < 6.0); (e_20396 = (e_20396 + 1.0))) {
(void)({ const Value t32810 = p_20367; ({ const Value t32811[] = {listed({listed({Value(((a2_20380 + 0.08) + (e_20396 * 0.06))), Value(0.51)}), listed({Value(((a2_20380 + 0.08) + (e_20396 * 0.06))), Value(0.66)})}), TX(1830), Value(0.008)}; invoke(t32810, NM(117), SITE(21213), t32811, uint32_t(3)); }); });
} }
(void)({ const Value t32812 = p_20367; ({ const Value t32813[] = {Value((a2_20380 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2412}; invoke(t32812, NM(61), SITE(21214), t32813, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32814 = p_20367; ({ const Value t32815[] = {Value((a2_20380 + 0.02)), Value(0.1), Value((num(W9_20375) - 0.05)), Value(0.28), G22_20382}; invoke(t32814, NM(61), SITE(21215), t32815, uint32_t(5)); }); });
{ double q2_20397 = 0.0;
for (; (q2_20397 < Jmax(1.0, num(bank7_20377))); (q2_20397 = (q2_20397 + 1.0))) {
{
double X_20398 = ((a2_20380 + 0.05) + (({ double t32817 = q2_20397; (t32817 * (num(W9_20375) - 0.12)); }) / num(bank7_20377)));
(void)({ const Value t32818 = p_20367; ({ const Value t32819[] = {glue({TX(89), Value((X_20398 + 0.02)), TX(1856), Value((X_20398 + 0.03)), TX(1857), Value(((X_20398 + 0.05) + (less(bank7_20377, Value(2.0), 1) ? 0.03 : 0.0))), TX(1858)}), Value(0.0), (truthy(get(s2_20369, NM(1390), SITE(21216))) ? TX(1843) : G.RUST_2407), Value(0.035)}; invoke(t32818, NM(550), SITE(21217), t32819, uint32_t(4)); }); });
}
} }
(void)({ const Value t32820 = p_20367; ({ const Value t32821[] = {Value((a2_20380 + 0.02)), Value(0.38), Value((num(W9_20375) - 0.05)), Value(0.11), TX(1837)}; invoke(t32820, NM(61), SITE(21218), t32821, uint32_t(5)); }); });
(void)({ const Value t32822 = p_20367; ({ const Value t32823[] = {Value((a2_20380 + 0.03)), Value(0.49), Value((num(W9_20375) - 0.08)), Value(0.075), cover3_20379, Value(1.0), Value(0.025)}; invoke(t32822, NM(61), SITE(21219), t32823, uint32_t(7)); }); });
(void)({ const Value t32824 = p_20367; ({ const Value t32825[] = {listed({listed({Value((a2_20380 + 0.08)), Value(0.545)}), listed({Value((b_20381 - 0.12)), Value(0.545)})}), TX(1852), Value(0.01)}; invoke(t32824, NM(117), SITE(21220), t32825, uint32_t(3)); }); });
{ double q2_20399 = 0.0;
for (; less(Value(q2_20399), bank7_20377, 0); (q2_20399 = (q2_20399 + 1.0))) {
(void)({ const Value t32827 = p_20367; ({ const Value t32828[] = {Value(((a2_20380 + 0.06) + (({ double t32829 = q2_20399; (t32829 * (num(W9_20375) - 0.12)); }) / num(bank7_20377)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2411, Value(0.0)}; invoke(t32827, NM(61), SITE(21221), t32828, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t32830 = p_20367; ({ const Value t32831[] = {Value(a2_20380), Value(0.12), Value(0.035), Value(0.26), TX(1836)}; invoke(t32830, NM(61), SITE(21222), t32831, uint32_t(5)); }); });
(void)({ const Value t32832 = p_20367; ({ const Value t32833[] = {Value((b_20381 - 0.005)), Value(0.17), Value(0.065), TX(1840)}; invoke(t32832, NM(171), SITE(21223), t32833, uint32_t(4)); }); });
(void)({ const Value t32834 = p_20367; ({ const Value t32835[] = {Value((b_20381 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2411, Value(0.0)}; invoke(t32834, NM(171), SITE(21224), t32835, uint32_t(5)); }); });
if ((!equal(kind3_20372, TX(1827)) && !equal(kind3_20372, TX(1845)))) {
{
(void)({ const Value t32836 = p_20367; ({ const Value t32837[] = {Value(b_20381), Value(0.34), Value(0.035), TX(1840)}; invoke(t32836, NM(171), SITE(21225), t32837, uint32_t(4)); }); });
(void)({ const Value t32838 = p_20367; ({ const Value t32839[] = {listed({listed({Value((b_20381 + 0.05)), Value(0.16)}), listed({Value((b_20381 + 0.03)), Value(0.35)})}), TX(1841), Value(0.014)}; invoke(t32838, NM(117), SITE(21226), t32839, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2035(const Call& c) { (void)c;  return Value(f2035(c[0], c[1], c[2])); }
// col 79682
Value f2115(Value q2_20957, Value K2_20929) { Globals& G = *now_; 
return ({ const Value t34055[] = {K2_20929, q2_20957}; call(G.tarCol_2539, undefined, t34055, uint32_t(2)); });
}
// function 79739
Value w2127(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21008 = c.fn->held_()[0]; const double s0_21009 = num(c.fn->held_()[1]); const Value c2_20931 = c.fn->held_()[2]; const Value PX_20932 = c.fn->held_()[3]; const Value PY_20933 = c.fn->held_()[4]; const Value H7_20941 = c.fn->held_()[5];  const Value t34086 = listOf(c[0]); Value x_21010 = element(t34086, 0.0); Value o_21011 = element(t34086, 1.0); Value i_21012 = c[1]; 
Value X_21013 = add(x_21010, Value((({ double t34088 = (num(x_21010) - num(get(m3_21008, NM(60), SITE(21974)))); (t34088 < (({ Value t34087 = get(m3_21008, NM(129), SITE(21975)); (num(t34087) - num(get(m3_21008, NM(60), SITE(21976)))); }) / 2.0)); }) ? (-s0_21009) : s0_21009))); Value z_21014 = add(Value(G.OURS_289), o_21011);
(void)({ const Value t34089 = c2_20931; const Value t34090 = element(t34089, (truthy(i_21012) ? TX(257) : TX(258))); ({ const Value t34091[] = {({ const Value t34092[] = {X_21013, z_21014}; call(PX_20932, undefined, t34092, uint32_t(2)); }), ({ const Value t34093[] = {({ const Value t34094[] = {X_21013}; call(H7_20941, undefined, t34094, uint32_t(1)); }), z_21014}; call(PY_20933, undefined, t34093, uint32_t(2)); })}; call(t34090, t34089, t34091, uint32_t(2)); }); });
return undefined;
}
// some2 79988
Value f2157(Value f3_21249, bool uniform_21169, Value Q6_21160, Value M7_21161) { 
return (uniform_21169 ? ({ const Value t34439[] = {element(Q6_21160, 0.0)}; call(f3_21249, undefined, t34439, uint32_t(1)); }) : ({ const Value t34440 = Q6_21160; ({ const Value t34441[] = {Value(function(w2158, "", 2, {M7_21161, f3_21249}, 2))}; invoke(t34440, NM(73), SITE(22182), t34441, uint32_t(1)); }); }));
}
// side8 83050
Value f2307(Value j_22695, double way__22696, bool up6_22697, double k2_22688, double u0_22686, Value x02_22598, Box* SP_22124, Value Y2_22599, double u1_22687, Box* land2_22039, double i0_22596, double dx_22595, Value z_22594, double M_2_22657, Box* c2_22021, Value world_22023, double n3_22593, Value way4_22647, Value from4_22602, Box* PX_22057, Value z2_22610, Box* PY_22058, Value R6_22603, Box* f3_22042, Value R22_22612, double dx2_22611, double G22_22654, Box* carX_22052, Box* s2_22044, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* bot_22055) { Globals& G = *now_; 
if (!truthy(k2_22688)) {
return undefined;
}
Value A4_22698 = (truthy(u0_22686) ? f2304(j_22695, u0_22686, i0_22596, dx_22595, way4_22647, from4_22602, world_22023, n3_22593, x02_22598, SP_22124, PX_22057, z2_22610, Y2_22599, PY_22058, R6_22603, land2_22039, f3_22042, z_22594, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051) : listed({add(x02_22598, Value((num(j_22695) * num(SP_22124->v)))), element(Y2_22599, j_22695)})); Value E2_22699 = f2305(j_22695, u1_22687, k2_22688, R6_22603, land2_22039, n3_22593, f3_22042, i0_22596, way4_22647, dx_22595, M_2_22657, world_22023, bot_22055, z_22594, from4_22602, x02_22598, SP_22124, PX_22057, z2_22610, Y2_22599, PY_22058, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051); double wide4_22700 = std::fabs(({ Value t38051 = element(E2_22699, 0.0); (num(t38051) - num(element(A4_22698, 0.0))); })); double L__22701 = ({ const double t38053 = Jhypot(wide4_22700, ({ Value t38052 = element(E2_22699, 1.0); (num(t38052) - num(element(A4_22698, 1.0))); })); truthy(t38053) ? t38053 : 1.0; }); Value foot_2_22702 = ({ const Value t38054[] = {({ const Value t38055 = land2_22039->v; ({ const Value t38056[] = {Value((num(add(Value(i0_22596), j_22695)) * dx_22595)), z_22594}; invoke(t38055, NM(599), SITE(24318), t38056, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38054, uint32_t(3)); }); double gap__22703 = Jmax((2.2 * M_2_22657), (L__22701 / 24.0)); double t_22704 = std::ceil(((L__22701 / gap__22703) - 0.000001));
{ double g_22705 = 1.0;
for (; (g_22705 < t_22704); (g_22705 = (g_22705 + 1.0))) {
{
double G_2_22706 = (up6_22697 ? (t_22704 - g_22705) : g_22705); double v2_22707 = ((G_2_22706 * gap__22703) / L__22701); double in__22708 = Jmin(1.0, ((L__22701 / gap__22703) - G_2_22706));
(void)({ const Value t38058 = c2_22021->v; ({ const Value t38059[] = {({ Value t38062 = ({ const Value t38060[] = {element(A4_22698, 0.0), element(E2_22699, 0.0), Value(v2_22707)}; call(G.mix3_265, undefined, t38060, uint32_t(3)); }); add(t38062, Value(((((((in__22708 * way__22696) * k2_22688) * M_2_22657) * 1.5) * num(({ const Value t38061[] = {get(world_22023, NM(492), SITE(24319)), Value((1753.0 + n3_22593)), Value(((num(add(Value(i0_22596), j_22695)) * 8.0) + G_2_22706))}; call(G.hash_268, undefined, t38061, uint32_t(3)); }))) * (1.0 - (wide4_22700 / L__22701))))); }), Value(({ Value t38068 = ({ const Value t38063[] = {element(A4_22698, 1.0), element(E2_22699, 1.0), Value(v2_22707)}; call(G.mix3_265, undefined, t38063, uint32_t(3)); }); (num(t38068) - ({ double t38067 = ((((in__22708 * num(foot_2_22702)) * wide4_22700) / L__22701) * M_2_22657); (t38067 * ({ double t38066 = (1.4 + (2.6 * num(({ const Value t38064[] = {get(world_22023, NM(492), SITE(24320)), Value((1757.0 + n3_22593)), Value(((num(add(Value(i0_22596), j_22695)) * 8.0) + (G_2_22706 * 0.45)))}; call(G.noise_269, undefined, t38064, uint32_t(3)); })))); (t38066 + (1.2 * num(({ const Value t38065[] = {get(world_22023, NM(492), SITE(24321)), Value((1758.0 + n3_22593)), Value(((num(add(Value(i0_22596), j_22695)) * 8.0) + (G_2_22706 * 1.3)))}; call(G.noise_269, undefined, t38065, uint32_t(3)); })))); })); })); }))}; invoke(t38058, NM(276), SITE(24322), t38059, uint32_t(2)); }); });
}
} }
return undefined;
}
// H7 83164
Value f2317(double q2_22783, Box* PY_22058, Box* land2_22039, Value z_22768, Value z2_22770, double u_22776, Box* yh_22054, Box* H0_22051, Box* f3_22042, Box* dz_22034) { Globals& G = *now_; 
return ({ const Value t38165[] = {Value(f2572(({ const Value t38166 = land2_22039->v; ({ const Value t38167[] = {Value(q2_22783), z_22768}; invoke(t38166, NM(81), SITE(24394), t38167, uint32_t(2)); }); }), z_22768, yh_22054, H0_22051, f3_22042, dz_22034)), Value(f2572(({ const Value t38168 = land2_22039->v; ({ const Value t38169[] = {Value(q2_22783), z2_22770}; invoke(t38168, NM(81), SITE(24395), t38169, uint32_t(2)); }); }), z2_22770, yh_22054, H0_22051, f3_22042, dz_22034)), Value(u_22776)}; call(G.mix3_265, undefined, t38165, uint32_t(3)); });
}
// hem 83328
Value f2329(Value z_22885, Value world_22023, Box* land2_22039, Box* f3_22042, Box* dz_22034, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* right2_22056, Box* c2_22021, Box* PX_22057, Box* PY_22058, Box* tone3_22122, Box* frost_22112, Box* L5_22079, Box* yh_22054, Box* H0_22051, Box* snowy7_22111, Box* white2_22073, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
Value col_22886 = ({ Value t38426 = G.HEM_1492; element(t38426, get(get(world_22023, NM(104), SITE(24504)), NM(80), SITE(24505))); }); Value C7_22887 = ({ const Value t38428 = land2_22039->v; Value t38427 = get(t38428, NM(1533), SITE(24506)); if (!truthy(t38427)) { t38427 = construct(global(NM(679), SITE(24508)), nullptr, uint32_t(0)); set(t38428, NM(1533), t38427, SITE(24507)); } t38427; });
for (Walk t38429((less(z_22885, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_22885, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38429.next();) { Value zz_22888 = t38429.now();
{
double m3_22889 = (num(f3_22042->v) / num(add(zz_22888, dz_22034->v))); double w2_22890 = ((G.STEP7_2625 * num(zz_22888)) / num(f3_22042->v)); double W9_22891 = (w2_22890 * 24.0);
Value K2_22892 = ({ const Value t38430 = C7_22887; ({ const Value t38431[] = {zz_22888}; invoke(t38430, NM(75), SITE(24509), t38431, uint32_t(1)); }); });
if ((!truthy(K2_22892) || !equal(get(K2_22892, NM(4), SITE(24510)), Value(w2_22890)))) {
(void)({ const Value t38432 = C7_22887; ({ const Value t38433[] = {zz_22888, (K2_22892 = made(SHAPE(464), {Value(w2_22890), ({ const Value t38435 = ({ const Value t38434[] = {Value(64.0)}; construct(global(NM(1403), SITE(24511)), t38434, uint32_t(1)); }); ({ const Value t38436[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38435, NM(204), SITE(24512), t38436, uint32_t(1)); }); }), Value(array())}))}; invoke(t38432, NM(76), SITE(24513), t38433, uint32_t(2)); }); });
}
double a2_22893 = std::floor(((num(s2_22044->v) - (((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(24514)))) + 12.0) / m3_22889)) / W9_22891)); double b_22894 = std::floor((num(add(s2_22044->v, Value((((num(right2_22056->v) - num(carX_22052->v)) + 12.0) / m3_22889)))) / W9_22891));
{ Box* e_22895 = box(Value(0.0));
for (bool t38437 = false;; t38437 = true) { if (t38437) { e_22895 = box(e_22895->v); (e_22895->v = Value((num(e_22895->v) + 1.0)));
 } if (!less(e_22895->v, Value(2.0), 0)) break;
{
bool any2_22896 = false;
(void)({ const Value t38438 = c2_22021->v; invoke(t38438, NM(119), SITE(24515), nullptr, uint32_t(0)); });
{ double g_22897 = a2_22893;
for (; (g_22897 <= b_22894); (g_22897 = (g_22897 + 1.0))) {
{
double at19_22898 = double(i32(g_22897) & i32(63.0));
if (({ Value t38440 = element(get(K2_22892, NM(495), SITE(24516)), at19_22898); !equal(t38440, Value(g_22897)); })) {
{
(void)({ Value t38442 = get(K2_22892, NM(495), SITE(24517)); ({ const double t38441 = g_22897; put(t38442, Value(at19_22898), Value(t38441)); t38441; }); });
(void)({ Value t38444 = get(K2_22892, NM(296), SITE(24518)); ({ const Value t38443 = f2331(z_22885, zz_22888, (g_22897 * 24.0), w2_22890, m3_22889, world_22023, land2_22039); put(t38444, Value(at19_22898), t38443); t38443; }); });
}
}
Value o_22899 = element(get(K2_22892, NM(296), SITE(24519)), at19_22898);
if (truthy(lengthOf(({ Value t38445 = get(o_22899, NM(117), SITE(24520)); element(t38445, e_22895->v); }), SITE(24521)))) {
{
(void)(any2_22896 = true);
(void)({ const Value t38446[] = {c2_22021->v, ({ Value t38447 = get(o_22899, NM(302), SITE(24522)); element(t38447, e_22895->v); }), f2571(Value((g_22897 * W9_22891)), zz_22888, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(get(o_22899, NM(542), SITE(24523)), zz_22888, yh_22054, H0_22051, f3_22042, dz_22034)), Value(m3_22889)}; call(G.area4_2671, undefined, t38446, uint32_t(5)); });
}
}
}
} }
if (any2_22896) {
{
(void)({ Value t38454 = c2_22021->v; ({ const Value t38453 = ({ const Value t38448[] = {f2592(zz_22888, f2588(({ const Value t38449 = L5_22079->v; ({ const Value t38450[] = {({ const Value t38451 = col_22886; ({ const Value t38452[] = {Value(function(w2330, "", 1, {Value(reinterpret_cast<uint64_t>(e_22895), 0)}, 2))}; invoke(t38451, NM(16), SITE(24524), t38452, uint32_t(1)); }); })}; invoke(t38449, NM(193), SITE(24525), t38450, uint32_t(1)); }); }), Value(0.5), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t38448, uint32_t(1)); }); set(t38454, NM(27), t38453, SITE(24526)); t38453; }); });
(void)({ const Value t38455 = c2_22021->v; invoke(t38455, NM(204), SITE(24527), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// w2 84600
double f2426(double k2_23640, double m3_23499) { 
return ((3.4 - (2.5 * k2_23640)) * m3_23499);
}
// tone3 81941
Value f2592(Value z_24678, Value q2_24679, Box* ground8_22115, Box* L5_22079, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; if (missing(q2_24679)) q2_24679 = ground8_22115->v; 
return ({ const Value t43107[] = {q2_24679, get(L5_22079->v, NM(57), SITE(27227)), Value(f2591(z_24678, airy2_22120, L5_22079, st6_22024, here3_22049))}; call(G.mixc3_2555, undefined, t43107, uint32_t(3)); });
}
Value w2592(const Call& c) { (void)c; Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22024 = c.fn->held_()[3]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2592(c[0], c[1], ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)); }
// function 85274
Value w2671(const Call& c) { (void)c;     Value a2_25059 = c[0]; Value b_25060 = c[1]; 
return add(a2_25059, b_25060);
}
// piste 87770
Value f2723(Value K2_25325, Value i_25326, Value T6_25327) { Globals& G = *now_; 
const Value t43975 = K2_25325; needObject(t43975); Value c2_25328 = get(t43975, NM(186), SITE(27889)); Value css12_25329 = get(t43975, NM(555), SITE(27890)); Value L5_25330 = get(t43975, NM(207), SITE(27891)); Value R6_25331 = ({ const Value t43976[] = {i_25326}; call(G.runOf_2731, undefined, t43976, uint32_t(1)); }); Value white2_25332 = ({ const Value t43977[] = {K2_25325}; call(G.snowy_2718, undefined, t43977, uint32_t(1)); }); Value zs_25333 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_25335 = f2724((-1.0), zs_25333, K2_25325, R6_25331); Value r4_25336 = f2724(1.0, zs_25333, K2_25325, R6_25331);
if ((({ Value t43982 = ({ const Value t43978 = global(NM(14), SITE(27892)); ({ Arr* t43979 = array(1); spread(t43979, ({ const Value t43980 = l_25335; ({ const Value t43981[] = {Value(function(w2726, "", 1, {}, 2))}; invoke(t43980, NM(16), SITE(27893), t43981, uint32_t(1)); }); })); const Value t43979r = invoke(t43978, NM(134), SITE(27894), t43979->a, uint32_t(t43979->n)); keep(t43979); t43979r; }); }); less(t43982, add(get(K2_25325, NM(595), SITE(27895)), Value(60.0)), 1); }) || ({ Value t43987 = ({ const Value t43983 = global(NM(14), SITE(27896)); ({ Arr* t43984 = array(1); spread(t43984, ({ const Value t43985 = r4_25336; ({ const Value t43986[] = {Value(function(w2727, "", 1, {}, 2))}; invoke(t43985, NM(16), SITE(27897), t43986, uint32_t(1)); }); })); const Value t43984r = invoke(t43983, NM(130), SITE(27898), t43984->a, uint32_t(t43984->n)); keep(t43984); t43984r; }); }); less(t43987, Value((num(get(get(K2_25325, NM(476), SITE(27899)), NM(7), SITE(27900))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t43988(listed({l_25335, r4_25336})); t43988.next();) { Value q2_25346 = t43988.now();
{ double n3_25347 = 1.0;
for (; ({ double t43990 = n3_25347; less(Value(t43990), lengthOf(q2_25346, SITE(27901)), 0); }); (n3_25347 = (n3_25347 + 1.0))) {
(void)({ Value t43993 = element(q2_25346, n3_25347); ({ const double t43992 = ({ Value t43991 = element(element(q2_25346, n3_25347), 1.0); Jmin(num(t43991), (num(element(element(q2_25346, (n3_25347 - 1.0)), 1.0)) - 0.3)); }); put(t43993, Value(1.0), Value(t43992)); t43992; }); });
} }
}
(void)({ const Value t43994 = c2_25328; invoke(t43994, NM(119), SITE(27902), nullptr, uint32_t(0)); });
(void)({ const Value t43995 = l_25335; ({ const Value t43996[] = {Value(function(w2728, "", 2, {c2_25328}, 2))}; invoke(t43995, NM(21), SITE(27903), t43996, uint32_t(1)); }); });
(void)({ const Value t43999 = ({ const Value t43998 = ({ const Value t43997 = r4_25336; invoke(t43997, NM(74), SITE(27904), nullptr, uint32_t(0)); }); invoke(t43998, NM(59), SITE(27905), nullptr, uint32_t(0)); }); ({ const Value t44000[] = {Value(function(w2729, "", 1, {c2_25328}, 2))}; invoke(t43999, NM(21), SITE(27906), t44000, uint32_t(1)); }); });
(void)({ const Value t44001 = c2_25328; invoke(t44001, NM(277), SITE(27907), nullptr, uint32_t(0)); });
Value g_25337 = ({ const Value t44002 = c2_25328; ({ const Value t44003[] = {Value(0.0), element(element(l_25335, 0.0), 1.0), Value(0.0), element(({ const Value t44004 = l_25335; ({ const Value t44005[] = {Value((-1.0))}; invoke(t44004, NM(81), SITE(27908), t44005, uint32_t(1)); }); }), 1.0)}; invoke(t44002, NM(301), SITE(27909), t44003, uint32_t(4)); }); }); Value a2_25338 = (truthy(white2_25332) ? ({ const Value t44006 = K2_25325; ({ const Value t44007[] = {get(L5_25330, NM(104), SITE(27910)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_25330, NM(576), SITE(27911))))))}; invoke(t44006, NM(556), SITE(27912), t44007, uint32_t(3)); }); }) : ({ const Value t44008 = L5_25330; ({ const Value t44009[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t44008, NM(193), SITE(27913), t44009, uint32_t(1)); }); })); Value b_25339 = (truthy(white2_25332) ? ({ const Value t44010 = K2_25325; ({ const Value t44011[] = {a2_25338, get(L5_25330, NM(579), SITE(27914)), Value(0.35)}; invoke(t44010, NM(556), SITE(27915), t44011, uint32_t(3)); }); }) : ({ const Value t44012 = K2_25325; ({ const Value t44013[] = {({ const Value t44014 = L5_25330; ({ const Value t44015[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t44014, NM(193), SITE(27916), t44015, uint32_t(1)); }); }), get(L5_25330, NM(579), SITE(27917)), Value(0.3)}; invoke(t44012, NM(556), SITE(27918), t44013, uint32_t(3)); }); }));
(void)({ const Value t44016 = g_25337; ({ const Value t44017[] = {Value(0.0), ({ const Value t44018[] = {({ const Value t44019 = K2_25325; ({ const Value t44020[] = {a2_25338, get(L5_25330, NM(104), SITE(27919)), Value((truthy(white2_25332) ? 0.0 : (0.3 * (1.0 - num(get(L5_25330, NM(576), SITE(27920)))))))}; invoke(t44019, NM(556), SITE(27921), t44020, uint32_t(3)); }); })}; call(css12_25329, undefined, t44018, uint32_t(1)); })}; invoke(t44016, NM(45), SITE(27922), t44017, uint32_t(2)); }); });
(void)({ const Value t44021 = g_25337; ({ const Value t44022[] = {Value(1.0), ({ const Value t44023[] = {({ const Value t44024 = K2_25325; ({ const Value t44025[] = {b_25339, get(L5_25330, NM(104), SITE(27923)), Value((truthy(white2_25332) ? 0.0 : (0.3 * (1.0 - num(get(L5_25330, NM(576), SITE(27924)))))))}; invoke(t44024, NM(556), SITE(27925), t44025, uint32_t(3)); }); })}; call(css12_25329, undefined, t44023, uint32_t(1)); })}; invoke(t44021, NM(45), SITE(27926), t44022, uint32_t(2)); }); });
(void)({ const Value t44026 = g_25337; set(c2_25328, NM(27), t44026, SITE(27927)); t44026; });
(void)({ const Value t44027 = c2_25328; invoke(t44027, NM(204), SITE(27928), nullptr, uint32_t(0)); });
if (truthy(white2_25332)) {
{
(void)({ const Value t44028 = c2_25328; invoke(t44028, NM(119), SITE(27929), nullptr, uint32_t(0)); });
{ Box* u_25351 = box(Value((-3.0)));
for (bool t44029 = false;; t44029 = true) { if (t44029) { u_25351 = box(u_25351->v); (u_25351->v = Value((num(u_25351->v) + 1.0)));
 } if (!less(u_25351->v, Value(3.0), 2)) break;
(void)({ const Value t44032 = ({ const Value t44030 = zs_25333; ({ const Value t44031[] = {Value(0.0), Value(9.0)}; invoke(t44030, NM(74), SITE(27930), t44031, uint32_t(2)); }); }); ({ const Value t44033[] = {Value(function(w2730, "", 2, {R6_25331, Value(reinterpret_cast<uint64_t>(u_25351), 0), c2_25328, K2_25325}, 2))}; invoke(t44032, NM(21), SITE(27931), t44033, uint32_t(1)); }); });
} }
(void)({ const Value t44037 = ({ const Value t44034[] = {({ const Value t44035 = K2_25325; ({ const Value t44036[] = {get(L5_25330, NM(104), SITE(27932)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_25330, NM(576), SITE(27933))))))}; invoke(t44035, NM(556), SITE(27934), t44036, uint32_t(3)); }); }), Value(0.3)}; call(css12_25329, undefined, t44034, uint32_t(2)); }); set(c2_25328, NM(289), t44037, SITE(27935)); t44037; });
(void)({ const double t44038 = 0.8; set(c2_25328, NM(290), Value(t44038), SITE(27936)); t44038; });
(void)({ const Value t44039 = c2_25328; invoke(t44039, NM(291), SITE(27937), nullptr, uint32_t(0)); });
}
}
for (Walk t44040(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t44040.next();) { Value z_25355 = t44040.now();
for (Walk t44041(listed({Value((-1.0)), Value(1.0)})); t44041.next();) { Value d_25356 = t44041.now();
{
Value P15_25357 = ({ const Value t44042[] = {K2_25325, ({ Value t44047 = ({ const Value t44043 = R6_25331; ({ const Value t44044[] = {z_25355}; invoke(t44043, NM(477), SITE(27938), t44044, uint32_t(1)); }); }); add(t44047, Value((num(d_25356) * ((num(({ const Value t44045 = R6_25331; ({ const Value t44046[] = {z_25355}; invoke(t44045, NM(4), SITE(27939), t44046, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_25355, get(i_25326, NM(492), SITE(27940))}; call(G.at7_2717, undefined, t44042, uint32_t(4)); });
(void)({ const Value t44048 = P15_25357; ({ const Value t44049[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_25332) ? (less(d_25356, Value(0.0), 1) ? G.RED10_2712 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_25357, NM(302), SITE(27941))))))}; invoke(t44048, NM(210), SITE(27942), t44049, uint32_t(3)); }); });
}
}
}
bool lateRun_25340 = (Jmod(Jmod(num(({ Value t44050 = get(get(K2_25325, NM(500), SITE(27943)), NM(629), SITE(27944)); add(t44050, Value(double(i32((num(get(get(K2_25325, NM(268), SITE(27945)), NM(174), SITE(27946))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_25341 = (((less(get(L5_25330, NM(65), SITE(27947)), Value(0.3), 1) && lateRun_25340) && less(get(K2_25325, NM(488), SITE(27948)), Value(16.0), 1)) && less(get(K2_25325, NM(488), SITE(27949)), Value(21.6), 0));
if (truthy(({ const Value t44051 = white2_25332; !truthy(t44051) ? t44051 : Value(night11_25341); }))) {
for (Walk t44052(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t44052.next();) { Value z_25358 = t44052.now();
{
Value P15_25359 = ({ const Value t44053[] = {K2_25325, Value((({ Value t44058 = ({ const Value t44054 = R6_25331; ({ const Value t44055[] = {z_25358}; invoke(t44054, NM(477), SITE(27950), t44055, uint32_t(1)); }); }); (num(t44058) - (num(({ const Value t44056 = R6_25331; ({ const Value t44057[] = {z_25358}; invoke(t44056, NM(4), SITE(27951), t44057, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_25358, Value(3.0)}; call(G.at7_2717, undefined, t44053, uint32_t(4)); });
(void)({ const Value t44059 = P15_25359; ({ const Value t44060[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t44059, NM(210), SITE(27952), t44060, uint32_t(3)); }); });
(void)({ const Value t44061 = P15_25359; ({ const Value t44062[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t44061, NM(133), SITE(27953), t44062, uint32_t(5)); }); });
(void)({ const Value t44063 = P15_25359; ({ const Value t44064[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t44063, NM(572), SITE(27954), t44064, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t44066 = ({ const Value t44065 = white2_25332; !truthy(t44065) ? t44065 : Value(less(get(L5_25330, NM(65), SITE(27955)), Value(0.3), 1)); }); !truthy(t44066) ? t44066 : Value(!night11_25341); }))) {
{
Value a3_25360 = ({ const Value t44067[] = {K2_25325, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_1164, undefined, t44067, uint32_t(4)); }); double z_25361 = (150.0 + ((130.0 * num(add(get(a3_25360, NM(7), SITE(27956)), Value(1.0)))) / 2.0)); Value P15_25362 = ({ const Value t44068[] = {K2_25325, add(({ const Value t44069 = R6_25331; ({ const Value t44070[] = {Value(z_25361)}; invoke(t44069, NM(477), SITE(27957), t44070, uint32_t(1)); }); }), Value(6.0)), Value(z_25361)}; call(G.at7_2717, undefined, t44068, uint32_t(3)); });
(void)({ const Value t44071 = P15_25362; ({ const Value t44072[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED10_2712}; invoke(t44071, NM(476), SITE(27958), t44072, uint32_t(5)); }); });
(void)({ const Value t44073 = P15_25362; ({ const Value t44074[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t44073, NM(476), SITE(27959), t44074, uint32_t(5)); }); });
(void)({ const Value t44075 = P15_25362; ({ const Value t44076[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t44075, NM(476), SITE(27960), t44076, uint32_t(5)); }); });
(void)({ const Value t44077 = P15_25362; ({ const Value t44078[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t44077, NM(133), SITE(27961), t44078, uint32_t(5)); }); });
(void)({ const Value t44079 = P15_25362; ({ const Value t44080[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t44079, NM(572), SITE(27962), t44080, uint32_t(5)); }); });
}
}
if (truthy(white2_25332)) {
{
if ((less(get(L5_25330, NM(630), SITE(27963)), Value(0.0), 1) || night11_25341)) {
{ Box* j_25363 = box(Value(15.0));
for (bool t44081 = false;; t44081 = true) { if (t44081) { j_25363 = box(j_25363->v); (j_25363->v = Value((num(j_25363->v) - 1.0)));
 } if (!less(j_25363->v, Value(0.0), 3)) break;
{
double u_25365 = Jmod(num(({ double t44083 = ({ Value t44082 = get(K2_25325, NM(502), SITE(27964)); (num(t44082) / (40.0 + (26.0 * num(f2731(1.0, i_25326, j_25363))))); }); add(Value(t44083), f2731(2.0, i_25326, j_25363)); })), 1.0); double z_25366 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_25365)))); double f3_25367 = ({ double t44085 = ({ Value t44084 = get(K2_25325, NM(502), SITE(27965)); (num(t44084) * (1.1 + (0.5 * num(f2731(3.0, i_25326, j_25363))))); }); (t44085 + (6.0 * num(f2731(4.0, i_25326, j_25363)))); }); Value w_25368 = ({ const Value t44086 = R6_25331; ({ const Value t44087[] = {Value(z_25366)}; invoke(t44086, NM(4), SITE(27966), t44087, uint32_t(1)); }); }); Value X_25369 = ({ Value t44090 = ({ const Value t44088 = R6_25331; ({ const Value t44089[] = {Value(z_25366)}; invoke(t44088, NM(477), SITE(27967), t44089, uint32_t(1)); }); }); add(t44090, Value((num(w_25368) * ((0.22 * std::sin(f3_25367)) + (0.22 * (num(f2731(5.0, i_25326, j_25363)) - 0.5)))))); }); double m3_25370 = ({ Value t44091 = get(K2_25325, NM(116), SITE(27968)); (num(t44091) / num(add(Value(z_25366), get(K2_25325, NM(587), SITE(27969))))); }); double s2_25371 = ((1.72 * m3_25370) * (less(f2731(6.0, i_25326, j_25363), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_25371 < 1.6)) {
continue;
}
Value x_25372 = ({ const Value t44092 = K2_25325; ({ const Value t44093[] = {X_25369, Value(z_25366)}; invoke(t44092, NM(592), SITE(27970), t44093, uint32_t(2)); }); }); Value y_25373 = ({ const Value t44094 = K2_25325; ({ const Value t44095[] = {({ const Value t44096 = get(K2_25325, NM(104), SITE(27971)); ({ const Value t44097[] = {X_25369, Value(z_25366)}; invoke(t44096, NM(81), SITE(27972), t44097, uint32_t(2)); }); }), Value(z_25366)}; invoke(t44094, NM(593), SITE(27973), t44095, uint32_t(2)); }); }); double lean6_25374 = std::cos(f3_25367);
if (((s2_25371 > 5.0) && (std::fabs(lean6_25374) < 0.55))) {
(void)({ double t44098 = (num(x_25372) - ((Jsign(std::sin(f3_25367)) * s2_25371) * 0.3)); double t44099 = (num(y_25373) - (s2_25371 * 0.08)); Value t44100 = listed({Value(236.0), Value(240.0), Value(244.0)}); f425(c2_25328, Value(t44098), Value(t44099), (s2_25371 * 0.22), t44100, Value(0.4), j_25363->v); });
}
(void)({ const Value t44101[] = {K2_25325, x_25372, y_25373, Value(s2_25371), Value(lean6_25374), ({ const Value t44102[] = {({ const Value t44103 = L5_25330; ({ const Value t44104[] = {({ const Value t44105[] = {({ Value t44107 = G.SUITS2_2715; element(t44107, Jmod(num(({ Value t44106 = j_25363->v; add(t44106, get(i_25326, NM(492), SITE(27974))); })), 9.0)); })}; call(G.hex6_2733, undefined, t44105, uint32_t(1)); })}; invoke(t44103, NM(193), SITE(27975), t44104, uint32_t(1)); }); })}; call(css12_25329, undefined, t44102, uint32_t(1)); }), Value(less(f2731(7.0, i_25326, j_25363), Value(0.3), 0))}; call(G.rider3_2732, undefined, t44101, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t44108 = c2_25328; invoke(t44108, NM(119), SITE(27976), nullptr, uint32_t(0)); });
{ double n3_25376 = 0.0;
for (; (n3_25376 <= 60.0); (n3_25376 = (n3_25376 + 1.0))) {
{
double z_25377 = (95.0 * std::exp(((std::log(5.0) * n3_25376) / 60.0))); Value X_25378 = ({ Value t44115 = ({ const Value t44110 = R6_25331; ({ const Value t44111[] = {Value(z_25377)}; invoke(t44110, NM(477), SITE(27977), t44111, uint32_t(1)); }); }); add(t44115, Value(({ double t44114 = (num(({ const Value t44112 = R6_25331; ({ const Value t44113[] = {Value(z_25377)}; invoke(t44112, NM(4), SITE(27978), t44113, uint32_t(1)); }); })) * 0.36); (t44114 * std::sin((n3_25376 * 0.62))); }))); });
(void)({ const Value t44116 = c2_25328; const Value t44117 = element(t44116, (truthy(n3_25376) ? TX(257) : TX(258))); ({ const Value t44118[] = {({ const Value t44119 = K2_25325; ({ const Value t44120[] = {X_25378, Value(z_25377)}; invoke(t44119, NM(592), SITE(27979), t44120, uint32_t(2)); }); }), ({ const Value t44121 = K2_25325; ({ const Value t44122[] = {({ const Value t44123 = get(K2_25325, NM(104), SITE(27980)); ({ const Value t44124[] = {X_25378, Value(z_25377)}; invoke(t44123, NM(81), SITE(27981), t44124, uint32_t(2)); }); }), Value(z_25377)}; invoke(t44121, NM(593), SITE(27982), t44122, uint32_t(2)); }); })}; call(t44117, t44116, t44118, uint32_t(2)); }); });
}
} }
(void)({ const Value t44127 = ({ const Value t44125 = T6_25327; ({ const Value t44126[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t44125, NM(559), SITE(27983), t44126, uint32_t(1)); }); }); set(c2_25328, NM(289), t44127, SITE(27984)); t44127; });
(void)({ const double t44128 = 2.2; set(c2_25328, NM(290), Value(t44128), SITE(27985)); t44128; });
(void)({ const Value t44129 = TX(225); set(c2_25328, NM(303), t44129, SITE(27986)); t44129; });
(void)({ const Value t44130 = c2_25328; invoke(t44130, NM(291), SITE(27987), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44132 = ({ const Value t44131[] = {K2_25325}; call(G.out3_2719, undefined, t44131, uint32_t(1)); }); !truthy(t44132) ? t44132 : Value(less(get(L5_25330, NM(630), SITE(27988)), Value(0.0), 1)); }))) {
{ double j_25379 = 0.0;
for (; (j_25379 < 5.0); (j_25379 = (j_25379 + 1.0))) {
{
double u_25380 = Jmod(({ double t44136 = (num(get(K2_25325, NM(502), SITE(27989))) / 48.0); (t44136 + (({ double t44135 = j_25379; (t44135 + (0.8 * num(({ const Value t44134[] = {Value(j_25379), get(i_25326, NM(492), SITE(27990))}; call(G.hash_268, undefined, t44134, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_25381 = (60.0 * (1.0 - u_25380)); double z_25382 = (95.0 * std::exp(((std::log(5.0) * n3_25381) / 60.0))); Value X_25383 = ({ Value t44141 = ({ const Value t44137 = R6_25331; ({ const Value t44138[] = {Value(z_25382)}; invoke(t44137, NM(477), SITE(27991), t44138, uint32_t(1)); }); }); add(t44141, Value(((num(({ const Value t44139 = R6_25331; ({ const Value t44140[] = {Value(z_25382)}; invoke(t44139, NM(4), SITE(27992), t44140, uint32_t(1)); }); })) * 0.36) * std::sin((n3_25381 * 0.62))))); }); Value P15_25384 = ({ const Value t44142[] = {K2_25325, X_25383, Value(z_25382), Value(j_25379)}; call(G.at7_2717, undefined, t44142, uint32_t(4)); }); double dir_25385 = ((std::cos((n3_25381 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_25386 = ((std::fabs(std::sin((n3_25381 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_25384, NM(302), SITE(27993)), Value(1.1), 0)) {
continue;
}
for (Walk t44143(listed({Value((-0.55)), Value(0.55)})); t44143.next();) { Value b2_25387 = t44143.now();
(void)({ const Value t44144 = P15_25384; ({ const Value t44145[] = {b2_25387, Value((0.36 + f3_25386)), Value(0.34), null}; invoke(t44144, NM(349), SITE(27994), t44145, uint32_t(4)); }); });
}
(void)({ const Value t44146 = P15_25384; ({ const Value t44147[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_25386))}), listed({Value((-0.1)), Value((0.85 + f3_25386))}), listed({Value(0.4), Value((0.9 + f3_25386))}), listed({Value(0.55), Value((0.36 + f3_25386))})})}), ({ Value t44148 = G.SUITS__2730; element(t44148, Jmod(j_25379, 6.0)); }), Value(1.2)}; invoke(t44146, NM(210), SITE(27995), t44147, uint32_t(3)); }); });
(void)({ const Value t44149 = P15_25384; ({ const Value t44150[] = {Value((-0.2)), Value((0.95 + f3_25386)), Value((0.25 * dir_25385)), Value((1.5 + f3_25386)), Value(0.36), ({ Value t44151 = G.SUITS__2730; element(t44151, Jmod((j_25379 + 2.0), 6.0)); })}; invoke(t44149, NM(563), SITE(27996), t44150, uint32_t(6)); }); });
(void)({ const Value t44152 = P15_25384; ({ const Value t44153[] = {Value((0.34 * dir_25385)), Value((1.72 + f3_25386)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t44152, NM(349), SITE(27997), t44153, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2723(const Call& c) { (void)c;  return Value(f2723(c[0], c[1], c[2])); }
// full 88350
Value f2748(double X_25470, Value items_25442) { 
return ({ const Value t44378 = items_25442; ({ const Value t44379[] = {Value(function(w2749, "", 1, {Value(X_25470)}, 2))}; invoke(t44378, NM(73), SITE(28154), t44379, uint32_t(1)); }); });
}
// function 90078
Value w2782(const Call& c) { (void)c;   const Value K2_25673 = c.fn->held_()[0]; const Value n3_25674 = c.fn->held_()[1]; const Value z_25675 = c.fn->held_()[2]; const Value i0_25676 = c.fn->held_()[3]; const Value N8_25677 = c.fn->held_()[4]; const Value x02_25678 = c.fn->held_()[5]; const Value SP_25680 = c.fn->held_()[6]; const Value Y_25681 = c.fn->held_()[7];   
return f2774(K2_25673, n3_25674, z_25675, i0_25676, N8_25677, x02_25678, SP_25680, Y_25681);
}
// function 91557
Value w2822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_25946 = c.fn->held_()[0]; const double bare6_25943 = num(c.fn->held_()[1]);  Value v_25947 = c[0]; Value i_25948 = c[1]; 
return ({ const Value t45400[] = {v_25947, element(w_25946, i_25948), Value(bare6_25943)}; call(G.mix3_265, undefined, t45400, uint32_t(3)); });
}
// function 91625
Value w2831(const Call& c) { (void)c;     Value R6_26009 = c[0]; 
return Value((truthy(get(R6_26009, NM(48), SITE(28842))) ? 1.0 : 0.0));
}
// r4 91932
Value f2860(double n3_26268, double s2_26258) { Globals& G = *now_; 
return ({ const Value t45990[] = {Value(s2_26258), Value(n3_26268)}; call(G.hash_268, undefined, t45990, uint32_t(2)); });
}
// function 96985
Value w2956(const Call& c) { (void)c;   const double Xa_26902 = num(c.fn->held_()[0]); const Value Xb_26903 = c.fn->held_()[1];  Value q3_26917 = c[0]; 
return Value((((equal(get(q3_26917, NM(83), SITE(29993)), TX(492)) && !truthy(get(q3_26917, NM(484), SITE(29994)))) && less(get(q3_26917, NM(101), SITE(29995)), Value(Xa_26902), 1)) && less(get(q3_26917, NM(103), SITE(29996)), Xb_26903, 0)));
}
// tinhouse 97720
Value w2970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26973 = c[0]; Value P15_26974 = c[1]; Value mat5_26975 = c[2]; Value s2_26976 = c[3]; Value t47551 = c[4]; if (t47551.undef()) t47551 = Value(object()); const Value t47552 = t47551; needObject(t47552); Value t47553 = get(t47552, NM(7), SITE(30049)); if (t47553.undef()) t47553 = Value(0.0); Value x_26977 = t47553; Value t47554 = get(t47552, NM(4), SITE(30050)); if (t47554.undef()) t47554 = Value(7.0); Value w_26978 = t47554; Value t47555 = get(t47552, NM(140), SITE(30051)); if (t47555.undef()) t47555 = Value(2.6); Value h4_26979 = t47555; Value t47556 = get(t47552, NM(621), SITE(30052)); if (t47556.undef()) t47556 = ({ Value t47558 = G.STRONG_3088; element(t47558, double(i32((num(({ const Value t47557[] = {s2_26976, Value(1.0)}; call(G.hash_268, undefined, t47557, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_26980 = t47556; Value roof6_26981 = get(t47552, NM(565), SITE(30053)); Value t47559 = get(t47552, NM(66), SITE(30054)); if (t47559.undef()) t47559 = Value(0.0); Value lit8_26982 = t47559; Value t47560 = get(t47552, NM(1661), SITE(30055)); if (t47560.undef()) t47560 = Value(less(({ const Value t47561[] = {s2_26976, Value(2.0)}; call(G.hash_268, undefined, t47561, uint32_t(2)); }), Value(0.5), 0)); Value veranda_26983 = t47560; 
Value rc_26985 = ({ const Value t47563 = roof6_26981; truthy(t47563) ? t47563 : ({ Value t47562 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47562, double(i32((num(f2971(3.0, s2_26976)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47564 = P15_26974; ({ const Value t47565[] = {x_26977, Value(0.0), w_26978, h4_26979, ({ const Value t47566[] = {wall6_26980}; call(mat5_26975, undefined, t47566, uint32_t(1)); })}; invoke(t47564, NM(476), SITE(30056), t47565, uint32_t(5)); }); });
if (truthy(({ const Value t47567[] = {P15_26974}; call(G.all2_3092, undefined, t47567, uint32_t(1)); }))) {
(void)({ const Value t47568 = P15_26974; ({ const Value t47569[] = {x_26977, Value(0.0), w_26978, Value(0.45), ({ const Value t47570 = K2_26973; ({ const Value t47571[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47570, NM(555), SITE(30057), t47571, uint32_t(2)); }); }), Value(false)}; invoke(t47568, NM(476), SITE(30058), t47569, uint32_t(6)); }); });
}
(void)f2972((num(w_26978) * 0.12), 11.0, K2_26973, P15_26974, x_26977, mat5_26975, s2_26976, lit8_26982);
if (less(w_26978, Value(6.0), 1)) {
(void)f2972((num(w_26978) * 0.72), 12.0, K2_26973, P15_26974, x_26977, mat5_26975, s2_26976, lit8_26982);
}
(void)({ const Value t47572 = P15_26974; ({ const Value t47573[] = {add(x_26977, Value((num(w_26978) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47574[] = {({ Value t47575 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47575, double(i32((num(f2971(5.0, s2_26976)) * 3.0)) | i32(0.0))); })}; call(mat5_26975, undefined, t47574, uint32_t(1)); })}; invoke(t47572, NM(476), SITE(30059), t47573, uint32_t(5)); }); });
(void)({ const Value t47576 = P15_26974; ({ const Value t47577[] = {listed({listed({Value((num(x_26977) - 0.4)), Value((num(h4_26979) - 0.05))}), listed({add(x_26977, Value(0.5)), add(h4_26979, Value(1.15))}), listed({Value((num(add(x_26977, w_26978)) - 0.5)), add(h4_26979, Value(1.15))}), listed({add(add(x_26977, w_26978), Value(0.4)), Value((num(h4_26979) - 0.05))})}), ({ const Value t47578[] = {rc_26985}; call(mat5_26975, undefined, t47578, uint32_t(1)); })}; invoke(t47576, NM(562), SITE(30060), t47577, uint32_t(2)); }); });
if (truthy(({ const Value t47579[] = {P15_26974}; call(G.all2_3092, undefined, t47579, uint32_t(1)); }))) {
{
Value l_26990 = Value(array());
{ double a2_26991 = 1.0;
for (; less(Value(a2_26991), w_26978, 0); (void)(a2_26991 = (a2_26991 + 0.7))) {
(void)({ const Value t47581 = l_26990; ({ const Value t47582[] = {listed({listed({add(x_26977, Value(a2_26991)), h4_26979}), listed({add(x_26977, ({ const Value t47583[] = {Value(0.5), Value((num(w_26978) - 0.5)), Value((a2_26991 / num(w_26978)))}; call(G.mix3_265, undefined, t47583, uint32_t(3)); })), add(h4_26979, Value(1.1))})})}; invoke(t47581, NM(2), SITE(30061), t47582, uint32_t(1)); }); });
} }
(void)({ const Value t47584 = P15_26974; ({ const Value t47585[] = {l_26990, ({ const Value t47586 = K2_26973; ({ const Value t47587[] = {G.BLACK10_3087, Value(0.17)}; invoke(t47586, NM(555), SITE(30062), t47587, uint32_t(2)); }); }), Value(0.6)}; invoke(t47584, NM(210), SITE(30063), t47585, uint32_t(3)); }); });
if (less(f2971(6.0, s2_26976), Value(0.5), 0)) {
(void)({ const Value t47588 = P15_26974; ({ const Value t47589[] = {listed({listed({add(x_26977, Value((num(w_26978) * 0.3))), add(h4_26979, Value(0.5))}), listed({add(x_26977, Value((num(w_26978) * 0.34))), add(h4_26979, Value(0.85))}), listed({add(x_26977, Value((num(w_26978) * 0.46))), add(h4_26979, Value(0.8))}), listed({add(x_26977, Value((num(w_26978) * 0.42))), add(h4_26979, Value(0.45))})}), ({ const Value t47590 = K2_26973; ({ const Value t47591[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47590, NM(555), SITE(30064), t47591, uint32_t(2)); }); }), Value(false)}; invoke(t47588, NM(562), SITE(30065), t47589, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_26983)) {
{
(void)({ const Value t47592 = P15_26974; ({ const Value t47593[] = {listed({listed({Value((num(x_26977) - 0.3)), Value((num(h4_26979) - 0.3))}), listed({add(x_26977, Value(0.1)), add(h4_26979, Value(0.15))}), listed({Value((num(add(x_26977, w_26978)) - 0.1)), add(h4_26979, Value(0.15))}), listed({add(add(x_26977, w_26978), Value(0.3)), Value((num(h4_26979) - 0.3))})}), ({ const Value t47594[] = {rc_26985}; call(mat5_26975, undefined, t47594, uint32_t(1)); })}; invoke(t47592, NM(562), SITE(30066), t47593, uint32_t(2)); }); });
(void)({ const Value t47595 = P15_26974; ({ const Value t47596[] = {({ const Value t47597 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47598[] = {Value(function(w2973, "", 1, {x_26977, w_26978, h4_26979}, 2))}; invoke(t47597, NM(16), SITE(30067), t47598, uint32_t(1)); }); }), ({ const Value t47599[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_26975, undefined, t47599, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_26974, NM(302), SITE(30068))))))}; invoke(t47595, NM(210), SITE(30069), t47596, uint32_t(3)); }); });
}
}
return undefined;
}
// name 99329
Value f3000(double y_27187, double h4_27188, Value on14_27189, Value P15_27170, Value word5_27179, double W9_27182, Value K2_27169, Value lit8_27176) { Globals& G = *now_; 
return ({ const Value t48069 = P15_27170; ({ const Value t48070[] = {word5_27179, Value((W9_27182 / 2.0)), Value(y_27187), ({ const Value t48071[] = {word5_27179, Value((W9_27182 * 0.86)), Value(h4_27188)}; call(G.fitOf_1007, undefined, t48071, uint32_t(3)); }), ({ const Value t48072 = K2_27169; ({ const Value t48073[] = {(f2999(on14_27189) ? ({ const Value t48074 = K2_27169; ({ const Value t48075[] = {G.WHITE12_3085, G.WARM13_3086, Value((0.2 * num(lit8_27176)))}; invoke(t48074, NM(556), SITE(30337), t48075, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48076 = get(get(K2_27169, NM(207), SITE(30338)), NM(576), SITE(30339)); Jmax(num(t48076), (0.6 * num(lit8_27176))); }))))}; invoke(t48072, NM(555), SITE(30340), t48073, uint32_t(2)); }); })}; invoke(t48069, NM(39), SITE(30341), t48070, uint32_t(5)); }); });
}
// function 101337
Value w3111(const Call& c) { (void)c;   const Value tall2_28052 = c.fn->held_()[0];  Value q2_28074 = c[0]; 
return Value(({ Value t49912 = element(q2_28074, 2.0); less(t49912, Value((num(element(tall2_28052, 0.0)) * 0.5)), 1); }));
}
// r4 103020
Value f3147(Value n3_28371, Value world_28348, Box* i_28367) { Globals& G = *now_; 
return ({ const Value t50477[] = {get(world_28348, NM(492), SITE(31811)), add(Value(2100.0), n3_28371), i_28367->v}; call(G.hash_268, undefined, t50477, uint32_t(3)); });
}
Value w3147(const Call& c) { (void)c; const Value world_28348 = c.fn->held_()[0]; Box* i_28367 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3147(c[0], world_28348, i_28367)); }
// b 103367
Value f3156(double y02_28489, double y12_28490, double k_28491, Value P15_28471, double a2_28472, double w_28483, Value h4_28473, Value body3_28482, bool fine2_28478) { 
return ({ const Value t50798 = P15_28471; ({ const Value t50799[] = {listed({listed({Value((a2_28472 - (w_28483 * k_28491))), Value((num(h4_28473) * y02_28489))}), listed({Value((a2_28472 - (w_28483 * k_28491))), Value((num(h4_28473) * y12_28490))}), listed({Value((a2_28472 + (w_28483 * k_28491))), Value((num(h4_28473) * y12_28490))}), listed({Value((a2_28472 + (w_28483 * k_28491))), Value((num(h4_28473) * y02_28489))})}), body3_28482, Value(fine2_28478)}; invoke(t50798, NM(562), SITE(31973), t50799, uint32_t(3)); }); });
}
// function 103518
Value w3174(const Call& c) { (void)c;     Value q2_28645 = c[0]; 
return ({ const Value t51063 = get(q2_28645, NM(1695), SITE(32151)); truthy(t51063) ? t51063 : Value(0.0); });
}
// function 103922
Value w3208(const Call& c) { (void)c;   const Value s2_28928 = c.fn->held_()[0];  Value q2_28952 = c[0]; 
return Value(((equal(get(q2_28952, NM(83), SITE(32495)), TX(492)) && less(Value((num(get(q2_28952, NM(103), SITE(32496))) - 900.0)), s2_28928, 0)) && less(add(get(q2_28952, NM(101), SITE(32497)), Value(900.0)), s2_28928, 1)));
}
// function 105419
Value w3238(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29227 = c.fn->held_()[0];  Value j_29243 = c[0]; 
return ({ const Value t52449[] = {get(get(K2_29227, NM(500), SITE(32828)), NM(492), SITE(32829)), Value(2551.0), j_29243}; call(G.hash_268, undefined, t52449, uint32_t(3)); });
}
// function 105470
Value w3242(const Call& c) { (void)c;   const double a2_29276 = num(c.fn->held_()[0]);  Value __29278 = c[0]; Value k_29279 = c[1]; 
return listed({listed({Value(((a2_29276 + 0.3) + (num(k_29279) * 0.4))), Value(0.2)}), listed({Value(((a2_29276 + 0.3) + (num(k_29279) * 0.4))), Value(2.6)})});
}
// function 105501
Value w3247(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29311 = c.fn->held_()[0]; const Value y_29312 = c.fn->held_()[1]; const double m3_29302 = num(c.fn->held_()[2]); const Value ink2_29306 = c.fn->held_()[3];  Value K3_29317 = c[0]; 
return ({ const Value t52533[] = {K3_29317, x_29311, y_29312, Value(m3_29302), ink2_29306}; call(G.pen5_3174, undefined, t52533, uint32_t(5)); });
}
// q2 108048
Value f3258(double n3_29386, Value sd_29368, double b_29370) { Globals& G = *now_; 
return ({ const Value t52779[] = {sd_29368, Value((3300.0 + n3_29386)), Value(b_29370)}; call(G.hash_268, undefined, t52779, uint32_t(3)); });
}
// conch 111345
Value f3310(Value K2_29912, Value P15_29913, Value r4_29914, Value mat5_29915, Value i_29916, Value G22_29917, Value X_29918) { Globals& G = *now_; 
const Value t53704 = K2_29912; needObject(t53704); Value L5_29919 = get(t53704, NM(207), SITE(33614)); double a2_29920 = 1.0; double w_29921 = (7.0 + (2.6 * num(({ const Value t53705[] = {Value(1.0)}; call(r4_29914, undefined, t53705, uint32_t(1)); })))); bool two11_29922 = less(({ const Value t53706[] = {Value(2.0)}; call(r4_29914, undefined, t53706, uint32_t(1)); }), Value(0.6), 0); Value wall6_29923 = ({ const Value t53707[] = {({ Value t53709 = G.CONCH_3420; element(t53709, double(i32((num(({ const Value t53708[] = {Value(3.0)}; call(r4_29914, undefined, t53708, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29915, undefined, t53707, uint32_t(1)); }); Value white2_29924 = ({ const Value t53710[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29915, undefined, t53710, uint32_t(1)); }); Value sh4_29925 = ({ const Value t53711[] = {({ Value t53713 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53713, double(i32((num(({ const Value t53712[] = {Value(4.0)}; call(r4_29914, undefined, t53712, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29915, undefined, t53711, uint32_t(1)); }); Value tin_29926 = ({ const Value t53714[] = {({ Value t53716 = G.TIN4_3419; element(t53716, double(i32((num(({ const Value t53715[] = {Value(5.0)}; call(r4_29914, undefined, t53715, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_29915, undefined, t53714, uint32_t(1)); }); double top3_29927 = (two11_29922 ? 7.0 : 4.0); bool big4_29928 = less(get(P15_29913, NM(302), SITE(33615)), Value(4.0), 1);
(void)({ const Value t53717 = P15_29913; ({ const Value t53718[] = {({ const Value t53719 = listed({Value((a2_29920 + 0.4)), Value((a2_29920 + (w_29921 / 2.0))), Value(((a2_29920 + w_29921) - 0.4))}); ({ const Value t53720[] = {Value(function(w3311, "", 1, {}, 2))}; invoke(t53719, NM(16), SITE(33616), t53720, uint32_t(1)); }); }), ({ const Value t53721[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_29915, undefined, t53721, uint32_t(1)); }), Value(2.4)}; invoke(t53717, NM(210), SITE(33617), t53718, uint32_t(3)); }); });
(void)({ const Value t53722 = P15_29913; ({ const Value t53723[] = {Value(a2_29920), Value(0.8), Value(w_29921), Value((top3_29927 - 0.8)), wall6_29923}; invoke(t53722, NM(476), SITE(33618), t53723, uint32_t(5)); }); });
if (big4_29928) {
(void)({ const Value t53724 = P15_29913; ({ const Value t53725[] = {({ const Value t53726 = global(NM(122), SITE(33619)); ({ const Value t53727[] = {made(SHAPE(6), {Value(double(i32(((top3_29927 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3312, "", 2, {Value(a2_29920), Value(w_29921)}, 2))}; invoke(t53726, NM(123), SITE(33620), t53727, uint32_t(2)); }); }), ({ const Value t53728 = K2_29912; ({ const Value t53729[] = {G.BLACK15_3412, Value(0.1)}; invoke(t53728, NM(555), SITE(33621), t53729, uint32_t(2)); }); }), Value(0.7)}; invoke(t53724, NM(210), SITE(33622), t53725, uint32_t(3)); }); });
}
if (less(({ const Value t53730[] = {Value(6.0)}; call(r4_29914, undefined, t53730, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53731 = P15_29913; ({ const Value t53732[] = {listed({listed({Value((a2_29920 - 0.6)), Value((top3_29927 - 0.1))}), listed({Value((a2_29920 + (w_29921 / 2.0))), Value((top3_29927 + 3.1))}), listed({Value(((a2_29920 + w_29921) + 0.6)), Value((top3_29927 - 0.1))})}), tin_29926}; invoke(t53731, NM(562), SITE(33623), t53732, uint32_t(2)); }); });
 } else { (void)({ const Value t53733 = P15_29913; ({ const Value t53734[] = {listed({listed({Value((a2_29920 - 0.6)), Value((top3_29927 - 0.1))}), listed({Value((a2_29920 + (w_29921 * 0.24))), Value((top3_29927 + 2.3))}), listed({Value((a2_29920 + (w_29921 * 0.76))), Value((top3_29927 + 2.3))}), listed({Value(((a2_29920 + w_29921) + 0.6)), Value((top3_29927 - 0.1))})}), tin_29926}; invoke(t53733, NM(562), SITE(33624), t53734, uint32_t(2)); }); });
 }
if (less(({ const Value t53735[] = {Value(6.0)}; call(r4_29914, undefined, t53735, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53736 = P15_29913; ({ const Value t53737[] = {listed({listed({Value((a2_29920 + 0.5)), Value(top3_29927)}), listed({Value((a2_29920 + (w_29921 / 2.0))), Value((top3_29927 + 2.5))}), listed({Value(((a2_29920 + w_29921) - 0.5)), Value(top3_29927)})}), wall6_29923}; invoke(t53736, NM(562), SITE(33625), t53737, uint32_t(2)); }); });
(void)({ const Value t53738 = P15_29913; ({ const Value t53739[] = {Value((a2_29920 + (w_29921 / 2.0))), Value((top3_29927 + 1.0)), Value(0.4), ({ const Value t53740[] = {K2_29912, ({ const Value t53741[] = {Value(7.0)}; call(r4_29914, undefined, t53741, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53740, uint32_t(2)); })}; invoke(t53738, NM(349), SITE(33626), t53739, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53742 = P15_29913; ({ const Value t53743[] = {Value((a2_29920 + (w_29921 * 0.4))), Value((top3_29927 + 2.2)), Value((w_29921 * 0.2)), Value(0.8), white2_29924}; invoke(t53742, NM(476), SITE(33627), t53743, uint32_t(5)); }); });
}
{ double e_29933 = 0.0;
for (; (e_29933 < (two11_29922 ? 2.0 : 1.0)); (e_29933 = (e_29933 + 1.0))) {
{
double y_29934 = (0.8 + (e_29933 * 3.1));
for (Walk t53745(listed({Value(0.14), Value(0.66)})); t53745.next();) { Value u_29935 = t53745.now();
{
double x_29936 = (a2_29920 + (w_29921 * num(u_29935)));
(void)({ const Value t53746 = P15_29913; ({ const Value t53747[] = {Value(x_29936), Value((y_29934 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53748[] = {K2_29912, ({ const Value t53749[] = {i_29916, Value(e_29933), Value(double(i32((num(u_29935) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53749, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53748, uint32_t(2)); }), Value(big4_29928)}; invoke(t53746, NM(476), SITE(33628), t53747, uint32_t(6)); }); });
(void)({ const Value t53750 = P15_29913; ({ const Value t53751[] = {Value((x_29936 - 0.55)), Value((y_29934 + 0.7)), Value(0.45), Value(1.7), sh4_29925, Value(big4_29928)}; invoke(t53750, NM(476), SITE(33629), t53751, uint32_t(6)); }); });
(void)({ const Value t53752 = P15_29913; ({ const Value t53753[] = {Value((x_29936 + 1.3)), Value((y_29934 + 0.7)), Value(0.45), Value(1.7), sh4_29925, Value(big4_29928)}; invoke(t53752, NM(476), SITE(33630), t53753, uint32_t(6)); }); });
}
}
(void)({ const Value t53754 = P15_29913; ({ const Value t53755[] = {Value(((a2_29920 + (w_29921 / 2.0)) - 0.5)), Value((y_29934 + 0.1)), Value(1.0), Value(2.3), (truthy(e_29933) ? ({ const Value t53756[] = {K2_29912, ({ const Value t53757[] = {Value(8.0)}; call(r4_29914, undefined, t53757, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53756, uint32_t(2)); }) : sh4_29925)}; invoke(t53754, NM(476), SITE(33631), t53755, uint32_t(5)); }); });
}
} }
Value posts3_29929 = ({ const Value t53758 = global(NM(122), SITE(33632)); ({ const Value t53759[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3313, "", 2, {Value(a2_29920), Value(w_29921)}, 2))}; invoke(t53758, NM(123), SITE(33633), t53759, uint32_t(2)); }); });
(void)({ const Value t53760 = P15_29913; ({ const Value t53761[] = {Value((a2_29920 - 0.8)), Value(0.6), Value((w_29921 + 1.6)), Value(0.26), white2_29924}; invoke(t53760, NM(476), SITE(33634), t53761, uint32_t(5)); }); });
{ double e_29939 = 0.0;
for (; (e_29939 < (two11_29922 ? 2.0 : 1.0)); (e_29939 = (e_29939 + 1.0))) {
{
double y_29940 = (0.8 + (e_29939 * 3.1));
(void)({ const Value t53763 = P15_29913; ({ const Value t53764[] = {({ const Value t53765 = posts3_29929; ({ const Value t53766[] = {Value(function(w3314, "", 1, {Value(y_29940)}, 2))}; invoke(t53765, NM(16), SITE(33635), t53766, uint32_t(1)); }); }), white2_29924, Value(Jmax(1.3, (0.16 * num(get(P15_29913, NM(302), SITE(33636))))))}; invoke(t53763, NM(210), SITE(33637), t53764, uint32_t(3)); }); });
(void)({ const Value t53767 = P15_29913; ({ const Value t53768[] = {({ Arr* t53769 = array(2); t53769->push(listed({listed({Value((a2_29920 - 0.5)), Value((y_29940 + 0.95))}), listed({Value(((a2_29920 + w_29921) + 0.5)), Value((y_29940 + 0.95))})})); spread(t53769, (big4_29928 ? ({ const Value t53770 = global(NM(122), SITE(33638)); ({ const Value t53771[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3315, "", 2, {Value(a2_29920), Value(w_29921), Value(y_29940)}, 2))}; invoke(t53770, NM(123), SITE(33639), t53771, uint32_t(2)); }); }) : Value(array()))); Value{t53769}; }), white2_29924, Value(0.9)}; invoke(t53767, NM(210), SITE(33640), t53768, uint32_t(3)); }); });
(void)({ const Value t53772 = P15_29913; ({ const Value t53773[] = {Value((a2_29920 - 0.8)), Value((y_29940 + 2.85)), Value((w_29921 + 1.6)), Value(0.26), white2_29924}; invoke(t53772, NM(476), SITE(33641), t53773, uint32_t(5)); }); });
if (big4_29928) {
(void)({ const Value t53774 = P15_29913; ({ const Value t53775[] = {({ const Value t53778 = ({ const Value t53776 = posts3_29929; ({ const Value t53777[] = {Value(0.0), Value(4.0)}; invoke(t53776, NM(74), SITE(33642), t53777, uint32_t(2)); }); }); ({ const Value t53779[] = {Value(function(w3316, "", 1, {Value(y_29940), Value(w_29921)}, 2))}; invoke(t53778, NM(206), SITE(33643), t53779, uint32_t(1)); }); }), white2_29924, Value(1.0)}; invoke(t53774, NM(210), SITE(33644), t53775, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53780 = P15_29913; ({ const Value t53781[] = {listed({listed({Value(((a2_29920 + (w_29921 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_29920 + (w_29921 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_29920 + (w_29921 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_29920 + (w_29921 / 2.0)) + 1.0)), Value(0.0)})}), white2_29924}; invoke(t53780, NM(562), SITE(33645), t53781, uint32_t(2)); }); });
(void)({ const Value t53782[] = {K2_29912, P15_29913, listed({listed({Value((a2_29920 + (w_29921 / 2.0))), Value(3.3)})}), G.WARM18_3411, ({ const Value t53783 = L5_29919; ({ const Value t53784[] = {({ const Value t53785[] = {Value(9.0)}; call(r4_29914, undefined, t53785, uint32_t(1)); }), Value(0.4)}; invoke(t53783, NM(154), SITE(33646), t53784, uint32_t(2)); }); })}; call(G.lampRow_3234, undefined, t53782, uint32_t(5)); });
(void)({ const Value t53786 = P15_29913; ({ const Value t53787[] = {({ Arr* t53788 = array(3); t53788->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G22_29917) - 0.6)), Value(0.75)})})); t53788->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G22_29917) - 0.6)), Value(0.3)})})); spread(t53788, ({ const Value t53789 = global(NM(122), SITE(33647)); ({ const Value t53790[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3317, "", 2, {G22_29917}, 2))}; invoke(t53789, NM(123), SITE(33648), t53790, uint32_t(2)); }); })); Value{t53788}; }), white2_29924, Value(1.1)}; invoke(t53786, NM(210), SITE(33649), t53787, uint32_t(3)); }); });
if (less(({ const Value t53791[] = {Value(10.0)}; call(r4_29914, undefined, t53791, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_29947 = ((a2_29920 + w_29921) + 1.35); double h4_29948 = (0.85 + (0.35 * num(({ const Value t53792[] = {Value(30.0)}; call(r4_29914, undefined, t53792, uint32_t(1)); }))));
(void)({ const Value t53793 = P15_29913; ({ const Value t53794[] = {({ const Value t53795[] = {Value(double(i32(num(i_29916)) & i32(255.0))), Value(x_29947), Value(h4_29948), Value(1.25), Value(h4_29948), Value(23.0), Value(0.2)}; call(G.blob2_3187, undefined, t53795, uint32_t(7)); }), ({ const Value t53796[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_29915, undefined, t53796, uint32_t(1)); }), Value(false)}; invoke(t53793, NM(562), SITE(33650), t53794, uint32_t(3)); }); });
(void)({ const Value t53797[] = {P15_29913, Value(double(i32((num(i_29916) * 5.0)) & i32(1023.0))), Value(x_29947), Value((h4_29948 + 0.1)), Value(0.95), Value((h4_29948 * 0.75)), ({ const Value t53798[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_29915, undefined, t53798, uint32_t(1)); }), ({ const Value t53799[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_29915, undefined, t53799, uint32_t(1)); })}; call(G.bloom_3186, undefined, t53797, uint32_t(8)); });
}
}
if (less(({ const Value t53800[] = {Value(11.0)}; call(r4_29914, undefined, t53800, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t53804 = (7.0 + (4.0 * num(({ const Value t53801[] = {Value(12.0)}; call(r4_29914, undefined, t53801, uint32_t(1)); })))); double t53805 = (num(i_29916) * 3.0); Value t53806 = ({ const Value t53802[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29915, undefined, t53802, uint32_t(1)); }); f3284(K2_29912, P15_29913, Value(((a2_29920 + w_29921) + 2.0)), Value(t53804), Value(t53805), t53806, (less(({ const Value t53803[] = {Value(13.0)}; call(r4_29914, undefined, t53803, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2247))); });
}
if ((less(({ const Value t53807[] = {Value(14.0)}; call(r4_29914, undefined, t53807, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_29919, NM(65), SITE(33651)), Value(0.8), 0))) {
(void)({ const Value t53808 = K2_29912; ({ const Value t53809[] = {add(add(X_29918, Value(a2_29920)), Value(2.0)), Value(58.6), ({ Obj* t53810 = object(2); copyInto(t53810, ({ const Value t53811 = K2_29912; ({ const Value t53812[] = {i_29916}; invoke(t53811, NM(631), SITE(33652), t53812, uint32_t(1)); }); })); t53810->put(NM(361), TX(1320)); Value{t53810}; })}; invoke(t53808, NM(505), SITE(33653), t53809, uint32_t(3)); }); });
}
return undefined;
}
Value w3310(const Call& c) { (void)c;  return Value(f3310(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// down5 115174
bool f3385(Value k_30615, Box* S44_30532) { 
return ((equal(element(get(S44_30532->v, NM(171), SITE(34642)), k_30615), Value(0.0)) && equal(element(get(S44_30532->v, NM(296), SITE(34643)), k_30615), Value(0.0))) && !truthy(element(get(S44_30532->v, NM(596), SITE(34644)), k_30615)));
}
// design 116774
Value f3413(Value Q6_30806, Value z_30807, double j_30808, Value o_30809) { Globals& G = *now_; 
Value kind3_30811 = ({ const Value t55894 = get(o_30809, NM(83), SITE(34863)); truthy(t55894) ? t55894 : ({ const Value t55890[] = {({ const Value t55893 = ({ Value t55892 = G.MIXES_3690; element(t55892, ({ const Value t55891 = get(o_30809, NM(829), SITE(34864)); truthy(t55891) ? t55891 : get(Q6_30806, NM(83), SITE(34865)); })); }); truthy(t55893) ? t55893 : get(G.MIXES_3690, NM(661), SITE(34866)); }), f3414(1.0, Q6_30806, z_30807, j_30808)}; call(G.choose_3691, undefined, t55890, uint32_t(2)); }); }); const Value t55895 = listOf(element(G.WIDE8_3692, kind3_30811)); Value a2_30812 = element(t55895, 0.0); Value b_30813 = element(t55895, 1.0);
return made(SHAPE(549), {kind3_30811, Value(Jround(num(({ const Value t55896[] = {a2_30812, b_30813, f3414(2.0, Q6_30806, z_30807, j_30808)}; call(G.mix3_265, undefined, t55896, uint32_t(3)); })))), Value(Jround(num(({ Arr* t55897 = array(2); spread(t55897, get(o_30809, NM(227), SITE(34867))); t55897->push(Value(({ Value t55899 = f3414(3.0, Q6_30806, z_30807, j_30808); Jpow(num(t55899), num(({ const Value t55898 = get(o_30809, NM(1724), SITE(34868)); truthy(t55898) ? t55898 : Value(1.2); }))); }))); const Value t55897r = call(G.mix3_265, undefined, t55897->a, uint32_t(t55897->n)); keep(t55897); t55897r; })))), Value(std::floor((num(f3414(4.0, Q6_30806, z_30807, j_30808)) * 997.0)))});
}
// cells4 117217
Value f3458(Value z_31162, Value G22_31163, Value f__31164, Value K2_31140, Value Q6_31141) { Globals& G = *now_; 
const Value t56710 = listOf(({ const Value t56709[] = {K2_31140, z_31162, G22_31163}; call(G.span3_3681, undefined, t56709, uint32_t(3)); })); Value x02_31165 = element(t56710, 0.0); Value x12_31166 = element(t56710, 1.0);
{ Box* i_31167 = box(Value(std::floor((num(x02_31165) / num(G22_31163)))));
for (bool t56711 = false;; t56711 = true) { if (t56711) { i_31167 = box(i_31167->v); (i_31167->v = Value((num(i_31167->v) + 1.0)));
 } if (!({ Value t56712 = i_31167->v; less(t56712, Value(std::ceil((num(x12_31166) / num(G22_31163)))), 2); })) break;
(void)({ const Value t56713[] = {i_31167->v, Value(function(w3459, "", 1, {Q6_31141, z_31162, Value(reinterpret_cast<uint64_t>(i_31167), 0)}, 2))}; call(f__31164, undefined, t56713, uint32_t(2)); });
} }
return undefined;
}
Value w3458(const Call& c) { (void)c; const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; return Value(f3458(c[0], c[1], c[2], K2_31140, Q6_31141)); }
// function 117252
Value w3465(const Call& c) { (void)c;   const Value q2_31195 = c.fn->held_()[0];  Value e_31200 = c[0]; 
return listed({listed({e_31200, Value((num(element(q2_31195, 2.0)) - 0.13))}), listed({e_31200, add(element(q2_31195, 2.0), Value(0.65))})});
}
// pave 118150
Value f3569(Value K2_31790, Value h4_31791) { Globals& G = *now_; 
const Value t58309 = K2_31790; needObject(t58309); Value c2_31792 = get(t58309, NM(186), SITE(36312)); Value PX_31793 = get(t58309, NM(592), SITE(36313)); Value PY_31794 = get(t58309, NM(593), SITE(36314)); Value world_31795 = get(t58309, NM(500), SITE(36315)); Value bot_31796 = get(t58309, NM(591), SITE(36316)); Value L5_31797 = get(t58309, NM(207), SITE(36317));
if (({ double t58312 = ({ Value t58310 = get(h4_31791, NM(129), SITE(36318)); Jmin(num(t58310), num(get(K2_31790, NM(499), SITE(36319)))); }); (t58312 <= ({ Value t58311 = get(h4_31791, NM(60), SITE(36320)); Jmax(num(t58311), num(get(K2_31790, NM(498), SITE(36321)))); })); })) {
return undefined;
}
if (equal(get(h4_31791, NM(83), SITE(36322)), TX(273))) {
{
(void)({ const Value t58313 = c2_31792; invoke(t58313, NM(35), SITE(36323), nullptr, uint32_t(0)); });
for (Walk t58314(get(K2_31790, NM(450), SITE(36324))); t58314.next();) { Value q2_31798 = t58314.now();
{
if ((((!equal(get(q2_31798, NM(83), SITE(36325)), TX(54)) && !equal(get(q2_31798, NM(83), SITE(36326)), TX(55))) || ({ Value t58315 = get(q2_31798, NM(103), SITE(36327)); less(t58315, get(h4_31791, NM(60), SITE(36328)), 0); })) || ({ Value t58316 = get(q2_31798, NM(103), SITE(36329)); less(t58316, get(h4_31791, NM(129), SITE(36330)), 1); }))) {
continue;
}
double R6_31799 = 222.0; double n3_31800 = 74.0;
if ((({ Value t58317 = add(get(q2_31798, NM(103), SITE(36331)), Value(R6_31799)); less(t58317, get(K2_31790, NM(498), SITE(36332)), 0); }) || ({ double t58318 = (num(get(q2_31798, NM(103), SITE(36333))) - R6_31799); less(Value(t58318), get(K2_31790, NM(499), SITE(36334)), 1); }))) {
continue;
}
(void)({ const Value t58319 = c2_31792; invoke(t58319, NM(119), SITE(36335), nullptr, uint32_t(0)); });
(void)({ const Value t58320 = c2_31792; ({ const Value t58321[] = {Value((num(get(get(K2_31790, NM(476), SITE(36336)), NM(7), SITE(36337))) - 40.0)), Value((num(get(get(K2_31790, NM(476), SITE(36338)), NM(8), SITE(36339))) - 40.0)), Value((({ Value t58322 = get(K2_31790, NM(595), SITE(36340)); (num(t58322) - num(get(get(K2_31790, NM(476), SITE(36341)), NM(7), SITE(36342)))); }) + 80.0)), Value(((num(bot_31796) - num(get(get(K2_31790, NM(476), SITE(36343)), NM(8), SITE(36344)))) + 80.0))}; invoke(t58320, NM(120), SITE(36345), t58321, uint32_t(4)); }); });
(void)({ const Value t58323 = c2_31792; ({ const Value t58324[] = {({ const Value t58325[] = {Value((num(get(q2_31798, NM(103), SITE(36346))) - R6_31799)), Value(28.2)}; call(PX_31793, undefined, t58325, uint32_t(2)); }), ({ const Value t58326[] = {({ const Value t58327 = world_31795; ({ const Value t58328[] = {Value((num(get(q2_31798, NM(103), SITE(36347))) - R6_31799))}; invoke(t58327, NM(42), SITE(36348), t58328, uint32_t(1)); }); }), Value(28.2)}; call(PY_31794, undefined, t58326, uint32_t(2)); })}; invoke(t58323, NM(326), SITE(36349), t58324, uint32_t(2)); }); });
{ double i_31804 = 0.0;
for (; (i_31804 <= n3_31800); (i_31804 = (i_31804 + 1.0))) {
(void)f3570(Value(({ double t58330 = (num(get(q2_31798, NM(103), SITE(36350))) - R6_31799); (t58330 + (((2.0 * R6_31799) * i_31804) / n3_31800)); })), 28.2, c2_31792, PX_31793, PY_31794, world_31795);
} }
{ double i_31805 = n3_31800;
for (; (i_31805 >= 0.0); (i_31805 = (i_31805 - 1.0))) {
{
double d_31806 = ((-R6_31799) + (((2.0 * R6_31799) * i_31805) / n3_31800));
(void)({ Value t58333 = add(get(q2_31798, NM(103), SITE(36351)), Value(d_31806)); f3570(t58333, Jmin(28.2, num(({ const Value t58332[] = {Value(d_31806)}; call(G.tarmac_2010, undefined, t58332, uint32_t(1)); }))), c2_31792, PX_31793, PY_31794, world_31795); });
}
} }
(void)({ const Value t58334 = c2_31792; invoke(t58334, NM(277), SITE(36352), nullptr, uint32_t(0)); });
(void)({ const Value t58335 = c2_31792; ({ const Value t58336[] = {TX(194)}; invoke(t58335, NM(121), SITE(36353), t58336, uint32_t(1)); }); });
}
}
}
}
{
double a2_31807 = ({ Value t58337 = get(h4_31791, NM(60), SITE(36354)); Jmax(num(t58337), num(get(K2_31790, NM(498), SITE(36355)))); }); double b_31808 = ({ Value t58338 = get(h4_31791, NM(129), SITE(36356)); Jmin(num(t58338), num(get(K2_31790, NM(499), SITE(36357)))); });
if ((b_31808 <= a2_31807)) {
return undefined;
}
double zb_31809 = ({ double t58340 = Jmax(4.0, ({ double t58339 = (4.6 * num(get(K2_31790, NM(116), SITE(36358)))); (t58339 / Jmax(1.0, (num(bot_31796) - num(get(K2_31790, NM(856), SITE(36359)))))); })); (t58340 - num(get(K2_31790, NM(587), SITE(36360)))); }); Value col_31810 = ({ Value t58341 = made(SHAPE(577), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58341, get(h4_31791, NM(83), SITE(36361))); }); double n3_31811 = Jmax(2.0, std::ceil(((b_31808 - a2_31807) / 8.0)));
(void)({ const Value t58342 = c2_31792; invoke(t58342, NM(119), SITE(36362), nullptr, uint32_t(0)); });
{ double i_31813 = 0.0;
for (; (i_31813 <= n3_31811); (i_31813 = (i_31813 + 1.0))) {
{
Value X_31814 = ({ const Value t58344[] = {Value(a2_31807), Value(b_31808), Value((i_31813 / n3_31811))}; call(G.mix3_265, undefined, t58344, uint32_t(3)); });
(void)({ const Value t58345 = c2_31792; ({ const Value t58346[] = {({ const Value t58347[] = {X_31814, Value(28.1)}; call(PX_31793, undefined, t58347, uint32_t(2)); }), ({ const Value t58348[] = {add(({ const Value t58349 = world_31795; ({ const Value t58350[] = {X_31814}; invoke(t58349, NM(42), SITE(36363), t58350, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31794, undefined, t58348, uint32_t(2)); })}; invoke(t58345, NM(276), SITE(36364), t58346, uint32_t(2)); }); });
}
} }
(void)({ const Value t58351 = c2_31792; ({ const Value t58352[] = {({ const Value t58353[] = {Value(b_31808), Value(zb_31809)}; call(PX_31793, undefined, t58353, uint32_t(2)); }), add(bot_31796, Value(2.0))}; invoke(t58351, NM(276), SITE(36365), t58352, uint32_t(2)); }); });
(void)({ const Value t58354 = c2_31792; ({ const Value t58355[] = {({ const Value t58356[] = {Value(a2_31807), Value(zb_31809)}; call(PX_31793, undefined, t58356, uint32_t(2)); }), add(bot_31796, Value(2.0))}; invoke(t58354, NM(276), SITE(36366), t58355, uint32_t(2)); }); });
(void)({ const Value t58357 = c2_31792; invoke(t58357, NM(277), SITE(36367), nullptr, uint32_t(0)); });
(void)({ const Value t58364 = ({ const Value t58358 = K2_31790; ({ const Value t58359[] = {({ const Value t58360 = K2_31790; ({ const Value t58361[] = {({ const Value t58362 = L5_31797; ({ const Value t58363[] = {col_31810}; invoke(t58362, NM(193), SITE(36368), t58363, uint32_t(1)); }); }), get(L5_31797, NM(104), SITE(36369)), Value(0.12)}; invoke(t58360, NM(556), SITE(36370), t58361, uint32_t(3)); }); })}; invoke(t58358, NM(555), SITE(36371), t58359, uint32_t(1)); }); }); set(c2_31792, NM(27), t58364, SITE(36372)); t58364; });
(void)({ const Value t58365 = c2_31792; invoke(t58365, NM(204), SITE(36373), nullptr, uint32_t(0)); });
(void)({ const Value t58366 = c2_31792; invoke(t58366, NM(35), SITE(36374), nullptr, uint32_t(0)); });
(void)({ const Value t58367 = c2_31792; invoke(t58367, NM(121), SITE(36375), nullptr, uint32_t(0)); });
for (Walk t58368(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58370 = made(SHAPE(577), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58370, get(h4_31791, NM(83), SITE(36376))); })})})); t58368.next();) { const Value t58369 = listOf(t58368.now()); Value z0_31815 = element(t58369, 0.0); Value z1_31816 = element(t58369, 1.0); Value q2_31817 = element(t58369, 2.0);
{
if (less(add(z1_31816, get(K2_31790, NM(587), SITE(36377))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58371 = c2_31792; invoke(t58371, NM(119), SITE(36378), nullptr, uint32_t(0)); });
(void)({ const Value t58372 = c2_31792; ({ const Value t58373[] = {({ const Value t58374[] = {Value(a2_31807), z0_31815}; call(PX_31793, undefined, t58374, uint32_t(2)); }), ({ const Value t58375[] = {({ const Value t58376 = world_31795; ({ const Value t58377[] = {Value(a2_31807)}; invoke(t58376, NM(42), SITE(36379), t58377, uint32_t(1)); }); }), z0_31815}; call(PY_31794, undefined, t58375, uint32_t(2)); })}; invoke(t58372, NM(326), SITE(36380), t58373, uint32_t(2)); }); });
{ double i_31818 = 1.0;
for (; (i_31818 <= n3_31811); (i_31818 = (i_31818 + 1.0))) {
{
Value X_31819 = ({ const Value t58379[] = {Value(a2_31807), Value(b_31808), Value((i_31818 / n3_31811))}; call(G.mix3_265, undefined, t58379, uint32_t(3)); });
(void)({ const Value t58380 = c2_31792; ({ const Value t58381[] = {({ const Value t58382[] = {X_31819, z0_31815}; call(PX_31793, undefined, t58382, uint32_t(2)); }), ({ const Value t58383[] = {({ const Value t58384 = world_31795; ({ const Value t58385[] = {X_31819}; invoke(t58384, NM(42), SITE(36381), t58385, uint32_t(1)); }); }), z0_31815}; call(PY_31794, undefined, t58383, uint32_t(2)); })}; invoke(t58380, NM(276), SITE(36382), t58381, uint32_t(2)); }); });
}
} }
{ double i_31820 = n3_31811;
for (; (i_31820 >= 0.0); (i_31820 = (i_31820 - 1.0))) {
{
Value X_31821 = ({ const Value t58387[] = {Value(a2_31807), Value(b_31808), Value((i_31820 / n3_31811))}; call(G.mix3_265, undefined, t58387, uint32_t(3)); });
(void)({ const Value t58388 = c2_31792; ({ const Value t58389[] = {({ const Value t58390[] = {X_31821, z1_31816}; call(PX_31793, undefined, t58390, uint32_t(2)); }), ({ const Value t58391[] = {({ const Value t58392 = world_31795; ({ const Value t58393[] = {X_31821}; invoke(t58392, NM(42), SITE(36383), t58393, uint32_t(1)); }); }), z1_31816}; call(PY_31794, undefined, t58391, uint32_t(2)); })}; invoke(t58388, NM(276), SITE(36384), t58389, uint32_t(2)); }); });
}
} }
(void)({ const Value t58394 = c2_31792; invoke(t58394, NM(277), SITE(36385), nullptr, uint32_t(0)); });
(void)({ const Value t58401 = ({ const Value t58395 = K2_31790; ({ const Value t58396[] = {({ const Value t58397 = K2_31790; ({ const Value t58398[] = {({ const Value t58399 = L5_31797; ({ const Value t58400[] = {q2_31817}; invoke(t58399, NM(193), SITE(36386), t58400, uint32_t(1)); }); }), get(L5_31797, NM(104), SITE(36387)), Value(0.14)}; invoke(t58397, NM(556), SITE(36388), t58398, uint32_t(3)); }); })}; invoke(t58395, NM(555), SITE(36389), t58396, uint32_t(1)); }); }); set(c2_31792, NM(27), t58401, SITE(36390)); t58401; });
(void)({ const Value t58402 = c2_31792; invoke(t58402, NM(204), SITE(36391), nullptr, uint32_t(0)); });
}
}
double calm2_31812 = (1.0 - num(({ const Value t58403[] = {Value((num(get(K2_31790, NM(645), SITE(36392))) / 1.1))}; call(G.clamp4_264, undefined, t58403, uint32_t(1)); })));
if ((calm2_31812 > 0.04)) {
{
(void)({ const Value t58404 = c2_31792; invoke(t58404, NM(119), SITE(36393), nullptr, uint32_t(0)); });
{ double X_31822 = (std::ceil((a2_31807 / 3.0)) * 3.0);
for (; (X_31822 < b_31808); (void)(X_31822 = (X_31822 + 3.0))) {
{
(void)({ const Value t58406 = c2_31792; ({ const Value t58407[] = {({ const Value t58408[] = {Value(X_31822), Value(28.0)}; call(PX_31793, undefined, t58408, uint32_t(2)); }), ({ const Value t58409[] = {({ const Value t58410 = world_31795; ({ const Value t58411[] = {Value(X_31822)}; invoke(t58410, NM(42), SITE(36394), t58411, uint32_t(1)); }); }), Value(28.0)}; call(PY_31794, undefined, t58409, uint32_t(2)); })}; invoke(t58406, NM(326), SITE(36395), t58407, uint32_t(2)); }); });
(void)({ const Value t58412 = c2_31792; ({ const Value t58413[] = {({ const Value t58414[] = {Value(X_31822), Value(24.7)}; call(PX_31793, undefined, t58414, uint32_t(2)); }), ({ const Value t58415[] = {({ const Value t58416 = world_31795; ({ const Value t58417[] = {Value(X_31822)}; invoke(t58416, NM(42), SITE(36396), t58417, uint32_t(1)); }); }), Value(24.7)}; call(PY_31794, undefined, t58415, uint32_t(2)); })}; invoke(t58412, NM(276), SITE(36397), t58413, uint32_t(2)); }); });
}
} }
(void)({ const Value t58420 = ({ const Value t58418 = K2_31790; ({ const Value t58419[] = {get(K2_31790, NM(49), SITE(36398)), Value((0.2 * calm2_31812))}; invoke(t58418, NM(555), SITE(36399), t58419, uint32_t(2)); }); }); set(c2_31792, NM(289), t58420, SITE(36400)); t58420; });
(void)({ const double t58421 = 0.8; set(c2_31792, NM(290), Value(t58421), SITE(36401)); t58421; });
(void)({ const Value t58422 = c2_31792; invoke(t58422, NM(291), SITE(36402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58423 = c2_31792; invoke(t58423, NM(40), SITE(36403), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31791, NM(83), SITE(36404)), TX(273))) {
(void)({ const Value t58424 = c2_31792; invoke(t58424, NM(40), SITE(36405), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 118444
Value w3612(const Call& c) { (void)c;   const Value cl_32011 = c.fn->held_()[0];  Value x_32021 = c[0]; Value e_32022 = c[1]; Value y_32023 = c[2]; 
return ({ const Value t58788 = ({ const Value t58787[] = {x_32021, e_32022, y_32023}; call(cl_32011, undefined, t58787, uint32_t(3)); }); ({ const Value t58789[] = {Value(function(w3613, "", 0, {e_32022}, 2))}; invoke(t58788, NM(16), SITE(36669), t58789, uint32_t(1)); }); });
}
// nebula 118614
Value f3625(Value sd_32121) { Globals& G = *now_; 
if (!equal(({ Value t58967; t58967 = ({ const Value t58968 = G.cloudy2_3739; if (t58968.none()) goto L58966; get(t58968, NM(1723), SITE(36782)); }); L58966: t58967; }), sd_32121)) {
{
(void)(G.cloudy2_3739 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32125 = ({ const Value t58969 = global(NM(5), SITE(36783)); ({ const Value t58970[] = {TX(19)}; invoke(t58969, NM(41), SITE(36784), t58970, uint32_t(1)); }); });
(void)({ const double t58971 = G.NW_3740; set(el2_32125, NM(29), Value(t58971), SITE(36785)); t58971; });
(void)({ const double t58972 = G.NT_3742; set(el2_32125, NM(42), Value(t58972), SITE(36786)); t58972; });
Value g_32126 = ({ const Value t58973 = el2_32125; ({ const Value t58974[] = {TX(20)}; invoke(t58973, NM(43), SITE(36787), t58974, uint32_t(1)); }); }); Value im2_32127 = ({ Value t58976; t58976 = ({ const Value t58977 = g_32126; if (t58977.none()) goto L58975; const Value t58978 = get(t58977, NM(871), SITE(36788)); if (t58978.none()) goto L58975; ({ const Value t58979[] = {Value(G.NW_3740), Value(G.NT_3742)}; call(t58978, t58977, t58979, uint32_t(2)); }); }); L58975: t58976; });
if (!truthy(({ Value t58981; t58981 = ({ const Value t58982 = im2_32127; if (t58982.none()) goto L58980; get(t58982, NM(235), SITE(36789)); }); L58980: t58981; }))) {
return null;
}
(void)(G.cloudy2_3739 = made(SHAPE(584), {sd_32121, el2_32125, g_32126, im2_32127, Value(0.0)}));
}
}
Value q2_32122 = G.cloudy2_3739;
if (({ Value t58983 = get(q2_32122, NM(632), SITE(36790)); less(t58983, Value(G.NT_3742), 3); })) {
return get(q2_32122, NM(605), SITE(36791));
}
Value im_32124 = get(q2_32122, NM(1748), SITE(36792));
{ double n3_32137 = 0.0;
for (; ((n3_32137 < 6.0) && ({ Value t58989 = get(q2_32122, NM(632), SITE(36795)); less(t58989, Value(G.NT_3742), 0); })); (n3_32137 = (n3_32137 + 1.0)), ({ const Value t58984 = q2_32122; const Value t58986 = get(t58984, NM(632), SITE(36793)); const double t58987 = (num(t58986) + 1.0); set(t58984, NM(632), Value(t58987), SITE(36794)); t58987; })) {
{ double i_32138 = 0.0;
for (; ({ double t58991 = i_32138; (t58991 < G.NW_3740); }); (i_32138 = (i_32138 + 1.0))) {
{
Value j_32139 = get(q2_32122, NM(632), SITE(36796)); double x_32140 = ({ double t58993 = ({ double t58992 = i_32138; (t58992 / G.NW_3740); }); (t58993 * G.TAU50_3726); }); double y_32141 = (((num(j_32139) / G.NH_3741) - 0.5) * 2.0); double line10_32142 = ((y_32141 + 0.42) - (0.52 * std::sin((x_32140 + 1.0)))); double o_32143 = (({ double t58994 = (num(j_32139) * G.NW_3740); (t58994 + i_32138); }) * 4.0);
if ((std::fabs(line10_32142) > 0.75)) {
{
(void)({ const double t58995 = 0.0; put(get(im_32124, NM(235), SITE(36797)), Value((o_32143 + 3.0)), Value(t58995)); t58995; });
continue;
}
}
double f1_32144 = f3626(3300.0, (x_32140 * 1.4), (y_32141 * 2.4), sd_32121); double f22_32145 = f3626(3330.0, ((x_32140 * 2.0) + 2.0), (y_32141 * 3.0), sd_32121); double w_32146 = (line10_32142 + (0.07 * f1_32144)); double band7_32147 = ((0.62 * std::exp((-Jpow((w_32146 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32142 / 0.3), 2.0))))); double core2_32148 = (std::exp((-Jpow((w_32146 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32140 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32149 = (num(({ const Value t58996[] = {Value((f22_32145 + (0.3 * f1_32144))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t58996, uint32_t(3)); })) * std::exp((-Jpow(((line10_32142 - (0.06 * f22_32145)) / 0.07), 2.0)))); double k_32150 = (((band7_32147 + (0.45 * core2_32148)) * ({ double t58999 = (0.22 + (0.55 * num(({ const Value t58997[] = {Value(f1_32144), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t58997, uint32_t(3)); })))); (t58999 + (0.5 * num(({ const Value t58998[] = {Value(f22_32145), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t58998, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32149)));
(void)({ const double t59000 = 150.0; put(get(im_32124, NM(235), SITE(36798)), Value(o_32143), Value(t59000)); t59000; });
(void)({ const double t59001 = (152.0 - (6.0 * core2_32148)); put(get(im_32124, NM(235), SITE(36799)), Value((o_32143 + 1.0)), Value(t59001)); t59001; });
(void)({ const double t59002 = (170.0 - (40.0 * core2_32148)); put(get(im_32124, NM(235), SITE(36800)), Value((o_32143 + 2.0)), Value(t59002)); t59002; });
(void)({ const double t59003 = (215.0 * (1.0 - std::exp(((-1.3) * k_32150)))); put(get(im_32124, NM(235), SITE(36801)), Value((o_32143 + 3.0)), Value(t59003)); t59003; });
}
} }
} }
if (({ Value t59004 = get(q2_32122, NM(632), SITE(36802)); less(t59004, Value(G.NT_3742), 3); })) {
(void)({ const Value t59005 = get(q2_32122, NM(127), SITE(36803)); ({ const Value t59006[] = {im_32124, Value(0.0), Value(0.0)}; invoke(t59005, NM(243), SITE(36804), t59006, uint32_t(3)); }); });
}
return null;
}
// mast2 120409
Value f3689(Value K2_32698, Value B14_32699, Value P15_32700, Value x_32701) { 
Value m3_32702 = get(B14_32699, NM(302), SITE(37502)); Value t_32703 = get(K2_32698, NM(502), SITE(37503));
(void)({ const Value t60225 = B14_32699; ({ const Value t60226[] = {listed({listed({listed({x_32701, Value(4.3)}), listed({x_32701, Value(7.2)})}), listed({listed({Value((num(x_32701) - 0.5)), Value(5.9)}), listed({add(x_32701, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32701) - 0.34)), Value(6.5)}), listed({add(x_32701, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32702)))), Value(1.0), ({ const Value t60227[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32700, undefined, t60227, uint32_t(1)); })}; invoke(t60225, NM(210), SITE(37504), t60226, uint32_t(4)); }); });
(void)({ const Value t60228 = B14_32699; ({ const Value t60229[] = {listed({listed({add(x_32701, Value(0.1)), Value(4.84)}), listed({add(x_32701, Value(0.52)), Value(5.3)}), listed({add(x_32701, Value(0.46)), Value(4.72)})}), ({ const Value t60230[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32700, undefined, t60230, uint32_t(1)); })}; invoke(t60228, NM(581), SITE(37505), t60229, uint32_t(2)); }); });
(void)({ const Value t60231 = B14_32699; ({ const Value t60232[] = {listed({listed({listed({add(x_32701, Value(0.3)), Value(5.02)}), listed({add(x_32701, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60231, NM(210), SITE(37506), t60232, uint32_t(3)); }); });
(void)({ const Value t60233 = B14_32699; ({ const Value t60234[] = {Value((num(x_32701) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60235[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32700, undefined, t60235, uint32_t(1)); })}; invoke(t60233, NM(120), SITE(37507), t60234, uint32_t(5)); }); });
double on14_32704 = (0.5 + (0.5 * std::sin((num(t_32703) * 2.2))));
(void)({ Value t60239 = get(K2_32698, NM(186), SITE(37509)); ({ const Value t60238 = ({ const Value t60236 = K2_32698; ({ const Value t60237[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32704) * on14_32704)))}; invoke(t60236, NM(555), SITE(37508), t60237, uint32_t(2)); }); }); set(t60239, NM(27), t60238, SITE(37510)); t60238; }); });
(void)({ const Value t60240 = get(K2_32698, NM(186), SITE(37511)); ({ const Value t60241[] = {Value((({ Value t60244 = ({ const Value t60242 = B14_32699; ({ const Value t60243[] = {x_32701}; invoke(t60242, NM(477), SITE(37512), t60243, uint32_t(1)); }); }); (num(t60244) - (0.05 * num(m3_32702))); }) - 0.6)), ({ const Value t60245 = B14_32699; ({ const Value t60246[] = {Value(7.32), x_32701}; invoke(t60245, NM(560), SITE(37513), t60246, uint32_t(2)); }); }), Value(((0.1 * num(m3_32702)) + 1.2)), Value(((0.1 * num(m3_32702)) + 1.2))}; invoke(t60240, NM(46), SITE(37514), t60241, uint32_t(4)); }); });
return undefined;
}
Value w3689(const Call& c) { (void)c;  return Value(f3689(c[0], c[1], c[2], c[3])); }
// function 123045
Value w3820(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33747 = c.fn->held_()[0]; const double h4_33749 = num(c.fn->held_()[1]); const double w_33748 = num(c.fn->held_()[2]); const Value s2_33750 = c.fn->held_()[3];  Value K3_33766 = c[0]; Value P16_33767 = c[1]; 
return ({ const Value t62573[] = {K3_33766, P16_33767, add(a2_33747, Value(0.1)), Value((h4_33749 - 0.85)), Value((w_33748 - 0.2)), Value(0.8), ({ const Value t62574[] = {listed({TX(2402), TX(2422), TX(2423), TX(2424), TX(2406), TX(2425)}), s2_33750}; call(G.turnOf2_3956, undefined, t62574, uint32_t(2)); }), (less(({ const Value t62575[] = {s2_33750, Value(8.0)}; call(G.hash_268, undefined, t62575, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t62573, uint32_t(9)); });
}
// templehall 124445
Value f3956(Value K2_34675, Value i_34676, Value T6_34677) { Globals& G = *now_; 
Value P15_34678 = ({ const Value t64955[] = {K2_34675, T6_34677}; call(G.at10_4012, undefined, t64955, uint32_t(2)); }); Value s2_34679 = get(i_34676, NM(492), SITE(40002)); double w_34680 = (20.0 + (8.0 * num(({ const Value t64956 = T6_34677; ({ const Value t64957[] = {Value(1.0)}; invoke(t64956, NM(61), SITE(40003), t64957, uint32_t(1)); }); }))));
(void)({ const Value t64958[] = {K2_34675, P15_34678, listed({listed({Value(((-w_34680) * 0.82)), Value(11.0), TX(2431)}), listed({Value((w_34680 * 0.8)), Value(10.0), TX(2477)}), listed({Value((w_34680 * 1.02)), Value(8.0), TX(2439)})}), s2_34679}; call(G.trees_4017, undefined, t64958, uint32_t(4)); });
(void)f3916(K2_34675, P15_34678, 0.0, w_34680, made(SHAPE(640), {s2_34679, Value(less(({ const Value t64959 = T6_34677; ({ const Value t64960[] = {Value(2.0)}; invoke(t64959, NM(61), SITE(40004), t64960, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t64962 = listed({TX(2497), TX(2498), TX(2499), TX(2500)}); element(t64962, ({ const Value t64961[] = {s2_34679, Value(4.0)}; call(G.mod2_3958, undefined, t64961, uint32_t(2)); })); })}));
for (Walk t64963(listed({Value(((-w_34680) * 0.56)), Value((w_34680 * 0.56))})); t64963.next();) { Value a2_34682 = t64963.now();
(void)({ const Value t64964[] = {K2_34675, P15_34678, a2_34682, Value(2.4)}; call(G.lantern_4006, undefined, t64964, uint32_t(4)); });
}
(void)f3957(K2_34675, P15_34678, ((-w_34680) * 0.98), s2_34679);
Value t_34681 = ({ const Value t64965[] = {K2_34675}; call(G.hourOf_3893, undefined, t64965, uint32_t(1)); });
if ((less(t_34681, Value(6.0), 1) && less(t_34681, Value(18.0), 0))) {
(void)({ const Value t64966[] = {K2_34675, add(get(i_34676, NM(103), SITE(40005)), Value(3.0)), Value((num(get(i_34676, NM(493), SITE(40006))) - 0.4)), Value(3.0), s2_34679, Value((w_34680 * 0.6))}; call(G.crowd3_4014, undefined, t64966, uint32_t(6)); });
}
return undefined;
}
Value w3956(const Call& c) { (void)c;  return Value(f3956(c[0], c[1], c[2])); }
// trails 125959
Value f4005(Value K2_35134) { Globals& G = *now_; 
const Value t66260 = K2_35134; needObject(t66260); Value c2_35135 = get(t66260, NM(186), SITE(40680)); Value L5_35136 = get(t66260, NM(207), SITE(40681)); Value css12_35137 = get(t66260, NM(555), SITE(40682)); Value PX_35138 = get(t66260, NM(592), SITE(40683)); Value PY_35139 = get(t66260, NM(593), SITE(40684)); Value world_35140 = get(t66260, NM(500), SITE(40685)); Value f3_35141 = get(t66260, NM(116), SITE(40686)); Value dz_35142 = get(t66260, NM(587), SITE(40687)); double n3_35143 = ({ Value t66263 = ({ const Value t66261[] = {K2_35134}; call(G.eve3_3904, undefined, t66261, uint32_t(1)); }); (num(t66263) * num(({ const Value t66262[] = {get(K2_35134, NM(645), SITE(40688)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66262, uint32_t(3)); }))); });
if (truthy(({ const bool t66264 = (n3_35143 < 0.02); t66264 ? Value(t66264) : get(get(K2_35134, NM(501), SITE(40689)), NM(720), SITE(40690)); }))) {
return undefined;
}
Value t_35144 = ({ const Value t66265 = world_35140; ({ const Value t66266[] = {get(K2_35134, NM(103), SITE(40691)), Value(function(w4006, "", 1, {}, 2))}; invoke(t66265, NM(267), SITE(40692), t66266, uint32_t(2)); }); });
if (less(t_35144, Value(0.1), 0)) {
return undefined;
}
double len3_35146 = (5.0 + (16.0 * num(({ const Value t66267[] = {Value((num(get(K2_35134, NM(645), SITE(40693))) / 2.0))}; call(G.clamp4_264, undefined, t66267, uint32_t(1)); }))));
(void)({ const Value t66268 = c2_35135; invoke(t66268, NM(35), SITE(40694), nullptr, uint32_t(0)); });
(void)({ const Value t66269 = TX(742); set(c2_35135, NM(517), t66269, SITE(40695)); t66269; });
(void)({ const Value t66273 = ({ const Value t66271 = ({ const Value t66270 = get(K2_35134, NM(1765), SITE(40696)); truthy(t66270) ? t66270 : Value(array()); }); ({ const Value t66272[] = {Value(0.0), Value(24.0)}; invoke(t66271, NM(74), SITE(40697), t66272, uint32_t(2)); }); }); ({ const Value t66274[] = {Value(function(w4009, "", 2, {Value(n3_35143), t_35144, PX_35138, Value(len3_35146), K2_35134, PY_35139, c2_35135, css12_35137, f3_35141, dz_35142, world_35140}, 2))}; invoke(t66273, NM(21), SITE(40698), t66274, uint32_t(1)); }); });
{ double i_35165 = std::floor(((num(get(K2_35134, NM(498), SITE(40699))) - 40.0) / 27.0));
for (; ({ double t66276 = i_35165; (t66276 <= (num(add(get(K2_35134, NM(499), SITE(40700)), Value(40.0))) / 27.0)); }); (i_35165 = (i_35165 + 1.0))) {
{
Value u_35166 = ({ const Value t66277[] = {get(world_35140, NM(492), SITE(40701)), Value(4821.0), Value(i_35165)}; call(G.hash_268, undefined, t66277, uint32_t(3)); });
if (less(u_35166, Value(0.62), 1)) {
continue;
}
double X_35167 = (num(({ double t66279 = i_35165; add(Value(t66279), ({ const Value t66278[] = {get(world_35140, NM(492), SITE(40702)), Value(4822.0), Value(i_35165)}; call(G.hash_268, undefined, t66278, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66280 = (less(u_35166, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4008(Value(X_35167), 34.4, 0.68, 0.1, t66280, ((0.5 * n3_35143) * num(t_35144)), PX_35138, len3_35146, K2_35134, PY_35139, c2_35135, css12_35137, f3_35141, dz_35142, world_35140); });
if (less(u_35166, Value(0.3), 0)) {
(void)({ Value t66281 = G.RED17_3888; f4008(Value((X_35167 + 9.0)), 33.9, 0.8, 0.09, t66281, ((0.5 * n3_35143) * num(t_35144)), PX_35138, len3_35146, K2_35134, PY_35139, c2_35135, css12_35137, f3_35141, dz_35142, world_35140); });
}
}
} }
(void)({ const Value t66282 = c2_35135; invoke(t66282, NM(40), SITE(40703), nullptr, uint32_t(0)); });
return undefined;
}
// h4 129063
Value f4029(double q3_35364, Value sd_35355, bool asia2_35353, Box* i_35356, double k_35354, Value n3_35347) { Globals& G = *now_; 
return ({ const Value t66718[] = {sd_35355, Value(((asia2_35353 ? 1400.0 : 3400.0) + q3_35364)), add(i_35356->v, Value(k_35354)), n3_35347}; call(G.hash_268, undefined, t66718, uint32_t(4)); });
}
// e 129194
Value f4057(Value y_35558, Value d_35559, Value p_35553, double q2_35556, Value out10_35543) { Globals& G = *now_; 
Value v_35560 = ({ const Value t67016[] = {p_35553, add(Value(q2_35556), d_35559)}; call(G.lay3_4147, undefined, t67016, uint32_t(2)); });
return listed({({ Value t67017 = get(p_35553, NM(7), SITE(41112)); add(t67017, element(v_35560, 0.0)); }), Value((num(y_35558) - num(get(out10_35543, NM(8), SITE(41113))))), ({ Value t67018 = get(p_35553, NM(493), SITE(41114)); add(t67018, element(v_35560, 1.0)); })});
}
Value w4057(const Call& c) { (void)c; const Value p_35553 = c.fn->held_()[0]; const double q2_35556 = num(c.fn->held_()[1]); const Value out10_35543 = c.fn->held_()[2]; return Value(f4057(c[0], c[1], p_35553, q2_35556, out10_35543)); }
// function 129808
Value w4150(const Call& c) { (void)c;   const Value A3_36155 = c.fn->held_()[0];  Value e_36170 = c[0]; 
double v_36171 = f4123(A3_36155, e_36170); bool is_36172 = (!!truthy(get(get(e_36170, NM(1195), SITE(41875)), NM(586), SITE(41876))) && ({ Value t68040 = get(get(get(e_36170, NM(1195), SITE(41877)), NM(586), SITE(41878)), NM(80), SITE(41879)); equal(t68040, get(A3_36155, NM(80), SITE(41880))); }));
return Value((is_36172 ? Jmax(v_36171, 0.3) : Jmin(v_36171, (-0.3))));
}
// function 129871
Value w4184(const Call& c) { (void)c;   const Value o_36223 = c.fn->held_()[0];   
return get(o_36223, NM(724), SITE(42027));
}
// function 130169
Value w4219(const Call& c) { (void)c;   const double X_36630 = num(c.fn->held_()[0]);  Value q2_36649 = c[0]; 
return Value((less(Value(X_36630), get(q2_36649, NM(103), SITE(42430)), 1) && less(Value(X_36630), get(q2_36649, NM(101), SITE(42431)), 0)));
}
// face7 130456
Value f4277(Value a2_37089, Value ha_37090, Value b_37091, Value hb_37092, Value u_37093, double k_37094, Value L5_37058, Value low9_37080, Value c2_37064) { Globals& G = *now_; 
(void)({ const Value t69474 = L5_37058; ({ const Value t69475[] = {({ const Value t69476 = a2_37089; ({ const Value t69477[] = {Value(0.0), Value((-0.2))}; invoke(t69476, NM(81), SITE(42880), t69477, uint32_t(2)); }); }), ({ const Value t69478 = b_37091; ({ const Value t69479[] = {Value(0.0), Value((-0.2))}; invoke(t69478, NM(81), SITE(42881), t69479, uint32_t(2)); }); }), ({ const Value t69480 = b_37091; ({ const Value t69481[] = {Value(0.0), Value((num(hb_37092) * 0.55))}; invoke(t69480, NM(81), SITE(42882), t69481, uint32_t(2)); }); }), ({ const Value t69482 = a2_37089; ({ const Value t69483[] = {Value(0.0), Value((num(ha_37090) * 0.55))}; invoke(t69482, NM(81), SITE(42883), t69483, uint32_t(2)); }); }), low9_37080, Value(4.0), f4276(element(u_37093, 0.0), Value(0.0)), f4276(element(u_37093, 1.0), Value(0.0)), f4276(element(u_37093, 1.0), Value(2.0)), f4276(element(u_37093, 0.0), Value(2.0)), ({ const Value t69484[] = {c2_37064, Value((0.8 * k_37094))}; call(G.mul_4250, undefined, t69484, uint32_t(2)); })}; invoke(t69474, NM(1749), SITE(42884), t69475, uint32_t(11)); }); });
(void)({ const Value t69485 = L5_37058; ({ const Value t69486[] = {({ const Value t69487 = a2_37089; ({ const Value t69488[] = {Value(0.0), Value((num(ha_37090) * 0.55))}; invoke(t69487, NM(81), SITE(42885), t69488, uint32_t(2)); }); }), ({ const Value t69489 = b_37091; ({ const Value t69490[] = {Value(0.0), Value((num(hb_37092) * 0.55))}; invoke(t69489, NM(81), SITE(42886), t69490, uint32_t(2)); }); }), ({ const Value t69491 = b_37091; ({ const Value t69492[] = {Value(0.0), hb_37092}; invoke(t69491, NM(81), SITE(42887), t69492, uint32_t(2)); }); }), ({ const Value t69493 = a2_37089; ({ const Value t69494[] = {Value(0.0), ha_37090}; invoke(t69493, NM(81), SITE(42888), t69494, uint32_t(2)); }); }), ({ const Value t69495[] = {c2_37064, Value((0.8 * k_37094))}; call(G.mul_4250, undefined, t69495, uint32_t(2)); }), Value(4.0), f4276(element(u_37093, 0.0), Value(2.0)), f4276(element(u_37093, 1.0), Value(2.0)), f4276(element(u_37093, 1.0), Value(4.0)), f4276(element(u_37093, 0.0), Value(4.0)), ({ const Value t69496[] = {c2_37064, Value((1.04 * k_37094))}; call(G.mul_4250, undefined, t69496, uint32_t(2)); })}; invoke(t69485, NM(1749), SITE(42889), t69486, uint32_t(11)); }); });
return undefined;
}
// golden2 130475
Value f4279(Value sc_37099, Value out10_37100, Value p_37101, Value side8_37102, Value o_37103, Value X_37104, Value h4_37105, Value high4_37106, Value r4_37107, Value much2_37108, double apples_37109) { Globals& G = *now_; if (missing(apples_37109)) apples_37109 = 0.0; 
Value H7_37110 = get(out10_37100, NM(1803), SITE(42895));
if (!truthy(H7_37110)) {
return undefined;
}
{ double e_37111 = 0.0;
for (; ({ double t69508 = e_37111; (t69508 < (13.0 * num(much2_37108))); }); (e_37111 = (e_37111 + 1.0))) {
{
Value v_37112 = ({ const Value t69509[] = {p_37101, Value((num(side8_37102) * ({ double t69511 = (num(o_37103) - (truthy(apples_37109) ? 0.25 : 0.7)); (t69511 - (0.4 * num(({ const Value t69510[] = {Value((3.0 * e_37111))}; call(r4_37107, undefined, t69510, uint32_t(1)); })))); })))}; call(G.lay3_4147, undefined, t69509, uint32_t(2)); }); Value t_37113 = ({ const Value t69512[] = {Value(((3.0 * e_37111) + 2.0))}; call(r4_37107, undefined, t69512, uint32_t(1)); }); double a2_37114 = ({ double t69514 = (2.0 - (1.1 * num(t_37113))); (t69514 * (num(({ const Value t69513[] = {Value(((3.0 * e_37111) + 1.0))}; call(r4_37107, undefined, t69513, uint32_t(1)); })) - 0.5)); }); double y_37115 = ({ double t69515 = (num(h4_37105) - num(get(out10_37100, NM(8), SITE(42896)))); (t69515 + (truthy(apples_37109) ? (1.15 + (1.5 * num(t_37113))) : (0.6 + (((num(high4_37106) * 0.56) - 0.6) * num(t_37113))))); });

double k_37118 = (truthy(apples_37109) ? 0.62 : 1.0);
(void)f4281((truthy(apples_37109) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37118), (0.035 * k_37118), (0.08 * k_37118), H7_37110, a2_37114, p_37101, v_37112, y_37115);
(void)f4281((truthy(apples_37109) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37118), (0.14 * k_37118), (0.08 * k_37118), (0.04 * k_37118), H7_37110, a2_37114, p_37101, v_37112, y_37115);
}
} }
return undefined;
}
// tone3 130964
double f4323(Value e_37392) { 
return (0.9 + (0.2 * Jmod((num(e_37392) * 0.618), 1.0)));
}
// vapour 131300
Value f4345(Value A3_37583, Value st6_37584, Value light5_37585) { Globals& G = *now_; 
Value l_37586 = Value(array()); Value e_37587 = get(A3_37583, NM(287), SITE(43439)); Value s2_37588 = get(st6_37584, NM(103), SITE(43440)); Value time_37589 = ({ const Value t70261 = get(st6_37584, NM(502), SITE(43441)); truthy(t70261) ? t70261 : Value(0.0); });
for (Walk t70262(({ const Value t70263 = get(get(A3_37583, NM(173), SITE(43442)), NM(450), SITE(43443)); invoke(t70263, NM(1411), SITE(43444), nullptr, uint32_t(0)); })); t70262.next();) { Value q2_37596 = t70262.now();
if ((({ Value t70264 = get(q2_37596, NM(103), SITE(43445)); less(t70264, Value((num(s2_37588) - 130.0)), 1); }) && ({ Value t70265 = get(q2_37596, NM(103), SITE(43446)); less(t70265, add(s2_37588, Value(1500.0)), 0); }))) {
{
for (Walk t70266(get(q2_37596, NM(663), SITE(43447))); t70266.next();) { Value i_37597 = t70266.now();
if (truthy(({ Value t70268; t70268 = ({ const Value t70269 = i_37597; if (t70269.none()) goto L70267; get(t70269, NM(1821), SITE(43448)); }); L70267: t70268; }))) {
for (Walk t70270(get(i_37597, NM(1821), SITE(43449))); t70270.next();) { Value p_37598 = t70270.now();
{
double x_37599 = ({ Value t70272 = ({ Value t70271 = element(p_37598, 0.0); add(t70271, get(q2_37596, NM(7), SITE(43450))); }); (num(t70272) - num(element(e_37587, 0.0))); }); double z_37600 = ({ Value t70274 = ({ Value t70273 = element(p_37598, 2.0); add(t70273, get(q2_37596, NM(493), SITE(43451))); }); (num(t70274) - num(element(e_37587, 2.0))); }); double d_37601 = Jhypot(x_37599, z_37600);
Value far8_37602 = ({ const Value t70275[] = {p_37598}; call(G.FAR7_4303, undefined, t70275, uint32_t(1)); });
if ((less(Value(d_37601), far8_37602, 0) && ({ double t70277 = ({ double t70276 = (x_37599 * num(element(get(A3_37583, NM(1822), SITE(43452)), 0.0))); (t70276 + (z_37600 * num(element(get(A3_37583, NM(1822), SITE(43453)), 2.0)))); }); (t70277 > (-num(element(p_37598, 7.0)))); }))) {
(void)({ const Value t70278 = l_37586; ({ const Value t70279[] = {listed({Value((d_37601 / num(far8_37602))), Value(x_37599), Value(({ Value t70281 = ({ Value t70280 = element(p_37598, 1.0); add(t70280, get(q2_37596, NM(8), SITE(43454))); }); (num(t70281) - num(element(e_37587, 1.0))); })), Value(z_37600), p_37598, get(i_37597, NM(66), SITE(43455)), Value(d_37601)})}; invoke(t70278, NM(2), SITE(43456), t70279, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70282 = 0.0; set(A3_37583, NM(1823), Value(t70282), SITE(43457)); t70282; });
if (!truthy(lengthOf(l_37586, SITE(43458)))) {
return undefined;
}
(void)({ const Value t70283 = l_37586; ({ const Value t70284[] = {Value(function(w4346, "", 2, {}, 2))}; invoke(t70283, NM(78), SITE(43459), t70284, uint32_t(1)); }); });
double n3_37590 = 0.0; double k_37591 = 0.0;
{ for (; (({ double t70286 = k_37591; less(Value(t70286), lengthOf(l_37586, SITE(43460)), 0); }) && ({ double t70287 = n3_37590; (t70287 < G.MOST11_4302); })); (k_37591 = (k_37591 + 1.0))) {
(void)(n3_37590 = ({ double t70288 = n3_37590; (t70288 + (less(element(element(l_37586, k_37591), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70289 = k_37591; set(l_37586, NM(82), Value(t70289), SITE(43461)); t70289; });
Value g_37592 = get(get(A3_37583, NM(522), SITE(43462)), NM(127), SITE(43463)); Value X_37593 = get(A3_37583, NM(1591), SITE(43464)); Value b_37594 = ({ const Value t70291 = A3_37583; Value t70290 = get(t70291, NM(1824), SITE(43465)); if (!truthy(t70290)) { t70290 = ({ const Value t70292[] = {Value(((9.0 * 6.0) * (G.MOST11_4302 + 8.0)))}; construct(global(NM(205), SITE(43467)), t70292, uint32_t(1)); }); set(t70291, NM(1824), t70290, SITE(43466)); } t70290; });
double j_37595 = 0.0;
{ Value i_37605 = lengthOf(l_37586, SITE(43468));
for (; truthy(({ const double t70294 = num(i_37605); i_37605 = Value((t70294 - 1.0)); t70294; })); ) {
{
const Value t70295 = listOf(element(l_37586, i_37605)); Value part3_37606 = element(t70295, 0.0); Value x_37607 = element(t70295, 1.0); Value y_37608 = element(t70295, 2.0); Value z_37609 = element(t70295, 3.0); Value p_37610 = element(t70295, 4.0); Value lit8_37611 = element(t70295, 5.0); Value d_37612 = element(t70295, 6.0); double N8_37613 = (less(d_37612, Value(90.0), 0) ? 8.0 : 5.0); double dx_37614 = ({ Value t70296 = element(p_37610, 3.0); (num(t70296) - num(element(p_37610, 0.0))); }); double dy_37615 = ({ Value t70297 = element(p_37610, 4.0); (num(t70297) - num(element(p_37610, 1.0))); }); double dz_37616 = ({ Value t70298 = element(p_37610, 5.0); (num(t70298) - num(element(p_37610, 2.0))); }); double long4_37617 = Jhypot({dx_37614, dy_37615, dz_37616}); double seed2_37618 = std::fabs(Jround(({ double t70299 = (num(element(p_37610, 0.0)) * 7.0); (t70299 + (num(element(p_37610, 2.0)) * 13.0)); }))); double rate_37619 = ((1.1 + (0.5 * num(({ const Value t70300[] = {Value(seed2_37618), Value(1.0)}; call(G.hash_268, undefined, t70300, uint32_t(2)); })))) / Jmax(2.2, long4_37617)); double near15_37620 = (1.0 - num(({ const Value t70301[] = {part3_37606, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70301, uint32_t(3)); }))); Value was_37621 = (truthy(({ const Value t70304 = lit8_37611; !truthy(t70304) ? t70304 : Value(less(element(lit8_37611, 0.0), Value(0.0), 3)); })) ? ({ const Value t70302 = light5_37585; ({ const Value t70303[] = {Value(function(w4347, "", 2, {lit8_37611}, 2))}; invoke(t70302, NM(16), SITE(43469), t70303, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37624 = 0.0;
for (; (o_37624 < N8_37613); (o_37624 = (o_37624 + 1.0))) {
{
double u_37625 = Jmod(num(({ double t70310 = ({ double t70308 = (num(time_37589) * rate_37619); (t70308 + (({ double t70307 = o_37624; (t70307 + (0.5 * num(({ const Value t70306[] = {Value(seed2_37618), Value(2.0), Value(o_37624)}; call(G.hash_268, undefined, t70306, uint32_t(3)); })))); }) / N8_37613)); }); add(Value(t70310), ({ const Value t70309[] = {Value(seed2_37618), Value(3.0)}; call(G.hash_268, undefined, t70309, uint32_t(2)); })); })), 1.0); Value r4_37626 = ({ const Value t70311[] = {element(p_37610, 6.0), element(p_37610, 7.0), Value(Jpow(u_37625, 0.8))}; call(G.mix3_265, undefined, t70311, uint32_t(3)); }); double a2_37627 = ({ double t70316 = (({ double t70314 = ((num(({ const Value t70312[] = {Value((num(element(p_37610, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70312, uint32_t(3)); })) * Jpow((8.0 / N8_37613), 0.5)) * Jpow((1.0 - u_37625), 1.4)); (t70314 * num(({ const Value t70313[] = {Value(u_37625), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70313, uint32_t(3)); }))); }) * near15_37620); (t70316 * num(({ const Value t70315[] = {d_37612, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70315, uint32_t(3)); }))); });
if ((a2_37627 < 0.006)) {
continue;
}
double w_37628 = ((((0.22 * long4_37617) * u_37625) * std::sin((({ double t70317 = ((u_37625 * 4.0) + (num(time_37589) * 0.5)); (t70317 + (o_37624 * 2.4)); }) + seed2_37618))) * 0.4); Value cx_37629 = ({ Value t70318 = add(x_37607, Value((dx_37614 * Jpow(u_37625, 1.4)))); add(t70318, Value((num(element(X_37593, 0.0)) * w_37628))); }); Value cy_37630 = add(y_37608, Value((dy_37615 * u_37625))); Value cz_37631 = ({ Value t70319 = add(z_37609, Value((dz_37616 * Jpow(u_37625, 1.4)))); add(t70319, Value((num(element(X_37593, 2.0)) * w_37628))); });
for (Walk t70320(G.CORNER_4301); t70320.next();) { const Value t70321 = listOf(t70320.now()); Value U2_37632 = element(t70321, 0.0); Value V5_37633 = element(t70321, 1.0);
{
(void)({ double t70324 = ({ const double t70322 = j_37595; j_37595 = (t70322 + 1.0); t70322; }); ({ const Value t70323 = add(cx_37629, Value(((num(element(X_37593, 0.0)) * num(U2_37632)) * num(r4_37626)))); put(b_37594, Value(t70324), t70323); t70323; }); });
(void)({ double t70327 = ({ const double t70325 = j_37595; j_37595 = (t70325 + 1.0); t70325; }); ({ const Value t70326 = add(cy_37630, Value((num(V5_37633) * num(r4_37626)))); put(b_37594, Value(t70327), t70326); t70326; }); });
(void)({ double t70330 = ({ const double t70328 = j_37595; j_37595 = (t70328 + 1.0); t70328; }); ({ const Value t70329 = add(cz_37631, Value(((num(element(X_37593, 2.0)) * num(U2_37632)) * num(r4_37626)))); put(b_37594, Value(t70330), t70329); t70329; }); });
(void)({ const Value t70332 = U2_37632; put(b_37594, Value(({ const double t70331 = j_37595; j_37595 = (t70331 + 1.0); t70331; })), t70332); t70332; });
(void)({ const Value t70334 = V5_37633; put(b_37594, Value(({ const double t70333 = j_37595; j_37595 = (t70333 + 1.0); t70333; })), t70334); t70334; });
{ double c2_37634 = 0.0;
for (; (c2_37634 < 3.0); (c2_37634 = (c2_37634 + 1.0))) {
(void)({ double t70340 = ({ const double t70338 = j_37595; j_37595 = (t70338 + 1.0); t70338; }); ({ const double t70339 = Jmin(1.2, ({ double t70337 = (num(({ Value t70336 = element(p_37610, 8.0); element(t70336, c2_37634); })) / 255.0); (t70337 * num(element(was_37621, c2_37634))); })); put(b_37594, Value(t70340), Value(t70339)); t70339; }); });
} }
(void)({ const double t70342 = a2_37627; put(b_37594, Value(({ const double t70341 = j_37595; j_37595 = (t70341 + 1.0); t70341; })), Value(t70342)); t70342; });
}
}
}
} }
}
} }
(void)({ const double t70343 = (j_37595 / 54.0); set(A3_37583, NM(1823), Value(t70343), SITE(43470)); t70343; });
if (!truthy(j_37595)) {
return undefined;
}
(void)({ const Value t70344 = g_37592; ({ const Value t70345[] = {get(g_37592, NM(1825), SITE(43471))}; invoke(t70344, NM(1826), SITE(43472), t70345, uint32_t(1)); }); });
(void)({ const Value t70346 = g_37592; ({ const Value t70347[] = {Value(false)}; invoke(t70346, NM(1827), SITE(43473), t70347, uint32_t(1)); }); });
(void)({ const Value t70348 = get(A3_37583, NM(522), SITE(43474)); ({ const Value t70349[] = {TX(2575)}; invoke(t70348, NM(839), SITE(43475), t70349, uint32_t(1)); }); });
(void)({ const Value t70350 = g_37592; ({ const Value t70351[] = {element(get(get(get(get(get(A3_37583, NM(522), SITE(43476)), NM(124), SITE(43477)), NM(211), SITE(43478)), NM(125), SITE(43479)), NM(81), SITE(43480)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70350, NM(1828), SITE(43481), t70351, uint32_t(4)); }); });
(void)({ const Value t70352 = get(A3_37583, NM(522), SITE(43482)); ({ const Value t70353[] = {TX(2576), Value(1.0)}; invoke(t70352, NM(76), SITE(43483), t70353, uint32_t(2)); }); });
(void)({ const Value t70354 = get(A3_37583, NM(522), SITE(43484)); ({ const Value t70355[] = {TX(2575), b_37594, Value(j_37595)}; invoke(t70354, NM(1015), SITE(43485), t70355, uint32_t(3)); }); });
(void)({ const Value t70356 = get(A3_37583, NM(522), SITE(43486)); ({ const Value t70357[] = {TX(2576), Value(0.0)}; invoke(t70356, NM(76), SITE(43487), t70357, uint32_t(2)); }); });
(void)({ const Value t70358 = g_37592; ({ const Value t70359[] = {Value(true)}; invoke(t70358, NM(1827), SITE(43488), t70359, uint32_t(1)); }); });
return undefined;
}
// wet7 131898
double f4371(double y_37795, Value B14_37760) { Globals& G = *now_; 
return (less(get(B14_37760, NM(1830), SITE(43643)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70690[] = {Value(y_37795), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70690, uint32_t(3)); }))))));
}
// pt 131978
Value f4381(Value q2_37876, Value y_37877, double k_37878, Value side8_37866, Value out10_37755) { Globals& G = *now_; if (missing(k_37878)) k_37878 = 0.0; 
Value v_37879 = ({ const Value t70788[] = {get(q2_37876, NM(124), SITE(43661)), ({ Value t70789 = get(q2_37876, NM(171), SITE(43662)); add(t70789, Value((num(side8_37866) * k_37878))); })}; call(G.aside_4148, undefined, t70788, uint32_t(2)); });
return listed({({ Value t70790 = get(get(q2_37876, NM(124), SITE(43663)), NM(7), SITE(43664)); add(t70790, element(v_37879, 0.0)); }), add(Value(({ Value t70791 = get(get(q2_37876, NM(124), SITE(43665)), NM(542), SITE(43666)); (num(t70791) - num(get(out10_37755, NM(8), SITE(43667)))); })), y_37877), ({ Value t70792 = get(get(q2_37876, NM(124), SITE(43668)), NM(493), SITE(43669)); add(t70792, element(v_37879, 1.0)); })});
}
// y 132498
double f4435(double t_38367, Value a2_38359, Value b_38360) { 
return (num(({ Value t71479 = element(a2_38359, 1.0); add(t71479, Value((({ Value t71478 = element(b_38360, 1.0); (num(t71478) - num(element(a2_38359, 1.0))); }) * t_38367))); })) - (0.08 * std::sin((t_38367 * M_PI))));
}
// temples 135114
Value f4530(Value sc_39004, Value L5_39005, double S03_39006, Value len3_39007, Value line10_39008, Value at19_39009) { Globals& G = *now_; 
Value w_39010 = get(sc_39004, NM(4), SITE(44380)); Value sd_39011 = get(w_39010, NM(492), SITE(44381)); Value snow2_39012 = get(sc_39004, NM(613), SITE(44382));
for (Walk t72420(listed({Value((-1.0)), Value(1.0)})); t72420.next();) { Value side8_39013 = t72420.now();
{ double i_39014 = std::floor(({ double t72422 = (S03_39006 - G.CELL15_4426); (t72422 / G.CELL15_4426); }));
for (; ({ double t72424 = ({ double t72423 = i_39014; (t72423 * G.CELL15_4426); }); less(Value(t72424), add(Value(S03_39006), len3_39007), 0); }); (i_39014 = (i_39014 + 1.0))) {
{
double n3_39015 = ({ double t72425 = i_39014; (t72425 + (less(side8_39013, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39017 = ({ double t72427 = ({ double t72426 = (i_39014 + 0.1); (t72426 + (0.8 * num(f4531(1.0, undefined, sd_39011, n3_39015)))); }); (t72427 * G.CELL15_4426); });
if ((((((X_39017 < S03_39006) || less(Value(X_39017), add(Value(S03_39006), len3_39007), 3)) || less(f4531(0.0, undefined, sd_39011, n3_39015), Value(0.66), 1)) || less(({ const Value t72428[] = {w_39010, Value(X_39017)}; call(G.rimAt_4433, undefined, t72428, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72429[] = {w_39010, Value(X_39017), side8_39013}; call(G.plateauAt_1490, undefined, t72429, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39018 = ({ const Value t72430[] = {Value(X_39017)}; call(line10_39008, undefined, t72430, uint32_t(1)); }); double o_39019 = (640.0 + (230.0 * num(f4531(2.0, undefined, sd_39011, n3_39015)))); double v_39020 = std::fabs(num(({ const Value t72431[] = {p_39018, Value((num(side8_39013) * o_39019))}; call(G.bow2_4151, undefined, t72431, uint32_t(2)); }))); double k_39021 = ((0.17 * v_39020) / 760.0); Value q__39022 = ({ Value t72438 = ({ Value t72434 = ({ Value t72433 = get(p_39018, NM(7), SITE(44383)); add(t72433, element(({ const Value t72432[] = {p_39018, Value((num(side8_39013) * v_39020))}; call(G.aside_4148, undefined, t72432, uint32_t(2)); }), 0.0)); }); add(t72434, get(sc_39004, NM(1859), SITE(44384))); }); f4522(sc_39004, t72438, ({ Value t72437 = ({ Value t72436 = get(p_39018, NM(493), SITE(44385)); add(t72436, element(({ const Value t72435[] = {p_39018, Value((num(side8_39013) * v_39020))}; call(G.aside_4148, undefined, t72435, uint32_t(2)); }), 1.0)); }); add(t72437, get(sc_39004, NM(1860), SITE(44386))); }), Value(X_39017), v_39020); }); Value H7_39023 = get(q__39022, NM(140), SITE(44387));
if (less(get(q__39022, NM(61), SITE(44388)), Value(0.9), 0)) {
continue;
}
bool pale2_39024 = less(f4531(3.0, undefined, sd_39011, n3_39015), Value(0.5), 0); double first4_39025 = (pale2_39024 ? 0.0 : 3.0); double top3_39026 = (pale2_39024 ? (2200.0 - (60.0 * num(f4531(4.0, undefined, sd_39011, n3_39015)))) : (1960.0 - (70.0 * num(f4531(4.0, undefined, sd_39011, n3_39015))))); double wide4_39027 = ((pale2_39024 ? 26.0 : 60.0) + (50.0 * num(f4531(5.0, undefined, sd_39011, n3_39015)))); double long4_39028 = (1.0 + (0.9 * num(f4531(6.0, undefined, sd_39011, n3_39015)))); double size2_39029 = (v_39020 / 760.0); double turn8_39030 = (num(f4531(7.0, undefined, sd_39011, n3_39015)) * 3.14); Value rings4_39031 = Value(array());
{ Box* j_39034 = box(Value(first4_39025));
for (bool t72439 = false;; t72439 = true) { if (t72439) { j_39034 = box(j_39034->v); (j_39034->v = Value((num(j_39034->v) + 1.0)));
 } if (!({ Value t72440 = j_39034->v; less(t72440, lengthOf(G.BEDS_4429, SITE(44389)), 0); })) break;
{
double h4_39035 = (equal(j_39034->v, Value(first4_39025)) ? top3_39026 : ({ double t72442 = (top3_39026 - (8.0 * (num(j_39034->v) - first4_39025))); Jmin(t72442, num(element(({ Value t72441 = G.BEDS_4429; element(t72441, j_39034->v); }), 0.0))); })); double out10_39036 = (wide4_39027 + (({ Value t72444 = element(({ Value t72443 = G.BEDS_4429; element(t72443, j_39034->v); }), 1.0); (num(t72444) - num(element(element(G.BEDS_4429, first4_39025), 1.0))); }) * 0.62));
(void)({ const Value t72445 = rings4_39031; ({ const Value t72446[] = {({ const Value t72447 = global(NM(122), SITE(44390)); ({ const Value t72448[] = {made(SHAPE(6), {Value(G.SIDES3_4427)}), Value(function(w4532, "", 2, {Value(out10_39036), Value(size2_39029), Value(long4_39028), H7_39023, Value(h4_39035), Value(k_39021), Value(turn8_39030), at19_39009, p_39018, side8_39013, Value(o_39019), sc_39004, Value(n3_39015), Value(reinterpret_cast<uint64_t>(j_39034), 0), sd_39011}, 2))}; invoke(t72447, NM(123), SITE(44391), t72448, uint32_t(2)); }); })}; invoke(t72445, NM(2), SITE(44392), t72446, uint32_t(1)); }); });
}
} }
{ double j_39047 = 0.0;
for (; ({ double t72450 = (j_39047 + 1.0); less(Value(t72450), lengthOf(rings4_39031, SITE(44393)), 0); }); (j_39047 = (j_39047 + 1.0))) {
{ double c2_39048 = 0.0;
for (; ({ double t72452 = c2_39048; (t72452 < G.SIDES3_4427); }); (c2_39048 = (c2_39048 + 1.0))) {
{
double e_39049 = ({ double t72453 = (c2_39048 + 1.0); Jmod(t72453, G.SIDES3_4427); }); double flat12_39050 = double(i32((j_39047 + first4_39025)) & i32(1.0)); Value q2_39051 = listed({listed({Value(j_39047), Value(c2_39048), Value(0.0)}), listed({Value(j_39047), Value(e_39049), Value(1.0)}), listed({Value((j_39047 + 1.0)), Value(e_39049), Value(1.0)}), listed({Value(j_39047), Value(c2_39048), Value(0.0)}), listed({Value((j_39047 + 1.0)), Value(e_39049), Value(1.0)}), listed({Value((j_39047 + 1.0)), Value(c2_39048), Value(0.0)})});
for (Walk t72454(q2_39051); t72454.next();) { const Value t72455 = listOf(t72454.now()); Value y_39052 = element(t72455, 0.0); Value x_39053 = element(t72455, 1.0); Value last4_39054 = element(t72455, 2.0);
{
Value g_39055 = element(element(rings4_39031, y_39052), x_39053); double s2_39056 = (0.76 + ({ double t72456 = (0.3 * num(get(g_39055, NM(174), SITE(44394)))); (t72456 / (std::fabs(num(get(g_39055, NM(174), SITE(44395)))) + 40.0)); }));
(void)({ const Value t72457 = L5_39005; ({ const Value t72458[] = {get(g_39055, NM(124), SITE(44396)), ({ const Value t72459[] = {sc_39004, Value((s2_39056 * num(get(g_39055, NM(129), SITE(44397))))), Value((truthy(flat12_39050) ? 0.8 : 0.15))}; call(G.grey_4435, undefined, t72459, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72460 = last4_39054; !truthy(t72460) ? t72460 : Value((e_39049 == 0.0)); })) ? add(get(g_39055, NM(4), SITE(44398)), Value(565.0)) : get(g_39055, NM(4), SITE(44399))), get(g_39055, NM(296), SITE(44400)), G.WHITE28_4436, Value((less(snow2_39012, Value(0.02), 1) ? (1.0 - (num(snow2_39012) * (truthy(flat12_39050) ? 0.62 : 0.2))) : 1.0))}; invoke(t72457, NM(716), SITE(44401), t72458, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// solid3 137132
bool f4569(Value q2_39465) { 
return ((((!truthy(get(q2_39465, NM(1067), SITE(44989))) && !truthy(get(q2_39465, NM(1391), SITE(44990)))) && less(get(q2_39465, NM(4), SITE(44991)), Value(1.7), 3)) && less(get(q2_39465, NM(204), SITE(44992)), Value(0.42), 1)) && (less(get(q2_39465, NM(140), SITE(44993)), Value(1.5), 3) || ((less(get(q2_39465, NM(140), SITE(44994)), Value(0.6), 1) && less(get(q2_39465, NM(4), SITE(44995)), Value(5.0), 1)) && ({ Value t73345 = get(q2_39465, NM(13), SITE(44996)); less(t73345, Value((1.03 * num(get(q2_39465, NM(433), SITE(44997))))), 1); }))));
}
// function 137502
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39610 = c.fn->held_()[0];  Value q2_39612 = c[0]; 
return Value(({ Value t73746 = ({ const Value t73745[] = {get(q2_39612, NM(321), SITE(45532)), get(q2_39612, NM(322), SITE(45533)), get(s2_39610, NM(321), SITE(45534)), get(s2_39610, NM(322), SITE(45535))}; call(G.cross4_4505, undefined, t73745, uint32_t(4)); }); less(t73746, Value((0.6 * num(get(s2_39610, NM(4), SITE(45536))))), 1); }));
}
// function 137608
Value w4612(const Call& c) { (void)c;     Value a2_39648 = c[0]; Value b_39649 = c[1]; 
return Value((num(a2_39648) - num(b_39649)));
}
// function 137661
Value w4626(const Call& c) { (void)c;   const Value bb_39709 = c.fn->held_()[0]; Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39704 = c.fn->held_()[3]; const Value r5_39698 = c.fn->held_()[4]; const Value rise_39705 = c.fn->held_()[5]; const Value rear2_39707 = c.fn->held_()[6];  Value q3_39722 = c[0]; 
return listed({element(q3_39722, 0.0), element(q3_39722, 1.0), Value(f4624(element(q3_39722, 1.0), B14_39689, D11_39690, o_39704, r5_39698, rise_39705, rear2_39707))});
}
// function 138042
Value w4709(const Call& c) { (void)c;   const Value card5_40127 = c.fn->held_()[0]; const double k_40133 = num(c.fn->held_()[1]); const double q2_40139 = num(c.fn->held_()[2]); const double ny_40141 = num(c.fn->held_()[3]); const double nx_40140 = num(c.fn->held_()[4]); const Value on14_40142 = c.fn->held_()[5]; const Value tr_40143 = c.fn->held_()[6];  const Value t74651 = listOf(c[0]); Value a2_40157 = element(t74651, 0.0); Value b_40158 = element(t74651, 1.0); Value u_40159 = element(t74651, 2.0); Value v_40160 = element(t74651, 3.0); Value i_40161 = c[1]; 
if (less(i_40161, Value(250.0), 1)) {
return undefined;
}

{ double y_40166 = Jmax(0.0, (f4711(v_40160, card5_40127, k_40133, q2_40139) - 1.0));
for (; ({ double t74653 = y_40166; (t74653 < Jmin(ny_40141, (f4711(u_40159, card5_40127, k_40133, q2_40139) + 1.0))); }); (y_40166 = (y_40166 + 1.0))) {
{ double x_40167 = Jmax(0.0, f4710(a2_40157, card5_40127, k_40133, q2_40139));
for (; ({ double t74655 = x_40167; (t74655 < Jmin(nx_40140, (f4710(b_40158, card5_40127, k_40133, q2_40139) + 1.0))); }); (x_40167 = (x_40167 + 1.0))) {
if (truthy(element(on14_40142, ({ double t74656 = (y_40166 * nx_40140); (t74656 + x_40167); })))) {
(void)({ double t74659 = ({ double t74657 = (y_40166 * nx_40140); (t74657 + x_40167); }); ({ const Value t74658 = add(i_40161, Value(1.0)); put(tr_40143, Value(t74659), t74658); t74658; }); });
}
} }
} }
return undefined;
}
// body 138347
Value w4748(const Call& c) { (void)c;   const Value at19_40381 = c.fn->held_()[0]; const Value out10_40371 = c.fn->held_()[1]; const Value sg_40377 = c.fn->held_()[2]; const Value lots_40383 = c.fn->held_()[3]; const Value drawn2_40375 = c.fn->held_()[4]; const Value ground8_40374 = c.fn->held_()[5]; const Value off3_40373 = c.fn->held_()[6]; const Value M7_40378 = c.fn->held_()[7]; const Value cols3_40379 = c.fn->held_()[8]; const Value sc_40369 = c.fn->held_()[9];  Value s2_40414 = c[0]; 
const Value t74896 = listOf(f4747(s2_40414, lots_40383, drawn2_40375, ground8_40374, off3_40373, sg_40377, M7_40378, cols3_40379, sc_40369, out10_40371)); Value y02_40415 = element(t74896, 0.0); Value d_40416 = element(t74896, 1.0); Value p_40417 = f4742(Value((num(({ Value t74897 = get(s2_40414, NM(321), SITE(46457)); add(t74897, get(s2_40414, NM(322), SITE(46458))); })) / 2.0)), cols3_40379, sc_40369, M7_40378, sg_40377, out10_40371);
return made(SHAPE(711), {Value(function(w4749, "at", 3, {at19_40381, y02_40415, out10_40371, off3_40373, sg_40377, cols3_40379, sc_40369, M7_40378}, 2)), listed({Value(({ double t74898 = (-num(sg_40377)); (t74898 * num(get(p_40417, NM(126), SITE(46459)))); })), Value((num(sg_40377) * num(get(p_40417, NM(186), SITE(46460)))))}), listed({Value((num(sg_40377) * num(get(p_40417, NM(186), SITE(46461))))), Value((num(sg_40377) * num(get(p_40417, NM(126), SITE(46462)))))}), Value((truthy(({ const Value t74903 = ({ const Value t74902 = get(s2_40414, NM(176), SITE(46466)); truthy(t74902) ? t74902 : Value(equal(get(s2_40414, NM(1869), SITE(46467)), TX(2611))); }); truthy(t74903) ? t74903 : Value(equal(get(s2_40414, NM(1869), SITE(46468)), TX(2299))); })) ? 0.0 : ({ double t74901 = ({ double t74900 = (0.3 + ((num(d_40416) * ({ Value t74899 = get(s2_40414, NM(322), SITE(46463)); (num(t74899) - num(get(s2_40414, NM(321), SITE(46464)))); })) / 14.0)); Jmax(t74900, ((num(y02_40415) - f4746(s2_40414, off3_40373, sg_40377, sc_40369, M7_40378, cols3_40379, out10_40371)) + 0.3)); }); (t74901 + Jmax(0.0, num(get(s2_40414, NM(368), SITE(46465))))); })))});
}
// flanks3 138420
Value f4763(Value l_40504, Value f3_40505, Value c2_40506, Value P15_40507, Value V5_40508) { Globals& G = *now_; 
for (Walk t74983(l_40504); t74983.next();) { Value q2_40509 = t74983.now();
{
Value x_40510 = get(q2_40509, NM(7), SITE(46541)); Value m3_40511 = ({ Value t74984 = get(q2_40509, NM(129), SITE(46542)); add(t74984, Value((num(get(q2_40509, NM(4), SITE(46543))) / 2.0))); }); Value y_40512 = ({ Value t74985 = get(q2_40509, NM(8), SITE(46544)); add(t74985, Value((num(get(q2_40509, NM(140), SITE(46545))) / 2.0))); });
Value s2_40513 = null; double d_40514 = 1.5;
for (Walk t74986(get(f3_40505, NM(117), SITE(46546))); t74986.next();) { Value e_40522 = t74986.now();
{
double g_40523 = std::fabs((num(get(e_40522, NM(322), SITE(46547))) - num(x_40510)));
if (((((((g_40523 < d_40514) && equal(get(e_40522, NM(83), SITE(46548)), TX(2613))) && less(m3_40511, Value((num(get(e_40522, NM(129), SITE(46549))) - 0.3)), 1)) && less(m3_40511, add(({ Value t74987 = get(e_40522, NM(129), SITE(46550)); add(t74987, get(e_40522, NM(1074), SITE(46551))); }), Value(0.3)), 0)) && less(y_40512, Value((num(get(e_40522, NM(368), SITE(46552))) - 0.3)), 1)) && less(y_40512, add((truthy(get(e_40522, NM(565), SITE(46556))) ? get(get(e_40522, NM(565), SITE(46553)), NM(369), SITE(46554)) : get(e_40522, NM(369), SITE(46555))), Value(0.3)), 0))) {
{
(void)(d_40514 = g_40523);
(void)(s2_40513 = e_40522);
}
}
}
}
if (!truthy(s2_40513)) {
continue;
}
const Value t74990 = ({ const Value t74988 = P15_40507; ({ const Value t74989[] = {s2_40513}; invoke(t74988, NM(6), SITE(46557), t74989, uint32_t(1)); }); }); needObject(t74990); Value at19_40515 = get(t74990, NM(81), SITE(46558)); Value ex_40516 = get(t74990, NM(1879), SITE(46559)); Value a2_40517 = ({ const Value t74991[] = {s2_40513, c2_40506, get(c2_40506, NM(372), SITE(46560))}; call(G.lamplit_4521, undefined, t74991, uint32_t(3)); }); Value o_40518 = ({ const Value t74995 = ({ const Value t74992 = get(get(c2_40506, NM(372), SITE(46561)), NM(607), SITE(46562)); !truthy(t74992) ? t74992 : get(s2_40513, NM(1885), SITE(46563)); }); !truthy(t74995) ? t74995 : ({ const Value t74993 = c2_40506; ({ const Value t74994[] = {get(s2_40513, NM(1885), SITE(46564))}; invoke(t74993, NM(1197), SITE(46565), t74994, uint32_t(1)); }); }); }); Value n3_40519 = listed({element(ex_40516, 0.0), Value(0.0), element(ex_40516, 1.0)}); Value col_40520 = ({ const Value t74998 = ({ const Value t74996 = c2_40506; ({ const Value t74997[] = {get(q2_40509, NM(186), SITE(46566))}; invoke(t74996, NM(1197), SITE(46567), t74997, uint32_t(1)); }); }); ({ const Value t74999[] = {Value(function(w4764, "", 2, {a2_40517, o_40518}, 2))}; invoke(t74998, NM(16), SITE(46568), t74999, uint32_t(1)); }); }); Value p_40521 = ({ const Value t75006 = (truthy(get(q2_40509, NM(568), SITE(46588))) ? listed({listed({get(q2_40509, NM(129), SITE(46569)), get(q2_40509, NM(8), SITE(46570))}), listed({({ Value t75000 = get(q2_40509, NM(129), SITE(46571)); add(t75000, get(q2_40509, NM(4), SITE(46572))); }), get(q2_40509, NM(8), SITE(46573))}), listed({m3_40511, ({ Value t75001 = get(q2_40509, NM(8), SITE(46574)); add(t75001, get(q2_40509, NM(140), SITE(46575))); })})}) : listed({listed({get(q2_40509, NM(129), SITE(46576)), get(q2_40509, NM(8), SITE(46577))}), listed({({ Value t75002 = get(q2_40509, NM(129), SITE(46578)); add(t75002, get(q2_40509, NM(4), SITE(46579))); }), get(q2_40509, NM(8), SITE(46580))}), listed({({ Value t75003 = get(q2_40509, NM(129), SITE(46581)); add(t75003, get(q2_40509, NM(4), SITE(46582))); }), ({ Value t75004 = get(q2_40509, NM(8), SITE(46583)); add(t75004, get(q2_40509, NM(140), SITE(46584))); })}), listed({get(q2_40509, NM(129), SITE(46585)), ({ Value t75005 = get(q2_40509, NM(8), SITE(46586)); add(t75005, get(q2_40509, NM(140), SITE(46587))); })})})); ({ const Value t75007[] = {Value(function(w4765, "", 1, {at19_40515, x_40510, q2_40509}, 2))}; invoke(t75006, NM(16), SITE(46589), t75007, uint32_t(1)); }); });
for (Walk t75008((truthy(get(q2_40509, NM(568), SITE(46590))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75008.next();) { Value k_40528 = t75008.now();
(void)({ const Value t75009 = V5_40508; ({ const Value t75010[] = {element(p_40521, k_40528), listed({Value(0.0), Value(0.0)}), col_40520, Value(G.PLAIN6_4526), n3_40519}; invoke(t75009, NM(716), SITE(46591), t75010, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at19 138623
double f4780(Value p2_40621, Value X_40611, Value W9_40613) { Globals& G = *now_; 
double e_40622 = (1.0 / 1.24); double v_40623 = (less(p2_40621, Value(0.0), 2) ? (e_40622 * (1.0 - std::sqrt(num(({ const Value t75255[] = {Value(((-num(p2_40621)) / 12.0))}; call(G.clamp12_4540, undefined, t75255, uint32_t(1)); }))))) : (e_40622 + ((1.0 - e_40622) * num(({ const Value t75256[] = {Value(std::sqrt((num(p2_40621) / 1.2)))}; call(G.clamp12_4540, undefined, t75256, uint32_t(1)); })))));
return ({ double t75257 = (num(X_40611) - num(W9_40613)); (t75257 + (v_40623 * num(W9_40613))); });
}
// Y 139240
double f4806(Value y_40795, Value d_40796, Value V5_40775) { 
return ({ double t75669 = ({ Value t75667 = get(V5_40775, NM(8), SITE(47081)); (num(t75667) - ({ Value t75666 = get(V5_40775, NM(882), SITE(47082)); (num(t75666) * (1.0 - f4805(d_40796))); })); }); (t75669 - ({ double t75668 = (num(y_40795) * num(get(V5_40775, NM(302), SITE(47083)))); (t75668 * f4805(d_40796)); })); });
}
// far8 140499
double f4944(Value p_41734) { 
return ((-num(get(p_41734, NM(1784), SITE(48076)))) - 10.4);
}
Value w4944(const Call& c) { (void)c;  return Value(f4944(c[0])); }
// e 140649
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41950 = c.fn->held_()[0]; const Value side8_41949 = c.fn->held_()[1]; const double o_41951 = num(c.fn->held_()[2]); const Value out10_41901 = c.fn->held_()[3];  Value h4_41952 = c[0]; 
Value b_41953 = ({ const Value t77614[] = {p_41950, Value((num(side8_41949) * o_41951))}; call(G.lay3_4147, undefined, t77614, uint32_t(2)); });
return listed({({ Value t77615 = get(p_41950, NM(7), SITE(48241)); add(t77615, element(b_41953, 0.0)); }), Value((num(h4_41952) - num(get(out10_41901, NM(8), SITE(48242))))), ({ Value t77616 = get(p_41950, NM(493), SITE(48243)); add(t77616, element(b_41953, 1.0)); })});
}
// function 144148
Value w5078(const Call& c) { (void)c;     Value p_42452 = c[0]; 
return listed({Value((-num(element(p_42452, 0.0)))), element(p_42452, 1.0)});
}
// function 144508
Value w5130(const Call& c) { (void)c;     Value t_42810 = c[0]; 
return Value((-num(t_42810)));
}
// hub2 144515
Value f5133(double z_42814, double y_42815, Value open11_42738) { 
return ({ const Value t79379 = open11_42738; ({ const Value t79380[] = {Value(function(w5134, "", 1, {Value(z_42814), Value(y_42815)}, 2))}; invoke(t79379, NM(208), SITE(49267), t79380, uint32_t(1)); }); });
}
// function 144629
Value w5166(const Call& c) { (void)c;   const Value back0_42728 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1];  Value u_42931 = c[0]; 
return add(back0_42728, Value((num(u_42931) * (num(len3_42474) - num(back0_42728)))));
}
// function 144763
Value w5200(const Call& c) { (void)c;   const double tw_42478 = num(c.fn->held_()[0]); const double kE_42480 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double sideY_42477 = num(c.fn->held_()[3]); const double th2_42479 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]);  Value v_43118 = c[0]; 
return ({ double t79703 = (-num(element(v_43118, 0.0))); f5111(Value(t79703), element(v_43118, 1.0), Value(1.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// function 145029
Value w5258(const Call& c) { (void)c;   const double dir_43505 = num(c.fn->held_()[0]); const Value V5_42515 = c.fn->held_()[1]; const Value len3_42474 = c.fn->held_()[2]; const Value E2_42459 = c.fn->held_()[3];  Value q2_43506 = c[0]; 
double x02_43507 = (num(({ Value t79866 = element(get(q2_43506, NM(476), SITE(49469)), 0.0); add(t79866, element(get(q2_43506, NM(476), SITE(49470)), 2.0)); })) / 200.0); const Value t79869 = listOf(({ double t79868 = (num(({ Value t79867 = element(get(q2_43506, NM(476), SITE(49471)), 1.0); add(t79867, element(get(q2_43506, NM(476), SITE(49472)), 3.0)); })) / 200.0); f5256(x02_43507, t79868, dir_43505, get(q2_43506, NM(83), SITE(49473)), V5_42515, len3_42474, E2_42459); })); Value x_43508 = element(t79869, 0.0); Value y_43509 = element(t79869, 1.0); Value z_43510 = element(t79869, 2.0);
return made(SHAPE(775), {get(q2_43506, NM(83), SITE(49474)), ((x02_43507 < 0.0) ? Value((-num(x_43508))) : x_43508), y_43509, Value((({ double t79872 = ({ Value t79870 = element(get(q2_43506, NM(476), SITE(49475)), 2.0); (num(t79870) - num(element(get(q2_43506, NM(476), SITE(49476)), 0.0))); }); Jmax(t79872, ({ Value t79871 = element(get(q2_43506, NM(476), SITE(49477)), 3.0); (num(t79871) - num(element(get(q2_43506, NM(476), SITE(49478)), 1.0))); })); }) / 200.0)), z_43510});
}
// function 145292
Value w5271(const Call& c) { (void)c;     Value q2_43563 = c[0]; 
return element(q2_43563, 0.0);
}
// pane9 154429
Value w5376(const Call& c) { Globals& G = *now_; (void)c;     Value x_44445 = c[0]; Value w_44446 = c[1]; const Value t81782 = c[2]; needObject(t81782); Value k_44447 = get(t81782, NM(152), SITE(50805)); Value cx_44448 = get(t81782, NM(331), SITE(50806)); Value cy_44449 = get(t81782, NM(330), SITE(50807)); Value dark5_44450 = get(t81782, NM(65), SITE(50808)); Value side8_44451 = get(t81782, NM(271), SITE(50809)); 
Value u_44452 = get(w_44446, NM(174), SITE(50810)); Value h4_44453 = get(w_44446, NM(203), SITE(50811));
if ((less(h4_44453, Value(0.28), 0) || !equal(get(w_44446, NM(83), SITE(50812)), TX(2787)))) {
return undefined;
}
Value s2_44454 = get(w_44446, NM(492), SITE(50813)); Value g_44455 = ({ const Value t81783[] = {Value(((num(u_44452) - 0.02) / 0.16))}; call(G.ease11_5090, undefined, t81783, uint32_t(1)); }); Value stars3_44456 = ({ Arr* t81784 = array(3); t81784->push(listed({Value(({ double t81785 = (num(side8_44451) * 26.0); (t81785 + (num(element(s2_44454, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44454, 1.0)) * 5.0))), Value(1.0)})); spread(t81784, (less(h4_44453, Value(0.5), 1) ? listed({listed({Value(({ double t81786 = ((-num(side8_44451)) * 20.0); (t81786 + (num(element(s2_44454, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44454, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81784, (less(h4_44453, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44454, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81784}; }); Value pale2_44457 = ({ const Value t81787[] = {Value(225.0), Value(120.0), dark5_44450}; call(G.mix13_5089, undefined, t81787, uint32_t(3)); });
if (less(g_44455, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81788 = TX(225); set(x_44445, NM(325), t81788, SITE(50814)); t81788; });
(void)({ const Value t81789 = stars3_44456; ({ const Value t81790[] = {Value(function(w5378, "", 2, {h4_44453, g_44455, s2_44454, pale2_44457, x_44445, k_44447, cx_44448, cy_44449}, 2))}; invoke(t81789, NM(21), SITE(50815), t81790, uint32_t(1)); }); });
if ((less(h4_44453, Value(0.45), 1) && less(u_44452, Value(1.6), 0))) {
{
(void)({ const Value t81791 = glue({TX(218), pale2_44457, TX(1), add(pale2_44457, Value(8.0)), TX(1), add(pale2_44457, Value(12.0)), TX(2788)}); set(x_44445, NM(27), t81791, SITE(50816)); t81791; });
{ double i_44486 = 0.0;
for (; (i_44486 < 34.0); (i_44486 = (i_44486 + 1.0))) {
{
double t_44487 = ({ double t81794 = (num(u_44452) - 0.05); (t81794 - (0.05 * num(({ const Value t81793[] = {Value((i_44486 + 60.0))}; call(G.rand_5094, undefined, t81793, uint32_t(1)); })))); }); const Value t81796 = listOf(element(stars3_44456, ({ double t81795 = i_44486; Jmod(t81795, num(lengthOf(stars3_44456, SITE(50817)))); }))); Value a2_44488 = element(t81796, 0.0); Value b_44489 = element(t81796, 1.0);
if ((t_44487 < 0.0)) {
continue;
}
Value X_44490 = ({ Value t81799 = add(a2_44488, Value(((num(({ const Value t81797[] = {Value(i_44486)}; call(G.rand_5094, undefined, t81797, uint32_t(1)); })) - 0.5) * 26.0))); add(t81799, Value((((num(({ const Value t81798[] = {Value((i_44486 + 9.0))}; call(G.rand_5094, undefined, t81798, uint32_t(1)); })) - 0.5) * 90.0) * t_44487))); }); double Y_44491 = (num(({ Value t81802 = add(b_44489, Value(((num(({ const Value t81800[] = {Value((i_44486 + 5.0))}; call(G.rand_5094, undefined, t81800, uint32_t(1)); })) - 0.3) * 14.0))); add(t81802, Value(((20.0 + (60.0 * num(({ const Value t81801[] = {Value((i_44486 + 12.0))}; call(G.rand_5094, undefined, t81801, uint32_t(1)); })))) * t_44487))); })) - ((320.0 * t_44487) * t_44487)); double r4_44492 = ((0.22 + (0.5 * num(({ const Value t81803[] = {Value((i_44486 + 20.0))}; call(G.rand_5094, undefined, t81803, uint32_t(1)); })))) * (1.0 + (1.6 * t_44487))); double q2_44493 = ({ double t81805 = i_44486; (t81805 + (t_44487 * (8.0 + (20.0 * num(({ const Value t81804[] = {Value((i_44486 + 30.0))}; call(G.rand_5094, undefined, t81804, uint32_t(1)); })))))); });
if ((Y_44491 < (-60.0))) {
continue;
}
const Value t81806 = listOf(f5377(X_44490, Value(Y_44491), cx_44448, k_44447, cy_44449)); Value c2_44494 = element(t81806, 0.0); Value d_44495 = element(t81806, 1.0);
(void)({ const Value t81807 = x_44445; invoke(t81807, NM(119), SITE(50818), nullptr, uint32_t(0)); });
{ double n3_44496 = 0.0;
for (; (n3_44496 < 3.0); (n3_44496 = (n3_44496 + 1.0))) {
(void)({ const Value t81809 = x_44445; const Value t81810 = element(t81809, (truthy(n3_44496) ? TX(257) : TX(258))); ({ const Value t81811[] = {add(c2_44494, Value(((std::cos((q2_44493 + (n3_44496 * 2.1))) * r4_44492) * num(k_44447)))), add(d_44495, Value(({ double t81812 = ((std::sin((q2_44493 + (n3_44496 * 2.1))) * r4_44492) * num(k_44447)); (t81812 * (truthy(n3_44496) ? 1.0 : 0.6)); })))}; call(t81810, t81809, t81811, uint32_t(2)); }); });
} }
(void)({ const Value t81813 = x_44445; invoke(t81813, NM(277), SITE(50819), nullptr, uint32_t(0)); });
(void)({ const Value t81814 = x_44445; invoke(t81814, NM(204), SITE(50820), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 154493
Value w5382(const Call& c) { (void)c;     Value v_44518 = c[0]; 
return Value((num(v_44518) * 0.92));
}
// table11 155626
Value w5389(const Call& c) { (void)c;     Value t_44546 = c[0]; Value r4_44547 = restArgs(c, 1); 
Value s2_44548 = ({ const Value t82016 = r4_44547; ({ const Value t82017[] = {TX(2)}; invoke(t82016, NM(17), SITE(50980), t82017, uint32_t(1)); }); });
return (truthy(s2_44548) ? glue({TX(2857), t_44546, TX(2858), s2_44548, TX(2859)}) : TX(2));
}
// fun 155644
bool f5393(Value c2_44557) { Globals& G = *now_; 
return ({ Value t82053 = ({ const Value t82052[] = {c2_44557}; call(G.headOf2_5134, undefined, t82052, uint32_t(1)); }); equal(t82053, G.FUN_5132); });
}
Value w5393(const Call& c) { (void)c;  return Value(f5393(c[0])); }
// function 155644
Value w5395(const Call& c) { (void)c;     Value a2_44559 = c[0]; Value b_44560 = c[1]; 
return Value(({ Value t82054 = get(b_44560, NM(2002), SITE(50996)); (num(t82054) - num(get(a2_44559, NM(2002), SITE(50997)))); }));
}
// function 157416
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const double want_44934 = num(c.fn->held_()[0]);  Value q2_44942 = c[0]; 
return Value(({ double t82726 = std::fabs(((num(get(q2_44942, NM(174), SITE(51478))) / want_44934) - 1.0)); (t82726 <= G.NEAR7_5260); }));
}
// willing 170932
Value f5650(Value s2_45858, Box* own9_45491, Box* stamp3_45490) { Globals& G = *now_; 
Value d_45859 = get(get(s2_45858, NM(2143), SITE(53278)), NM(2146), SITE(53279)); Value c2_45860 = ({ const Value t84622 = d_45859; !truthy(t84622) ? t84622 : ({ const Value t84621[] = {s2_45858, get(d_45859, NM(80), SITE(53280))}; call(own9_45491->v, undefined, t84621, uint32_t(2)); }); });
return ({ const Value t84633 = ({ const Value t84628 = ({ const Value t84627 = ({ const Value t84626 = ({ const bool t84623 = !!truthy(c2_45860); !t84623 ? Value(t84623) : f5595(s2_45858, c2_45860, stamp3_45490); }); !truthy(t84626) ? t84626 : Value(({ Value t84625 = get(c2_45860, NM(495), SITE(53281)); equal(t84625, get(({ Value t84624 = G.DOOMED_131; element(t84624, get(d_45859, NM(152), SITE(53282))); }), NM(6), SITE(53283))); })); }); !truthy(t84627) ? t84627 : Value(!truthy(get(c2_45860, NM(456), SITE(53284)))); }); !truthy(t84628) ? t84628 : Value(!truthy(get(c2_45860, NM(2174), SITE(53285)))); }); !truthy(t84633) ? t84633 : Value(({ Value t84632 = ({ Value t84630; t84630 = ({ const Value t84631 = get(s2_45858, NM(2175), SITE(53286)); if (t84631.none()) goto L84629; get(t84631, NM(220), SITE(53287)); }); L84629: t84630; }); !equal(t84632, get(c2_45860, NM(80), SITE(53288))); })); });
}
// scene3 172103
Value f5696(Value s2_46012, Value id_46013, Box* ctx_45898, Value text2_45907, Box* n3_45897, Value D11_45896, Value run9_45899) { Globals& G = *now_; 
Value x_46014 = f5688(s2_46012, n3_45897, D11_45896); Value c2_46015 = element(G.SCENES_5671, id_46013); Value a2_46016 = ({ Value t84932; t84932 = ({ const Value t84933 = c2_46015; const Value t84934 = get(t84933, NM(774), SITE(53617)); if (t84934.none()) goto L84931; ({ const Value t84935[] = {x_46014}; call(t84934, t84933, t84935, uint32_t(1)); }); }); L84931: t84932; });
return ({ Obj* t84936 = object(4); copyInto(t84936, f5695(s2_46012, id_46013, ctx_45898, run9_45899, n3_45897, D11_45896)); t84936->put(NM(2040), ({ const Value t84942 = ({ Value t84938; t84938 = ({ const Value t84939 = c2_46015; const Value t84940 = get(t84939, NM(2040), SITE(53618)); if (t84940.none()) goto L84937; ({ const Value t84941[] = {x_46014}; call(t84940, t84939, t84941, uint32_t(1)); }); }); L84937: t84938; }); truthy(t84942) ? t84942 : Value(object()); })); t84936->put(NM(210), ({ const Value t84943 = c2_46015; ({ const Value t84944[] = {x_46014}; invoke(t84943, NM(210), SITE(53619), t84944, uint32_t(1)); }); })); t84936->put(NM(774), (truthy(a2_46016) ? made(SHAPE(882), {element(a2_46016, 0.0), ({ const Value t84945 = element(a2_46016, 1.0); ({ const Value t84946[] = {Value(function(w5697, "", 1, {}, 2))}; invoke(t84945, NM(16), SITE(53620), t84946, uint32_t(1)); }); })}) : null)); Value{t84936}; });
}
Value w5696(const Call& c) { (void)c; Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_45907 = c.fn->held_()[1]; Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45896 = c.fn->held_()[3]; const Value run9_45899 = c.fn->held_()[4]; return Value(f5696(c[0], c[1], ctx_45898, text2_45907, n3_45897, D11_45896, run9_45899)); }
// drop4 172391
double f5736(Value f3_46178, Value v_46179, Value start3_46154) { 
return (looseEqual(v_46179, null) ? 0.0 : Jmax(0.0, (num(element(start3_46154, f3_46178)) - num(v_46179))));
}
// function 172453
Value w5743(const Call& c) { (void)c;   const Value speedOf_46061 = c.fn->held_()[0]; const Value D11_46038 = c.fn->held_()[1];  Value x_46192 = c[0]; Value y_46193 = c[1]; 
return Value(({ Value t85323 = f5709(y_46193, D11_46038); (num(t85323) - num(f5709(x_46192, D11_46038))); }));
}
// function 175326
Value w5949(const Call& c) { Globals& G = *now_; (void)c;     Value c3_46950 = c[0]; 
return ({ const Value t88303[] = {c3_46950}; call(G.winterCar_5948, undefined, t88303, uint32_t(1)); });
}
// function 175415
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value j_46972 = c[0]; 
return Value((!truthy(({ const Value t88369 = G.GONE2_5127; ({ const Value t88370[] = {get(j_46972, NM(495), SITE(56943))}; invoke(t88369, NM(84), SITE(56944), t88370, uint32_t(1)); }); })) && !truthy(({ const Value t88371 = G.GONE2_5127; ({ const Value t88372[] = {({ Value t88374; t88374 = ({ const Value t88375 = get(j_46972, NM(1137), SITE(56945)); if (t88375.none()) goto L88373; get(t88375, NM(495), SITE(56946)); }); L88373: t88374; })}; invoke(t88371, NM(84), SITE(56947), t88372, uint32_t(1)); }); }))));
}
// bury 177897
Value f6154(Value m3_47671, double y_47672, Value f3_47673, double rot_47674, double sc_47675, Value p_47637, Value X_47632, Value g_47633, Value k_47631) { if (missing(rot_47674)) rot_47674 = 0.0; if (missing(sc_47675)) sc_47675 = 1.0; 
return ({ const Value t90031 = p_47637; ({ const Value t90032[] = {({ const Value t90033[] = {m3_47671}; call(X_47632, undefined, t90033, uint32_t(1)); }), add(g_47633, Value((y_47672 * num(k_47631)))), Value(function(w6155, "", 1, {f3_47673, Value(rot_47674), Value(sc_47675)}, 2))}; invoke(t90031, NM(81), SITE(58078), t90032, uint32_t(3)); }); });
}
// function 179262
Value w6269(const Call& c) { (void)c;     Value q3_48062 = c[0]; 
return listed({get(q3_48062, NM(80), SITE(58652)), q3_48062});
}
// function 179732
Value w6318(const Call& c) { (void)c;   const Value p2_48173 = c.fn->held_()[0];  const Value t91648 = listOf(c[0]); Value q2_48174 = element(t91648, 0.0); Value a2_48175 = element(t91648, 1.0); Value y_48176 = element(t91648, 2.0); 
return ({ const Value t91649 = p2_48173; ({ const Value t91650[] = {a2_48175, y_48176, Value(function(w6319, "", 1, {q2_48174}, 2))}; invoke(t91649, NM(664), SITE(58910), t91650, uint32_t(3)); }); });
}
// blanket 180270
Value f6350(Value p_48274, Value w_48275, Value h4_48276, Value u_48277, double x_48278, double y_48279, Value t_48280) { Globals& G = *now_; 
Value P15_48281 = listed({listed({Value(((-num(w_48275)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48275)) - 0.06)), Value((num(h4_48276) * 0.5))}), listed({Value(((-num(w_48275)) + 0.02)), Value((num(h4_48276) * 0.9))}), listed({Value(((-num(w_48275)) * 0.45)), add(h4_48276, Value(0.015))}), listed({Value(0.0), add(h4_48276, Value(0.03))}), listed({Value((num(w_48275) * 0.5)), add(h4_48276, Value(0.01))}), listed({Value((num(w_48275) - 0.02)), Value((num(h4_48276) * 0.88))}), listed({add(w_48275, Value(0.07)), Value((num(h4_48276) * 0.45))}), listed({add(w_48275, Value(0.12)), Value(0.02)}), listed({Value((num(w_48275) * 0.6)), Value(0.05)}), listed({Value((num(w_48275) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48275)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48275)) * 0.7)), Value(0.01)})}); Value n3_48282 = lengthOf(P15_48281, SITE(59047)); Value Q6_48283 = ({ const Value t91892 = P15_48281; ({ const Value t91893[] = {Value(function(w6351, "", 2, {u_48277, n3_48282, Value(x_48278), t_48280, Value(y_48279)}, 2))}; invoke(t91892, NM(16), SITE(59048), t91893, uint32_t(1)); }); });
(void)({ const Value t91894 = p_48274; ({ const Value t91895[] = {Q6_48283, TX(4665), G.INK14_6194, Value(0.012)}; invoke(t91894, NM(124), SITE(59049), t91895, uint32_t(4)); }); });
if (less(u_48277, Value(0.5), 0)) {
{
(void)({ const Value t91896 = get(p_48274, NM(7), SITE(59050)); invoke(t91896, NM(35), SITE(59051), nullptr, uint32_t(0)); });
(void)({ const Value t91897 = get(p_48274, NM(7), SITE(59052)); const Value t91899 = get(t91897, NM(30), SITE(59053)); const double t91900 = (num(t91899) * (1.0 - (num(u_48277) * 2.0))); set(t91897, NM(30), Value(t91900), SITE(59054)); t91900; });
for (Walk t91901(listed({listed({Value(1.0), Value(7.0), TX(4666)}), listed({Value(0.0), Value(8.0), TX(4377)})})); t91901.next();) { const Value t91902 = listOf(t91901.now()); Value i_48290 = element(t91902, 0.0); Value j_48291 = element(t91902, 1.0); Value c2_48292 = element(t91902, 2.0);
(void)({ const Value t91903 = p_48274; ({ const Value t91904[] = {listed({element(Q6_48283, i_48290), ({ const Value t91905 = element(Q6_48283, (equal(i_48290, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t91906[] = {Value(function(w6352, "", 2, {Q6_48283, i_48290, j_48291}, 2))}; invoke(t91905, NM(16), SITE(59055), t91906, uint32_t(1)); }); }), element(Q6_48283, j_48291)}), c2_48292, Value(0.03)}; invoke(t91903, NM(117), SITE(59056), t91904, uint32_t(3)); }); });
}
for (Walk t91907(listed({Value(3.0), Value(5.0)})); t91907.next();) { Value i_48295 = t91907.now();
(void)({ const Value t91908 = p_48274; ({ const Value t91909[] = {listed({element(Q6_48283, i_48295), listed({Value((num(element(element(Q6_48283, i_48295), 0.0)) * 1.1)), Value((num(element(element(Q6_48283, i_48295), 1.0)) * 0.35))})}), TX(4667), Value(0.02)}; invoke(t91908, NM(117), SITE(59057), t91909, uint32_t(3)); }); });
}
(void)({ const Value t91910 = p_48274; ({ const Value t91911[] = {TX(4668), Value(0.0), Value((num(h4_48276) * 0.3)), Value(0.085), TX(4666), TX(11), Value(600.0)}; invoke(t91910, NM(174), SITE(59058), t91911, uint32_t(7)); }); });
(void)({ const Value t91912 = get(p_48274, NM(7), SITE(59059)); invoke(t91912, NM(40), SITE(59060), nullptr, uint32_t(0)); });
}
}
{ double i_48296 = 0.0;
for (; (i_48296 < 6.0); (i_48296 = (i_48296 + 1.0))) {
(void)({ const Value t91914 = p_48274; ({ const Value t91915[] = {listed({listed({Value(({ double t91916 = (num(element(element(Q6_48283, 8.0), 0.0)) - 0.02); (t91916 - (i_48296 * 0.03)); })), element(element(Q6_48283, 8.0), 1.0)}), listed({Value(({ double t91917 = (num(element(element(Q6_48283, 8.0), 0.0)) - 0.02); (t91917 - (i_48296 * 0.03)); })), Value((num(element(element(Q6_48283, 8.0), 1.0)) - 0.03))})}), TX(4666), Value(0.008)}; invoke(t91914, NM(117), SITE(59061), t91915, uint32_t(3)); }); });
} }
return undefined;
}
// same 191617
bool f6801(Value o_49989) { 
return equal(get(o_49989, NM(742), SITE(61275)), TX(2876));
}
// F 149
Value w6961(const Call& c) { (void)c;     Value px3_50447 = c[0]; Value t97704 = c[1]; if (t97704.undef()) t97704 = Value(500.0); Value w_50448 = t97704; 
return glue({w_50448, TX(67), px3_50447, TX(5377)});
}
// function 582
Value w7005(const Call& c) { (void)c;     Value i_50592 = c[0]; 
return get(i_50592, NM(186), SITE(64565));
}
// swap 725
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50650 = c[0]; Value t_50651 = c[1]; 
Value o_50652 = ({ Arr* t98319 = array(1); spread(t98319, q2_50650); Value{t98319}; });
if (truthy(get(G.HUD_71, NM(2289), SITE(64717)))) {
(void)({ const Value t98321 = ({ const Value t98320[] = {t_50651}; call(G.nitrous_84, undefined, t98320, uint32_t(1)); }); set(o_50652, NM(664), t98321, SITE(64718)); t98321; });
}
return o_50652;
}
// function 744
Value w7031(const Call& c) { (void)c;     Value c2_50664 = c[0]; 
return listed({element(c2_50664, 0.0), c2_50664});
}
// value 905
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50779 = c[0]; Value t_50780 = c[1]; Value calm2_50781 = c[2]; 
const Value t98605 = listOf(c2_50779); Value k_50782 = element(t98605, 0.0); Value name_50783 = element(t98605, 1.0); Value unit5_50784 = element(t98605, 2.0); Value dec_50785 = element(t98605, 3.0); Value top3_50786 = element(t98605, 4.0); Value t98606 = element(t98605, 5.0); if (t98606.undef()) t98606 = Value(0.0); Value warn_50787 = t98606; Value t98607 = element(t98605, 6.0); if (t98607.undef()) t98607 = Value(0.0); Value alarm_50788 = t98607; Value t98608 = element(t98605, 7.0); if (t98608.undef()) t98608 = Value(0.0); Value low__50789 = t98608; Value t98609 = element(t98605, 8.0); if (t98609.undef()) t98609 = Value(1.0); Value mul3_50790 = t98609; Value t98610 = element(t98605, 9.0); if (t98610.undef()) t98610 = Value(0.0); Value plus2_50791 = t98610; Value v_50792 = add(Value((num(({ const Value t98611 = element(t_50780, k_50782); !t98611.none() ? t98611 : Value(0.0); })) * num(mul3_50790))), plus2_50791); Value q2_50793 = ({ const Value t98612[] = {k_50782, v_50792, warn_50787, alarm_50788}; call(G.worry_119, undefined, t98612, uint32_t(4)); }); Value a2_50794 = ({ const Value t98613[] = {top3_50786, dec_50785}; call(G.fix_32, undefined, t98613, uint32_t(2)); }); Value b_50795 = ({ const Value t98614[] = {low__50789, dec_50785}; call(G.fix_32, undefined, t98614, uint32_t(2)); });
return listed({name_50783, ({ const Value t98615[] = {({ const Value t98616 = calm2_50781; ({ const Value t98617[] = {k_50782, v_50792, Value((num(top3_50786) - num(low__50789))), dec_50785}; invoke(t98616, NM(81), SITE(64903), t98617, uint32_t(4)); }); }), dec_50785}; call(G.fix_32, undefined, t98615, uint32_t(2)); }), unit5_50784, ((equal(k_50782, TX(5417)) && less(element(t_50780, k_50782), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(64904)) : (equal(q2_50793, get(G.C_30, NM(211), SITE(64906))) ? get(G.C_30, NM(39), SITE(64905)) : q2_50793)), (({ Value t98618 = lengthOf(b_50795, SITE(64907)); less(t98618, lengthOf(a2_50794, SITE(64908)), 1); }) ? b_50795 : a2_50794)});
}
// at19 1108
Value f7097(Value i_50944, Value row9_50935, Value cw_50936, Value h4_50933, double ch2_50937, double L5_50934, Value w_50932, double y02_50938) { 
return (truthy(row9_50935) ? listed({Value((num(i_50944) * num(add(cw_50936, Value(14.0))))), Value((num(h4_50933) - ch2_50937))}) : listed({Value((less(i_50944, Value(L5_50934), 0) ? 0.0 : (num(w_50932) - num(cw_50936)))), Value((y02_50938 + (num((less(i_50944, Value(L5_50934), 0) ? i_50944 : Value((num(i_50944) - L5_50934)))) * ch2_50937)))}));
}
// live 3229
Value w7296(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51219 = c.fn->held_()[0]; const Value volt2_51224 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value clamp64_51218 = c.fn->held_()[5]; const Value SANS3_51230 = c.fn->held_()[6]; const Value SOFT11_51234 = c.fn->held_()[7]; const Value TOP17_51238 = c.fn->held_()[8]; const Value bodyOf3_51228 = c.fn->held_()[9]; const Value U2_51227 = c.fn->held_()[10];  Value p_52260 = c[0]; Value S44_52261 = c[1]; Value D11_52262 = c[2]; Value v_52263 = c[3]; 
Value t_52264 = get(v_52263, NM(174), SITE(67286)); Value N8_52265 = TX(5635); Value hub2_52266 = TX(6046);
(void)({ const Value t102131 = listed({({ const Value t102127[] = {t_52264}; call(oilP2_51219, undefined, t102127, uint32_t(1)); }), ({ const Value t102128[] = {t_52264}; call(volt2_51224, undefined, t102128, uint32_t(1)); }), ({ const Value t102129[] = {t_52264}; call(water5_51221, undefined, t102129, uint32_t(1)); }), ({ const Value t102130[] = {t_52264, D11_52262}; call(fuel2_51222, undefined, t102130, uint32_t(2)); })}); ({ const Value t102132[] = {Value(function(w7297, "", 2, {p_52260, clk2_51216, clamp64_51218, N8_52265, hub2_52266, self}, 2))}; invoke(t102131, NM(21), SITE(67287), t102132, uint32_t(1)); }); });
(void)({ const Value t102138 = listed({listed({TX(5833), ({ const Value t102133 = get(v_52263, NM(220), SITE(67288)); !truthy(t102133) ? t102133 : Value(!truthy(get(t_52264, NM(2532), SITE(67289)))); })}), listed({TX(5833), ({ const Value t102136 = ({ const Value t102134 = get(v_52263, NM(220), SITE(67290)); !truthy(t102134) ? t102134 : get(t_52264, NM(2532), SITE(67291)); }); !truthy(t102136) ? t102136 : Value(less(({ const Value t102135 = get(t_52264, NM(2695), SITE(67292)); truthy(t102135) ? t102135 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102137 = get(v_52263, NM(220), SITE(67293)); !truthy(t102137) ? t102137 : Value(!!truthy(get(t_52264, NM(2696), SITE(67294)))); })}), listed({TX(5833), Value(!!truthy(get(t_52264, NM(1512), SITE(67295))))})}); ({ const Value t102139[] = {Value(function(w7298, "", 2, {p_52260}, 2))}; invoke(t102138, NM(21), SITE(67296), t102139, uint32_t(1)); }); });
(void)f7152(p_52260, get(v_52263, NM(1110), SITE(67297)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t102140 = p_52260; ({ const Value t102141[] = {get(v_52263, NM(38), SITE(67298)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102142 = v_52263; ({ const Value t102143[] = {TX(6043), TX(5958)}; invoke(t102142, NM(190), SITE(67299), t102143, uint32_t(2)); }); }), ({ Obj* t102144 = object(2); copyInto(t102144, SANS3_51230); t102144->put(NM(1960), Value(16.0)); Value{t102144}; })}; invoke(t102140, NM(2732), SITE(67300), t102141, uint32_t(6)); }); });
for (Walk t102145(listed({listed({Value(58.0), ({ const Value t102147[] = {Value(((-140.0) + (268.0 * num(f7157(v_52263, f7153(D11_52262, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102147, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102148 = p_52260; ({ const Value t102149[] = {S44_52261, get(v_52263, NM(0), SITE(67301))}; invoke(t102148, NM(1502), SITE(67302), t102149, uint32_t(2)); }); })})})); t102145.next();) { const Value t102146 = listOf(t102145.now()); Value X_52274 = element(t102146, 0.0); Value w_52275 = element(t102146, 1.0);
{
(void)({ const Value t102150 = p_52260; ({ const Value t102151[] = {X_52274, Value(6.0), w_52275, TX(5537), Value(52.0), Value(3.2), N8_52265, Value(0.0)}; invoke(t102150, NM(1512), SITE(67303), t102151, uint32_t(8)); }); });
(void)({ const Value t102152 = p_52260; ({ const Value t102153[] = {X_52274, Value(6.0), Value(10.6), hub2_52266}; invoke(t102152, NM(349), SITE(67304), t102153, uint32_t(4)); }); });
(void)({ const Value t102154 = p_52260; ({ const Value t102155[] = {X_52274, Value(6.0), Value(10.6), Value(0.9), TX(5957)}; invoke(t102154, NM(48), SITE(67305), t102155, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3299
Value w7304(const Call& c) { (void)c;   const Value p_52296 = c.fn->held_()[0];  const Value t102259 = listOf(c[0]); Value c2_52308 = element(t102259, 0.0); Value on14_52309 = element(t102259, 1.0); Value i_52310 = c[1]; 
return ({ const Value t102260 = p_52296; ({ const Value t102261[] = {Value(((-22.0) + (num(i_52310) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52309) ? c2_52308 : TX(5802))}; invoke(t102260, NM(476), SITE(67364), t102261, uint32_t(6)); }); });
}
// bright 4916
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53019 = c[0]; 
return Value(less(get(({ const Value t103657[] = {c2_53019}; call(G.hue_149, undefined, t103657, uint32_t(1)); }), NM(117), SITE(68260)), Value(0.24), 1));
}
// function 4970
Value w7428(const Call& c) { (void)c;   const Value X_53079 = c.fn->held_()[0]; const Value Y_53080 = c.fn->held_()[1];  const Value t103748 = listOf(c[0]); Value x_53081 = element(t103748, 0.0); Value y_53082 = element(t103748, 1.0); Value r4_53083 = element(t103748, 2.0); 
return Value(less(Value(({ double t103749 = (num(X_53079) - num(x_53081)); Jhypot(t103749, (num(Y_53080) - num(y_53082))); })), r4_53083, 0));
}
// pos 5705
Value w7491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53381 = c[0]; Value r4_53382 = c[1]; 
Value f3_53383 = ({ const Value t104886[] = {Value((num(r4_53382) / num(get(S44_53381, NM(130), SITE(69039)))))}; call(G.clamp2_136, undefined, t104886, uint32_t(1)); });
return listed({({ const Value t104887 = self; ({ const Value t104888[] = {f3_53383}; invoke(t104887, NM(477), SITE(69040), t104888, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t104889 = self; ({ const Value t104890[] = {f3_53383}; invoke(t104889, NM(145), SITE(69041), t104890, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// live 5709
Value w7492(const Call& c) { (void)c; Value self = c.self;    Value p_53384 = c[0]; Value S44_53385 = c[1]; Value D11_53386 = c[2]; Value v_53387 = c[3]; 
(void)({ const Value t104891 = TX(6384); set(get(p_53384, NM(7), SITE(69042)), NM(27), t104891, SITE(69043)); t104891; });
{ double i_53388 = 0.0;
for (; (i_53388 < 40.0); (i_53388 = (i_53388 + 1.0))) {
if (truthy(({ const Value t104893 = v_53387; ({ const Value t104894[] = {Value(({ double t104895 = ((i_53388 + 0.5) / 40.0); (t104895 * num(get(S44_53385, NM(130), SITE(69044)))); }))}; invoke(t104893, NM(66), SITE(69045), t104894, uint32_t(1)); }); }))) {
{
Value u_53389 = ({ const Value t104896 = self; ({ const Value t104897[] = {Value((i_53388 / 40.0))}; invoke(t104896, NM(145), SITE(69046), t104897, uint32_t(1)); }); });
(void)({ const Value t104898 = get(p_53384, NM(7), SITE(69047)); ({ const Value t104899[] = {({ const Value t104900 = self; ({ const Value t104901[] = {Value((i_53388 / 40.0))}; invoke(t104900, NM(477), SITE(69048), t104901, uint32_t(1)); }); }), add(Value(10.0), u_53389), Value(3.4), Value((36.0 - num(u_53389)))}; invoke(t104898, NM(46), SITE(69049), t104899, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104902 = p_53384; ({ const Value t104903[] = {get(v_53387, NM(38), SITE(69050)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t104904 = v_53387; ({ const Value t104905[] = {TX(6384), TX(6385)}; invoke(t104904, NM(190), SITE(69051), t104905, uint32_t(2)); }); }), TX(6386), made(SHAPE(1299), {Value(20.0)})}; invoke(t104902, NM(2739), SITE(69052), t104903, uint32_t(7)); }); });
(void)({ const Value t104906 = p_53384; ({ const Value t104907[] = {get(v_53387, NM(1110), SITE(69053)), Value(4.0), Value((-32.0)), Value(24.0), TX(6384), TX(6386), made(SHAPE(1300), {Value(3.0), Value(50.0)})}; invoke(t104906, NM(2739), SITE(69054), t104907, uint32_t(7)); }); });
return undefined;
}
// back 6360
Value w7548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53681 = c[0]; Value S44_53682 = c[1]; Value D11_53683 = c[2]; 
(void)({ const Value t105804 = p_53681; ({ const Value t105805[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1913), TX(5883), Value(1.2)}; invoke(t105804, NM(476), SITE(69619), t105805, uint32_t(8)); }); });
for (Walk t105806(listed({Value((-1.0)), Value(1.0)})); t105806.next();) { Value m3_53687 = t105806.now();
{
(void)({ const Value t105807 = p_53681; ({ const Value t105808[] = {Value((num(m3_53687) * 78.0)), Value(0.0), Value(81.0), TX(5883)}; invoke(t105807, NM(349), SITE(69620), t105808, uint32_t(4)); }); });
(void)({ const Value t105809 = p_53681; ({ const Value t105810[] = {Value((num(m3_53687) * 78.0)), Value(0.0), Value(79.6), ({ const Value t105811 = p_53681; ({ const Value t105812[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5551), TX(5985), TX(6552)}; invoke(t105811, NM(335), SITE(69621), t105812, uint32_t(7)); }); })}; invoke(t105809, NM(349), SITE(69622), t105810, uint32_t(4)); }); });
(void)({ const Value t105813 = p_53681; ({ const Value t105814[] = {Value((num(m3_53687) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6553)}; invoke(t105813, NM(48), SITE(69623), t105814, uint32_t(5)); }); });
(void)({ const Value t105815 = p_53681; ({ const Value t105816[] = {Value((num(m3_53687) * 78.0)), Value(0.0), Value(69.0), TX(5517)}; invoke(t105815, NM(349), SITE(69624), t105816, uint32_t(4)); }); });
(void)({ const Value t105817 = p_53681; ({ const Value t105818[] = {Value((num(m3_53687) * 78.0)), Value(0.0), Value(67.0), TX(6554), TX(5516)}; invoke(t105817, NM(914), SITE(69625), t105818, uint32_t(5)); }); });
}
}
(void)({ const Value t105819 = p_53681; ({ const Value t105820[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5517), TX(6555), Value(1.2)}; invoke(t105819, NM(476), SITE(69626), t105820, uint32_t(8)); }); });
(void)({ const Value t105821 = p_53681; ({ const Value t105822[] = {S44_53682, Value(65.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)}), TX(6550)})}; invoke(t105821, NM(2733), SITE(69627), t105822, uint32_t(3)); }); });
(void)({ const Value t105823 = p_53681; ({ const Value t105824[] = {S44_53682, get(S44_53682, NM(24), SITE(69628)), get(S44_53682, NM(130), SITE(69629)), Value(64.0), Value(5.0), TX(6550)}; invoke(t105823, NM(1112), SITE(69630), t105824, uint32_t(6)); }); });
(void)({ const Value t105825 = p_53681; ({ const Value t105826[] = {S44_53682, Value(44.0), Value(13.0), TX(6556), made(SHAPE(1296), {G.TALL_164, TX(6557)})}; invoke(t105825, NM(2734), SITE(69631), t105826, uint32_t(5)); }); });
(void)({ const Value t105827 = p_53681; ({ const Value t105828[] = {add(TX(5650), get(S44_53682, NM(2735), SITE(69632))), Value((-78.0)), Value(26.0), Value(7.6), TX(6558)}; invoke(t105827, NM(440), SITE(69633), t105828, uint32_t(5)); }); });
double top3_53684 = ({ Value t105829 = get(get(D11_53683, NM(1137), SITE(69634)), NM(2525), SITE(69635)); (num(t105829) * num(get(G.U_21, NM(152), SITE(69636)))); }); Value st6_53685 = ({ const Value t105832 = ({ const Value t105830 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t105831[] = {Value(function(w7549, "", 1, {Value(top3_53684)}, 2))}; invoke(t105830, NM(208), SITE(69637), t105831, uint32_t(1)); }); }); truthy(t105832) ? t105832 : Value(200.0); }); Value V5_53686 = made(SHAPE(1366), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53684 / num(st6_53685))) * num(st6_53685))), st6_53685, Value(1.0), Value(1000000000.0)});
(void)({ const Value t105833 = V5_53686; set(self, NM(789), t105833, SITE(69638)); t105833; });
(void)({ const Value t105834 = p_53681; ({ const Value t105835[] = {V5_53686, Value(65.0), made(SHAPE(1355), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)})})}; invoke(t105834, NM(2733), SITE(69639), t105835, uint32_t(3)); }); });
(void)({ const Value t105836 = p_53681; ({ const Value t105837[] = {V5_53686, Value(45.0), Value(12.0), TX(6556), made(SHAPE(1311), {G.TALL_164})}; invoke(t105836, NM(2734), SITE(69640), t105837, uint32_t(5)); }); });
(void)({ const Value t105838 = p_53681; ({ const Value t105839[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5517), TX(6559)}; invoke(t105838, NM(476), SITE(69641), t105839, uint32_t(7)); }); });
return undefined;
}
// small 6997
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t106700 = get(self, NM(103), SITE(70239)); needObject(t106700); Value w_53965 = get(t106700, NM(4), SITE(70240)); Value h4_53966 = get(t106700, NM(140), SITE(70241)); Value D11_53967 = get(self, NM(550), SITE(70242)); Value S44_53968 = get(self, NM(846), SITE(70243)); Value i_53969 = ({ const Value t106701[] = {get(get(self, NM(1137), SITE(70244)), NM(495), SITE(70245))}; call(G.bodyOf_127, undefined, t106701, uint32_t(1)); }); Value G22_53970 = ({ const Value t106702[] = {w_53965, h4_53966, get(G.HUD_71, NM(136), SITE(70246))}; call(G.group_96, undefined, t106702, uint32_t(3)); }); Value side8_53971 = made(SHAPE(1378), {Value(({ double t106703 = (num(get(G22_53970, NM(550), SITE(70247))) / 2.0); (t106703 + (truthy(get(G22_53970, NM(145), SITE(70248))) ? 6.0 : 2.0)); })), add(get(G22_53970, NM(550), SITE(70249)), Value(6.0)), Value((truthy(get(G22_53970, NM(145), SITE(70252))) ? 0.0 : (({ Value t106704 = get(G22_53970, NM(186), SITE(70250)); (num(t106704) - (num(get(G22_53970, NM(542), SITE(70251))) / 2.0)); }) - 17.0))), h4_53966, G22_53970});
if (truthy(get(G.HUD_71, NM(136), SITE(70253)))) {
{
double H7_53976 = std::floor(({ Value t106706 = get(G22_53970, NM(542), SITE(70254)); Jmin(num(t106706), ({ Value t106705 = get(G22_53970, NM(550), SITE(70255)); (num(t106705) / num(get(D11_53967, NM(2728), SITE(70256)))); })); })); double k2_53977 = (H7_53976 / 200.0); Value cy_53978 = get(G22_53970, NM(186), SITE(70257));
return ({ Obj* t106707 = object(7); t106707->put(NM(331), get(G22_53970, NM(302), SITE(70258))); t106707->put(NM(330), cy_53978); t106707->put(NM(152), Value(k2_53977)); t106707->put(NM(2767), listed({made(SHAPE(1379), {get(G22_53970, NM(302), SITE(70259)), cy_53978, Value(k2_53977)})})); t106707->put(NM(542), Value(H7_53976)); copyInto(t106707, side8_53971); t106707->put(NM(13), Value(((num(cy_53978) - (H7_53976 / 2.0)) - 17.0))); Value{t106707}; });
}
}
Value P15_53972 = element(G.PAIR_181, i_53969); Value q2_53973 = ({ const Value t106710 = P15_53972; truthy(t106710) ? t106710 : listed({get(S44_53968, NM(7), SITE(70260)), get(S44_53968, NM(8), SITE(70261)), Value(({ double t106709 = (num(get(S44_53968, NM(61), SITE(70262))) * 1.17); (t106709 * num(({ const Value t106708 = element(G.CLEAN_180, i_53969); truthy(t106708) ? t106708 : Value(1.0); }))); }))}); }); double d_53974 = ({ Value t106711 = get(G22_53970, NM(550), SITE(70263)); Jmin(num(t106711), num(get(G22_53970, NM(542), SITE(70264)))); }); double k_53975 = ((d_53974 / 2.0) / num(element(q2_53973, 2.0)));
return ({ Obj* t106712 = object(7); t106712->put(NM(331), get(G22_53970, NM(302), SITE(70265))); t106712->put(NM(330), get(G22_53970, NM(186), SITE(70266))); t106712->put(NM(152), Value(k_53975)); t106712->put(NM(2767), listed({made(SHAPE(1380), {Value(({ Value t106713 = get(G22_53970, NM(302), SITE(70267)); (num(t106713) - (num(element(q2_53973, 0.0)) * k_53975)); })), Value(({ Value t106714 = get(G22_53970, NM(186), SITE(70268)); (num(t106714) - (num(element(q2_53973, 1.0)) * k_53975)); })), Value(k_53975), get(G22_53970, NM(302), SITE(70269)), get(G22_53970, NM(186), SITE(70270)), Value((d_53974 / 2.0))})})); t106712->put(NM(542), Value(d_53974)); copyInto(t106712, side8_53971); t106712->put(NM(13), Value(((num(get(G22_53970, NM(186), SITE(70271))) - (d_53974 / 2.0)) - 16.0))); Value{t106712}; });
}
// reel 8569
Value w7793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54881 = c[0]; Value c2_54882 = c[1]; 
Value q2_54883 = get(c2_54882, NM(2785), SITE(72277)); Value s2_54884 = ({ const Value t108709 = Value(toStr(Value(Jmod(std::floor((({ Value t108708 = get(self, NM(474), SITE(72278)); (num(t108708) * num(get(G.U_21, NM(152), SITE(72279)))); }) * 10.0)), 10000.0)))); ({ const Value t108710[] = {Value(4.0), TX(10)}; invoke(t108709, NM(1194), SITE(72280), t108710, uint32_t(2)); }); }); double w_54885 = (num(get(q2_54883, NM(140), SITE(72281))) * 0.92); double X_54886 = (num(get(c2_54882, NM(7), SITE(72282))) - (w_54885 * 2.0));
(void)({ const Value t108711 = p_54881; ({ const Value t108712[] = {Value((X_54886 - (w_54885 * 0.12))), Value(({ Value t108713 = get(q2_54883, NM(8), SITE(72283)); (num(t108713) - (num(get(q2_54883, NM(140), SITE(72284))) * 0.72)); })), Value((w_54885 * 4.24)), Value((num(get(q2_54883, NM(140), SITE(72285))) * 1.44)), element(get(q2_54883, NM(178), SITE(72286)), 0.0)}; invoke(t108711, NM(120), SITE(72287), t108712, uint32_t(5)); }); });
(void)({ const Value t108714 = p_54881; ({ const Value t108715[] = {Value((X_54886 + (w_54885 * 3.0))), Value(({ Value t108716 = get(q2_54883, NM(8), SITE(72288)); (num(t108716) - (num(get(q2_54883, NM(140), SITE(72289))) * 0.72)); })), Value((w_54885 * 1.1)), Value((num(get(q2_54883, NM(140), SITE(72290))) * 1.44)), element(get(q2_54883, NM(178), SITE(72291)), 2.0)}; invoke(t108714, NM(120), SITE(72292), t108715, uint32_t(5)); }); });
{ double i_54887 = 0.0;
for (; (i_54887 < 4.0); (i_54887 = (i_54887 + 1.0))) {
(void)({ const Value t108718 = p_54881; ({ const Value t108719[] = {element(s2_54884, i_54887), Value((X_54886 + (w_54885 * (i_54887 + 0.5)))), get(q2_54883, NM(8), SITE(72293)), get(q2_54883, NM(140), SITE(72294)), element(get(q2_54883, NM(178), SITE(72295)), 1.0), G.DIN2_199}; invoke(t108718, NM(2665), SITE(72296), t108719, uint32_t(6)); }); });
} }
return undefined;
}
// function 8665
Value w7816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_54914 = c[0]; 
return ({ const Value t108852 = self; ({ const Value t108853[] = {TX(6818), v_54914}; invoke(t108852, NM(2240), SITE(72420), t108853, uint32_t(2)); }); });
}
// learn 8849
Value w7843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_54980 = c[0]; 
Value f3_54981 = get(self, NM(177), SITE(72692));
(void)({ const Value t109122 = f3_54981; ({ const Value t109123[] = {d_54980}; invoke(t109122, NM(2), SITE(72693), t109123, uint32_t(1)); }); });
if (less(lengthOf(f3_54981, SITE(72694)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_54982 = ({ const Value t109125 = ({ const Value t109124 = f3_54981; invoke(t109124, NM(74), SITE(72695), nullptr, uint32_t(0)); }); ({ const Value t109126[] = {Value(function(w7844, "", 2, {}, 2))}; invoke(t109125, NM(78), SITE(72696), t109126, uint32_t(1)); }); });
if (({ Value t109127 = lengthOf(f3_54981, SITE(72697)); less(t109127, Value(G.N_249), 1); })) {
(void)({ const Value t109128 = f3_54981; invoke(t109128, NM(224), SITE(72698), nullptr, uint32_t(0)); });
}
return element(l_54982, 1.0);
}
// base 9539
Value w7886(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55169 = c[0]; 
return ({ double t109473 = ({ double t109472 = G.OURS_289; (t109472 + ({ double t109471 = G.LANE_288; (t109471 * num(get(q2_55169, NM(126), SITE(72903)))); })); }); add(Value(t109473), get(q2_55169, NM(1422), SITE(72904))); });
}
// worn 10601
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value i_55767 = c[0]; 
return ({ const Value t110642[] = {i_55767, ({ const Value t110644 = element(G.mine_381, i_55767); !t110644.none() ? t110644 : ({ const Value t110643[] = {i_55767}; call(G.first_380, undefined, t110643, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110642, uint32_t(2)); });
}
// back 12521
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56394 = c[0]; 
(void)({ const Value t112361 = P15_56394; ({ const Value t112362[] = {({ const Value t112363[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112363, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112361, NM(116), SITE(74279), t112362, uint32_t(3)); }); });
(void)({ const Value t112364[] = {P15_56394, ({ const Value t112365[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112365, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112364, uint32_t(5)); });
(void)({ const Value t112366 = P15_56394; ({ const Value t112367[] = {({ const Value t112368[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112368, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112366, NM(116), SITE(74280), t112367, uint32_t(3)); }); });
(void)({ const Value t112369[] = {P15_56394, ({ const Value t112370[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112370, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112369, uint32_t(5)); });
(void)({ const Value t112371[] = {P15_56394, ({ const Value t112372[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112372, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112371, uint32_t(5)); });
(void)({ const Value t112373 = P15_56394; ({ const Value t112374[] = {({ const Value t112375[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112375, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112373, NM(117), SITE(74281), t112374, uint32_t(4)); }); });
(void)({ const Value t112376 = P15_56394; ({ const Value t112377[] = {({ const Value t112378[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112378, uint32_t(5)); }), TX(119)}; invoke(t112376, NM(116), SITE(74282), t112377, uint32_t(2)); }); });
(void)({ const Value t112379[] = {P15_56394, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7014), Value(true), Value(1.4)}; call(G.lam_7231, undefined, t112379, uint32_t(5)); });
(void)({ const Value t112380[] = {P15_56394, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7234, undefined, t112380, uint32_t(6)); });
(void)({ const Value t112381 = P15_56394; ({ const Value t112382[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112381, NM(136), SITE(74283), t112382, uint32_t(4)); }); });
(void)({ const Value t112383 = P15_56394; ({ const Value t112384[] = {({ const Value t112385[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112385, uint32_t(5)); }), G.KEI_464}; invoke(t112383, NM(116), SITE(74284), t112384, uint32_t(2)); }); });
(void)({ const Value t112386 = P15_56394; ({ const Value t112387[] = {TX(287), ({ const Value t112388[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112388, uint32_t(5)); })}; invoke(t112386, NM(133), SITE(74285), t112387, uint32_t(2)); }); });
return undefined;
}
// back 12576
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56403 = c[0]; 
(void)({ const Value t112438 = P15_56403; ({ const Value t112439[] = {TX(7017), Value(0.5), TX(123), Value(0.6)}; invoke(t112438, NM(128), SITE(74301), t112439, uint32_t(4)); }); });
(void)({ const Value t112440 = P15_56403; ({ const Value t112441[] = {TX(7018), Value(0.9), TX(123), Value(0.7)}; invoke(t112440, NM(117), SITE(74302), t112441, uint32_t(4)); }); });
(void)({ const Value t112442 = P15_56403; ({ const Value t112443[] = {({ const Value t112444[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112444, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112442, NM(117), SITE(74303), t112443, uint32_t(4)); }); });
for (Walk t112445(listed({Value(80.0), Value(116.0), Value(160.0)})); t112445.next();) { Value y_56404 = t112445.now();
(void)({ const Value t112446 = P15_56403; ({ const Value t112447[] = {({ const Value t112448[] = {Value((-50.0)), y_56404, Value((-40.0)), add(y_56404, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112448, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112446, NM(116), SITE(74304), t112447, uint32_t(3)); }); });
}
(void)({ const Value t112449[] = {P15_56403, ({ const Value t112450[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112450, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112449, uint32_t(5)); });
(void)({ const Value t112451[] = {P15_56403, ({ const Value t112452[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112452, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112451, uint32_t(5)); });
(void)({ const Value t112453[] = {P15_56403, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112453, uint32_t(5)); });
(void)({ const Value t112454 = P15_56403; ({ const Value t112455[] = {({ const Value t112456[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112456, uint32_t(5)); }), TX(119)}; invoke(t112454, NM(116), SITE(74305), t112455, uint32_t(2)); }); });
(void)({ const Value t112457[] = {P15_56403, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112457, uint32_t(4)); });
(void)({ const Value t112458 = P15_56403; ({ const Value t112459[] = {TX(144), ({ const Value t112460[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112460, uint32_t(3)); })}; invoke(t112458, NM(133), SITE(74306), t112459, uint32_t(2)); }); });
(void)({ const Value t112461 = P15_56403; ({ const Value t112462[] = {({ const Value t112463[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112463, uint32_t(5)); }), TX(119)}; invoke(t112461, NM(116), SITE(74307), t112462, uint32_t(2)); }); });
(void)({ const Value t112464 = P15_56403; ({ const Value t112465[] = {({ const Value t112466[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112466, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112464, NM(127), SITE(74308), t112465, uint32_t(4)); }); });
(void)({ const Value t112467 = P15_56403; ({ const Value t112468[] = {({ const Value t112469[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112469, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112467, NM(129), SITE(74309), t112468, uint32_t(2)); }); });
(void)({ const Value t112470 = P15_56403; ({ const Value t112471[] = {({ const Value t112472[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112472, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112470, NM(116), SITE(74310), t112471, uint32_t(3)); }); });
(void)({ const Value t112473[] = {P15_56403, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7235, undefined, t112473, uint32_t(4)); });
(void)({ const Value t112474[] = {P15_56403, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112474, uint32_t(4)); });
return undefined;
}
// nose 12698
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56416 = c[0]; 
Value v_56417 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56416, v_56417, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112623[] = {P15_56416, ({ Arr* t112624 = array(1); spread(t112624, v_56417); const Value t112624r = call(G.pan_447, undefined, t112624->a, uint32_t(t112624->n)); keep(t112624); t112624r; }), Value(function(w8178, "", 0, {P15_56416}, 2))}; call(G.inside3_452, undefined, t112623, uint32_t(3)); });
(void)({ const Value t112625[] = {P15_56416, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112625, uint32_t(3)); });
(void)({ Value t112627 = ({ const Value t112626[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112626, uint32_t(4)); }); f97(P15_56416, t112627, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112628 = P15_56416; ({ const Value t112629[] = {({ const Value t112630[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112630, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112628, NM(128), SITE(74353), t112629, uint32_t(4)); }); });
(void)({ const Value t112631 = P15_56416; ({ const Value t112632[] = {TX(143), ({ const Value t112633[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112633, uint32_t(4)); })}; invoke(t112631, NM(133), SITE(74354), t112632, uint32_t(2)); }); });
(void)({ const Value t112634[] = {P15_56416, ({ const Value t112635[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112635, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112634, uint32_t(4)); });
(void)({ const Value t112636[] = {P15_56416, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112636, uint32_t(6)); });
(void)({ const Value t112637[] = {P15_56416, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7234, undefined, t112637, uint32_t(7)); });
(void)({ const Value t112638[] = {P15_56416, Value(57.0), TX(121)}; call(G.plate_7235, undefined, t112638, uint32_t(3)); });
(void)({ const Value t112639 = P15_56416; ({ const Value t112640[] = {({ const Value t112641[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112641, uint32_t(4)); }), TX(70)}; invoke(t112639, NM(129), SITE(74355), t112640, uint32_t(2)); }); });
(void)f107(P15_56416, 88.0, 57.0, 4.6);
(void)({ const Value t112642 = P15_56416; ({ const Value t112643[] = {({ const Value t112644[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112644, uint32_t(5)); }), TX(149)}; invoke(t112642, NM(129), SITE(74356), t112643, uint32_t(2)); }); });
return undefined;
}
// TR 13514
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value t113494 = c[0]; if (t113494.undef()) t113494 = Value(127.5); Value x_56541 = t113494; Value t113495 = c[1]; if (t113495.undef()) t113495 = Value(400.0); Value h4_56542 = t113495; Value t113496 = c[2]; if (t113496.undef()) t113496 = Value(118.0); Value y_56543 = t113496; Value t113497 = c[3]; if (t113497.undef()) t113497 = Value(3.0); Value r4_56544 = t113497; 
return ({ const Value t113498[] = {listed({Value((num(x_56541) - 2.0)), y_56543}), listed({x_56541, add(y_56543, Value(2.0)), Value(2.0)}), listed({x_56541, Value((num(h4_56542) - 2.0)), r4_56544}), listed({Value((num(x_56541) - 4.0)), h4_56542, r4_56544}), listed({Value(0.0), h4_56542})}; call(G.sec_448, undefined, t113498, uint32_t(5)); });
}
// first 13691
Value w8257(const Call& c) { (void)c;     Value P15_56579 = c[0]; Value back6_56580 = c[1]; 
if (!truthy(back6_56580)) {
return undefined;
}
Value a2_56581 = TX(7083);
(void)({ const Value t113677 = P15_56579; ({ const Value t113678[] = {a2_56581, TX(120)}; invoke(t113677, NM(116), SITE(74648), t113678, uint32_t(2)); }); });
(void)({ const Value t113679 = P15_56579; ({ const Value t113680[] = {a2_56581, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t113679, NM(127), SITE(74649), t113680, uint32_t(4)); }); });
(void)({ const Value t113681 = P15_56579; ({ const Value t113682[] = {a2_56581, Value(0.6), TX(123), Value(0.6)}; invoke(t113681, NM(117), SITE(74650), t113682, uint32_t(4)); }); });
(void)({ const Value t113683 = P15_56579; ({ const Value t113684[] = {TX(7084), Value(4.0), TX(128), Value(1.0)}; invoke(t113683, NM(117), SITE(74651), t113684, uint32_t(4)); }); });
return undefined;
}
// back 13727
Value w8260(const Call& c) { (void)c;     Value P15_56588 = c[0]; 
(void)f128(P15_56588, 1.0);
(void)f118(P15_56588, 104.0, undefined);
return undefined;
}
// function 14923
Value w8346(const Call& c) { (void)c;   const Value draw5_56804 = c.fn->held_()[0];  Value P15_56805 = c[0]; 
Value o_56806 = get(P15_56805, NM(171), SITE(75038));
(void)({ const Value t114907 = ({ Obj* t114906 = object(2); copyInto(t114906, o_56806); t114906->put(NM(172), Value(true)); Value{t114906}; }); set(P15_56805, NM(171), t114907, SITE(75039)); t114907; });
(void)({ const Value t114908[] = {P15_56805}; call(draw5_56804, undefined, t114908, uint32_t(1)); });
(void)({ const Value t114909 = o_56806; set(P15_56805, NM(171), t114909, SITE(75040)); t114909; });
return undefined;
}
// rear 15148
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56876 = c[0]; 
(void)({ const Value t115260 = P15_56876; ({ const Value t115261[] = {TX(7180), Value(2.4), TX(119), Value(1.0)}; invoke(t115260, NM(117), SITE(75183), t115261, uint32_t(4)); }); });
if (truthy(get(get(P15_56876, NM(171), SITE(75184)), NM(172), SITE(75185)))) {
(void)({ const Value t115262 = P15_56876; ({ const Value t115263[] = {TX(7181), Value(3.0), TX(165), Value(1.0)}; invoke(t115262, NM(117), SITE(75186), t115263, uint32_t(4)); }); });
}
(void)({ const Value t115264[] = {P15_56876, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115264, uint32_t(4)); });
(void)({ const Value t115265 = P15_56876; ({ const Value t115266[] = {TX(7182), Value(1.8), TX(165), Value(1.0)}; invoke(t115265, NM(128), SITE(75187), t115266, uint32_t(4)); }); });
(void)({ const Value t115267 = P15_56876; ({ const Value t115268[] = {({ const Value t115269[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115269, uint32_t(5)); }), TX(128)}; invoke(t115267, NM(129), SITE(75188), t115268, uint32_t(2)); }); });
Value sk_56877 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115270 = P15_56876; ({ const Value t115271[] = {({ const Value t115272[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115272, uint32_t(5)); }), TX(119)}; invoke(t115270, NM(116), SITE(75189), t115271, uint32_t(2)); }); });
(void)({ const Value t115273 = P15_56876; ({ const Value t115274[] = {({ const Value t115275[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115275, uint32_t(5)); }), TX(119)}; invoke(t115273, NM(116), SITE(75190), t115274, uint32_t(2)); }); });
if (!truthy(({ const Value t115276 = P15_56876; invoke(t115276, NM(200), SITE(75191), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115277 = P15_56876; ({ const Value t115278[] = {TX(7183), Value(10.4), sk_56877, Value(1.0)}; invoke(t115277, NM(117), SITE(75192), t115278, uint32_t(4)); }); });
(void)({ const Value t115279 = P15_56876; ({ const Value t115280[] = {TX(7184), Value(10.4), sk_56877, Value(1.0)}; invoke(t115279, NM(117), SITE(75193), t115280, uint32_t(4)); }); });
(void)({ const Value t115281 = P15_56876; ({ const Value t115282[] = {TX(7185), Value(3.0), TX(70), Value(0.16)}; invoke(t115281, NM(117), SITE(75194), t115282, uint32_t(4)); }); });
(void)({ const Value t115283 = P15_56876; ({ const Value t115284[] = {TX(7186), Value(3.0), TX(70), Value(0.16)}; invoke(t115283, NM(117), SITE(75195), t115284, uint32_t(4)); }); });
(void)({ const Value t115285 = P15_56876; ({ const Value t115286[] = {({ const Value t115287[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115287, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115285, NM(116), SITE(75196), t115286, uint32_t(2)); }); });
(void)({ const Value t115288 = P15_56876; ({ const Value t115289[] = {({ const Value t115290[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115290, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115288, NM(116), SITE(75197), t115289, uint32_t(2)); }); });
Value h4_56878 = ({ const Value t115291[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115291, uint32_t(4)); });
(void)({ const Value t115292 = P15_56876; ({ const Value t115293[] = {h4_56878, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115292, NM(116), SITE(75198), t115293, uint32_t(2)); }); });
(void)({ const Value t115294 = P15_56876; ({ const Value t115295[] = {TX(7187), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115294, NM(128), SITE(75199), t115295, uint32_t(4)); }); });
}
}
(void)({ const Value t115296 = P15_56876; ({ const Value t115297[] = {({ const Value t115298[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115298, uint32_t(5)); }), TX(119)}; invoke(t115296, NM(116), SITE(75200), t115297, uint32_t(2)); }); });
(void)({ const Value t115299[] = {P15_56876, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_56877}; call(G.arm_550, undefined, t115299, uint32_t(7)); });
(void)({ const Value t115300[] = {P15_56876, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115300, uint32_t(6)); });
if (!truthy(get(get(P15_56876, NM(171), SITE(75201)), NM(172), SITE(75202)))) {
{
(void)({ const Value t115301 = P15_56876; ({ const Value t115302[] = {({ const Value t115303[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115303, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115301, NM(116), SITE(75203), t115302, uint32_t(3)); }); });
(void)({ const Value t115304 = P15_56876; ({ const Value t115305[] = {TX(7188), Value(0.6), TX(70), Value(0.4)}; invoke(t115304, NM(117), SITE(75204), t115305, uint32_t(4)); }); });
}
}
(void)({ const Value t115306 = P15_56876; ({ const Value t115307[] = {TX(287), ({ const Value t115308[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115308, uint32_t(5)); })}; invoke(t115306, NM(133), SITE(75205), t115307, uint32_t(2)); }); });
if (!truthy(get(get(P15_56876, NM(171), SITE(75206)), NM(172), SITE(75207)))) {
(void)({ const Value t115309 = P15_56876; ({ const Value t115310[] = {({ const Value t115311[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115311, uint32_t(5)); }), sk_56877}; invoke(t115309, NM(116), SITE(75208), t115310, uint32_t(2)); }); });
}
(void)f141(P15_56876, 157.0, 0.0);
return undefined;
}
// first 15740
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56990 = c[0]; 
(void)({ const Value t115913[] = {P15_56990, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t115913, uint32_t(4)); });
Value d_56991 = ({ const Value t115914[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t115914, uint32_t(5)); });
(void)({ const Value t115915 = P15_56990; ({ const Value t115916[] = {d_56991, TX(129)}; invoke(t115915, NM(116), SITE(75427), t115916, uint32_t(2)); }); });
(void)({ const Value t115917 = P15_56990; ({ const Value t115918[] = {d_56991, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115917, NM(127), SITE(75428), t115918, uint32_t(4)); }); });
(void)({ const Value t115919 = P15_56990; ({ const Value t115920[] = {d_56991, Value(0.6), TX(70), Value(0.7)}; invoke(t115919, NM(117), SITE(75429), t115920, uint32_t(4)); }); });
(void)({ const Value t115921 = P15_56990; ({ const Value t115922[] = {({ const Value t115923[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t115923, uint32_t(4)); }), TX(152)}; invoke(t115921, NM(129), SITE(75430), t115922, uint32_t(2)); }); });
(void)({ const Value t115924 = P15_56990; ({ const Value t115925[] = {({ const Value t115926[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t115926, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t115924, NM(129), SITE(75431), t115925, uint32_t(3)); }); });
return undefined;
}
// front 16522
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57162 = c[0]; 
Value B14_57163 = ({ const Value t116986[] = {G.S22_584, TX(7382)}; call(G.hull_578, undefined, t116986, uint32_t(2)); });
(void)({ const Value t116987 = P15_57162; ({ const Value t116988[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t116987, NM(150), SITE(75768), t116988, uint32_t(3)); }); });
(void)({ const Value t116989 = P15_57162; ({ const Value t116990[] = {({ const Value t116991[] = {TX(7383)}; call(G.m_577, undefined, t116991, uint32_t(1)); }), TX(70)}; invoke(t116989, NM(116), SITE(75769), t116990, uint32_t(2)); }); });
(void)({ const Value t116992 = P15_57162; ({ const Value t116993[] = {B14_57163}; invoke(t116992, NM(116), SITE(75770), t116993, uint32_t(1)); }); });
(void)({ const Value t116994[] = {P15_57162, B14_57163, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t116994, uint32_t(6)); });
(void)({ const Value t116995 = P15_57162; ({ const Value t116996[] = {({ const Value t116997[] = {TX(7384)}; call(G.m_577, undefined, t116997, uint32_t(1)); }), TX(70)}; invoke(t116995, NM(116), SITE(75771), t116996, uint32_t(2)); }); });
(void)({ const Value t116998 = P15_57162; ({ const Value t116999[] = {({ const Value t117000[] = {TX(7385)}; call(G.m_577, undefined, t117000, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116998, NM(127), SITE(75772), t116999, uint32_t(4)); }); });
(void)({ const Value t117001 = P15_57162; ({ const Value t117002[] = {({ const Value t117003[] = {TX(7386)}; call(G.s_576, undefined, t117003, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117001, NM(128), SITE(75773), t117002, uint32_t(4)); }); });
Value K2_57164 = ({ const Value t117004[] = {TX(7387)}; call(G.m_577, undefined, t117004, uint32_t(1)); });
(void)({ const Value t117005 = P15_57162; ({ const Value t117006[] = {K2_57164, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117005, NM(127), SITE(75774), t117006, uint32_t(4)); }); });
(void)({ const Value t117007 = P15_57162; ({ const Value t117008[] = {({ const Value t117009[] = {TX(7388)}; call(G.s_576, undefined, t117009, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117007, NM(135), SITE(75775), t117008, uint32_t(4)); }); });
(void)({ const Value t117010 = P15_57162; ({ const Value t117011[] = {({ const Value t117012[] = {TX(7389)}; call(G.s_576, undefined, t117012, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117010, NM(128), SITE(75776), t117011, uint32_t(4)); }); });
(void)({ const Value t117013 = P15_57162; ({ const Value t117014[] = {({ const Value t117015[] = {TX(7390)}; call(G.s_576, undefined, t117015, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117013, NM(135), SITE(75777), t117014, uint32_t(4)); }); });
(void)({ const Value t117016 = P15_57162; ({ const Value t117017[] = {({ const Value t117018[] = {TX(7391)}; call(G.s_576, undefined, t117018, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117016, NM(117), SITE(75778), t117017, uint32_t(4)); }); });
(void)({ const Value t117019 = P15_57162; ({ const Value t117020[] = {({ const Value t117021[] = {TX(7392)}; call(G.s_576, undefined, t117021, uint32_t(1)); }), TX(70)}; invoke(t117019, NM(129), SITE(75779), t117020, uint32_t(2)); }); });
(void)({ const Value t117022 = P15_57162; ({ const Value t117023[] = {({ const Value t117024[] = {TX(7393)}; call(G.s_576, undefined, t117024, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117022, NM(129), SITE(75780), t117023, uint32_t(3)); }); });
Value L5_57165 = ({ const Value t117025[] = {TX(7394)}; call(G.s_576, undefined, t117025, uint32_t(1)); });
(void)({ const Value t117026 = P15_57162; ({ const Value t117027[] = {L5_57165, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117026, NM(129), SITE(75781), t117027, uint32_t(2)); }); });
(void)({ const Value t117028 = P15_57162; ({ const Value t117029[] = {L5_57165, Value(0.4), TX(123), Value(0.9)}; invoke(t117028, NM(128), SITE(75782), t117029, uint32_t(4)); }); });
(void)({ const Value t117030 = P15_57162; ({ const Value t117031[] = {L5_57165, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117030, NM(135), SITE(75783), t117031, uint32_t(4)); }); });
(void)({ const Value t117032 = P15_57162; ({ const Value t117033[] = {TX(117), ({ const Value t117034[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117034, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117032, NM(133), SITE(75784), t117033, uint32_t(3)); }); });
(void)({ const Value t117035 = P15_57162; ({ const Value t117036[] = {({ const Value t117037[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117037, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117035, NM(128), SITE(75785), t117036, uint32_t(4)); }); });
(void)({ const Value t117038 = P15_57162; ({ const Value t117039[] = {TX(7020), ({ const Value t117040[] = {TX(7395)}; call(G.s_576, undefined, t117040, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117038, NM(133), SITE(75786), t117039, uint32_t(3)); }); });
{ double y_57167 = 67.6;
for (; (y_57167 < 76.4); (void)(y_57167 = (y_57167 + 1.45))) {
(void)({ const Value t117042 = P15_57162; ({ const Value t117043[] = {glue({TX(7396), Value(y_57167), TX(7397), Value(y_57167)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117042, NM(128), SITE(75787), t117043, uint32_t(4)); }); });
} }
(void)({ const Value t117044 = P15_57162; ({ const Value t117045[] = {TX(143), ({ const Value t117046[] = {TX(7398)}; call(G.s_576, undefined, t117046, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117044, NM(133), SITE(75788), t117045, uint32_t(3)); }); });
(void)({ const Value t117047[] = {P15_57162, B14_57163, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117047, uint32_t(6)); });
(void)({ const Value t117048[] = {P15_57162, B14_57163, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117048, uint32_t(6)); });
(void)({ const Value t117049 = P15_57162; ({ const Value t117050[] = {({ const Value t117051[] = {TX(7399)}; call(G.s_576, undefined, t117051, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117049, NM(117), SITE(75789), t117050, uint32_t(4)); }); });
Value M7_57166 = ({ const Value t117052[] = {TX(7400)}; call(G.m_577, undefined, t117052, uint32_t(1)); });
(void)({ const Value t117053 = P15_57162; ({ const Value t117054[] = {M7_57166, TX(70)}; invoke(t117053, NM(116), SITE(75790), t117054, uint32_t(2)); }); });
(void)({ const Value t117055 = P15_57162; ({ const Value t117056[] = {M7_57166, Value(0.5), TX(123), Value(0.8)}; invoke(t117055, NM(117), SITE(75791), t117056, uint32_t(4)); }); });
(void)({ const Value t117057 = P15_57162; ({ const Value t117058[] = {({ const Value t117059[] = {TX(7401)}; call(G.s_576, undefined, t117059, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117057, NM(135), SITE(75792), t117058, uint32_t(4)); }); });
{ double x_57168 = 32.0;
for (; (x_57168 < 70.0); (void)(x_57168 = (x_57168 + 2.4))) {
(void)({ const Value t117061 = P15_57162; ({ const Value t117062[] = {glue({TX(89), Value(x_57168), TX(7402), Value(x_57168), TX(7403)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117061, NM(128), SITE(75793), t117062, uint32_t(4)); }); });
} }
(void)({ const Value t117063 = P15_57162; ({ const Value t117064[] = {({ const Value t117065[] = {TX(7404)}; call(G.m_577, undefined, t117065, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117063, NM(116), SITE(75794), t117064, uint32_t(2)); }); });
(void)({ const Value t117066 = P15_57162; ({ const Value t117067[] = {({ const Value t117068[] = {TX(7405)}; call(G.s_576, undefined, t117068, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117066, NM(128), SITE(75795), t117067, uint32_t(4)); }); });
(void)({ const Value t117069 = P15_57162; ({ const Value t117070[] = {({ const Value t117071[] = {TX(7406)}; call(G.s_576, undefined, t117071, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117069, NM(128), SITE(75796), t117070, uint32_t(4)); }); });
(void)({ const Value t117072 = P15_57162; ({ const Value t117073[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117072, NM(136), SITE(75797), t117073, uint32_t(4)); }); });
(void)({ const Value t117074 = P15_57162; ({ const Value t117075[] = {({ const Value t117076[] = {TX(7407)}; call(G.s_576, undefined, t117076, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117074, NM(128), SITE(75798), t117075, uint32_t(4)); }); });
return undefined;
}
// fromEnd 20042
Value w8613(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57888 = c[0]; Value S44_57889 = c[1]; Value at19_57890 = c[2]; Value front7_57891 = c[3]; Value t121349 = c[4]; if (t121349.undef()) t121349 = ({ const Value t121350 = G.BARE_651; ({ const Value t121351[] = {key7_57888}; invoke(t121350, NM(84), SITE(77406), t121351, uint32_t(1)); }); }); Value bare6_57892 = t121349; 
return ({ const Value t121352[] = {({ Value t121353 = add((truthy(front7_57891) ? TX(250) : TX(246)), key7_57888); add(t121353, (less(at19_57890, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8614, "", 0, {S44_57889, bare6_57892, at19_57890, front7_57891}, 2)), element(get(({ const Value t121354[] = {S44_57889}; call(G.sitting_656, undefined, t121354, uint32_t(1)); }), NM(255), SITE(77407)), 1.0)}; call(G.shape3_664, undefined, t121352, uint32_t(3)); });
}
// without 20116
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value t_57916 = c[0]; Value S44_57917 = c[1]; 
return (truthy(S44_57917) ? ({ const Value t121428 = ({ const Value t121427[] = {t_57916}; call(G.split_669, undefined, t121427, uint32_t(1)); }); ({ const Value t121429[] = {Value(function(w8620, "", 2, {S44_57917}, 2))}; invoke(t121428, NM(70), SITE(77440), t121429, uint32_t(1)); }); }) : t_57916);
}
// lineTo 23781
Value w8636(const Call& c) { (void)c;   Box* ox_57972 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57968 = c.fn->held_()[2]; const Value B14_57970 = c.fn->held_()[3]; const Value P15_57971 = c.fn->held_()[4];  Value x_57991 = c[0]; Value y_57992 = c[1]; 
(void)({ Value t121573 = add(x_57991, ox_57972->v); f8634(t121573, add(y_57992, oy_57973->v), B14_57970, P15_57971); });
(void)({ const Value t121574 = p_57968; ({ const Value t121575[] = {add(x_57991, ox_57972->v), add(y_57992, oy_57973->v)}; invoke(t121574, NM(276), SITE(77505), t121575, uint32_t(2)); }); });
return undefined;
}
// vivid 24030
Value w8677(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58080 = c[0]; 
return ({ const Value t121797 = G.VIV_719; const Value t121798 = h4_58080; Value t121796 = element(t121797, t121798); if (t121796.none()) { t121796 = ({ const Value t121799 = Value(function(w8678, "", 0, {h4_58080}, 2)); call(t121799, undefined, nullptr, uint32_t(0)); }); put(t121797, t121798, t121796); } t121796; });
}
// draw 27285
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58565 = c[0]; 
for (Walk t125730(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t125730.next();) { const Value t125731 = listOf(t125730.now()); Value x_58566 = element(t125731, 0.0); Value y_58567 = element(t125731, 1.0);
(void)({ const Value t125732 = P15_58565; ({ const Value t125733[] = {({ const Value t125734[] = {glue({x_58566, TX(1), y_58567, TX(8869)})}; call(G.run2_740, undefined, t125734, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t125732, NM(128), SITE(78967), t125733, uint32_t(4)); }); });
}
(void)({ const Value t125735[] = {P15_58565, ({ const Value t125736[] = {TX(8870)}; call(G.run2_740, undefined, t125736, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t125735, uint32_t(4)); });
(void)({ const Value t125737 = P15_58565; ({ const Value t125738[] = {TX(8871), Value(2.0), TX(70), Value(0.8)}; invoke(t125737, NM(117), SITE(78968), t125738, uint32_t(4)); }); });
(void)({ const Value t125739 = P15_58565; ({ const Value t125740[] = {TX(8871), Value(1.5), TX(128), Value(1.0)}; invoke(t125739, NM(117), SITE(78969), t125740, uint32_t(4)); }); });
(void)({ const Value t125741[] = {P15_58565, ({ const Value t125742[] = {TX(8872)}; call(G.run2_740, undefined, t125742, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t125741, uint32_t(5)); });
(void)({ const Value t125743 = P15_58565; ({ const Value t125744[] = {({ const Value t125745[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t125745, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125743, NM(129), SITE(78970), t125744, uint32_t(2)); }); });
(void)({ const Value t125746 = P15_58565; ({ const Value t125747[] = {({ const Value t125748[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t125748, uint32_t(3)); }), TX(59)}; invoke(t125746, NM(129), SITE(78971), t125747, uint32_t(2)); }); });
(void)({ const Value t125749[] = {P15_58565, TX(8873), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125749, uint32_t(5)); });
{ double x_58568 = 41.0;
for (; (x_58568 < 57.0); (void)(x_58568 = (x_58568 + 2.0))) {
(void)({ const Value t125751 = P15_58565; ({ const Value t125752[] = {glue({TX(89), Value(x_58568), TX(1), ({ const Value t125753[] = {Value((6.2 - ((x_58568 - 39.0) * 0.21)))}; call(G.R_733, undefined, t125753, uint32_t(1)); }), TX(8874)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t125751, NM(128), SITE(78972), t125752, uint32_t(4)); }); });
} }
return undefined;
}
// round6 28251
Value w8849(const Call& c) { (void)c;     Value P15_58804 = c[0]; Value d_58805 = c[1]; Value w_58806 = c[2]; Value y02_58807 = c[3]; Value y12_58808 = c[4]; Value t126615 = c[5]; if (t126615.undef()) t126615 = Value(1.0); Value k_58809 = t126615; 
(void)({ const Value t126616 = P15_58804; ({ const Value t126617[] = {d_58805, y02_58807, y12_58808, listed({listed({Value(0.0), TX(1971), Value((0.7 * num(k_58809)))}), listed({Value(0.2), TX(1971), Value((0.24 * num(k_58809)))}), listed({Value(0.46), TX(1971), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58809)))})})}; invoke(t126616, NM(127), SITE(79302), t126617, uint32_t(4)); }); });
for (Walk t126618(listed({Value(1.0), Value((-1.0))})); t126618.next();) { Value s2_58810 = t126618.now();
(void)({ const Value t126619 = P15_58804; ({ const Value t126620[] = {d_58805, Value(((num(s2_58810) * num(w_58806)) * 0.7)), Value((num(s2_58810) * num(w_58806))), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value((0.16 * num(k_58809)))}), listed({Value(1.0), TX(1971), Value((0.55 * num(k_58809)))})})}; invoke(t126619, NM(131), SITE(79303), t126620, uint32_t(4)); }); });
}
return undefined;
}
// rear 28633
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58914 = c[0]; 
Value D11_58915 = ({ const Value t127186[] = {G.B19_817}; call(G.sym_803, undefined, t127186, uint32_t(1)); });
(void)({ const Value t127187 = P15_58914; ({ const Value t127188[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127187, NM(150), SITE(79531), t127188, uint32_t(3)); }); });
(void)({ const Value t127189[] = {P15_58914, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127189, uint32_t(4)); });
(void)({ const Value t127190 = P15_58914; ({ const Value t127191[] = {TX(9108), TX(128)}; invoke(t127190, NM(116), SITE(79532), t127191, uint32_t(2)); }); });
(void)({ const Value t127192 = P15_58914; ({ const Value t127193[] = {D11_58915}; invoke(t127192, NM(116), SITE(79533), t127193, uint32_t(1)); }); });
(void)({ const Value t127194[] = {P15_58914, D11_58915, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127194, uint32_t(5)); });
(void)({ const Value t127195[] = {P15_58914, D11_58915, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127195, uint32_t(7)); });
(void)({ const Value t127196[] = {P15_58914, D11_58915, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127196, uint32_t(7)); });
Value W9_58916 = TX(9109);
(void)({ const Value t127197[] = {P15_58914, W9_58916, TX(9110), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127197, uint32_t(5)); });
(void)({ const Value t127198 = P15_58914; ({ const Value t127199[] = {W9_58916, Value(0.45), TX(123), Value(0.6)}; invoke(t127198, NM(117), SITE(79534), t127199, uint32_t(4)); }); });
(void)({ const Value t127200 = P15_58914; ({ const Value t127201[] = {({ const Value t127202[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127202, uint32_t(4)); }), TX(70)}; invoke(t127200, NM(116), SITE(79535), t127201, uint32_t(2)); }); });
(void)({ const Value t127203 = P15_58914; ({ const Value t127204[] = {TX(9111), Value(1.2), TX(70), Value(1.0)}; invoke(t127203, NM(117), SITE(79536), t127204, uint32_t(4)); }); });
(void)({ const Value t127205 = P15_58914; ({ const Value t127206[] = {TX(9112), Value(0.8), TX(70), Value(1.0)}; invoke(t127205, NM(117), SITE(79537), t127206, uint32_t(4)); }); });
(void)({ const Value t127207 = P15_58914; ({ const Value t127208[] = {TX(9113), Value(0.4), TX(123), Value(0.5)}; invoke(t127207, NM(117), SITE(79538), t127208, uint32_t(4)); }); });
(void)({ const Value t127209 = P15_58914; ({ const Value t127210[] = {TX(9114), Value(0.5), TX(123), Value(0.7)}; invoke(t127209, NM(128), SITE(79539), t127210, uint32_t(4)); }); });
(void)({ const Value t127211 = P15_58914; ({ const Value t127212[] = {TX(9115), Value(0.55), TX(123), Value(0.85)}; invoke(t127211, NM(128), SITE(79540), t127212, uint32_t(4)); }); });
(void)({ const Value t127213 = P15_58914; ({ const Value t127214[] = {TX(9116), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127213, NM(135), SITE(79541), t127214, uint32_t(4)); }); });
Value H7_58917 = ({ const Value t127215[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127215, uint32_t(5)); });
(void)({ const Value t127216 = P15_58914; ({ const Value t127217[] = {H7_58917, TX(281), Value(0.7)}; invoke(t127216, NM(116), SITE(79542), t127217, uint32_t(3)); }); });
(void)({ const Value t127218 = P15_58914; ({ const Value t127219[] = {H7_58917, Value(0.4), TX(123), Value(0.7)}; invoke(t127218, NM(117), SITE(79543), t127219, uint32_t(4)); }); });
(void)({ const Value t127220 = P15_58914; ({ const Value t127221[] = {({ const Value t127222[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127222, uint32_t(5)); }), TX(70)}; invoke(t127220, NM(116), SITE(79544), t127221, uint32_t(2)); }); });
(void)({ const Value t127223 = P15_58914; ({ const Value t127224[] = {({ const Value t127225[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127225, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127223, NM(116), SITE(79545), t127224, uint32_t(3)); }); });
(void)({ const Value t127226 = P15_58914; ({ const Value t127227[] = {TX(9117), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127226, NM(127), SITE(79546), t127227, uint32_t(4)); }); });
Value L5_58918 = TX(9118);
(void)({ const Value t127228 = P15_58914; ({ const Value t127229[] = {L5_58918, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127228, NM(129), SITE(79547), t127229, uint32_t(2)); }); });
(void)({ const Value t127230 = P15_58914; ({ const Value t127231[] = {TX(60), TX(9119), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127230, NM(133), SITE(79548), t127231, uint32_t(3)); }); });
(void)({ const Value t127232 = P15_58914; ({ const Value t127233[] = {TX(143), TX(9120), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127232, NM(133), SITE(79549), t127233, uint32_t(3)); }); });
(void)({ const Value t127234 = P15_58914; ({ const Value t127235[] = {TX(144), TX(9121), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127234, NM(133), SITE(79550), t127235, uint32_t(3)); }); });
(void)({ const Value t127236 = P15_58914; ({ const Value t127237[] = {TX(9122), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127236, NM(129), SITE(79551), t127237, uint32_t(3)); }); });
for (Walk t127238(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127238.next();) { Value y_58922 = t127238.now();
(void)({ const Value t127239 = P15_58914; ({ const Value t127240[] = {glue({TX(89), Value(((less(y_58922, Value(80.0), 0) && less(y_58922, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_58922, TX(69), Value((79.6 - (Jmax(0.0, (num(y_58922) - 76.0)) * 0.45))), TX(1), y_58922}), Value(0.3), TX(6947), Value(0.55)}; invoke(t127239, NM(128), SITE(79552), t127240, uint32_t(4)); }); });
}
(void)({ const Value t127241 = P15_58914; ({ const Value t127242[] = {TX(9123), Value(0.25), TX(129), Value(0.8)}; invoke(t127241, NM(128), SITE(79553), t127242, uint32_t(4)); }); });
(void)({ const Value t127243 = P15_58914; ({ const Value t127244[] = {L5_58918, Value(0.45), TX(123), Value(0.8)}; invoke(t127243, NM(128), SITE(79554), t127244, uint32_t(4)); }); });
(void)({ const Value t127245 = P15_58914; ({ const Value t127246[] = {TX(9124), Value(0.5), TX(123), Value(0.75)}; invoke(t127245, NM(128), SITE(79555), t127246, uint32_t(4)); }); });
Value S44_58919 = TX(9125);
(void)({ const Value t127247 = P15_58914; ({ const Value t127248[] = {S44_58919, TX(119)}; invoke(t127247, NM(129), SITE(79556), t127248, uint32_t(2)); }); });
(void)({ const Value t127249 = P15_58914; ({ const Value t127250[] = {S44_58919, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127249, NM(135), SITE(79557), t127250, uint32_t(4)); }); });
(void)({ const Value t127251 = P15_58914; ({ const Value t127252[] = {S44_58919, Value(0.4), TX(123), Value(0.8)}; invoke(t127251, NM(128), SITE(79558), t127252, uint32_t(4)); }); });
Value N8_58920 = TX(9126);
(void)({ const Value t127253 = P15_58914; ({ const Value t127254[] = {N8_58920, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t127253, NM(127), SITE(79559), t127254, uint32_t(4)); }); });
(void)({ const Value t127255 = P15_58914; ({ const Value t127256[] = {N8_58920, Value(0.35), TX(123), Value(0.4)}; invoke(t127255, NM(117), SITE(79560), t127256, uint32_t(4)); }); });
(void)({ const Value t127257 = P15_58914; ({ const Value t127258[] = {({ const Value t127259[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127259, uint32_t(5)); }), TX(70)}; invoke(t127257, NM(116), SITE(79561), t127258, uint32_t(2)); }); });
(void)({ const Value t127260 = P15_58914; ({ const Value t127261[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127260, NM(136), SITE(79562), t127261, uint32_t(4)); }); });
Value U2_58921 = ({ const Value t127262[] = {TX(9127)}; call(G.sym_803, undefined, t127262, uint32_t(1)); });
(void)({ const Value t127263 = P15_58914; ({ const Value t127264[] = {U2_58921, TX(119)}; invoke(t127263, NM(116), SITE(79563), t127264, uint32_t(2)); }); });
(void)({ const Value t127265 = P15_58914; ({ const Value t127266[] = {U2_58921, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127265, NM(127), SITE(79564), t127266, uint32_t(4)); }); });
(void)({ const Value t127267 = P15_58914; ({ const Value t127268[] = {TX(9128), TX(70)}; invoke(t127267, NM(116), SITE(79565), t127268, uint32_t(2)); }); });
return undefined;
}
// bonnet 30899
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59477 = c[0]; 
for (Walk t131112(listed({Value((-1.0)), Value(1.0)})); t131112.next();) { Value s2_59479 = t131112.now();
{
Value d_59481 = glue({TX(89), Value(f8971(9.0, s2_59479)), TX(9909), Value(f8971(12.0, s2_59479)), TX(9910), Value(f8971(18.0, s2_59479)), TX(9911), Value(f8971(24.0, s2_59479)), TX(9912), Value(f8971(31.0, s2_59479)), TX(9913), Value(f8971(36.0, s2_59479)), TX(9914), Value(f8971(38.0, s2_59479)), TX(9915), Value(f8971(10.0, s2_59479)), TX(9916)});
(void)({ const Value t131113 = P15_59477; ({ const Value t131114[] = {d_59481, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131113, NM(127), SITE(81073), t131114, uint32_t(4)); }); });
(void)({ const Value t131115 = P15_59477; ({ const Value t131116[] = {d_59481, Value(0.35), TX(123), Value(0.6)}; invoke(t131115, NM(117), SITE(81074), t131116, uint32_t(4)); }); });
(void)({ const Value t131117 = P15_59477; ({ const Value t131118[] = {glue({TX(89), Value(f8971(14.0, s2_59479)), TX(9917), Value(f8971(20.0, s2_59479)), TX(9918)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131117, NM(117), SITE(81075), t131118, uint32_t(4)); }); });
(void)({ const Value t131119 = P15_59477; ({ const Value t131120[] = {({ const Value t131121[] = {Value(f8971(20.4, s2_59479)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131121, uint32_t(3)); }), TX(152)}; invoke(t131119, NM(116), SITE(81076), t131120, uint32_t(2)); }); });
(void)({ const Value t131122 = P15_59477; ({ const Value t131123[] = {({ const Value t131124[] = {Value(f8971(20.4, s2_59479)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131124, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131122, NM(127), SITE(81077), t131123, uint32_t(4)); }); });
(void)({ const Value t131125 = P15_59477; ({ const Value t131126[] = {({ const Value t131127[] = {Value(f8971(20.4, s2_59479)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131127, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131125, NM(117), SITE(81078), t131126, uint32_t(4)); }); });
}
}
Value b_59478 = TX(9919);
(void)({ const Value t131128 = P15_59477; ({ const Value t131129[] = {b_59478, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131128, NM(127), SITE(81079), t131129, uint32_t(4)); }); });
(void)({ const Value t131130 = P15_59477; ({ const Value t131131[] = {b_59478, Value(0.4), TX(123), Value(0.6)}; invoke(t131130, NM(117), SITE(81080), t131131, uint32_t(4)); }); });
for (Walk t131132(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131132.next();) { const Value t131133 = listOf(t131132.now()); Value x02_59483 = element(t131133, 0.0); Value x12_59484 = element(t131133, 1.0);
(void)({ const Value t131134 = P15_59477; ({ const Value t131135[] = {glue({TX(89), x02_59483, TX(9920), Value((num(add(x02_59483, x12_59484)) / 2.0)), TX(9921), x12_59484, TX(9922)}), Value(0.4), ((equal(x02_59483, Value(10.0)) || equal(x02_59483, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131134, NM(117), SITE(81081), t131135, uint32_t(4)); }); });
}
(void)({ const Value t131136 = P15_59477; ({ const Value t131137[] = {TX(9923), Value(0.4), TX(113), Value(0.6)}; invoke(t131136, NM(117), SITE(81082), t131137, uint32_t(4)); }); });
return undefined;
}
// draw 31121
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59526 = c[0]; 
Value d_59527 = TX(9998);
(void)({ const Value t131484 = P15_59526; ({ const Value t131485[] = {d_59527, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131484, NM(116), SITE(81220), t131485, uint32_t(2)); }); });
(void)({ const Value t131486 = P15_59526; ({ const Value t131487[] = {d_59527, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131486, NM(127), SITE(81221), t131487, uint32_t(4)); }); });
(void)({ const Value t131488 = P15_59526; ({ const Value t131489[] = {d_59527, Value(0.45), TX(70), Value(0.85)}; invoke(t131488, NM(117), SITE(81222), t131489, uint32_t(4)); }); });
(void)({ const Value t131490 = P15_59526; ({ const Value t131491[] = {TX(9999), Value(0.35), TX(70), Value(0.7)}; invoke(t131490, NM(117), SITE(81223), t131491, uint32_t(4)); }); });
(void)({ const Value t131492[] = {P15_59526, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131492, uint32_t(5)); });
(void)({ const Value t131493 = P15_59526; ({ const Value t131494[] = {({ const Value t131495[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131495, uint32_t(3)); }), TX(70)}; invoke(t131493, NM(116), SITE(81224), t131494, uint32_t(2)); }); });
(void)({ const Value t131496 = P15_59526; ({ const Value t131497[] = {({ const Value t131498[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131498, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131496, NM(117), SITE(81225), t131497, uint32_t(4)); }); });
return undefined;
}
// function 31168
Value w8981(const Call& c) { (void)c;   Box* x_59550 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59551 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131653 = listOf(c[0]); Value a3_59553 = element(t131653, 0.0); Value b_59554 = element(t131653, 1.0); 
return glue({({ const Value t131654 = add(x_59550->v, a3_59553); ({ const Value t131655[] = {Value(1.0)}; invoke(t131654, NM(437), SITE(81285), t131655, uint32_t(1)); }); }), TX(1), ({ const Value t131656 = add(y_59551->v, b_59554); ({ const Value t131657[] = {Value(1.0)}; invoke(t131656, NM(437), SITE(81286), t131657, uint32_t(1)); }); })});
}
// rocker 31566
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59649 = c[0]; Value x_59650 = c[1]; Value y_59651 = c[2]; Value t132183 = c[3]; if (t132183.undef()) t132183 = Value(2.6); Value w_59652 = t132183; Value t132184 = c[4]; if (t132184.undef()) t132184 = Value(4.2); Value h4_59653 = t132184; Value t132185 = c[5]; if (t132185.undef()) t132185 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59654 = t132185; 
(void)({ const Value t132186 = P15_59649; ({ const Value t132187[] = {({ const Value t132188[] = {x_59650, y_59651, w_59652, h4_59653, Value(0.3)}; call(G.box5_806, undefined, t132188, uint32_t(5)); }), TX(70)}; invoke(t132186, NM(116), SITE(81498), t132187, uint32_t(2)); }); });
(void)({ const Value t132189 = P15_59649; ({ const Value t132190[] = {({ const Value t132191[] = {x_59650, y_59651, w_59652, h4_59653, Value(0.3)}; call(G.box5_806, undefined, t132191, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132189, NM(117), SITE(81499), t132190, uint32_t(4)); }); });
(void)({ const Value t132192 = P15_59649; ({ const Value t132193[] = {({ const Value t132194[] = {x_59650, y_59651, Value((num(w_59652) - 0.9)), Value((num(h4_59653) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132194, uint32_t(5)); }), Value((num(y_59651) - (num(h4_59653) / 2.0))), add(y_59651, Value((num(h4_59653) / 2.0))), listed({listed({Value(0.0), face7_59654, Value(0.5)}), listed({Value(0.5), face7_59654}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132192, NM(127), SITE(81500), t132193, uint32_t(4)); }); });
return undefined;
}
// lens2 33163
Value w9055(const Call& c) { (void)c;     Value P15_60119 = c[0]; Value d_60120 = c[1]; Value y02_60121 = c[2]; Value y12_60122 = c[3]; 
return ({ const Value t134945 = P15_60119; ({ const Value t134946[] = {d_60120, y02_60121, y12_60122, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t134945, NM(135), SITE(82589), t134946, uint32_t(4)); }); });
}
// function 35669
Value w9223(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61059 = c.fn->held_()[0];  const Value t139633 = listOf(c[0]); Value b_61060 = element(t139633, 0.0); Value h4_61061 = element(t139633, 1.0); Value c2_61062 = element(t139633, 2.0); 
return ({ Arr* t139634 = array(2); spread(t139634, ({ const Value t139635 = self; ({ const Value t139636[] = {b_61060, h4_61061, o_61059}; invoke(t139635, NM(81), SITE(84060), t139636, uint32_t(3)); }); })); t139634->push(c2_61062); Value{t139634}; });
}
// door 36589
Value w9307(const Call& c) { (void)c;     Value D11_61407 = c[0]; 
(void)({ const Value t140937 = D11_61407; ({ const Value t140938[] = {({ const Value t140939 = D11_61407; ({ const Value t140940[] = {Value(0.0), Value(60.0)}; invoke(t140939, NM(1266), SITE(84721), t140940, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140937, NM(127), SITE(84722), t140938, uint32_t(2)); }); });
Value I2_61408 = TX(11473);
(void)({ const Value t140941 = D11_61407; ({ const Value t140942[] = {I2_61408, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t140941, NM(116), SITE(84723), t140942, uint32_t(2)); }); });
(void)({ const Value t140943 = D11_61407; ({ const Value t140944[] = {I2_61408, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140943, NM(127), SITE(84724), t140944, uint32_t(2)); }); });
(void)({ const Value t140945 = D11_61407; ({ const Value t140946[] = {I2_61408, Value(0.5), TX(70), Value(0.8)}; invoke(t140945, NM(48), SITE(84725), t140946, uint32_t(4)); }); });
for (Walk t140947(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t140947.next();) { const Value t140948 = listOf(t140947.now()); Value b_61409 = element(t140948, 0.0); Value h4_61410 = element(t140948, 1.0);
(void)({ const Value t140949 = D11_61407; ({ const Value t140950[] = {({ const Value t140951 = D11_61407; ({ const Value t140952[] = {b_61409, h4_61410, Value(0.6)}; invoke(t140951, NM(15), SITE(84726), t140952, uint32_t(3)); }); }), TX(152)}; invoke(t140949, NM(116), SITE(84727), t140950, uint32_t(2)); }); });
}
(void)({ const Value t140953 = D11_61407; ({ const Value t140954[] = {TX(11474), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t140953, NM(117), SITE(84728), t140954, uint32_t(5)); }); });
(void)({ const Value t140955 = D11_61407; ({ const Value t140956[] = {({ const Value t140957 = D11_61407; ({ const Value t140958[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t140957, NM(476), SITE(84729), t140958, uint32_t(5)); }); }), TX(70)}; invoke(t140955, NM(116), SITE(84730), t140956, uint32_t(2)); }); });
(void)({ const Value t140959 = D11_61407; ({ const Value t140960[] = {TX(11475), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t140959, NM(117), SITE(84731), t140960, uint32_t(5)); }); });
return undefined;
}
// function 37195
Value w9341(const Call& c) { (void)c;   Box* u_61521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t141683 = listOf(c[0]); Value a2_61522 = element(t141683, 0.0); Value b_61523 = element(t141683, 1.0); 
return listed({add(u_61521->v, a2_61522), add(Value(((-28.0) - ((num(u_61521->v) - 46.0) * 0.12))), b_61523)});
}
// peopleAt 37608
Value w9369(const Call& c) { Globals& G = *now_; (void)c;     Value w_61653 = c[0]; Value X_61654 = c[1]; 
return ({ const Value t142021[] = {get(get(w_61653, NM(104), SITE(85261)), NM(80), SITE(85262)), ({ const Value t142022[] = {w_61653, X_61654}; call(G.typeAt_990, undefined, t142022, uint32_t(2)); })}; call(G.peopleOf_986, undefined, t142021, uint32_t(2)); });
}
// function 40137
Value w9569(const Call& c) { (void)c;   const Value n3_62442 = c.fn->held_()[0]; const Value q2_62441 = c.fn->held_()[1];  Value o_62443 = c[0]; Value m3_62444 = c[1]; 
return Value((((less(m3_62444, n3_62442, 0) && ({ double t143257 = std::fabs(({ Value t143255 = get(o_62443, NM(103), SITE(86225)); (num(t143255) - num(get(q2_62441, NM(103), SITE(86226)))); })); (t143257 < (num(({ Value t143256 = get(o_62443, NM(295), SITE(86227)); add(t143256, get(q2_62441, NM(295), SITE(86228))); })) * 1.1)); })) && ({ Value t143258 = get(o_62443, NM(450), SITE(86229)); less(t143258, Value((num(get(q2_62441, NM(57), SITE(86230))) * 1.25)), 0); })) && ({ Value t143259 = get(q2_62441, NM(450), SITE(86231)); less(t143259, Value((num(get(o_62443, NM(57), SITE(86232))) * 1.25)), 0); })));
}
// at 40194
Value w9574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62485 = c[0]; Value z_62486 = c[1]; 
if (((({ Value t143339 = get(self, NM(60), SITE(86309)); equal(t143339, ({ 0.0; undefined; })); }) || less(X_62485, get(self, NM(60), SITE(86310)), 0)) || less(X_62485, get(self, NM(129), SITE(86311)), 1))) {
(void)({ const Value t143340 = self; ({ const Value t143341[] = {X_62485, X_62485}; invoke(t143340, NM(100), SITE(86312), t143341, uint32_t(2)); }); });
}
for (Walk t143342(get(self, NM(117), SITE(86313))); t143342.next();) { Value b_62487 = t143342.now();
{
Value S44_62488 = ({ const Value t143343 = self; ({ const Value t143344[] = {b_62487, X_62485}; invoke(t143343, NM(625), SITE(86314), t143344, uint32_t(2)); }); });
if (truthy(({ const Value t143346 = ({ const Value t143345 = S44_62488; !truthy(t143345) ? t143345 : Value(less(z_62486, element(S44_62488, 0.0), 3)); }); !truthy(t143346) ? t143346 : Value(less(z_62486, element(S44_62488, 1.0), 2)); }))) {
return get(b_62487, NM(207), SITE(86315));
}
}
}
return null;
}
// wet 41649
Value w9694(const Call& c) { (void)c;     Value K2_63156 = c[0]; 
return ({ const Value t145018 = get(({ Value t145016 = get(K2_63156, NM(646), SITE(87375)); element(t145016, get(K2_63156, NM(647), SITE(87376))); }), NM(701), SITE(87377)); truthy(t145018) ? t145018 : get(({ Value t145017 = get(K2_63156, NM(646), SITE(87378)); element(t145017, get(K2_63156, NM(649), SITE(87379))); }), NM(701), SITE(87380)); });
}
// kindOf2 42131
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63424 = c[0]; Value i_63425 = c[1]; 
return (equal(land2_63424, TX(49)) ? ({ const Value t145737[] = {i_63425}; call(G.german_1282, undefined, t145737, uint32_t(1)); }) : (equal(land2_63424, TX(560)) ? ({ const Value t145742 = ({ const Value t145738 = G.NEWER_1302; ({ const Value t145739[] = {i_63425}; invoke(t145738, NM(1425), SITE(87860), t145739, uint32_t(1)); }); }); truthy(t145742) ? t145742 : (truthy(({ const Value t145740 = G.LARKS_1275; ({ const Value t145741[] = {get(i_63425, NM(650), SITE(87861))}; invoke(t145740, NM(84), SITE(87862), t145741, uint32_t(1)); }); })) ? TX(561) : TX(2)); }) : (equal(land2_63424, TX(493)) ? (truthy(({ const bool t145744 = equal(get(i_63425, NM(650), SITE(87865)), TX(11671)); !t145744 ? Value(t145744) : get(i_63425, NM(177), SITE(87866)); })) ? TX(558) : ({ const Value t145743[] = {get(i_63425, NM(650), SITE(87863)), get(i_63425, NM(741), SITE(87864))}; call(G.pumpsOf_989, undefined, t145743, uint32_t(2)); })) : (truthy(({ const bool t145756 = (equal(land2_63424, TX(48)) && equal(get(i_63425, NM(639), SITE(87867)), Value(0.0))); !t145756 ? Value(t145756) : ({ const Value t145755 = ({ const Value t145751 = G.TOWNS2_1273; ({ const Value t145752[] = {get(i_63425, NM(650), SITE(87868))}; invoke(t145751, NM(84), SITE(87869), t145752, uint32_t(1)); }); }); truthy(t145755) ? t145755 : ({ const Value t145753 = G.OPEN2_1274; ({ const Value t145754[] = {get(i_63425, NM(650), SITE(87870))}; invoke(t145753, NM(84), SITE(87871), t145754, uint32_t(1)); }); }); }); })) ? TX(559) : ({ const Value t145750 = ({ Value t145746; t145746 = ({ const Value t145747 = G.NEWER_1302; const Value t145748 = element(t145747, land2_63424); if (t145748.none()) goto L145745; ({ const Value t145749[] = {i_63425}; call(t145748, t145747, t145749, uint32_t(1)); }); }); L145745: t145746; }); truthy(t145750) ? t145750 : TX(2); })))));
}
// alpvillage 42917
Value w9844(const Call& c) { (void)c;     Value K2_63838 = c[0]; Value i_63839 = c[1]; Value T6_63840 = c[2]; 
const Value t146840 = T6_63840; needObject(t146840); Value m3_63841 = get(t146840, NM(302), SITE(88516)); Value r4_63842 = get(t146840, NM(61), SITE(88517)); Value g_63843 = ({ const Value t146841 = K2_63838; ({ const Value t146842[] = {Value(0.55), m3_63841}; invoke(t146841, NM(34), SITE(88518), t146842, uint32_t(2)); }); }); double mm_63844 = (num(m3_63841) * num(g_63843)); double n3_63845 = (8.0 + double(i32((num(({ const Value t146843[] = {Value(1.0)}; call(r4_63842, undefined, t146843, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63847 = Value(array());
{ double j_63849 = 0.0;
for (; (j_63849 < n3_63845); (j_63849 = (j_63849 + 1.0))) {
{
double a2_63850 = ({ double t146846 = ((j_63849 - (n3_63845 / 2.0)) * 12.5); (t146846 + (num(({ const Value t146845[] = {Value(2.0), Value(j_63849)}; call(r4_63842, undefined, t146845, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63850 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t146847 = l_63847; ({ const Value t146848[] = {listed({Value(a2_63850), Value(((num(({ const Value t146849[] = {Value(3.0), Value(j_63849)}; call(r4_63842, undefined, t146849, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63849)})}; invoke(t146847, NM(2), SITE(88519), t146848, uint32_t(1)); }); });
}
} }
(void)({ const Value t146850 = l_63847; ({ const Value t146851[] = {Value(function(w9846, "", 2, {}, 2))}; invoke(t146850, NM(78), SITE(88520), t146851, uint32_t(1)); }); });
(void)({ double t146852 = (num(get(T6_63840, NM(477), SITE(88521))) - (4.0 * mm_63844)); double t146853 = (f9845(0.0, T6_63840) - (3.0 * mm_63844)); f589(K2_63838, Value(t146852), Value(t146853), Value((mm_63844 * 1.12)), made(SHAPE(1539), {get(i_63839, NM(492), SITE(88522)), get(T6_63840, NM(559), SITE(88523)), get(T6_63840, NM(49), SITE(88524))})); });
for (Walk t146854(l_63847); t146854.next();) { const Value t146855 = listOf(t146854.now()); Value a2_63853 = element(t146855, 0.0); Value up6_63854 = element(t146855, 1.0); Value j_63855 = element(t146855, 2.0);
(void)({ Value t146861 = ({ Value t146856 = get(T6_63840, NM(477), SITE(88525)); add(t146856, Value((num(a2_63853) * mm_63844))); }); double t146862 = (({ Value t146857 = get(T6_63840, NM(8), SITE(88526)); (num(t146857) - (num(up6_63854) * mm_63844)); }) + 1.5); double t146863 = (mm_63844 * (0.92 + (0.16 * num(({ const Value t146858[] = {Value(5.0), j_63855}; call(r4_63842, undefined, t146858, uint32_t(2)); }))))); f583(K2_63838, t146861, Value(t146862), Value(t146863), made(SHAPE(1540), {Value((8.0 + (6.0 * num(({ const Value t146859[] = {Value(4.0), j_63855}; call(r4_63842, undefined, t146859, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t146860[] = {Value(6.0), j_63855}; call(r4_63842, undefined, t146860, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63839, NM(492), SITE(88527))) * 7.0)), j_63855), get(T6_63840, NM(559), SITE(88528)), get(T6_63840, NM(49), SITE(88529))})); });
}
return undefined;
}
// redtrain 43026
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63920 = c[0]; Value i_63921 = c[1]; Value T6_63922 = c[2]; 
const Value t147060 = K2_63920; needObject(t147060); Value c2_63923 = get(t147060, NM(186), SITE(88691)); Value css12_63924 = get(t147060, NM(555), SITE(88692)); Value L5_63925 = get(t147060, NM(207), SITE(88693)); const Value t147061 = T6_63922; needObject(t147061); Value m3_63926 = get(t147061, NM(302), SITE(88694)); Value r4_63927 = get(t147061, NM(61), SITE(88695)); Value z_63928 = get(i_63921, NM(493), SITE(88696)); const Value t147062 = f422(i_63921, get(K2_63920, NM(502), SITE(88697))); needObject(t147062); Value X0_63929 = get(t147062, NM(7), SITE(88698)); Value dir_63930 = get(t147062, NM(370), SITE(88699)); Value n3_63931 = get(t147062, NM(126), SITE(88700)); double va_63932 = (num(get(i_63921, NM(103), SITE(88701))) - 75.0); Value vb_63933 = add(get(i_63921, NM(103), SITE(88702)), Value(75.0)); Value deck4_63934 = add(({ const Value t147063 = get(K2_63920, NM(104), SITE(88703)); ({ const Value t147064[] = {get(i_63921, NM(103), SITE(88704)), z_63928}; invoke(t147063, NM(81), SITE(88705), t147064, uint32_t(2)); }); }), Value(13.0));
for (Walk t147065(listed({Value((-1.0)), Value(1.0)})); t147065.next();) { Value d_63942 = t147065.now();
{
Value A3_63943 = ({ Value t147066 = get(i_63921, NM(103), SITE(88706)); add(t147066, Value((num(d_63942) * 74.0))); });
if ((({ double t147068 = ({ Value t147067 = element(f9859(A3_63943, Value(0.0), K2_63920, z_63928), 0.0); Jmax(num(t147067), num(element(f9859(add(A3_63943, Value((num(d_63942) * 152.0))), Value(0.0), K2_63920, z_63928), 0.0))); }); less(Value(t147068), get(get(K2_63920, NM(476), SITE(88707)), NM(7), SITE(88708)), 0); }) || ({ double t147070 = ({ Value t147069 = element(f9859(A3_63943, Value(0.0), K2_63920, z_63928), 0.0); Jmin(num(t147069), num(element(f9859(add(A3_63943, Value((num(d_63942) * 152.0))), Value(0.0), K2_63920, z_63928), 0.0))); }); less(Value(t147070), get(K2_63920, NM(595), SITE(88709)), 1); }))) {
continue;
}
(void)({ const Value t147071 = c2_63923; invoke(t147071, NM(119), SITE(88710), nullptr, uint32_t(0)); });
{ double e_63944 = 0.0;
for (; (e_63944 <= 12.0); (e_63944 = (e_63944 + 1.0))) {
(void)({ const Value t147073 = c2_63923; ({ Arr* t147074 = array(1); spread(t147074, ({ Value t147075 = add(A3_63943, Value(((num(d_63942) * e_63944) * 12.7))); f9859(t147075, f9858(add(A3_63943, Value(((num(d_63942) * e_63944) * 12.7))), i_63921, K2_63920, z_63928, deck4_63934), K2_63920, z_63928); })); const Value t147074r = invoke(t147073, NM(276), SITE(88711), t147074->a, uint32_t(t147074->n)); keep(t147074); t147074r; }); });
} }
{ double e_63945 = 12.0;
for (; (e_63945 >= 0.0); (e_63945 = (e_63945 - 1.0))) {
(void)({ const Value t147077 = c2_63923; ({ Arr* t147078 = array(1); spread(t147078, ({ Value t147081 = add(A3_63943, Value(((num(d_63942) * e_63945) * 12.7))); f9859(t147081, Value((num(({ const Value t147079 = get(K2_63920, NM(104), SITE(88712)); ({ const Value t147080[] = {add(A3_63943, Value(((num(d_63942) * e_63945) * 12.7))), z_63928}; invoke(t147079, NM(81), SITE(88713), t147080, uint32_t(2)); }); })) - 1.5)), K2_63920, z_63928); })); const Value t147078r = invoke(t147077, NM(276), SITE(88714), t147078->a, uint32_t(t147078->n)); keep(t147078); t147078r; }); });
} }
(void)({ const Value t147082 = c2_63923; invoke(t147082, NM(277), SITE(88715), nullptr, uint32_t(0)); });
(void)({ const Value t147083 = get(T6_63922, NM(1405), SITE(88716)); set(c2_63923, NM(27), t147083, SITE(88717)); t147083; });
(void)({ const Value t147084 = c2_63923; invoke(t147084, NM(204), SITE(88718), nullptr, uint32_t(0)); });
}
}
if ((({ Value t147085 = element(f9859(vb_63933, Value(0.0), K2_63920, z_63928), 0.0); less(t147085, Value((num(get(get(K2_63920, NM(476), SITE(88719)), NM(7), SITE(88720))) - 20.0)), 1); }) && ({ Value t147086 = element(f9859(Value(va_63932), Value(0.0), K2_63920, z_63928), 0.0); less(t147086, add(get(K2_63920, NM(595), SITE(88721)), Value(20.0)), 0); }))) {
{
(void)({ const Value t147087 = c2_63923; invoke(t147087, NM(119), SITE(88722), nullptr, uint32_t(0)); });
(void)({ const Value t147088 = c2_63923; ({ Arr* t147089 = array(1); spread(t147089, f9859(Value(va_63932), deck4_63934, K2_63920, z_63928)); const Value t147089r = invoke(t147088, NM(326), SITE(88723), t147089->a, uint32_t(t147089->n)); keep(t147089); t147089r; }); });
(void)({ const Value t147090 = c2_63923; ({ Arr* t147091 = array(1); spread(t147091, f9859(vb_63933, deck4_63934, K2_63920, z_63928)); const Value t147091r = invoke(t147090, NM(276), SITE(88724), t147091->a, uint32_t(t147091->n)); keep(t147091); t147091r; }); });
(void)({ const Value t147092 = c2_63923; ({ Arr* t147093 = array(1); spread(t147093, f9859(vb_63933, Value((num(deck4_63934) - 1.4)), K2_63920, z_63928)); const Value t147093r = invoke(t147092, NM(276), SITE(88725), t147093->a, uint32_t(t147093->n)); keep(t147093); t147093r; }); });
{ double e_63946 = 6.0;
for (; (e_63946 >= 0.0); (e_63946 = (e_63946 - 1.0))) {
{
double a2_63947 = (va_63932 + (((e_63946 + 0.5) * 150.0) / 7.0));
(void)({ const Value t147095 = c2_63923; ({ Arr* t147096 = array(1); spread(t147096, f9859(Value((a2_63947 + 8.6)), Value((num(deck4_63934) - 8.0)), K2_63920, z_63928)); const Value t147096r = invoke(t147095, NM(276), SITE(88726), t147096->a, uint32_t(t147096->n)); keep(t147096); t147096r; }); });
(void)({ const Value t147097 = c2_63923; ({ Arr* t147098 = array(1); spread(t147098, f9859(Value((a2_63947 + 8.6)), Value(f9860((a2_63947 + 8.6), K2_63920, z_63928)), K2_63920, z_63928)); const Value t147098r = invoke(t147097, NM(276), SITE(88727), t147098->a, uint32_t(t147098->n)); keep(t147098); t147098r; }); });
(void)({ const Value t147099 = c2_63923; ({ Arr* t147100 = array(1); spread(t147100, f9859(Value((a2_63947 + 8.6)), Value((num(deck4_63934) - 8.0)), K2_63920, z_63928)); const Value t147100r = invoke(t147099, NM(276), SITE(88728), t147100->a, uint32_t(t147100->n)); keep(t147100); t147100r; }); });
const Value t147101 = listOf(f9859(Value(a2_63947), Value((num(deck4_63934) - 8.0)), K2_63920, z_63928)); Value x12_63949 = element(t147101, 0.0); Value y12_63950 = element(t147101, 1.0);
(void)({ const Value t147102 = c2_63923; ({ const Value t147103[] = {x12_63949, y12_63950, Value((8.6 * num(m3_63926))), Value(0.0), Value(M_PI), Value(true)}; invoke(t147102, NM(275), SITE(88729), t147103, uint32_t(6)); }); });
(void)({ const Value t147104 = c2_63923; ({ Arr* t147105 = array(1); spread(t147105, f9859(Value((a2_63947 - 8.6)), Value(f9860((a2_63947 - 8.6), K2_63920, z_63928)), K2_63920, z_63928)); const Value t147105r = invoke(t147104, NM(276), SITE(88730), t147105->a, uint32_t(t147105->n)); keep(t147105); t147105r; }); });
(void)({ const Value t147106 = c2_63923; ({ Arr* t147107 = array(1); spread(t147107, f9859(Value((a2_63947 - 10.7)), Value(f9860((a2_63947 - 10.0), K2_63920, z_63928)), K2_63920, z_63928)); const Value t147107r = invoke(t147106, NM(276), SITE(88731), t147107->a, uint32_t(t147107->n)); keep(t147107); t147107r; }); });
if (truthy(e_63946)) {
(void)({ const Value t147108 = c2_63923; ({ Arr* t147109 = array(1); spread(t147109, f9859(Value((a2_63947 - 12.8)), Value(f9860((a2_63947 - 12.0), K2_63920, z_63928)), K2_63920, z_63928)); const Value t147109r = invoke(t147108, NM(276), SITE(88732), t147109->a, uint32_t(t147109->n)); keep(t147109); t147109r; }); });
}
}
} }
(void)({ const Value t147110 = c2_63923; ({ Arr* t147111 = array(1); spread(t147111, f9859(Value(va_63932), Value((num(deck4_63934) - 1.4)), K2_63920, z_63928)); const Value t147111r = invoke(t147110, NM(276), SITE(88733), t147111->a, uint32_t(t147111->n)); keep(t147111); t147111r; }); });
(void)({ const Value t147112 = c2_63923; invoke(t147112, NM(277), SITE(88734), nullptr, uint32_t(0)); });
(void)({ const Value t147115 = ({ const Value t147113 = T6_63922; ({ const Value t147114[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t147113, NM(559), SITE(88735), t147114, uint32_t(1)); }); }); set(c2_63923, NM(27), t147115, SITE(88736)); t147115; });
(void)({ const Value t147116 = c2_63923; invoke(t147116, NM(204), SITE(88737), nullptr, uint32_t(0)); });
(void)({ const Value t147117 = get(T6_63922, NM(49), SITE(88738)); set(c2_63923, NM(289), t147117, SITE(88739)); t147117; });
(void)({ const double t147118 = 0.7; set(c2_63923, NM(290), Value(t147118), SITE(88740)); t147118; });
(void)({ const Value t147119 = c2_63923; invoke(t147119, NM(291), SITE(88741), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147120 = c2_63923; invoke(t147120, NM(119), SITE(88742), nullptr, uint32_t(0)); });
bool up6_63937 = true;
{ double X_63952 = ({ double t147123 = (num(get(i_63921, NM(103), SITE(88743))) - 900.0); Jmax(t147123, ({ Value t147122 = get(K2_63920, NM(498), SITE(88744)); (num(t147122) - ((900.0 * num(z_63928)) / 420.0)); })); });
for (; ({ double t147124 = X_63952; less(Value(t147124), add(get(i_63921, NM(103), SITE(88745)), Value(900.0)), 0); }); (void)(X_63952 = (X_63952 + 30.0))) {
{
const Value t147126 = listOf(({ double t147125 = X_63952; f9859(Value(t147125), f9858(Value(X_63952), i_63921, K2_63920, z_63928, deck4_63934), K2_63920, z_63928); })); Value x_63953 = element(t147126, 0.0); Value y_63954 = element(t147126, 1.0);
if ((less(x_63953, Value((num(get(get(K2_63920, NM(476), SITE(88746)), NM(7), SITE(88747))) - 40.0)), 0) || less(x_63953, add(get(K2_63920, NM(595), SITE(88748)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t147127 = get(K2_63920, NM(104), SITE(88749)); ({ const Value t147128[] = {Value(X_63952), z_63928}; invoke(t147127, NM(599), SITE(88750), t147128, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t147129 = X_63952; (t147129 - num(get(i_63921, NM(103), SITE(88751)))); })) > 90.0))) {
{
(void)(up6_63937 = true);
continue;
}
}
(void)({ const Value t147130 = c2_63923; const Value t147131 = element(t147130, (up6_63937 ? TX(258) : TX(257))); ({ const Value t147132[] = {x_63953, y_63954}; call(t147131, t147130, t147132, uint32_t(2)); }); });
(void)(up6_63937 = false);
}
} }
(void)({ const Value t147136 = ({ const Value t147133[] = {({ const Value t147134 = K2_63920; ({ const Value t147135[] = {get(get(K2_63920, NM(207), SITE(88752)), NM(49), SITE(88753)), get(L5_63925, NM(579), SITE(88754)), get(T6_63922, NM(641), SITE(88755))}; invoke(t147134, NM(556), SITE(88756), t147135, uint32_t(3)); }); }), Value(0.5)}; call(css12_63924, undefined, t147133, uint32_t(2)); }); set(c2_63923, NM(289), t147136, SITE(88757)); t147136; });
(void)({ const double t147137 = 0.8; set(c2_63923, NM(290), Value(t147137), SITE(88758)); t147137; });
(void)({ const Value t147138 = c2_63923; invoke(t147138, NM(291), SITE(88759), nullptr, uint32_t(0)); });
{ double j_63955 = 0.0;
for (; less(Value(j_63955), n3_63931, 0); (j_63955 = (j_63955 + 1.0))) {
{
double wx_63956 = (num(X0_63929) - ((num(dir_63930) * j_63955) * 17.4)); Value a2_63957 = f9859(Value((wx_63956 - 8.3)), f9858(Value((wx_63956 - 8.3)), i_63921, K2_63920, z_63928, deck4_63934), K2_63920, z_63928); Value b_63958 = f9859(Value((wx_63956 + 8.3)), f9858(Value((wx_63956 + 8.3)), i_63921, K2_63920, z_63928, deck4_63934), K2_63920, z_63928); double q2_63959 = (1.0 - num(({ const Value t147140[] = {Value(std::fabs((wx_63956 - num(get(i_63921, NM(103), SITE(88760)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t147140, uint32_t(3)); })));
if ((((q2_63959 <= 0.0) || ({ double t147142 = ({ Value t147141 = element(a2_63957, 0.0); Jmax(num(t147141), num(element(b_63958, 0.0))); }); less(Value(t147142), get(get(K2_63920, NM(476), SITE(88761)), NM(7), SITE(88762)), 0); })) || ({ double t147144 = ({ Value t147143 = element(a2_63957, 0.0); Jmin(num(t147143), num(element(b_63958, 0.0))); }); less(Value(t147144), get(K2_63920, NM(595), SITE(88763)), 1); }))) {
continue;
}
(void)({ const Value t147145 = c2_63923; invoke(t147145, NM(35), SITE(88764), nullptr, uint32_t(0)); });
(void)({ const Value t147146 = c2_63923; const Value t147148 = get(t147146, NM(30), SITE(88765)); const double t147149 = (num(t147148) * q2_63959); set(t147146, NM(30), Value(t147149), SITE(88766)); t147149; });
(void)({ const Value t147150 = c2_63923; ({ const Value t147151[] = {Value((num(({ Value t147152 = element(a2_63957, 0.0); add(t147152, element(b_63958, 0.0)); })) / 2.0)), Value((num(({ Value t147153 = element(a2_63957, 1.0); add(t147153, element(b_63958, 1.0)); })) / 2.0))}; invoke(t147150, NM(187), SITE(88767), t147151, uint32_t(2)); }); });
(void)({ const Value t147154 = c2_63923; ({ const Value t147155[] = {Value(({ double t147158 = ({ Value t147156 = element(b_63958, 1.0); (num(t147156) - num(element(a2_63957, 1.0))); }); std::atan2(t147158, ({ Value t147157 = element(b_63958, 0.0); (num(t147157) - num(element(a2_63957, 0.0))); })); }))}; invoke(t147154, NM(279), SITE(88768), t147155, uint32_t(1)); }); });
double W9_63960 = (16.6 * num(m3_63926)); double h4_63961 = (3.5 * num(m3_63926));
(void)({ const Value t147161 = ({ const Value t147159 = T6_63922; ({ const Value t147160[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t147159, NM(559), SITE(88769), t147160, uint32_t(1)); }); }); set(c2_63923, NM(27), t147161, SITE(88770)); t147161; });
(void)({ const Value t147162 = get(T6_63922, NM(49), SITE(88771)); set(c2_63923, NM(289), t147162, SITE(88772)); t147162; });
(void)({ const double t147163 = 0.7; set(c2_63923, NM(290), Value(t147163), SITE(88773)); t147163; });
(void)({ const Value t147164 = c2_63923; invoke(t147164, NM(119), SITE(88774), nullptr, uint32_t(0)); });
(void)({ const Value t147165 = c2_63923; ({ const Value t147166[] = {Value(((-W9_63960) / 2.0)), Value(((-h4_63961) - (0.4 * num(m3_63926)))), Value(W9_63960), Value(h4_63961)}; invoke(t147165, NM(120), SITE(88775), t147166, uint32_t(4)); }); });
(void)({ const Value t147167 = c2_63923; invoke(t147167, NM(204), SITE(88776), nullptr, uint32_t(0)); });
(void)({ const Value t147168 = c2_63923; invoke(t147168, NM(291), SITE(88777), nullptr, uint32_t(0)); });
(void)({ const Value t147173 = ({ const Value t147169[] = {({ const Value t147170[] = {K2_63920, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t147171 = L5_63925; ({ const Value t147172[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t147171, NM(220), SITE(88778), t147172, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147170, uint32_t(3)); })}; call(css12_63924, undefined, t147169, uint32_t(1)); }); set(c2_63923, NM(27), t147173, SITE(88779)); t147173; });
double g_63962 = Jmax(3.0, double(i32((W9_63960 / 3.2)) | i32(0.0)));
{ double e_63963 = 0.0;
for (; (e_63963 < Jmin(g_63962, 7.0)); (e_63963 = (e_63963 + 1.0))) {
(void)({ const Value t147175 = c2_63923; ({ const Value t147176[] = {Value((((-W9_63960) * 0.44) + (((e_63963 * W9_63960) * 0.88) / Jmin(g_63962, 7.0)))), Value(((-h4_63961) * 0.86)), Value((((W9_63960 * 0.88) / Jmin(g_63962, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63961 * 0.36)))}; invoke(t147175, NM(46), SITE(88780), t147176, uint32_t(4)); }); });
} }
if (!truthy(j_63955)) {
{
(void)({ const Value t147178 = ({ const Value t147177[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63925, NM(65), SITE(88781))))))}; call(css12_63924, undefined, t147177, uint32_t(2)); }); set(c2_63923, NM(27), t147178, SITE(88782)); t147178; });
(void)({ const Value t147179 = c2_63923; ({ const Value t147180[] = {Value((((num(dir_63930) * W9_63960) / 2.0) - 1.0)), Value(((-h4_63961) * 0.4)), Value(2.0), Value(1.6)}; invoke(t147179, NM(46), SITE(88783), t147180, uint32_t(4)); }); });
}
}
(void)({ const Value t147181 = c2_63923; invoke(t147181, NM(40), SITE(88784), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43130
Value w9871(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_63977 = c.fn->held_()[0]; const Value lo_64006 = c.fn->held_()[1]; const Value hi_64007 = c.fn->held_()[2]; const Value i_63965 = c.fn->held_()[3]; const Value k_64008 = c.fn->held_()[4]; const Value K2_63964 = c.fn->held_()[5]; const Value P15_63967 = c.fn->held_()[6]; const double h4_63968 = num(c.fn->held_()[7]); const double peak3_63970 = num(c.fn->held_()[8]); const double W9_63969 = num(c.fn->held_()[9]);  Value a3_64009 = c[0]; 
return Value(({ double t147320 = f9862(a3_64009, K2_63964, i_63965, P15_63967); (t147320 + ({ double t147319 = ({ double t147315 = f9868(a3_64009, h4_63968, i_63965, K2_63964, P15_63967, peak3_63970, W9_63969); (t147315 - f9862(a3_64009, K2_63964, i_63965, P15_63967)); }); (t147319 * num(({ const Value t147316[] = {add(lo_64006, Value(({ double t147318 = (num(hi_64007) - num(lo_64006)); (t147318 * (0.5 + (0.9 * num(({ const Value t147317[] = {get(i_63965, NM(492), SITE(88862)), k_64008, Value((num(a3_64009) / 60.0))}; call(G.noise_269, undefined, t147317, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t147316, uint32_t(1)); }))); })); }));
}
// function 43139
Value w9874(const Call& c) { (void)c;   const double peak3_63970 = num(c.fn->held_()[0]);  Value q2_64019 = c[0]; 
return Value(less(element(q2_64019, 0.0), Value(peak3_63970), 1));
}
// sure 46266
Value w10088(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65647 = c.fn->held_()[0]; const Value zz_65664 = c.fn->held_()[1]; const Value G22_65665 = c.fn->held_()[2];  Value g_65667 = c[0]; 
return ({ const Value t152257[] = {K2_65647, zz_65664, g_65667, G22_65665}; call(G.kindAt_1233, undefined, t152257, uint32_t(4)); });
}
// gate 46717
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65770 = c[0]; Value X_65771 = c[1]; Value z_65772 = c[2]; Value m3_65773 = c[3]; Value h4_65774 = c[4]; 
Value P15_65775 = f477(K2_65770, made(SHAPE(88), {({ const Value t152404 = K2_65770; ({ const Value t152405[] = {X_65771, z_65772}; invoke(t152404, NM(592), SITE(92208), t152405, uint32_t(2)); }); }), add(({ const Value t152406 = K2_65770; ({ const Value t152407[] = {({ const Value t152408 = get(K2_65770, NM(500), SITE(92209)); ({ const Value t152409[] = {add(X_65771, Value(20.0))}; invoke(t152408, NM(42), SITE(92210), t152409, uint32_t(1)); }); }), z_65772}; invoke(t152406, NM(593), SITE(92211), t152407, uint32_t(2)); }); }), Value(2.0)), m3_65773, ({ const Value t152410[] = {K2_65770}; call(G.near_1192, undefined, t152410, uint32_t(1)); }), get(K2_65770, NM(190), SITE(92212)), Value(function(w10114, "r", 1, {h4_65774}, 2))}), undefined); Value s2_65776 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152411 = P15_65775; ({ const Value t152412[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65776}; invoke(t152411, NM(476), SITE(92213), t152412, uint32_t(5)); }); });
(void)({ const Value t152413 = P15_65775; ({ const Value t152414[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152415 = P15_65775; ({ const Value t152416[] = {G.TILE_1161}; invoke(t152415, NM(565), SITE(92214), t152416, uint32_t(1)); }); })}; invoke(t152413, NM(562), SITE(92215), t152414, uint32_t(2)); }); });
(void)({ const Value t152417 = P15_65775; ({ const Value t152418[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152417, NM(569), SITE(92216), t152418, uint32_t(10)); }); });
for (Walk t152419(listed({Value((-7.0)), Value(45.6)})); t152419.next();) { Value a2_65778 = t152419.now();
{
(void)({ const Value t152420 = P15_65775; ({ const Value t152421[] = {a2_65778, Value((-0.3)), Value(5.0), Value(9.4), s2_65776}; invoke(t152420, NM(570), SITE(92217), t152421, uint32_t(5)); }); });
(void)({ const Value t152422 = P15_65775; ({ const Value t152423[] = {listed({listed({Value((num(a2_65778) - 0.5)), Value(9.0)}), listed({add(a2_65778, Value(2.5)), Value(14.0)}), listed({add(a2_65778, Value(5.5)), Value(9.0)})}), ({ const Value t152424 = P15_65775; ({ const Value t152425[] = {G.TILE_1161}; invoke(t152424, NM(565), SITE(92218), t152425, uint32_t(1)); }); })}; invoke(t152422, NM(562), SITE(92219), t152423, uint32_t(2)); }); });
(void)({ const Value t152426 = P15_65775; ({ const Value t152427[] = {add(a2_65778, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152426, NM(569), SITE(92220), t152427, uint32_t(10)); }); });
}
}
(void)({ const Value t152428 = P15_65775; ({ const Value t152429[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65776}; invoke(t152428, NM(476), SITE(92221), t152429, uint32_t(5)); }); });
(void)({ const Value t152430 = P15_65775; ({ const Value t152431[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152430, NM(567), SITE(92222), t152431, uint32_t(3)); }); });
(void)({ const Value t152432 = P15_65775; ({ const Value t152433[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152432, NM(210), SITE(92223), t152433, uint32_t(3)); }); });
(void)({ const Value t152434 = P15_65775; ({ const Value t152435[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152434, NM(569), SITE(92224), t152435, uint32_t(9)); }); });
(void)({ const Value t152436 = P15_65775; ({ const Value t152437[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152438 = P15_65775; ({ const Value t152439[] = {G.TILE_1161}; invoke(t152438, NM(565), SITE(92225), t152439, uint32_t(1)); }); })}; invoke(t152436, NM(562), SITE(92226), t152437, uint32_t(2)); }); });
(void)({ const Value t152440 = P15_65775; ({ const Value t152441[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152440, NM(476), SITE(92227), t152441, uint32_t(5)); }); });
(void)({ const Value t152442 = P15_65775; ({ const Value t152443[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152442, NM(562), SITE(92228), t152443, uint32_t(2)); }); });
(void)({ const Value t152444 = P15_65775; ({ const Value t152445[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152444, NM(349), SITE(92229), t152445, uint32_t(4)); }); });
(void)({ const Value t152446 = P15_65775; ({ const Value t152447[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65773))))}; invoke(t152446, NM(210), SITE(92230), t152447, uint32_t(3)); }); });
return undefined;
}
// fleamarket 47748
Value w10197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66157 = c[0]; Value q2_66158 = c[1]; Value T6_66159 = c[2]; 
Value P15_66160 = f477(K2_66157, T6_66159, undefined);
{ double e_66161 = 0.0;
for (; (e_66161 < 4.0); (e_66161 = (e_66161 + 1.0))) {
{
double a2_66162 = ((e_66161 - 1.5) * 4.0);
(void)({ const Value t153318[] = {P15_66160, Value((a2_66162 - 1.4)), Value(2.8)}; call(G.table_1449, undefined, t153318, uint32_t(3)); });
{ double u_66163 = 0.0;
for (; (u_66163 < 6.0); (u_66163 = (u_66163 + 1.0))) {
(void)({ const Value t153320 = P15_66160; ({ const Value t153321[] = {Value(((a2_66162 - 1.3) + (u_66163 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t153322[] = {get(q2_66158, NM(495), SITE(92800)), Value(e_66161), Value(u_66163)}; call(G.hash_268, undefined, t153322, uint32_t(3)); }))))), ({ Value t153324 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t153324, double(i32((num(({ const Value t153323[] = {get(q2_66158, NM(495), SITE(92801)), Value(u_66163), Value(e_66161)}; call(G.hash_268, undefined, t153323, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t153320, NM(476), SITE(92802), t153321, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_66161) & i32(1.0)))) {
(void)({ const Value t153325[] = {P15_66160, Value(a2_66162), Value(2.6), Value(1.5), ({ Value t153326 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t153326, double(i32(e_66161) >> (u32(1.0) & 31))); })}; call(G.umbrella_1448, undefined, t153325, uint32_t(5)); });
}
(void)({ const Value t153327 = P15_66160; ({ const Value t153328[] = {listed({listed({listed({Value((a2_66162 + 1.8)), Value(0.0)}), listed({Value((a2_66162 + 1.8)), Value(1.7)}), listed({Value((a2_66162 + 3.0)), Value(1.7)}), listed({Value((a2_66162 + 3.0)), Value(0.0)})})}), get(P15_66160, NM(190), SITE(92803)), Value(0.9)}; invoke(t153327, NM(210), SITE(92804), t153328, uint32_t(3)); }); });
{ double u_66164 = 0.0;
for (; (u_66164 < 4.0); (u_66164 = (u_66164 + 1.0))) {
(void)({ const Value t153330 = P15_66160; ({ const Value t153331[] = {Value(((a2_66162 + 1.9) + (u_66164 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t153332 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t153332, u_66164); }), Value(false)}; invoke(t153330, NM(476), SITE(92805), t153331, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t153333[] = {K2_66157}; call(G.out_1443, undefined, t153333, uint32_t(1)); }))) {
{ double e_66165 = 0.0;
for (; (e_66165 < 7.0); (e_66165 = (e_66165 + 1.0))) {
(void)({ const Value t153335[] = {K2_66157, q2_66158, Value(((-7.0) + (e_66165 * 2.3))), made(SHAPE(276), {Value((truthy(double(i32(e_66165) & i32(1.0))) ? 1.0 : (-1.0))), ((e_66165 == 3.0) ? TX(511) : ({ 0.0; undefined; }))}), Value(e_66165)}; call(G.one5_1445, undefined, t153335, uint32_t(5)); });
} }
}
return undefined;
}
// boars 47995
Value w10218(const Call& c) { (void)c;     Value K2_66305 = c[0]; Value q2_66306 = c[1]; Value T6_66307 = c[2]; 
(void)({ const Value t153819 = K2_66305; ({ const Value t153820[] = {q2_66306, TX(2028), made(SHAPE(1522), {Value((4.0 + double(i32((num(({ const Value t153821 = T6_66307; ({ const Value t153822[] = {Value(1.0)}; invoke(t153821, NM(61), SITE(93133), t153822, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1084)}), listed({TX(11793)}), listed({TX(11794)})})})}; invoke(t153819, NM(1570), SITE(93134), t153820, uint32_t(3)); }); });
return undefined;
}
// reach9 51613
double f10434(Value o_67042, Value T6_67035) { 
return std::fabs(({ Value t155442 = get(o_67042, NM(103), SITE(94450)); (num(t155442) - num(get(T6_67035, NM(103), SITE(94451)))); }));
}
// partsOf 52160
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value o_67280 = c[0]; 
if (truthy(get(o_67280, NM(1510), SITE(95159)))) {
return null;
}
Value id_67281 = ({ Value t156075 = get(o_67280, NM(152), SITE(95160)); add(t156075, ({ const Value t156074 = get(o_67280, NM(148), SITE(95161)); truthy(t156074) ? t156074 : TX(2); })); });
Value p_67282 = ({ const Value t156076 = G.kinds3_1687; ({ const Value t156077[] = {id_67281}; invoke(t156076, NM(75), SITE(95162), t156077, uint32_t(1)); }); });
if (!truthy(p_67282)) {
(void)({ const Value t156078 = G.kinds3_1687; ({ const Value t156079[] = {id_67281, (p_67282 = ({ const Value t156081 = get(({ Value t156080 = get(o_67280, NM(152), SITE(95163)); f852(t156080, get(o_67280, NM(148), SITE(95164))); }), NM(798), SITE(95165)); ({ const Value t156082[] = {Value(function(w10482, "", 3, {}, 2))}; invoke(t156081, NM(16), SITE(95166), t156082, uint32_t(1)); }); }))}; invoke(t156078, NM(76), SITE(95167), t156079, uint32_t(2)); }); });
}
return p_67282;
}
// function 52645
Value w10532(const Call& c) { (void)c;   const Value e_67581 = c.fn->held_()[0];  Value x_67591 = c[0]; 
return Value(!equal(x_67591, e_67581));
}
// usual 54243
Value w10650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68292 = c[0]; 
Value R6_68293 = ({ Value t158860 = get(get(get(self, NM(4), SITE(98005)), NM(104), SITE(98006)), NM(675), SITE(98007)); element(t158860, get(p_68292, NM(650), SITE(98008))); }); Value v_68294 = (truthy(get(p_68292, NM(487), SITE(98018))) ? get(get(get(self, NM(790), SITE(98009)), NM(1110), SITE(98010)), NM(487), SITE(98011)) : (truthy(({ const Value t158863 = get(R6_68293, NM(746), SITE(98016)); !truthy(t158863) ? t158863 : Value(!equal(get(p_68292, NM(695), SITE(98017)), TX(621))); })) ? get(R6_68293, NM(746), SITE(98012)) : ({ const Value t158862 = ({ Value t158861 = get(get(self, NM(790), SITE(98013)), NM(1110), SITE(98014)); element(t158861, get(p_68292, NM(695), SITE(98015))); }); truthy(t158862) ? t158862 : Value(25.0); })));
return Value(({ double t158868 = (num(v_68294) * (truthy(get(p_68292, NM(733), SITE(98020))) ? Jmin(1.0, (((num(get(p_68292, NM(733), SITE(98019))) / 3.6) * 1.04) / num(v_68294))) : 1.0)); (t158868 * (1.0 - num(({ const Value t158867 = ({ Value t158865; t158865 = ({ const Value t158866 = get(get(self, NM(4), SITE(98021)), NM(693), SITE(98022)); if (t158866.none()) goto L158864; get(t158866, NM(746), SITE(98023)); }); L158864: t158865; }); truthy(t158867) ? t158867 : Value(0.0); })))); }));
}
// box8 61111
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value x_70152 = c[0]; Value y_70153 = c[1]; Value len3_70154 = c[2]; Value wid_70155 = c[3]; Value t163248 = c[4]; if (t163248.undef()) t163248 = Value(0.0); Value yaw_70156 = t163248; 
return made(SHAPE(164), {x_70152, y_70153, Value((num(len3_70154) / 2.0)), Value((num(wid_70155) / 2.0)), ({ const Value t163249[] = {yaw_70156}; call(G.cos5_1994, undefined, t163249, uint32_t(1)); }), ({ const Value t163250[] = {yaw_70156}; call(G.sin6_1993, undefined, t163250, uint32_t(1)); })});
}
// free 61246
Value w11129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_70187 = c[0]; Value U2_70188 = c[1]; Value mid6_70189 = c[2]; Value things21_70190 = c[3]; Value V5_70191 = c[4]; 
Value q2_70192 = f1165(o_70187, U2_70188, mid6_70189, things21_70190, ({ const Value t163313[] = {Value(150.0), Value((24.0 + (num(V5_70191) * 5.0)))}; call(G.min6_1995, undefined, t163313, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t163314 = get(q2_70192, NM(1072), SITE(101681)); !equal(t163314, ({ 0.0; undefined; })); }) && (!truthy(get(q2_70192, NM(1070), SITE(101682))) || ({ Value t163318 = get(q2_70192, NM(735), SITE(101683)); less(t163318, ({ Value t163317 = ({ Value t163316 = get(q2_70192, NM(1072), SITE(101684)); add(t163316, ({ const Value t163315[] = {get(o_70187, NM(85), SITE(101685)), Value(1.9)}; call(G.need_2027, undefined, t163315, uint32_t(2)); })); }); add(t163317, Value((num(V5_70191) * 0.8))); }), 1); }))));
}
// function 61407
Value w11152(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70258 = c.fn->held_()[0]; const Value x12_70260 = c.fn->held_()[1];  Value p_70267 = c[0]; Value q2_70268 = c[1]; 
return Value(({ double t163491 = ({ Value t163489 = ({ Value t163487 = ({ const Value t163485[] = {Value((num(x02_70258) - num(p_70267)))}; call(G.abs6_2049, undefined, t163485, uint32_t(1)); }); add(t163487, ({ const Value t163486[] = {Value((num(x12_70260) - num(p_70267)))}; call(G.abs6_2049, undefined, t163486, uint32_t(1)); })); }); (num(t163489) - num(({ const Value t163488[] = {Value((num(x02_70258) - num(q2_70268)))}; call(G.abs6_2049, undefined, t163488, uint32_t(1)); }))); }); (t163491 - num(({ const Value t163490[] = {Value((num(x12_70260) - num(q2_70268)))}; call(G.abs6_2049, undefined, t163490, uint32_t(1)); }))); }));
}
// scare 61519
Value w11169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70312 = c[0]; 
(void)({ const Value t163671 = secs2_70312; set(self, NM(3119), t163671, SITE(102027)); t163671; });
return undefined;
}
// roof 62802
Value w11243(const Call& c) { (void)c;     Value K2_70707 = c[0]; Value i_70708 = c[1]; Value B14_70709 = c[2]; Value T6_70710 = c[3]; 
(void)({ const Value t164997 = B14_70709; ({ const Value t164998[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t164999 = T6_70710; ({ const Value t165000[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t164999, NM(876), SITE(102711), t165000, uint32_t(1)); }); })}; invoke(t164997, NM(581), SITE(102712), t164998, uint32_t(2)); }); });
return undefined;
}
// lid4 63474
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70940 = c[0]; Value look7_70941 = c[1]; Value P15_70942 = c[2]; Value a2_70943 = c[3]; Value b_70944 = c[4]; Value y_70945 = c[5]; Value h4_70946 = c[6]; 
Value col_70947 = ({ const Value t165821[] = {get(look7_70941, NM(565), SITE(103602))}; call(P15_70942, undefined, t165821, uint32_t(1)); });
if (equal(get(look7_70941, NM(83), SITE(103603)), TX(606))) {
{
(void)({ const Value t165822 = B14_70940; ({ const Value t165823[] = {Value((num(a2_70943) - 0.4)), y_70945, Value(((num(b_70944) - num(a2_70943)) + 0.8)), Value(0.34), col_70947}; invoke(t165822, NM(120), SITE(103604), t165823, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_70941, NM(83), SITE(103605)), TX(1112))) {
{
(void)({ const Value t165824 = B14_70940; ({ const Value t165825[] = {listed({listed({Value((num(a2_70943) - 0.6)), Value((num(y_70945) - 0.18))}), listed({add(a2_70943, Value(0.5)), add(y_70945, Value((num(h4_70946) * 0.9)))}), listed({Value((num(add(a2_70943, b_70944)) / 2.0)), add(y_70945, Value((num(h4_70946) * 1.15)))}), listed({Value((num(b_70944) - 0.5)), add(y_70945, Value((num(h4_70946) * 0.9)))}), listed({add(b_70944, Value(0.6)), Value((num(y_70945) - 0.18))})}), col_70947}; invoke(t165824, NM(581), SITE(103606), t165825, uint32_t(2)); }); });
Value l2_70949 = Value(array());
{ double q2_70950 = 0.0;
for (; (q2_70950 < 11.0); (q2_70950 = (q2_70950 + 1.0))) {
{
double u_70951 = (q2_70950 / 10.0);
(void)({ const Value t165827 = l2_70949; ({ const Value t165828[] = {listed({listed({Value(({ double t165829 = (num(a2_70943) - 0.4); (t165829 + (((num(b_70944) - num(a2_70943)) + 0.8) * u_70951)); })), Value((num(y_70945) - 0.12))}), listed({({ const Value t165830[] = {add(a2_70943, Value(0.7)), Value((num(b_70944) - 0.7)), Value(u_70951)}; call(G.mix3_265, undefined, t165830, uint32_t(3)); }), add(y_70945, Value((num(h4_70946) * 0.85)))})})}; invoke(t165827, NM(2), SITE(103607), t165828, uint32_t(1)); }); });
}
} }
(void)({ const Value t165831 = B14_70940; ({ const Value t165832[] = {l2_70949, Value(0.7), Value(0.35)}; invoke(t165831, NM(210), SITE(103608), t165832, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_70941, NM(83), SITE(103609)), TX(617))) {
{
(void)({ const Value t165833 = B14_70940; ({ const Value t165834[] = {listed({listed({Value((num(a2_70943) - 0.8)), add(y_70945, Value(0.16))}), listed({Value((num(a2_70943) - 0.3)), y_70945}), listed({add(b_70944, Value(0.3)), y_70945}), listed({add(b_70944, Value(0.8)), add(y_70945, Value(0.16))}), listed({Value((num(b_70944) - 0.5)), add(y_70945, h4_70946)}), listed({add(a2_70943, Value(0.5)), add(y_70945, h4_70946)})}), col_70947}; invoke(t165833, NM(581), SITE(103610), t165834, uint32_t(2)); }); });
(void)({ const Value t165835 = B14_70940; ({ const Value t165836[] = {add(a2_70943, Value(0.4)), Value((num(add(y_70945, h4_70946)) - 0.06)), Value(((num(b_70944) - num(a2_70943)) - 0.8)), Value(0.14), ({ const Value t165837[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_70942, undefined, t165837, uint32_t(1)); })}; invoke(t165835, NM(120), SITE(103611), t165836, uint32_t(5)); }); });
}
} else {
(void)({ const Value t165838 = B14_70940; ({ const Value t165839[] = {listed({listed({Value((num(a2_70943) - 0.5)), y_70945}), listed({add(a2_70943, Value(0.2)), add(y_70945, h4_70946)}), listed({Value((num(b_70944) - 0.2)), add(y_70945, h4_70946)}), listed({add(b_70944, Value(0.5)), y_70945})}), col_70947}; invoke(t165838, NM(581), SITE(103612), t165839, uint32_t(2)); }); });
}
Value l_70948 = Value(array());
{ double q2_70952 = 1.0;
for (; (q2_70952 < 4.0); (q2_70952 = (q2_70952 + 1.0))) {
(void)({ const Value t165841 = l_70948; ({ const Value t165842[] = {listed({listed({Value((num(a2_70943) - 0.3)), add(y_70945, Value(((num(h4_70946) * q2_70952) / 4.0)))}), listed({add(b_70944, Value(0.3)), add(y_70945, Value(((num(h4_70946) * q2_70952) / 4.0)))})})}; invoke(t165841, NM(2), SITE(103613), t165842, uint32_t(1)); }); });
} }
(void)({ const Value t165843 = B14_70940; ({ const Value t165844[] = {l_70948, Value(0.7), Value(0.3)}; invoke(t165843, NM(210), SITE(103614), t165844, uint32_t(3)); }); });
if ((less(get(look7_70941, NM(561), SITE(103615)), Value(0.25), 1) && equal(get(look7_70941, NM(83), SITE(103616)), TX(603)))) {
{
double s2_70953 = (0.3 * num(get(look7_70941, NM(561), SITE(103617))));
(void)({ const Value t165845 = B14_70940; ({ const Value t165846[] = {listed({listed({Value((num(a2_70943) - 0.42)), add(y_70945, Value(0.16))}), listed({add(a2_70943, Value(0.16)), add(y_70945, h4_70946)}), listed({add(a2_70943, Value(0.3)), add(add(y_70945, h4_70946), Value(s2_70953))}), listed({Value((num(b_70944) - 0.3)), add(add(y_70945, h4_70946), Value(s2_70953))}), listed({Value((num(b_70944) - 0.16)), add(y_70945, h4_70946)}), listed({add(b_70944, Value(0.42)), add(y_70945, Value(0.16))}), listed({add(b_70944, Value(0.1)), add(y_70945, Value(0.3))}), listed({({ const Value t165847[] = {a2_70943, b_70944, Value(0.7)}; call(G.mix3_265, undefined, t165847, uint32_t(3)); }), add(y_70945, Value(0.2))}), listed({({ const Value t165848[] = {a2_70943, b_70944, Value(0.45)}; call(G.mix3_265, undefined, t165848, uint32_t(3)); }), add(y_70945, Value(0.36))}), listed({({ const Value t165849[] = {a2_70943, b_70944, Value(0.2)}; call(G.mix3_265, undefined, t165849, uint32_t(3)); }), add(y_70945, Value(0.22))})}), get(look7_70941, NM(1102), SITE(103618))}; invoke(t165845, NM(581), SITE(103619), t165846, uint32_t(2)); }); });
}
}
return undefined;
}
// oddPet 63723
Value w11325(const Call& c) { (void)c;     Value kind3_71023 = c[0]; Value t166226 = c[1]; if (t166226.undef()) t166226 = Value(object()); Value o_71024 = t166226; 
return Value(function(w11326, "", 1, {o_71024, kind3_71023}, 0));
}
// function 67822
static Sleeper g11377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71153 = c.fn->held_()[0]; const Value c2_71154 = c.fn->held_()[1];  
while ((!truthy(get(a2_71153, NM(1135), SITE(104318))) && !truthy(get(a2_71153, NM(1158), SITE(104319))))) {
{
(void)({ const Value t166798 = ({ Value t166797 = get(a2_71153, NM(7), SITE(104320)); add(t166797, Value((num(get(a2_71153, NM(370), SITE(104321))) * 0.5))); }); set(c2_71154, NM(7), t166798, SITE(104322)); t166798; });
(void)({ const Value t166799 = get(a2_71153, NM(370), SITE(104323)); set(c2_71154, NM(370), t166799, SITE(104324)); t166799; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 69841
static Sleeper g11511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71604 = c[0]; Value x_71605 = c[1]; Value t169276 = c[2]; if (t169276.undef()) t169276 = Value(1.2); Value v_71606 = t169276; Value t169277 = c[3]; if (t169277.undef()) t169277 = Value(false); Value back6_71607 = t169277; 
double d_71608 = (less(x_71605, get(a2_71604, NM(7), SITE(106159)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71607)) {
(void)({ const double t169278 = d_71608; set(a2_71604, NM(370), Value(t169278), SITE(106160)); t169278; });
}
while ((((num(x_71605) - num(get(a2_71604, NM(7), SITE(106161)))) * d_71608) > 0.01)) {
{
(void)({ const Value t169279 = a2_71604; const Value t169281 = get(t169279, NM(7), SITE(106162)); const Value t169282 = add(t169281, Value((d_71608 * ({ double t169283 = (num(v_71606) * num((co_await Rest{undefined}))); Jmin(t169283, ((num(x_71605) - num(get(a2_71604, NM(7), SITE(106163)))) * d_71608)); })))); set(t169279, NM(7), t169282, SITE(106164)); t169282; });
(void)({ const Value t169284 = get(a2_71604, NM(7), SITE(106165)); set(a2_71604, NM(374), t169284, SITE(106166)); t169284; });
}
}
co_return undefined;
}
Value w11511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70448
Value w11619(const Call& c) { (void)c;     Value a2_71948 = c[0]; 
return ({ const Value t170316 = ({ const Value t170315 = get(a2_71948, NM(1184), SITE(107153)); !truthy(t170315) ? t170315 : Value(!truthy(get(a2_71948, NM(1135), SITE(107154)))); }); !truthy(t170316) ? t170316 : Value(less(get(a2_71948, NM(493), SITE(107155)), Value(24.95), 1)); });
}
// dart 70653
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72091 = c[0]; Value a2_72092 = c[1]; Value x_72093 = c[2]; Value y_72094 = c[3]; Value m3_72095 = c[4]; Value t_72096 = c[5]; Value line10_72097 = c[6]; 
Value P15_72098 = ({ const Value t170580[] = {K2_72091, a2_72092, x_72093, y_72094, m3_72095, line10_72097}; call(G.pen2_2212, undefined, t170580, uint32_t(6)); });
(void)({ const Value t170581 = P15_72098; ({ const Value t170582[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t170583[] = {TX(11983)}; call(t_72096, undefined, t170583, uint32_t(1)); })}; invoke(t170581, NM(581), SITE(107330), t170582, uint32_t(2)); }); });
(void)({ const Value t170584 = P15_72098; ({ const Value t170585[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170586[] = {TX(11984)}; call(t_72096, undefined, t170586, uint32_t(1)); }), Value(0.01)}; invoke(t170584, NM(49), SITE(107331), t170585, uint32_t(3)); }); });
return undefined;
}
// function 72192
Value w11748(const Call& c) { (void)c;   const Value e_72723 = c.fn->held_()[0];  Value q2_72735 = c[0]; 
return ({ const bool t171933 = !truthy(element(q2_72735, 2.0)); t171933 ? Value(t171933) : ({ const Value t171930 = q2_72735; const Value t171931 = element(t171930, Value(2.0)); ({ const Value t171932[] = {e_72723}; call(t171931, t171930, t171932, uint32_t(1)); }); }); });
}
// torquecase 72623
Value w11834(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2460;
}
// function 73195
Value w11884(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73292 = c.fn->held_()[0]; const Value s2_73290 = c.fn->held_()[1]; const Value ph_73288 = c.fn->held_()[2]; const Value s22_73291 = c.fn->held_()[3]; const Value W9_73286 = c.fn->held_()[4];  Value x_73293 = c[0]; Value y_73294 = c[1]; 
double X_73295 = (num(x_73293) - (num(lean6_73292) * (num(y_73294) - 0.5))); Value m3_73296 = ({ const Value t172808[] = {add(Value((X_73295 * 0.55)), s2_73290), Value(({ double t172809 = (num(y_73294) * 0.8); (t172809 + (num(ph_73288) * 0.05)); }))}; call(G.fb_2264, undefined, t172808, uint32_t(2)); }); Value f3_73297 = ({ const Value t172810[] = {add(Value((X_73295 * 1.6)), s22_73291), Value(({ double t172811 = (num(y_73294) * 2.6); (t172811 + (num(ph_73288) * 0.08)); }))}; call(G.fb_2264, undefined, t172810, uint32_t(2)); }); Value g_73298 = ({ const Value t172812[] = {add(Value((X_73295 * 4.2)), s2_73290), Value((num(y_73294) * 5.5))}; call(G.fb_2264, undefined, t172812, uint32_t(2)); }); double u_73299 = (((num(x_73293) / num(W9_73286)) - 0.5) * 2.0); double v_73300 = ((num(y_73294) - 0.48) * 2.0);
(void)(G.A_2266 = ({ const Value t172813[] = {Value(({ double t172815 = ({ double t172814 = (((0.62 - ((0.62 * u_73299) * u_73299)) - ((0.95 * v_73300) * v_73300)) + (1.05 * num(m3_73296))); (t172814 + (0.55 * num(f3_73297))); }); (t172815 + (0.22 * num(g_73298))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t172813, uint32_t(3)); }));
(void)(G.H3_2267 = Value(({ double t172816 = (0.1 * num(m3_73296)); (t172816 + (0.05 * num(f3_73297))); })));
(void)(G.O_2268 = Value(((0.42 - (0.25 * v_73300)) + (0.3 * num(f3_73297)))));
return undefined;
}
// cc 73215
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73312 = c[0]; Value ph_73313 = c[1]; Value r4_73314 = c[2]; 
Value a2_73315 = ({ const Value t172831[] = {Value((-0.6)), Value(0.6)}; call(r4_73314, undefined, t172831, uint32_t(2)); }); double ca_73316 = std::cos(num(a2_73315)); double sa_73317 = std::sin(num(a2_73315)); Value k_73318 = ({ const Value t172832[] = {Value(9.0), Value(12.0)}; call(r4_73314, undefined, t172832, uint32_t(2)); }); Value s0_73319 = ({ const Value t172833[] = {s2_73312, Value(7.0)}; call(G.hash_268, undefined, t172833, uint32_t(2)); }); Value s1_73320 = ({ const Value t172834[] = {s2_73312, Value(8.0)}; call(G.hash_268, undefined, t172834, uint32_t(2)); });
return Value(function(w11888, "", 3, {s0_73319, s1_73320, ph_73313, Value(ca_73316), Value(sa_73317), k_73318}, 2));
}
// function 73217
Value w11888(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73319 = c.fn->held_()[0]; const Value s1_73320 = c.fn->held_()[1]; const Value ph_73313 = c.fn->held_()[2]; const double ca_73316 = num(c.fn->held_()[3]); const double sa_73317 = num(c.fn->held_()[4]); const Value k_73318 = c.fn->held_()[5];  Value U2_73321 = c[0]; Value Z7_73322 = c[1]; Value lod_73323 = c[2]; 
Value m3_73324 = ({ const Value t172835[] = {add(Value((num(U2_73321) * 0.1)), s0_73319), ({ Value t172836 = add(Value((num(Z7_73322) * 0.1)), s1_73320); add(t172836, Value((num(ph_73313) * 0.004))); })}; call(G.fb_2264, undefined, t172835, uint32_t(2)); }); double w_73325 = (0.06 * num(m3_73324)); double x_73326 = (({ double t172837 = (num(U2_73321) * ca_73316); (t172837 + (num(Z7_73322) * sa_73317)); }) + w_73325); double y_73327 = (({ double t172838 = ((-num(U2_73321)) * sa_73317); (t172838 + (num(Z7_73322) * ca_73316)); }) + w_73325); Value g_73328 = ({ const Value t172839[] = {add(Value(((x_73326 * num(k_73318)) * 0.16)), s0_73319), add(Value(((y_73327 * num(k_73318)) * 0.085)), s1_73320)}; call(G.wo_2265, undefined, t172839, uint32_t(2)); }); double wave2_73329 = (0.5 + (0.5 * std::sin(({ double t172840 = ((y_73327 * num(k_73318)) * 1.55); (t172840 + (5.0 * num(m3_73324))); })))); double q2_73330 = ({ double t172841 = (((num(g_73328) * 0.8) + (0.2 * wave2_73329)) - 0.5); (t172841 + (0.14 * num(m3_73324))); }); Value big4_73331 = ({ const Value t172842[] = {({ Value t172845 = ({ const Value t172843[] = {add(Value((num(U2_73321) * 0.16)), s1_73320), add(Value((num(Z7_73322) * 0.16)), s0_73319)}; call(G.fb_2264, undefined, t172843, uint32_t(2)); }); add(t172845, Value((0.25 * num(({ const Value t172844[] = {Value((num(U2_73321) * 0.6)), add(Value((num(Z7_73322) * 0.6)), s1_73320)}; call(G.fb_2264, undefined, t172844, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t172842, uint32_t(3)); });
(void)(G.A_2266 = Value((num(({ const Value t172846[] = {Value(0.36), ({ const Value t172847[] = {Value(q2_73330), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t172847, uint32_t(3)); }), lod_73323}; call(G.mix3_265, undefined, t172846, uint32_t(3)); })) * num(big4_73331))));
(void)(G.H3_2267 = Value((0.012 * q2_73330)));
(void)(G.O_2268 = Value((0.16 * (1.0 - num(g_73328)))));
return undefined;
}
// kept 74003
Value w11930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73588 = c[0]; 
Value q2_73589 = ({ const Value t173271 = get(self, NM(1309), SITE(108768)); ({ const Value t173272[] = {id_73588}; invoke(t173271, NM(75), SITE(108769), t173272, uint32_t(1)); }); });
return (truthy(({ const Value t173274 = q2_73589; !truthy(t173274) ? t173274 : Value(({ Value t173273 = get(q2_73589, NM(126), SITE(108770)); less(t173273, Value((num(get(self, NM(639), SITE(108771))) - 1.0)), 3); })); })) ? q2_73589 : null);
}
// mine 74888
Value w11960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_73747 = c[0]; 
if ((({ Value t173849 = get(own9_73747, NM(602), SITE(109434)); !equal(t173849, ({ 0.0; undefined; })); }) && ({ Value t173850 = get(own9_73747, NM(602), SITE(109435)); !equal(t173850, get(get(self, NM(484), SITE(109436)), NM(602), SITE(109437))); }))) {
(void)({ const double t173851 = 90.0; set(self, NM(1292), Value(t173851), SITE(109438)); t173851; });
}
for (Keys t173852(G.OWN4_2341); t173852.next();) { Value k_73748 = t173852.now();
if (({ Value t173853 = element(own9_73747, k_73748); !equal(t173853, ({ 0.0; undefined; })); })) {
(void)({ Value t173855 = get(self, NM(484), SITE(109439)); ({ const Value t173854 = element(own9_73747, k_73748); put(t173855, k_73748, t173854); t173854; }); });
}
}
return undefined;
}
// things 75969
Value w12045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74175 = c[0]; 
Value out10_74176 = Value(array()); double G22_74177 = 620.0;
if (truthy(get(get(K2_74175, NM(501), SITE(110731)), NM(720), SITE(110732)))) {
return out10_74176;
}
for (Walk t175406(get(self, NM(117), SITE(110733))); t175406.next();) { Value e_74178 = t175406.now();
if (less(get(e_74178, NM(493), SITE(110734)), Value(45.0), 3)) {
(void)({ const Value t175407 = out10_74176; ({ const Value t175408[] = {made(SHAPE(436), {get(e_74178, NM(493), SITE(110735)), Value(function(w12046, "draw", 0, {K2_74175, e_74178, self}, 2))})}; invoke(t175407, NM(2), SITE(110736), t175408, uint32_t(1)); }); });
}
}
{ double i_74179 = std::floor(((num(get(K2_74175, NM(498), SITE(110737))) - 90.0) / G22_74177));
for (; ({ double t175410 = i_74179; (t175410 <= std::ceil((num(add(get(K2_74175, NM(499), SITE(110738)), Value(90.0))) / G22_74177))); }); (i_74179 = (i_74179 + 1.0))) {
{
Value y_74180 = ({ const Value t175411 = self; ({ const Value t175412[] = {K2_74175, Value(i_74179)}; invoke(t175411, NM(1525), SITE(110739), t175412, uint32_t(2)); }); });
if (!truthy(y_74180)) {
continue;
}
Value x_74181 = ({ const Value t175413 = K2_74175; ({ const Value t175414[] = {get(y_74180, NM(477), SITE(110740)), get(y_74180, NM(493), SITE(110741))}; invoke(t175413, NM(592), SITE(110742), t175414, uint32_t(2)); }); }); double m3_74182 = ({ Value t175416 = get(K2_74175, NM(116), SITE(110743)); (num(t175416) / num(({ Value t175415 = get(y_74180, NM(493), SITE(110744)); add(t175415, get(K2_74175, NM(587), SITE(110745))); }))); });
if ((((less(x_74181, Value((num(get(get(K2_74175, NM(476), SITE(110746)), NM(7), SITE(110747))) - (14.0 * m3_74182))), 0) || less(x_74181, add(get(K2_74175, NM(595), SITE(110748)), Value((14.0 * m3_74182))), 1)) || less(({ const Value t175417 = get(K2_74175, NM(104), SITE(110749)); ({ const Value t175418[] = {get(y_74180, NM(477), SITE(110750)), get(y_74180, NM(493), SITE(110751))}; invoke(t175417, NM(599), SITE(110752), t175418, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74180, NM(493), SITE(110753)), Value(52.0), 1) && (std::fabs(({ Value t175423 = ({ const Value t175419 = get(K2_74175, NM(104), SITE(110754)); ({ const Value t175420[] = {Value((num(get(y_74180, NM(477), SITE(110755))) - 8.0)), get(y_74180, NM(493), SITE(110756))}; invoke(t175419, NM(81), SITE(110757), t175420, uint32_t(2)); }); }); (num(t175423) - num(({ const Value t175421 = get(K2_74175, NM(104), SITE(110758)); ({ const Value t175422[] = {add(get(y_74180, NM(477), SITE(110759)), Value(8.0)), get(y_74180, NM(493), SITE(110760))}; invoke(t175421, NM(81), SITE(110761), t175422, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t175424 = out10_74176; ({ const Value t175425[] = {made(SHAPE(436), {get(y_74180, NM(493), SITE(110762)), Value(function(w12047, "draw", 0, {K2_74175, y_74180, x_74181, Value(m3_74182), self}, 2))})}; invoke(t175424, NM(2), SITE(110763), t175425, uint32_t(1)); }); });
}
} }
return out10_74176;
}
// put7 75983
Value f12051(Value X_74209, Value f3_74210, Value a2_74211, Value c2_74187, Value x_74185, Value m3_74186, Value at19_74193) { if (missing(a2_74211)) a2_74211 = Value(1.0); 
if (less(a2_74211, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t175460 = c2_74187; invoke(t175460, NM(35), SITE(110792), nullptr, uint32_t(0)); });
(void)({ const Value t175461 = a2_74211; set(c2_74187, NM(30), t175461, SITE(110793)); t175461; });
(void)({ const Value t175462 = c2_74187; ({ const Value t175463[] = {add(x_74185, Value((num(X_74209) * num(m3_74186)))), ({ const Value t175464[] = {X_74209}; call(at19_74193, undefined, t175464, uint32_t(1)); })}; invoke(t175462, NM(187), SITE(110794), t175463, uint32_t(2)); }); });
(void)({ const Value t175465 = c2_74187; ({ const Value t175466[] = {m3_74186, Value((-num(m3_74186)))}; invoke(t175465, NM(188), SITE(110795), t175466, uint32_t(2)); }); });
(void)({ const double t175467 = (0.9 / num(m3_74186)); set(c2_74187, NM(290), Value(t175467), SITE(110796)); t175467; });
(void)call(f3_74210, undefined, nullptr, uint32_t(0));
(void)({ const Value t175468 = c2_74187; invoke(t175468, NM(40), SITE(110797), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 77056
Value w12134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74840 = c[0]; Value A3_74841 = c[1]; 
const Value t177064 = K2_74840; needObject(t177064); Value c2_74842 = get(t177064, NM(186), SITE(112106)); Value css12_74843 = get(t177064, NM(555), SITE(112107)); Value mixc18_74844 = get(t177064, NM(556), SITE(112108)); Value L5_74845 = get(t177064, NM(207), SITE(112109)); Value here3_74846 = get(t177064, NM(501), SITE(112110)); Value PX_74847 = get(t177064, NM(592), SITE(112111)); Value PY_74848 = get(t177064, NM(593), SITE(112112)); Value world_74849 = get(t177064, NM(500), SITE(112113)); Value f3_74850 = get(t177064, NM(116), SITE(112114)); Value dz_74851 = get(t177064, NM(587), SITE(112115)); Value time_74852 = get(t177064, NM(502), SITE(112116)); Value LAMP11_74853 = get(t177064, NM(1443), SITE(112117)); Value RED22_74854 = get(t177064, NM(1445), SITE(112118)); Value WHITE36_74855 = get(t177064, NM(1225), SITE(112119)); Value out10_74856 = Value(array()); Value W9_74857 = get(self, NM(997), SITE(112120));
(void)({ const Value t177065 = A3_74841; set(self, NM(1502), t177065, SITE(112121)); t177065; });
if (((less(get(here3_74846, NM(754), SITE(112122)), Value(0.3), 1) && less(get(here3_74846, NM(1385), SITE(112123)), Value(0.5), 0)) || less(get(here3_74846, NM(1385), SITE(112124)), Value(0.3), 1))) {
{
Value cloud3_74858 = ({ const Value t177066[] = {get(L5_74845, NM(579), SITE(112125)), WHITE36_74855, Value((0.3 * num(get(L5_74845, NM(576), SITE(112126)))))}; call(mixc18_74844, undefined, t177066, uint32_t(3)); }); Value wetish_74859 = (less(get(here3_74846, NM(1385), SITE(112128)), Value(0.3), 1) ? Value(0.7) : ({ const Value t177067[] = {get(here3_74846, NM(754), SITE(112127)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t177067, uint32_t(3)); }));
for (Walk t177068(get(A3_74841, NM(1186), SITE(112129))); t177068.next();) { Value o_74860 = t177068.now();
{
if (less(get(o_74860, NM(296), SITE(112130)), Value(8.0), 0)) {
continue;
}
Value z_74861 = ({ const Value t177069 = A3_74841; ({ const Value t177070[] = {o_74860}; invoke(t177069, NM(1517), SITE(112131), t177070, uint32_t(1)); }); }); double m3_74862 = (num(f3_74850) / num(add(z_74861, dz_74851))); Value x_74863 = ({ const Value t177071[] = {Value(({ Value t177073 = get(o_74860, NM(103), SITE(112132)); (num(t177073) - (({ Value t177072 = get(o_74860, NM(370), SITE(112133)); (num(t177072) * num(get(o_74860, NM(85), SITE(112134)))); }) * 0.4)); })), z_74861}; call(PX_74847, undefined, t177071, uint32_t(2)); }); double big4_74864 = (less(get(o_74860, NM(85), SITE(112135)), Value(9.0), 1) ? 1.9 : 1.0); double a2_74865 = (num(({ const Value t177074[] = {Value((num(get(o_74860, NM(296), SITE(112136))) / 30.0))}; call(G.clamp4_264, undefined, t177074, uint32_t(1)); })) * num(wetish_74859));
if ((less(x_74863, Value((num(get(get(K2_74840, NM(476), SITE(112137)), NM(7), SITE(112138))) - 90.0)), 0) || less(x_74863, add(get(K2_74840, NM(595), SITE(112139)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t177075 = out10_74856; ({ const Value t177076[] = {listed({Value((num(z_74861) - 0.01)), Value(function(w12135, "", 0, {PY_74848, world_74849, o_74860, z_74861, time_74852, c2_74842, x_74863, Value(m3_74862), Value(big4_74864), cloud3_74858, Value(a2_74865)}, 2))})}; invoke(t177075, NM(2), SITE(112140), t177076, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_74846, NM(754), SITE(112141)), Value(0.25), 1) && less(get(L5_74845, NM(65), SITE(112142)), Value(0.02), 1)) && less(get(here3_74846, NM(1385), SITE(112143)), Value(0.4), 0))) {
for (Walk t177077(get(A3_74841, NM(1186), SITE(112144))); t177077.next();) { Value o_74871 = t177077.now();
{
Value z_74872 = ({ const Value t177078 = A3_74841; ({ const Value t177079[] = {o_74871}; invoke(t177078, NM(1517), SITE(112145), t177079, uint32_t(1)); }); }); double m3_74873 = (num(f3_74850) / num(add(z_74872, dz_74851))); Value x_74874 = ({ const Value t177080[] = {get(o_74871, NM(103), SITE(112146)), z_74872}; call(PX_74847, undefined, t177080, uint32_t(2)); });
if (truthy(({ const bool t177081 = (less(x_74874, Value((num(get(get(K2_74840, NM(476), SITE(112147)), NM(7), SITE(112148))) - 40.0)), 0) || less(x_74874, add(get(K2_74840, NM(595), SITE(112149)), Value(40.0)), 1)); t177081 ? Value(t177081) : get(o_74871, NM(442), SITE(112150)); }))) {
continue;
}
(void)({ const Value t177082 = out10_74856; ({ const Value t177083[] = {listed({Value((num(z_74872) - 0.02)), Value(function(w12136, "", 0, {K2_74840, x_74874, o_74871, Value(m3_74873), PY_74848, world_74849, z_74872, self}, 2))})}; invoke(t177082, NM(2), SITE(112151), t177083, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177084 = out10_74856; ({ Arr* t177085 = array(1); spread(t177085, ({ const Value t177086 = get(self, NM(110), SITE(112152)); ({ const Value t177087[] = {K2_74840, A3_74841}; invoke(t177086, NM(1476), SITE(112153), t177087, uint32_t(2)); }); })); const Value t177085r = invoke(t177084, NM(2), SITE(112154), t177085->a, uint32_t(t177085->n)); keep(t177085); t177085r; }); });
if (less(get(get(get(self, NM(997), SITE(112155)), NM(640), SITE(112156)), NM(567), SITE(112157)), Value(3.0), 1)) {
for (Walk t177088(({ const Value t177089 = get(self, NM(1977), SITE(112158)); truthy(t177089) ? t177089 : Value(array()); })); t177088.next();) { Value q2_74875 = t177088.now();
(void)({ const Value t177090 = out10_74856; ({ const Value t177091[] = {listed({Value(33.4), Value(function(w12137, "", 0, {K2_74840, q2_74875, self}, 2))})}; invoke(t177090, NM(2), SITE(112159), t177091, uint32_t(1)); }); });
}
}
for (Walk t177092(({ const Value t177093 = get(self, NM(1977), SITE(112160)); truthy(t177093) ? t177093 : Value(array()); })); t177092.next();) { Value q2_74876 = t177092.now();
{
double X_74877 = (num(get(q2_74876, NM(123), SITE(112161))) - 45.0);
if (less(get(get(get(self, NM(997), SITE(112162)), NM(640), SITE(112163)), NM(567), SITE(112164)), Value(3.0), 1)) {
(void)({ const Value t177094 = out10_74856; ({ const Value t177095[] = {listed({Value(26.6), Value(function(w12138, "", 0, {K2_74840, Value(X_74877), self}, 2))})}; invoke(t177094, NM(2), SITE(112165), t177095, uint32_t(1)); }); });
}
}
}
return out10_74856;
}
// tube 77596
Value w12171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75379 = c[0]; Value s2_75380 = c[1]; Value w_75381 = c[2]; 
(void)({ const Value t177903 = self; ({ const Value t177904[] = {q2_75379, G.INK4_2401, add(w_75381, Value((1.6 / num(get(self, NM(152), SITE(112819))))))}; invoke(t177903, NM(117), SITE(112820), t177904, uint32_t(3)); }); });
(void)({ const Value t177905 = self; ({ const Value t177906[] = {q2_75379, s2_75380, w_75381}; invoke(t177905, NM(117), SITE(112821), t177906, uint32_t(3)); }); });
return undefined;
}
// key 78569
Value w12296(const Call& c) { (void)c;     Value s2_75795 = c[0]; 
return ({ const Value t179012 = listed({TX(3653), Value(Jround(num(get(s2_75795, NM(488), SITE(113451)))))}); invoke(t179012, NM(17), SITE(113452), nullptr, uint32_t(0)); });
}
// drag 79410
Value w12361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76041 = c[0]; Value X_76042 = c[1]; Value z_76043 = c[2]; Value v_76044 = c[3]; Value ds_76045 = c[4]; Value force2_76046 = c[5]; Value col_76047 = c[6]; Value dir_76048 = c[7]; Value wide4_76049 = c[8]; Value t179443 = c[9]; if (t179443.undef()) t179443 = Value(false); Value mist5_76050 = t179443; 
if (less(force2_76046, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76051 = get(self, NM(1383), SITE(113634)); double a2_76052 = std::fabs(num(v_76044)); Value e_76053 = ({ const Value t179446 = ({ const Value t179444 = get(self, NM(3003), SITE(113635)); ({ const Value t179445[] = {add(TX(75), who3_76041)}; invoke(t179444, NM(75), SITE(113636), t179445, uint32_t(1)); }); }); truthy(t179446) ? t179446 : listed({call(rnd5_76051, undefined, nullptr, uint32_t(0)), call(rnd5_76051, undefined, nullptr, uint32_t(0))}); }); double f3_76054 = (0.42 + (0.58 * num(force2_76046)));
(void)({ const Value t179447 = e_76053; const Value t179448 = Value(0.0); const Value t179449 = element(t179447, t179448); const Value t179450 = add(t179449, Value(({ double t179451 = (2.9 * num(ds_76045)); (t179451 * Jmin(1.0, (num(force2_76046) * 1.7))); }))); put(t179447, t179448, t179450); t179450; });
(void)({ const Value t179452 = e_76053; const Value t179453 = Value(1.0); const Value t179454 = element(t179452, t179453); const Value t179455 = add(t179454, Value(({ double t179456 = ((0.22 + (9.0 / Jmax(12.0, a2_76052))) * num(ds_76045)); (t179456 * Jmin(1.0, (num(force2_76046) * 1.5))); }))); put(t179452, t179453, t179455); t179455; });
(void)({ const Value t179457 = get(self, NM(3003), SITE(113637)); ({ const Value t179458[] = {add(TX(75), who3_76041), e_76053}; invoke(t179457, NM(76), SITE(113638), t179458, uint32_t(2)); }); });
Value put7_76056 = Value(function(w12363, "put7", 1, {X_76042, dir_76048, rnd5_76051, ds_76045, col_76047, self}, 2));
if (truthy(mist5_76050)) {
{
{ double n3_76060 = f12362(0.0, e_76053, rnd5_76051);
for (; (({ const double t179460 = n3_76060; n3_76060 = (t179460 - 1.0); t179460; }) > 0.0); ) {
(void)({ const Value t179461[] = {made(SHAPE(1877), {add(z_76043, Value(({ double t179462 = ((less(call(rnd5_76051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76049)); (t179462 * (0.85 + (0.5 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76044) * (0.15 + (0.3 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76054) * (0.7 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76056, undefined, t179461, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76061 = f12362(0.0, e_76053, rnd5_76051);
for (; (({ const double t179464 = n3_76061; n3_76061 = (t179464 - 1.0); t179464; }) > 0.0); ) {
(void)({ const Value t179465[] = {made(SHAPE(1877), {add(z_76043, Value(({ double t179466 = ((less(call(rnd5_76051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76049)); (t179466 * (0.85 + (0.4 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76044) * (0.1 + (0.22 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(({ double t179468 = (0.4 + (0.8 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))); (t179468 * num(({ const Value t179467[] = {Value((a2_76052 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp10_2523, undefined, t179467, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76052)) * (0.7 + (0.5 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76054) * (0.7 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76052) * f3_76054)), Value(((1.45 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))) * f3_76054))})}; call(put7_76056, undefined, t179465, uint32_t(1)); });
} }
{ double n3_76062 = f12362(1.0, e_76053, rnd5_76051);
for (; (({ const double t179470 = n3_76062; n3_76062 = (t179470 - 1.0); t179470; }) > 0.0); ) {
(void)({ const Value t179471[] = {made(SHAPE(1877), {add(z_76043, Value(({ double t179472 = (num(call(rnd5_76051, undefined, nullptr, uint32_t(0))) - 0.5); (t179472 * ((num(wide4_76049) * 2.2) + 0.3)); }))), Value((num(v_76044) * (0.1 + (0.2 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))) * f3_76054)), Value(({ double t179473 = (1.5 + (1.9 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))); (t179473 * (0.55 + (0.45 * num(force2_76046)))); })), Value((0.4 + (0.22 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76054) * (0.7 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76052) * f3_76054)), Value(((1.7 + (1.3 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))) * f3_76054))})}; call(put7_76056, undefined, t179471, uint32_t(1)); });
} }
return undefined;
}
// lit 79440
Value w12365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76073 = c[0]; Value T6_76074 = c[1]; const Value t179501 = c[2]; needObject(t179501); Value own9_76075 = get(t179501, NM(484), SITE(113656)); Value zMe_76076 = get(t179501, NM(1518), SITE(113657)); Value len3_76077 = get(t179501, NM(85), SITE(113658)); Value t179502 = get(t179501, NM(392), SITE(113659)); if (t179502.undef()) t179502 = Value(0.0); Value brake_76078 = t179502; 
const Value t179503 = K2_76073; needObject(t179503); Value L5_76079 = get(t179503, NM(207), SITE(113660)); Value mixc18_76080 = get(t179503, NM(556), SITE(113661)); Value dark5_76081 = ({ const Value t179504[] = {get(L5_76079, NM(65), SITE(113662)), Value(0.05), Value(0.55)}; call(G.ease6_2524, undefined, t179504, uint32_t(3)); });
if (less(dark5_76081, Value(0.0), 2)) {
{
for (Walk t179505(get(self, NM(117), SITE(113663))); t179505.next();) { Value p_76083 = t179505.now();
(void)({ const Value t179506 = get(p_76083, NM(178), SITE(113664)); set(p_76083, NM(186), t179506, SITE(113665)); t179506; });
}
return undefined;
}
}
Value S44_76082 = Value(array());
{
Value on14_76084 = ({ const Value t179507 = get(K2_76073, NM(1428), SITE(113666)); !t179507.none() ? t179507 : dark5_76081; });
(void)({ const Value t179508 = S44_76082; ({ const Value t179509[] = {listed({own9_76075, zMe_76076, Value(1.0), Value((num(len3_76077) / 2.0)), on14_76084, Value(({ double t179510 = (num(on14_76084) * 0.3); Jmax(t179510, (less(brake_76078, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t179508, NM(2), SITE(113667), t179509, uint32_t(1)); }); });
}
for (Walk t179511(get(T6_76074, NM(117), SITE(113668))); t179511.next();) { Value o_76085 = t179511.now();
if (((!truthy(get(o_76085, NM(780), SITE(113669))) && (std::fabs((num(get(o_76085, NM(103), SITE(113670))) - num(own9_76075))) < 75.0)) && !equal(get(o_76085, NM(152), SITE(113671)), TX(2164)))) {
(void)({ const Value t179512 = S44_76082; ({ const Value t179513[] = {listed({get(o_76085, NM(103), SITE(113672)), ({ const Value t179514 = get(K2_76073, NM(500), SITE(113673)); ({ const Value t179515[] = {get(o_76085, NM(103), SITE(113674)), get(o_76085, NM(81), SITE(113675)), get(o_76085, NM(370), SITE(113676))}; invoke(t179514, NM(493), SITE(113677), t179515, uint32_t(3)); }); }), get(o_76085, NM(370), SITE(113678)), Value((num(({ const Value t179516 = get(o_76085, NM(85), SITE(113679)); truthy(t179516) ? t179516 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76085, NM(393), SITE(113680))) ? 0.0 : (num(dark5_76081) * 0.75))), Value((less(get(o_76085, NM(392), SITE(113682)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76085, NM(393), SITE(113681))) ? 0.0 : (num(dark5_76081) * 0.3))))})}; invoke(t179512, NM(2), SITE(113683), t179513, uint32_t(1)); }); });
}
}
for (Walk t179517(get(self, NM(117), SITE(113684))); t179517.next();) { Value p_76086 = t179517.now();
{
if (equal(get(p_76086, NM(83), SITE(113685)), TX(12327))) {
{
(void)({ const Value t179518 = get(p_76086, NM(178), SITE(113686)); set(p_76086, NM(186), t179518, SITE(113687)); t179518; });
continue;
}
}
Value raw_76087 = ({ const Value t179519 = get(p_76086, NM(1750), SITE(113688)); truthy(t179519) ? t179519 : get(G.RAW2_2529, NM(1180), SITE(113689)); }); Value n3_76088 = (truthy(({ Value t179529; t179529 = ({ const Value t179530 = get(get(K2_76073, NM(500), SITE(113698)), NM(1902), SITE(113699)); if (t179530.none()) goto L179528; get(t179530, NM(93), SITE(113700)); }); L179528: t179529; })) ? get(p_76086, NM(178), SITE(113690)) : ({ const Value t179521 = p_76086; Value t179520 = get(t179521, NM(607), SITE(113691)); if (!truthy(t179520)) { t179520 = (equal(raw_76087, get(G.RAW2_2529, NM(561), SITE(113697))) ? ({ const Value t179522 = get(K2_76073, NM(640), SITE(113693)); ({ const Value t179523[] = {Value(function(w12366, "", 1, {}, 2))}; invoke(t179522, NM(16), SITE(113694), t179523, uint32_t(1)); }); }) : ({ const Value t179526 = ({ const Value t179524 = L5_76079; ({ const Value t179525[] = {raw_76087}; invoke(t179524, NM(193), SITE(113695), t179525, uint32_t(1)); }); }); ({ const Value t179527[] = {Value(function(w12367, "", 1, {}, 2))}; invoke(t179526, NM(16), SITE(113696), t179527, uint32_t(1)); }); })); set(t179521, NM(607), t179520, SITE(113692)); } t179520; }));
Box* w_76089 = box(Value(0.0)); Box* r4_76090 = box(Value(0.0));
for (Walk t179531(S44_76082); t179531.next();) { const Value t179532 = listOf(t179531.now()); Value X_76093 = element(t179532, 0.0); Value z_76094 = element(t179532, 1.0); Value d_76095 = element(t179532, 2.0); Value h4_76096 = element(t179532, 3.0); Value beam2_76097 = element(t179532, 4.0); Value tail4_76098 = element(t179532, 5.0);
{
double x_76099 = ((num(get(p_76086, NM(477), SITE(113701))) - num(X_76093)) * num(d_76095)); double y_76100 = std::fabs((num(get(p_76086, NM(493), SITE(113702))) - num(z_76094)));
if ((((less(beam2_76097, Value(0.02), 1) && (x_76099 > (num(h4_76096) - 1.5))) && less(Value(x_76099), add(h4_76096, Value(40.0)), 0)) && (y_76100 < 9.0))) {
{
double f3_76101 = Jmax(0.0, (x_76099 - num(h4_76096))); double v_76102 = (y_76100 / (1.1 + (f3_76101 * 0.2)));
(void)(w_76089->v = ({ Value t179538 = w_76089->v; add(t179538, Value(({ double t179537 = ({ double t179535 = ((num(beam2_76097) * num(({ const Value t179533[] = {Value(x_76099), Value((num(h4_76096) - 1.5)), add(h4_76096, Value(0.3))}; call(G.ease6_2524, undefined, t179533, uint32_t(3)); }))) * std::exp(((-v_76102) * v_76102))); (t179535 * (1.0 - num(({ const Value t179534[] = {Value(f3_76101), Value(12.0), Value(40.0)}; call(G.ease6_2524, undefined, t179534, uint32_t(3)); })))); }); (t179537 * (1.0 - num(({ const Value t179536[] = {get(p_76086, NM(140), SITE(113703)), Value((1.2 + (f3_76101 * 0.03))), Value((2.6 + (f3_76101 * 0.05)))}; call(G.ease6_2524, undefined, t179536, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76098, Value(0.02), 1) && less(Value(x_76099), h4_76096, 0)) && (x_76099 > ((-num(h4_76096)) - 4.0)))) {
{
double e_76103 = ({ Value t179539 = add(Value(x_76099), h4_76096); Jhypot({num(t179539), Jmax(0.0, (y_76100 - 0.6)), (num(get(p_76086, NM(140), SITE(113704))) - 0.7)}); }); double q2_76104 = (1.0 - (e_76103 / 3.1));
if ((q2_76104 > 0.0)) {
(void)(r4_76090->v = ({ Value t179540 = r4_76090->v; add(t179540, Value(((num(tail4_76098) * q2_76104) * q2_76104))); }));
}
}
}
}
}
(void)(w_76089->v = Value(((Jmin(1.0, num(w_76089->v)) * 0.78) * num(dark5_76081))));
(void)(r4_76090->v = Value(((Jmin(1.0, num(r4_76090->v)) * 0.5) * num(dark5_76081))));
(void)({ const Value t179544 = ({ const Value t179542 = ({ const Value t179541[] = {get(p_76086, NM(178), SITE(113705)), n3_76088, dark5_76081}; call(mixc18_76080, undefined, t179541, uint32_t(3)); }); ({ const Value t179543[] = {Value(function(w12368, "", 2, {raw_76087, Value(reinterpret_cast<uint64_t>(w_76089), 0), Value(reinterpret_cast<uint64_t>(r4_76090), 0)}, 2))}; invoke(t179542, NM(16), SITE(113706), t179543, uint32_t(1)); }); }); set(p_76086, NM(186), t179544, SITE(113707)); t179544; });
}
}
return undefined;
}
// row 81480
Value w12471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76724 = c[0]; Value f3_76725 = c[1]; Value i_76726 = c[2]; 
Value r4_76727 = element(get(self, NM(855), SITE(114626)), n3_76724); double q2_76728 = double(i32(num(i_76726)) & i32(1023.0));
if (!equal(element(get(r4_76727, NM(495), SITE(114627)), q2_76728), i_76726)) {
{
const Value t180900 = listOf(({ const Value t180897 = self; ({ const Value t180898[] = {Value((({ double t180899 = (num(i_76726) * G.STEP7_2625); (t180899 * num(element(G.Z3_2624, n3_76724))); }) / num(f3_76725))), element(G.Z3_2624, n3_76724), add(Value(700.0), n3_76724)}; invoke(t180897, NM(42), SITE(114628), t180898, uint32_t(3)); }); })); Value h4_76729 = element(t180900, 0.0); Value s2_76730 = element(t180900, 1.0);
(void)({ const Value t180901 = i_76726; put(get(r4_76727, NM(495), SITE(114629)), Value(q2_76728), t180901); t180901; });
(void)({ const Value t180902 = h4_76729; put(get(r4_76727, NM(140), SITE(114630)), Value(q2_76728), t180902); t180902; });
(void)({ const Value t180903 = s2_76730; put(get(r4_76727, NM(724), SITE(114631)), Value(q2_76728), t180903); t180903; });
}
}
return Value(q2_76728);
}
// pine 81669
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76860 = c[0]; 
double b_76861 = (0.06 * (num(({ const Value t181121[] = {s2_76860, Value(1.0)}; call(G.hash_268, undefined, t181121, uint32_t(2)); })) - 0.3)); Value l_76862 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76861)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_76861)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181122 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76861)), Value(0.66)}), listed({Value((0.018 + b_76861)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_76862, NM(52), t181122, SITE(114781)); t181122; });
return l_76862;
}
// dorfkirche 87969
Value w12638(const Call& c) { (void)c;     Value K2_77794 = c[0]; Value i_77795 = c[1]; Value T6_77796 = c[2]; 
Value m3_77797 = get(T6_77796, NM(302), SITE(116236));
(void)({ double t183569 = ({ Value t183568 = get(T6_77796, NM(477), SITE(116237)); (num(t183568) - (9.0 * num(m3_77797))); }); Value t183570 = get(T6_77796, NM(8), SITE(116238)); f589(K2_77794, Value(t183569), t183570, m3_77797, made(SHAPE(1563), {get(i_77795, NM(492), SITE(116239)), Value((Jmod(num(get(i_77795, NM(492), SITE(116240))), 3.0) > 0.0)), get(T6_77796, NM(559), SITE(116241)), get(T6_77796, NM(49), SITE(116242))})); });
return undefined;
}
// function 88112
Value w12666(const Call& c) { (void)c;   const Value c2_77916 = c.fn->held_()[0]; const double h4_77917 = num(c.fn->held_()[1]); const double full_77918 = num(c.fn->held_()[2]);  Value p_77919 = c[0]; Value e_77920 = c[1]; 
return ({ const Value t183765 = c2_77916; const Value t183766 = element(t183765, (truthy(e_77920) ? TX(257) : TX(258))); ({ const Value t183767[] = {get(p_77919, NM(7), SITE(116363)), Value(({ Value t183768 = get(p_77919, NM(8), SITE(116364)); (num(t183768) - ((h4_77917 * (0.8 + (0.4 * num(get(p_77919, NM(140), SITE(116365)))))) * (0.4 + (0.6 * full_77918)))); }))}; call(t183766, t183765, t183767, uint32_t(2)); }); });
}
// up6 88189
Value f12682(double i_78000, Value Y_77932, Value D11_77983, Box* e_77995, double R6_77985) { 
return ({ Value t183920 = element(Y_77932, i_78000); add(t183920, Value((({ Value t183919 = element(D11_77983, i_78000); (num(t183919) * num(e_77995->v)); }) / R6_77985))); });
}
// function 88421
Value w12709(const Call& c) { (void)c;   const double y_78084 = num(c.fn->held_()[0]); const Value k_78085 = c.fn->held_()[1];  Value q2_78088 = c[0]; Value e_78089 = c[1]; 
return Value((less(Value(y_78084), element(q2_78088, 0.0), 3) && less(Value(y_78084), element(element(k_78085, add(e_78089, Value(1.0))), 0.0), 2)));
}
// species 88564
Value w12714(const Call& c) { (void)c;     Value r4_78102 = c[0]; 
return (less(r4_78102, Value(0.5), 0) ? listed({TX(537), Value(9.0), Value(18.0)}) : (less(r4_78102, Value(0.8), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78102, Value(0.9), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// prickly 89829
Value w12857(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185301[] = {Value(6.0), G.prickly_2838}; call(G.set4_2830, undefined, t185301, uint32_t(2)); });
}
// bighorns 90913
Value w12931(const Call& c) { (void)c;     Value K2_79176 = c[0]; Value q2_79177 = c[1]; Value T6_79178 = c[2]; 
(void)({ const Value t186895 = K2_79176; ({ const Value t186896[] = {q2_79177, TX(12563), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186897 = T6_79178; ({ const Value t186898[] = {Value(1.0)}; invoke(t186897, NM(61), SITE(118272), t186898, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12564), TX(12565)}), listed({TX(12566), TX(12540)})})})}; invoke(t186895, NM(1570), SITE(118273), t186896, uint32_t(3)); }); });
return undefined;
}
// roadrunner 90928
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79194 = c[0]; Value q2_79195 = c[1]; Value T6_79196 = c[2]; 
double span7_79197 = 60.0; double u_79198 = Jmod(num(({ double t186922 = (num(get(K2_79194, NM(502), SITE(118287))) * 0.08); add(Value(t186922), ({ const Value t186920 = T6_79196; ({ const Value t186921[] = {Value(1.0)}; invoke(t186920, NM(61), SITE(118288), t186921, uint32_t(1)); }); })); })), 2.0); double a2_79199 = ((u_79198 < 1.0) ? u_79198 : (2.0 - u_79198)); double s2_79200 = ({ double t186925 = (num(({ const Value t186923[] = {Value(a2_79199), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t186923, uint32_t(3)); })) * 0.5); (t186925 + (num(({ const Value t186924[] = {Value(a2_79199), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t186924, uint32_t(3)); })) * 0.5)); }); bool run9_79201 = (((a2_79199 > 0.1) && (a2_79199 < 0.38)) || ((a2_79199 > 0.6) && (a2_79199 < 0.9))); double dir_79202 = ((u_79198 < 1.0) ? 1.0 : (-1.0)); Value X_79203 = add(get(q2_79195, NM(103), SITE(118289)), Value(((s2_79200 - 0.5) * span7_79197)));
(void)({ const Value t186926 = K2_79194; ({ const Value t186927[] = {TX(1224), X_79203, get(q2_79195, NM(493), SITE(118290)), made(SHAPE(481), {Value(dir_79202), (run9_79201 ? Value((((s2_79200 * span7_79197) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12571), Value(0.0)})}; invoke(t186926, NM(1152), SITE(118291), t186927, uint32_t(4)); }); });
if ((run9_79201 && less(get(get(K2_79194, NM(501), SITE(118292)), NM(754), SITE(118293)), Value(0.2), 0))) {
(void)({ const Value t186928 = K2_79194; ({ const Value t186929[] = {Value((num(X_79203) - (dir_79202 * 0.4))), get(get(K2_79194, NM(500), SITE(118294)), NM(42), SITE(118295)), get(q2_79195, NM(493), SITE(118296)), Value(dir_79202), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t186928, NM(899), SITE(118297), t186929, uint32_t(9)); }); });
}
return undefined;
}
// set5 91498
Value w13003(const Call& c) { (void)c;     Value n3_79556 = c[0]; Value f3_79557 = c[1]; 
return ({ const Value t187796 = global(NM(122), SITE(118840)); ({ const Value t187797[] = {made(SHAPE(6), {n3_79556}), Value(function(w13004, "", 2, {f3_79557}, 2))}; invoke(t187796, NM(123), SITE(118841), t187797, uint32_t(2)); }); });
}
// LIT5 91915
Value w13031(const Call& c) { (void)c;     Value K2_79673 = c[0]; Value P15_79674 = c[1]; Value l_79675 = c[2]; Value col_79676 = c[3]; Value t187970 = c[4]; if (t187970.undef()) t187970 = Value(0.5); Value al_79677 = t187970; 
double v_79678 = (num(get(get(K2_79673, NM(207), SITE(118897)), NM(65), SITE(118898))) * num(al_79677));
if ((v_79678 < 0.02)) {
return undefined;
}
double a0_79679 = 1000000000.0; double a1_79680 = (-1000000000.0);
for (Walk t187971(l_79675); t187971.next();) { const Value t187972 = listOf(t187971.now()); Value b_79682 = element(t187972, 1.0);
{
(void)(a0_79679 = Jmin(a0_79679, Jmax(0.0, num(b_79682))));
(void)(a1_79680 = Jmax(a1_79680, num(b_79682)));
}
}
Value g_79681 = ({ const Value t187973 = get(K2_79673, NM(186), SITE(118899)); ({ const Value t187974[] = {Value(0.0), ({ const Value t187975 = P15_79674; ({ const Value t187976[] = {Value(a0_79679)}; invoke(t187975, NM(560), SITE(118900), t187976, uint32_t(1)); }); }), Value(0.0), ({ const Value t187977 = P15_79674; ({ const Value t187978[] = {Value(a1_79680)}; invoke(t187977, NM(560), SITE(118901), t187978, uint32_t(1)); }); })}; invoke(t187973, NM(301), SITE(118902), t187974, uint32_t(4)); }); });
(void)({ const Value t187979 = g_79681; ({ const Value t187980[] = {Value(0.0), ({ const Value t187981 = K2_79673; ({ const Value t187982[] = {col_79676, Value(v_79678)}; invoke(t187981, NM(555), SITE(118903), t187982, uint32_t(2)); }); })}; invoke(t187979, NM(45), SITE(118904), t187980, uint32_t(2)); }); });
(void)({ const Value t187983 = g_79681; ({ const Value t187984[] = {Value(0.5), ({ const Value t187985 = K2_79673; ({ const Value t187986[] = {col_79676, Value((v_79678 * 0.5))}; invoke(t187985, NM(555), SITE(118905), t187986, uint32_t(2)); }); })}; invoke(t187983, NM(45), SITE(118906), t187984, uint32_t(2)); }); });
(void)({ const Value t187987 = g_79681; ({ const Value t187988[] = {Value(1.0), ({ const Value t187989 = K2_79673; ({ const Value t187990[] = {col_79676, Value((v_79678 * 0.26))}; invoke(t187989, NM(555), SITE(118907), t187990, uint32_t(2)); }); })}; invoke(t187987, NM(45), SITE(118908), t187988, uint32_t(2)); }); });
(void)({ const Value t187991 = P15_79674; ({ const Value t187992[] = {l_79675}; invoke(t187991, NM(314), SITE(118909), t187992, uint32_t(1)); }); });
(void)({ const Value t187993 = g_79681; set(get(K2_79673, NM(186), SITE(118910)), NM(27), t187993, SITE(118911)); t187993; });
(void)({ const Value t187994 = get(K2_79673, NM(186), SITE(118912)); invoke(t187994, NM(204), SITE(118913), nullptr, uint32_t(0)); });
return undefined;
}
// river 92869
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value X_79820 = c[0]; Value z_79821 = c[1]; Value base11_79822 = c[2]; Value k_79823 = c[3]; Value sd_79824 = c[4]; 
if (less(z_79821, Value(50.0), 0)) {
return base11_79822;
}
Value B14_79825 = ({ const Value t188203[] = {sd_79824, X_79820}; call(G.BANK4_2958, undefined, t188203, uint32_t(2)); });
if (less(z_79821, Value(60.0), 0)) {
return Value(({ double t188205 = (G.RIVER_2950 + 2.2); (t188205 + (0.5 * num(({ const Value t188204[] = {sd_79824, k_79823, Value((num(X_79820) / 30.0))}; call(G.noise_269, undefined, t188204, uint32_t(3)); })))); }));
}
if (less(z_79821, Value(72.0), 0)) {
return Value((G.RIVER_2950 + 0.7));
}
if (less(z_79821, B14_79825, 0)) {
return Value((G.RIVER_2950 - 3.0));
}
if (less(z_79821, Value(300.0), 0)) {
{
Value on14_79830 = ({ const Value t188206[] = {Value((num(z_79821) - num(B14_79825))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188206, uint32_t(3)); });
return Value(({ double t188210 = ({ double t188207 = (G.RIVER_2950 - 3.0); (t188207 + (6.0 * num(on14_79830))); }); (t188210 + (({ double t188209 = ((5.0 * (num(z_79821) - num(B14_79825))) / 40.0); (t188209 + (5.0 * num(({ const Value t188208[] = {sd_79824, k_79823, Value((num(X_79820) / 120.0))}; call(G.noise_269, undefined, t188208, uint32_t(3)); })))); }) * num(on14_79830))); }));
}
}
if (less(z_79821, Value(600.0), 0)) {
{
double q3_79831 = ({ double t188213 = (num(({ const Value t188211[] = {sd_79824, Value(1990.0), Value((num(X_79820) / 380.0))}; call(G.ridge3_2954, undefined, t188211, uint32_t(3)); })) * 0.7); (t188213 + (0.3 * num(({ const Value t188212[] = {sd_79824, Value(1991.0), Value((num(X_79820) / 110.0))}; call(G.ridge3_2954, undefined, t188212, uint32_t(3)); })))); });
return Value(({ double t188215 = (G.RIVER_2950 + 8.0); (t188215 + (100.0 * num(({ const Value t188214[] = {Value(q3_79831), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t188214, uint32_t(3)); })))); }));
}
}
double w_79826 = ((num(z_79821) * 0.5) + 260.0); double q2_79827 = ({ double t188220 = ({ double t188218 = (num(({ const Value t188216[] = {sd_79824, add(Value(1992.0), k_79823), Value((num(X_79820) / w_79826))}; call(G.ridge3_2954, undefined, t188216, uint32_t(3)); })) * 0.62); (t188218 + (0.34 * num(({ const Value t188217[] = {sd_79824, add(Value(1994.0), k_79823), Value((num(X_79820) / (w_79826 * 0.36)))}; call(G.ridge3_2954, undefined, t188217, uint32_t(3)); })))); }); (t188220 + (0.08 * num(({ const Value t188219[] = {sd_79824, add(Value(1996.0), k_79823), Value((num(X_79820) / (w_79826 * 0.1)))}; call(G.noise_269, undefined, t188219, uint32_t(3)); })))); }); const Value t188221 = listOf((less(z_79821, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_79821, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_79821, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_79821, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_79828 = element(t188221, 0.0); Value up6_79829 = element(t188221, 1.0);
return ({ Value t188224 = ({ const Value t188222[] = {add(lo_79828, Value((num(up6_79829) * q2_79827)))}; call(G.strat_2953, undefined, t188222, uint32_t(1)); }); add(t188224, ({ const Value t188223[] = {z_79821}; call(G.dip_2955, undefined, t188223, uint32_t(1)); })); });
}
// regions6 93165
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value R6_79843 = c[0]; Value plain12_79844 = c[1]; 
const Value t188232 = R6_79843; needObject(t188232); Value basin2_79845 = get(t188232, NM(3287), SITE(119085)); Value mojave_79846 = get(t188232, NM(1808), SITE(119086)); Value town2_79847 = get(t188232, NM(487), SITE(119087)); Value interstate_79848 = get(t188232, NM(3283), SITE(119088)); Value strip6_79849 = get(t188232, NM(1266), SITE(119089)); Value suburb_79850 = get(t188232, NM(1768), SITE(119090));
return made(SHAPE(1945), {({ Obj* t188233 = object(27); copyInto(t188233, interstate_79848); t188233->put(NM(91), TX(12815)); t188233->put(NM(702), Value(640.0)); t188233->put(NM(96), Value(9000.0)); t188233->put(NM(739), Value(30.0)); t188233->put(NM(681), listed({Value(700.0), Value(1100.0)})); t188233->put(NM(740), Value(3.0)); t188233->put(NM(130), Value(4.0)); t188233->put(NM(342), Value(false)); t188233->put(NM(710), Value(12.0)); t188233->put(NM(1657), Value(3600.0)); t188233->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119091))); t188233->put(NM(640), listed({Value(170.0), Value(142.0), Value(106.0)})); t188233->put(NM(1066), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t188233->put(NM(479), Value(0.16)); t188233->put(NM(552), Value(0.3)); t188233->put(NM(1472), Value(0.0)); t188233->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.0), Value(0.12)})})); t188233->put(NM(359), Value(900.0)); t188233->put(NM(722), Value(1500.0)); t188233->put(NM(829), TX(621)); t188233->put(NM(717), listed({listed({TX(495), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t188233->put(NM(1105), Value(function(w13099, "species", 1, {}, 2))); t188233->put(NM(721), listed({listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12817), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)}), listed({TX(12818), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(80.0), Value(110.0), Value(1.0)})})); t188233->put(NM(756), listed({listed({TX(12009), Value(3.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12367), Value(1.0)}), listed({TX(11643), Value(1.0)})})); t188233->put(NM(461), listed({listed({TX(2011), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1821), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2963}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1421), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12820), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0)})})); t188233->put(NM(1554), listed({listed({TX(12754), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2960})})); Value{t188233}; }), ({ Obj* t188234 = object(14); copyInto(t188234, strip6_79849); t188234->put(NM(91), TX(12822)); t188234->put(NM(714), TX(52)); t188234->put(NM(3305), Value(true)); t188234->put(NM(821), Value(false)); t188234->put(NM(2390), Value(false)); t188234->put(NM(702), Value(610.0)); t188234->put(NM(707), Value(0.9)); t188234->put(NM(177), listed({Value(350.0), Value(600.0)})); t188234->put(NM(87), Value(1.7)); t188234->put(NM(1657), Value(480.0)); t188234->put(NM(721), listed({listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11737), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12824), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12825), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)})})); t188234->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0)})})); t188234->put(NM(1554), listed({listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188234}; }), ({ Obj* t188235 = object(53); t188235->put(NM(3259), Value(true)); copyInto(t188235, basin2_79845); t188235->put(NM(91), TX(12826)); t188235->put(NM(761), Value(0.2)); t188235->put(NM(744), Value(false)); t188235->put(NM(702), Value(G.RIM2_2949)); t188235->put(NM(96), Value(5200.0)); t188235->put(NM(739), Value(9.0)); t188235->put(NM(681), listed({Value(420.0), Value(640.0)})); t188235->put(NM(740), Value(2.0)); t188235->put(NM(130), Value(4.4)); t188235->put(NM(697), Value(60.0)); t188235->put(NM(698), Value(30.0)); t188235->put(NM(61), listed({Value(320.0), Value(1900.0)})); t188235->put(NM(707), Value(0.34)); t188235->put(NM(710), Value(16.0)); t188235->put(NM(578), Value(4.4)); t188235->put(NM(628), Value((-0.1))); t188235->put(NM(1588), Value(0.0)); t188235->put(NM(1633), TX(2137)); t188235->put(NM(192), get(G.SHAPE4_2957, NM(68), SITE(119092))); t188235->put(NM(733), Value(72.0)); t188235->put(NM(1088), TX(758)); t188235->put(NM(726), Value(false)); t188235->put(NM(1530), Value(false)); t188235->put(NM(1547), Value(true)); t188235->put(NM(342), Value(false)); t188235->put(NM(618), Value(false)); t188235->put(NM(175), Value(1500.0)); t188235->put(NM(701), made(SHAPE(1224), {Value(600.0)})); t188235->put(NM(1546), Value(3600.0)); t188235->put(NM(727), Value(true)); t188235->put(NM(138), Value(0.0)); t188235->put(NM(1461), listed({Value(128.0), Value(118.0), Value(92.0)})); t188235->put(NM(640), listed({Value(156.0), Value(142.0), Value(108.0)})); t188235->put(NM(1066), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t188235->put(NM(1531), Value(0.0)); t188235->put(NM(619), listed({Value(206.0), Value(190.0), Value(160.0)})); t188235->put(NM(104), listed({Value(0.004), Value(60.0)})); t188235->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.6), Value(0.05)})})); t188235->put(NM(552), Value(1.15)); t188235->put(NM(479), Value(0.0)); t188235->put(NM(1472), Value(0.0)); t188235->put(NM(1529), listed({Value(170.0), Value(160.0), Value(108.0)})); t188235->put(NM(717), Value(array())); t188235->put(NM(1105), Value(function(w13100, "species", 3, {}, 2))); t188235->put(NM(756), ({ const Value t188236 = listed({listed({TX(12665), Value(0.0)}), listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(11643), Value(2.0)}), listed({TX(12010), Value(0.6)}), listed({TX(11642), Value(1.4)})}); ({ const Value t188237[] = {Value(1.0)}; invoke(t188236, NM(74), SITE(119093), t188237, uint32_t(1)); }); })); t188235->put(NM(721), listed({listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12830), Value(42.0), Value(43.0), Value(1.0)})})); t188235->put(NM(177), listed({Value(900.0), Value(1500.0)})); t188235->put(NM(359), Value(1100.0)); t188235->put(NM(722), Value(1300.0)); t188235->put(NM(461), listed({listed({TX(12718), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2960}), listed({TX(12719), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12665), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2963}), listed({TX(1071), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2960}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12648), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); t188235->put(NM(1554), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); Value{t188235}; }), ({ Obj* t188238 = object(49); copyInto(t188238, mojave_79846); t188238->put(NM(91), TX(12831)); t188238->put(NM(761), Value(1.5)); t188238->put(NM(702), Value((G.RIVER_2950 + 5.4))); t188238->put(NM(96), Value(2400.0)); t188238->put(NM(739), Value(0.8)); t188238->put(NM(681), listed({Value(320.0), Value(460.0)})); t188238->put(NM(740), Value(1.6)); t188238->put(NM(130), Value(6.0)); t188238->put(NM(697), Value(50.0)); t188238->put(NM(698), Value(26.0)); t188238->put(NM(61), listed({Value(240.0), Value(1500.0)})); t188238->put(NM(707), Value(0.22)); t188238->put(NM(710), Value(20.0)); t188238->put(NM(578), Value(3.0)); t188238->put(NM(175), Value((G.RIVER_2950 + 4.5))); t188238->put(NM(628), Value((-0.5))); t188238->put(NM(701), made(SHAPE(1224), {Value(G.RIVER_2950)})); t188238->put(NM(620), G.BANK4_2958); t188238->put(NM(1633), TX(2100)); t188238->put(NM(192), get(G.SHAPE4_2957, NM(701), SITE(119094))); t188238->put(NM(733), Value(72.0)); t188238->put(NM(1088), TX(758)); t188238->put(NM(726), Value(false)); t188238->put(NM(342), Value(false)); t188238->put(NM(618), Value(false)); t188238->put(NM(727), Value(true)); t188238->put(NM(717), Value(array())); t188238->put(NM(530), listed({Value(50.0), Value(220.0)})); t188238->put(NM(1588), Value(0.0)); t188238->put(NM(1461), listed({Value(160.0), Value(100.0), Value(78.0)})); t188238->put(NM(1547), Value(true)); t188238->put(NM(359), Value(1000.0)); t188238->put(NM(722), Value(1500.0)); t188238->put(NM(640), listed({Value(178.0), Value(128.0), Value(98.0)})); t188238->put(NM(1066), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t188238->put(NM(1531), Value(0.0)); t188238->put(NM(619), listed({Value(164.0), Value(96.0), Value(74.0)})); t188238->put(NM(104), listed({Value(0.01), Value(60.0)})); t188238->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.08)})})); t188238->put(NM(552), Value(0.5)); t188238->put(NM(479), Value(0.0)); t188238->put(NM(1472), Value(0.1)); t188238->put(NM(1529), listed({Value(170.0), Value(150.0), Value(96.0)})); t188238->put(NM(1105), Value(function(w13101, "species", 1, {}, 2))); t188238->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.4)}), listed({TX(11642), Value(2.0)}), listed({TX(11643), Value(1.0)})})); t188238->put(NM(721), listed({listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)}), listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)})})); t188238->put(NM(461), listed({listed({TX(12834), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2960}), listed({TX(12645), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2963}), listed({TX(12705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12659), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2962}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2964})})); t188238->put(NM(1554), listed({listed({TX(12665), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2963})})); Value{t188238}; })});
}
// function 94868
Value w13260(const Call& c) { (void)c;   const Value c2_80835 = c.fn->held_()[0]; const Value x_80837 = c.fn->held_()[1]; const Value d_80833 = c.fn->held_()[2]; const double m3_80836 = num(c.fn->held_()[3]); const Value y_80838 = c.fn->held_()[4];  const Value t190952 = listOf(c[0]); Value a2_80844 = element(t190952, 0.0); Value b_80845 = element(t190952, 1.0); Value e_80846 = c[1]; 
return ({ const Value t190953 = c2_80835; const Value t190954 = element(t190953, (truthy(e_80846) ? TX(257) : TX(258))); ({ const Value t190955[] = {add(x_80837, Value(((num(a2_80844) * num(d_80833)) * m3_80836))), Value((num(y_80838) - (num(b_80845) * m3_80836)))}; call(t190954, t190953, t190955, uint32_t(2)); }); });
}
// function 94939
Value w13277(const Call& c) { (void)c;     Value v_80928 = c[0]; 
return Value((num(v_80928) * 0.5));
}
// ranger 95874
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81498 = c[0]; Value q2_81499 = c[1]; Value T6_81500 = c[2]; 
(void)({ const Value t192474[] = {K2_81498, q2_81499, Value((-4.6)), TX(186), Value(4.9), TX(2285)}; call(G.lying2_3009, undefined, t192474, uint32_t(6)); });
(void)({ const Value t192475[] = {K2_81498, q2_81499, Value(0.2), made(SHAPE(2005), {Value(1.0), Value(2.0), TX(12955), TX(12956), TX(12957), TX(1076)})}; call(G.one7_3004, undefined, t192475, uint32_t(4)); });
{ double e_81501 = 0.0;
for (; (e_81501 < 4.0); (e_81501 = (e_81501 + 1.0))) {
(void)({ const Value t192477[] = {K2_81498, q2_81499, Value((2.0 + (e_81501 * 0.9))), made(SHAPE(1978), {Value((-1.0)), Value((((e_81501 == 1.0) || (e_81501 == 3.0)) ? 0.7 : 1.0)), ((e_81501 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((e_81501 + 1.0))}; call(G.one7_3004, undefined, t192477, uint32_t(5)); });
} }
return undefined;
}
// balestack 95984
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81584 = c[0]; Value q2_81585 = c[1]; Value T6_81586 = c[2]; 
Value P15_81587 = f477(K2_81584, T6_81586, undefined); double n3_81588 = 5.0;
(void)({ const Value t192667 = T6_81586; ({ const Value t192668[] = {get(T6_81586, NM(7), SITE(121796)), get(T6_81586, NM(8), SITE(121797)), Value(4.0)}; invoke(t192667, NM(239), SITE(121798), t192668, uint32_t(3)); }); });
{ double r4_81589 = 0.0;
for (; (r4_81589 < 3.0); (r4_81589 = (r4_81589 + 1.0))) {
{ double e_81590 = 0.0;
for (; ({ double t192671 = e_81590; (t192671 < (n3_81588 - r4_81589)); }); (e_81590 = (e_81590 + 1.0))) {
(void)({ const Value t192672 = P15_81587; ({ const Value t192673[] = {Value(({ double t192674 = ((-4.0) + (e_81590 * 1.62)); (t192674 + (r4_81589 * 0.8)); })), Value((r4_81589 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t192675 = r4_81589; (t192675 + e_81590); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t192672, NM(476), SITE(121799), t192673, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t192676[] = {K2_81584}; call(G.snowy6_3002, undefined, t192676, uint32_t(1)); }))) {
(void)({ const Value t192677 = P15_81587; ({ const Value t192678[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t192679 = get(K2_81584, NM(207), SITE(121800)); ({ const Value t192680[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t192679, NM(193), SITE(121801), t192680, uint32_t(1)); }); }), Value(false)}; invoke(t192677, NM(562), SITE(121802), t192678, uint32_t(3)); }); });
}
return undefined;
}
// arc2 96449
Value f13445(double u_81891, double W9_81877, double vx_81879, double vy_81880) { Globals& G = *now_; 
return ({ const Value t193646[] = {Value(16.0), Value(function(w13446, "", 1, {Value(W9_81877), Value(u_81891), Value(vx_81879), Value(vy_81880)}, 2))}; call(G.ring2_3029, undefined, t193646, uint32_t(2)); });
}
// species 97139
Value w13485(const Call& c) { (void)c;     Value r4_82136 = c[0]; 
return (less(r4_82136, Value(0.34), 0) ? listed({TX(12809), Value(4.0), Value(9.0)}) : (less(r4_82136, Value(0.84), 0) ? listed({TX(12632), Value(1.0), Value(2.4)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// each 98022
Value w13596(const Call& c) { (void)c;     Value j_82594 = c[0]; 
return made(SHAPE(2027), {Value(true), Value((truthy(j_82594) ? 0.5 : 1.0))});
}
// function 99081
Value w13741(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83337 = c.fn->held_()[0]; const Value T6_83339 = c.fn->held_()[1]; const double W9_83345 = num(c.fn->held_()[2]); const Value m3_83344 = c.fn->held_()[3]; const Value PY_83342 = c.fn->held_()[4]; const Value i_83338 = c.fn->held_()[5];   
{ double j_83355 = 0.0;
for (; (j_83355 < 7.0); (j_83355 = (j_83355 + 1.0))) {
{
double a2_83356 = ((-0.6) + (j_83355 * 0.2));
Value P15_83357 = ({ const Value t196969[] = {K2_83337, ({ Value t196970 = get(T6_83339, NM(477), SITE(124442)); add(t196970, Value(((a2_83356 * W9_83345) * num(m3_83344)))); }), Value(({ Value t196976 = ({ const Value t196971[] = {({ const Value t196972 = get(K2_83337, NM(104), SITE(124443)); ({ const Value t196973[] = {add(get(i_83338, NM(103), SITE(124444)), Value((a2_83356 * W9_83345))), get(i_83338, NM(493), SITE(124445))}; invoke(t196972, NM(81), SITE(124446), t196973, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124447))}; call(PY_83342, undefined, t196971, uint32_t(2)); }); (num(t196976) - (((13.0 * (1.0 - (a2_83356 * a2_83356))) * (0.35 + (0.4 * num(({ const Value t196974 = T6_83339; ({ const Value t196975[] = {Value(j_83355)}; invoke(t196974, NM(61), SITE(124448), t196975, uint32_t(1)); }); }))))) * num(m3_83344))); })), Value(Jmax(num(m3_83344), 2.0)), get(T6_83339, NM(49), SITE(124449))}; call(G.pen4_2825, undefined, t196969, uint32_t(5)); });
(void)({ const Value t196977 = P15_83357; ({ const Value t196978[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t196979 = T6_83339; ({ const Value t196980[] = {({ Value t196982 = G.STRONG_3088; element(t196982, Jmod(num(({ double t196981 = (j_83355 * 2.0); add(Value(t196981), get(i_83338, NM(492), SITE(124450))); })), 9.0)); })}; invoke(t196979, NM(559), SITE(124451), t196980, uint32_t(1)); }); }), Value(false)}; invoke(t196977, NM(476), SITE(124452), t196978, uint32_t(6)); }); });
(void)({ const Value t196983 = P15_83357; ({ const Value t196984[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t196985 = T6_83339; ({ const Value t196986[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t196985, NM(559), SITE(124453), t196986, uint32_t(1)); }); })}; invoke(t196983, NM(349), SITE(124454), t196984, uint32_t(4)); }); });
(void)({ const Value t196987 = P15_83357; ({ const Value t196988[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t196989 = T6_83339; ({ const Value t196990[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t196989, NM(559), SITE(124455), t196990, uint32_t(1)); }); }), Value(false)}; invoke(t196987, NM(476), SITE(124456), t196988, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 99701
Value w13769(const Call& c) { (void)c;     Value __83542 = c[0]; Value e_83543 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83543) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83543) * 0.73))), Value(7.1)})});
}
// bank3 99816
Value w13778(const Call& c) { (void)c;     Value K2_83594 = c[0]; Value i_83595 = c[1]; Value T6_83596 = c[2]; Value w_83597 = c[3]; 
const Value t197773 = K2_83594; needObject(t197773); Value c2_83598 = get(t197773, NM(186), SITE(124929)); Value m3_83599 = get(T6_83596, NM(302), SITE(124930)); double n3_83600 = 8.0; Value low9_83602 = ({ const Value t197774 = global(NM(122), SITE(124931)); ({ const Value t197775[] = {made(SHAPE(6), {Value((n3_83600 + 1.0))}), Value(function(w13780, "", 2, {K2_83594, i_83595, T6_83596, w_83597, Value(n3_83600)}, 2))}; invoke(t197774, NM(123), SITE(124932), t197775, uint32_t(2)); }); });
if (({ Value t197778 = ({ const Value t197776 = global(NM(14), SITE(124933)); ({ Arr* t197777 = array(1); spread(t197777, low9_83602); const Value t197777r = invoke(t197776, NM(130), SITE(124934), t197777->a, uint32_t(t197777->n)); keep(t197777); t197777r; }); }); less(t197778, Value((0.35 * num(m3_83599))), 0); })) {
return undefined;
}
double l_83603 = (Jmax(0.0, num(element(low9_83602, 0.0))) / num(m3_83599)); double r4_83604 = (Jmax(0.0, num(element(low9_83602, n3_83600))) / num(m3_83599));
(void)({ const Value t197779 = c2_83598; invoke(t197779, NM(119), SITE(124935), nullptr, uint32_t(0)); });
(void)({ const Value t197780 = c2_83598; ({ const Value t197781[] = {Value(({ Value t197782 = get(T6_83596, NM(477), SITE(124936)); (num(t197782) - (num(w_83597) * num(m3_83599))); })), get(T6_83596, NM(8), SITE(124937))}; invoke(t197780, NM(326), SITE(124938), t197781, uint32_t(2)); }); });
(void)({ const Value t197783 = c2_83598; ({ const Value t197784[] = {({ Value t197785 = get(T6_83596, NM(477), SITE(124939)); add(t197785, Value((num(w_83597) * num(m3_83599)))); }), get(T6_83596, NM(8), SITE(124940))}; invoke(t197783, NM(276), SITE(124941), t197784, uint32_t(2)); }); });
(void)({ const Value t197786 = c2_83598; ({ const Value t197787[] = {({ Value t197788 = get(T6_83596, NM(477), SITE(124942)); add(t197788, Value((num(add(w_83597, Value((1.4 * (r4_83604 + 8.0))))) * num(m3_83599)))); }), ({ Value t197789 = get(T6_83596, NM(8), SITE(124943)); add(t197789, Value(((r4_83604 + 8.0) * num(m3_83599)))); })}; invoke(t197786, NM(276), SITE(124944), t197787, uint32_t(2)); }); });
{ double e_83608 = n3_83600;
for (; (e_83608 >= 0.0); (e_83608 = (e_83608 - 1.0))) {
(void)({ const Value t197791 = c2_83598; ({ const Value t197792[] = {({ Value t197794 = get(T6_83596, NM(477), SITE(124945)); add(t197794, Value((({ double t197793 = f13779(Value(e_83608), i_83595, w_83597, n3_83600); (t197793 - num(get(i_83595, NM(103), SITE(124946)))); }) * num(m3_83599)))); }), ({ Value t197796 = ({ Value t197795 = get(T6_83596, NM(8), SITE(124947)); add(t197795, Value(Jmax(0.0, num(element(low9_83602, e_83608))))); }); add(t197796, Value((8.0 * num(m3_83599)))); })}; invoke(t197791, NM(276), SITE(124948), t197792, uint32_t(2)); }); });
} }
(void)({ const Value t197797 = c2_83598; ({ const Value t197798[] = {Value(({ Value t197799 = get(T6_83596, NM(477), SITE(124949)); (num(t197799) - (num(add(w_83597, Value((1.4 * (l_83603 + 8.0))))) * num(m3_83599))); })), ({ Value t197800 = get(T6_83596, NM(8), SITE(124950)); add(t197800, Value(((l_83603 + 8.0) * num(m3_83599)))); })}; invoke(t197797, NM(276), SITE(124951), t197798, uint32_t(2)); }); });
(void)({ const Value t197801 = c2_83598; invoke(t197801, NM(277), SITE(124952), nullptr, uint32_t(0)); });
(void)({ const Value t197802 = get(T6_83596, NM(1405), SITE(124953)); set(c2_83598, NM(27), t197802, SITE(124954)); t197802; });
(void)({ const Value t197803 = c2_83598; invoke(t197803, NM(204), SITE(124955), nullptr, uint32_t(0)); });
(void)({ const Value t197806 = ({ const Value t197804 = K2_83594; ({ const Value t197805[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t197804, NM(555), SITE(124956), t197805, uint32_t(2)); }); }); set(c2_83598, NM(27), t197806, SITE(124957)); t197806; });
(void)({ const Value t197807 = c2_83598; invoke(t197807, NM(204), SITE(124958), nullptr, uint32_t(0)); });
return undefined;
}
// function 99866
Value w13801(const Call& c) { (void)c;   const Value K2_83642 = c.fn->held_()[0];  Value key7_83660 = c[0]; Value x_83661 = c[1]; Value y_83662 = c[2]; Value m3_83663 = c[3]; Value box11_83664 = c[4]; Value paint4_83665 = c[5]; Value mk_83666 = c[6]; 
return ({ const Value t197898 = K2_83642; ({ const Value t197899[] = {key7_83660, x_83661, y_83662, m3_83663, box11_83664, Value(function(w13802, "", 2, {paint4_83665}, 2)), mk_83666}; invoke(t197898, NM(400), SITE(125033), t197899, uint32_t(7)); }); });
}
// function 100190
Value w13841(const Call& c) { (void)c;   const Value P15_83782 = c.fn->held_()[0]; const Value K2_83784 = c.fn->held_()[1]; const Value S44_83781 = c.fn->held_()[2]; const Value mat5_83783 = c.fn->held_()[3];   
(void)({ const Value t198294 = P15_83782; ({ const Value t198295[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t198296 = K2_83784; ({ const Value t198297[] = {({ const Value t198298 = K2_83784; ({ const Value t198299[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t198300 = (num(get(K2_83784, NM(502), SITE(125262))) * 5.0); add(Value(t198300), get(S44_83781, NM(495), SITE(125263))); }))))))}; invoke(t198298, NM(556), SITE(125264), t198299, uint32_t(3)); }); }), Value(0.9)}; invoke(t198296, NM(555), SITE(125265), t198297, uint32_t(2)); }); }), Value(false)}; invoke(t198294, NM(476), SITE(125266), t198295, uint32_t(6)); }); });
{ double e_83785 = 0.0;
for (; (e_83785 < 6.0); (e_83785 = (e_83785 + 1.0))) {
(void)({ const Value t198302 = P15_83782; ({ const Value t198303[] = {listed({listed({Value(((-0.75) + (e_83785 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_83785 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83785 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83785 * 0.26))), Value(0.84)})}), ({ const Value t198304[] = {(truthy(double(i32(num(get(S44_83781, NM(495), SITE(125267)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_83783, undefined, t198304, uint32_t(1)); }), get(S44_83781, NM(34), SITE(125268))}; invoke(t198302, NM(562), SITE(125269), t198303, uint32_t(3)); }); });
} }
return undefined;
}
// box 100568
Value w13888(const Call& c) { (void)c; Value self = c.self;    Value a2_83937 = c[0]; Value b_83938 = c[1]; Value w_83939 = c[2]; Value h4_83940 = c[3]; Value f3_83941 = c[4]; Value s2_83942 = c[5]; 
(void)({ const Value t198753 = self; ({ const Value t198754[] = {listed({listed({a2_83937, b_83938}), listed({add(a2_83937, w_83939), b_83938}), listed({add(a2_83937, w_83939), add(b_83938, h4_83940)}), listed({a2_83937, add(b_83938, h4_83940)})}), f3_83941, s2_83942}; invoke(t198753, NM(562), SITE(125533), t198754, uint32_t(3)); }); });
return undefined;
}
// function 102512
Value w14033(const Call& c) { (void)c;   const Value K2_84978 = c.fn->held_()[0]; const Value q2_84979 = c.fn->held_()[1];  Value X_84987 = c[0]; 
return ({ const Value t201468 = get(K2_84978, NM(104), SITE(127163)); ({ const Value t201469[] = {X_84987, get(q2_84979, NM(493), SITE(127164))}; invoke(t201468, NM(81), SITE(127165), t201469, uint32_t(2)); }); });
}
// oilpalm 103288
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85358 = c[0]; 
Value bark2_85359 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85360 = listed({bark2_85359});
{ double i_85362 = 0.0;
for (; (i_85362 < 13.0); (i_85362 = (i_85362 + 1.0))) {
{
double u_85363 = (i_85362 / 12.0); Value a2_85364 = ({ Value t202485 = ({ const Value t202483[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85363)}; call(G.mix3_265, undefined, t202483, uint32_t(3)); }); add(t202485, Value((0.1 * (num(({ const Value t202484[] = {s2_85358, Value(i_85362)}; call(G.hash_268, undefined, t202484, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202486 = m3_85360; ({ const Value t202487[] = {({ const Value t202488[] = {Value(0.0), Value(0.48), a2_85364, Value((0.5 + (0.08 * num(({ const Value t202489[] = {s2_85358, Value(i_85362), Value(2.0)}; call(G.hash_268, undefined, t202489, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85364)))))), Value(0.055), Value(4.0)}; call(G.frond_3188, undefined, t202488, uint32_t(7)); })}; invoke(t202486, NM(2), SITE(127913), t202487, uint32_t(1)); }); });
}
} }
Value g_85361 = ({ const Value t202490[] = {m3_85360}; call(G.many3_3183, undefined, t202490, uint32_t(1)); });
(void)({ const Value t202491 = bark2_85359; set(g_85361, NM(52), t202491, SITE(127914)); t202491; });
(void)({ const double t202492 = 14.0; set(g_85361, NM(56), Value(t202492), SITE(127915)); t202492; });
(void)({ const Value t202493 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85361, NM(57), t202493, SITE(127916)); t202493; });
return g_85361;
}
// palmmill 104443
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85827 = c[0]; Value i_85828 = c[1]; Value T6_85829 = c[2]; 
Value P15_85830 = ({ const Value t203866[] = {K2_85827, T6_85829, Value((less(({ const Value t203867 = T6_85829; ({ const Value t203868[] = {Value(1.0)}; invoke(t203867, NM(61), SITE(128693), t203868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3254, undefined, t203866, uint32_t(3)); }); const Value t203869 = K2_85827; needObject(t203869); Value c2_85831 = get(t203869, NM(186), SITE(128694)); Value L5_85832 = get(t203869, NM(207), SITE(128695)); Value time_85833 = get(t203869, NM(502), SITE(128696)); const Value t203870 = T6_85829; needObject(t203870); Value r4_85834 = get(t203870, NM(61), SITE(128697)); Value tin_85835 = ({ const Value t203871 = T6_85829; ({ const Value t203872[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t203871, NM(559), SITE(128698), t203872, uint32_t(1)); }); }); Value blue2_85836 = ({ const Value t203873 = T6_85829; ({ const Value t203874[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t203873, NM(559), SITE(128699), t203874, uint32_t(1)); }); });
(void)({ const Value t203875 = P15_85830; ({ const Value t203876[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_85835}; invoke(t203875, NM(476), SITE(128700), t203876, uint32_t(5)); }); });
(void)({ const Value t203877 = P15_85830; ({ const Value t203878[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_85836}; invoke(t203877, NM(562), SITE(128701), t203878, uint32_t(2)); }); });
(void)({ const Value t203879 = P15_85830; ({ const Value t203880[] = {({ const Value t203881 = global(NM(122), SITE(128702)); ({ const Value t203882[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14148, "", 2, {}, 2))}; invoke(t203881, NM(123), SITE(128703), t203882, uint32_t(2)); }); }), ({ const Value t203883[] = {K2_85827, Value(0.13)}; call(G.shade7_3255, undefined, t203883, uint32_t(2)); }), Value(0.6)}; invoke(t203879, NM(210), SITE(128704), t203880, uint32_t(3)); }); });
(void)({ const Value t203884 = P15_85830; ({ const Value t203885[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t203886[] = {K2_85827, Value(0.55)}; call(G.shade7_3255, undefined, t203886, uint32_t(2)); })}; invoke(t203884, NM(476), SITE(128705), t203885, uint32_t(5)); }); });
(void)({ const Value t203887 = P15_85830; ({ const Value t203888[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_85835}; invoke(t203887, NM(476), SITE(128706), t203888, uint32_t(5)); }); });
(void)({ const Value t203889 = P15_85830; ({ const Value t203890[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_85836}; invoke(t203889, NM(562), SITE(128707), t203890, uint32_t(2)); }); });
{ double e_85839 = 0.0;
for (; (e_85839 < 3.0); (e_85839 = (e_85839 + 1.0))) {
{
double a2_85840 = (17.0 + (e_85839 * 7.0));
(void)({ const Value t203892 = P15_85830; ({ const Value t203893[] = {Value(a2_85840), Value(0.0), Value(5.8), Value(8.4), ({ const Value t203894 = T6_85829; ({ const Value t203895[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203894, NM(559), SITE(128708), t203895, uint32_t(1)); }); })}; invoke(t203892, NM(476), SITE(128709), t203893, uint32_t(5)); }); });
(void)({ const Value t203896 = P15_85830; ({ const Value t203897[] = {listed({listed({Value(a2_85840), Value(8.4)}), listed({Value((a2_85840 + 0.4)), Value(9.7), Value((a2_85840 + 2.9)), Value(9.8)}), listed({Value((a2_85840 + 5.4)), Value(9.7), Value((a2_85840 + 5.8)), Value(8.4)})}), ({ const Value t203898 = T6_85829; ({ const Value t203899[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203898, NM(559), SITE(128710), t203899, uint32_t(1)); }); })}; invoke(t203896, NM(747), SITE(128711), t203897, uint32_t(2)); }); });
(void)({ const Value t203900 = P15_85830; ({ const Value t203901[] = {listed({listed({listed({Value((a2_85840 + 1.0)), Value(0.0)}), listed({Value((a2_85840 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_85840 + 1.6)), Value(0.0)}), listed({Value((a2_85840 + 1.6)), Value(8.4)})})}), ({ const Value t203902[] = {K2_85827, Value(0.25)}; call(G.shade7_3255, undefined, t203902, uint32_t(2)); }), Value(0.7)}; invoke(t203900, NM(210), SITE(128712), t203901, uint32_t(3)); }); });
}
} }
for (Walk t203903(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t203903.next();) { const Value t203904 = listOf(t203903.now()); Value a2_85841 = element(t203904, 0.0); Value h4_85842 = element(t203904, 1.0);
{
(void)({ const Value t203905 = P15_85830; ({ const Value t203906[] = {a2_85841, Value(8.0), Value(1.4), Value((num(h4_85842) - 8.0)), ({ const Value t203907 = T6_85829; ({ const Value t203908[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t203907, NM(559), SITE(128713), t203908, uint32_t(1)); }); })}; invoke(t203905, NM(476), SITE(128714), t203906, uint32_t(5)); }); });
{ double e_85843 = 0.0;
for (; (e_85843 < 8.0); (e_85843 = (e_85843 + 1.0))) {
{
Value u_85844 = f417(time_85833, 0.07, e_85843, Value(8.0), a2_85841);
(void)({ Value t203919 = ({ const Value t203910 = P15_85830; ({ const Value t203911[] = {({ Value t203912 = add(a2_85841, Value(0.7)); add(t203912, Value(((16.0 * num(u_85844)) * num(u_85844)))); })}; invoke(t203910, NM(477), SITE(128715), t203911, uint32_t(1)); }); }); Value t203920 = ({ const Value t203913 = P15_85830; ({ const Value t203914[] = {({ Value t203915 = add(h4_85842, Value(0.6)); add(t203915, Value((13.0 * num(u_85844)))); })}; invoke(t203913, NM(560), SITE(128716), t203914, uint32_t(1)); }); }); double t203921 = ({ double t203916 = (1.0 + (4.4 * num(u_85844))); (t203916 * num(get(T6_85829, NM(302), SITE(128717)))); }); Value t203922 = ({ const Value t203917 = K2_85827; ({ const Value t203918[] = {get(L5_85832, NM(579), SITE(128718)), (less(a2_85841, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3250), Value(0.4)}; invoke(t203917, NM(556), SITE(128719), t203918, uint32_t(3)); }); }); double t203923 = (0.5 * (1.0 - num(u_85844))); f425(c2_85831, t203919, t203920, t203921, t203922, Value(t203923), Value(e_85843)); });
}
} }
}
}
(void)({ const Value t203924 = P15_85830; ({ const Value t203925[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t203926 = T6_85829; ({ const Value t203927[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t203926, NM(559), SITE(128720), t203927, uint32_t(1)); }); }), Value(false)}; invoke(t203924, NM(562), SITE(128721), t203925, uint32_t(3)); }); });
{ double e_85845 = 0.0;
for (; (e_85845 < 26.0); (e_85845 = (e_85845 + 1.0))) {
(void)({ const Value t203929 = P15_85830; ({ const Value t203930[] = {Value(((-42.0) + (e_85845 * 0.55))), Value(({ double t203933 = (0.4 + ({ double t203931 = (Jmod(e_85845, 3.0) * 1.05); (t203931 * std::sin((((e_85845 + 0.5) / 26.0) * M_PI))); })); (t203933 + (0.3 * num(({ const Value t203932[] = {Value((20.0 + e_85845))}; call(r4_85834, undefined, t203932, uint32_t(1)); })))); })), Value(0.55), ({ const Value t203934 = T6_85829; ({ const Value t203935[] = {({ Value t203936 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t203936, Jmod(e_85845, 3.0)); })}; invoke(t203934, NM(559), SITE(128722), t203935, uint32_t(1)); }); }), Value(less(get(T6_85829, NM(302), SITE(128723)), Value(3.0), 1))}; invoke(t203929, NM(349), SITE(128724), t203930, uint32_t(5)); }); });
} }
(void)({ const Value t203937 = K2_85827; ({ const Value t203938[] = {made(SHAPE(2078), {TX(2194), get(i_85828, NM(492), SITE(128725)), ({ Value t203939 = get(i_85828, NM(103), SITE(128726)); add(t203939, Value((num(get(P15_85830, NM(370), SITE(128727))) * (-50.0)))); }), get(P15_85830, NM(370), SITE(128728)), Value(0.0), Value(8.3), TX(13134), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85828, NM(493), SITE(128729))) - 2.0)), Value(function(w14149, "", 1, {K2_85827, i_85828}, 2))}; invoke(t203937, NM(1596), SITE(128730), t203938, uint32_t(3)); }); });
if (less(get(L5_85832, NM(65), SITE(128731)), Value(0.01), 1)) {
(void)({ const Value t203940[] = {K2_85827, P15_85830, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3234, undefined, t203940, uint32_t(6)); });
}
return undefined;
}
// tapper 104841
Value w14176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86114 = c[0]; Value q2_86115 = c[1]; Value T6_86116 = c[2]; 
Value f3_86117 = get(T6_86116, NM(204), SITE(129218)); const Value t204716 = K2_86114; needObject(t204716); Value L5_86118 = get(t204716, NM(207), SITE(129219)); const Value t204718 = listOf(({ const Value t204717[] = {K2_86114, get(q2_86115, NM(103), SITE(129220)), get(q2_86115, NM(493), SITE(129221))}; call(G.foot4_3225, undefined, t204717, uint32_t(3)); })); Value x_86119 = element(t204718, 0.0); Value y_86120 = element(t204718, 1.0); Value m3_86121 = element(t204718, 2.0); Value P15_86122 = ({ const Value t204719[] = {K2_86114, x_86119, y_86120, m3_86121, get(T6_86116, NM(190), SITE(129222))}; call(G.pen5_3174, undefined, t204719, uint32_t(5)); });
(void)({ const Value t204720 = K2_86114; ({ const Value t204721[] = {get(q2_86115, NM(103), SITE(129223)), get(q2_86115, NM(493), SITE(129224)), ({ Obj* t204722 = object(4); copyInto(t204722, ({ const Value t204723 = K2_86114; ({ const Value t204724[] = {get(q2_86115, NM(495), SITE(129225))}; invoke(t204723, NM(631), SITE(129226), t204724, uint32_t(1)); }); })); t204722->put(NM(361), TX(1076)); t204722->put(NM(370), Value(1.0)); t204722->put(NM(297), Value(1.0)); Value{t204722}; })}; invoke(t204720, NM(505), SITE(129227), t204721, uint32_t(3)); }); });
(void)({ const Value t204725 = P15_86122; ({ const Value t204726[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t204727[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86117, undefined, t204727, uint32_t(1)); })}; invoke(t204725, NM(562), SITE(129228), t204726, uint32_t(2)); }); });
(void)({ const Value t204728 = P15_86122; ({ const Value t204729[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t204730[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86117, undefined, t204730, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_86121))))}; invoke(t204728, NM(210), SITE(129229), t204729, uint32_t(3)); }); });
{ double e_86123 = 0.0;
for (; (e_86123 < 6.0); (e_86123 = (e_86123 + 1.0))) {
(void)({ const Value t204732 = P15_86122; ({ const Value t204733[] = {Value(((-1.7) + (e_86123 * 1.0))), Value(({ double t204736 = (9.9 + (1.5 * std::sin((((e_86123 + 0.5) / 6.0) * M_PI)))); (t204736 + (0.4 * num(({ const Value t204734 = T6_86116; ({ const Value t204735[] = {Value((20.0 + e_86123))}; invoke(t204734, NM(61), SITE(129230), t204735, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t204737 = T6_86116; ({ const Value t204738[] = {Value((30.0 + e_86123))}; invoke(t204737, NM(61), SITE(129231), t204738, uint32_t(1)); }); }))))), ({ const Value t204739[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_86117, undefined, t204739, uint32_t(1)); }), Value(false)}; invoke(t204732, NM(349), SITE(129232), t204733, uint32_t(5)); }); });
} }
(void)({ const Value t204740 = P15_86122; ({ const Value t204741[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t204742[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_86117, undefined, t204742, uint32_t(1)); }), Value(1.4)}; invoke(t204740, NM(210), SITE(129233), t204741, uint32_t(3)); }); });
(void)({ const Value t204743 = P15_86122; ({ const Value t204744[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t204745[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_86117, undefined, t204745, uint32_t(1)); })}; invoke(t204743, NM(476), SITE(129234), t204744, uint32_t(5)); }); });
(void)({ const Value t204746 = P15_86122; ({ const Value t204747[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t204748[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_86117, undefined, t204748, uint32_t(1)); })}; invoke(t204746, NM(562), SITE(129235), t204747, uint32_t(2)); }); });
if (less(({ const Value t204749 = T6_86116; ({ const Value t204750[] = {Value(1.0)}; invoke(t204749, NM(61), SITE(129236), t204750, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204751 = K2_86114; ({ const Value t204752[] = {made(SHAPE(520), {TX(1614), Value((num(get(q2_86115, NM(103), SITE(129237))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t204754 = G.BIKES_3237; element(t204754, ({ double t204753 = Jmod(num(get(q2_86115, NM(495), SITE(129238))), 7.0); (t204753 + ((Jmod(num(get(q2_86115, NM(495), SITE(129239))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86115, NM(493), SITE(129240)), ({ const Value t204755[] = {K2_86114, q2_86115}; call(G.verge3_3278, undefined, t204755, uint32_t(2)); })}; invoke(t204751, NM(1596), SITE(129241), t204752, uint32_t(3)); }); });
}
if (less(get(L5_86118, NM(65), SITE(129242)), Value(0.01), 1)) {
{
(void)({ const Value t204756[] = {K2_86114, ({ const Value t204757 = P15_86122; ({ const Value t204758[] = {Value(0.55)}; invoke(t204757, NM(477), SITE(129243), t204758, uint32_t(1)); }); }), ({ const Value t204759 = P15_86122; ({ const Value t204760[] = {Value(1.3)}; invoke(t204759, NM(560), SITE(129244), t204760, uint32_t(1)); }); }), Value((1.9 * num(m3_86121))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_86118, NM(65), SITE(129245)))))}; call(G.glow3_3175, undefined, t204756, uint32_t(6)); });
(void)({ const Value t204761[] = {K2_86114, P15_86122, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t204761, uint32_t(6)); });
}
}
return undefined;
}
// bunch 104871
Value f14180(double a2_86140, double b_86141, double e_86142, Value q2_86135, Value P15_86137, Value f3_86138, Value T6_86136) { Globals& G = *now_; 
Value l_86143 = Value(array());
{ double k_86144 = 0.0;
for (; (k_86144 < 11.0); (k_86144 = (k_86144 + 1.0))) {
{
double g_86145 = ({ double t204815 = (k_86144 / 11.0); (t204815 * G.TAU42_3249); }); double R6_86146 = ({ double t204817 = (truthy(double(i32(k_86144) & i32(1.0))) ? 0.25 : 0.2); (t204817 * (1.0 + (0.2 * num(({ const Value t204816[] = {get(q2_86135, NM(495), SITE(129285)), Value(e_86142), Value(k_86144)}; call(G.hash_268, undefined, t204816, uint32_t(3)); }))))); });
(void)({ const Value t204818 = l_86143; ({ const Value t204819[] = {listed({Value((a2_86140 + ((std::cos(g_86145) * R6_86146) * 1.1))), Value((b_86141 + (std::sin(g_86145) * R6_86146)))})}; invoke(t204818, NM(2), SITE(129286), t204819, uint32_t(1)); }); });
}
} }
(void)({ const Value t204820 = P15_86137; ({ const Value t204821[] = {l_86143, ({ const Value t204822[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86142, 3.0))}; call(f3_86138, undefined, t204822, uint32_t(1)); }), Value(less(get(T6_86136, NM(302), SITE(129287)), Value(6.0), 1))}; invoke(t204820, NM(562), SITE(129288), t204821, uint32_t(3)); }); });
return undefined;
}
// viewstalls 105756
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86525 = c[0]; Value i_86526 = c[1]; Value T6_86527 = c[2]; 
const Value t205720 = T6_86527; needObject(t205720); Value r4_86528 = get(t205720, NM(61), SITE(129794)); Value P15_86529 = ({ const Value t205721[] = {K2_86525, T6_86527, ({ const Value t205722[] = {T6_86527}; call(G.flip2_3293, undefined, t205722, uint32_t(1)); })}; call(G.P02_3290, undefined, t205721, uint32_t(3)); }); Value wood5_86530 = ({ const Value t205723 = T6_86527; ({ const Value t205724[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t205723, NM(559), SITE(129795), t205724, uint32_t(1)); }); });
{ double e_86531 = 0.0;
for (; (e_86531 < 4.0); (e_86531 = (e_86531 + 1.0))) {
{
double a2_86532 = ((-20.0) + (e_86531 * 7.0)); Value q2_86533 = ({ const Value t205726 = T6_86527; ({ const Value t205727[] = {({ Value t205729 = G.STRONG_3088; element(t205729, Jmod(num(({ double t205728 = (e_86531 * 2.0); add(Value(t205728), get(i_86526, NM(492), SITE(129796))); })), 9.0)); })}; invoke(t205726, NM(559), SITE(129797), t205727, uint32_t(1)); }); });
(void)({ const Value t205730 = P15_86529; ({ const Value t205731[] = {listed({listed({listed({Value(a2_86532), Value(0.0)}), listed({Value(a2_86532), Value(2.7)})}), listed({listed({Value((a2_86532 + 5.4)), Value(0.0)}), listed({Value((a2_86532 + 5.4)), Value(2.5)})})}), wood5_86530, Value(Jmax(1.1, (0.14 * num(get(T6_86527, NM(302), SITE(129798))))))}; invoke(t205730, NM(210), SITE(129799), t205731, uint32_t(3)); }); });
(void)({ const Value t205732 = P15_86529; ({ const Value t205733[] = {listed({listed({Value((a2_86532 - 0.5)), Value(2.6)}), listed({Value((a2_86532 - 0.1)), Value(3.1)}), listed({Value((a2_86532 + 5.6)), Value(2.9)}), listed({Value((a2_86532 + 6.0)), Value(2.4)})}), ({ const Value t205734 = T6_86527; ({ const Value t205735[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t205734, NM(559), SITE(129800), t205735, uint32_t(1)); }); })}; invoke(t205732, NM(562), SITE(129801), t205733, uint32_t(2)); }); });
{ double k_86534 = 0.0;
for (; (k_86534 < 5.0); (k_86534 = (k_86534 + 1.0))) {
(void)({ const Value t205737 = P15_86529; ({ const Value t205738[] = {Value(((a2_86532 + 0.3) + k_86534)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t205739 = T6_86527; ({ const Value t205740[] = {({ Value t205743 = G.STRONG_3088; element(t205743, Jmod(num(({ double t205742 = ({ double t205741 = e_86531; (t205741 + k_86534); }); add(Value(t205742), get(i_86526, NM(492), SITE(129802))); })), 9.0)); })}; invoke(t205739, NM(559), SITE(129803), t205740, uint32_t(1)); }); }), Value(less(get(T6_86527, NM(302), SITE(129804)), Value(4.0), 1))}; invoke(t205737, NM(476), SITE(129805), t205738, uint32_t(6)); }); });
} }
(void)({ const Value t205744 = P15_86529; ({ const Value t205745[] = {Value((a2_86532 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86530}; invoke(t205744, NM(476), SITE(129806), t205745, uint32_t(5)); }); });
{ double k_86535 = 0.0;
for (; (k_86535 < 6.0); (k_86535 = (k_86535 + 1.0))) {
(void)({ const Value t205747 = P15_86529; ({ const Value t205748[] = {listed({listed({Value(((a2_86532 + 0.4) + (k_86535 * 0.8))), Value(0.9)}), listed({Value(((a2_86532 + 0.5) + (k_86535 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t205749[] = {Value(({ double t205750 = k_86535; (t205750 + (e_86531 * 7.0)); }))}; call(r4_86528, undefined, t205749, uint32_t(1)); })))))}), listed({Value(((a2_86532 + 0.8) + (k_86535 * 0.8))), Value(0.9)})}), ({ const Value t205751 = T6_86527; ({ const Value t205752[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t205751, NM(559), SITE(129807), t205752, uint32_t(1)); }); }), Value(false)}; invoke(t205747, NM(562), SITE(129808), t205748, uint32_t(3)); }); });
} }
if (less(({ const Value t205753[] = {K2_86525, ({ Value t205754 = get(i_86526, NM(492), SITE(129809)); add(t205754, Value(e_86531)); })}; call(G.day10_3080, undefined, t205753, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t205755 = K2_86525; ({ const Value t205756[] = {({ Value t205757 = get(i_86526, NM(103), SITE(129810)); add(t205757, Value((num(get(P15_86529, NM(370), SITE(129811))) * (a2_86532 + 2.6)))); }), Value((num(get(i_86526, NM(493), SITE(129812))) - 0.8)), ({ Obj* t205758 = object(3); copyInto(t205758, ({ const Value t205759 = K2_86525; ({ const Value t205760[] = {({ Value t205761 = get(i_86526, NM(492), SITE(129813)); add(t205761, Value(e_86531)); })}; invoke(t205759, NM(631), SITE(129814), t205760, uint32_t(1)); }); })); t205758->put(NM(361), (truthy(double(i32(e_86531) & i32(1.0))) ? TX(1413) : TX(500))); t205758->put(NM(370), Value((truthy(double(i32(e_86531) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t205758}; })}; invoke(t205755, NM(505), SITE(129815), t205756, uint32_t(3)); }); });
}
(void)({ q2_86533; undefined; });
}
} }
(void)({ const Value t205762 = P15_86529; ({ const Value t205763[] = {({ Arr* t205764 = array(3); t205764->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t205764->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t205764, ({ const Value t205765 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t205766[] = {Value(function(w14241, "", 1, {}, 2))}; invoke(t205765, NM(16), SITE(129816), t205766, uint32_t(1)); }); })); Value{t205764}; }), ({ const Value t205767 = T6_86527; ({ const Value t205768[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t205767, NM(559), SITE(129817), t205768, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86527, NM(302), SITE(129818))))))}; invoke(t205762, NM(210), SITE(129819), t205763, uint32_t(3)); }); });
(void)({ const Value t205769 = P15_86529; ({ const Value t205770[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t205771 = T6_86527; ({ const Value t205772[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t205771, NM(559), SITE(129820), t205772, uint32_t(1)); }); })}; invoke(t205769, NM(476), SITE(129821), t205770, uint32_t(5)); }); });
(void)({ const Value t205773 = P15_86529; ({ const Value t205774[] = {TX(13189), Value(21.5), Value(2.3), Value(0.9), ({ const Value t205775 = K2_86525; ({ const Value t205776[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t205775, NM(555), SITE(129822), t205776, uint32_t(2)); }); })}; invoke(t205773, NM(39), SITE(129823), t205774, uint32_t(5)); }); });
(void)({ const Value t205777 = P15_86529; ({ const Value t205778[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86530, Value(1.4)}; invoke(t205777, NM(210), SITE(129824), t205778, uint32_t(3)); }); });
if (less(({ const Value t205779[] = {K2_86525, get(i_86526, NM(492), SITE(129825))}; call(G.day10_3080, undefined, t205779, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205780 = K2_86525; ({ const Value t205781[] = {({ Value t205782 = get(i_86526, NM(103), SITE(129826)); add(t205782, Value((num(get(P15_86529, NM(370), SITE(129827))) * 12.0))); }), Value((num(get(i_86526, NM(493), SITE(129828))) - 0.6)), ({ Obj* t205783 = object(3); copyInto(t205783, ({ const Value t205784 = K2_86525; ({ const Value t205785[] = {add(get(i_86526, NM(492), SITE(129829)), Value(11.0))}; invoke(t205784, NM(631), SITE(129830), t205785, uint32_t(1)); }); })); t205783->put(NM(84), TX(1075)); t205783->put(NM(370), get(P15_86529, NM(370), SITE(129831))); Value{t205783}; })}; invoke(t205780, NM(505), SITE(129832), t205781, uint32_t(3)); }); });
(void)({ const Value t205786 = K2_86525; ({ const Value t205787[] = {({ Value t205788 = get(i_86526, NM(103), SITE(129833)); add(t205788, Value((num(get(P15_86529, NM(370), SITE(129834))) * 13.4))); }), Value((num(get(i_86526, NM(493), SITE(129835))) - 0.6)), ({ Obj* t205789 = object(2); copyInto(t205789, ({ const Value t205790 = K2_86525; ({ const Value t205791[] = {add(get(i_86526, NM(492), SITE(129836)), Value(12.0))}; invoke(t205790, NM(631), SITE(129837), t205791, uint32_t(1)); }); })); t205789->put(NM(370), get(P15_86529, NM(370), SITE(129838))); Value{t205789}; })}; invoke(t205786, NM(505), SITE(129839), t205787, uint32_t(3)); }); });
}
}
return undefined;
}
// species 107060
Value w14361(const Call& c) { (void)c;     Value r4_87209 = c[0]; 
return (less(r4_87209, Value(0.34), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87209, Value(0.62), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : (less(r4_87209, Value(0.8), 0) ? listed({TX(13092), Value(6.0), Value(11.0)}) : listed({TX(2228), Value(3.0), Value(5.0)}))));
}
// dry 107184
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value d_87212 = c[0]; 
return Value(((0.22 * num(({ const Value t207550[] = {d_87212}; call(G.capeGreen_3344, undefined, t207550, uint32_t(1)); }))) - 0.06));
}
// to2 107756
Value f14384(Value n3_87239, Value dry6_87240, double u_87241, Value l_87237, Value g_87236) { Globals& G = *now_; if (missing(u_87241)) u_87241 = 1.0; 
if (truthy(element(l_87237, n3_87239))) {
(void)({ const Value t207571 = ({ const Value t207570[] = {element(l_87237, n3_87239), dry6_87240, Value(((1.0 - num(g_87236)) * u_87241))}; call(G.rgb8_3325, undefined, t207570, uint32_t(3)); }); put(l_87237, n3_87239, t207571); t207571; });
}
return undefined;
}
// lorry 108019
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87339 = c[0]; 
const Value t207935 = S44_87339; needObject(t207935); Value K2_87340 = get(t207935, NM(1195), SITE(131088)); Value P15_87341 = get(t207935, NM(876), SITE(131089));
(void)({ const Value t207936 = K2_87340; ({ const Value t207937[] = {made(SHAPE(520), {TX(1735), get(S44_87339, NM(477), SITE(131090)), Value((less(({ const Value t207938 = S44_87339; ({ const Value t207939[] = {Value(4.0)}; invoke(t207938, NM(61), SITE(131091), t207939, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t207940 = listed({TX(13121), TX(13217), TX(13132)}); element(t207940, Jmod(num(get(S44_87339, NM(495), SITE(131092))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87339, NM(493), SITE(131093)), get(get(K2_87340, NM(500), SITE(131094)), NM(42), SITE(131095))}; invoke(t207936, NM(1596), SITE(131096), t207937, uint32_t(3)); }); });
double d_87342 = (less(({ const Value t207941 = S44_87339; ({ const Value t207942[] = {Value(4.0)}; invoke(t207941, NM(61), SITE(131097), t207942, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t207943 = S44_87339; ({ const Value t207944[] = {Value(function(w14419, "", 0, {S44_87339, Value(d_87342)}, 2))}; invoke(t207943, NM(233), SITE(131098), t207944, uint32_t(1)); }); });
(void)({ const Value t207945[] = {S44_87339, listed({Value((d_87342 * 1.6))})}; call(G.buyers2_3359, undefined, t207945, uint32_t(2)); });
(void)({ P15_87341; undefined; });
return undefined;
}
// snow 108382
Value w14484(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 109147
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87615 = c[0]; 
Value t_87616 = ({ const Value t208467 = get(K2_87615, NM(450), SITE(131361)); ({ const Value t208468[] = {Value(function(w14509, "", 1, {K2_87615}, 2))}; invoke(t208467, NM(208), SITE(131362), t208468, uint32_t(1)); }); }); Value look7_87617 = ({ const Value t208473 = t_87616; !truthy(t208473) ? t208473 : get(({ Value t208472 = get(K2_87615, NM(646), SITE(131363)); element(t208472, get(({ const Value t208469 = get(K2_87615, NM(500), SITE(131364)); ({ const Value t208470[] = {Value((num(({ Value t208471 = get(t_87616, NM(103), SITE(131365)); add(t208471, get(t_87616, NM(101), SITE(131366))); })) / 2.0))}; invoke(t208469, NM(480), SITE(131367), t208470, uint32_t(1)); }); }), NM(199), SITE(131368))); }), NM(256), SITE(131369)); });
if (truthy(({ const Value t208474 = t_87616; !truthy(t208474) ? t208474 : Value(!equal(look7_87617, TX(53))); }))) {
(void)({ const Value t208475[] = {K2_87615, Value((equal(look7_87617, TX(601)) ? 0.34 : (truthy(look7_87617) ? 0.92 : 0.6)))}; call(G.stalls_3372, undefined, t208475, uint32_t(2)); });
}
return undefined;
}
// liveoak 109238
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87692 = c[0]; 
Value m3_87693 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_87695 = 0.0;
for (; (i_87695 < 7.0); (i_87695 = (i_87695 + 1.0))) {
{
double u_87696 = (((i_87695 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208588 = m3_87693; ({ const Value t208589[] = {({ const Value t208590[] = {Value(({ double t208591 = (num(s2_87692) * 13.0); (t208591 + i_87695); })), Value((u_87696 * 0.56)), Value(((0.6 - ((0.1 * u_87696) * u_87696)) + (0.06 * num(({ const Value t208592[] = {s2_87692, Value(i_87695)}; call(G.hash_268, undefined, t208592, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t208590, uint32_t(7)); })}; invoke(t208588, NM(2), SITE(131471), t208589, uint32_t(1)); }); });
}
} }
(void)({ const Value t208593 = m3_87693; ({ const Value t208594[] = {({ const Value t208595[] = {s2_87692, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t208595, uint32_t(7)); })}; invoke(t208593, NM(2), SITE(131472), t208594, uint32_t(1)); }); });
{ double i_87697 = 0.0;
for (; (i_87697 < 13.0); (i_87697 = (i_87697 + 1.0))) {
{
double x_87698 = ({ double t208598 = ((((i_87697 / 12.0) * 2.0) - 1.0) * 0.62); (t208598 + (0.04 * (num(({ const Value t208597[] = {s2_87692, Value(i_87697), Value(8.0)}; call(G.hash_268, undefined, t208597, uint32_t(3)); })) - 0.5))); }); double y_87699 = (0.5 - (0.06 * num(({ const Value t208599[] = {s2_87692, Value(i_87697), Value(6.0)}; call(G.hash_268, undefined, t208599, uint32_t(3)); })))); double L5_87700 = (0.1 + (0.16 * num(({ const Value t208600[] = {s2_87692, Value(i_87697), Value(5.0)}; call(G.hash_268, undefined, t208600, uint32_t(3)); }))));
(void)({ const Value t208601 = m3_87693; ({ const Value t208602[] = {listed({listed({Value((x_87698 - 0.014)), Value(y_87699)}), listed({Value((x_87698 - 0.01)), Value((y_87699 - (L5_87700 * 0.6)))}), listed({Value(x_87698), Value((y_87699 - L5_87700))}), listed({Value((x_87698 + 0.012)), Value((y_87699 - (L5_87700 * 0.5)))}), listed({Value((x_87698 + 0.014)), Value(y_87699)})})}; invoke(t208601, NM(2), SITE(131473), t208602, uint32_t(1)); }); });
}
} }
Value g_87694 = ({ const Value t208603[] = {m3_87693}; call(G.many3_3183, undefined, t208603, uint32_t(1)); });
(void)({ const Value t208604 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_87694, NM(52), t208604, SITE(131474)); t208604; });
(void)({ const double t208605 = 24.0; set(g_87694, NM(56), Value(t208605), SITE(131475)); t208605; });
(void)({ const Value t208606 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_87694, NM(57), t208606, SITE(131476)); t208606; });
return g_87694;
}
// palmetto 109297
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87723 = c[0]; 
Value m3_87724 = Value(array());
{ double i_87725 = 0.0;
for (; (i_87725 < 6.0); (i_87725 = (i_87725 + 1.0))) {
{
Value a2_87726 = ({ Value t208657 = ({ const Value t208655[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_87725 / 5.0))}; call(G.mix3_265, undefined, t208655, uint32_t(3)); }); add(t208657, Value((0.2 * (num(({ const Value t208656[] = {s2_87723, Value(i_87725)}; call(G.hash_268, undefined, t208656, uint32_t(2)); })) - 0.5)))); }); double L5_87727 = (0.5 + (0.24 * num(({ const Value t208658[] = {s2_87723, Value(i_87725), Value(2.0)}; call(G.hash_268, undefined, t208658, uint32_t(3)); })))); double x_87728 = ((std::cos(num(a2_87726)) * L5_87727) * 0.9); double y_87729 = (std::sin(num(a2_87726)) * L5_87727); Value fan2_87730 = listed({listed({Value((x_87728 * 0.9)), Value((y_87729 * 0.9))})});
(void)({ const Value t208659 = m3_87724; ({ const Value t208660[] = {({ const Value t208661[] = {Value(0.0), Value(0.0), Value(x_87728), Value(y_87729), Value(0.012), Value(0.008)}; call(G.stick3_3184, undefined, t208661, uint32_t(6)); })}; invoke(t208659, NM(2), SITE(131492), t208660, uint32_t(1)); }); });
{ double e_87731 = 0.0;
for (; (e_87731 <= 8.0); (e_87731 = (e_87731 + 1.0))) {
{
Value b_87732 = add(a2_87726, Value(((e_87731 - 4.0) * 0.32))); double r4_87733 = (truthy(double(i32(e_87731) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t208663 = fan2_87730; ({ const Value t208664[] = {listed({Value((x_87728 + (std::cos(num(b_87732)) * r4_87733))), Value(Jmax(0.01, (y_87729 + ((std::sin(num(b_87732)) * r4_87733) * 0.9))))})}; invoke(t208663, NM(2), SITE(131493), t208664, uint32_t(1)); }); });
}
} }
(void)({ const Value t208665 = m3_87724; ({ const Value t208666[] = {fan2_87730}; invoke(t208665, NM(2), SITE(131494), t208666, uint32_t(1)); }); });
}
} }
return ({ const Value t208667[] = {m3_87724}; call(G.many3_3183, undefined, t208667, uint32_t(1)); });
}
// planted2 109642
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87769 = c[0]; Value X_87770 = c[1]; Value z_87771 = c[2]; 
return Value(less(({ const Value t208729[] = {get(get(K2_87769, NM(500), SITE(131509)), NM(492), SITE(131510)), Value((1740.0 + (less(z_87771, Value(400.0), 1) ? 3.0 : (less(z_87771, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_87770) / ((num(z_87771) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t208729, uint32_t(3)); }), Value((-0.12)), 1));
}
// peanuts 113667
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90137 = c[0]; Value q2_90138 = c[1]; Value T6_90139 = c[2]; 
Value P15_90140 = ({ const Value t216024[] = {K2_90137, T6_90139}; call(G.S02_3526, undefined, t216024, uint32_t(2)); }); Value f3_90141 = get(T6_90139, NM(204), SITE(135747));
(void)({ const Value t216025 = T6_90139; ({ const Value t216026[] = {get(T6_90139, NM(7), SITE(135748)), get(T6_90139, NM(8), SITE(135749)), Value(2.0)}; invoke(t216025, NM(239), SITE(135750), t216026, uint32_t(3)); }); });
(void)({ const Value t216027 = P15_90140; ({ const Value t216028[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216029[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90141, undefined, t216029, uint32_t(1)); })}; invoke(t216027, NM(562), SITE(135751), t216028, uint32_t(2)); }); });
(void)({ const Value t216030 = P15_90140; ({ const Value t216031[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216032[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90141, undefined, t216032, uint32_t(1)); }), Value(1.2)}; invoke(t216030, NM(210), SITE(135752), t216031, uint32_t(3)); }); });
(void)({ const Value t216033 = P15_90140; ({ const Value t216034[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216035[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90141, undefined, t216035, uint32_t(1)); })}; invoke(t216033, NM(747), SITE(135753), t216034, uint32_t(2)); }); });
(void)({ const Value t216036 = P15_90140; ({ const Value t216037[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216038[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90141, undefined, t216038, uint32_t(1)); }), Value(1.4)}; invoke(t216036, NM(210), SITE(135754), t216037, uint32_t(3)); }); });
{ double e_90142 = 0.0;
for (; (e_90142 < 4.0); (e_90142 = (e_90142 + 1.0))) {
{
Value u_90143 = ({ Value t216040 = get(K2_90137, NM(502), SITE(135755)); f417(t216040, 0.3, e_90142, Value(4.0), undefined); });
(void)({ Value t216049 = get(K2_90137, NM(186), SITE(135756)); Value t216050 = ({ const Value t216041 = P15_90140; ({ const Value t216042[] = {Value((0.2 * std::sin(({ double t216043 = (e_90142 * 3.0); (t216043 + (num(u_90143) * 3.0)); }))))}; invoke(t216041, NM(477), SITE(135757), t216042, uint32_t(1)); }); }); Value t216051 = ({ const Value t216044 = P15_90140; ({ const Value t216045[] = {Value((1.15 + (num(u_90143) * 1.4)))}; invoke(t216044, NM(560), SITE(135758), t216045, uint32_t(1)); }); }); double t216052 = ({ double t216046 = (0.16 + (0.4 * num(u_90143))); (t216046 * num(get(T6_90139, NM(302), SITE(135759)))); }); Value t216053 = ({ const Value t216047 = K2_90137; ({ const Value t216048[] = {get(get(K2_90137, NM(207), SITE(135760)), NM(579), SITE(135761)), G.WHITE18_3476, Value(((0.6 * num(get(get(K2_90137, NM(207), SITE(135762)), NM(576), SITE(135763)))) + 0.2))}; invoke(t216047, NM(556), SITE(135764), t216048, uint32_t(3)); }); }); double t216054 = (0.4 * (1.0 - num(u_90143))); f425(t216049, t216050, t216051, t216052, t216053, Value(t216054), Value(e_90142)); });
}
} }
(void)({ const Value t216055 = K2_90137; ({ const Value t216056[] = {add(get(q2_90138, NM(103), SITE(135765)), Value(1.1)), get(q2_90138, NM(493), SITE(135766)), ({ Obj* t216057 = object(3); copyInto(t216057, ({ const Value t216058 = K2_90137; ({ const Value t216059[] = {get(q2_90138, NM(495), SITE(135767))}; invoke(t216058, NM(631), SITE(135768), t216059, uint32_t(1)); }); })); t216057->put(NM(361), TX(1076)); t216057->put(NM(370), Value((-1.0))); Value{t216057}; })}; invoke(t216055, NM(505), SITE(135769), t216056, uint32_t(3)); }); });
(void)({ const Value t216060 = P15_90140; ({ const Value t216061[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216062[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90141, undefined, t216062, uint32_t(1)); })}; invoke(t216060, NM(476), SITE(135770), t216061, uint32_t(5)); }); });
(void)({ const Value t216063 = P15_90140; ({ const Value t216064[] = {TX(13490), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216065[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90141, undefined, t216065, uint32_t(1)); })}; invoke(t216063, NM(39), SITE(135771), t216064, uint32_t(5)); }); });
(void)({ const Value t216066 = P15_90140; ({ const Value t216067[] = {TX(13491), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216068[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90141, undefined, t216068, uint32_t(1)); })}; invoke(t216066, NM(39), SITE(135772), t216067, uint32_t(5)); }); });
return undefined;
}
// lamp6 118659
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91491 = c[0]; Value x_91492 = c[1]; Value y_91493 = c[2]; Value r4_91494 = c[3]; Value col_91495 = c[4]; Value a2_91496 = c[5]; 
if (less(a2_91496, Value(0.004), 0)) {
return undefined;
}
Value g_91497 = ({ const Value t218680 = c2_91491; ({ const Value t218681[] = {x_91492, y_91493, Value(0.0), x_91492, y_91493, r4_91494}; invoke(t218680, NM(44), SITE(137343), t218681, uint32_t(6)); }); });
(void)({ const Value t218682 = g_91497; ({ const Value t218683[] = {Value(0.0), ({ const Value t218684[] = {col_91495, a2_91496}; call(G.css2_2554, undefined, t218684, uint32_t(2)); })}; invoke(t218682, NM(45), SITE(137344), t218683, uint32_t(2)); }); });
(void)({ const Value t218685 = g_91497; ({ const Value t218686[] = {Value(0.35), ({ const Value t218687[] = {col_91495, Value((num(a2_91496) * 0.32))}; call(G.css2_2554, undefined, t218687, uint32_t(2)); })}; invoke(t218685, NM(45), SITE(137345), t218686, uint32_t(2)); }); });
(void)({ const Value t218688 = g_91497; ({ const Value t218689[] = {Value(1.0), ({ const Value t218690[] = {col_91495, Value(0.0)}; call(G.css2_2554, undefined, t218690, uint32_t(2)); })}; invoke(t218688, NM(45), SITE(137346), t218689, uint32_t(2)); }); });
(void)({ const Value t218691 = g_91497; set(c2_91491, NM(27), t218691, SITE(137347)); t218691; });
(void)({ const Value t218692 = c2_91491; ({ const Value t218693[] = {Value((num(x_91492) - num(r4_91494))), Value((num(y_91493) - num(r4_91494))), Value((2.0 * num(r4_91494))), Value((2.0 * num(r4_91494)))}; invoke(t218692, NM(46), SITE(137348), t218693, uint32_t(4)); }); });
return undefined;
}
// hx6 120503
Value w15380(const Call& c) { (void)c;     Value v_92169 = c[0]; 
return (equal(Value(kindOf(v_92169)), TX(523)) ? ({ const Value t220574 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t220575[] = {Value(function(w15381, "", 1, {v_92169}, 2))}; invoke(t220574, NM(16), SITE(138405), t220575, uint32_t(1)); }); }) : v_92169);
}
// behind5 120692
Value w15387(const Call& c) { (void)c;     Value K2_92191 = c[0]; 
(void)f3583(K2_92191);
(void)f3637(K2_92191);
return undefined;
}
// dish 121264
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92506 = c[0]; Value q2_92507 = c[1]; Value T6_92508 = c[2]; 
Value P15_92509 = ({ const Value t221454[] = {K2_92506, T6_92508}; call(G.small8_3839, undefined, t221454, uint32_t(2)); }); Value mat5_92510 = get(T6_92508, NM(204), SITE(138949));
(void)({ const Value t221455 = T6_92508; ({ const Value t221456[] = {get(T6_92508, NM(7), SITE(138950)), get(T6_92508, NM(8), SITE(138951)), Value(2.4)}; invoke(t221455, NM(239), SITE(138952), t221456, uint32_t(3)); }); });
(void)({ double t221461 = (0.5 + (0.5 * num(({ const Value t221457 = q2_92507; ({ const Value t221458[] = {Value(1.0)}; invoke(t221457, NM(61), SITE(138953), t221458, uint32_t(1)); }); })))); Value t221462 = ({ const Value t221459[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92510, undefined, t221459, uint32_t(1)); }); f3722(K2_92506, P15_92509, 0.0, Value(3.6), Value(2.5), Value(t221461), t221462, ({ const Value t221460[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92510, undefined, t221460, uint32_t(1)); })); });
(void)({ const Value t221463 = P15_92509; ({ const Value t221464[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t221465[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92510, undefined, t221465, uint32_t(1)); })}; invoke(t221463, NM(476), SITE(138954), t221464, uint32_t(5)); }); });
(void)({ const Value t221466[] = {K2_92506, P15_92509, Value((-2.6)), Value(1.4), G.MINT2_3834, Value(((Jmod(num(({ Value t221467 = get(K2_92506, NM(502), SITE(138955)); add(t221467, get(q2_92507, NM(495), SITE(138956))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3857, undefined, t221466, uint32_t(6)); });
return undefined;
}
// rgb9 121777
Value w15486(const Call& c) { (void)c;     Value a2_92681 = c[0]; Value b_92682 = c[1]; Value t_92683 = c[2]; 
return ({ const Value t221763 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221764[] = {Value(function(w15487, "", 1, {a2_92681, b_92682, t_92683}, 2))}; invoke(t221763, NM(16), SITE(139108), t221764, uint32_t(1)); }); });
}
// function 121859
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92737 = c.fn->held_()[0]; const Value a2_92738 = c.fn->held_()[1]; const Value b_92739 = c.fn->held_()[2]; const Value w_92740 = c.fn->held_()[3]; const Value h4_92741 = c.fn->held_()[4]; const Value K2_92736 = c.fn->held_()[5]; const Value q2_92743 = c.fn->held_()[6]; const Value on14_92746 = c.fn->held_()[7]; const Value o_92744 = c.fn->held_()[8];   
return ({ const Value t221910 = P15_92737; ({ const Value t221911[] = {a2_92738, b_92739, w_92740, h4_92741, ({ const Value t221912[] = {K2_92736, q2_92743, on14_92746}; call(G.lit6_3906, undefined, t221912, uint32_t(3)); }), ({ const Value t221913 = get(o_92744, NM(49), SITE(139193)); !t221913.none() ? t221913 : Value(less(get(P15_92737, NM(302), SITE(139194)), Value(6.0), 1)); })}; invoke(t221910, NM(476), SITE(139195), t221911, uint32_t(6)); }); });
}
// treeOf 122121
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value k_93019 = c[0]; Value s2_93020 = c[1]; 
return ({ const Value t222346 = ({ Value t222344 = ({ const Value t222343 = ({ const Value t222341 = ({ Value t222336; t222336 = ({ const Value t222337 = G.POOL3_3938; if (t222337.none()) goto L222335; element(t222337, k_93019); }); L222335: t222336; }); truthy(t222341) ? t222341 : ({ Value t222339; t222339 = ({ const Value t222340 = element(G.HELD_3937, k_93019); if (t222340.none()) goto L222338; element(t222340, 0.0); }); L222338: t222339; }); }); truthy(t222343) ? t222343 : ({ const Value t222342[] = {Value(1.0), G.sugi_3920}; call(G.set7_3181, undefined, t222342, uint32_t(2)); }); }); element(t222344, Jmod(num(s2_93020), 6.0)); }); truthy(t222346) ? t222346 : element(({ const Value t222345[] = {Value(1.0), G.sugi_3920}; call(G.set7_3181, undefined, t222345, uint32_t(2)); }), 0.0); });
}
// cover2 122733
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93186 = c[0]; Value kind3_93187 = c[1]; Value x_93188 = c[2]; Value y_93189 = c[3]; Value w_93190 = c[4]; Value h4_93191 = c[5]; Value cw_93192 = c[6]; Value ch2_93193 = c[7]; Value al_93194 = c[8]; Value t222671 = c[9]; if (t222671.undef()) t222671 = Value(0.0); Value seed2_93195 = t222671; 
if (((less(al_93194, Value((0.02 + (0.1 * num(({ const Value t222672[] = {K2_93186}; call(G.eve3_3904, undefined, t222672, uint32_t(1)); }))))), 0) || less(w_93190, Value(1.0), 0)) || less(h4_93191, Value(1.0), 0))) {
return undefined;
}
const Value t222673 = K2_93186; needObject(t222673); Value c2_93196 = get(t222673, NM(186), SITE(139533)); double want_93197 = (num(cw_93192) * 2.4); double px3_93198 = ((want_93197 > 22.0) ? 28.0 : ((want_93197 > 10.0) ? 14.0 : ((want_93197 > 5.0) ? 7.0 : 4.0))); Value t_93199 = ({ const Value t222674[] = {K2_93186, kind3_93187, Value(px3_93198)}; call(G.tex_3969, undefined, t222674, uint32_t(3)); });
if (!truthy(t_93199)) {
return undefined;
}
double sx_93200 = (num(cw_93192) / px3_93198); double sy_93201 = (num(ch2_93193) / px3_93198); double ox_93202 = (num(({ const Value t222675[] = {Value((num(seed2_93195) * 5.0)), Value(16.0)}; call(G.mod2_3958, undefined, t222675, uint32_t(2)); })) * px3_93198); double oy_93203 = (num(({ const Value t222676[] = {Value((num(seed2_93195) * 11.0)), Value(32.0)}; call(G.mod2_3958, undefined, t222676, uint32_t(2)); })) * px3_93198);
(void)({ const Value t222677 = c2_93196; invoke(t222677, NM(35), SITE(139534), nullptr, uint32_t(0)); });
(void)({ const Value t222678 = c2_93196; const Value t222680 = get(t222678, NM(30), SITE(139535)); const double t222681 = (num(t222680) * num(al_93194)); set(t222678, NM(30), Value(t222681), SITE(139536)); t222681; });
(void)({ const Value t222682 = c2_93196; ({ const Value t222683[] = {x_93188, y_93189}; invoke(t222682, NM(187), SITE(139537), t222683, uint32_t(2)); }); });
(void)({ const Value t222684 = c2_93196; ({ const Value t222685[] = {Value(sx_93200), Value(sy_93201)}; invoke(t222684, NM(188), SITE(139538), t222685, uint32_t(2)); }); });
(void)({ const Value t222686 = c2_93196; ({ const Value t222687[] = {Value((-ox_93202)), Value((-oy_93203))}; invoke(t222686, NM(187), SITE(139539), t222687, uint32_t(2)); }); });
(void)({ const Value t222688 = t_93199; set(c2_93196, NM(27), t222688, SITE(139540)); t222688; });
(void)({ const Value t222689 = c2_93196; ({ const Value t222690[] = {Value(ox_93202), Value(oy_93203), Value((num(w_93190) / sx_93200)), Value((num(h4_93191) / sy_93201))}; invoke(t222689, NM(46), SITE(139541), t222690, uint32_t(4)); }); });
(void)({ const Value t222691 = c2_93196; invoke(t222691, NM(40), SITE(139542), nullptr, uint32_t(0)); });
return undefined;
}
// sawmill 125168
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93762 = c[0]; Value i_93763 = c[1]; Value T6_93764 = c[2]; 
Value P15_93765 = ({ const Value t223878[] = {K2_93762, T6_93764}; call(G.at10_4012, undefined, t223878, uint32_t(2)); }); Value f3_93766 = ({ const Value t223879[] = {K2_93762}; call(G.near6_3171, undefined, t223879, uint32_t(1)); }); Value s2_93767 = get(i_93763, NM(492), SITE(140135));
(void)({ const Value t223880 = P15_93765; ({ const Value t223881[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t223882[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_93766, undefined, t223882, uint32_t(1)); })}; invoke(t223880, NM(476), SITE(140136), t223881, uint32_t(5)); }); });
(void)({ const Value t223883 = P15_93765; ({ const Value t223884[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t223885[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_93766, undefined, t223885, uint32_t(1)); })}; invoke(t223883, NM(476), SITE(140137), t223884, uint32_t(5)); }); });
(void)({ const Value t223886 = P15_93765; ({ const Value t223887[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t223888[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_93766, undefined, t223888, uint32_t(1)); })}; invoke(t223886, NM(562), SITE(140138), t223887, uint32_t(2)); }); });
{ double j_93768 = 0.0;
for (; (j_93768 < 3.0); (j_93768 = (j_93768 + 1.0))) {
{
double a2_93769 = ((-26.0) + (j_93768 * 5.2));
{ double y_93770 = 0.0;
for (; (y_93770 < 4.0); (y_93770 = (y_93770 + 1.0))) {
{ double e_93771 = 0.0;
for (; ({ double t223892 = e_93771; (t223892 < (5.0 - y_93770)); }); (e_93771 = (e_93771 + 1.0))) {
(void)({ const Value t223893 = P15_93765; ({ const Value t223894[] = {Value(({ double t223895 = (a2_93769 + (e_93771 * 0.92)); (t223895 + (y_93770 * 0.46)); })), Value((0.46 + (y_93770 * 0.8))), Value(0.45), ({ const Value t223896[] = {({ const Value t223897 = K2_93762; ({ const Value t223898[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t223899[] = {s2_93767, Value(j_93768), Value(({ double t223900 = (y_93770 * 5.0); (t223900 + e_93771); }))}; call(G.hash_268, undefined, t223899, uint32_t(3)); })}; invoke(t223897, NM(556), SITE(140139), t223898, uint32_t(3)); }); })}; call(f3_93766, undefined, t223896, uint32_t(1)); })}; invoke(t223893, NM(349), SITE(140140), t223894, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_93772 = 0.0;
for (; (e_93772 < 4.0); (e_93772 = (e_93772 + 1.0))) {
{
double a2_93773 = (14.5 + (e_93772 * 3.4));
(void)({ const Value t223902 = P15_93765; ({ const Value t223903[] = {Value(a2_93773), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t223904 = T6_93764; ({ const Value t223905[] = {Value(e_93772)}; invoke(t223904, NM(61), SITE(140141), t223905, uint32_t(1)); }); })), ({ const Value t223906[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_93766, undefined, t223906, uint32_t(1)); })}; invoke(t223902, NM(476), SITE(140142), t223903, uint32_t(5)); }); });
(void)({ const Value t223907 = P15_93765; ({ const Value t223908[] = {({ const Value t223909 = global(NM(122), SITE(140143)); ({ const Value t223910[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15666, "", 2, {Value(a2_93773)}, 2))}; invoke(t223909, NM(123), SITE(140144), t223910, uint32_t(2)); }); }), ({ const Value t223911[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_93766, undefined, t223911, uint32_t(1)); }), Value(0.8)}; invoke(t223907, NM(210), SITE(140145), t223908, uint32_t(3)); }); });
}
} }
(void)({ const Value t223912[] = {K2_93762, add(get(i_93763, NM(103), SITE(140146)), Value(4.0)), Value((num(get(i_93763, NM(493), SITE(140147))) - 3.0)), TX(2528), Value(1.0), s2_93767}; call(G.park3_4015, undefined, t223912, uint32_t(6)); });
(void)({ const Value t223913[] = {K2_93762, P15_93765, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_93767}; call(G.steam_3953, undefined, t223913, uint32_t(8)); });
return undefined;
}
// stagehall 125549
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94032 = c[0]; Value i_94033 = c[1]; Value T6_94034 = c[2]; 
Value P15_94035 = ({ const Value t224784[] = {K2_94032, T6_94034}; call(G.at10_4012, undefined, t224784, uint32_t(2)); }); Value q2_94036 = ({ const Value t224785[] = {K2_94032}; call(G.near6_3171, undefined, t224785, uint32_t(1)); }); Value wood5_94037 = ({ const Value t224786[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94036, undefined, t224786, uint32_t(1)); }); Value l_94038 = Value(array());
(void)({ const Value t224787[] = {K2_94032, P15_94035, ({ const Value t224788 = global(NM(122), SITE(140604)); ({ const Value t224789[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15698, "", 2, {T6_94034}, 2))}; invoke(t224788, NM(123), SITE(140605), t224789, uint32_t(2)); }); }), get(i_94033, NM(492), SITE(140606))}; call(G.trees_4017, undefined, t224787, uint32_t(4)); });
(void)({ const Value t224790 = P15_94035; ({ const Value t224791[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t224792[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94036, undefined, t224792, uint32_t(1)); })}; invoke(t224790, NM(476), SITE(140607), t224791, uint32_t(5)); }); });
{ double e_94041 = 0.0;
for (; (e_94041 <= 9.0); (e_94041 = (e_94041 + 1.0))) {
(void)({ const Value t224794 = l_94038; ({ const Value t224795[] = {listed({listed({Value(((-18.0) + (e_94041 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94041 * 4.0))), Value(13.0)})})}; invoke(t224794, NM(2), SITE(140608), t224795, uint32_t(1)); }); });
} }
for (Walk t224796(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t224796.next();) { Value y_94042 = t224796.now();
(void)({ const Value t224797 = l_94038; ({ const Value t224798[] = {listed({listed({Value((-18.0)), y_94042}), listed({Value(18.0), y_94042})})}; invoke(t224797, NM(2), SITE(140609), t224798, uint32_t(1)); }); });
}
(void)({ const Value t224799 = P15_94035; ({ const Value t224800[] = {l_94038, wood5_94037, Value(Jmax(1.3, (0.6 * num(get(P15_94035, NM(302), SITE(140610))))))}; invoke(t224799, NM(210), SITE(140611), t224800, uint32_t(3)); }); });
(void)({ const Value t224801 = P15_94035; ({ const Value t224802[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94037}; invoke(t224801, NM(476), SITE(140612), t224802, uint32_t(5)); }); });
(void)({ const Value t224803 = P15_94035; ({ const Value t224804[] = {({ Arr* t224805 = array(2); t224805->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t224805, ({ const Value t224806 = global(NM(122), SITE(140613)); ({ const Value t224807[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15699, "", 2, {}, 2))}; invoke(t224806, NM(123), SITE(140614), t224807, uint32_t(2)); }); })); Value{t224805}; }), wood5_94037, Value(1.2)}; invoke(t224803, NM(210), SITE(140615), t224804, uint32_t(3)); }); });
(void)({ const Value t224808 = get(K2_94032, NM(186), SITE(140616)); invoke(t224808, NM(35), SITE(140617), nullptr, uint32_t(0)); });
(void)({ const Value t224809 = get(K2_94032, NM(186), SITE(140618)); ({ const Value t224810[] = {Value(0.0), Value(((-13.4) * num(get(P15_94035, NM(302), SITE(140619)))))}; invoke(t224809, NM(187), SITE(140620), t224810, uint32_t(2)); }); });
(void)f3916(K2_94032, P15_94035, 0.0, 27.0, made(SHAPE(2221), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t224811 = get(K2_94032, NM(186), SITE(140621)); invoke(t224811, NM(40), SITE(140622), nullptr, uint32_t(0)); });
if (less(({ const Value t224812[] = {K2_94032}; call(G.eve3_3904, undefined, t224812, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224813[] = {K2_94032, P15_94035, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224813, uint32_t(8)); });
}
if (less(get(get(K2_94032, NM(207), SITE(140623)), NM(576), SITE(140624)), Value(0.3), 1)) {
{ double e_94045 = 0.0;
for (; (e_94045 < 8.0); (e_94045 = (e_94045 + 1.0))) {
(void)({ const Value t224815 = P15_94035; ({ const Value t224816[] = {listed({listed({listed({({ double t224819 = ((-16.0) + (e_94045 * 4.4)); add(Value(t224819), ({ const Value t224817 = T6_94034; ({ const Value t224818[] = {Value(e_94045)}; invoke(t224817, NM(61), SITE(140625), t224818, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t224822 = ((-16.0) + (e_94045 * 4.4)); add(Value(t224822), ({ const Value t224820 = T6_94034; ({ const Value t224821[] = {Value(e_94045)}; invoke(t224820, NM(61), SITE(140626), t224821, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t224823[] = {({ Value t224824 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t224824, Jmod(e_94045, 3.0)); })}; call(q2_94036, undefined, t224823, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94035, NM(302), SITE(140627))))))}; invoke(t224815, NM(210), SITE(140628), t224816, uint32_t(3)); }); });
} }
}
return undefined;
}
// road5 127324
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95181 = c[0]; Value o_95182 = c[1]; 
(void)({ const Value t227961[] = {K2_95181, o_95182}; call(G.centre_7966, undefined, t227961, uint32_t(2)); });
(void)f3892(K2_95181, o_95182);
(void)f4001(K2_95181);
(void)f3901(K2_95181);
return undefined;
}
// lay3 128539
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value p_95502 = c[0]; Value o_95503 = c[1]; 
if (truthy(({ const Value t228551 = get(p_95502, NM(1855), SITE(142689)); !truthy(t228551) ? t228551 : Value((std::fabs(num(o_95503)) > G.PLAIN4_4138)); }))) {
return ({ const Value t228552 = get(p_95502, NM(1855), SITE(142690)); ({ const Value t228553[] = {get(p_95502, NM(1856), SITE(142691)), o_95503}; invoke(t228552, NM(3377), SITE(142692), t228553, uint32_t(2)); }); });
}
Value v_95504 = ({ const Value t228554[] = {p_95502, o_95503}; call(G.bow2_4151, undefined, t228554, uint32_t(2)); });
return listed({Value((num(get(p_95502, NM(186), SITE(142693))) * num(v_95504))), Value((num(get(p_95502, NM(126), SITE(142694))) * num(v_95504)))});
}
// pane8 130735
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96012 = c[0]; Value p_96013 = c[1]; Value t229266 = c[2]; if (t229266.undef()) t229266 = G.LAMP6_4272; Value col_96014 = t229266; 
for (Walk t229267(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229267.next();) { Value n3_96015 = t229267.now();
(void)({ const Value t229268 = L5_96012; ({ const Value t229269[] = {element(p_96013, n3_96015), col_96014, Value(G.CEIL_4275), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t229268, NM(716), SITE(143286), t229269, uint32_t(7)); }); });
}
return undefined;
}
// metro 131643
Value w16190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96645 = c[0]; const Value t230234 = c[1]; needObject(t230234); Value h4_96646 = get(t230234, NM(140), SITE(143852)); Value o_96647 = get(t230234, NM(171), SITE(143853)); Value T6_96648 = c[2]; Value E2_96649 = c[3]; Value s2_96650 = c[4]; Value time_96651 = c[5]; 
for (Walk t230235(listed({Value(0.0), Value(1.0)})); t230235.next();) { Value k_96652 = t230235.now();
{
Value t_96653 = ({ Value t230236 = get(l_96645, NM(60), SITE(143854)); f424(t230236, get(l_96645, NM(129), SITE(143855)), k_96652, time_96651); });
if (!truthy(t_96653)) {
continue;
}

(void)({ const Value t230237 = get(t_96653, NM(178), SITE(143856)); set(self, NM(417), t230237, SITE(143857)); t230237; });
{ double j_96663 = 0.0;
for (; ({ double t230239 = j_96663; less(Value(t230239), get(G.METRO_1106, NM(529), SITE(143858)), 0); }); (j_96663 = (j_96663 + 1.0))) {
{
Value X_96664 = ({ Value t230242 = get(t_96653, NM(7), SITE(143859)); add(t230242, Value(({ double t230241 = ((less(get(t_96653, NM(370), SITE(143861)), Value(0.0), 1) ? ({ double t230240 = (num(get(G.METRO_1106, NM(529), SITE(143860))) - 1.0); (t230240 - j_96663); }) : j_96663) + 0.5); (t230241 * num(get(G.METRO_1106, NM(207), SITE(143862)))); }))); });
if ((less(X_96664, Value((num(s2_96650) - 60.0)), 0) || less(X_96664, add(s2_96650, Value(1900.0)), 1))) {
continue;
}
Value f3_96665 = f16191(add(X_96664, Value((num(get(t_96653, NM(370), SITE(143863))) * 9.85))), h4_96646, o_96647, l_96645, T6_96648, k_96652, E2_96649); Value b_96666 = f16191(Value((num(X_96664) - (num(get(t_96653, NM(370), SITE(143864))) * 9.85))), h4_96646, o_96647, l_96645, T6_96648, k_96652, E2_96649);
if (truthy(({ const Value t230243 = f3_96665; !truthy(t230243) ? t230243 : b_96666; }))) {
(void)({ const Value t230244 = self; ({ const Value t230245[] = {TX(13827), Value(j_96663), get(G.METRO_1106, NM(529), SITE(143865)), f3_96665, b_96666, Value(function(w16192, "", 0, {}, 2)), Value((num(X_96664) - num(s2_96650))), Value(0.0)}; invoke(t230244, NM(2931), SITE(143866), t230245, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// nevada 135543
Value w16420(const Call& c) { (void)c;     Value R6_98035 = c[0]; 
return (truthy(get(R6_98035, NM(821), SITE(145402))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98035, NM(1657), SITE(145401)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 136025
Value w16500(const Call& c) { (void)c;     Value p_98422 = c[0]; Value q2_98423 = c[1]; 
return Value(({ Value t234041 = get(p_98422, NM(60), SITE(145977)); (num(t234041) - num(get(q2_98423, NM(60), SITE(145978)))); }));
}
// function 136181
Value w16541(const Call& c) { (void)c;   const Value lats_98591 = c.fn->held_()[0]; const Value R6_98600 = c.fn->held_()[1]; const Value l_98589 = c.fn->held_()[2]; const Value h4_98573 = c.fn->held_()[3]; const Value side8_98599 = c.fn->held_()[4]; const Value base11_98587 = c.fn->held_()[5];  Value s2_98604 = c[0]; Value i_98605 = c[1]; 
return ({ const Value t234480 = lats_98591; ({ const Value t234481[] = {Value(function(w16542, "", 2, {R6_98600, i_98605, lats_98591, l_98589, h4_98573, s2_98604, side8_98599, base11_98587}, 2))}; invoke(t234480, NM(16), SITE(146150), t234481, uint32_t(1)); }); });
}
// mine7 136393
bool f16588(Value X_98911, Value S03_98853, Value S110_98854) { 
return (less(X_98911, S03_98853, 3) && less(X_98911, S110_98854, 0));
}
// function 136561
Value w16645(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99170 = c[0]; 
return Value((num(({ const Value t235120[] = {f3_99170}; call(o_99164, undefined, t235120, uint32_t(1)); })) - 0.9));
}
// avenue 136580
Value w16653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// mesh 136979
Value w16712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99506 = c[0]; Value out10_99507 = c[1]; Value i_99508 = c[2]; 
Value V5_99509 = Value(array()); Value N8_99510 = get(self, NM(3438), SITE(147035)); Value NH2_99511 = get(self, NM(3439), SITE(147036)); Value T6_99512 = get(self, NM(1416), SITE(147037)); double o0_99513 = (({ Value t235639 = get(i_99508, NM(152), SITE(147038)); (num(t235639) * G.CHUNK_4473); }) - 60.0); Value l_99514 = ({ const Value t235647 = ({ const Value t235645 = ({ const Value t235643 = ({ const Value t235642 = ({ const Value t235640 = get(self, NM(425), SITE(147039)); ({ const Value t235641[] = {get(i_99508, NM(152), SITE(147040))}; invoke(t235640, NM(75), SITE(147041), t235641, uint32_t(1)); }); }); truthy(t235642) ? t235642 : Value(array()); }); ({ const Value t235644[] = {Value(function(w16713, "", 1, {}, 2))}; invoke(t235643, NM(70), SITE(147042), t235644, uint32_t(1)); }); }); ({ const Value t235646[] = {Value(function(w16714, "", 1, {Value(o0_99513)}, 2))}; invoke(t235645, NM(16), SITE(147043), t235646, uint32_t(1)); }); }); ({ const Value t235648[] = {Value(function(w16715, "", 2, {}, 2))}; invoke(t235647, NM(78), SITE(147044), t235648, uint32_t(1)); }); });
for (Walk t235649(l_99514); t235649.next();) { const Value t235650 = listOf(t235649.now()); Value e_99519 = element(t235650, 1.0);
{
const Value t235651 = e_99519; needObject(t235651); Value d_99520 = get(t235651, NM(550), SITE(147045)); Value s2_99521 = get(t235651, NM(103), SITE(147046)); Value side8_99522 = get(t235651, NM(271), SITE(147047));
if (truthy(({ const bool t235654 = (less(side8_99522, Value(0.0), 1) && less(get(e_99519, NM(493), SITE(147048)), Value(130.0), 0)); !t235654 ? Value(t235654) : ({ const Value t235652 = get(i_99508, NM(1811), SITE(147049)); ({ const Value t235653[] = {Value(function(w16716, "", 1, {s2_99521}, 2))}; invoke(t235652, NM(73), SITE(147050), t235653, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99523 = ({ const Value t235655 = sc_99506; ({ const Value t235656[] = {s2_99521, out10_99507}; invoke(t235655, NM(178), SITE(147051), t235656, uint32_t(2)); }); }); bool wall6_99524 = equal(get(d_99520, NM(83), SITE(147052)), TX(1531)); Value lat2_99525 = ({ const Value t235657 = T6_99512; ({ const Value t235658[] = {side8_99522, f3_99523, (wall6_99524 ? Value((num(get(e_99519, NM(493), SITE(147053))) - 33.0)) : get(e_99519, NM(493), SITE(147054)))}; invoke(t235657, NM(677), SITE(147055), t235658, uint32_t(3)); }); }); Value o_99526 = ({ const Value t235659[] = {f3_99523, lat2_99525}; call(G.lay3_4147, undefined, t235659, uint32_t(2)); }); Value x_99527 = ({ Value t235660 = get(f3_99523, NM(7), SITE(147056)); add(t235660, element(o_99526, 0.0)); }); Value z_99528 = ({ Value t235661 = get(f3_99523, NM(493), SITE(147057)); add(t235661, element(o_99526, 1.0)); }); double y_99529 = ({ Value t235662 = get(e_99519, NM(140), SITE(147058)); (num(t235662) - num(get(out10_99507, NM(8), SITE(147059)))); }); const Value t235663 = listOf(get(d_99520, NM(476), SITE(147060))); Value a2_99532 = element(t235663, 0.0); Value b0_99533 = element(t235663, 1.0); Value b_99534 = element(t235663, 2.0); Value t_99535 = element(t235663, 3.0);
if ((!wall6_99524 && !truthy(get(d_99520, NM(1968), SITE(147061))))) {
{
for (Walk t235664(listed({listed({a2_99532, b0_99533}), listed({b_99534, b0_99533}), listed({b_99534, t_99535}), listed({a2_99532, b0_99533}), listed({b_99534, t_99535}), listed({a2_99532, t_99535})})); t235664.next();) { const Value t235665 = listOf(t235664.now()); Value m3_99543 = element(t235665, 0.0); Value h4_99544 = element(t235665, 1.0);
(void)({ const Value t235666 = V5_99509; ({ const Value t235667[] = {x_99527, add(Value(y_99529), h4_99544), z_99528, Value(f16717(m3_99543, d_99520, e_99519, N8_99510)), Value(f16718(h4_99544, d_99520, NH2_99511)), m3_99543, Value(1.0)}; invoke(t235666, NM(2), SITE(147062), t235667, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99536 = Value(function(w16719, "F6", 5, {side8_99522, V5_99509, x_99527, f3_99523, Value(y_99529), z_99528, b0_99533, t_99535, d_99520, e_99519, N8_99510, NH2_99511}, 2));
double deep4_99538 = (equal(get(d_99520, NM(83), SITE(147063)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99534) - num(a2_99532)) * 0.4)))); double near15_99539 = (less(side8_99522, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99520, NM(1968), SITE(147064)))) {
for (Walk t235668(get(d_99520, NM(1968), SITE(147065))); t235668.next();) { Value g_99556 = t235668.now();
{
Value m3_99557 = element(g_99556, near15_99539); Value w_99558 = add(m3_99557, Value(({ double t235670 = (less(side8_99522, Value(0.0), 0) ? 1.0 : (-1.0)); (t235670 * Jmin(deep4_99538, (({ Value t235669 = element(g_99556, 3.0); (num(t235669) - num(element(g_99556, 2.0))); }) * 0.9))); })));
(void)({ Value t235671 = listed({m3_99557, Value(deep4_99538), element(g_99556, 0.0), w_99558, Value(0.7)}); Value t235672 = listed({m3_99557, Value(0.02), element(g_99556, 0.0), m3_99557, Value(0.7)}); Value t235673 = listed({m3_99557, Value(0.02), element(g_99556, 1.0), m3_99557, Value(0.7)}); f16720(t235671, t235672, t235673, listed({m3_99557, Value(deep4_99538), element(g_99556, 1.0), w_99558, Value(0.7)}), F6_99536); });
if (equal(get(d_99520, NM(83), SITE(147066)), TX(2299))) {
(void)({ Value t235674 = listed({element(g_99556, 2.0), Value(0.02), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 2.0), Value(0.42)}); Value t235675 = listed({element(g_99556, 3.0), Value(0.02), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 3.0), Value(0.42)}); Value t235676 = listed({element(g_99556, 3.0), Value(deep4_99538), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 3.0), Value(0.42)}); f16720(t235674, t235675, t235676, listed({element(g_99556, 2.0), Value(deep4_99538), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 2.0), Value(0.42)}), F6_99536); });
}
}
}
}
(void)({ Value t235677 = listed({a2_99532, Value(0.0), b0_99533, a2_99532, Value(1.0)}); Value t235678 = listed({b_99534, Value(0.0), b0_99533, b_99534, Value(1.0)}); Value t235679 = listed({b_99534, Value(0.0), t_99535, b_99534, Value(1.0)}); f16720(t235677, t235678, t235679, listed({a2_99532, Value(0.0), t_99535, a2_99532, Value(1.0)}), F6_99536); });
}
}
return V5_99509;
}
// hull5 137569
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99754 = c[0]; 
Value p_99755 = ({ const Value t235947[] = {get(q2_99754, NM(124), SITE(147274))}; call(G.ccw_4512, undefined, t235947, uint32_t(1)); });
return (truthy(({ const Value t235948[] = {p_99755}; call(G.convex_4513, undefined, t235948, uint32_t(1)); })) ? p_99755 : listed({listed({get(q2_99754, NM(321), SITE(147275)), get(q2_99754, NM(368), SITE(147276))}), listed({get(q2_99754, NM(322), SITE(147277)), get(q2_99754, NM(368), SITE(147278))}), listed({get(q2_99754, NM(322), SITE(147279)), get(q2_99754, NM(369), SITE(147280))}), listed({get(q2_99754, NM(321), SITE(147281)), get(q2_99754, NM(369), SITE(147282))})}));
}
// manyOf 140838
Value w16902(const Call& c) { (void)c;     Value c2_100169 = c[0]; 
return Value((less(c2_100169, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100169, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// function 141304
Value w16960(const Call& c) { (void)c;     Value q2_100499 = c[0]; 
return Value(equal(q2_100499, null));
}
// wetAt 141316
Value w16962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100512 = c[0]; Value side8_100513 = c[1]; Value j_100514 = c[2]; 
double n3_100515 = (less(side8_100513, Value(0.0), 0) ? 0.0 : 1.0);
Value v_100516 = element(element(get(q2_100512, NM(4), SITE(148571)), n3_100515), j_100514);
if (({ Value t237663 = v_100516; !equal(t237663, ({ 0.0; undefined; })); })) {
return v_100516;
}
Value y_100517 = ({ const Value t237664 = self; ({ const Value t237665[] = {q2_100512, side8_100513, j_100514}; invoke(t237664, NM(3478), SITE(148572), t237665, uint32_t(3)); }); }); Value p_100518 = ({ const Value t237667 = q2_100512; Value t237666 = get(t237667, NM(124), SITE(148573)); if (!truthy(t237666)) { t237666 = ({ const Value t237668 = self; ({ const Value t237669[] = {get(q2_100512, NM(103), SITE(148575)), get(q2_100512, NM(143), SITE(148576))}; invoke(t237668, NM(178), SITE(148577), t237669, uint32_t(2)); }); }); set(t237667, NM(124), t237666, SITE(148574)); } t237666; }); Value z_100519 = ({ const Value t237670 = self; ({ const Value t237671[] = {p_100518, Value((num(side8_100513) * num(({ Value t237672 = (less(side8_100513, Value(0.0), 0) ? get(p_100518, NM(1784), SITE(148578)) : get(p_100518, NM(1785), SITE(148579))); add(t237672, element(get(q2_100512, NM(1074), SITE(148580)), j_100514)); }))))}; invoke(t237670, NM(1807), SITE(148581), t237671, uint32_t(2)); }); });
(void)(v_100516 = (truthy(({ const Value t237678 = ({ const Value t237675 = get(p_100518, NM(1793), SITE(148584)); !truthy(t237675) ? t237675 : Value(less(element(get(q2_100512, NM(1074), SITE(148585)), j_100514), Value(60.0), 0)); }); truthy(t237678) ? t237678 : Value((less(side8_100513, Value(0.0), 1) && !less(({ const Value t237676 = get(self, NM(104), SITE(148586)); ({ const Value t237677[] = {get(p_100518, NM(103), SITE(148587)), z_100519, Value(1.0)}; invoke(t237676, NM(599), SITE(148588), t237677, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t237673 = self; ({ const Value t237674[] = {get(p_100518, NM(103), SITE(148582)), z_100519, y_100517, Value(true)}; invoke(t237673, NM(1592), SITE(148583), t237674, uint32_t(4)); }); })));
if (truthy(({ const bool t237680 = ((!equal(v_100516, null) && less(side8_100513, Value(0.0), 0)) && less(z_100519, Value(90.0), 0)); !t237680 ? Value(t237680) : ({ const Value t237679[] = {get(self, NM(4), SITE(148589)), get(p_100518, NM(103), SITE(148590))}; call(G.ditch_4677, undefined, t237679, uint32_t(2)); }); }))) {
(void)(v_100516 = null);
}
return ({ Value t237682 = element(get(q2_100512, NM(4), SITE(148591)), n3_100515); ({ const Value t237681 = v_100516; put(t237682, j_100514, t237681); t237681; }); });
}
// yardOf 141630
Value f17009(Value X2_100846, Value z_100847, Value fine2_100713, Value side8_100781, Value stops2_100734, Value town2_100733) { 
return ({ const Value t238639 = ({ const Value t238636 = ({ const Value t238632 = fine2_100713; !truthy(t238632) ? t238632 : Value(less(z_100847, Value(62.0), 0)); }); !truthy(t238636) ? t238636 : Value(!truthy(({ const bool t238635 = less(side8_100781, Value(0.0), 1); !t238635 ? Value(t238635) : ({ const Value t238633 = stops2_100734; ({ const Value t238634[] = {Value(function(w17010, "", 1, {X2_100846}, 2))}; invoke(t238633, NM(73), SITE(149414), t238634, uint32_t(1)); }); }); }))); }); !truthy(t238639) ? t238639 : ({ const Value t238637 = town2_100733; ({ const Value t238638[] = {Value(function(w17011, "", 1, {X2_100846}, 2))}; invoke(t238637, NM(73), SITE(149415), t238638, uint32_t(1)); }); }); });
}
Value w17009(const Call& c) { (void)c; const Value fine2_100713 = c.fn->held_()[0]; const Value side8_100781 = c.fn->held_()[1]; const Value stops2_100734 = c.fn->held_()[2]; const Value town2_100733 = c.fn->held_()[3]; return Value(f17009(c[0], c[1], fine2_100713, side8_100781, stops2_100734, town2_100733)); }
// function 141796
Value w17040(const Call& c) { (void)c;   const Value tun_100731 = c.fn->held_()[0]; const Value bri_100732 = c.fn->held_()[1]; const Value town2_100733 = c.fn->held_()[2]; const Value stops2_100734 = c.fn->held_()[3];  Value X2_100978 = c[0]; Value r4_100979 = c[1]; 
return Value((((!truthy(({ const Value t238687 = tun_100731; ({ const Value t238688[] = {Value(function(w17041, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238687, NM(73), SITE(149471), t238688, uint32_t(1)); }); })) && !truthy(({ const Value t238689 = bri_100732; ({ const Value t238690[] = {Value(function(w17042, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238689, NM(73), SITE(149472), t238690, uint32_t(1)); }); }))) && !truthy(({ const Value t238691 = town2_100733; ({ const Value t238692[] = {Value(function(w17043, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238691, NM(73), SITE(149473), t238692, uint32_t(1)); }); }))) && !truthy(({ const Value t238693 = stops2_100734; ({ const Value t238694[] = {Value(function(w17044, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238693, NM(73), SITE(149474), t238694, uint32_t(1)); }); }))));
}
// structures 142027
Value w17090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101148 = c[0]; Value P15_101149 = c[1]; Value at19_101150 = c[2]; Value out10_101151 = c[3]; const Value t238975 = c[4]; needObject(t238975); Value tun_101152 = get(t238975, NM(1793), SITE(149763)); Value bri_101153 = get(t238975, NM(1810), SITE(149764)); Value town2_101154 = get(t238975, NM(487), SITE(149765)); Value stops2_101155 = get(t238975, NM(1811), SITE(149766)); Value step5_101156 = get(t238975, NM(681), SITE(149767)); Value N8_101157 = get(t238975, NM(529), SITE(149768)); Value M7_101158 = get(t238975, NM(1416), SITE(149769)); 
Value w_101159 = get(self, NM(4), SITE(149770)); Value R03_101160 = Value(function(w17091, "R03", 3, {at19_101150}, 2));
if (truthy(get(w_101159, NM(482), SITE(149771)))) {
{
(void)f4829(self, L5_101148, out10_101151);
return undefined;
}
}
if (truthy(get(w_101159, NM(1932), SITE(149772)))) {
(void)f4897(self, L5_101148, out10_101151);
}
{ double i_101164 = 0.0;
for (; less(Value(i_101164), N8_101157, 0); (i_101164 = (i_101164 + 1.0))) {
{
Value a2_101165 = element(P15_101149, i_101164); Value b_101166 = element(P15_101149, (i_101164 + 1.0));
if ((less(get(get(a2_101165, NM(806), SITE(149773)), NM(763), SITE(149774)), Value(0.6), 1) && !truthy(get(a2_101165, NM(1793), SITE(149775))))) {
for (Walk t238977(listed({Value((-0.35)), Value(0.35)})); t238977.next();) { Value e_101174 = t238977.now();
{

(void)({ Value t238978 = f17093(a2_101165, e_101174); Value t238979 = f17093(b_101166, e_101174); f17092(t238978, t238979, 0.42, 0.74, G.STEEL11_4699, MISSING, L5_101148, R03_101160, a2_101165, b_101166); });
(void)({ Value t238980 = f17093(a2_101165, e_101174); Value t238981 = f17093(b_101166, e_101174); f17092(t238980, t238981, 0.74, 0.78, G.WHITE32_4701, MISSING, L5_101148, R03_101160, a2_101165, b_101166); });
if (less(e_101174, Value(0.0), 1)) {
(void)({ const Value t238982 = self; ({ const Value t238983[] = {L5_101148, a2_101165, at19_101150, f17093(a2_101165, e_101174), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4700}; invoke(t238982, NM(1097), SITE(149776), t238983, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4073(self, L5_101148, P15_101149, at19_101150, out10_101151, step5_101156);
if (!truthy(M7_101158)) {
{
for (Walk t238984(tun_101152); t238984.next();) { Value t_101177 = t238984.now();
if ((({ Value t238985 = get(t_101177, NM(101), SITE(149777)); less(t238985, get(out10_101151, NM(103), SITE(149778)), 1); }) && ({ Value t238987 = get(t_101177, NM(103), SITE(149779)); less(t238987, ({ Value t238986 = get(out10_101151, NM(103), SITE(149780)); add(t238986, get(out10_101151, NM(85), SITE(149781))); }), 0); }))) {
(void)f4385(self, L5_101148, out10_101151, t_101177);
}
}
(void)f4367(self, L5_101148, out10_101151);
}
}
if (truthy(M7_101158)) {
{
for (Walk t238988(tun_101152); t238988.next();) { Value t_101178 = t238988.now();
for (Walk t238989(listed({listed({get(t_101178, NM(103), SITE(149782)), Value(1.0)}), listed({get(t_101178, NM(101), SITE(149783)), Value((-1.0))})})); t238989.next();) { const Value t238990 = listOf(t238989.now()); Value s2_101179 = element(t238990, 0.0); Value dir_101180 = element(t238990, 1.0);
if ((less(s2_101179, get(out10_101151, NM(103), SITE(149784)), 3) && less(s2_101179, ({ Value t238991 = get(out10_101151, NM(103), SITE(149785)); add(t238991, get(out10_101151, NM(85), SITE(149786))); }), 0))) {
{
Value c2_101181 = ({ const Value t238992 = get(self, NM(174), SITE(149787)); ({ const Value t238993[] = {s2_101179, Value(object())}; invoke(t238992, NM(81), SITE(149788), t238993, uint32_t(2)); }); }); Value q2_101182 = ({ const Value t238994 = w_101159; ({ const Value t238995[] = {s2_101179}; invoke(t238994, NM(497), SITE(149789), t238995, uint32_t(1)); }); }); Value p_101183 = made(SHAPE(2325), {s2_101179, Value(({ Value t238996 = get(c2_101181, NM(7), SITE(149790)); (num(t238996) - num(get(out10_101151, NM(7), SITE(149791)))); })), Value(({ Value t238997 = get(c2_101181, NM(8), SITE(149792)); (num(t238997) - num(get(out10_101151, NM(8), SITE(149793)))); })), Value(({ Value t238998 = get(c2_101181, NM(493), SITE(149794)); (num(t238998) - num(get(out10_101151, NM(493), SITE(149795)))); })), Value(std::cos(num(get(c2_101181, NM(60), SITE(149796))))), Value(std::sin(num(get(c2_101181, NM(60), SITE(149797))))), get(c2_101181, NM(8), SITE(149798))}); double eL_101184 = (num(({ const Value t238999[] = {q2_101182}; call(G.farOf_299, undefined, t238999, uint32_t(1)); })) - 30.0); double eR_101185 = (30.0 - num(({ const Value t239000[] = {q2_101182}; call(G.nearOf_298, undefined, t239000, uint32_t(1)); }))); Value col_101186 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101187 = 10.6;
double l_101189 = (-8.3); double r4_101190 = (eR_101185 + 1.4);
(void)({ eL_101184; undefined; });
(void)({ dir_101180; undefined; });
(void)f17094((l_101189 - 0.7), l_101189, (-1.0), top3_101187, undefined, col_101186, L5_101148, R03_101160, p_101183);
(void)f17094(r4_101190, (r4_101190 + 0.7), (-1.0), top3_101187, undefined, col_101186, L5_101148, R03_101160, p_101183);
for (Walk t239001(listed({listed({Value((l_101189 - 0.7)), Value((-1.0))}), listed({Value((r4_101190 + 0.7)), Value(1.0)})})); t239001.next();) { const Value t239002 = listOf(t239001.now()); Value o_101198 = element(t239002, 0.0); Value d_101199 = element(t239002, 1.0);
{
Value b2_101200 = ({ const Value t239003 = self; ({ const Value t239004[] = {p_101183, Value((num(dir_101180) * 5.0))}; invoke(t239003, NM(158), SITE(149799), t239004, uint32_t(2)); }); }); Value e_101201 = add(o_101198, Value((num(d_101199) * 4.6))); double y12_101202 = (top3_101187 - 0.5); double y2_101203 = (top3_101187 - 2.6); Value f3_101204 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101205 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t239009 = ({ const Value t239005[] = {p_101183, o_101198, Value((-1.0))}; call(R03_101160, undefined, t239005, uint32_t(3)); }); Value t239010 = ({ const Value t239006[] = {p_101183, e_101201, Value((-1.0))}; call(R03_101160, undefined, t239006, uint32_t(3)); }); Value t239011 = ({ const Value t239007[] = {p_101183, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239007, uint32_t(3)); }); f17095(t239009, t239010, t239011, ({ const Value t239008[] = {p_101183, o_101198, Value(y12_101202)}; call(R03_101160, undefined, t239008, uint32_t(3)); }), f3_101204, d_101199, L5_101148); });
(void)({ Value t239016 = ({ const Value t239012[] = {p_101183, o_101198, Value(y12_101202)}; call(R03_101160, undefined, t239012, uint32_t(3)); }); Value t239017 = ({ const Value t239013[] = {p_101183, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239013, uint32_t(3)); }); Value t239018 = ({ const Value t239014[] = {b2_101200, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239014, uint32_t(3)); }); f17095(t239016, t239017, t239018, ({ const Value t239015[] = {b2_101200, o_101198, Value(y12_101202)}; call(R03_101160, undefined, t239015, uint32_t(3)); }), k_101205, d_101199, L5_101148); });
(void)({ Value t239023 = ({ const Value t239019[] = {p_101183, e_101201, Value((-1.0))}; call(R03_101160, undefined, t239019, uint32_t(3)); }); Value t239024 = ({ const Value t239020[] = {b2_101200, e_101201, Value((-1.0))}; call(R03_101160, undefined, t239020, uint32_t(3)); }); Value t239025 = ({ const Value t239021[] = {b2_101200, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239021, uint32_t(3)); }); f17095(t239023, t239024, t239025, ({ const Value t239022[] = {p_101183, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239022, uint32_t(3)); }), f3_101204, d_101199, L5_101148); });
for (Walk t239026(listed({Value(0.36), Value(0.7)})); t239026.next();) { Value u_101212 = t239026.now();
{
Value x_101213 = ({ const Value t239027[] = {o_101198, e_101201, u_101212}; call(G.mix3_265, undefined, t239027, uint32_t(3)); }); Value h4_101214 = ({ const Value t239028[] = {Value(y12_101202), Value(y2_101203), u_101212}; call(G.mix3_265, undefined, t239028, uint32_t(3)); });
Value p1_101215 = ({ const Value t239029 = self; ({ const Value t239030[] = {p_101183, Value((num(dir_101180) * 0.06))}; invoke(t239029, NM(158), SITE(149800), t239030, uint32_t(2)); }); });
(void)({ Value t239035 = ({ const Value t239031[] = {p1_101215, Value((num(x_101213) - 0.05)), Value((-1.0))}; call(R03_101160, undefined, t239031, uint32_t(3)); }); Value t239036 = ({ const Value t239032[] = {p1_101215, add(x_101213, Value(0.05)), Value((-1.0))}; call(R03_101160, undefined, t239032, uint32_t(3)); }); Value t239037 = ({ const Value t239033[] = {p1_101215, add(x_101213, Value(0.05)), Value((num(h4_101214) - 0.3))}; call(R03_101160, undefined, t239033, uint32_t(3)); }); Value t239038 = ({ const Value t239034[] = {p1_101215, Value((num(x_101213) - 0.05)), Value((num(h4_101214) - 0.3))}; call(R03_101160, undefined, t239034, uint32_t(3)); }); f17095(t239035, t239036, t239037, t239038, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101199, L5_101148); });
}
}
}
}
Value m3_101191 = ({ const Value t239039 = G.Moon_4493; ({ const Value t239040[] = {made(SHAPE(2326), {Value(eR_101185)})}; invoke(t239039, NM(3433), SITE(149801), t239040, uint32_t(1)); }); }); Value b_101192 = ({ const Value t239041 = self; ({ const Value t239042[] = {p_101183, Value((num(dir_101180) * 0.5))}; invoke(t239041, NM(158), SITE(149802), t239042, uint32_t(2)); }); });
(void)({ const Value t239043 = G.Moon_4493; ({ const Value t239044[] = {m3_101191, Value(top3_101187), Value(function(w17096, "", 4, {L5_101148, R03_101160, p_101183, col_101186}, 2))}; invoke(t239043, NM(3435), SITE(149803), t239044, uint32_t(3)); }); });
{ double j_101220 = 0.0;
for (; ({ double t239046 = (j_101220 + 1.0); less(Value(t239046), lengthOf(m3_101191, SITE(149804)), 0); }); (j_101220 = (j_101220 + 1.0))) {
{
Value A3_101222 = element(m3_101191, j_101220); Value B14_101223 = element(m3_101191, (j_101220 + 1.0)); Value C7_101224 = f17097(B14_101223, (j_101220 + 1.0), m3_101191); Value D11_101225 = f17097(A3_101222, j_101220, m3_101191);
(void)({ const Value t239047 = L5_101148; ({ const Value t239048[] = {({ Arr* t239049 = array(2); t239049->push(b_101192); spread(t239049, A3_101222); const Value t239049r = call(R03_101160, undefined, t239049->a, uint32_t(t239049->n)); keep(t239049); t239049r; }), ({ Arr* t239050 = array(2); t239050->push(b_101192); spread(t239050, B14_101223); const Value t239050r = call(R03_101160, undefined, t239050->a, uint32_t(t239050->n)); keep(t239050); t239050r; }), ({ Arr* t239051 = array(2); t239051->push(b_101192); spread(t239051, C7_101224); const Value t239051r = call(R03_101160, undefined, t239051->a, uint32_t(t239051->n)); keep(t239051); t239051r; }), ({ Arr* t239052 = array(2); t239052->push(b_101192); spread(t239052, D11_101225); const Value t239052r = call(R03_101160, undefined, t239052->a, uint32_t(t239052->n)); keep(t239052); t239052r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239047, NM(1749), SITE(149805), t239048, uint32_t(6)); }); });
(void)({ const Value t239053 = L5_101148; ({ const Value t239054[] = {({ Arr* t239055 = array(2); t239055->push(b_101192); spread(t239055, D11_101225); const Value t239055r = call(R03_101160, undefined, t239055->a, uint32_t(t239055->n)); keep(t239055); t239055r; }), ({ Arr* t239056 = array(2); t239056->push(b_101192); spread(t239056, C7_101224); const Value t239056r = call(R03_101160, undefined, t239056->a, uint32_t(t239056->n)); keep(t239056); t239056r; }), ({ Arr* t239057 = array(2); t239057->push(p_101183); spread(t239057, C7_101224); const Value t239057r = call(R03_101160, undefined, t239057->a, uint32_t(t239057->n)); keep(t239057); t239057r; }), ({ Arr* t239058 = array(2); t239058->push(p_101183); spread(t239058, D11_101225); const Value t239058r = call(R03_101160, undefined, t239058->a, uint32_t(t239058->n)); keep(t239058); t239058r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239053, NM(1749), SITE(149806), t239054, uint32_t(6)); }); });
(void)({ const Value t239059 = L5_101148; ({ const Value t239060[] = {({ Arr* t239061 = array(2); t239061->push(p_101183); spread(t239061, A3_101222); const Value t239061r = call(R03_101160, undefined, t239061->a, uint32_t(t239061->n)); keep(t239061); t239061r; }), ({ Arr* t239062 = array(2); t239062->push(p_101183); spread(t239062, B14_101223); const Value t239062r = call(R03_101160, undefined, t239062->a, uint32_t(t239062->n)); keep(t239062); t239062r; }), ({ Arr* t239063 = array(2); t239063->push(b_101192); spread(t239063, B14_101223); const Value t239063r = call(R03_101160, undefined, t239063->a, uint32_t(t239063->n)); keep(t239063); t239063r; }), ({ Arr* t239064 = array(2); t239064->push(b_101192); spread(t239064, A3_101222); const Value t239064r = call(R03_101160, undefined, t239064->a, uint32_t(t239064->n)); keep(t239064); t239064r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239059, NM(1749), SITE(149807), t239060, uint32_t(6)); }); });
}
} }
(void)f17094((l_101189 - 1.0), (r4_101190 + 1.0), top3_101187, (top3_101187 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101186, L5_101148, R03_101160, p_101183);
(void)({ const Value t239065 = L5_101148; ({ const Value t239066[] = {({ const Value t239067[] = {p_101183, Value((l_101189 - 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239067, uint32_t(3)); }), ({ const Value t239068[] = {p_101183, Value((r4_101190 + 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239068, uint32_t(3)); }), ({ const Value t239069[] = {({ const Value t239070 = self; ({ const Value t239071[] = {p_101183, Value((num(dir_101180) * 3.0))}; invoke(t239070, NM(158), SITE(149808), t239071, uint32_t(2)); }); }), Value((r4_101190 + 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239069, uint32_t(3)); }), ({ const Value t239072[] = {({ const Value t239073 = self; ({ const Value t239074[] = {p_101183, Value((num(dir_101180) * 3.0))}; invoke(t239073, NM(158), SITE(149809), t239074, uint32_t(2)); }); }), Value((l_101189 - 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239072, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239065, NM(1749), SITE(149810), t239066, uint32_t(5)); }); });
for (Walk t239075(listed({Value((l_101189 + 0.7)), Value(((l_101189 + r4_101190) / 2.0)), Value((r4_101190 - 0.7))})); t239075.next();) { Value o_101229 = t239075.now();
{
Value p1_101230 = ({ const Value t239076 = self; ({ const Value t239077[] = {p_101183, Value((num(dir_101180) * 0.06))}; invoke(t239076, NM(158), SITE(149811), t239077, uint32_t(2)); }); });
(void)({ const Value t239078 = L5_101148; ({ const Value t239079[] = {({ const Value t239080[] = {p1_101230, Value((num(o_101229) - 0.12)), Value(7.7)}; call(R03_101160, undefined, t239080, uint32_t(3)); }), ({ const Value t239081[] = {p1_101230, add(o_101229, Value(0.12)), Value(7.7)}; call(R03_101160, undefined, t239081, uint32_t(3)); }), ({ const Value t239082[] = {p1_101230, add(o_101229, Value(0.12)), Value(top3_101187)}; call(R03_101160, undefined, t239082, uint32_t(3)); }), ({ const Value t239083[] = {p1_101230, Value((num(o_101229) - 0.12)), Value(top3_101187)}; call(R03_101160, undefined, t239083, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239078, NM(1749), SITE(149812), t239079, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239084(town2_101154); t239084.next();) { Value t_101231 = t239084.now();
{ Box* X_101232 = box(Value((std::ceil((({ Value t239087 = ({ const Value t239086[] = {t_101231, town2_101154, Value(20.0)}; call(G.begins_1031, undefined, t239086, uint32_t(3)); }); Jmax(num(t239087), num(get(out10_101151, NM(103), SITE(149813)))); }) / 35.0)) * 35.0)));
for (bool t239085 = false;; t239085 = true) { if (t239085) { X_101232 = box(X_101232->v); (void)(X_101232->v = add(X_101232->v, Value(35.0)));
 } if (!({ Value t239090 = X_101232->v; less(t239090, Value(({ double t239089 = (num(get(t_101231, NM(101), SITE(149814))) - 20.0); Jmin(t239089, num(({ Value t239088 = get(out10_101151, NM(103), SITE(149815)); add(t239088, get(out10_101151, NM(85), SITE(149816))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239095 = ({ const Value t239091 = tun_101152; ({ const Value t239092[] = {Value(function(w17098, "", 1, {Value(reinterpret_cast<uint64_t>(X_101232), 0)}, 2))}; invoke(t239091, NM(73), SITE(149817), t239092, uint32_t(1)); }); }); truthy(t239095) ? t239095 : ({ const Value t239093 = bri_101153; ({ const Value t239094[] = {Value(function(w17099, "", 1, {Value(reinterpret_cast<uint64_t>(X_101232), 0)}, 2))}; invoke(t239093, NM(73), SITE(149818), t239094, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101233 = ({ const Value t239096 = self; ({ const Value t239097[] = {X_101232->v, out10_101151}; invoke(t239096, NM(178), SITE(149819), t239097, uint32_t(2)); }); });
for (Walk t239098(listed({Value((-1.0)), Value(1.0)})); t239098.next();) { Value side8_101236 = t239098.now();
{
double o_101237 = (num(side8_101236) * num(add(({ Value t239099 = (less(side8_101236, Value(0.0), 0) ? get(p_101233, NM(1784), SITE(149820)) : get(p_101233, NM(1785), SITE(149821))); add(t239099, Value(G.KERB2_1978)); }), Value(0.08))));
if ((less(side8_101236, Value(0.0), 1) && less(get(p_101233, NM(1785), SITE(149822)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239100 = self; ({ const Value t239101[] = {L5_101148, p_101233, at19_101150, Value(o_101237), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4700}; invoke(t239100, NM(1097), SITE(149823), t239101, uint32_t(8)); }); });
{
Value e_101238 = ({ const Value t239102[] = {Value((({ Value t239107 = ({ const Value t239103 = w_101159; ({ const Value t239104[] = {add(X_101232->v, Value(6.0))}; invoke(t239103, NM(42), SITE(149824), t239104, uint32_t(1)); }); }); (num(t239107) - num(({ const Value t239105 = w_101159; ({ const Value t239106[] = {Value((num(X_101232->v) - 6.0))}; invoke(t239105, NM(42), SITE(149825), t239106, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239102, uint32_t(3)); }); Value V5_101239 = ({ const Value t239109 = out10_101151; Value t239108 = get(t239109, NM(1813), SITE(149826)); if (!truthy(t239108)) { t239108 = Value(array()); set(t239109, NM(1813), t239108, SITE(149827)); } t239108; }); Value f3_101240 = ({ const Value t239110[] = {p_101233, Value(o_101237), get(p_101233, NM(542), SITE(149828))}; call(at19_101150, undefined, t239110, uint32_t(3)); });
for (Walk t239111(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239111.next();) { const Value t239112 = listOf(t239111.now()); Value m3_101241 = element(t239112, 0.0); Value t2_101242 = element(t239112, 1.0);
(void)({ const Value t239113 = V5_101239; ({ Arr* t239114 = array(7); spread(t239114, f3_101240); t239114->push(Value((-1.0))); t239114->push(Value((-1.0))); t239114->push(Value((num(m3_101241) * 0.09))); t239114->push(Value((num(t2_101242) * 8.0))); t239114->push(Value((num(get(p_101233, NM(126), SITE(149829))) * num(e_101238)))); t239114->push(Value(((-num(get(p_101233, NM(186), SITE(149830)))) * num(e_101238)))); const Value t239114r = invoke(t239113, NM(2), SITE(149831), t239114->a, uint32_t(t239114->n)); keep(t239114); t239114r; }); });
}
}
(void)({ const Value t239115 = self; ({ const Value t239116[] = {L5_101148, p_101233, at19_101150, Value((o_101237 - (num(side8_101236) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4700, Value(7.95)}; invoke(t239115, NM(1097), SITE(149832), t239116, uint32_t(9)); }); });
(void)({ const Value t239117 = self; ({ const Value t239118[] = {L5_101148, p_101233, at19_101150, Value((o_101237 - (num(side8_101236) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239117, NM(1097), SITE(149833), t239118, uint32_t(9)); }); });
(void)({ const Value t239119 = get(out10_101151, NM(197), SITE(149834)); ({ const Value t239120[] = {made(SHAPE(695), {({ const Value t239121[] = {p_101233, Value((o_101237 - (num(side8_101236) * 1.7))), add(get(p_101233, NM(542), SITE(149835)), Value(7.8))}; call(at19_101150, undefined, t239121, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239122 = (Jround((num(X_101232->v) / 35.0)) * 2.0); (t239122 + (less(side8_101236, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239123[] = {p_101233, Value((o_101237 - (num(side8_101236) * 1.7))), add(get(p_101233, NM(542), SITE(149836)), Value(0.05))}; call(at19_101150, undefined, t239123, uint32_t(3)); })})}; invoke(t239119, NM(2), SITE(149837), t239120, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239124 = self; ({ const Value t239125[] = {L5_101148, at19_101150, out10_101151}; invoke(t239124, NM(1588), SITE(149838), t239125, uint32_t(3)); }); });
if (({ Value t239126 = get(out10_101151, NM(85), SITE(149839)); less(t239126, Value(G.PIECE_4679), 2); })) {
for (Walk t239127(f887(w_101159, std::floor((({ Value t239128 = get(out10_101151, NM(103), SITE(149840)); (num(t239128) / G.PIECE_4679); }) + 0.5)))); t239127.next();) { Value e_101243 = t239127.now();
{
Value X_101244 = get(e_101243, NM(477), SITE(149841));
if (truthy(({ const Value t239150 = ({ const Value t239147 = ({ const Value t239145 = ({ const Value t239142 = ({ const Value t239136 = ({ const Value t239129 = town2_101154; ({ const Value t239130[] = {Value(function(w17100, "", 1, {X_101244}, 2))}; invoke(t239129, NM(73), SITE(149842), t239130, uint32_t(1)); }); }); truthy(t239136) ? t239136 : ({ Value t239132; t239132 = ({ const Value t239134 = ({ const Value t239133 = M7_101158; if (t239133.none()) goto L239131; get(t239133, NM(3333), SITE(149843)); }); ({ const Value t239135[] = {Value(function(w17101, "", 1, {X_101244}, 2))}; invoke(t239134, NM(73), SITE(149844), t239135, uint32_t(1)); }); }); L239131: t239132; }); }); truthy(t239142) ? t239142 : ({ Value t239138; t239138 = ({ const Value t239140 = ({ const Value t239139 = M7_101158; if (t239139.none()) goto L239137; get(t239139, NM(3424), SITE(149845)); }); ({ const Value t239141[] = {Value(function(w17102, "", 1, {X_101244}, 2))}; invoke(t239140, NM(73), SITE(149846), t239141, uint32_t(1)); }); }); L239137: t239138; }); }); truthy(t239145) ? t239145 : ({ const Value t239143 = tun_101152; ({ const Value t239144[] = {Value(function(w17103, "", 1, {X_101244}, 2))}; invoke(t239143, NM(73), SITE(149847), t239144, uint32_t(1)); }); }); }); truthy(t239147) ? t239147 : ({ const Value t239146[] = {w_101159, X_101244}; call(G.roofed_4315, undefined, t239146, uint32_t(2)); }); }); truthy(t239150) ? t239150 : ({ const Value t239148 = bri_101153; ({ const Value t239149[] = {Value(function(w17104, "", 1, {X_101244}, 2))}; invoke(t239148, NM(73), SITE(149848), t239149, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101245 = ({ const Value t239151 = self; ({ const Value t239152[] = {X_101244, out10_101151}; invoke(t239151, NM(178), SITE(149849), t239152, uint32_t(2)); }); }); Value Q6_101246 = ({ const Value t239153 = w_101159; ({ const Value t239154[] = {X_101244}; invoke(t239153, NM(497), SITE(149850), t239154, uint32_t(1)); }); });
for (Walk t239155(listed({Value((-1.0)), Value(1.0)})); t239155.next();) { Value side8_101252 = t239155.now();
{
if (truthy(({ const Value t239160 = ({ const bool t239157 = (less(side8_101252, Value(0.0), 1) && less(get(p_101245, NM(1785), SITE(149851)), Value(8.0), 1)); t239157 ? Value(t239157) : ({ const Value t239156 = get(e_101243, NM(271), SITE(149852)); !truthy(t239156) ? t239156 : Value(!equal(get(e_101243, NM(271), SITE(149853)), side8_101252)); }); }); truthy(t239160) ? t239160 : Value(less(({ const Value t239158 = get(self, NM(271), SITE(149854)); ({ const Value t239159[] = {X_101244, side8_101252}; invoke(t239158, NM(1500), SITE(149855), t239159, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101253 = ({ const Value t239161 = get(self, NM(271), SITE(149856)); ({ const Value t239162[] = {X_101244, side8_101252}; invoke(t239161, NM(763), SITE(149857), t239162, uint32_t(2)); }); });
if (truthy(({ const Value t239164 = ({ const Value t239163 = on14_101253; !truthy(t239163) ? t239163 : Value(equal(get(e_101243, NM(83), SITE(149858)), TX(761))); }); !truthy(t239164) ? t239164 : Value(!truthy(get(e_101243, NM(34), SITE(149859)))); }))) {
continue;
}
(void)({ double t239171 = (num(side8_101252) * num(({ Value t239170 = (less(side8_101252, Value(0.0), 0) ? get(p_101245, NM(1784), SITE(149860)) : get(p_101245, NM(1785), SITE(149861))); add(t239170, (truthy(get(e_101243, NM(34), SITE(149862))) ? Value(({ Value t239167 = (truthy(on14_101253) ? add(({ const Value t239165[] = {Q6_101246, side8_101252}; call(G.railOff_1980, undefined, t239165, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239167), num(add(({ const Value t239166[] = {Q6_101246, side8_101252}; call(G.postOff_1981, undefined, t239166, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101253) ? Value((num(({ const Value t239168[] = {Q6_101246, side8_101252}; call(G.railOff_1980, undefined, t239168, uint32_t(2)); })) - 0.12)) : ({ const Value t239169[] = {Q6_101246, side8_101252}; call(G.postOff_1981, undefined, t239169, uint32_t(2)); })))); }))); f4535(self, L5_101148, p_101245, at19_101150, t239171, side8_101252, get(e_101243, NM(83), SITE(149863)), out10_101151, e_101243); });
}
}
}
}
}
for (Walk t239172(stops2_101155); t239172.next();) { Value i_101254 = t239172.now();
{
if (({ double t239176 = std::fabs(({ double t239174 = ({ Value t239173 = get(i_101254, NM(103), SITE(149864)); (num(t239173) - num(get(out10_101151, NM(103), SITE(149865)))); }); (t239174 - (num(get(out10_101151, NM(85), SITE(149866))) / 2.0)); })); less(Value(t239176), ({ Value t239175 = add(get(G.STOP_1480, NM(123), SITE(149867)), Value(40.0)); add(t239175, Value((num(get(out10_101151, NM(85), SITE(149868))) / 2.0))); }), 0); })) {
(void)f4541(self, L5_101148, i_101254, at19_101150, out10_101151);
}
if ((({ Value t239177 = get(i_101254, NM(103), SITE(149869)); less(t239177, get(out10_101151, NM(103), SITE(149870)), 3); }) && ({ Value t239179 = get(i_101254, NM(103), SITE(149871)); less(t239179, ({ Value t239178 = get(out10_101151, NM(103), SITE(149872)); add(t239178, get(out10_101151, NM(85), SITE(149873))); }), 0); }))) {
(void)f4557(self, L5_101148, i_101254, at19_101150, out10_101151);
}
}
}
for (Walk t239180(({ const Value t239181 = w_101159; ({ const Value t239182[] = {get(out10_101151, NM(103), SITE(149874)), ({ Value t239183 = get(out10_101151, NM(103), SITE(149875)); add(t239183, get(out10_101151, NM(85), SITE(149876))); }), TX(644)}; invoke(t239181, NM(100), SITE(149877), t239182, uint32_t(3)); }); })); t239180.next();) { Value i_101255 = t239180.now();
(void)({ const Value t239184 = self; ({ const Value t239185[] = {L5_101148, i_101255, at19_101150, out10_101151}; invoke(t239184, NM(1324), SITE(149878), t239185, uint32_t(4)); }); });
}
return undefined;
}
// function 142107
Value w17104(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value i_101251 = c[0]; 
return Value((less(X_101244, Value((num(get(i_101251, NM(103), SITE(149902))) - 5.0)), 1) && less(X_101244, add(get(i_101251, NM(101), SITE(149903)), Value(5.0)), 0)));
}
// wooded 142318
Value w17148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101480 = c[0]; Value S03_101481 = c[1]; Value S110_101482 = c[2]; Value tun_101483 = c[3]; Value all6_101484 = c[4]; Value RGN_101485 = c[5]; Value rl2_101486 = c[6]; 
Value w_101487 = get(self, NM(4), SITE(150253)); Value st6_101488 = get(self, NM(268), SITE(150254)); Value sd_101489 = get(w_101487, NM(492), SITE(150255)); Value g_101490 = ({ const Value t239607 = st6_101488; ({ const Value t239608[] = {Value(9.0), add(S03_101481, Value(50.0))}; invoke(t239607, NM(1805), SITE(150256), t239608, uint32_t(2)); }); });
if (!truthy(g_101490)) {
return undefined;
}
bool cedar_101491 = equal(get(get(w_101487, NM(104), SITE(150257)), NM(80), SITE(150258)), TX(560)); bool green5_101492 = (equal(get(get(w_101487, NM(104), SITE(150259)), NM(80), SITE(150260)), TX(56)) || equal(get(get(w_101487, NM(104), SITE(150261)), NM(80), SITE(150262)), TX(49))); Value thick_101493 = (cedar_101491 ? Value(0.85) : (green5_101492 ? Value((0.3 + (0.5 * num(({ const Value t239609[] = {({ const Value t239610[] = {add(S03_101481, Value(50.0))}; call(RGN_101485, undefined, t239610, uint32_t(1)); })}; call(G.clamp4_264, undefined, t239609, uint32_t(1)); }))))) : ({ const Value t239611[] = {Value((0.05 + (num(({ const Value t239612[] = {add(S03_101481, Value(50.0))}; call(RGN_101485, undefined, t239612, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t239611, uint32_t(3)); })));
for (Walk t239613(tun_101483); t239613.next();) { Value t_101494 = t239613.now();
{ Box* i_101495 = box(Value(std::ceil((({ double t239615 = Jmax(num(S03_101481), (num(get(t_101494, NM(103), SITE(150263))) - 12.0)); (t239615 - num(get(t_101494, NM(103), SITE(150264)))); }) / 8.0))));
for (bool t239614 = false;; t239614 = true) { if (t239614) { i_101495 = box(i_101495->v); (i_101495->v = Value((num(i_101495->v) + 1.0)));
 } if (!({ Value t239617 = ({ Value t239616 = get(t_101494, NM(103), SITE(150265)); add(t239616, Value((num(i_101495->v) * 8.0))); }); less(t239617, Value(Jmin(num(S110_101482), num(add(get(t_101494, NM(101), SITE(150266)), Value(12.0))))), 0); })) break;
{ Box* k_101496 = box(Value((-15.0)));
for (bool t239618 = false;; t239618 = true) { if (t239618) { k_101496 = box(k_101496->v); (k_101496->v = Value((num(k_101496->v) + 1.0)));
 } if (!less(k_101496->v, Value(15.0), 2)) break;
{
Value X_101498 = ({ Value t239620 = get(t_101494, NM(103), SITE(150267)); add(t239620, Value((num(({ Value t239619 = i_101495->v; add(t239619, Value((0.8 * (num(f17149(0.0, sd_101489, i_101495, k_101496, t_101494)) - 0.5)))); })) * 8.0))); }); double lat2_101499 = ((num(({ Value t239621 = k_101496->v; add(t239621, Value((0.8 * (num(f17149(1.0, sd_101489, i_101495, k_101496, t_101494)) - 0.5)))); })) * 10.5) - 3.0); double side8_101500 = ((lat2_101499 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101498, S03_101481, 0) || less(X_101498, S110_101482, 3)) || less(({ const Value t239622 = get(out10_101480, NM(1806), SITE(150268)); truthy(t239622) ? t239622 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101501 = ({ double t239623 = (num(X_101498) - num(get(t_101494, NM(103), SITE(150269)))); Jmin(t239623, (num(get(t_101494, NM(101), SITE(150270))) - num(X_101498))); });
if (((e_101501 > 170.0) || ({ Value t239625 = f17149(2.0, sd_101489, i_101495, k_101496, t_101494); less(t239625, Value((num(thick_101493) * (0.55 + (0.9 * num(({ const Value t239624[] = {sd_101489, Value(1230.0), Value(((num(X_101498) / 40.0) + (lat2_101499 / 55.0)))}; call(G.noise_269, undefined, t239624, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101502 = ({ const Value t239626 = self; ({ const Value t239627[] = {X_101498, out10_101480}; invoke(t239626, NM(178), SITE(150271), t239627, uint32_t(2)); }); }); Value edge7_101503 = ((side8_101500 < 0.0) ? get(p_101502, NM(1784), SITE(150272)) : get(p_101502, NM(1785), SITE(150273))); double o_101504 = std::fabs(lat2_101499);
if (truthy(({ const bool t239631 = ((less(Value(o_101504), add(edge7_101503, Value(7.0)), 0) && (e_101501 < 7.0)) || ((e_101501 < 1.0) && less(Value(o_101504), add(edge7_101503, Value(12.0)), 0))); t239631 ? Value(t239631) : ({ const Value t239630 = lengthOf(rl2_101486, SITE(150274)); !truthy(t239630) ? t239630 : Value(less(({ const Value t239628 = get(self, NM(342), SITE(150275)); ({ const Value t239629[] = {rl2_101486, X_101498, Value((30.0 - lat2_101499))}; invoke(t239628, NM(530), SITE(150276), t239629, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101505 = ({ Value t239636 = (less(Value(o_101504), add(edge7_101503, Value(0.6)), 0) ? ({ const Value t239632 = self; ({ const Value t239633[] = {p_101502, X_101498}; invoke(t239632, NM(159), SITE(150277), t239633, uint32_t(2)); }); }) : ({ const Value t239634 = self; ({ const Value t239635[] = {p_101502, Value(side8_101500), Value(o_101504), X_101498}; invoke(t239634, NM(1264), SITE(150278), t239635, uint32_t(4)); }); })); (num(t239636) - (less(Value(o_101504), add(edge7_101503, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101505), add(get(p_101502, NM(542), SITE(150279)), Value(2.0)), 0) || ((side8_101500 < 0.0) && !equal(({ const Value t239637 = self; ({ const Value t239638[] = {X_101498, ({ const Value t239639 = self; ({ const Value t239640[] = {p_101502, Value(lat2_101499)}; invoke(t239639, NM(1807), SITE(150280), t239640, uint32_t(2)); }); }), Value(h4_101505)}; invoke(t239637, NM(1592), SITE(150281), t239638, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101506 = less(f17149(4.0, sd_101489, i_101495, k_101496, t_101494), Value(0.4), 0); Value q0_101507 = (cedar_101491 ? made(SHAPE(2329), {(leafy_101506 ? (less(f17149(5.0, sd_101489, i_101495, k_101496, t_101494), Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387)), f17149(6.0, sd_101489, i_101495, k_101496, t_101494), Value(double(i32(num(k_101496->v)) & i32(1.0))), Value((leafy_101506 ? (9.0 + (5.0 * num(f17149(7.0, sd_101489, i_101495, k_101496, t_101494)))) : (14.0 + (7.0 * num(f17149(7.0, sd_101489, i_101495, k_101496, t_101494))))))}) : ({ const Value t239646 = ({ const Value t239641[] = {Value(({ double t239642 = Jround((num(X_101498) / 9.0)); (t239642 + (num(k_101496->v) * 31.0)); }))}; call(g_101490, undefined, t239641, uint32_t(1)); }); truthy(t239646) ? t239646 : ({ const bool t239645 = green5_101492; !t239645 ? Value(t239645) : ({ const Value t239643[] = {Value((({ double t239644 = Jround((num(X_101498) / 9.0)); (t239644 + (num(k_101496->v) * 31.0)); }) + 977.0))}; call(g_101490, undefined, t239643, uint32_t(1)); }); }); }));
if (!truthy(q0_101507)) {
continue;
}
Value q2_101508 = ({ const Value t239647 = st6_101488; ({ const Value t239648[] = {get(q0_101507, NM(91), SITE(150282)), Value(std::floor((num(get(q0_101507, NM(1128), SITE(150283))) * 4.0))), Value(double(i32(num(get(q0_101507, NM(632), SITE(150284)))) & i32(1.0))), ({ Value t239650 = (less(get(self, NM(613), SITE(150285)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239650, ({ const Value t239649 = get(st6_101488, NM(1460), SITE(150286)); truthy(t239649) ? t239649 : TX(2); })); })}; invoke(t239647, NM(574), SITE(150287), t239648, uint32_t(4)); }); }); double T6_101509 = ({ Value t239651 = get(q0_101507, NM(227), SITE(150288)); (num(t239651) * (0.75 + (0.4 * num(f17149(3.0, sd_101489, i_101495, k_101496, t_101494))))); }); double half6_101510 = ((T6_101509 * 0.5) / num(get(q2_101508, NM(111), SITE(150289)))); Value lb_101511 = ({ const Value t239652[] = {p_101502, Value(lat2_101499)}; call(G.lay3_4147, undefined, t239652, uint32_t(2)); }); Value x_101512 = ({ Value t239653 = get(p_101502, NM(7), SITE(150290)); add(t239653, element(lb_101511, 0.0)); }); Value z_101513 = ({ Value t239654 = get(p_101502, NM(493), SITE(150291)); add(t239654, element(lb_101511, 1.0)); }); double y02_101514 = (({ double t239655 = (h4_101505 - num(get(out10_101480, NM(8), SITE(150292)))); (t239655 - ((T6_101509 * 0.06) / num(get(q2_101508, NM(111), SITE(150293))))); }) - 0.3); double y12_101515 = (y02_101514 + (T6_101509 / num(get(q2_101508, NM(111), SITE(150294))))); Value u0_101516 = add(get(q2_101508, NM(125), SITE(150295)), Value(0.001)); Value u1_101517 = add(get(q2_101508, NM(125), SITE(150296)), Value(0.124)); Value v0_101518 = add(get(q2_101508, NM(296), SITE(150297)), Value(0.124)); Value v1_101519 = add(get(q2_101508, NM(296), SITE(150298)), Value(0.001)); Value a2_101520 = listed({Value((num(x_101512) - (num(get(p_101502, NM(186), SITE(150299))) * half6_101510))), Value(y02_101514), Value((num(z_101513) - (num(get(p_101502, NM(126), SITE(150300))) * half6_101510)))}); Value b_101521 = listed({add(x_101512, Value((num(get(p_101502, NM(186), SITE(150301))) * half6_101510))), Value(y02_101514), add(z_101513, Value((num(get(p_101502, NM(126), SITE(150302))) * half6_101510)))});
(void)({ const Value t239657 = add(({ const Value t239656 = get(out10_101480, NM(1806), SITE(150303)); truthy(t239656) ? t239656 : Value(0.0); }), Value(1.0)); set(out10_101480, NM(1806), t239657, SITE(150304)); t239657; });
(void)({ const Value t239658 = all6_101484; ({ const Value t239659[] = {listed({X_101498, ({ Arr* t239660 = array(24); spread(t239660, a2_101520); t239660->push(u0_101516); t239660->push(v0_101518); spread(t239660, b_101521); t239660->push(u1_101517); t239660->push(v0_101518); t239660->push(element(b_101521, 0.0)); t239660->push(Value(y12_101515)); t239660->push(element(b_101521, 2.0)); t239660->push(u1_101517); t239660->push(v1_101519); spread(t239660, a2_101520); t239660->push(u0_101516); t239660->push(v0_101518); t239660->push(element(b_101521, 0.0)); t239660->push(Value(y12_101515)); t239660->push(element(b_101521, 2.0)); t239660->push(u1_101517); t239660->push(v1_101519); t239660->push(element(a2_101520, 0.0)); t239660->push(Value(y12_101515)); t239660->push(element(a2_101520, 2.0)); t239660->push(u0_101516); t239660->push(v1_101519); Value{t239660}; })})}; invoke(t239658, NM(2), SITE(150305), t239659, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// hang 142340
Value w17150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101523 = c[0]; Value S03_101524 = c[1]; Value S110_101525 = c[2]; Value tun_101526 = c[3]; Value all6_101527 = c[4]; 
Value w_101528 = get(self, NM(4), SITE(150307)); Value st6_101529 = get(self, NM(268), SITE(150308)); Value sd_101530 = get(w_101528, NM(492), SITE(150309)); bool jp_101531 = equal(get(get(w_101528, NM(104), SITE(150310)), NM(80), SITE(150311)), TX(560));
for (Walk t239663(listed({Value((-1.0)), Value(1.0)})); t239663.next();) { Value side8_101532 = t239663.now();
(void)({ const Value t239664 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t239665[] = {Value(function(w17151, "", 2, {S03_101524, S110_101525, side8_101532, sd_101530, tun_101526, out10_101523, Value(jp_101531), w_101528, st6_101529, all6_101527, self}, 2))}; invoke(t239664, NM(21), SITE(150312), t239665, uint32_t(1)); }); });
}
return undefined;
}
// function 145072
Value w17343(const Call& c) { (void)c;   const double g_102662 = num(c.fn->held_()[0]);  Value t_102663 = c[0]; 
return Value((num(t_102663) / g_102662));
}
// function 145124
Value w17357(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102708 = c.fn->held_()[0];  Value a2_102711 = c[0]; Value p_102712 = c[1]; 
return ({ const Value t242395[] = {a2_102711, p_102712, Value((1.0 / num(m3_102708)))}; call(G.add10_4757, undefined, t242395, uint32_t(3)); });
}
// function 145169
Value w17373(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_102775 = c.fn->held_()[0];  Value x_102779 = c[0]; 
return ({ const Value t242468[] = {x_102779, tail4_102775}; call(G.at13_4764, undefined, t242468, uint32_t(2)); });
}
// car 145555
Value w17423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102977 = c[0]; 
(void)({ const Value t242893 = ({ const Value t242892 = self; Value t242891 = get(t242892, NM(1508), SITE(153563)); if (!truthy(t242891)) { t242891 = Value(array()); set(t242892, NM(1508), t242891, SITE(153564)); } t242891; }); ({ const Value t242894[] = {q2_102977}; invoke(t242893, NM(2), SITE(153565), t242894, uint32_t(1)); }); });
return undefined;
}
// paint 146086
Value w17485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103171 = c[0]; Value q2_103172 = c[1]; 
Value c2_103173 = get(self, NM(186), SITE(154158)); Value size2_103174 = ({ const Value t243533 = self; ({ const Value t243534[] = {q2_103172}; invoke(t243533, NM(111), SITE(154159), t243534, uint32_t(1)); }); }); Value old3_103175 = get(get(K2_103171, NM(186), SITE(154160)), NM(1618), SITE(154161));
if (((!truthy(get(q2_103172, NM(174), SITE(154162))) || less(get(get(q2_103172, NM(174), SITE(154163)), NM(4), SITE(154164)), size2_103174, 0)) || ({ Value t243535 = get(get(q2_103172, NM(174), SITE(154165)), NM(4), SITE(154166)); less(t243535, Value((num(size2_103174) * 2.0)), 1); }))) {
{
if (truthy(get(q2_103172, NM(174), SITE(154167)))) {
(void)({ const Value t243536 = self; ({ const Value t243537[] = {get(q2_103172, NM(174), SITE(154168))}; invoke(t243536, NM(2242), SITE(154169), t243537, uint32_t(1)); }); });
}
(void)({ const Value t243540 = ({ const Value t243538 = self; ({ const Value t243539[] = {size2_103174}; invoke(t243538, NM(1264), SITE(154170), t243539, uint32_t(1)); }); }); set(q2_103172, NM(174), t243540, SITE(154171)); t243540; });
}
}
Value S44_103176 = get(get(q2_103172, NM(174), SITE(154172)), NM(4), SITE(154173)); double M7_103177 = (num(S44_103176) / ({ Value t243542 = get(q2_103172, NM(62), SITE(154174)); Jmax(num(t243542), num(({ Value t243541 = get(q2_103172, NM(145), SITE(154175)); add(t243541, get(q2_103172, NM(993), SITE(154176))); }))); })); Value z_103178 = ({ const Value t243543 = get(q2_103172, NM(1916), SITE(154177)); !t243543.none() ? t243543 : get(q2_103172, NM(493), SITE(154178)); }); Value X_103179 = ({ const Value t243544 = get(q2_103172, NM(1915), SITE(154179)); !t243544.none() ? t243544 : get(q2_103172, NM(477), SITE(154180)); }); double m3_103180 = ({ Value t243546 = get(K2_103171, NM(116), SITE(154181)); (num(t243546) / num(add(z_103178, ({ const Value t243545 = get(K2_103171, NM(587), SITE(154182)); truthy(t243545) ? t243545 : Value(0.0); })))); }); double k_103181 = (M7_103177 / m3_103180); Value C7_103182 = get(K2_103171, NM(186), SITE(154183));
double L5_103183 = Jmax(Jmax(512.0, num(get(old3_103175, NM(29), SITE(154184)))), num(size2_103174));
if (!equal(get(old3_103175, NM(29), SITE(154185)), Value(L5_103183))) {
(void)({ const double t243548 = ({ const double t243547 = L5_103183; set(old3_103175, NM(42), Value(t243547), SITE(154186)); t243547; }); set(old3_103175, NM(29), Value(t243548), SITE(154187)); t243548; });
}
double u_103184 = (truthy(get(q2_103172, NM(780), SITE(154193))) ? k_103181 : ({ double t243551 = (truthy(get(q2_103172, NM(280), SITE(154189))) ? (M7_103177 / num(get(q2_103172, NM(280), SITE(154188)))) : k_103181); Jmin(t243551, Jmax(1.0, ({ double t243550 = (num(({ const Value t243549 = get(global(NM(421), SITE(154190)), NM(422), SITE(154191)); truthy(t243549) ? t243549 : Value(2.0); })) * num(S44_103176)); (t243550 / Jmax(1.0, num(get(q2_103172, NM(185), SITE(154192))))); }))); }));
(void)({ const Value t243552 = C7_103182; invoke(t243552, NM(35), SITE(154194), nullptr, uint32_t(0)); });
(void)({ const Value t243553 = C7_103182; ({ const Value t243554[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243553, NM(118), SITE(154195), t243554, uint32_t(6)); }); });
(void)({ const Value t243555 = C7_103182; ({ const Value t243556[] = {Value(0.0), Value(0.0), S44_103176, S44_103176}; invoke(t243555, NM(1927), SITE(154196), t243556, uint32_t(4)); }); });
Value x_103185 = ({ const Value t243557 = K2_103171; ({ const Value t243558[] = {X_103179, z_103178}; invoke(t243557, NM(592), SITE(154197), t243558, uint32_t(2)); }); }); Value y_103186 = ({ const Value t243559 = K2_103171; ({ const Value t243560[] = {({ const Value t243561[] = {K2_103171, X_103179}; call(G.A_2_4810, undefined, t243561, uint32_t(2)); }), z_103178}; invoke(t243559, NM(593), SITE(154198), t243560, uint32_t(2)); }); });
(void)({ const Value t243562 = C7_103182; ({ const Value t243563[] = {Value(u_103184), Value(0.0), Value(0.0), Value(u_103184), Value(({ double t243564 = (num(S44_103176) / 2.0); (t243564 - (num(x_103185) * u_103184)); })), Value(({ double t243565 = (num(S44_103176) - (num(get(q2_103172, NM(993), SITE(154199))) * M7_103177)); (t243565 - (num(y_103186) * u_103184)); }))}; invoke(t243562, NM(118), SITE(154200), t243563, uint32_t(6)); }); });
double r4_103187 = (k_103181 / u_103184); const Value t243566 = K2_103171; needObject(t243566); Value f3_103188 = get(t243566, NM(116), SITE(154201)); Value PX_103189 = get(t243566, NM(592), SITE(154202)); Value PY_103190 = get(t243566, NM(593), SITE(154203));
(void)({ const double t243567 = r4_103187; set(G.FINE_1859, NM(302), Value(t243567), SITE(154204)); t243567; });
(void)({ const double t243568 = (num(f3_103188) * r4_103187); set(K2_103171, NM(116), Value(t243568), SITE(154205)); t243568; });
(void)({ const Value t243569 = Value(function(w17486, "", 2, {x_103185, PX_103189, Value(r4_103187)}, 2)); set(K2_103171, NM(592), t243569, SITE(154206)); t243569; });
(void)({ const Value t243570 = Value(function(w17487, "", 2, {y_103186, PY_103190, Value(r4_103187)}, 2)); set(K2_103171, NM(593), t243570, SITE(154207)); t243570; });
{ Finally fin_243571([&] {
(void)({ const double t243572 = 1.0; set(G.FINE_1859, NM(302), Value(t243572), SITE(154208)); t243572; });
(void)({ const Value t243573 = f3_103188; set(K2_103171, NM(116), t243573, SITE(154209)); t243573; });
(void)({ const Value t243574 = PX_103189; set(K2_103171, NM(592), t243574, SITE(154210)); t243574; });
(void)({ const Value t243575 = PY_103190; set(K2_103171, NM(593), t243575, SITE(154211)); t243575; });
(void)({ const Value t243576 = C7_103182; invoke(t243576, NM(40), SITE(154212), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t243577 = q2_103172; invoke(t243577, NM(193), SITE(154213), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103173; undefined; });
(void)({ const double t243578 = M7_103177; set(q2_103172, NM(1416), Value(t243578), SITE(154214)); t243578; });
(void)({ const Value t243579 = get(q2_103172, NM(993), SITE(154215)); set(q2_103172, NM(3571), t243579, SITE(154216)); t243579; });
(void)({ const double t243580 = 0.0; set(q2_103172, NM(1236), Value(t243580), SITE(154217)); t243580; });
if (equal(S44_103176, get(old3_103175, NM(29), SITE(154218)))) {
(void)({ const Value t243581 = get(self, NM(522), SITE(154219)); ({ const Value t243582[] = {get(q2_103172, NM(174), SITE(154220)), old3_103175}; invoke(t243581, NM(204), SITE(154221), t243582, uint32_t(2)); }); });
} else {
{
Value o_103195 = get(get(self, NM(186), SITE(154222)), NM(1618), SITE(154223));
if (!equal(get(o_103195, NM(29), SITE(154224)), S44_103176)) {
(void)({ const Value t243584 = ({ const Value t243583 = S44_103176; set(o_103195, NM(42), t243583, SITE(154225)); t243583; }); set(o_103195, NM(29), t243584, SITE(154226)); t243584; });
} else {
(void)({ const Value t243585 = get(self, NM(186), SITE(154227)); ({ const Value t243586[] = {Value(0.0), Value(0.0), S44_103176, S44_103176}; invoke(t243585, NM(1927), SITE(154228), t243586, uint32_t(4)); }); });
}
(void)({ const Value t243587 = get(self, NM(186), SITE(154229)); ({ const Value t243588[] = {old3_103175, Value(0.0), Value(0.0)}; invoke(t243587, NM(47), SITE(154230), t243588, uint32_t(3)); }); });
(void)({ const Value t243589 = get(self, NM(522), SITE(154231)); ({ const Value t243590[] = {get(q2_103172, NM(174), SITE(154232)), o_103195}; invoke(t243589, NM(204), SITE(154233), t243590, uint32_t(2)); }); });
}
}
return undefined;
}
// axle 147343
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103842 = c[0]; Value s2_103843 = c[1]; Value o_103844 = c[2]; Value want_103845 = c[3]; Value dt_103846 = c[4]; 
Value P15_103847 = get(self, NM(876), SITE(155463));
Value i_103848 = element(get(self, NM(220), SITE(155464)), a2_103842);
if ((less(i_103848, Value(0.0), 3) && (std::fabs(({ Value t245116 = add(s2_103843, Value(G.FOOT3_4855)); (num(t245116) - num(element(P15_103847, (({ Value t245115 = i_103848; (num(t245115) * G.RP_4854); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_103848 = Value(({ const double t245117 = (-1.0); put(get(self, NM(220), SITE(155465)), a2_103842, Value(t245117)); t245117; })));
(void)({ const double t245118 = 0.0; put(get(self, NM(550), SITE(155466)), a2_103842, Value(t245118)); t245118; });
}
}
if (less(i_103848, Value(0.0), 0)) {
{
if (less(want_103845, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t245119 = 0.0; put(get(self, NM(550), SITE(155467)), a2_103842, Value(t245119)); t245119; });
(void)(i_103848 = ({ Value t245123 = get(self, NM(220), SITE(155469)); ({ const Value t245122 = ({ const Value t245120 = self; ({ const Value t245121[] = {a2_103842, Value((num(s2_103843) - G.FOOT3_4855)), o_103844, Value(0.0)}; invoke(t245120, NM(716), SITE(155468), t245121, uint32_t(4)); }); }); put(t245123, a2_103842, t245122); t245122; }); }));
}
}
double j_103849 = ({ Value t245124 = i_103848; (num(t245124) * G.RP_4854); }); Value at19_103850 = add(s2_103843, Value(G.FOOT3_4855)); double way4_103851 = std::fabs((num(at19_103850) - num(element(P15_103847, (j_103849 + 3.0)))));
if ((less(want_103845, Value(0.05), 0) && (way4_103851 < 0.0001))) {
{
(void)({ const double t245125 = (-1.0); put(get(self, NM(220), SITE(155470)), a2_103842, Value(t245125)); t245125; });
return undefined;
}
}
Value d_103852 = element(get(self, NM(550), SITE(155471)), a2_103842);
(void)(d_103852 = ({ Value t245127 = d_103852; add(t245127, Value(({ double t245126 = (num(want_103845) - num(d_103852)); (t245126 * (1.0 - std::exp((((-way4_103851) * 2.2) - (less(want_103845, d_103852, 1) ? (num(dt_103846) * 1.8) : 0.0))))); }))); }));
(void)({ Value t245129 = get(self, NM(550), SITE(155472)); ({ const Value t245128 = d_103852; put(t245129, a2_103842, t245128); t245128; }); });
bool back6_103853 = ((({ double t245131 = (num(at19_103850) - num(element(P15_103847, (j_103849 + 3.0)))); (t245131 * ({ Value t245130 = element(P15_103847, (j_103849 + 3.0)); (num(t245130) - num(element(P15_103847, j_103849))); })); }) < (-0.000001)) && (way4_103851 > 0.02));
Value k_103854 = i_103848;
if (back6_103853) {
(void)(k_103854 = ({ Value t245135 = get(self, NM(220), SITE(155474)); ({ const Value t245134 = ({ const Value t245132 = self; ({ const Value t245133[] = {a2_103842, i_103848}; invoke(t245132, NM(113), SITE(155473), t245133, uint32_t(2)); }); }); put(t245135, a2_103842, t245134); t245134; }); }));
}
{
double q2_103855 = ({ Value t245136 = k_103854; (num(t245136) * G.RP_4854); });
(void)({ const Value t245137 = at19_103850; put(P15_103847, Value((q2_103855 + 3.0)), t245137); t245137; });
(void)({ const Value t245138 = o_103844; put(P15_103847, Value((q2_103855 + 4.0)), t245138); t245138; });
(void)({ const Value t245139 = d_103852; put(P15_103847, Value((q2_103855 + 5.0)), t245139); t245139; });
(void)({ const Value t245140 = get(self, NM(502), SITE(155475)); put(P15_103847, Value((q2_103855 + 7.0)), t245140); t245140; });
(void)({ Value t245146 = get(self, NM(789), SITE(155478)); Value t245147 = k_103854; ({ const double t245145 = ({ const Value t245141 = self; const Value t245143 = get(t245141, NM(1455), SITE(155476)); const double t245144 = (num(t245143) + 1.0); set(t245141, NM(1455), Value(t245144), SITE(155477)); t245144; }); put(t245146, t245147, Value(t245145)); t245145; }); });
(void)({ const double t245148 = Jmax(num(get(self, NM(1286), SITE(155479))), num(at19_103850)); set(self, NM(1286), Value(t245148), SITE(155480)); t245148; });
double len3_103856 = std::fabs((num(at19_103850) - num(element(P15_103847, q2_103855))));
if ((less(want_103845, Value(0.05), 0) && less(d_103852, Value(0.02), 0))) {
{
(void)({ const double t245149 = (-1.0); put(get(self, NM(220), SITE(155481)), a2_103842, Value(t245149)); t245149; });
return undefined;
}
}
if ((((len3_103856 > 3.0) || ((len3_103856 > 0.3) && (std::fabs(({ Value t245150 = d_103852; (num(t245150) - num(element(P15_103847, (q2_103855 + 2.0)))); })) > 0.12))) || ((len3_103856 > 0.6) && (std::fabs((num(o_103844) - num(element(P15_103847, (q2_103855 + 1.0))))) > 0.1)))) {
(void)({ Value t245154 = get(self, NM(220), SITE(155483)); ({ const Value t245153 = ({ const Value t245151 = self; ({ const Value t245152[] = {a2_103842, k_103854}; invoke(t245151, NM(113), SITE(155482), t245152, uint32_t(2)); }); }); put(t245154, a2_103842, t245153); t245153; }); });
}
}
return undefined;
}
// lowest 149973
Value w17815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105223 = c[0]; Value box11_105224 = c[1]; Value k_105225 = c[2]; Value q2_105226 = c[3]; 
Value D11_105227 = ({ const Value t248803[] = {i_105223, get(element(G.ENDS_940, i_105223), NM(1573), SITE(158709))}; call(G.chief_236, undefined, t248803, uint32_t(2)); }); Value f3_105228 = ({ const Value t248804 = get(q2_105226, NM(175), SITE(158710)); truthy(t248804) ? t248804 : Value(function(w17816, "", 0, {}, 2)); }); Value m3_105229 = ({ const Value t248805[] = {i_105223, box11_105224, k_105225}; call(G.aside5_4967, undefined, t248805, uint32_t(3)); });
double y_105230 = (-INFINITY);
for (Walk t248806(({ Arr* t248808 = array(2); t248808->push(listed({get(D11_105227, NM(7), SITE(158711)), get(D11_105227, NM(8), SITE(158712)), get(D11_105227, NM(61), SITE(158713))})); spread(t248808, ({ const Value t248809[] = {i_105223}; call(G.large_227, undefined, t248809, uint32_t(1)); })); Value{t248808}; })); t248806.next();) { const Value t248807 = listOf(t248806.now()); Value cx_105231 = element(t248807, 0.0); Value cy_105232 = element(t248807, 1.0); Value r4_105233 = element(t248807, 2.0);
(void)(y_105230 = ({ double t248815 = y_105230; Jmax(t248815, ({ double t248814 = ((num(r4_105233) - num(cy_105232)) * num(k_105225)); (t248814 - ({ Value t248813 = get(box11_105224, NM(140), SITE(158714)); (num(t248813) * num(({ const Value t248810[] = {Value((0.5 + ({ double t248811 = (((num(cx_105231) - num(r4_105233)) - num(m3_105229)) * num(k_105225)); (t248811 / num(get(box11_105224, NM(4), SITE(158715)))); }))), Value((0.5 + ({ double t248812 = ((num(add(cx_105231, r4_105233)) - num(m3_105229)) * num(k_105225)); (t248812 / num(get(box11_105224, NM(4), SITE(158716)))); })))}; call(f3_105228, undefined, t248810, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105226, NM(461), SITE(158717)))) {
for (Walk t248816(({ const Value t248818[] = {i_105223, get(element(G.ENDS_940, i_105223), NM(1573), SITE(158718))}; call(G.small_231, undefined, t248818, uint32_t(2)); })); t248816.next();) { const Value t248817 = listOf(t248816.now()); Value a2_105234 = element(t248817, 0.0); Value b_105235 = element(t248817, 1.0); Value low9_105236 = element(t248817, 2.0);
(void)(y_105230 = ({ double t248824 = y_105230; Jmax(t248824, ({ double t248823 = ((-num(low9_105236)) * num(k_105225)); (t248823 - ({ Value t248822 = get(box11_105224, NM(140), SITE(158719)); (num(t248822) * num(({ const Value t248819[] = {Value((0.5 + ({ double t248820 = ((num(a2_105234) - num(m3_105229)) * num(k_105225)); (t248820 / num(get(box11_105224, NM(4), SITE(158720)))); }))), Value((0.5 + ({ double t248821 = ((num(b_105235) - num(m3_105229)) * num(k_105225)); (t248821 / num(get(box11_105224, NM(4), SITE(158721)))); })))}; call(f3_105228, undefined, t248819, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105230);
}
// boxGoes 152202
Value w17972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106134 = c[0]; 
Value x_106135 = get(self, NM(321), SITE(160568)); Value v_106136 = get(self, NM(296), SITE(160569)); bool chain3_106137 = (equal(get(self, NM(83), SITE(160570)), TX(772)) || equal(get(self, NM(83), SITE(160571)), TX(4197)));
(void)({ const Value t251038 = made(SHAPE(2464), {mode_106134, Value(0.0), Value(chain3_106137), Value(0.05)}); set(self, NM(476), t251038, SITE(160572)); t251038; });
if (equal(mode_106134, Value(1.0))) {
{
{ double n3_106138 = 0.0;
for (; (n3_106138 < 7.0); (n3_106138 = (n3_106138 + 1.0))) {
(void)({ const Value t251040 = self; ({ const Value t251041[] = {get(G.BIT_4571, NM(3451), SITE(160573)), ({ Value t251042 = add(x_106135, Value((num(get(self, NM(435), SITE(160574))) * 0.5))); add(t251042, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106136) * num(({ const Value t251043[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t251043, uint32_t(2)); })))), ({ const Value t251044[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4565, undefined, t251044, uint32_t(2)); }), ({ const Value t251045[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t251045, uint32_t(2)); }), Value(0.03)}; invoke(t251040, NM(3450), SITE(160575), t251041, uint32_t(7)); }); });
} }
(void)({ const Value t251051 = ({ const Value t251046 = self; ({ const Value t251047[] = {get(G.BIT_4571, NM(38), SITE(160576)), add(x_106135, Value((num(get(self, NM(435), SITE(160577))) * 0.5))), Value(0.2), Value(({ double t251050 = (num(v_106136) * 0.8); (t251050 + (truthy(({ const Value t251049 = get(self, NM(1082), SITE(160578)); truthy(t251049) ? t251049 : Value(less(v_106136, Value(3.0), 0)); })) ? (-num(({ const Value t251048[] = {Value(0.9), Value(1.5)}; call(G.between4_4565, undefined, t251048, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(160579)), TX(766)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t251046, NM(3450), SITE(160580), t251047, uint32_t(8)); }); }); set(self, NM(38), t251051, SITE(160581)); t251051; });
(void)({ const double t251052 = Jmax(num(get(self, NM(2418), SITE(160582))), 0.6); set(self, NM(2418), Value(t251052), SITE(160583)); t251052; });
}
}
if ((equal(mode_106134, Value(2.0)) && chain3_106137)) {
(void)({ const Value t251053 = self; ({ const Value t251054[] = {get(G.BIT_4571, NM(3770), SITE(160584)), add(x_106135, Value((num(get(self, NM(435), SITE(160585))) * 0.4))), Value(0.3), Value((num(v_106136) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t251053, NM(3450), SITE(160586), t251054, uint32_t(7)); }); });
}
if (equal(mode_106134, Value(3.0))) {
(void)({ const double t251055 = 1.0; set(self, NM(3745), Value(t251055), SITE(160587)); t251055; });
}
(void)({ const Value t251056 = get(self, NM(2039), SITE(160588)); const Value t251058 = get(t251056, NM(3763), SITE(160589)); const Value t251059 = add(t251058, Value((equal(mode_106134, Value(2.0)) ? (-0.6) : (-0.3)))); set(t251056, NM(3763), t251059, SITE(160590)); t251059; });
return undefined;
}
// hit 152216
Value w17973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106139 = c[0]; 
if (truthy(({ const Value t251061 = get(self, NM(101), SITE(160591)); !truthy(t251061) ? t251061 : Value((std::fabs(({ Value t251060 = get(self, NM(101), SITE(160592)); (num(t251060) - num(get(self, NM(166), SITE(160593)))); })) < 6.0)); }))) {
(void)({ const Value t251062 = get(self, NM(101), SITE(160594)); set(self, NM(166), t251062, SITE(160595)); t251062; });
}
bool bike3_106140 = equal(get(self, NM(83), SITE(160596)), TX(772));
(void)({ const Value t251065 = ({ Obj* t251063 = object(7); copyInto(t251063, ({ const Value t251064[] = {kmh_106139, get(self, NM(83), SITE(160597))}; call(G.blow_4577, undefined, t251064, uint32_t(2)); })); t251063->put(NM(2910), Value(0.0)); t251063->put(NM(492), listed({call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0))})); t251063->put(NM(3242), Value(false)); t251063->put(NM(993), Value(false)); t251063->put(NM(440), Value((-1.0))); t251063->put(NM(211), Value((bike3_106140 || equal(get(self, NM(83), SITE(160598)), TX(4197))))); Value{t251063}; }); set(self, NM(2195), t251065, SITE(160599)); t251065; });
if (truthy(({ const bool t251066 = bike3_106140; !t251066 ? Value(t251066) : get(get(self, NM(2195), SITE(160600)), NM(2163), SITE(160601)); }))) {
(void)({ const Value t251067 = self; invoke(t251067, NM(3771), SITE(160602), nullptr, uint32_t(0)); });
}
return undefined;
}
// stripes 152600
Value w18007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106347 = c[0]; Value s2_106348 = c[1]; Value o_106349 = c[2]; 
bool bike3_106350 = equal(get(self, NM(83), SITE(161199)), TX(772));
return made(SHAPE(2473), {get(self, NM(1971), SITE(161200)), s2_106348, o_106349, ({ const Value t251909 = get(t_106347, NM(3798), SITE(161201)); truthy(t251909) ? t251909 : Value(1.0); }), Value(bike3_106350)});
}
// start 153905
Value w18080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106970 = c[0]; 
Value C7_106971 = get(self, NM(186), SITE(162951)); Value L5_106972 = ({ const Value t253823 = ({ const Value t253822 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(self, NM(767), t253822, SITE(162952)); t253822; }); set(self, NM(484), t253823, SITE(162953)); t253823; });
(void)({ const Value t253824 = self; invoke(t253824, NM(530), SITE(162954), nullptr, uint32_t(0)); });
(void)({ const Value t253826 = ({ const Value t253825 = L5_106972; set(self, NM(767), t253825, SITE(162955)); t253825; }); set(self, NM(484), t253826, SITE(162956)); t253826; });
(void)({ const Value t253827 = global(NM(50), SITE(162957)); ({ const Value t253828[] = {L5_106972, made(SHAPE(2477), {made(SHAPE(2478), {get(C7_106971, NM(140), SITE(162958)), Value(({ Value t253829 = get(C7_106971, NM(149), SITE(162959)); (num(t253829) - num(get(C7_106971, NM(148), SITE(162960)))); })), Value(0.0), get(C7_106971, NM(61), SITE(162961)), Value(({ double t253830 = (num(get(C7_106971, NM(85), SITE(162962))) / 2.0); (t253830 - num(get(C7_106971, NM(148), SITE(162963)))); })), Value(({ double t253831 = ((-num(get(C7_106971, NM(85), SITE(162964)))) / 2.0); (t253831 - num(get(C7_106971, NM(148), SITE(162965)))); }))}), get(C7_106971, NM(83), SITE(162966)), Value((num(get(C7_106971, NM(85), SITE(162967))) / 2.0)), Value((-0.4))})}; invoke(t253827, NM(55), SITE(162968), t253828, uint32_t(2)); }); });
(void)({ const Value t253832 = get(q2_106970, NM(83), SITE(162969)); set(self, NM(83), t253832, SITE(162970)); t253832; });
(void)({ const double t253833 = 0.0; set(self, NM(174), Value(t253833), SITE(162971)); t253833; });
(void)({ const Value t253835 = ({ Obj* t253834 = object(4); t253834->put(NM(12), Value(1000000000.0)); t253834->put(NM(595), Value(1000000000.0)); t253834->put(NM(682), Value(1000000000.0)); copyInto(t253834, q2_106970); Value{t253834}; }); set(self, NM(806), t253835, SITE(162972)); t253835; });
Value n3_106973 = ({ const Value t253836 = get(q2_106970, NM(492), SITE(162973)); !t253836.none() ? t253836 : Value(1.0); });
(void)({ const Value t253839 = ({ const Value t253837 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t253838[] = {Value(function(w18081, "", 1, {n3_106973}, 2))}; invoke(t253837, NM(16), SITE(162974), t253838, uint32_t(1)); }); }); set(self, NM(492), t253839, SITE(162975)); t253839; });
if ((std::fabs(num(element(get(self, NM(492), SITE(162976)), 0.0))) < 0.25)) {
(void)({ Value t253841 = get(self, NM(492), SITE(162978)); ({ const double t253840 = (less(element(get(self, NM(492), SITE(162977)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t253841, Value(0.0), Value(t253840)); t253840; }); });
}
double v_106974 = (num(get(q2_106970, NM(1991), SITE(162979))) / 3.6);
(void)({ const Value t253843 = ({ const Value t253842[] = {Value((num(get(q2_106970, NM(1991), SITE(162980))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_5088, undefined, t253842, uint32_t(3)); }); set(self, NM(203), t253843, SITE(162981)); t253843; });
(void)({ const Value t253844 = made(SHAPE(2479), {Value(0.0), Value(0.0), Value(0.0), Value(v_106974), Value(0.0), Value(0.0), Value((equal(get(q2_106970, NM(83), SITE(162982)), TX(14075)) ? 0.55 : 0.0)), Value((equal(get(q2_106970, NM(83), SITE(162983)), TX(14075)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t253844, SITE(162984)); t253844; });
Value m3_106975 = get(self, NM(302), SITE(162985)); double way4_106976 = (less(element(get(self, NM(492), SITE(162986)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_106970, NM(83), SITE(162987)), TX(2787))) {
{
(void)({ const Value t253846 = ({ const Value t253845[] = {get(q2_106970, NM(1991), SITE(162988)), get(C7_106971, NM(83), SITE(162989))}; call(G.blow_4577, undefined, t253845, uint32_t(2)); }); set(self, NM(196), t253846, SITE(162990)); t253846; });
}
}
if (equal(get(q2_106970, NM(83), SITE(162991)), TX(5323))) {
{
(void)({ const double t253848 = (way4_106976 * num(({ const Value t253847[] = {Value((1.1 + (v_106974 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_5088, undefined, t253847, uint32_t(3)); }))); set(m3_106975, NM(4), Value(t253848), SITE(162992)); t253848; });
(void)({ const double t253849 = ((way4_106976 * v_106974) * 0.05); set(m3_106975, NM(3816), Value(t253849), SITE(162993)); t253849; });
}
}
if (equal(get(q2_106970, NM(83), SITE(162994)), TX(1531))) {
{
double s2_106978 = (({ Value t253850 = get(q2_106970, NM(12), SITE(162995)); less(t253850, get(q2_106970, NM(595), SITE(162996)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t253851 = (s2_106978 * 0.1); set(m3_106975, NM(60), Value(t253851), SITE(162997)); t253851; });
(void)({ const double t253852 = ((s2_106978 * v_106974) * 0.1); set(m3_106975, NM(3816), Value(t253852), SITE(162998)); t253852; });
}
}
if (equal(get(q2_106970, NM(83), SITE(162999)), TX(1563))) {
{ double i_106979 = 0.0;
for (; (i_106979 < 16.0); (i_106979 = (i_106979 + 1.0))) {
(void)({ const Value t253854 = L5_106972; ({ const Value t253855[] = {Value(3.0), ({ Value t253857 = get(C7_106971, NM(2134), SITE(163000)); add(t253857, Value(((num(({ const Value t253856[] = {Value(i_106979)}; call(G.rand_5094, undefined, t253856, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_106971, NM(140), SITE(163001))) * 0.5)), Value(((v_106974 + (num(({ const Value t253858[] = {Value((i_106979 + 50.0))}; call(G.rand_5094, undefined, t253858, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t253859[] = {Value((i_106979 + 90.0))}; call(G.rand_5094, undefined, t253859, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t253860[] = {Value((i_106979 + 20.0))}; call(G.rand_5094, undefined, t253860, uint32_t(1)); })), Value(1.2)}; invoke(t253854, NM(1018), SITE(163002), t253855, uint32_t(7)); }); });
} }
}
if (equal(get(q2_106970, NM(83), SITE(163003)), TX(1563))) {
{
(void)({ const Value t253861 = L5_106972; ({ const Value t253862[] = {get(G.BIT_4571, NM(945), SITE(163004)), get(C7_106971, NM(2134), SITE(163005)), Value(0.4), Value((v_106974 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t253861, NM(3450), SITE(163006), t253862, uint32_t(7)); }); });
{ double i_106980 = 0.0;
for (; (i_106980 < 6.0); (i_106980 = (i_106980 + 1.0))) {
(void)({ const Value t253864 = L5_106972; ({ const Value t253865[] = {get(G.BIT_4571, NM(3451), SITE(163007)), get(C7_106971, NM(2134), SITE(163008)), Value(0.4), Value((v_106974 * (0.6 + (0.4 * num(({ const Value t253866[] = {Value(i_106980)}; call(G.rand_5094, undefined, t253866, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t253867[] = {Value((i_106980 + 9.0))}; call(G.rand_5094, undefined, t253867, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t253864, NM(3450), SITE(163009), t253865, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_106970, NM(83), SITE(163010)), TX(11934))) {
{ double i_106981 = 0.0;
for (; (i_106981 < 9.0); (i_106981 = (i_106981 + 1.0))) {
(void)({ const Value t253869 = L5_106972; ({ const Value t253870[] = {get(G.BIT_4571, NM(1266), SITE(163011)), get(C7_106971, NM(148), SITE(163012)), Value(0.3), Value((v_106974 * (0.4 + (0.5 * num(({ const Value t253871[] = {Value(i_106981)}; call(G.rand_5094, undefined, t253871, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t253872[] = {Value((i_106981 + 5.0))}; call(G.rand_5094, undefined, t253872, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t253873[] = {Value((i_106981 + 7.0))}; call(G.rand_5094, undefined, t253873, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t253869, NM(3450), SITE(163013), t253870, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 154682
Value w18144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107458 = c.fn->held_()[0]; const Value b_107460 = c.fn->held_()[1]; const Value r4_107459 = c.fn->held_()[2];  Value v_107462 = c[0]; const Value t254874 = listOf(c[1]); Value x_107463 = element(t254874, 0.0); Value y_107464 = element(t254874, 1.0); Value q2_107465 = element(t254874, 2.0); 
return ((((less(add(y_107464, Value((num(q2_107465) * 0.97))), t_107458, 1) && less(Value((num(y_107464) - num(q2_107465))), b_107460, 0)) && less(add(x_107463, q2_107465), v_107462, 1)) && less(Value((num(x_107463) - num(q2_107465))), r4_107459, 0)) ? Value(Jmax(num(v_107462), num(add(add(x_107463, Value(std::sqrt(Jmax(0.0, ({ double t254876 = (num(q2_107465) * num(q2_107465)); (t254876 - Jpow(Jmax(0.0, (num(({ const Value t254875[] = {y_107464, t_107458, b_107460}; call(G.clamp21_5103, undefined, t254875, uint32_t(3)); })) - num(y_107464))), 2.0)); }))))), Value(6.0))))) : v_107462);
}
// function 155637
Value w18218(const Call& c) { (void)c;     Value c2_107904 = c[0]; 
return Value(equal(get(get(c2_107904, NM(1266), SITE(165611)), NM(3861), SITE(165612)), Value(12.0)));
}
// function 155967
Value w18272(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_107984 = c.fn->held_()[1];  Value e_108007 = c[0]; 
if (({ Value t256814 = get(e_108007, NM(2564), SITE(165881)); equal(t256814, id_107967->v); })) {
(void)({ const Value t256815[] = {Value(false)}; call(end2_107984, undefined, t256815, uint32_t(1)); });
}
return undefined;
}
// clamp23 156416
Value w18329(const Call& c) { (void)c;     Value x_108159 = c[0]; Value t257311 = c[1]; if (t257311.undef()) t257311 = Value(0.0); Value a2_108160 = t257311; Value t257312 = c[2]; if (t257312.undef()) t257312 = Value(1.0); Value b_108161 = t257312; 
return (less(x_108159, a2_108160, 0) ? a2_108160 : (less(x_108159, b_108161, 1) ? b_108161 : x_108159));
}
// bike 157403
Value w18396(const Call& c) { (void)c;     Value i_108449 = c[0]; 
Value q2_108450 = f5444(i_108449);
return Value((!!truthy(q2_108450) && less(get(q2_108450, NM(62), SITE(167213)), Value(1.0), 0)));
}
// function 158073
Value w18454(const Call& c) { (void)c;   const Value L5_108784 = c.fn->held_()[0];  Value q2_108789 = c[0]; 
return Value(({ Value t259108 = get(q2_108789, NM(1283), SITE(168088)); equal(t259108, Value((1.0 - num(get(L5_108784, NM(1283), SITE(168089)))))); }));
}
// card 158079
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t259110 = get(self, NM(220), SITE(168090)); !truthy(t259110) ? t259110 : get(({ const Value t259109 = get(self, NM(60), SITE(168091)); invoke(t259109, NM(2529), SITE(168092), nullptr, uint32_t(0)); }), NM(610), SITE(168093)); }))) {
(void)({ const Value t259111 = get(self, NM(60), SITE(168094)); invoke(t259111, NM(3943), SITE(168095), nullptr, uint32_t(0)); });
}
return undefined;
}
// hour 158270
Value w18476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_108826 = get(get(self, NM(60), SITE(168281)), NM(3845), SITE(168282)); Value k_108827 = ({ const Value t259265 = listed({get(get(t_108826, NM(76), SITE(168283)), NM(488), SITE(168284)), get(get(t_108826, NM(76), SITE(168285)), NM(693), SITE(168286)), get(get(get(self, NM(60), SITE(168287)), NM(3844), SITE(168288)), NM(80), SITE(168289))}); invoke(t259265, NM(17), SITE(168290), nullptr, uint32_t(0)); });
if (!equal(({ Value t259267; t259267 = ({ const Value t259268 = get(self, NM(602), SITE(168291)); if (t259268.none()) goto L259266; get(t259268, NM(152), SITE(168292)); }); L259266: t259267; }), k_108827)) {
{
(void)({ const Value t259269 = t_108826; invoke(t259269, NM(137), SITE(168293), nullptr, uint32_t(0)); });
Value h4_108828 = ({ const Value t259271 = get(t_108826, NM(488), SITE(168294)); !t259271.none() ? t259271 : ({ const Value t259270 = t_108826; invoke(t259270, NM(1139), SITE(168295), nullptr, uint32_t(0)); }); });
(void)({ const Value t259273 = made(SHAPE(2552), {k_108827, Value((Jround((Jmod((Jmod(num(h4_108828), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t259272 = get(get(t_108826, NM(76), SITE(168298)), NM(693), SITE(168299)); equal(t259272, Value(G.LIVE2_2338)); }) ? Value(0.0) : get(get(t_108826, NM(76), SITE(168296)), NM(693), SITE(168297)))}); set(self, NM(602), t259273, SITE(168300)); t259273; });
}
}
return get(self, NM(602), SITE(168301));
}
// news 158406
Value w18493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_108909 = c[0]; Value a2_108910 = c[1]; 
Value n3_108911 = get(self, NM(1392), SITE(168606)); const Value t259508 = get(self, NM(60), SITE(168607)); needObject(t259508); Value S44_108912 = get(t259508, NM(846), SITE(168608)); Value say6_108913 = get(t259508, NM(1173), SITE(168609)); Value who3_108914 = get(self, NM(424), SITE(168610)); bool strip6_108915 = (equal(get(S44_108912, NM(1221), SITE(168611)), TX(52)) && !truthy(get(S44_108912, NM(680), SITE(168612))));
if (!truthy(n3_108911)) {
return undefined;
}
if (equal(w_108909, get(G.NEWS_5184, NM(3967), SITE(168613)))) {
{
(void)({ const Value t259509 = n3_108911; invoke(t259509, NM(780), SITE(168614), nullptr, uint32_t(0)); });
(void)({ const Value t259510 = TX(2); set(self, NM(2319), t259510, SITE(168615)); t259510; });
(void)({ const Value t259511 = null; set(self, NM(1820), t259511, SITE(168616)); t259511; });
}
}
if ((equal(w_108909, get(G.NEWS_5184, NM(3968), SITE(168617))) && !truthy(get(n3_108911, NM(3936), SITE(168618))))) {
(void)({ const Value t259512 = self; ({ const Value t259513[] = {n3_108911}; invoke(t259512, NM(304), SITE(168619), t259513, uint32_t(1)); }); });
}
if (((equal(w_108909, get(G.NEWS_5184, NM(3967), SITE(168620))) || equal(w_108909, get(G.NEWS_5184, NM(3909), SITE(168621)))) && strip6_108915)) {
(void)({ const Value t259514 = get(self, NM(60), SITE(168622)); invoke(t259514, NM(3951), SITE(168623), nullptr, uint32_t(0)); });
}
if (equal(w_108909, get(G.NEWS_5184, NM(3969), SITE(168624)))) {
{
(void)({ const Value t259515 = null; set(self, NM(1820), t259515, SITE(168625)); t259515; });
if (truthy(get(self, NM(2162), SITE(168626)))) {
{
(void)({ const bool t259516 = false; set(get(S44_108912, NM(617), SITE(168627)), NM(610), Value(t259516), SITE(168628)); t259516; });
(void)({ const Value t259517 = self; ({ const Value t259518[] = {n3_108911}; invoke(t259517, NM(304), SITE(168629), t259518, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t259522 = equal(w_108909, get(G.NEWS_5184, NM(3970), SITE(168630))); !t259522 ? Value(t259522) : ({ Value t259520; t259520 = ({ const Value t259521 = get(S44_108912, NM(2551), SITE(168631)); if (t259521.none()) goto L259519; get(t259521, NM(1015), SITE(168632)); }); L259519: t259520; }); }))) {
(void)({ Value t259524 = get(S44_108912, NM(2551), SITE(168634)); ({ const Value t259523 = get(n3_108911, NM(732), SITE(168633)); set(t259524, NM(732), t259523, SITE(168635)); t259523; }); });
}
if (equal(w_108909, get(G.NEWS_5184, NM(3971), SITE(168636)))) {
{
Value drove2_108916 = ({ const Value t259526 = get(get(self, NM(695), SITE(168637)), NM(220), SITE(168638)); !truthy(t259526) ? t259526 : Value(!truthy(get(get(({ const Value t259525 = get(self, NM(60), SITE(168639)); invoke(t259525, NM(2529), SITE(168640), nullptr, uint32_t(0)); }), NM(219), SITE(168641)), NM(2072), SITE(168642)))); });
(void)({ const Value t259527 = self; invoke(t259527, NM(101), SITE(168643), nullptr, uint32_t(0)); });
return ({ const Value t259528[] = {glue({who3_108914, TX(14377), (truthy(drove2_108916) ? TX(14291) : TX(2))}), TX(5301), Value(4000.0)}; call(say6_108913, undefined, t259528, uint32_t(3)); });
}
}
if (!strip6_108915) {
return undefined;
}
if (equal(w_108909, get(G.NEWS_5184, NM(3972), SITE(168644)))) {
(void)({ const Value t259529[] = {TX(14378), TX(2), Value(2500.0)}; call(say6_108913, undefined, t259529, uint32_t(3)); });
}
if (equal(w_108909, get(G.NEWS_5184, NM(3973), SITE(168645)))) {
(void)({ const Value t259530[] = {glue({TX(14379), (equal(a2_108910, Value(4.0)) ? TX(14380) : TX(14381)), TX(14382)}), TX(5301), Value(4000.0)}; call(say6_108913, undefined, t259530, uint32_t(3)); });
}
if (equal(w_108909, get(G.NEWS_5184, NM(3974), SITE(168646)))) {
(void)({ const Value t259531[] = {glue({who3_108914, TX(14383)}), TX(5301), Value(4000.0)}; call(say6_108913, undefined, t259531, uint32_t(3)); });
}
if ((equal(w_108909, get(G.NEWS_5184, NM(3975), SITE(168647))) || equal(w_108909, get(G.NEWS_5184, NM(3677), SITE(168648))))) {
(void)({ const Value t259532[] = {glue({who3_108914, TX(14384)}), TX(3061), Value(2500.0)}; call(say6_108913, undefined, t259532, uint32_t(3)); });
}
return undefined;
}
// function 158961
Value w18534(const Call& c) { Globals& G = *now_; (void)c;     Value v_109014 = c[0]; 
return ({ const Value t260112 = get(v_109014, NM(51), SITE(169229)); !truthy(t260112) ? t260112 : Value(!truthy(({ const Value t260110 = G.SAD_5312; ({ const Value t260111[] = {get(v_109014, NM(2328), SITE(169230))}; invoke(t260110, NM(84), SITE(169231), t260111, uint32_t(1)); }); }))); });
}
// function 159612
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value e_109336 = c[0]; 
return Value((({ double t261569 = ({ Value t261566 = ({ const Value t261563[] = {e_109336, TX(14447), TX(1967), TX(13541), TX(14449), TX(4490), TX(2561)}; call(G.at16_5326, undefined, t261563, uint32_t(7)); }); (num(t261566) * num(({ const Value t261564 = e_109336; ({ const Value t261565[] = {Value(2.0), Value(8.0)}; invoke(t261564, NM(651), SITE(170436), t261565, uint32_t(2)); }); }))); }); (t261569 * num(add(Value(0.2), ({ const Value t261567 = e_109336; ({ const Value t261568[] = {Value(275.0), Value(140.0)}; invoke(t261567, NM(678), SITE(170437), t261568, uint32_t(2)); }); })))); }) * 0.5));
}
// function 159627
Value w18682(const Call& c) { Globals& G = *now_; (void)c;     Value e_109350 = c[0]; 
return Value(({ double t261664 = ({ Value t261661 = ({ const Value t261658[] = {e_109350, TX(14451), TX(2100), TX(14452)}; call(G.at16_5326, undefined, t261658, uint32_t(4)); }); (num(t261661) * num(({ const Value t261659 = e_109350; ({ const Value t261660[] = {Value((-2.0)), Value(3.0)}; invoke(t261659, NM(651), SITE(170475), t261660, uint32_t(2)); }); }))); }); (t261664 * num((equal(get(e_109350, NM(650), SITE(170477)), TX(14452)) ? Value(0.7) : ({ const Value t261662 = e_109350; ({ const Value t261663[] = {Value(275.0), Value(105.0)}; invoke(t261662, NM(678), SITE(170476), t261663, uint32_t(2)); }); })))); }));
}
// function 159641
Value w18696(const Call& c) { Globals& G = *now_; (void)c;     Value e_109364 = c[0]; 
return Value((({ Value t261739 = ({ const Value t261738[] = {e_109364, TX(13074), TX(622), TX(14452)}; call(G.at16_5326, undefined, t261738, uint32_t(4)); }); (num(t261739) * num(get(e_109364, NM(607), SITE(170510)))); }) * 0.4));
}
// function 159652
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value e_109373 = c[0]; 
return Value((({ Value t261790 = ({ const Value t261787[] = {e_109373, TX(14457), TX(2100), TX(14458), TX(14459), TX(13264)}; call(G.at16_5326, undefined, t261787, uint32_t(6)); }); (num(t261790) * num(({ Value t261789 = ({ double t261788 = (0.7 * num(get(e_109373, NM(576), SITE(170539)))); add(Value(t261788), get(e_109373, NM(426), SITE(170540))); }); add(t261789, Value((0.5 * num(get(e_109373, NM(607), SITE(170541)))))); }))); }) * 0.9));
}
// function 159673
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value e_109393 = c[0]; 
return Value(({ double t261922 = ({ double t261920 = ({ Value t261917 = ({ const Value t261914 = e_109393; ({ const Value t261915[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t261914, NM(678), SITE(170604), t261915, uint32_t(3)); }); }); (num(t261917) * num(({ Value t261916 = get(e_109393, NM(607), SITE(170605)); add(t261916, Value((0.5 * num(get(e_109393, NM(426), SITE(170606)))))); }))); }); (t261920 * num(({ const Value t261918 = e_109393; ({ const Value t261919[] = {TX(3653), TX(646), TX(628)}; invoke(t261918, NM(81), SITE(170607), t261919, uint32_t(3)); }); }))); }); (t261922 * num(({ const Value t261921[] = {get(e_109393, NM(490), SITE(170608)), Value(11.0), Value(16.0)}; call(G.up3_5324, undefined, t261921, uint32_t(3)); }))); }));
}
// function 159778
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     Value e_109487 = c[0]; 
return Value(({ Value t262542 = get(e_109487, NM(1063), SITE(170891)); (num(t262542) * num(({ const Value t262540 = ({ const Value t262539[] = {Value(8.6), Value(16.4)}; call(G.run6_5343, undefined, t262539, uint32_t(2)); }); ({ const Value t262541[] = {e_109487}; call(t262540, undefined, t262541, uint32_t(1)); }); }))); }));
}
// function 159962
Value w18944(const Call& c) { (void)c;     Value e_109620 = c[0]; 
return Value((({ Value t263333 = ({ const Value t263329 = e_109620; ({ const Value t263330[] = {TX(646), TX(14446), TX(492)}; invoke(t263329, NM(81), SITE(171309), t263330, uint32_t(3)); }); }); (num(t263333) * num(({ const Value t263331 = e_109620; ({ const Value t263332[] = {Value(0.0), Value(5.0)}; invoke(t263331, NM(651), SITE(171310), t263332, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160199
Value w19004(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_109733 = c.fn->held_()[0]; const Value t_109732 = c.fn->held_()[1];  Value r4_109741 = c[0]; 
return Value((!truthy(({ const Value t263995 = ({ const Value t263992[] = {r4_109741}; call(far8_109733, undefined, t263992, uint32_t(1)); }); truthy(t263995) ? t263995 : Value(((less(get(r4_109741, NM(113), SITE(171812)), t_109732, 1) && less(get(r4_109741, NM(126), SITE(171813)), Value(0.0), 2)) && (less(t_109732, get(r4_109741, NM(1081), SITE(171814)), 1) || less(({ const Value t263993 = self; ({ const Value t263994[] = {get(r4_109741, NM(296), SITE(171815))}; invoke(t263993, NM(2109), SITE(171816), t263994, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t263996 = get(self, NM(12), SITE(171817)); ({ const Value t263997[] = {get(r4_109741, NM(296), SITE(171818)), t_109732}; invoke(t263996, NM(76), SITE(171819), t263997, uint32_t(2)); }); }); (false); })));
}
// function 162142
Value w19230(const Call& c) { (void)c;   const Value n3_110635 = c.fn->held_()[0];  const Value t267096 = listOf(c[0]); Value c2_110636 = element(t267096, 1.0); 
return Value(equal(({ const Value t267097 = element(c2_110636, 5.0); truthy(t267097) ? t267097 : Value(0.0); }), n3_110635));
}
// step 165357
Value w19582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271352 = c[0]; needObject(t271352); Value v_112276 = get(t271352, NM(296), SITE(178442)); Value dt_112277 = get(t271352, NM(2637), SITE(178443)); Value dock_112278 = get(t271352, NM(1098), SITE(178444)); Value t271353 = get(t271352, NM(2026), SITE(178445)); if (t271353.undef()) t271353 = Value(0.0); Value gas_112279 = t271353; Value t271354 = get(t271352, NM(476), SITE(178446)); if (t271354.undef()) t271354 = Value(0.0); Value box11_112280 = t271354; Value t271355 = get(t271352, NM(38), SITE(178447)); if (t271355.undef()) t271355 = Value(1.0); Value gear_112281 = t271355; Value t271356 = get(t271352, NM(0), SITE(178448)); if (t271356.undef()) t271356 = Value(2000.0); Value rpm_112282 = t271356; Value t271357 = get(t271352, NM(2024), SITE(178449)); if (t271357.undef()) t271357 = Value(800.0); Value idle5_112283 = t271357; Value t271358 = get(t271352, NM(2005), SITE(178450)); if (t271358.undef()) t271358 = Value(6000.0); Value redline_112284 = t271358; Value t271359 = get(t271352, NM(2596), SITE(178451)); if (t271359.undef()) t271359 = Value(0.0); Value shifting_112285 = t271359; Value t271360 = get(t271352, NM(1839), SITE(178452)); if (t271360.undef()) t271360 = Value(false); Value stall3_112286 = t271360; Value t271361 = get(t271352, NM(2610), SITE(178453)); if (t271361.undef()) t271361 = Value(0.0); Value cruise_112287 = t271361; Value t271362 = get(t271352, NM(191), SITE(178454)); if (t271362.undef()) t271362 = Value(0.0); Value foot8_112288 = t271362; Value t271363 = get(t271352, NM(484), SITE(178455)); if (t271363.undef()) t271363 = Value(false); Value own9_112289 = t271363; Value t271364 = get(t271352, NM(1134), SITE(178456)); if (t271364.undef()) t271364 = null; Value lead_112290 = t271364; Value t271365 = get(t271352, NM(803), SITE(178457)); if (t271365.undef()) t271365 = Value(0.0); Value pedal2_112291 = t271365; 
Value i_112292 = ({ Value t271367; t271367 = ({ const Value t271368 = get(dock_112278, NM(710), SITE(178458)); if (t271368.none()) goto L271366; get(t271368, NM(779), SITE(178459)); }); L271366: t271367; }); Value past_112293 = ({ const Value t271378 = ({ const Value t271372 = get(dock_112278, NM(664), SITE(178460)); !truthy(t271372) ? t271372 : Value(equal(({ Value t271370; t271370 = ({ const Value t271371 = i_112292; if (t271371.none()) goto L271369; get(t271371, NM(83), SITE(178461)); }); L271369: t271370; }), TX(54))); }); !truthy(t271378) ? t271378 : ({ const Value t271373 = regex(TX(14664), ""); ({ const Value t271374[] = {({ Value t271376; t271376 = ({ const Value t271377 = get(dock_112278, NM(2454), SITE(178462)); if (t271377.none()) goto L271375; get(t271377, NM(715), SITE(178463)); }); L271375: t271376; })}; invoke(t271373, NM(72), SITE(178464), t271374, uint32_t(1)); }); }); }); Value going2_112294 = ({ const Value t271380 = ({ const Value t271379 = get(dock_112278, NM(639), SITE(178465)); truthy(t271379) ? t271379 : get(dock_112278, NM(664), SITE(178466)); }); !truthy(t271380) ? t271380 : Value(!truthy(past_112293)); });
if ((!truthy(going2_112294) || !truthy(i_112292))) {
{
Value v0_112307 = (truthy(({ const Value t271381 = get(self, NM(220), SITE(178468)); !truthy(t271381) ? t271381 : Value(!truthy(get(self, NM(1952), SITE(178469)))); })) ? get(self, NM(1761), SITE(178467)) : Value(0.0));
if (truthy(({ const Value t271383 = ({ const Value t271382 = get(self, NM(220), SITE(178470)); truthy(t271382) ? t271382 : get(self, NM(1891), SITE(178471)); }); truthy(t271383) ? t271383 : get(self, NM(4182), SITE(178472)); }))) {
(void)({ const Value t271384 = self; invoke(t271384, NM(530), SITE(178473), nullptr, uint32_t(0)); });
}
return (((less(v0_112307, Value(0.0), 1) && less(gas_112279, Value(0.05), 0)) && less(foot8_112288, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112307}) : null);
}
}
if (!equal(get(self, NM(4182), SITE(178474)), i_112292)) {
{
(void)({ const Value t271385 = self; invoke(t271385, NM(530), SITE(178475), nullptr, uint32_t(0)); });
(void)({ const Value t271386 = i_112292; set(self, NM(4182), t271386, SITE(178476)); t271386; });
}
}
Value act5_112295 = Value(array());
if (less(dt_112277, Value(0.0), 1)) {
{
(void)({ const Value t271387 = self; const Value t271389 = get(t271387, NM(174), SITE(178477)); const Value t271390 = add(t271389, dt_112277); set(t271387, NM(174), t271390, SITE(178478)); t271390; });
(void)({ const Value t271391 = self; const Value t271393 = get(t271391, NM(1069), SITE(178479)); const Value t271394 = add(t271393, dt_112277); set(t271391, NM(1069), t271394, SITE(178480)); t271394; });
if (looseEqual(get(self, NM(1305), SITE(178481)), null)) {
{
(void)({ const Value t271395 = v_112276; set(self, NM(1305), t271395, SITE(178482)); t271395; });
(void)({ const double t271396 = 0.0; set(self, NM(1069), Value(t271396), SITE(178483)); t271396; });
}
} else {
if (less(get(self, NM(1069), SITE(178484)), Value(0.25), 1)) {
{
Value now4_112308 = ({ const Value t271397[] = {Value(({ double t271398 = (num(get(self, NM(1305), SITE(178485))) - num(v_112276)); (t271398 / num(get(self, NM(1069), SITE(178486)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp29_5479, undefined, t271397, uint32_t(3)); });
(void)({ const Value t271399 = self; const Value t271401 = get(t271399, NM(2664), SITE(178487)); const Value t271402 = add(t271401, Value(((num(now4_112308) - num(get(self, NM(2664), SITE(178488)))) * 0.6))); set(t271399, NM(2664), t271402, SITE(178489)); t271402; });
(void)({ const Value t271403 = v_112276; set(self, NM(1305), t271403, SITE(178490)); t271403; });
(void)({ const double t271404 = 0.0; set(self, NM(1069), Value(t271404), SITE(178491)); t271404; });
if (truthy(shifting_112285)) {
{
}
} else {
if (less(v_112276, Value(5.0), 0)) {
{
if (truthy(({ const Value t271408 = ({ const bool t271405 = (less(v_112276, Value(0.4), 1) && less(get(self, NM(129), SITE(178492)), Value(0.003), 1)); !t271405 ? Value(t271405) : get(self, NM(1536), SITE(178493)); }); !truthy(t271408) ? t271408 : Value(({ Value t271407 = get(self, NM(2664), SITE(178494)); less(t271407, Value((num(({ const Value t271406 = get(self, NM(2526), SITE(178495)); truthy(t271406) ? t271406 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t271410 = Jmin(0.6, ({ Value t271409 = get(self, NM(152), SITE(178496)); (num(t271409) * (less(get(self, NM(129), SITE(178497)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t271410), SITE(178498)); t271410; });
}
}
} else {
if ((less(get(self, NM(129), SITE(178499)), Value(0.008), 0) && less(get(self, NM(127), SITE(178500)), Value(0.02), 0))) {
{
if (((less(cruise_112287, Value(0.0), 1) || less(gas_112279, Value(0.05), 1)) || less(pedal2_112291, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(882), SITE(178501)), Value(0.0), 1)) {
{
(void)({ const Value t271411 = now4_112308; set(self, NM(2664), t271411, SITE(178502)); t271411; });
(void)({ const double t271412 = Jmax(0.0, num(now4_112308)); set(self, NM(2055), Value(t271412), SITE(178503)); t271412; });
(void)({ const Value t271413 = v_112276; set(self, NM(4183), t271413, SITE(178504)); t271413; });
(void)({ const double t271414 = 0.0; set(self, NM(882), Value(t271414), SITE(178505)); t271414; });
}
} else {
(void)({ const Value t271415 = self; const Value t271417 = get(t271415, NM(2055), SITE(178506)); const Value t271418 = add(t271417, Value((({ Value t271420 = ({ const Value t271419[] = {get(self, NM(2664), SITE(178507)), Value(0.0), Value(9.0)}; call(G.clamp29_5479, undefined, t271419, uint32_t(3)); }); (num(t271420) - num(get(self, NM(2055), SITE(178508)))); }) * 0.5))); set(t271415, NM(2055), t271418, SITE(178509)); t271418; });
(void)({ const Value t271421 = v_112276; set(self, NM(4183), t271421, SITE(178510)); t271421; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(178511)), Value(0.015), 1) && ({ Value t271424 = get(self, NM(2664), SITE(178512)); less(t271424, add(({ const Value t271422 = self; ({ const Value t271423[] = {v_112276}; invoke(t271422, NM(756), SITE(178513), t271423, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t271425 = self; const Value t271427 = get(t271425, NM(152), SITE(178514)); const Value t271428 = add(t271427, Value((({ Value t271434 = ({ const Value t271429[] = {Value(({ Value t271433 = get(self, NM(129), SITE(178515)); (num(t271433) / ({ Value t271432 = get(self, NM(2664), SITE(178516)); (num(t271432) - num(({ const Value t271430 = self; ({ const Value t271431[] = {v_112276}; invoke(t271430, NM(756), SITE(178517), t271431, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp29_5479, undefined, t271429, uint32_t(3)); }); (num(t271434) - num(get(self, NM(152), SITE(178518)))); }) * 0.25))); set(t271425, NM(152), t271428, SITE(178519)); t271428; });
} else {
if (less(get(self, NM(129), SITE(178520)), Value(0.03), 1)) {
(void)({ const double t271439 = ({ double t271438 = (truthy(({ const Value t271437 = get(self, NM(1536), SITE(178522)); !truthy(t271437) ? t271437 : Value(({ Value t271436 = get(self, NM(2664), SITE(178523)); less(t271436, Value((num(({ const Value t271435 = get(self, NM(2526), SITE(178524)); truthy(t271435) ? t271435 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(178521))))); Jmin(t271438, (num(get(self, NM(152), SITE(178525))) * 1.15)); }); set(self, NM(152), Value(t271439), SITE(178526)); t271439; });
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
if (truthy(get(self, NM(1891), SITE(178527)))) {
return null;
}
Value left_112296 = ({ Value t271443 = ({ Value t271441 = get(get(dock_112278, NM(710), SITE(178528)), NM(12), SITE(178529)); add(t271441, ({ const Value t271440 = get(dock_112278, NM(1500), SITE(178530)); truthy(t271440) ? t271440 : Value(0.0); })); }); add(t271443, ({ const Value t271442 = get(dock_112278, NM(642), SITE(178531)); truthy(t271442) ? t271442 : Value(0.0); })); }); double gate3_112297 = (({ Value t271444 = get(get(dock_112278, NM(710), SITE(178532)), NM(12), SITE(178533)); (num(t271444) - num(get(G.STOP_1480, NM(123), SITE(178534)))); }) + 6.0); Value inside13_112298 = ({ const Value t271445 = get(dock_112278, NM(664), SITE(178535)); truthy(t271445) ? t271445 : Value((gate3_112297 < 0.0)); });
if (less(v_112276, Value((-0.3)), 0)) {
return null;
}
double a2_112299 = ({ double t271446 = (num(v_112276) * num(v_112276)); (t271446 / (2.0 * Jmax(0.25, (num(left_112296) - 0.2)))); }); double a3_112300 = (truthy(({ const Value t271449 = lead_112290; !truthy(t271449) ? t271449 : Value(less(get(lead_112290, NM(296), SITE(178539)), v_112276, 0)); })) ? Jmin(3.5, ({ double t271448 = ({ double t271447 = Jpow((num(v_112276) - num(get(lead_112290, NM(296), SITE(178536)))), 2.0); (t271447 / (2.0 * Jmax(0.5, (num(get(lead_112290, NM(550), SITE(178537))) - 3.0)))); }); (t271448 + (less(get(lead_112290, NM(550), SITE(178538)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112301 = less(gas_112279, Value(0.05), 1); Value never_112302 = ({ const Value t271450 = inside13_112298; !truthy(t271450) ? t271450 : Value((a2_112299 > (push_112301 ? G.MOST19_5478 : 9.5))); }); double need3_112303 = (truthy(({ const Value t271452 = get(self, NM(1155), SITE(178540)); truthy(t271452) ? t271452 : ({ const Value t271451 = never_112302; !truthy(t271451) ? t271451 : Value(!truthy(get(self, NM(220), SITE(178541)))); }); })) ? (a3_112300 * ((a3_112300 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112299, a3_112300));
if (truthy(({ const Value t271453 = inside13_112298; !truthy(t271453) ? t271453 : Value(!truthy(get(self, NM(1952), SITE(178542)))); }))) {
{
(void)({ const bool t271454 = true; set(self, NM(1952), Value(t271454), SITE(178543)); t271454; });
(void)({ const bool t271455 = less(gas_112279, Value(0.05), 1); set(self, NM(1567), Value(t271455), SITE(178544)); t271455; });
(void)({ const bool t271456 = less(foot8_112288, Value(0.05), 1); set(self, NM(1290), Value(t271456), SITE(178545)); t271456; });
}
}
if (less(foot8_112288, Value(0.05), 0)) {
(void)({ const bool t271457 = false; set(self, NM(1290), Value(t271457), SITE(178546)); t271457; });
}
if (less(gas_112279, Value(0.05), 0)) {
(void)({ const bool t271458 = false; set(self, NM(1567), Value(t271458), SITE(178547)); t271458; });
} else {
if (truthy(({ const Value t271460 = ({ const Value t271459 = inside13_112298; !truthy(t271459) ? t271459 : Value(!truthy(get(self, NM(1567), SITE(178548)))); }); !truthy(t271460) ? t271460 : Value(less(gas_112279, Value(0.25), 1)); }))) {
(void)({ const bool t271461 = true; set(self, NM(1891), Value(t271461), SITE(178549)); t271461; });
}
}
if (truthy(get(self, NM(1891), SITE(178550)))) {
{
(void)({ const bool t271462 = false; set(self, NM(220), Value(t271462), SITE(178551)); t271462; });
(void)({ const double t271463 = 0.0; set(self, NM(129), Value(t271463), SITE(178552)); t271463; });
return null;
}
}
(void)({ const Value t271468 = (truthy(({ const Value t271467 = ({ const Value t271466 = ({ const Value t271465 = ({ const Value t271464 = get(dock_112278, NM(664), SITE(178554)); !truthy(t271464) ? t271464 : Value(!push_112301); }); !truthy(t271465) ? t271465 : Value(less(foot8_112288, Value(0.05), 0)); }); !truthy(t271466) ? t271466 : Value(!less(cruise_112287, Value(0.0), 1)); }); !truthy(t271467) ? t271467 : Value(less(v_112276, Value(0.3), 1)); })) ? add(get(self, NM(2024), SITE(178553)), dt_112277) : Value(0.0)); set(self, NM(2024), t271468, SITE(178555)); t271468; });
bool roll5_112304 = (less(get(self, NM(2024), SITE(178556)), Value(0.7), 1) && less(left_112296, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(178557)))) {
{
if (truthy((truthy(inside13_112298) ? ({ const Value t271469 = never_112302; !truthy(t271469) ? t271469 : Value((a3_112300 < G.EASY2_5476)); }) : Value((push_112301 && (a3_112300 < G.EASY2_5476)))))) {
return null;
}
if ((!roll5_112304 && ((need3_112303 < (truthy(({ const Value t271470 = inside13_112298; truthy(t271470) ? t271470 : Value((a3_112300 >= G.EASY2_5476)); })) ? G.EASY2_5476 : G.FIRM_5477)) || less(v_112276, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1308), SITE(178558))) && less(gas_112279, Value(0.05), 0)) && less(foot8_112288, Value(0.05), 0)) && !less(cruise_112287, Value(0.0), 1)) && less(v_112276, Value(6.0), 1)) && less(gear_112281, Value(0.0), 1))) {
{
(void)({ const bool t271471 = true; set(self, NM(1308), Value(t271471), SITE(178559)); t271471; });
return made(SHAPE(2701), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})});
}
}
return null;
}
}
(void)({ const bool t271472 = true; set(self, NM(220), Value(t271472), SITE(178560)); t271472; });
(void)({ const Value t271473 = never_112302; set(self, NM(1155), t271473, SITE(178561)); t271473; });
(void)({ const Value t271474 = cruise_112287; set(self, NM(1761), t271474, SITE(178562)); t271474; });
(void)({ const double t271475 = 0.0; set(self, NM(129), Value(t271475), SITE(178563)); t271475; });
(void)({ const double t271476 = Jmax(num(gas_112279), Jmin(0.9, num((less(cruise_112287, Value(0.0), 1) ? pedal2_112291 : Value(0.0))))); set(self, NM(127), Value(t271476), SITE(178564)); t271476; });
(void)({ const Value t271477 = ((less(cruise_112287, Value(0.0), 1) && less(pedal2_112291, Value(0.03), 1)) ? pedal2_112291 : Value(0.25)); set(self, NM(4184), t271477, SITE(178565)); t271477; });
(void)({ const double t271478 = (((less(v_112276, Value(6.0), 1) && (need3_112303 < 4.0)) && (a3_112300 < G.EASY2_5476)) ? 1.0 : 0.0); set(self, NM(882), Value(t271478), SITE(178566)); t271478; });
(void)({ const double t271479 = 0.0; set(self, NM(989), Value(t271479), SITE(178567)); t271479; });
if (truthy(get(self, NM(882), SITE(178568)))) {
{
(void)({ const double t271480 = 0.0; set(self, NM(2664), Value(t271480), SITE(178569)); t271480; });
(void)({ const Value t271481 = null; set(self, NM(1305), t271481, SITE(178570)); t271481; });
}
} else {
if ((need3_112303 > 6.0)) {
(void)({ const double t271482 = 0.0; set(self, NM(127), Value(t271482), SITE(178571)); t271482; });
}
}
(void)({ const Value t271483 = act5_112295; ({ const Value t271484[] = {TX(5219)}; invoke(t271483, NM(2), SITE(178572), t271484, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271485 = get(self, NM(1155), SITE(178573)); !truthy(t271485) ? t271485 : Value((a3_112300 < 1.0)); }))) {
{
Value v0_112309 = get(self, NM(1761), SITE(178574));
(void)({ const bool t271487 = ({ const bool t271486 = false; set(self, NM(1155), Value(t271486), SITE(178575)); t271486; }); set(self, NM(220), Value(t271487), SITE(178576)); t271487; });
(void)({ const double t271488 = 0.0; set(self, NM(129), Value(t271488), SITE(178577)); t271488; });
return (((less(v0_112309, Value(0.0), 1) && !push_112301) && less(foot8_112288, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112309}) : null);
}
}
if ((!truthy(inside13_112298) && (push_112301 ? (a3_112300 < 1.0) : (need3_112303 < 1.0)))) {
{
(void)({ const bool t271490 = ({ const bool t271489 = false; set(self, NM(1308), Value(t271489), SITE(178578)); t271489; }); set(self, NM(220), Value(t271490), SITE(178579)); t271490; });
(void)({ const double t271491 = 0.0; set(self, NM(129), Value(t271491), SITE(178580)); t271491; });
return null;
}
}
if (truthy(({ const Value t271494 = ({ const Value t271493 = ({ const Value t271492 = own9_112289; !truthy(t271492) ? t271492 : inside13_112298; }); !truthy(t271493) ? t271493 : Value(!truthy(get(self, NM(1290), SITE(178581)))); }); !truthy(t271494) ? t271494 : Value(less(foot8_112288, Value(0.15), 1)); }))) {
(void)({ const bool t271495 = true; set(self, NM(1891), Value(t271495), SITE(178582)); t271495; });
}
if (truthy(get(self, NM(1891), SITE(178583)))) {
{
(void)({ const bool t271496 = false; set(self, NM(220), Value(t271496), SITE(178584)); t271496; });
(void)({ const double t271497 = 0.0; set(self, NM(129), Value(t271497), SITE(178585)); t271497; });
return null;
}
}
Value wait_112305 = ({ const Value t271501 = ({ const Value t271499 = lead_112290; !truthy(t271499) ? t271499 : Value(({ Value t271498 = get(lead_112290, NM(550), SITE(178586)); less(t271498, Value((4.0 + (num(v_112276) * 0.9))), 0); })); }); !truthy(t271501) ? t271501 : Value(({ Value t271500 = get(lead_112290, NM(296), SITE(178587)); less(t271500, add(v_112276, Value(1.0)), 0); })); });
if (truthy(({ const bool t271502 = less(v_112276, Value(0.12), 0); !t271502 ? Value(t271502) : lead_112290; }))) {
{
(void)({ const double t271503 = (less(get(lead_112290, NM(550), SITE(178588)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t271503), SITE(178589)); t271503; });
(void)({ const double t271505 = (less(get(lead_112290, NM(550), SITE(178591)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t271504 = get(self, NM(127), SITE(178590)); add(t271504, Value((num(dt_112277) * 0.35))); })))); set(self, NM(127), Value(t271505), SITE(178592)); t271505; });
}
} else {
if (less(v_112276, Value(0.12), 0)) {
{
(void)({ const double t271506 = 0.4; set(self, NM(129), Value(t271506), SITE(178593)); t271506; });
if (!truthy(get(self, NM(1585), SITE(178594)))) {
{
(void)({ const bool t271507 = true; set(self, NM(1585), Value(t271507), SITE(178595)); t271507; });
(void)({ const Value t271508 = act5_112295; ({ const Value t271509[] = {(truthy(({ const bool t271511 = equal(box11_112280, Value(2.0)); t271511 ? Value(t271511) : ({ const Value t271510 = box11_112280; !truthy(t271510) ? t271510 : stall3_112286; }); })) ? TX(14665) : TX(2)), TX(13492)}; invoke(t271508, NM(2), SITE(178596), t271509, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(882), SITE(178597)), Value(0.0), 1) && (need3_112303 < 4.2)) && less(get(self, NM(882), SITE(178598)), Value(2.0), 0))) {
{
(void)({ const double t271513 = Jmax(0.0, ({ Value t271512 = get(self, NM(127), SITE(178599)); (num(t271512) - (num(dt_112277) * 3.0)); })); set(self, NM(127), Value(t271513), SITE(178600)); t271513; });
(void)({ const double t271514 = 0.0; set(self, NM(129), Value(t271514), SITE(178601)); t271514; });
(void)({ const Value t271515 = self; const Value t271517 = get(t271515, NM(882), SITE(178602)); const Value t271518 = add(t271517, dt_112277); set(t271515, NM(882), t271518, SITE(178603)); t271518; });
(void)({ const Value t271520 = (truthy(({ const bool t271519 = less(get(self, NM(127), SITE(178605)), Value(0.02), 1); t271519 ? Value(t271519) : shifting_112285; })) ? Value(0.0) : add(get(self, NM(989), SITE(178604)), dt_112277)); set(self, NM(989), t271520, SITE(178606)); t271520; });
if (less(get(self, NM(989), SITE(178607)), Value(0.12), 0)) {
(void)({ const Value t271521 = null; set(self, NM(1305), t271521, SITE(178608)); t271521; });
}
}
} else {
{
(void)({ const double t271522 = 0.0; set(self, NM(882), Value(t271522), SITE(178609)); t271522; });
double want_112310 = ({ const double t271523 = (less(left_112296, Value(0.4), 0) ? 2.3 : (less(v_112276, Value(2.6), 0) ? Jmin(3.2, need3_112303) : (less(v_112276, Value(6.0), 0) ? Jmin(5.6, need3_112303) : need3_112303))); set(self, NM(2526), Value(t271523), SITE(178610)); t271523; });
(void)({ const bool t271524 = (want_112310 > (truthy(get(self, NM(3110), SITE(178611))) ? 0.35 : 0.9)); set(self, NM(3110), Value(t271524), SITE(178612)); t271524; });
Value b_112311 = (!truthy(get(self, NM(3110), SITE(178615))) ? Value(0.0) : ({ const Value t271525[] = {Value(({ double t271528 = (want_112310 - (0.8 * num(({ const Value t271526 = self; ({ const Value t271527[] = {v_112276}; invoke(t271526, NM(756), SITE(178613), t271527, uint32_t(1)); }); })))); (t271528 * num(get(self, NM(152), SITE(178614)))); }))}; call(G.clamp29_5479, undefined, t271525, uint32_t(1)); })); double slow5_112312 = (num(dt_112277) * ((want_112310 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t271529 = self; const Value t271531 = get(t271529, NM(129), SITE(178616)); const Value t271532 = add(t271531, ({ const Value t271533[] = {Value((num(b_112311) - num(get(self, NM(129), SITE(178617))))), Value((-Jmax(slow5_112312, ((less(v_112276, Value(4.0), 0) && less(get(self, NM(2664), SITE(178618)), Value((want_112310 + 0.8)), 1)) ? (num(dt_112277) * 4.0) : 0.0)))), Value(slow5_112312)}; call(G.clamp29_5479, undefined, t271533, uint32_t(3)); })); set(t271529, NM(129), t271532, SITE(178619)); t271532; });
(void)({ const Value t271535 = ((std::fabs((num(b_112311) - num(get(self, NM(129), SITE(178621))))) < 0.04) ? add(({ const Value t271534 = get(self, NM(76), SITE(178620)); truthy(t271534) ? t271534 : Value(0.0); }), dt_112277) : Value(0.0)); set(self, NM(76), t271535, SITE(178622)); t271535; });
(void)({ const bool t271536 = less(get(self, NM(76), SITE(178623)), Value(0.3), 1); set(self, NM(1536), Value(t271536), SITE(178624)); t271536; });
double more8_112313 = ((num(get(self, NM(2664), SITE(178625))) - want_112310) - 0.2);
if (truthy(wait_112305)) {
(void)({ const double t271538 = Jmax(0.0, ({ Value t271537 = get(self, NM(127), SITE(178626)); (num(t271537) - (num(dt_112277) * 2.5)); })); set(self, NM(127), Value(t271538), SITE(178627)); t271538; });
} else {
if (truthy(({ const Value t271540 = ({ const Value t271539 = inside13_112298; !truthy(t271539) ? t271539 : Value(less(left_112296, Value(30.0), 1)); }); !truthy(t271540) ? t271540 : Value(less(v_112276, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112296) - 14.0))))), 0)); }))) {
(void)({ const Value t271544 = ({ const Value t271541[] = {({ Value t271543 = get(self, NM(127), SITE(178628)); add(t271543, Value((num(dt_112277) * num(({ const Value t271542[] = {Value((num(add(Value(1.3), get(self, NM(2664), SITE(178629)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp29_5479, undefined, t271542, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp29_5479, undefined, t271541, uint32_t(3)); }); set(self, NM(127), t271544, SITE(178630)); t271544; });
} else {
if ((less(v_112276, Value(Jmin(2.2, (0.5 + (num(left_112296) * 0.25)))), 0) && less(left_112296, Value(2.5), 1))) {
(void)({ const Value t271547 = ({ const Value t271545[] = {({ Value t271546 = get(self, NM(127), SITE(178631)); add(t271546, Value((num(dt_112277) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp29_5479, undefined, t271545, uint32_t(3)); }); set(self, NM(127), t271547, SITE(178632)); t271547; });
} else {
if ((less(left_112296, Value(4.0), 0) || less(get(self, NM(129), SITE(178633)), Value(0.03), 1))) {
(void)({ const double t271549 = Jmax(0.0, ({ Value t271548 = get(self, NM(127), SITE(178634)); (num(t271548) - (num(dt_112277) * 2.5)); })); set(self, NM(127), Value(t271549), SITE(178635)); t271549; });
} else {
if (!truthy(shifting_112285)) {
(void)({ const Value t271555 = ({ const Value t271550[] = {({ Value t271554 = get(self, NM(127), SITE(178636)); add(t271554, Value((num(dt_112277) * num(({ const Value t271551[] = {Value((more8_112313 * num(({ const Value t271552[] = {Value(({ Value t271553 = get(self, NM(4184), SITE(178637)); (num(t271553) / Jmax(0.8, num(get(self, NM(2055), SITE(178638))))); })), Value(0.02), Value(0.3)}; call(G.clamp29_5479, undefined, t271552, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp29_5479, undefined, t271551, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp29_5479, undefined, t271550, uint32_t(3)); }); set(self, NM(127), t271555, SITE(178639)); t271555; });
}
}
}
}
}
if (truthy(({ const Value t271561 = ({ const Value t271559 = ({ const Value t271558 = ({ const Value t271557 = ({ const Value t271556 = box11_112280; !truthy(t271556) ? t271556 : Value(less(gear_112281, Value(1.0), 1)); }); !truthy(t271557) ? t271557 : Value(!truthy(shifting_112285)); }); !truthy(t271558) ? t271558 : Value(!truthy(get(self, NM(407), SITE(178640)))); }); !truthy(t271559) ? t271559 : Value(less(get(self, NM(174), SITE(178641)), Value(0.45), 1)); }); !truthy(t271561) ? t271561 : Value(less(rpm_112282, Value(({ double t271560 = (num(idle5_112283) * 1.7); Jmax(t271560, (num(redline_112284) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271562 = 0.0; set(self, NM(174), Value(t271562), SITE(178642)); t271562; });
(void)({ const Value t271563 = act5_112295; ({ const Value t271564[] = {TX(3002)}; invoke(t271563, NM(2), SITE(178643), t271564, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112280, Value(2.0)) && !truthy(shifting_112285)) && !truthy(get(self, NM(407), SITE(178644)))) && !truthy(wait_112305)) && less(get(self, NM(174), SITE(178645)), Value(0.8), 1)) && (!truthy(gear_112281) ? (less(left_112296, Value(9.0), 1) && less(v_112276, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(178646)), Value(0.3), 1) && less(left_112296, Value(40.0), 1)) && less(rpm_112282, Value((num(redline_112284) * 0.9)), 1))))) {
{
(void)({ const double t271565 = 0.0; set(self, NM(174), Value(t271565), SITE(178647)); t271565; });
(void)({ const Value t271566 = act5_112295; ({ const Value t271567[] = {TX(286)}; invoke(t271566, NM(2), SITE(178648), t271567, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271573 = ({ const Value t271571 = ({ const Value t271570 = ({ const bool t271569 = equal(box11_112280, Value(2.0)); t271569 ? Value(t271569) : ({ const Value t271568 = box11_112280; !truthy(t271568) ? t271568 : stall3_112286; }); }); !truthy(t271570) ? t271570 : Value(less(v_112276, Value(3.0), 0)); }); !truthy(t271571) ? t271571 : Value(less(gear_112281, Value(0.0), 1)); }); !truthy(t271573) ? t271573 : ({ const bool t271572 = less(left_112296, Value(9.0), 0); t271572 ? Value(t271572) : wait_112305; }); }))) {
(void)({ const Value t271574 = act5_112295; ({ const Value t271575[] = {TX(14665)}; invoke(t271574, NM(2), SITE(178649), t271575, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112306 = ({ const Value t271576 = self; ({ const Value t271577[] = {dt_112277, act5_112295, box11_112280, shifting_112285}; invoke(t271576, NM(2137), SITE(178650), t271577, uint32_t(4)); }); });
return made(SHAPE(2702), {get(self, NM(129), SITE(178651)), Value(((less(v_112276, Value(0.12), 0) && !truthy(lead_112290)) ? 0.0 : ({ Value t271578 = get(self, NM(127), SITE(178652)); (num(t271578) * (1.0 - num(c2_112306))); }))), c2_112306, Value(true), ({ const Value t271579 = act5_112295; ({ const Value t271580[] = {global(NM(332), SITE(178653))}; invoke(t271579, NM(70), SITE(178654), t271580, uint32_t(1)); }); })});
}
// ground6 166373
Value w19651(const Call& c) { (void)c;     Value x_112664 = c[0]; Value t272819 = c[1]; if (t272819.undef()) t272819 = Value(0.0); Value fast_112665 = t272819; 
double a2_112666 = (0.5 + (0.5 * std::sin(({ double t272820 = (num(x_112664) * 0.113); (t272820 + (2.0 * std::sin((num(x_112664) * 0.031)))); }))));
return Value((({ double t272824 = ({ double t272822 = (0.55 * std::sin((num(x_112664) * 0.8976))); (t272822 + ((0.5 + (0.5 * a2_112666)) * std::sin(({ double t272821 = (num(x_112664) * 1.698); (t272821 + (0.8 * std::sin((num(x_112664) * 0.21)))); })))); }); (t272824 + ({ double t272823 = (((1.0 - num(fast_112665)) * 0.45) * a2_112666); (t272823 * std::sin(((num(x_112664) * 5.712) + 1.3))); })); }) * 0.55));
}
// fresh 166744
Value w19685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273317 = Value(object()); set(self, NM(400), t273317, SITE(180296)); t273317; });
(void)({ const double t273318 = 0.0; set(self, NM(2591), Value(t273318), SITE(180297)); t273318; });
(void)({ const double t273319 = 1200.0; set(self, NM(1911), Value(t273319), SITE(180298)); t273319; });
(void)({ const Value t273320 = null; set(self, NM(500), t273320, SITE(180299)); t273320; });
(void)({ const Value t273321 = self; ({ const Value t273322[] = {Value(true)}; invoke(t273321, NM(35), SITE(180300), t273322, uint32_t(1)); }); });
return undefined;
}
// word 167400
Value w19745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113007 = c[0]; 
(void)({ const Value t274310 = get(t_113007, NM(1991), SITE(181512)); set(self, NM(4228), t274310, SITE(181513)); t274310; });
if (truthy(get(self, NM(2529), SITE(181514)))) {
return (truthy(({ Value t274314; t274314 = get(({ const Value t274315 = get(self, NM(4203), SITE(181517)); if (t274315.none()) goto L274313; get(t274315, NM(150), SITE(181518)); }), NM(639), SITE(181519)); L274313: t274314; })) ? ({ const Value t274311 = get(self, NM(4203), SITE(181515)); ({ const Value t274312[] = {G.U_21}; invoke(t274311, NM(1634), SITE(181516), t274312, uint32_t(1)); }); }) : null);
}
Value g_113008 = ({ const Value t274316 = self; ({ const Value t274317[] = {Value(function(w19746, "", 1, {}, 2))}; invoke(t274316, NM(1575), SITE(181520), t274317, uint32_t(1)); }); });
return (truthy(({ Value t274322; t274322 = ({ const Value t274323 = g_113008; if (t274323.none()) goto L274321; get(t274323, NM(177), SITE(181522)); }); L274321: t274322; })) ? g_113008 : ({ const Value t274320 = ({ const Value t274318 = self; ({ const Value t274319[] = {t_113007}; invoke(t274318, NM(4229), SITE(181521), t274319, uint32_t(1)); }); }); truthy(t274320) ? t274320 : g_113008; }));
}
// u16 168222
double f19835(double i_113446, Value b_113436) { 
return ({ double t275760 = double(int32_t(u32(num(element(b_113436, i_113446))) << (u32(8.0) & 31))); double(i32(t275760) | i32(num(element(b_113436, (i_113446 + 1.0))))); });
}
// code 168305
Value w19840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113474 = c[0]; 
if (less(get(self, NM(126), SITE(183267)), Value(16.0), 0)) {
(void)({ const Value t275778 = self; invoke(t275778, NM(147), SITE(183268), nullptr, uint32_t(0)); });
}
Value q2_113475 = ({ Value t275782 = get(t_113474, NM(1437), SITE(183269)); element(t275782, ({ double t275781 = ({ Value t275780 = get(self, NM(3242), SITE(183270)); double(i32(num(t275780)) >> (u32(({ Value t275779 = get(self, NM(126), SITE(183271)); (num(t275779) - G.QUICK2_5565); })) & 31)); }); double(i32(t275781) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5565) & 31))) - 1.0))); })); });
if (less(q2_113475, Value(0.0), 3)) {
{
(void)({ const Value t275783 = self; const Value t275785 = get(t275783, NM(126), SITE(183272)); const double t275786 = (num(t275785) - double(i32(num(q2_113475)) >> (u32(8.0) & 31))); set(t275783, NM(126), Value(t275786), SITE(183273)); t275786; });
return Value(double(i32(num(q2_113475)) & i32(255.0)));
}
}
{ double k_113476 = (G.QUICK2_5565 + 1.0);
for (; (k_113476 <= 16.0); (k_113476 = (k_113476 + 1.0))) {
{
double v_113477 = ({ double t275790 = ({ Value t275789 = get(self, NM(3242), SITE(183274)); double(i32(num(t275789)) >> (u32(({ Value t275788 = get(self, NM(126), SITE(183275)); (num(t275788) - k_113476); })) & 31)); }); double(i32(t275790) & i32((double(int32_t(u32(1.0) << (u32(k_113476) & 31))) - 1.0))); });
if ((less(({ Value t275791 = get(t_113474, NM(3), SITE(183276)); element(t275791, k_113476); }), Value(0.0), 3) && less(Value(v_113477), ({ Value t275792 = get(t_113474, NM(3), SITE(183277)); element(t275792, k_113476); }), 2))) {
{
(void)({ const Value t275793 = self; const Value t275795 = get(t275793, NM(126), SITE(183278)); const double t275796 = (num(t275795) - k_113476); set(t275793, NM(126), Value(t275796), SITE(183279)); t275796; });
return ({ Value t275800 = get(t_113474, NM(2079), SITE(183280)); element(t275800, ({ Value t275799 = add(({ Value t275797 = get(t_113474, NM(123), SITE(183281)); element(t275797, k_113476); }), Value(v_113477)); (num(t275799) - num(({ Value t275798 = get(t_113474, NM(177), SITE(183282)); element(t275798, k_113476); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t275801[] = {TX(14769)}; construct(global(NM(1611), SITE(183283)), t275801, uint32_t(1)); })};
}
// pic2 168446
Value w19849(const Call& c) { (void)c;     Value n3_113573 = c[0]; Value name_113574 = c[1]; Value t275918 = c[2]; if (t275918.undef()) t275918 = TX(2); Value more8_113575 = t275918; 
return glue({TX(14773), n3_113573, TX(14774), (truthy(name_113574) ? glue({TX(14775), name_113574, TX(14776)}) : TX(2)), more8_113575, TX(14777)});
}
// function 168447
Value w19851(const Call& c) { (void)c;   const Value n3_113576 = c.fn->held_()[0];  Value k_113577 = c[0]; 
return glue({TX(2999), Value(((num(k_113577) * 6.0) + 1.0)), TX(2987), Value((15.0 - (3.4 * num(k_113577)))), TX(14779), Value((6.0 + (3.4 * num(k_113577)))), TX(14780), (less(k_113577, n3_113576, 2) ? TX(6169) : TX(14781)), TX(3001)});
}
// ok2 169002
Value f19908(Value c2_113822, Value m3_113819) { 
return ({ const Value t276606 = c2_113822; !truthy(t276606) ? t276606 : Value((!truthy(({ const Value t276600 = c2_113822; ({ const Value t276601[] = {TX(975)}; invoke(t276600, NM(202), SITE(183978), t276601, uint32_t(1)); }); })) || !truthy(({ const Value t276604 = ({ const Value t276602 = global(NM(50), SITE(183979)); ({ const Value t276603[] = {m3_113819}; invoke(t276602, NM(112), SITE(183980), t276603, uint32_t(1)); }); }); ({ const Value t276605[] = {Value(function(w19909, "", 1, {m3_113819, c2_113822}, 2))}; invoke(t276604, NM(73), SITE(183981), t276605, uint32_t(1)); }); })))); });
}
Value w19908(const Call& c) { (void)c; const Value m3_113819 = c.fn->held_()[0]; return Value(f19908(c[0], m3_113819)); }
// constructor 169994
Value w19989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114154 = c[0]; Value level2_114155 = c[1]; Value seed2_114156 = c[2]; Value o_114157 = c[3]; 
(void)({ const Value t277752[] = {track3_114154, level2_114155, seed2_114156, o_114157}; superCall(self, c.fn, t277752, uint32_t(4), fresh); });
(void)({ const bool t277753 = false; set(self, NM(3994), Value(t277753), SITE(185068)); t277753; });
(void)({ const Value t277754 = construct(global(NM(679), SITE(185069)), nullptr, uint32_t(0)); set(self, NM(1625), t277754, SITE(185070)); t277754; });
(void)({ const double t277755 = 0.0; set(self, NM(502), Value(t277755), SITE(185071)); t277755; });
return self;
}
// rgb10 170077
Value w19995(const Call& c) { (void)c;     Value c2_114179 = c[0]; 
Value n3_114180 = ({ const Value t277836[] = {({ const Value t277837 = c2_114179; ({ const Value t277838[] = {Value(1.0)}; invoke(t277837, NM(74), SITE(185187), t277838, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(185186)), undefined, t277836, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114180)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114180)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114180)) & i32(255.0)))});
}
// function 170136
Value w20003(const Call& c) { (void)c;     Value b_114210 = c[0]; 
return get(b_114210, NM(85), SITE(185339));
}
// reckon 170526
Value w20028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114335 = c[0]; 
Value W9_114336 = get(self, NM(219), SITE(185921)); Value X_114337 = get(self, NM(1556), SITE(185922)); Value T6_114338 = get(self, NM(1579), SITE(185923)); Value k_114339 = ({ const Value t278447[] = {Value((num(x_114335) / G.MARK3_5639)), Value(0.0), Value((num(lengthOf(T6_114338, SITE(185924))) - 1.0))}; call(G.clamp4_264, undefined, t278447, uint32_t(3)); }); double i_114340 = ({ double t278448 = (num(lengthOf(T6_114338, SITE(185925))) - 2.0); Jmin(t278448, double(i32(num(k_114339)) | i32(0.0))); });
return (({ Value t278456 = get(self, NM(986), SITE(185931)); less(t278456, lengthOf(T6_114338, SITE(185932)), 0); }) ? ({ Value t278450 = get(W9_114336, NM(174), SITE(185926)); add(t278450, Value(({ double t278449 = (num(get(X_114337, NM(85), SITE(185927))) - num(x_114335)); (t278449 / Jmax(5.0, (num(x_114335) / Jmax(1.0, num(get(W9_114336, NM(174), SITE(185928))))))); }))); }) : ({ Value t278455 = element(T6_114338, (num(lengthOf(T6_114338, SITE(185929))) - 1.0)); add(t278455, Value(Jmax(0.0, ({ Value t278454 = get(W9_114336, NM(174), SITE(185930)); (num(t278454) - num(({ Value t278453 = element(T6_114338, i_114340); add(t278453, Value(({ double t278452 = ({ Value t278451 = element(T6_114338, (i_114340 + 1.0)); (num(t278451) - num(element(T6_114338, i_114340))); }); (t278452 * (num(k_114339) - i_114340)); }))); }))); })))); }));
}
// function 170595
Value w20040(const Call& c) { (void)c;     const Value t278499 = listOf(c[0]); Value i_114366 = element(t278499, 0.0); Value v_114367 = element(t278499, 1.0); 
return listed({i_114366, element(v_114367, 0.0)});
}
// ask 171173
Value w20061(const Call& c) { (void)c;     Value x_114388 = c[0]; 
return listed({TX(14967), listed({listed({TX(4246), TX(14968), TX(14969), (less(get(get(x_114388, NM(103), SITE(186023)), NM(2106), SITE(186024)), Value(2.0), 0) ? TX(3526) : TX(2))}), listed({TX(5044), TX(14970), TX(14971)})})});
}
// none 171183
Value w20065(const Call& c) { (void)c;      
return TX(14979);
}
// tease 171357
Value w20118(const Call& c) { (void)c;      
return TX(15187);
}
// log 171510
Value w20166(const Call& c) { (void)c;      
return TX(15398);
}
// only 171656
Value w20215(const Call& c) { (void)c;     Value x_114527 = c[0]; 
return Value(equal(get(get(x_114527, NM(116), SITE(186151)), NM(142), SITE(186152)), TX(3238)));
}
// grown5 172662
Value w20374(const Call& c) { (void)c;     Value x_114727 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t278791 = get(x_114727, NM(127), SITE(186427)); !t278791.none() ? t278791 : Value(1.0); })))));
}
// function 173268
Value w20489(const Call& c) { (void)c;     Value q2_114939 = c[0]; 
return Value(equal(get(q2_114939, NM(152), SITE(186715)), TX(772)));
}
// function 173454
Value w20564(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115016 = c.fn->held_()[0];  Value c2_115017 = c[0]; 
return ({ const Value t279332[] = {s2_115016, c2_115017}; call(G.fit2_5888, undefined, t279332, uint32_t(2)); });
}
// function 175539
Value w20784(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_115496 = c.fn->held_()[0]; const Value s2_115497 = c.fn->held_()[1];  Value v_115499 = c[0]; 
return ({ const Value t280901[] = {(truthy(get(q2_115496, NM(1119), SITE(188095))) ? v_115499 : ({ const Value t280902[] = {s2_115497, v_115499}; call(G.pays_5956, undefined, t280902, uint32_t(2)); }))}; call(G.money_5709, undefined, t280901, uint32_t(1)); });
}
// hear 176159
Value w21008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115996 = c[0]; Value broke_115997 = c[1]; Value hand7_115998 = c[2]; 
const Value t282902 = get(self, NM(3851), SITE(190331)); needObject(t282902); Value S44_115999 = get(t282902, NM(846), SITE(190332)); Value host5_116000 = get(t282902, NM(2415), SITE(190333));
if (!truthy(car3_115996)) {
return ({ const Value t282903 = self; invoke(t282903, NM(2335), SITE(190334), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_115999, NM(680), SITE(190335)))) {
return undefined;
}
if (!truthy(get(self, NM(1308), SITE(190336)))) {
(void)({ const Value t282904 = self; ({ const Value t282905[] = {made(SHAPE(2916), {Value(true), car3_115996, Value(true)})}; invoke(t282904, NM(137), SITE(190337), t282905, uint32_t(1)); }); });
}
(void)({ const Value t282906 = car3_115996; set(get(S44_115999, NM(680), SITE(190338)), NM(1137), t282906, SITE(190339)); t282906; });
(void)({ const Value t282907 = get(car3_115996, NM(495), SITE(190340)); set(S44_115999, NM(495), t282907, SITE(190341)); t282907; });
(void)({ const Value t282908 = ({ 0.0; undefined; }); set(S44_115999, NM(2531), t282908, SITE(190342)); t282908; });
(void)({ const Value t282909 = TX(2385); set(S44_115999, NM(1221), t282909, SITE(190343)); t282909; });
if (truthy(hand7_115998)) {
(void)({ const Value t282911 = ({ Obj* t282910 = object(2); copyInto(t282910, get(S44_115999, NM(2537), SITE(190344))); t282910->put(NM(766), Value(2.0)); Value{t282910}; }); set(S44_115999, NM(2537), t282911, SITE(190345)); t282911; });
}
(void)({ const Value t282912 = get(self, NM(3851), SITE(190346)); invoke(t282912, NM(3950), SITE(190347), nullptr, uint32_t(0)); });
(void)({ const Value t282913[] = {get(self, NM(221), SITE(190349))}; call(global(NM(2545), SITE(190348)), undefined, t282913, uint32_t(1)); });
(void)({ const Value t282914 = host5_116000; ({ const Value t282915[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t282914, NM(2528), SITE(190350), t282915, uint32_t(2)); }); });
if (truthy(hand7_115998)) {
{
(void)({ const Value t282916 = host5_116000; ({ const Value t282917[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282916, NM(2528), SITE(190351), t282917, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_116001 = ({ const Value t282918 = global(NM(218), SITE(190352)); invoke(t282918, NM(219), SITE(190353), nullptr, uint32_t(0)); });
(void)({ const Value t282919 = host5_116000; ({ const Value t282920[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282919, NM(2528), SITE(190354), t282920, uint32_t(2)); }); });
(void)({ const Value t282921[] = {Value(function(w21009, "", 0, {host5_116000, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(190355)), undefined, t282921, uint32_t(2)); });
(void)({ const Value t282923 = ({ const Value t282922[] = {Value(function(w21010, "", 0, {host5_116000, t0_116001, broke_115997, S44_115999, car3_115996, self}, 2)), Value(60.0)}; call(global(NM(2548), SITE(190356)), undefined, t282922, uint32_t(2)); }); set(self, NM(221), t282923, SITE(190357)); t282923; });
return undefined;
}
// function 176815
Value w21063(const Call& c) { (void)c;   const double L5_116077 = num(c.fn->held_()[0]); const Value c2_116075 = c.fn->held_()[1]; const double a2_116076 = num(c.fn->held_()[2]);  Value p_116080 = c[0]; 
return ({ const Value t283107 = p_116080; ({ const Value t283108[] = {Value(0.0), Value(0.0), Value(function(w21064, "", 1, {Value(L5_116077), c2_116075}, 2)), Value(a2_116076)}; invoke(t283107, NM(664), SITE(190574), t283108, uint32_t(4)); }); });
}
// function 177280
Value w21115(const Call& c) { (void)c;     Value c2_116253 = c[0]; 
return ({ const Value t283596 = c2_116253; ({ const Value t283597[] = {TX(4214), Value(function(w21116, "", 1, {c2_116253}, 2))}; invoke(t283596, NM(2432), SITE(191036), t283597, uint32_t(2)); }); });
}
// LIVE 177430
Value w21153(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6098;
}
// function 177470
Value w21185(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116343 = c[0]; 
(void)({ const Value t283735 = p2_116343; ({ const Value t283736[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t283735, NM(239), SITE(191180), t283736, uint32_t(3)); }); });
(void)({ const Value t283737[] = {p2_116343}; call(G.creeper_2420, undefined, t283737, uint32_t(1)); });
return undefined;
}
// at 178507
Value w21296(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116677 = c.fn->held_()[0]; const Value t0_116679 = c.fn->held_()[1]; const Value x_116678 = c.fn->held_()[2];  Value t_116680 = c[0]; 
return made(SHAPE(2933), {({ const Value t284559 = w_116677; ({ const Value t284560[] = {t_116680}; invoke(t284559, NM(81), SITE(191744), t284560, uint32_t(1)); }); }), made(SHAPE(2934), {Value(less(t_116680, t0_116679, 0)), ({ const Value t284561[] = {t_116680, t0_116679, add(t0_116679, Value(2.4))}; call(G.on5_6059, undefined, t284561, uint32_t(3)); })}), (truthy(({ const Value t284562[] = {t_116680, t0_116679, add(t0_116679, Value(2.4))}; call(G.on5_6059, undefined, t284562, uint32_t(3)); })) ? listed({Value(function(w21297, "", 1, {x_116678, t_116680}, 2))}) : Value(array()))});
}
// at 178626
Value w21337(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116767 = c.fn->held_()[0]; const Value t0_116768 = c.fn->held_()[1];  Value t_116769 = c[0]; 
return made(SHAPE(2945), {({ const Value t284878 = w_116767; ({ const Value t284879[] = {t_116769}; invoke(t284878, NM(81), SITE(191962), t284879, uint32_t(1)); }); }), made(SHAPE(2946), {TX(4259), ({ const Value t284880[] = {t_116769, add(t0_116768, Value(0.6)), add(t0_116768, Value(5.0))}; call(G.on5_6059, undefined, t284880, uint32_t(3)); })})});
}
// ALWAYS 178646
Value w21348(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6189;
}
// cup 179366
Value w21453(const Call& c) { Globals& G = *now_; (void)c;     Value p_116949 = c[0]; Value n3_116950 = c[1]; 
(void)({ const Value t285366 = p_116949; ({ const Value t285367[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4567)}; invoke(t285366, NM(61), SITE(192355), t285367, uint32_t(5)); }); });
(void)({ const Value t285368 = p_116949; ({ const Value t285369[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4161), Value(0.0)}; invoke(t285368, NM(61), SITE(192356), t285369, uint32_t(6)); }); });
(void)({ const Value t285370 = p_116949; ({ const Value t285371[] = {TX(17026), ({ const Value t285372 = p_116949; ({ const Value t285373[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.4), TX(17028)}), listed({Value(1.0), TX(17029)})}; invoke(t285372, NM(127), SITE(192357), t285373, uint32_t(7)); }); })}; invoke(t285370, NM(550), SITE(192358), t285371, uint32_t(2)); }); });
for (Walk t285374(listed({Value((-1.0)), Value(1.0)})); t285374.next();) { Value d_116951 = t285374.now();
(void)({ const Value t285375 = p_116949; ({ const Value t285376[] = {Value((num(d_116951) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6141, TX(4161), Value(0.009)}; invoke(t285375, NM(275), SITE(192359), t285376, uint32_t(7)); }); });
}
(void)({ const Value t285377 = p_116949; ({ const Value t285378[] = {Value(toStr(add(n3_116950, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17030)}; invoke(t285377, NM(174), SITE(192360), t285378, uint32_t(5)); }); });
return undefined;
}
// function 180414
Value w21593(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117288 = c[0]; 
(void)({ const Value t286440 = p3_117288; ({ const Value t286441[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t286440, NM(239), SITE(193066), t286441, uint32_t(3)); }); });
(void)({ const Value t286442 = p3_117288; ({ const Value t286443[] = {TX(17152), TX(1923), G.INK14_6194, Value(0.012)}; invoke(t286442, NM(550), SITE(193067), t286443, uint32_t(4)); }); });
{ double n3_117289 = 0.0;
for (; (n3_117289 < 11.0); (n3_117289 = (n3_117289 + 1.0))) {
(void)({ const Value t286445 = p3_117288; ({ const Value t286446[] = {glue({TX(89), Value(((-0.42) + (n3_117289 * 0.08))), TX(17153), Value((0.05 * std::sin((n3_117289 * 3.0)))), TX(17154), Value((0.1 * std::cos((n3_117289 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_117289))))}), Value(0.0), (truthy(double(i32(n3_117289) & i32(1.0))) ? TX(17155) : TX(1922)), Value(0.014)}; invoke(t286445, NM(550), SITE(193068), t286446, uint32_t(4)); }); });
} }
(void)({ const Value t286447 = p3_117288; ({ const Value t286448[] = {TX(17156), Value(0.0), TX(1922), Value(0.02)}; invoke(t286447, NM(550), SITE(193069), t286448, uint32_t(4)); }); });
return undefined;
}
// function 180450
Value w21596(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117295 = c[0]; 
return ({ const Value t286485[] = {p3_117295, Value(1.0)}; call(G.lying_2414, undefined, t286485, uint32_t(2)); });
}
// play 180725
Value w21659(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117488 = c.fn->held_()[0];  Value c2_117489 = c[0]; 
return ({ const Value t286940 = made(SHAPE(1048), {G.seizes_8363, G.folds2_8364, G.cooks_8367, G.leaves4_8369}); const Value t286941 = element(t286940, get(d_117488, NM(152), SITE(193370))); ({ const Value t286942[] = {c2_117489, d_117488}; call(t286941, t286940, t286942, uint32_t(2)); }); });
}
// function 182277
Value w21756(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117743 = c[0]; 
return ({ const Value t287347[] = {p2_117743}; call(G.creeper_2420, undefined, t287347, uint32_t(1)); });
}
// view 183540
Value w21973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118316 = get(self, NM(617), SITE(195321));
return (equal(Value(kindOf(get(r4_118316, NM(603), SITE(195325)))), TX(543)) ? ({ const Value t289185 = r4_118316; ({ const Value t289186[] = {get(r4_118316, NM(125), SITE(195322))}; invoke(t289185, NM(603), SITE(195323), t289186, uint32_t(1)); }); }) : get(r4_118316, NM(603), SITE(195324)));
}
// see 183604
Value w21989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118346 = c[0]; Value t289315 = c[1]; if (t289315.undef()) t289315 = Value(7.0); Value s2_118347 = t289315; 
Value V5_118348 = get(self, NM(789), SITE(195451)); Value z_118349 = ({ const Value t289316[] = {Value(({ double t289319 = ({ double t289317 = (num(get(V5_118348, NM(4), SITE(195452))) * 0.5); (t289317 / num(get(q2_118346, NM(4), SITE(195453)))); }); Jmin(t289319, ({ double t289318 = (num(get(V5_118348, NM(140), SITE(195454))) * 0.56); (t289318 / num(get(q2_118346, NM(140), SITE(195455)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp53_6318, undefined, t289316, uint32_t(3)); });
(void)({ const Value t289326 = made(SHAPE(3018), {get(q2_118346, NM(80), SITE(195456)), z_118349, ({ const Value t289320[] = {({ Value t289321 = get(q2_118346, NM(7), SITE(195457)); add(t289321, Value((num(get(q2_118346, NM(4), SITE(195458))) / 2.0))); }), Value(((num(get(V5_118348, NM(4), SITE(195459))) / 2.0) / num(z_118349))), Value(({ Value t289322 = get(V5_118348, NM(4), SITE(195460)); (num(t289322) - ((num(get(V5_118348, NM(4), SITE(195461))) / 2.0) / num(z_118349))); }))}; call(G.clamp53_6318, undefined, t289320, uint32_t(3)); }), ({ const Value t289323[] = {({ Value t289324 = get(q2_118346, NM(8), SITE(195462)); add(t289324, Value((num(get(q2_118346, NM(140), SITE(195463))) / 2.0))); }), Value(((num(get(V5_118348, NM(140), SITE(195464))) / 2.0) / num(z_118349))), Value(({ Value t289325 = get(V5_118348, NM(140), SITE(195465)); (num(t289325) - ((num(get(V5_118348, NM(140), SITE(195466))) / 2.0) / num(z_118349))); }))}; call(G.clamp53_6318, undefined, t289323, uint32_t(3)); }), s2_118347}); set(self, NM(428), t289326, SITE(195467)); t289326; });
(void)({ const double t289329 = ({ Value t289328 = ({ Value t289327 = get(q2_118346, NM(7), SITE(195468)); add(t289327, Value((num(get(q2_118346, NM(4), SITE(195469))) / 2.0))); }); (num(t289328) / num(get(V5_118348, NM(4), SITE(195470)))); }); set(self, NM(4410), Value(t289329), SITE(195471)); t289329; });
(void)({ const Value t289330 = self; ({ const Value t289331[] = {get(q2_118346, NM(80), SITE(195472))}; invoke(t289330, NM(2122), SITE(195473), t289331, uint32_t(1)); }); });
return get(q2_118346, NM(80), SITE(195474));
}
// back 184257
Value w22113(const Call& c) { Globals& G = *now_; (void)c;     Value p_118722 = c[0]; Value P15_118723 = c[1]; 
double x_118724 = (num(get(P15_118723, NM(595), SITE(196573))) - 0.95);
(void)({ const Value t290462[] = {p_118722, Value(x_118724), Value(0.02), Value(0.5), Value(0.42), TX(17355)}; call(G.carton_6346, undefined, t290462, uint32_t(6)); });
(void)({ const Value t290463[] = {p_118722, Value((x_118724 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17356)}; call(G.carton_6346, undefined, t290463, uint32_t(6)); });
(void)({ const Value t290464[] = {p_118722, Value((x_118724 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17357)}; call(G.carton_6346, undefined, t290464, uint32_t(6)); });
(void)({ const Value t290465 = p_118722; ({ const Value t290466[] = {Value((x_118724 + 0.16)), Value(0.78), Value(function(w22114, "", 1, {}, 2))}; invoke(t290465, NM(664), SITE(196574), t290466, uint32_t(3)); }); });
return undefined;
}
// function 185640
Value w22315(const Call& c) { (void)c;   const Value f3_119423 = c.fn->held_()[0];  Value __119424 = c[0]; Value i_119425 = c[1]; 
return ({ const Value t292126[] = {Value((num(i_119425) / 69.0))}; call(f3_119423, undefined, t292126, uint32_t(1)); });
}
// function 185643
Value w22319(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119428 = c.fn->held_()[0]; const Value a2_119430 = c.fn->held_()[1]; const Value z_119432 = c.fn->held_()[2]; const Value b_119431 = c.fn->held_()[3]; const Value col_119433 = c.fn->held_()[4]; const Value w_119434 = c.fn->held_()[5];  Value c2_119435 = c[0]; Value n3_119436 = c[1]; 
return ({ const Value t292134[] = {p_119428, ({ const Value t292135 = element(G.HAND5_6467, c2_119435); ({ const Value t292136[] = {Value(function(w22320, "", 1, {a2_119430, n3_119436, z_119432, b_119431}, 2))}; invoke(t292135, NM(16), SITE(197621), t292136, uint32_t(1)); }); }), Value(1.0), col_119433, w_119434}; call(G.inked_6464, undefined, t292134, uint32_t(5)); });
}
// clock 186263
Value w22370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293074 = self; needObject(t293074); Value x_119713 = get(t293074, NM(7), SITE(198574)); Value L5_119714 = get(t293074, NM(207), SITE(198575)); Value T6_119715 = get(t293074, NM(790), SITE(198576)); Value q2_119716 = get(L5_119714, NM(2212), SITE(198577)); Value p_119717 = ({ const Value t293075[] = {x_119713, get(q2_119716, NM(61), SITE(198578))}; construct(G.Pen5_6445, t293075, uint32_t(2)); });
(void)({ const Value t293076 = p_119717; ({ const Value t293077[] = {add(get(q2_119716, NM(7), SITE(198579)), Value(2.0)), add(get(q2_119716, NM(8), SITE(198580)), Value(3.0)), Value(function(w22371, "", 1, {}, 2))}; invoke(t293076, NM(81), SITE(198581), t293077, uint32_t(3)); }); });
(void)({ const Value t293078 = p_119717; ({ const Value t293079[] = {get(q2_119716, NM(7), SITE(198582)), get(q2_119716, NM(8), SITE(198583)), Value(function(w22372, "", 1, {T6_119715}, 2))}; invoke(t293078, NM(81), SITE(198584), t293079, uint32_t(3)); }); });
return undefined;
}
// function 186456
Value w22406(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_119845 = num(c.fn->held_()[0]); const double mouth2_119848 = num(c.fn->held_()[1]);  Value p2_119875 = c[0]; 
(void)({ const Value t293425 = p2_119875; ({ const Value t293426[] = {Value(0.002), Value((((h4_119845 / 2.0) - 0.026) + (0.012 * mouth2_119848))), Value(function(w22407, "", 1, {self}, 2)), Value(0.02)}; invoke(t293425, NM(664), SITE(198791), t293426, uint32_t(4)); }); });
return undefined;
}
// function 186914
Value w22475(const Call& c) { (void)c;   const Value w_120090 = c.fn->held_()[0]; const Value h4_120091 = c.fn->held_()[1];  Value __120095 = c[0]; Value j_120096 = c[1]; 
return listed({Value(({ double t293985 = (num(w_120090) / 2.0); (t293985 - ((num(add(j_120096, Value(1.0))) * num(w_120090)) / 13.0)); })), Value(({ double t293986 = (-num(h4_120091)); (t293986 + (truthy(Jmod(num(j_120096), 2.0)) ? 0.004 : 0.0)); }))});
}
// held 186999
Value w22490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120145 = c[0]; Value a2_120146 = c[1]; Value t294121 = c[2]; if (t294121.undef()) t294121 = Value(0.0); Value off3_120147 = t294121; 
if (!equal(Value(kindOf(get(a2_120146, NM(761), SITE(199308)))), TX(1960))) {
return undefined;
}
{ Box* i_120148 = box(Value(0.0));
for (bool t294122 = false;; t294122 = true) { if (t294122) { i_120148 = box(i_120148->v); (i_120148->v = Value((num(i_120148->v) + 1.0)));
 } if (!({ Value t294123 = i_120148->v; less(t294123, get(a2_120146, NM(761), SITE(199309)), 0); })) break;
(void)({ const Value t294124 = p_120145; ({ const Value t294125[] = {({ Value t294127 = add(get(a2_120146, NM(7), SITE(199310)), off3_120147); add(t294127, Value((({ Value t294126 = i_120148->v; (num(t294126) - ((num(get(a2_120146, NM(761), SITE(199311))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120146, NM(8), SITE(199312)), Value(0.006)), Value(function(w22491, "", 1, {Value(reinterpret_cast<uint64_t>(i_120148), 0), self}, 2)), Value((({ Value t294128 = i_120148->v; (num(t294128) - ((num(get(a2_120146, NM(761), SITE(199313))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t294124, NM(664), SITE(199314), t294125, uint32_t(4)); }); });
} }
return undefined;
}
// back 187688
Value w22575(const Call& c) { Globals& G = *now_; (void)c;     Value p_120582 = c[0]; 
(void)({ const Value t295111 = p_120582; ({ const Value t295112[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4445), Value(0.0)}; invoke(t295111, NM(61), SITE(199829), t295112, uint32_t(6)); }); });
{ double i_120583 = 0.0;
for (; (i_120583 < 40.0); (i_120583 = (i_120583 + 1.0))) {
(void)({ const Value t295114 = p_120582; ({ const Value t295115[] = {Value((num(({ const Value t295116[] = {Value(1.0), Value(i_120583)}; call(G.hash_268, undefined, t295116, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t295117[] = {Value(2.0), Value(i_120583)}; call(G.hash_268, undefined, t295117, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t295118[] = {Value(3.0), Value(i_120583)}; call(G.hash_268, undefined, t295118, uint32_t(2)); })), Value(0.012), TX(17893), Value(0.0)}; invoke(t295114, NM(61), SITE(199830), t295115, uint32_t(6)); }); });
} }
(void)({ const Value t295119 = p_120582; ({ const Value t295120[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4470)}; invoke(t295119, NM(61), SITE(199831), t295120, uint32_t(5)); }); });
for (Walk t295121(listed({listed({Value(0.9), TX(17894)}), listed({Value(0.76), TX(17894)}), listed({Value(0.62), TX(17894)}), listed({Value(0.48), TX(17895)}), listed({Value(0.34), TX(17896)})})); t295121.next();) { const Value t295122 = listOf(t295121.now()); Value y_120584 = element(t295122, 0.0); Value c2_120585 = element(t295122, 1.0);
{
(void)({ const Value t295123 = p_120582; ({ const Value t295124[] = {Value(9.6), Value((num(y_120584) - 0.06)), Value(0.27), Value(0.12), TX(17897), G.INK21_6520, Value(0.02)}; invoke(t295123, NM(61), SITE(199832), t295124, uint32_t(7)); }); });
(void)({ const Value t295125 = p_120582; ({ const Value t295126[] = {Value(9.67), y_120584, Value(0.04), c2_120585, Value(0.0)}; invoke(t295125, NM(171), SITE(199833), t295126, uint32_t(5)); }); });
(void)({ const Value t295127 = p_120582; ({ const Value t295128[] = {Value(9.8), y_120584, Value(0.04), c2_120585, Value(0.0)}; invoke(t295127, NM(171), SITE(199834), t295128, uint32_t(5)); }); });
}
}
return undefined;
}
// back 187978
Value w22628(const Call& c) { Globals& G = *now_; (void)c;     Value p_120706 = c[0]; 
(void)({ const Value t295392[] = {p_120706, Value(1.5), Value(0.42)}; call(G.board9_6552, undefined, t295392, uint32_t(3)); });
(void)({ const double t295393 = 0.4; set(get(p_120706, NM(7), SITE(199937)), NM(30), Value(t295393), SITE(199938)); t295393; });
(void)({ const Value t295394 = p_120706; ({ const Value t295395[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6653), Value(0.006)}; invoke(t295394, NM(275), SITE(199939), t295395, uint32_t(7)); }); });
(void)({ const double t295396 = 1.0; set(get(p_120706, NM(7), SITE(199940)), NM(30), Value(t295396), SITE(199941)); t295396; });
(void)({ const Value t295397 = p_120706; ({ const Value t295398[] = {Value(1.27), Value(0.1), Value(function(w22629, "", 1, {}, 2))}; invoke(t295397, NM(664), SITE(199942), t295398, uint32_t(3)); }); });
(void)({ const Value t295399 = p_120706; ({ const Value t295400[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4470), Value(0.004)}; invoke(t295399, NM(117), SITE(199943), t295400, uint32_t(3)); }); });
(void)({ const Value t295401 = p_120706; ({ const Value t295402[] = {Value(0.4), Value(0.07), Value(function(w22630, "", 1, {}, 2)), Value(0.25)}; invoke(t295401, NM(664), SITE(199944), t295402, uint32_t(4)); }); });
return undefined;
}
// X 188759
Value w22759(const Call& c) { (void)c;   const Value P15_121042 = c.fn->held_()[0]; const double M7_121031 = num(c.fn->held_()[1]);  Value a2_121043 = c[0]; 
return Value(((num(a2_121043) - num(get(P15_121042, NM(12), SITE(200412)))) * M7_121031));
}
// curve7 188810
Value w22768(const Call& c) { (void)c;     Value p_121070 = c[0]; Value a2_121071 = c[1]; Value b_121072 = c[2]; Value c2_121073 = c[3]; Value d_121074 = c[4]; Value u_121075 = c[5]; Value v_121076 = c[6]; Value col_121077 = c[7]; Value w_121078 = c[8]; 
Value x_121079 = get(p_121070, NM(7), SITE(200454));
(void)({ const Value t296488 = x_121079; invoke(t296488, NM(119), SITE(200455), nullptr, uint32_t(0)); });
(void)({ const Value t296489 = x_121079; ({ const Value t296490[] = {a2_121071, b_121072}; invoke(t296489, NM(326), SITE(200456), t296490, uint32_t(2)); }); });
(void)({ const Value t296491 = x_121079; ({ const Value t296492[] = {c2_121073, d_121074, u_121075, v_121076}; invoke(t296491, NM(327), SITE(200457), t296492, uint32_t(4)); }); });
(void)({ const Value t296493 = col_121077; set(x_121079, NM(289), t296493, SITE(200458)); t296493; });
(void)({ const Value t296496 = ({ const Value t296494 = p_121070; ({ const Value t296495[] = {w_121078}; invoke(t296494, NM(4), SITE(200459), t296495, uint32_t(1)); }); }); set(x_121079, NM(290), t296496, SITE(200460)); t296496; });
(void)({ const Value t296497 = x_121079; invoke(t296497, NM(291), SITE(200461), nullptr, uint32_t(0)); });
return undefined;
}
// patch5 188989
Value w22770(const Call& c) { Globals& G = *now_; (void)c;     Value p_121085 = c[0]; Value a2_121086 = c[1]; Value b_121087 = c[2]; Value r4_121088 = c[3]; Value c2_121089 = c[4]; Value old3_121090 = c[5]; 
(void)({ const Value t296498 = p_121085; ({ const Value t296499[] = {a2_121086, b_121087, r4_121088, (truthy(old3_121090) ? TX(18090) : TX(12296)), (truthy(old3_121090) ? TX(18091) : G.INK4_2401), Value(0.003)}; invoke(t296498, NM(171), SITE(200467), t296499, uint32_t(6)); }); });
(void)({ const Value t296500 = p_121085; ({ const Value t296501[] = {a2_121086, b_121087, Value((num(r4_121088) * 0.74)), c2_121089, Value(0.0)}; invoke(t296500, NM(171), SITE(200468), t296501, uint32_t(5)); }); });
(void)({ const Value t296502 = p_121085; ({ const Value t296503[] = {Value((num(a2_121086) - (num(r4_121088) * 0.3))), Value((num(b_121087) - (num(r4_121088) * 0.42))), Value((num(r4_121088) * 0.2)), Value((num(r4_121088) * 0.86)), (truthy(old3_121090) ? TX(18092) : TX(18093)), Value(0.0)}; invoke(t296502, NM(61), SITE(200469), t296503, uint32_t(6)); }); });
(void)({ const Value t296504 = p_121085; ({ const Value t296505[] = {Value((num(a2_121086) - (num(r4_121088) * 0.06))), add(b_121087, Value((num(r4_121088) * 0.16))), Value((num(r4_121088) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121090) ? TX(18092) : TX(18093)), Value((num(r4_121088) * 0.17))}; invoke(t296504, NM(275), SITE(200470), t296505, uint32_t(7)); }); });
if (truthy(old3_121090)) {
{
(void)({ const Value t296506 = p_121085; ({ const Value t296507[] = {listed({listed({Value((num(a2_121086) - (num(r4_121088) * 0.6))), Value((num(b_121087) - (num(r4_121088) * 0.3)))}), listed({add(a2_121086, Value((num(r4_121088) * 0.1))), Value((num(b_121087) - (num(r4_121088) * 0.62)))})}), TX(18094), Value(0.004)}; invoke(t296506, NM(117), SITE(200471), t296507, uint32_t(3)); }); });
(void)({ const Value t296508 = p_121085; ({ const Value t296509[] = {listed({listed({add(a2_121086, Value((num(r4_121088) * 0.3))), add(b_121087, Value((num(r4_121088) * 0.55)))}), listed({add(a2_121086, Value((num(r4_121088) * 0.6))), add(b_121087, Value((num(r4_121088) * 0.2)))})}), TX(18095), Value(0.004)}; invoke(t296508, NM(117), SITE(200472), t296509, uint32_t(3)); }); });
}
}
return undefined;
}
// live 190118
Value w22962(const Call& c) { Globals& G = *now_; (void)c;     Value p_121638 = c[0]; Value t_121639 = c[1]; Value q3_121640 = c[2]; 
Value a2_121641 = ({ const Value t298036 = q3_121640; ({ const Value t298037[] = {p_121638, t_121639, TX(15695), Value(2.95), made(SHAPE(3166), {TX(1375), TX(497), Value(1.0), (equal(get(q3_121640, NM(1128), SITE(201143)), TX(15728)) ? TX(1140) : Value(0.0)), TX(18240)})}; invoke(t298036, NM(2190), SITE(201144), t298037, uint32_t(5)); }); }); double roll5_121642 = 0.0;
if (!equal(a2_121641, null)) {
{
(void)({ const Value t298038 = p_121638; ({ const Value t298039[] = {listed({listed({add(a2_121641, Value(0.3)), Value(0.95)}), listed({add(a2_121641, Value(0.62)), Value(0.16)})}), TX(1840), Value(0.025)}; invoke(t298038, NM(570), SITE(201145), t298039, uint32_t(3)); }); });
(void)({ const Value t298040 = p_121638; ({ const Value t298041[] = {add(a2_121641, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18361), Value(0.03)}; invoke(t298040, NM(171), SITE(201146), t298041, uint32_t(6)); }); });
{ double i_121643 = 0.0;
for (; (i_121643 < 4.0); (i_121643 = (i_121643 + 1.0))) {
(void)({ const Value t298043 = p_121638; ({ const Value t298044[] = {listed({listed({({ Value t298046 = add(a2_121641, Value(0.64)); add(t298046, Value((num(({ const Value t298045[] = {Value(((i_121643 * 0.785) + roll5_121642))}; call(G.cos11_6579, undefined, t298045, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t298047[] = {Value(((i_121643 * 0.785) + roll5_121642))}; call(G.sin12_6578, undefined, t298047, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t298049 = add(a2_121641, Value(0.64)); (num(t298049) - (num(({ const Value t298048[] = {Value(((i_121643 * 0.785) + roll5_121642))}; call(G.cos11_6579, undefined, t298048, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t298050[] = {Value(((i_121643 * 0.785) + roll5_121642))}; call(G.sin12_6578, undefined, t298050, uint32_t(1)); })) * 0.15)))})}), TX(4470), Value(0.01)}; invoke(t298043, NM(117), SITE(201147), t298044, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t298051 = q3_121640; ({ const Value t298052[] = {p_121638, t_121639, TX(2649), Value(1.95), made(SHAPE(635), {TX(499)})}; invoke(t298051, NM(2190), SITE(201148), t298052, uint32_t(5)); }); });
(void)({ const Value t298053 = q3_121640; ({ const Value t298054[] = {p_121638, t_121639, TX(3159), Value(1.25), made(SHAPE(3167), {TX(1121), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t298053, NM(2190), SITE(201149), t298054, uint32_t(5)); }); });
(void)({ const Value t298055 = q3_121640; ({ const Value t298056[] = {p_121638, t_121639, TX(15116), Value(0.6), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t298055, NM(2190), SITE(201150), t298056, uint32_t(5)); }); });
if (truthy(get(get(q3_121640, NM(4448), SITE(201151)), NM(2215), SITE(201152)))) {
(void)({ const Value t298057 = q3_121640; ({ const Value t298058[] = {p_121638, t_121639, TX(2651), Value(4.5), made(SHAPE(3168), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t298057, NM(2190), SITE(201153), t298058, uint32_t(6)); }); });
}
(void)({ const Value t298059 = q3_121640; ({ const Value t298060[] = {p_121638, t_121639, TX(3492), Value(5.0), ({ Obj* t298061 = object(3); t298061->put(NM(370), Value((-1.0))); t298061->put(NM(361), TX(499)); copyInto(t298061, (truthy(get(get(q3_121640, NM(4448), SITE(201154)), NM(2217), SITE(201155))) ? Value(0.0) : made(SHAPE(2076), {Value(2.0), TX(4981)}))); Value{t298061}; })}; invoke(t298059, NM(2190), SITE(201156), t298060, uint32_t(5)); }); });
return undefined;
}
// paper 190531
Value w23032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121859 = c[0]; 
return ({ const Value t298579[] = {Value(0.5), Value(0.0), Value(function(w23033, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_121859, NM(1128), SITE(201400)), TX(1679)) ? listed({listed({Value(0.3), TX(1139), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1139), Value((-10.0)), Value(0.5)})})), Value(function(w23035, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298579, uint32_t(4)); });
}
// over 190837
Value w23098(const Call& c) { (void)c;     Value p_122069 = c[0]; Value t_122070 = c[1]; Value q3_122071 = c[2]; 
return ({ const Value t299114 = p_122069; ({ const Value t299115[] = {Value(0.94), add(get(q3_122071, NM(542), SITE(201651)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t299114, NM(524), SITE(201652), t299115, uint32_t(5)); }); });
}
// keys 191542
Value w23220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_122437 = get(self, NM(140), SITE(202404)); Value f3_122438 = get(self, NM(191), SITE(202405)); Value more8_122439 = lengthOf(get(self, NM(210), SITE(202406)), SITE(202407));
(void)({ const Value t300154 = get(f3_122438, NM(18), SITE(202408)); ({ const Value t300155[] = {TX(18637), Value(!!((!truthy(more8_122439) && !truthy(get(self, NM(2236), SITE(202409)))) && less(({ const Value t300159 = ({ Value t300157; t300157 = lengthOf(({ const Value t300158 = get(self, NM(774), SITE(202410)); if (t300158.none()) goto L300156; get(t300158, NM(2168), SITE(202411)); }), SITE(202412)); L300156: t300157; }); truthy(t300159) ? t300159 : Value(0.0); }), Value(2.0), 1)))}; invoke(t300154, NM(19), SITE(202413), t300155, uint32_t(2)); }); });
if (truthy(more8_122439)) {
{
if (!equal(get(get(f3_122438, NM(105), SITE(202414)), NM(4446), SITE(202415)), TX(18638))) {
(void)({ const Value t300160 = glue({TX(18639), get(self, NM(80), SITE(202416)), TX(18640)}); set(f3_122438, NM(108), t300160, SITE(202417)); t300160; });
}
(void)({ const Value t300161 = TX(18638); set(get(f3_122438, NM(105), SITE(202418)), NM(4446), t300161, SITE(202419)); t300161; });
return undefined;
}
}
(void)({ const Value t300162 = TX(2); set(get(f3_122438, NM(105), SITE(202420)), NM(4446), t300162, SITE(202421)); t300162; });
(void)({ const Value t300164 = ({ const Value t300163 = global(NM(218), SITE(202422)); invoke(t300163, NM(219), SITE(202423), nullptr, uint32_t(0)); }); set(self, NM(2178), t300164, SITE(202424)); t300164; });
if (truthy(get(self, NM(2236), SITE(202425)))) {
(void)({ const Value t300165 = TX(18641); set(f3_122438, NM(108), t300165, SITE(202426)); t300165; });
} else {
(void)({ const Value t300171 = glue({(truthy(get(get(self, NM(774), SITE(202429)), NM(39), SITE(202430))) ? glue({TX(2861), ({ const Value t300166[] = {get(get(self, NM(774), SITE(202427)), NM(39), SITE(202428))}; call(h4_122437, undefined, t300166, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(14813), ({ const Value t300169 = ({ const Value t300167 = get(get(self, NM(774), SITE(202431)), NM(2168), SITE(202432)); ({ const Value t300168[] = {Value(function(w23221, "", 1, {h4_122437}, 2))}; invoke(t300167, NM(16), SITE(202433), t300168, uint32_t(1)); }); }); ({ const Value t300170[] = {TX(2)}; invoke(t300169, NM(17), SITE(202434), t300170, uint32_t(1)); }); }), TX(2848)}); set(f3_122438, NM(108), t300171, SITE(202435)); t300171; });
}
(void)({ Value t300173 = get(self, NM(2323), SITE(202438)); ({ const Value t300172 = get(get(self, NM(2323), SITE(202436)), NM(4453), SITE(202437)); set(t300173, NM(2576), t300172, SITE(202439)); t300172; }); });
(void)({ const Value t300174 = self; invoke(t300174, NM(2738), SITE(202440), nullptr, uint32_t(0)); });
return undefined;
}
// function 191649
Value w23237(const Call& c) { (void)c;     const Value t300273 = listOf(c[0]); Value a2_122469 = element(t300273, 0.0); Value b_122470 = element(t300273, 1.0); 
return glue({({ const Value t300274 = a2_122469; ({ const Value t300275[] = {Value(1.0)}; invoke(t300274, NM(437), SITE(202533), t300275, uint32_t(1)); }); }), TX(1), ({ const Value t300276 = b_122470; ({ const Value t300277[] = {Value(1.0)}; invoke(t300276, NM(437), SITE(202534), t300277, uint32_t(1)); }); })});
}
// function 191694
Value w23254(const Call& c) { (void)c;   const Value z_122506 = c.fn->held_()[0]; const Value i_122523 = c.fn->held_()[1];  Value j_122524 = c[0]; 
return glue({TX(2999), ({ const Value t300395 = ({ Value t300394 = element(z_122506, 0.0); add(t300394, Value((num(i_122523) * 3.4))); }); ({ const Value t300396[] = {Value(1.0)}; invoke(t300395, NM(437), SITE(202660), t300396, uint32_t(1)); }); }), TX(2987), ({ const Value t300398 = Value(({ double t300397 = (num(element(z_122506, 1.0)) - 14.0); (t300397 + (num(j_122524) * 3.8)); })); ({ const Value t300399[] = {Value(1.0)}; invoke(t300398, NM(437), SITE(202661), t300399, uint32_t(1)); }); }), TX(18661), (truthy(Jmod(num(add(i_122523, j_122524)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// live 192328
Value w23373(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122948 = c.fn->held_()[0]; const Value W9_122947 = c.fn->held_()[1]; const Value q2_122946 = c.fn->held_()[2];  Value p_122950 = c[0]; Value t_122951 = c[1]; 
for (Walk t301353(listed({listed({Value((num(e_122948) - 1.2)), TX(3234), TX(1236)}), listed({add(e_122948, Value(0.1)), TX(18851), TX(1428)}), listed({add(e_122948, Value(2.2)), TX(15120), TX(1428)}), listed({add(e_122948, Value(3.3)), TX(3495), TX(1236)})})); t301353.next();) { const Value t301354 = listOf(t301353.now()); Value a2_122952 = element(t301354, 0.0); Value who3_122953 = element(t301354, 1.0); Value pose4_122954 = element(t301354, 2.0);
if (less(a2_122952, Value((num(W9_122947) - 0.2)), 0)) {
(void)({ const Value t301355[] = {p_122950, a2_122952, who3_122953, made(SHAPE(3232), {add(t_122951, a2_122952), pose4_122954, Value((less(a2_122952, add(e_122948, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6664 - 0.06))}; call(G.man2_6530, undefined, t301355, uint32_t(5)); });
}
}
(void)({ const Value t301356[] = {p_122950, q2_122946, Value((0.5 + (num(({ const Value t301357[] = {get(q2_122946, NM(1062), SITE(203191))}; call(G.long3_6532, undefined, t301357, uint32_t(1)); })) / 2.0))), t_122951, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6708, undefined, t301356, uint32_t(5)); });
(void)({ const Value t301358[] = {p_122950, add(e_122948, Value(0.62)), TX(3154), made(SHAPE(1200), {t_122951, (less(t_122951, Value(1.8), 0) ? TX(1236) : (less(t_122951, Value(3.4), 0) ? TX(1375) : TX(1236)))})}; call(G.man2_6530, undefined, t301358, uint32_t(4)); });
(void)({ const Value t301359[] = {p_122950, add(e_122948, Value(2.15)), TX(3159), made(SHAPE(3091), {t_122951, Value((-1.0)), (less(t_122951, Value(3.4), 0) ? TX(1375) : TX(1428))})}; call(G.man2_6530, undefined, t301359, uint32_t(4)); });
if (less(t_122951, Value(3.6), 0)) {
(void)({ const Value t301360[] = {p_122950, ({ const Value t301361[] = {add(e_122948, Value(1.72)), add(e_122948, Value(1.08)), ({ const Value t301362[] = {t_122951, Value(1.8), Value(2.8)}; call(G.st5_6477, undefined, t301362, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301361, uint32_t(3)); }), Value(1.04)}; call(G.pack_6704, undefined, t301360, uint32_t(3)); });
}
(void)({ const Value t301363[] = {p_122950, Value((num(W9_122947) - 0.55)), TX(15116), made(SHAPE(3091), {t_122951, Value((-1.0)), TX(1428)})}; call(G.man2_6530, undefined, t301363, uint32_t(4)); });
return undefined;
}
// function 192511
Value w23413(const Call& c) { Globals& G = *now_; (void)c;     const Value t301558 = listOf(c[0]); Value n3_123035 = element(t301558, 0.0); Value v_123036 = element(t301558, 1.0); 
return glue({TX(18876), ({ const Value t301559[] = {v_123036}; call(G.low8_6727, undefined, t301559, uint32_t(1)); }), TX(5097), n3_123035, TX(18877), Value(Jmax(3.0, Jround(num(v_123036)))), TX(18878)});
}
// function 192960
Value w23477(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123150 = c[0]; 
return Value((less(get(get(c2_123150, NM(1844), SITE(204136)), NM(12), SITE(204137)), Value(40.0), 1) && equal(get(({ Value t302250 = G.CARS6_5720; element(t302250, get(c2_123150, NM(495), SITE(204138))); }), NM(83), SITE(204139)), TX(2743))));
}
// function 193004
Value w23505(const Call& c) { (void)c;   const Value id_123203 = c.fn->held_()[0];  Value x_123210 = c[0]; 
return Value(equal(get(get(x_123210, NM(105), SITE(204302)), NM(1990), SITE(204303)), id_123203));
}
// deal 193022
Value w23510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123224 = c[0]; 
return ({ const Value t302443[] = {get(self, NM(492), SITE(204313)), made(SHAPE(3259), {id_123224, ({ const Value t302448 = ({ Value t302445; t302445 = ({ const Value t302446 = get(self, NM(3851), SITE(204314)); const Value t302447 = get(t302446, NM(702), SITE(204315)); if (t302447.none()) goto L302444; call(t302447, t302446, nullptr, uint32_t(0)); }); L302444: t302445; }); !t302448.none() ? t302448 : Value(2.0); })})}; call(G.newCareer_8246, undefined, t302443, uint32_t(2)); });
}
// function 193157
Value w23577(const Call& c) { Globals& G = *now_; (void)c;     const Value t302960 = listOf(c[0]); Value n3_123379 = element(t302960, 0.0); Value y_123380 = element(t302960, 1.0); 
return glue({TX(19089), (truthy(y_123380) ? TX(2612) : TX(2)), TX(5097), ({ const Value t302961[] = {n3_123379}; call(G.h3_6722, undefined, t302961, uint32_t(1)); }), TX(66)});
}
// function 194432
Value w23735(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t304151 = G.byUp_6852; !truthy(t304151) ? Value(t304151) : Value(equal(get(get(G.host4_6744, NM(219), SITE(205995)), NM(38), SITE(205996)), Value(0.0))); }))) {
{
(void)(G.footOnly_6849 = Value(true));
(void)({ const Value t304152 = G.host4_6744; ({ const Value t304153[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304152, NM(2528), SITE(205997), t304153, uint32_t(2)); }); });
}
}
return undefined;
}
// homeland 194839
Value w23807(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123699 = ({ const Value t304492 = get(G.S43_6763, NM(1902), SITE(206304)); !truthy(t304492) ? t304492 : ({ const Value t304491 = ({ Value t304487; t304487 = ({ const Value t304489 = ({ Value t304488 = G.SITES_4393; element(t304488, get(G.S43_6763, NM(1902), SITE(206305))); }); if (t304489.none()) goto L304486; get(t304489, NM(104), SITE(206306)); }); L304486: t304487; }); truthy(t304491) ? t304491 : ({ Value t304490 = G.LANDOF_6765; element(t304490, get(G.S43_6763, NM(1902), SITE(206307))); }); }); });
if (truthy(({ const Value t304496 = l_123699; !truthy(t304496) ? t304496 : Value(!equal(({ Value t304494; t304494 = get(({ const Value t304495 = get(G.tour_7080, NM(500), SITE(206308)); if (t304495.none()) goto L304493; get(t304495, NM(104), SITE(206309)); }), NM(80), SITE(206310)); L304493: t304494; }), l_123699)); }))) {
(void)f6811(TX(2), Value(true));
}
return undefined;
}
// function 195395
Value w23925(const Call& c) { Globals& G = *now_; (void)c;     const Value t305142 = listOf(c[0]); Value k_123872 = element(t305142, 0.0); Value n3_123873 = element(t305142, 1.0); 
return (equal(k_123872, TX(5326)) ? ({ const Value t305143[] = {TX(5326), n3_123873, get(G.S43_6763, NM(2540), SITE(206894)), Value(1.4)}; call(G.slide3_7023, undefined, t305143, uint32_t(4)); }) : (equal(k_123872, TX(1192)) ? ({ const Value t305145 = ({ const Value t305144[] = {k_123872, n3_123873, element(get(G.S43_6763, NM(829), SITE(206895)), k_123872), Value(1.0)}; call(G.slide3_7023, undefined, t305144, uint32_t(4)); }); ({ const Value t305146[] = {regex(TX(19481), ""), glue({TX(19482), Value((truthy(get(get(G.S43_6763, NM(829), SITE(206898)), NM(2541), SITE(206899))) ? std::log2(num(get(get(G.S43_6763, NM(829), SITE(206896)), NM(2541), SITE(206897)))) : (-1.1))), TX(18863)})}; invoke(t305145, NM(1654), SITE(206900), t305146, uint32_t(2)); }); }) : ({ const Value t305147[] = {k_123872, n3_123873, element(get(G.S43_6763, NM(829), SITE(206901)), k_123872), Value(1.6)}; call(G.slide3_7023, undefined, t305147, uint32_t(4)); })));
}
// mine6 196344
Value w24107(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
// function 197700
Value w24238(const Call& c) { (void)c;     Value w_124230 = c[0]; 
return ({ const Value t306885 = get(global(NM(5), SITE(208355)), NM(4424), SITE(208356)); ({ const Value t306886[] = {add(w_124230, TX(19817))}; invoke(t306885, NM(818), SITE(208357), t306886, uint32_t(1)); }); });
}
// now 197822
Value w24249(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6744, NM(219), SITE(208408));
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w72, "loads.js:46 function"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)w510, "germanykit.js:50 function"},
{(const void*)f610, "window.js:9 ink2"},
{(const void*)w819, "road.js:222 seek"},
{(const void*)f838, "roadlean.js:36 trip"},
{(const void*)f839, "roadlean.js:37 when"},
{(const void*)f845, "roadfine.js:36 mirror5"},
{(const void*)f883, "roadkit.js:23 marksAt"},
{(const void*)f907, "massif.js:22 y"},
{(const void*)f954, "figure.js:171 go4"},
{(const void*)f1132, "wildkin.js:96 legs"},
{(const void*)f1137, "wildkin.js:104 at22"},
{(const void*)w1344, "stationlocal.js:61 function"},
{(const void*)w1357, "stationlocal.js:65 function"},
{(const void*)w1434, "stationlocal.js:123 function"},
{(const void*)g1522, "stationwild.js:10 function"}, {(const void*)w1522, "stationwild.js:10 function"},
{(const void*)g1651, "stationwild.js:62 function"}, {(const void*)w1651, "stationwild.js:62 function"},
{(const void*)g1658, "stationwild.js:64 function"}, {(const void*)w1658, "stationwild.js:64 function"},
{(const void*)w1661, "stationwild.js:64 function"},
{(const void*)f1670, "stationrest.js:14 back6"}, {(const void*)w1670, "stationrest.js:14 back6"},
{(const void*)f1671, "stationrest.js:16 pose4"},
{(const void*)w1738, "stationrest.js:71 function"},
{(const void*)g1800, "stationplays.js:22 takeIn"}, {(const void*)w1800, "stationplays.js:22 takeIn"},
{(const void*)g1857, "stationmoon.js:27 function"}, {(const void*)w1857, "stationmoon.js:27 function"},
{(const void*)w1862, "stationmoon.js:30 function"},
{(const void*)g1867, "stationmoon.js:31 function"}, {(const void*)w1867, "stationmoon.js:31 function"},
{(const void*)w1944, "africabeasts.js:109 function"},
{(const void*)w1964, "cloudpaint.js:117 anvil"},
{(const void*)f2002, "clouds.js:294 flash"},
{(const void*)f2035, "shopthings.js:70 engine"}, {(const void*)w2035, "shopthings.js:70 engine"},
{(const void*)f2115, "roadpaint.js:16 col"},
{(const void*)w2127, "roadpaint.js:30 function"},
{(const void*)f2157, "roadpaint.js:66 some2"},
{(const void*)f2307, "roadview.js:401 side8"},
{(const void*)f2317, "roadview.js:414 H7"},
{(const void*)f2329, "roadview.js:441 hem"},
{(const void*)f2426, "roadview.js:608 w2"},
{(const void*)f2592, "roadview.js:208 tone3"}, {(const void*)w2592, "roadview.js:208 tone3"},
{(const void*)w2671, "roadview.js:711 function"},
{(const void*)f2723, "alpsvillage.js:33 piste"}, {(const void*)w2723, "alpsvillage.js:33 piste"},
{(const void*)f2748, "alpsland.js:81 full"},
{(const void*)w2782, "nevadaview.js:116 function"},
{(const void*)w2822, "nevadaland.js:34 function"},
{(const void*)w2831, "nevadaland.js:46 function"},
{(const void*)f2860, "nevadaland.js:107 r4"},
{(const void*)w2956, "nevadacity.js:160 function"},
{(const void*)w2970, "africahouses.js:23 tinhouse"},
{(const void*)f3000, "africaview.js:87 name"},
{(const void*)w3111, "asiaview.js:172 function"},
{(const void*)f3147, "asiaview.js:437 r4"}, {(const void*)w3147, "asiaview.js:437 r4"},
{(const void*)f3156, "asiaplaces.js:39 b"},
{(const void*)w3174, "asiaplaces.js:69 function"},
{(const void*)w3208, "asiaplaces.js:138 function"},
{(const void*)w3238, "africaplaces.js:97 function"},
{(const void*)w3242, "africaplaces.js:101 function"},
{(const void*)w3247, "africaplaces.js:108 function"},
{(const void*)f3258, "asiabazaar.js:44 q2"},
{(const void*)f3310, "floridaview.js:340 conch"}, {(const void*)w3310, "floridaview.js:340 conch"},
{(const void*)f3385, "moonlock.js:61 down5"},
{(const void*)f3413, "mooncity.js:26 design"},
{(const void*)f3458, "mooncity.js:95 cells4"}, {(const void*)w3458, "mooncity.js:95 cells4"},
{(const void*)w3465, "mooncity.js:100 function"},
{(const void*)f3569, "mooncity.js:203 pave"},
{(const void*)w3612, "moonsky.js:16 function"},
{(const void*)f3625, "moonsky.js:54 nebula"},
{(const void*)f3689, "moonrest.js:35 mast2"}, {(const void*)w3689, "moonrest.js:35 mast2"},
{(const void*)w3820, "japantokyo.js:97 function"},
{(const void*)f3956, "japansights.js:52 templehall"}, {(const void*)w3956, "japansights.js:52 templehall"},
{(const void*)f4005, "japanroad.js:33 trails"},
{(const void*)f4029, "coarse.js:13 h4"},
{(const void*)f4057, "coarse.js:76 e"}, {(const void*)w4057, "coarse.js:76 e"},
{(const void*)w4150, "earth.js:82 function"},
{(const void*)w4184, "earth.js:101 function"},
{(const void*)w4219, "gorge.js:56 function"},
{(const void*)f4277, "sown.js:39 face7"},
{(const void*)f4279, "sown.js:45 golden2"},
{(const void*)f4323, "roofs.js:87 tone3"},
{(const void*)f4345, "steam.js:5 vapour"},
{(const void*)f4371, "portal.js:33 wet7"},
{(const void*)f4381, "portal.js:53 pt"},
{(const void*)f4435, "fans.js:50 y"},
{(const void*)f4530, "canyon.js:36 temples"},
{(const void*)f4569, "form3.js:19 solid3"},
{(const void*)w4600, "form3.js:84 function"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)w4626, "form3.js:145 function"},
{(const void*)w4709, "form3.js:199 function"},
{(const void*)w4748, "houses.js:36 body"},
{(const void*)f4763, "houses.js:51 flanks3"},
{(const void*)f4780, "lineup.js:20 at19"},
{(const void*)f4806, "storypeople.js:36 Y"},
{(const void*)f4944, "tokyo.js:34 far8"}, {(const void*)w4944, "tokyo.js:34 far8"},
{(const void*)w4984, "wetland.js:12 e"},
{(const void*)w5078, "solid.js:24 function"},
{(const void*)w5130, "solid.js:69 function"},
{(const void*)f5133, "solid.js:71 hub2"},
{(const void*)w5166, "solid.js:82 function"},
{(const void*)w5200, "solid.js:106 function"},
{(const void*)w5258, "solid.js:160 function"},
{(const void*)w5271, "out.js:81 function"},
{(const void*)w5376, "crash.js:135 pane9"},
{(const void*)w5382, "crash.js:143 function"},
{(const void*)w5389, "carbook.js:18 table11"},
{(const void*)f5393, "order.js:10 fun"}, {(const void*)w5393, "order.js:10 fun"},
{(const void*)w5395, "order.js:10 function"},
{(const void*)w5448, "rivals.js:46 function"},
{(const void*)f5650, "builder.js:71 willing"},
{(const void*)f5696, "story.js:550 scene3"}, {(const void*)w5696, "story.js:550 scene3"},
{(const void*)f5736, "careerroad.js:48 drop4"},
{(const void*)w5743, "careerroad.js:64 function"},
{(const void*)w5949, "career.js:892 function"},
{(const void*)w5958, "career.js:904 function"},
{(const void*)f6154, "shopollie.js:62 bury"},
{(const void*)w6269, "shophome.js:22 function"},
{(const void*)w6318, "shophome.js:68 function"},
{(const void*)f6350, "shopshed.js:29 blanket"},
{(const void*)f6801, "careerfield.js:15 same"},
{(const void*)w6961, "draw.js:6 F"},
{(const void*)w7005, "draw.js:132 function"},
{(const void*)w7025, "draw.js:192 swap"},
{(const void*)w7031, "draw.js:195 function"},
{(const void*)w7056, "draw.js:237 value"},
{(const void*)f7097, "draw.js:290 at19"},
{(const void*)w7296, "dials2.js:363 live"},
{(const void*)w7304, "dials2.js:377 function"},
{(const void*)w7412, "dials.js:128 bright"},
{(const void*)w7428, "dials.js:144 function"},
{(const void*)w7491, "dials.js:288 pos"},
{(const void*)w7492, "dials.js:289 live"},
{(const void*)w7548, "dials.js:398 back"},
{(const void*)w7624, "dials.js:504 small"},
{(const void*)w7793, "clocks.js:345 reel"},
{(const void*)w7816, "report.js:20 function"},
{(const void*)w7843, "beat.js:11 learn"},
{(const void*)w7886, "roadshape.js:17 base"},
{(const void*)w7978, "paint.js:100 worn"},
{(const void*)w8167, "traffic.js:222 back"},
{(const void*)w8170, "traffic.js:227 back"},
{(const void*)w8177, "traffic.js:237 nose"},
{(const void*)w8239, "traffic.js:344 TR"},
{(const void*)w8257, "traffic.js:370 first"},
{(const void*)w8260, "traffic.js:374 back"},
{(const void*)w8346, "traffic.js:529 function"},
{(const void*)w8363, "traffic.js:559 rear"},
{(const void*)w8403, "traffic.js:633 first"},
{(const void*)w8470, "eight.js:123 front"},
{(const void*)w8613, "dusk.js:41 fromEnd"},
{(const void*)w8619, "carvents.js:42 without"},
{(const void*)w8636, "carart.js:1429 lineTo"},
{(const void*)w8677, "carart.js:1498 vivid"},
{(const void*)w8788, "young.js:650 draw"},
{(const void*)w8849, "street.js:9 round6"},
{(const void*)w8868, "street.js:165 rear"},
{(const void*)w8970, "icons.js:493 bonnet"},
{(const void*)w8978, "icons.js:575 draw"},
{(const void*)w8981, "icons.js:596 function"},
{(const void*)w8999, "cars3.js:8 rocker"},
{(const void*)w9055, "cars2.js:3 lens2"},
{(const void*)w9223, "room.js:26 function"},
{(const void*)w9307, "eight.js:93 door"},
{(const void*)w9341, "cars2.js:40 function"},
{(const void*)w9369, "peoples.js:15 peopleAt"},
{(const void*)w9569, "water.js:64 function"},
{(const void*)w9574, "water.js:83 at"},
{(const void*)w9694, "germanydom.js:51 wet"},
{(const void*)w9742, "pumproofs.js:26 kindOf2"},
{(const void*)w9844, "alpsview.js:37 alpvillage"},
{(const void*)w9857, "alpsview.js:50 redtrain"},
{(const void*)w9871, "alpsview.js:63 function"},
{(const void*)w9874, "alpsview.js:67 function"},
{(const void*)w10088, "germanyland.js:67 sure"},
{(const void*)w10113, "germanyland.js:164 gate"},
{(const void*)w10197, "germanylittles.js:87 fleamarket"},
{(const void*)w10218, "germanylittles.js:116 boars"},
{(const void*)f10434, "roadfast.js:81 reach9"},
{(const void*)w10481, "roadsolid.js:17 partsOf"},
{(const void*)w10532, "roadroom.js:68 function"},
{(const void*)w10650, "traffic.js:22 usual"},
{(const void*)w11118, "roadyard.js:35 box8"},
{(const void*)w11129, "roadyard.js:75 free"},
{(const void*)w11152, "stationroom.js:22 function"},
{(const void*)w11169, "stationroom.js:42 scare"},
{(const void*)w11243, "roadstop.js:99 roof"},
{(const void*)w11302, "restplace.js:73 lid4"},
{(const void*)w11325, "stationlocal.js:30 oddPet"},
{(const void*)g11377, "stationplays.js:81 function"}, {(const void*)w11377, "stationplays.js:81 function"},
{(const void*)g11511, "stationlife.js:99 slide"}, {(const void*)w11511, "stationlife.js:99 slide"},
{(const void*)w11619, "stationlife.js:219 function"},
{(const void*)w11654, "stationlife.js:258 dart"},
{(const void*)w11748, "roadherd.js:22 function"},
{(const void*)w11834, "shopthings.js:1 torquecase"},
{(const void*)w11884, "cloudpaint.js:174 function"},
{(const void*)w11887, "cloudpaint.js:182 cc"},
{(const void*)w11888, "cloudpaint.js:182 function"},
{(const void*)w11930, "clouds.js:146 kept"},
{(const void*)w11960, "weather.js:74 mine"},
{(const void*)w12045, "wild.js:78 things"},
{(const void*)f12051, "wild.js:83 put7"},
{(const void*)w12134, "weatherview.js:113 pieces"},
{(const void*)w12171, "shopthings.js:27 tube"},
{(const void*)w12296, "shopwrecks.js:83 key"},
{(const void*)w12361, "roaddust.js:35 drag"},
{(const void*)w12365, "roaddust.js:45 lit"},
{(const void*)w12471, "roadview.js:112 row"},
{(const void*)w12490, "roadview.js:141 pine"},
{(const void*)w12638, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12666, "alpsland.js:25 function"},
{(const void*)f12682, "alpsland.js:42 up6"},
{(const void*)w12709, "alpsregions.js:7 function"},
{(const void*)w12714, "alpsregions.js:28 species"},
{(const void*)w12857, "nevadaview.js:46 prickly"},
{(const void*)w12931, "nevadaview.js:273 bighorns"},
{(const void*)w12936, "nevadaview.js:276 roadrunner"},
{(const void*)w13003, "nevadaland.js:26 set5"},
{(const void*)w13031, "nevadaland.js:105 LIT5"},
{(const void*)w13088, "nevadacanyon.js:21 river"},
{(const void*)w13098, "nevadathird.js:5 regions6"},
{(const void*)w13260, "nevadalittles.js:9 function"},
{(const void*)w13277, "nevadalittles.js:22 function"},
{(const void*)w13382, "nevadalittles.js:155 ranger"},
{(const void*)w13397, "nevadalittles.js:173 balestack"},
{(const void*)f13445, "nevadacity.js:65 arc2"},
{(const void*)w13485, "nevada.js:32 species"},
{(const void*)w13596, "africalittles.js:36 each"},
{(const void*)w13741, "africaview.js:62 function"},
{(const void*)w13769, "africaview.js:154 function"},
{(const void*)w13778, "stalls.js:8 bank3"},
{(const void*)w13801, "stalls.js:23 function"},
{(const void*)w13841, "africamarket.js:30 function"},
{(const void*)w13888, "asiaview.js:15 box"},
{(const void*)w14033, "asiaview.js:362 function"},
{(const void*)w14083, "asiaplaces.js:14 oilpalm"},
{(const void*)w14147, "asiaplaces.js:199 palmmill"},
{(const void*)w14176, "asiaplaces.js:237 tapper"},
{(const void*)f14180, "asiaplaces.js:241 bunch"},
{(const void*)w14240, "africaplaces.js:144 viewstalls"},
{(const void*)w14361, "africa.js:97 species"},
{(const void*)w14364, "africa.js:111 dry"},
{(const void*)f14384, "africa.js:193 to2"},
{(const void*)w14418, "asiabazaar.js:34 lorry"},
{(const void*)w14484, "asia.js:39 snow"},
{(const void*)w14508, "asia.js:152 function"},
{(const void*)w14524, "floridaview.js:22 liveoak"},
{(const void*)w14528, "floridaview.js:26 palmetto"},
{(const void*)w14550, "floridaview.js:112 planted2"},
{(const void*)w14883, "floridaplaces.js:294 peanuts"},
{(const void*)w15256, "moonsky.js:62 lamp6"},
{(const void*)w15380, "dreamview.js:15 hx6"},
{(const void*)w15387, "dreamview.js:54 behind5"},
{(const void*)w15431, "dreamview.js:155 dish"},
{(const void*)w15486, "japankit.js:20 rgb9"},
{(const void*)w15498, "japankit.js:50 function"},
{(const void*)w15537, "japankit.js:106 treeOf"},
{(const void*)w15568, "japantokyo.js:29 cover2"},
{(const void*)w15665, "japanplaces.js:42 sawmill"},
{(const void*)w15697, "japanplaces.js:76 stagehall"},
{(const void*)w15879, "japanview.js:19 road5"},
{(const void*)w15962, "track.js:64 lay3"},
{(const void*)w16090, "roofs.js:17 pane8"},
{(const void*)w16190, "rails.js:68 metro"},
{(const void*)w16420, "backs.js:6 nevada"},
{(const void*)w16500, "moon.js:53 function"},
{(const void*)w16541, "moon.js:91 function"},
{(const void*)f16588, "moon.js:130 mine7"},
{(const void*)w16645, "moon.js:158 function"},
{(const void*)w16653, "moon.js:160 avenue"},
{(const void*)w16712, "moon.js:220 mesh"},
{(const void*)w16762, "form3.js:93 hull5"},
{(const void*)w16902, "scene.js:42 manyOf"},
{(const void*)w16960, "scene.js:138 function"},
{(const void*)w16962, "scene.js:143 wetAt"},
{(const void*)f17009, "scene.js:204 yardOf"}, {(const void*)w17009, "scene.js:204 yardOf"},
{(const void*)w17040, "scene.js:224 function"},
{(const void*)w17090, "scene.js:270 structures"},
{(const void*)w17104, "scene.js:283 function"},
{(const void*)w17148, "scene.js:327 wooded"},
{(const void*)w17150, "scene.js:334 hang"},
{(const void*)w17343, "out.js:6 function"},
{(const void*)w17357, "out.js:21 function"},
{(const void*)w17373, "out.js:40 function"},
{(const void*)w17423, "maker.js:38 car"},
{(const void*)w17485, "herd.js:37 paint"},
{(const void*)w17578, "rubber.js:12 axle"},
{(const void*)w17815, "cab.js:61 lowest"},
{(const void*)w17972, "scene.js:319 boxGoes"},
{(const void*)w17973, "scene.js:327 hit"},
{(const void*)w18007, "scene.js:442 stripes"},
{(const void*)w18080, "crash.js:32 start"},
{(const void*)w18144, "ride.js:55 function"},
{(const void*)w18218, "order.js:4 function"},
{(const void*)w18272, "garage.js:41 function"},
{(const void*)w18329, "body.js:4 clamp23"},
{(const void*)w18396, "rivals.js:36 bike"},
{(const void*)w18454, "eveningroad.js:41 function"},
{(const void*)w18455, "eveningroad.js:42 card"},
{(const void*)w18476, "evening.js:51 hour"},
{(const void*)w18493, "evening.js:102 news"},
{(const void*)w18534, "crowd.js:154 function"},
{(const void*)w18668, "surroundlife.js:68 function"},
{(const void*)w18682, "surroundlife.js:83 function"},
{(const void*)w18696, "surroundlife.js:97 function"},
{(const void*)w18705, "surroundlife.js:107 function"},
{(const void*)w18725, "surroundlife.js:128 function"},
{(const void*)w18816, "surroundlife.js:210 function"},
{(const void*)w18944, "surround.js:148 function"},
{(const void*)w19004, "surround.js:216 function"},
{(const void*)w19230, "announcer.js:62 function"},
{(const void*)w19582, "roadaid.js:16 step"},
{(const void*)w19651, "offroad.js:7 ground6"},
{(const void*)w19685, "tour.js:31 fresh"},
{(const void*)w19745, "tour.js:163 word"},
{(const void*)f19835, "jpg.js:13 u16"},
{(const void*)w19840, "jpg.js:29 code"},
{(const void*)w19849, "hello.js:19 pic2"},
{(const void*)w19851, "hello.js:19 function"},
{(const void*)f19908, "pad.js:16 ok2"}, {(const void*)w19908, "pad.js:16 ok2"},
{(const void*)w19989, "fed.js:34 constructor"},
{(const void*)w19995, "heat.js:25 rgb10"},
{(const void*)w20003, "heat.js:37 function"},
{(const void*)w20028, "heat.js:94 reckon"},
{(const void*)w20040, "retuned.js:37 function"},
{(const void*)w20061, "story.js:53 ask"},
{(const void*)w20065, "story.js:57 none"},
{(const void*)w20118, "story.js:155 tease"},
{(const void*)w20166, "story.js:248 log"},
{(const void*)w20215, "story.js:326 only"},
{(const void*)w20374, "career.js:115 grown5"},
{(const void*)w20489, "career.js:408 function"},
{(const void*)w20564, "career.js:498 function"},
{(const void*)w20784, "career.js:963 function"},
{(const void*)w21008, "careerrun.js:126 hear"},
{(const void*)w21063, "shoprudy.js:72 function"},
{(const void*)w21115, "shopmarta.js:40 function"},
{(const void*)w21153, "shopollie.js:1 LIVE"},
{(const void*)w21185, "shopunder.js:8 function"},
{(const void*)w21296, "shopollie.js:177 at"},
{(const void*)w21337, "shopollie.js:188 at"},
{(const void*)w21348, "shophome.js:1 ALWAYS"},
{(const void*)w21453, "shophome.js:32 cup"},
{(const void*)w21593, "shopshed.js:52 function"},
{(const void*)w21596, "shopshed.js:54 function"},
{(const void*)w21659, "shopshed.js:114 play"},
{(const void*)w21756, "shoplife.js:23 function"},
{(const void*)w21973, "shop.js:54 view"},
{(const void*)w21989, "shop.js:62 see"},
{(const void*)w22113, "shopdeal.js:48 back"},
{(const void*)w22315, "firstevening.js:29 function"},
{(const void*)w22319, "firstevening.js:32 function"},
{(const void*)w22370, "firstevening.js:145 clock"},
{(const void*)w22406, "firstevening.js:179 function"},
{(const void*)w22475, "tin.js:99 function"},
{(const void*)w22490, "tin.js:115 held"},
{(const void*)w22575, "weekcard.js:77 back"},
{(const void*)w22628, "weekcard.js:119 back"},
{(const void*)w22759, "weekcard.js:209 X"},
{(const void*)w22768, "storynear.js:23 curve7"},
{(const void*)w22770, "storynear.js:85 patch5"},
{(const void*)w22962, "storyart.js:140 live"},
{(const void*)w23032, "storyart.js:184 paper"},
{(const void*)w23098, "storyart.js:205 over"},
{(const void*)w23220, "storyview.js:56 keys"},
{(const void*)w23237, "roadpages.js:19 function"},
{(const void*)w23254, "roadpages.js:32 function"},
{(const void*)w23373, "roadcards.js:101 live"},
{(const void*)w23413, "careerview.js:65 function"},
{(const void*)w23477, "careerview.js:146 function"},
{(const void*)w23505, "careerview.js:173 function"},
{(const void*)w23510, "careerview.js:179 deal"},
{(const void*)w23577, "careerview.js:254 function"},
{(const void*)w23735, "main.js:266 function"},
{(const void*)w23807, "main.js:313 homeland"},
{(const void*)w23925, "main.js:428 function"},
{(const void*)w24107, "main.js:571 mine6"},
{(const void*)w24238, "main.js:818 function"},
{(const void*)w24249, "main.js:830 now"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
