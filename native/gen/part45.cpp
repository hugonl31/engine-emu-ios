#include "game.hpp"
// function 11373
Value w85(const Call& c) { (void)c;     Value p_9254 = c[0]; 
return element(p_9254, 0.0);
}
// folk 11853
Value f108(Value P15_9351, Value x_9352, Value y_9353, double s2_9354, Value coat3_9355, Value skin4_9356, Value hair_9357, Value face7_9358) { Globals& G = *now_; if (missing(s2_9354)) s2_9354 = 1.0; if (missing(coat3_9355)) coat3_9355 = TX(119); if (missing(skin4_9356)) skin4_9356 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9357)) hair_9357 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9358)) face7_9358 = Value(false); 
if (truthy(get(get(P15_9351, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9359 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9352) - (22.0 * s2_9354)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9353) - (38.0 * s2_9354)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9352) - (23.0 * s2_9354)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9353) - (20.0 * s2_9354)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9352) - (12.0 * s2_9354)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9353) - (16.0 * s2_9354)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9352, TX(1), ({ const Value t1214[] = {Value((num(y_9353) - (15.0 * s2_9354)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9352, Value((12.0 * s2_9354)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9353) - (16.0 * s2_9354)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9352, Value((23.0 * s2_9354)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9353) - (20.0 * s2_9354)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9352, Value((22.0 * s2_9354)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9353) - (38.0 * s2_9354)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9351; ({ const Value t1222[] = {d_9359, coat3_9355}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9351; ({ const Value t1224[] = {d_9359, Value((num(y_9353) - (38.0 * s2_9354))), Value((num(y_9353) - (14.0 * s2_9354))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9351; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9352) - (4.0 * s2_9354))), Value((num(y_9353) - (18.0 * s2_9354))), add(x_9352, Value((4.0 * s2_9354))), Value((num(y_9353) - (8.0 * s2_9354))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9356}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9351; ({ const Value t1229[] = {({ const Value t1230[] = {x_9352, y_9353, Value((8.0 * s2_9354)), Value((10.6 * s2_9354))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9358) ? skin4_9356 : hair_9357)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9358)) {
(void)({ const Value t1231 = P15_9351; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9352) - (8.4 * s2_9354)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9353, Value((1.0 * s2_9354)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9352) - (9.0 * s2_9354)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9353, Value((14.0 * s2_9354)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9352, Value((9.0 * s2_9354)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9353, Value((14.0 * s2_9354)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9352, Value((8.4 * s2_9354)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9353, Value((1.0 * s2_9354)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9352, Value((5.0 * s2_9354)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9353, Value((6.0 * s2_9354)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9352) - (5.0 * s2_9354)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9353, Value((6.0 * s2_9354)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9352) - (8.4 * s2_9354)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9353, Value((1.0 * s2_9354)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9357}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9351; ({ const Value t1248[] = {({ const Value t1249[] = {x_9352, Value((num(y_9353) - (8.6 * s2_9354))), Value((4.6 * s2_9354)), Value((3.0 * s2_9354))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9356}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// skin4 19886
Value f203(Value S44_10054, Value k_10055, Value n3_10056, Value m3_10057, Value face7_10037, Value end2_10040) { Globals& G = *now_; 
Value l_10058 = f201(S44_10054, m3_10057); double e_10059 = (num(lengthOf(l_10058, SITE(1351))) - 1.0);
{ double j_10072 = 0.0;
for (; (j_10072 < e_10059); (j_10072 = (j_10072 + 1.0))) {
{ double i_10073 = 0.0;
for (; less(Value(i_10073), n3_10056, 0); (i_10073 = (i_10073 + 1.0))) {
{
Value a2_10074 = ({ Value t2824 = element(l_10058, j_10072); f204(t2824, i_10073, MISSING, MISSING, n3_10056); }); Value b_10075 = ({ Value t2825 = element(l_10058, j_10072); f204(t2825, (i_10073 + 1.0), MISSING, MISSING, n3_10056); }); Value c2_10076 = ({ Value t2826 = element(l_10058, (j_10072 + 1.0)); f204(t2826, (i_10073 + 1.0), MISSING, MISSING, n3_10056); }); Value d_10077 = ({ Value t2827 = element(l_10058, (j_10072 + 1.0)); f204(t2827, i_10073, MISSING, MISSING, n3_10056); });
(void)({ const Value t2828[] = {element(a2_10074, 0.0), element(b_10075, 0.0), element(c2_10076, 0.0), element(a2_10074, 1.0), element(b_10075, 1.0), element(c2_10076, 1.0), k_10055}; call(face7_10037, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10074, 0.0), element(c2_10076, 0.0), element(d_10077, 0.0), element(a2_10074, 1.0), element(c2_10076, 1.0), element(d_10077, 1.0), k_10055}; call(face7_10037, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10059), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10078 = element(t2831, 0.0); Value z_10079 = element(t2831, 1.0);
{
Value r4_10080 = element(l_10058, j_10078); double g_10081 = (num(element(get(r4_10080, NM(296), SITE(1352)), 3.0)) * num(end2_10040)); Value T6_10082 = ({ const Value t2832 = get(r4_10080, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10079}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10083 = ({ const Value t2834[] = {listed({element(get(r4_10080, NM(296), SITE(1355)), 0.0), element(get(r4_10080, NM(296), SITE(1356)), 1.0), element(get(r4_10080, NM(296), SITE(1357)), 2.0)}), T6_10082, Value(g_10081)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10085 = 0.0;
for (; less(Value(i_10085), n3_10056, 0); (i_10085 = (i_10085 + 1.0))) {
{
Value a2_10086 = f204(r4_10080, i_10085, MISSING, MISSING, n3_10056); Value b_10087 = f204(r4_10080, (i_10085 + 1.0), MISSING, MISSING, n3_10056); Value a1_10088 = ({ double t2836 = i_10085; f204(r4_10080, t2836, 0.72, ((num(z_10079) * g_10081) * 0.62), n3_10056); }); Value b1_10089 = ({ double t2837 = (i_10085 + 1.0); f204(r4_10080, t2837, 0.72, ((num(z_10079) * g_10081) * 0.62), n3_10056); }); Value na_10090 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10086, 1.0), T6_10082, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10091 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10087, 1.0), T6_10082, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10092 = (less(z_10079, Value(0.0), 1) ? listed({listed({a2_10086, b_10087, b1_10089, element(a2_10086, 1.0), element(b_10087, 1.0), nb_10091}), listed({a2_10086, b1_10089, a1_10088, element(a2_10086, 1.0), nb_10091, na_10090}), listed({a1_10088, b1_10089, listed({C7_10083}), na_10090, nb_10091, T6_10082})}) : listed({listed({b_10087, a2_10086, b1_10089, element(b_10087, 1.0), element(a2_10086, 1.0), nb_10091}), listed({a2_10086, a1_10088, b1_10089, element(a2_10086, 1.0), na_10090, nb_10091}), listed({b1_10089, a1_10088, listed({C7_10083}), nb_10091, na_10090, T6_10082})}));
for (Walk t2842(F6_10092); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10093 = element(t2843, 0.0); Value q2_10094 = element(t2843, 1.0); Value s2_10095 = element(t2843, 2.0); Value x_10096 = element(t2843, 3.0); Value y_10097 = element(t2843, 4.0); Value w_10098 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10093, 0.0), element(q2_10094, 0.0), element(s2_10095, 0.0), x_10096, y_10097, w_10098, k_10055}; call(face7_10037, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// wall6 20152
Value f223(double dx_10203, double dy_10204, Value f3_10205, double v_10206, Value c2_10178, Value A3_10180, Value q2_10179) { if (missing(v_10206)) v_10206 = 1.0; 
(void)({ const Value t3053 = c2_10178; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10180) * v_10206); set(c2_10178, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10178; ({ const Value t3056[] = {Value(dx_10203), Value(dy_10204)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10205; set(c2_10178, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10178; ({ const Value t3059[] = {get(q2_10179, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10178; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// dressed 37983
Value f400(Value land2_11405, Value n3_11406, Value q2_11407) { Globals& G = *now_; if (missing(q2_11407)) q2_11407 = Value(object()); 
Value P15_11408 = ({ const Value t6081 = get(land2_11405, NM(200), SITE(3733)); truthy(t6081) ? t6081 : Value(object()); }); Value h4_11409 = Value(function(w401, "h4", 1, {n3_11406, land2_11405}, 2)); bool hot3_11411 = less(({ const Value t6082 = get(q2_11407, NM(490), SITE(3734)); !t6082.none() ? t6082 : Value(15.0); }), Value(21.0), 1); bool cold3_11412 = less(({ const Value t6083 = get(q2_11407, NM(490), SITE(3735)); !t6083.none() ? t6083 : Value(15.0); }), Value(8.0), 0); bool she_11413 = (Jmod(num(n3_11406), 2.0) == 1.0); bool kid3_11414 = (Jmod(num(n3_11406), 8.0) == 7.0); bool old3_11415 = (Jmod(num(n3_11406), 8.0) == 4.0);
Value o_11416 = made(SHAPE(62), {f402((kid3_11414 ? G.BRIGHT_1052 : ({ const Value t6084 = get(P15_11408, NM(459), SITE(3736)); truthy(t6084) ? t6084 : G.TOP_1048; })), 1.0, h4_11409, n3_11406, land2_11405), f402(({ const Value t6085 = get(P15_11408, NM(258), SITE(3737)); truthy(t6085) ? t6085 : G.LEGS_1049; }), 2.0, h4_11409, n3_11406, land2_11405), (old3_11415 ? TX(502) : f402(({ const Value t6086 = get(P15_11408, NM(283), SITE(3738)); truthy(t6086) ? t6086 : G.HAIR_1050; }), 3.0, h4_11409, n3_11406, land2_11405)), f402(({ const Value t6087 = get(P15_11408, NM(284), SITE(3739)); truthy(t6087) ? t6087 : G.SKIN_1051; }), 4.0, h4_11409, n3_11406, land2_11405), f402(listed({TX(503), TX(504), TX(505)}), 5.0, h4_11409, n3_11406, land2_11405), Value((kid3_11414 ? 0.66 : ((she_11413 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f401(Value(6.0), n3_11406, land2_11405))))))), Value(she_11413)});
if (she_11413) {
{
(void)({ const double t6088 = 1.0; put(o_11416, (less(f401(Value(7.0), n3_11406, land2_11405), Value(0.4), 0) ? TX(506) : (less(f401(Value(7.0), n3_11406, land2_11405), Value(0.7), 0) ? TX(507) : TX(508))), Value(t6088)); t6088; });
if ((({ Value t6089 = f401(Value(8.0), n3_11406, land2_11405); less(t6089, Value((equal(get(land2_11405, NM(80), SITE(3740)), TX(493)) ? 0.75 : 0.4)), 0); }) && !kid3_11414)) {
{
(void)({ const double t6090 = (0.6 + (0.35 * num(f401(Value(9.0), n3_11406, land2_11405)))); set(o_11416, NM(151), Value(t6090), SITE(3741)); t6090; });
(void)({ const Value t6091 = ((equal(get(land2_11405, NM(80), SITE(3743)), TX(493)) || hot3_11411) ? f402(G.BRIGHT_1052, 10.0, h4_11409, n3_11406, land2_11405) : get(o_11416, NM(258), SITE(3742))); set(o_11416, NM(258), t6091, SITE(3744)); t6091; });
}
}
}
} else {
if ((less(f401(Value(7.0), n3_11406, land2_11405), Value(0.2), 0) && !kid3_11414)) {
(void)({ const double t6092 = 1.0; set(o_11416, NM(506), Value(t6092), SITE(3745)); t6092; });
}
}
if ((hot3_11411 && !old3_11415)) {
{
(void)({ const double t6093 = 1.0; set(o_11416, NM(466), Value(t6093), SITE(3746)); t6093; });
if ((!truthy(get(o_11416, NM(151), SITE(3747))) && less(f401(Value(11.0), n3_11406, land2_11405), Value(0.45), 0))) {
(void)({ const double t6094 = 1.0; set(o_11416, NM(462), Value(t6094), SITE(3748)); t6094; });
}
}
}
if (cold3_11412) {
{
(void)({ const double t6095 = 0.25; set(o_11416, NM(507), Value(t6095), SITE(3749)); t6095; });
if (less(f401(Value(12.0), n3_11406, land2_11405), Value(0.6), 0)) {
{
(void)({ const double t6096 = 3.0; set(o_11416, NM(297), Value(t6096), SITE(3750)); t6096; });
(void)({ const Value t6097 = f402(G.BRIGHT_1052, 13.0, h4_11409, n3_11406, land2_11405); set(o_11416, NM(469), t6097, SITE(3751)); t6097; });
}
}
}
} else {
if (less(f401(Value(12.0), n3_11406, land2_11405), Value(0.22), 0)) {
{
(void)({ const double t6098 = ((equal(get(land2_11405, NM(80), SITE(3752)), TX(509)) && less(f401(Value(14.0), n3_11406, land2_11405), Value(0.5), 0)) ? 6.0 : (less(f401(Value(14.0), n3_11406, land2_11405), Value(0.6), 0) ? 1.0 : 2.0)); set(o_11416, NM(297), Value(t6098), SITE(3753)); t6098; });
(void)({ const Value t6099 = (equal(get(o_11416, NM(297), SITE(3754)), Value(6.0)) ? TX(510) : f402(G.BRIGHT_1052, 13.0, h4_11409, n3_11406, land2_11405)); set(o_11416, NM(469), t6099, SITE(3755)); t6099; });
}
}
}
if (truthy(get(q2_11407, NM(504), SITE(3756)))) {
(void)({ Value t6100 = get(q2_11407, NM(504), SITE(3757)); Value t6101 = made(SHAPE(63), {Value(she_11413), Value(kid3_11414), Value(old3_11415), Value(hot3_11411), Value(cold3_11412)}); f377(o_11416, t6100, h4_11409, t6101, G.BRIGHT_1052); });
}
if ((less(f401(Value(15.0), n3_11406, land2_11405), Value(0.3), 0) && !kid3_11414)) {
{
(void)({ const double t6102 = 1.0; set(o_11416, NM(508), Value(t6102), SITE(3758)); t6102; });
(void)({ const Value t6103 = f402(G.TOP_1048, 16.0, h4_11409, n3_11406, land2_11405); set(o_11416, NM(509), t6103, SITE(3759)); t6103; });
}
}
if (less(f401(Value(17.0), n3_11406, land2_11405), Value(0.22), 0)) {
{
(void)({ const Value t6104 = f402(G.TOP_1048, 18.0, h4_11409, n3_11406, land2_11405); set(o_11416, NM(510), t6104, SITE(3760)); t6104; });
(void)({ const Value t6105 = TX(511); set(o_11416, NM(84), t6105, SITE(3761)); t6105; });
}
}
if ((less(({ const Value t6106 = get(q2_11407, NM(489), SITE(3762)); truthy(t6106) ? t6106 : Value(0.0); }), Value(0.25), 1) && less(f401(Value(19.0), n3_11406, land2_11405), Value(0.62), 0))) {
{
(void)({ const double t6107 = 1.0; set(o_11416, NM(511), Value(t6107), SITE(3763)); t6107; });
(void)({ const Value t6108 = TX(512); set(o_11416, NM(84), t6108, SITE(3764)); t6108; });
(void)({ const Value t6109 = f402(listed({TX(513), TX(514), TX(515), TX(516), TX(517)}), 20.0, h4_11409, n3_11406, land2_11405); set(o_11416, NM(512), t6109, SITE(3765)); t6109; });
}
}
return o_11416;
}
// poly2 38024
Value f406(Value p_11453, Value col_11454, Value L5_11431) { 
return ({ const Value t6164 = L5_11431; ({ const Value t6165[] = {listed({Value(2.0), p_11453, Value(0.0), col_11454})}; invoke(t6164, NM(2), SITE(3825), t6165, uint32_t(1)); }); });
}
// carLies 39285
Value f443(Value D11_11695, Value ground8_11696, Value X_11697, Value z_11698, double len3_11699, Value dir_11700, double near15_11701, double soft9_11702, double foot8_11703) { Globals& G = *now_; if (missing(soft9_11702)) soft9_11702 = 0.0; if (missing(foot8_11703)) foot8_11703 = 0.0; 
double high4_11704 = ((len3_11699 > 7.0) ? 3.4 : ((len3_11699 < 3.0) ? 0.95 : 1.0)); Value o_11705 = Value(array());
for (Walk t6486(listed({Value((-0.82)), Value(0.82)})); t6486.next();) { Value side8_11706 = t6486.now();
{
for (Walk t6487(((len3_11699 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t6487.next();) { Value e_11707 = t6487.now();
{
double dz_11708 = ((num(side8_11706) * (((len3_11699 > 7.0) || (std::fabs(num(e_11707)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_11706)) * foot8_11703)); Value a2_11709 = add(add(X_11697, Value((num(e_11707) * len3_11699))), Value((Jsign(num(e_11707)) * foot8_11703)));
(void)({ const Value t6488 = o_11705; ({ const Value t6489[] = {listed({a2_11709, ({ const Value t6490[] = {a2_11709, add(z_11698, Value(dz_11708))}; call(ground8_11696, undefined, t6490, uint32_t(2)); }), Value(Jmax(near15_11701, num(add(z_11698, Value(dz_11708)))))})}; invoke(t6488, NM(2), SITE(4071), t6489, uint32_t(1)); }); });
}
}
for (Walk t6491(((len3_11699 > 7.0) ? G.BOX3_1130 : G.CAR2_1129)); t6491.next();) { const Value t6492 = listOf(t6491.now()); Value u_11710 = element(t6492, 0.0); Value h4_11711 = element(t6492, 1.0);
{
double dz_11712 = (num(side8_11706) * (((len3_11699 > 7.0) || (std::fabs(num(u_11710)) < 0.45)) ? 1.0 : 0.55));
double T6_11713 = (num(h4_11711) * high4_11704); double r4_11714 = (foot8_11703 + ((soft9_11702 * T6_11713) * Jhypot(1.0, num(get(D11_11695, NM(117), SITE(4072)))))); Value a2_11715 = ({ Value t6494 = ({ Value t6493 = add(X_11697, Value(((num(u_11710) * len3_11699) * num(dir_11700)))); add(t6493, Value((num(get(D11_11695, NM(7), SITE(4073))) * T6_11713))); }); add(t6494, Value((Jsign((num(u_11710) * num(dir_11700))) * r4_11714))); }); double b_11716 = Jmax(near15_11701, num(add(({ Value t6495 = add(z_11698, Value(dz_11712)); add(t6495, Value((num(get(D11_11695, NM(493), SITE(4074))) * T6_11713))); }), Value((Jsign(num(side8_11706)) * r4_11714)))));
(void)({ const Value t6496 = o_11705; ({ const Value t6497[] = {listed({a2_11715, ({ const Value t6498[] = {a2_11715, Value(b_11716)}; call(ground8_11696, undefined, t6498, uint32_t(2)); }), Value(b_11716)})}; invoke(t6496, NM(2), SITE(4075), t6497, uint32_t(1)); }); });
}
}
}
}
return o_11705;
}
// X 39612
Value f478(Value a2_11904, Value x_11892, Box* ox_11902, double m3_11890, Value dir_11891) { 
return add(x_11892, Value(((num(add(a2_11904, ox_11902->v)) * m3_11890) * num(dir_11891))));
}
Value w478(const Call& c) { (void)c; const Value x_11892 = c.fn->held_()[0]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11890 = num(c.fn->held_()[2]); const Value dir_11891 = c.fn->held_()[3]; return Value(f478(c[0], x_11892, ox_11902, m3_11890, dir_11891)); }
// shift 39620
Value w481(const Call& c) { (void)c;   Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11907 = c[0]; Value f3_11908 = c[1]; 
(void)(ox_11902->v = add(ox_11902->v, a2_11907));
(void)call(f3_11908, undefined, nullptr, uint32_t(0));
(void)(ox_11902->v = Value((num(ox_11902->v) - num(a2_11907))));
return undefined;
}
// lamps 39775
Value w501(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11888 = c.fn->held_()[0]; const Value X_11896 = c.fn->held_()[1]; const Value Y_11897 = c.fn->held_()[2]; const Value c2_11885 = c.fn->held_()[3]; const Value css12_11886 = c.fn->held_()[4]; const Value x_11892 = c.fn->held_()[5]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11890 = num(c.fn->held_()[7]); const Value dir_11891 = c.fn->held_()[8]; const double y_11893 = num(c.fn->held_()[9]);  Value n3_12032 = c[0]; Value at19_12033 = c[1]; Value t6917 = c[2]; if (t6917.undef()) t6917 = Value(1.5); Value r4_12034 = t6917; Value t6918 = c[3]; if (t6918.undef()) t6918 = G.WARM4_1157; Value q2_12035 = t6918; Value t6919 = c[4]; if (t6919.undef()) t6919 = Value(0.4); Value p_12036 = t6919; 
Value v_12037 = ({ const Value t6920 = L5_11888; ({ const Value t6921[] = {p_12036, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6920, NM(220), SITE(4306), t6921, uint32_t(4)); }); }); Value l_12038 = Value(array());
{ double k_12039 = 0.0;
for (; less(Value(k_12039), n3_12032, 0); (k_12039 = (k_12039 + 1.0))) {
{
const Value t6924 = listOf(({ const Value t6923[] = {Value(k_12039)}; call(at19_12033, undefined, t6923, uint32_t(1)); })); Value a2_12040 = element(t6924, 0.0); Value b_12041 = element(t6924, 1.0); Value al_12042 = element(t6924, 2.0); double e_12043 = Jround((num(({ const Value t6925[] = {Value((num(v_12037) * num(al_12042)))}; call(G.clamp4_264, undefined, t6925, uint32_t(1)); })) * 20.0));
if (truthy(e_12043)) {
(void)({ const Value t6929 = ({ const Value t6927 = l_12038; const Value t6928 = Value(e_12043); Value t6926 = element(t6927, t6928); if (!truthy(t6926)) { t6926 = Value(array()); put(t6927, t6928, t6926); } t6926; }); ({ const Value t6930[] = {Value(({ Value t6931 = f478(a2_12040, x_11892, ox_11902, m3_11890, dir_11891); (num(t6931) - (num(r4_12034) / 2.0)); })), Value(({ double t6932 = f479(b_12041, y_11893, m3_11890); (t6932 - (num(r4_12034) / 2.0)); }))}; invoke(t6929, NM(2), SITE(4307), t6930, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6933 = l_12038; ({ const Value t6934[] = {Value(function(w502, "", 2, {c2_11885, r4_12034, css12_11886, q2_12035}, 2))}; invoke(t6933, NM(21), SITE(4308), t6934, uint32_t(1)); }); });
return undefined;
}
// function 48450
Value w653(const Call& c) { Globals& G = *now_; (void)c;     Value i_13397 = c[0]; 
const Value t9862 = listOf(({ Value t9861 = G.CALM_1462; element(t9861, get(i_13397, NM(83), SITE(6132))); })); Value a2_13398 = element(t9862, 0.0); Value b_13399 = element(t9862, 1.0); Value r4_13400 = element(t9862, 2.0);
return listed({Value((num(get(i_13397, NM(7), SITE(6133))) - num(a2_13398))), add(({ Value t9864 = get(i_13397, NM(7), SITE(6134)); add(t9864, ({ const Value t9863 = get(i_13397, NM(85), SITE(6135)); truthy(t9863) ? t9863 : Value(0.0); })); }), b_13399), r4_13400});
}
// function 48652
Value w680(const Call& c) { (void)c;   Box* top3_13515 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13520 = c.fn->held_()[1]; Box* b_13595 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13596 = c[0]; Value i_13597 = c[1]; 
if (({ double t10451 = std::fabs((num(x2_13596) - num(top3_13515->v))); (t10451 < std::fabs(({ Value t10450 = element(X_13520, b_13595->v); (num(t10450) - num(top3_13515->v)); }))); })) {
(void)(b_13595->v = i_13597);
}
return undefined;
}
// set8 48966
Value f734(Value x_13816, Value z_13817, double e_13818, Value i_13819, Value was_13807, Value put7_13800, Value what_13801, Box* seed2_13433, Value out10_13799) { 
(void)({ const Value t10660 = was_13807; ({ const Value t10661[] = {x_13816}; invoke(t10660, NM(2), SITE(6621), t10661, uint32_t(1)); }); });
(void)({ const Value t10662[] = {TX(616), x_13816, made(SHAPE(106), {what_13801, z_13817, Value(std::floor((1000000.0 * num(f730(e_13818, i_13819, seed2_13433, out10_13799))))), TX(2)})}; call(put7_13800, undefined, t10662, uint32_t(3)); });
return undefined;
}
// joint3 48598
Value f767(Value c2_13925, Box* levels_13444, Box* wished_13457, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433) { 
return ({ Value t10819 = f762(get(c2_13925, NM(632), SITE(6757)), levels_13444, wished_13457, REG_13436, journeys9_13443, JOURNEYS_13437, seed2_13433); element(t10819, get(c2_13925, NM(495), SITE(6758))); });
}
// when 49553
Value f839(Value C7_14283, Value d_14284, double m3_14285) { Globals& G = *now_; 
double u_14286 = ({ const double t11305 = Jsign(m3_14285); truthy(t11305) ? t11305 : 1.0; });
if (less(Value((num(element(({ const Value t11306[] = {C7_14283, Value(1.0)}; call(G.at4_1531, undefined, t11306, uint32_t(2)); }), 0.0)) * u_14286)), d_14284, 2)) {
return get(C7_14283, NM(790), SITE(7168));
}
double a2_14287 = 0.0; double b_14288 = 1.0;
{ double i_14289 = 15.0;
for (; (i_14289 > 0.0); (i_14289 = (i_14289 - 1.0))) {
if (less(Value((num(element(({ const Value t11308[] = {C7_14283, Value((i_14289 / 16.0))}; call(G.at4_1531, undefined, t11308, uint32_t(2)); }), 0.0)) * u_14286)), d_14284, 0)) {
{
(void)(a2_14287 = (i_14289 / 16.0));
(void)(b_14288 = (a2_14287 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_14287) && less(d_14284, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_14290 = 0.0;
for (; (i_14290 < 6.0); (i_14290 = (i_14290 + 1.0))) {
{
double c2_14291 = (({ double t11310 = a2_14287; (t11310 + b_14288); }) / 2.0);
if (less(Value((num(element(({ const Value t11311[] = {C7_14283, Value(c2_14291)}; call(G.at4_1531, undefined, t11311, uint32_t(2)); }), 0.0)) * u_14286)), d_14284, 0)) {
(void)(a2_14287 = c2_14291);
} else {
(void)(b_14288 = c2_14291);
}
}
} }
return Value(({ double t11312 = b_14288; (t11312 * num(get(C7_14283, NM(790), SITE(7169)))); }));
}
// at19 51117
Value f886(double j_14724, Value w_14714) { 
double s2_14725 = ((j_14724 + 0.5) * 10.0); Value c2_14726 = ({ const Value t12391 = w_14714; ({ const Value t12392[] = {Value(s2_14725)}; invoke(t12391, NM(480), SITE(8032), t12392, uint32_t(1)); }); });
return element(({ const Value t12393 = c2_14726; ({ const Value t12394[] = {Value((s2_14725 - num(get(c2_14726, NM(486), SITE(8033)))))}; invoke(t12393, NM(708), SITE(8034), t12394, uint32_t(1)); }); }), 0.0);
}
// f3 52190
double f899(double s2_14813, Value q2_14806, Value p_14805) { 
return ({ Value t12567 = ({ Value t12564 = get(q2_14806, NM(8), SITE(8190)); add(t12564, Value(({ double t12563 = std::tan(num(get(q2_14806, NM(60), SITE(8191)))); (t12563 * (s2_14813 - num(get(q2_14806, NM(103), SITE(8192))))); }))); }); (num(t12567) - num(({ Value t12566 = get(p_14805, NM(8), SITE(8193)); add(t12566, Value(({ double t12565 = std::tan(num(get(p_14805, NM(60), SITE(8194)))); (t12565 * (s2_14813 - num(get(p_14805, NM(103), SITE(8195))))); }))); }))); });
}
// flute 57583
Value w1035(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value tint4_15330 = c.fn->held_()[1]; const Value line10_15331 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value w_15328 = c.fn->held_()[4];   
return ({ Value t14188 = listed({listed({add(element(S44_15335, 0.0), Value(0.13)), add(element(S44_15335, 1.0), Value(0.17))}), listed({add(element(S44_15335, 0.0), Value(0.55)), add(element(S44_15335, 1.0), Value(0.02))})}); f964(t14188, 0.025, ({ const Value t14187[] = {TX(874)}; call(tint4_15330, undefined, t14187, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
// function 60073
Value w1135(const Call& c) { (void)c;   Box* c2_16092 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16104 = c.fn->held_()[1]; Box* A3_16116 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16097 = c.fn->held_()[3]; const Value f3_16141 = c.fn->held_()[4];  Value g_16142 = c[0]; 
Value k_16143 = c2_16092->v;
(void)(A3_16116->v = (equal(g_16142, c2_16092->v) ? al_16104 : Value(1.0)));
(void)(c2_16092->v = g_16142);
(void)({ const Value t17277 = K2_16097; ({ const Value t17278[] = {g_16142}; invoke(t17277, NM(220), SITE(10912), t17278, uint32_t(1)); }); });
(void)call(f3_16141, undefined, nullptr, uint32_t(0));
(void)(c2_16092->v = k_16143);
(void)({ const Value t17279 = K2_16097; ({ const Value t17280[] = {k_16143}; invoke(t17279, NM(220), SITE(10913), t17280, uint32_t(1)); }); });
return undefined;
}
// function 61675
Value w1183(const Call& c) { (void)c;     Value v_16573 = c[0]; 
return Value((num(v_16573) * 0.86));
}
// function 61812
Value w1200(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16510 = c.fn->held_()[0]; const Value p_16515 = c.fn->held_()[1]; const Value css12_16512 = c.fn->held_()[2]; const Value I2_16527 = c.fn->held_()[3]; const Value T6_16505 = c.fn->held_()[4]; const Value n3_16517 = c.fn->held_()[5];   
Value V5_16651 = ({ const Value t18748[] = {add(get(G.IN_2056, NM(149), SITE(11855)), Value(0.3))}; call(box11_16510, undefined, t18748, uint32_t(1)); });
for (Walk t18749(listed({Value((-0.62)), Value(0.62)})); t18749.next();) { Value e_16652 = t18749.now();
{
(void)({ const Value t18750 = V5_16651; ({ const Value t18751[] = {Value((num(add(get(p_16515, NM(790), SITE(11856)), e_16652)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1180(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18750, NM(120), SITE(11857), t18751, uint32_t(5)); }); });
(void)({ const Value t18752 = V5_16651; ({ const Value t18753[] = {Value((num(add(get(p_16515, NM(790), SITE(11858)), e_16652)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18752, NM(120), SITE(11859), t18753, uint32_t(6)); }); });
}
}
return undefined;
}
// function 63362
Value w1292(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17111 = c.fn->held_()[0];  Value B14_17156 = c[0]; 
for (Walk t19756(listed({listed({Value((G.BIN_2109 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2109 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19756.next();) { const Value t19757 = listOf(t19756.now()); Value x_17157 = element(t19757, 0.0); Value col_17158 = element(t19757, 1.0);
{
(void)({ const Value t19758 = B14_17156; ({ const Value t19759[] = {x_17157, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19760[] = {col_17158}; call(P15_17111, undefined, t19760, uint32_t(1)); })}; invoke(t19758, NM(120), SITE(12572), t19759, uint32_t(5)); }); });
(void)({ const Value t19761 = B14_17156; ({ const Value t19762[] = {listed({listed({Value((num(x_17157) - 0.04)), Value(0.84)}), listed({add(x_17157, Value(0.04)), Value(1.0)}), listed({add(x_17157, Value(0.38)), Value(1.0)}), listed({add(x_17157, Value(0.46)), Value(0.84)})}), ({ const Value t19763[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17111, undefined, t19763, uint32_t(1)); })}; invoke(t19761, NM(581), SITE(12573), t19762, uint32_t(2)); }); });
}
}
return undefined;
}
// when 64012
Value w1351(const Call& c) { (void)c;     Value N8_17403 = c[0]; 
return Value((less(get(N8_17403, NM(576), SITE(13097)), Value(325.0), 1) || less(get(N8_17403, NM(576), SITE(13098)), Value(10.0), 0)));
}
// function 64561
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17600 = c.fn->held_()[0]; const Value S44_17598 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21926 = m3_17600; ({ const Value t21927[] = {add(element(get(S44_17598, NM(603), SITE(13916)), 1.0), Value(1.0)), get(m3_17600, NM(493), SITE(13917)), made(SHAPE(270), {Value(3.0)})}; invoke(t21926, NM(1127), SITE(13918), t21927, uint32_t(3)); }); })});
(void)({ const bool t21928 = true; set(m3_17600, NM(1135), Value(t21928), SITE(13919)); t21928; });
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64835
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17698 = c[0]; 
bool cold3_17699 = less(get(get(S44_17698, NM(219), SITE(14338)), NM(490), SITE(14339)), Value(14.0), 0); Value a2_17700 = ({ const Value t22532 = S44_17698; ({ const Value t22533[] = {({ const Value t22534 = S44_17698; ({ const Value t22535[] = {TX(1368), TX(1126), TX(1135), TX(1165), TX(1118)}; invoke(t22534, NM(1128), SITE(14340), t22535, uint32_t(5)); }); })}; invoke(t22532, NM(1129), SITE(14341), t22533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22536 = a2_17700; ({ const Value t22537[] = {get(S44_17698, NM(7), SITE(14342)), get(S44_17698, NM(493), SITE(14343))}; invoke(t22536, NM(1127), SITE(14344), t22537, uint32_t(2)); }); })});
(void)({ const Value t22538 = S44_17698; ({ const Value t22539[] = {TX(1508), Value((-19.0)), a2_17700, Value(0.9)}; invoke(t22538, NM(1113), SITE(14345), t22539, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22540 = a2_17700; ({ const Value t22541[] = {TX(925), Value(1.8)}; invoke(t22540, NM(1131), SITE(14346), t22541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22542 = a2_17700; ({ const Value t22543[] = {TX(117), Value(1.4)}; invoke(t22542, NM(1131), SITE(14347), t22543, uint32_t(2)); }); })});
if (cold3_17699) {
(void)(co_await Each{({ const Value t22544 = a2_17700; ({ const Value t22545[] = {TX(1375), ({ const Value t22546 = S44_17698; ({ const Value t22547[] = {Value(3.0), Value(5.0)}; invoke(t22546, NM(126), SITE(14348), t22547, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22544, NM(1131), SITE(14349), t22545, uint32_t(3)); }); })});
}
(void)({ const Value t22548 = S44_17698; ({ const Value t22549[] = {TX(1230), Value((-21.0)), a2_17700}; invoke(t22548, NM(1113), SITE(14350), t22549, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22550 = a2_17700; ({ const Value t22551[] = {TX(1121), ({ const Value t22552 = S44_17698; ({ const Value t22553[] = {Value(8.0), Value(14.0)}; invoke(t22552, NM(126), SITE(14351), t22553, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22550, NM(1131), SITE(14352), t22551, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22554 = a2_17700; ({ const Value t22555[] = {TX(499), Value(3.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22554, NM(1131), SITE(14353), t22555, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22556 = a2_17700; ({ const Value t22557[] = {Value(1.0)}; invoke(t22556, NM(143), SITE(14354), t22557, uint32_t(1)); }); })});
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64858
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17705 = c[0]; 
Value l_17706 = ({ const Value t22594 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22595[] = {Value(function(w1502, "", 0, {S44_17705}, 2))}; invoke(t22594, NM(16), SITE(14377), t22595, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22596 = S44_17705; ({ Arr* t22597 = array(1); spread(t22597, ({ const Value t22598 = l_17706; ({ const Value t22599[] = {Value(function(w1503, "", 2, {S44_17705}, 2))}; invoke(t22598, NM(16), SITE(14378), t22599, uint32_t(1)); }); })); const Value t22597r = invoke(t22596, NM(292), SITE(14379), t22597->a, uint32_t(t22597->n)); keep(t22597); t22597r; }); })});
for (Walk t22600(l_17706); t22600.next();) { Value a2_17709 = t22600.now();
(void)({ const double t22601 = 1.0; set(a2_17709, NM(370), Value(t22601), SITE(14380)); t22601; });
}
for (Walk t22602(listed({listed({TX(1178), Value(6.0)}), listed({TX(1234), Value(6.0)}), listed({TX(1429), Value(6.0)}), listed({TX(1404), Value(4.0)}), listed({TX(1178), Value(5.0)})})); t22602.next();) { const Value t22603 = listOf(t22602.now()); Value p_17710 = element(t22603, 0.0); Value d_17711 = element(t22603, 1.0);
(void)(co_await Each{({ const Value t22604 = S44_17705; ({ Arr* t22605 = array(1); spread(t22605, ({ const Value t22606 = l_17706; ({ const Value t22607[] = {Value(function(w1504, "", 2, {S44_17705, p_17710, d_17711}, 2))}; invoke(t22606, NM(16), SITE(14381), t22607, uint32_t(1)); }); })); const Value t22605r = invoke(t22604, NM(292), SITE(14382), t22605->a, uint32_t(t22605->n)); keep(t22605); t22605r; }); })});
}
(void)(co_await Each{({ const Value t22608 = S44_17705; ({ Arr* t22609 = array(1); spread(t22609, ({ const Value t22610 = l_17706; ({ const Value t22611[] = {Value(function(w1506, "", 1, {S44_17705}, 2))}; invoke(t22610, NM(16), SITE(14383), t22611, uint32_t(1)); }); })); const Value t22609r = invoke(t22608, NM(292), SITE(14384), t22609->a, uint32_t(t22609->n)); keep(t22609); t22609r; }); })});
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65351
Value w1568(const Call& c) { (void)c;   const Value S44_17850 = c.fn->held_()[0];  Value a2_17859 = c[0]; 
return ({ const Value t23727 = a2_17859; ({ const Value t23728[] = {Value((-1.0)), made(SHAPE(281), {({ const Value t23729 = S44_17850; ({ const Value t23730[] = {Value(0.5)}; invoke(t23729, NM(124), SITE(15098), t23730, uint32_t(1)); }); })})}; invoke(t23727, NM(143), SITE(15099), t23728, uint32_t(2)); }); });
}
// function 65414
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17871 = c.fn->held_()[0]; const Value l_17874 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23867 = S44_17871; ({ const Value t23868[] = {Value(1.4)}; invoke(t23867, NM(1069), SITE(15210), t23868, uint32_t(1)); }); })});
(void)({ const Value t23869 = l_17874; ({ const Value t23870[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t23869, NM(21), SITE(15211), t23870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23871 = S44_17871; ({ Arr* t23872 = array(1); spread(t23872, ({ const Value t23873 = l_17874; ({ const Value t23874[] = {Value(function(w1579, "", 1, {S44_17871}, 2))}; invoke(t23873, NM(16), SITE(15212), t23874, uint32_t(1)); }); })); const Value t23872r = invoke(t23871, NM(292), SITE(15213), t23872->a, uint32_t(t23872->n)); keep(t23872); t23872r; }); })});
(void)({ const Value t23875 = l_17874; ({ const Value t23876[] = {Value(function(w1580, "", 1, {}, 2))}; invoke(t23875, NM(21), SITE(15214), t23876, uint32_t(1)); }); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66338
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18098 = c[0]; Value l_18099 = c[1]; 
Value a2_18100 = ({ const Value t25667 = S44_18098; ({ const Value t25668[] = {l_18099}; invoke(t25667, NM(1128), SITE(16431), t25668, uint32_t(1)); }); });
(void)({ const Value t25669 = S44_18098; ({ const Value t25670[] = {TX(1506), Value((-26.0)), a2_18100}; invoke(t25669, NM(1113), SITE(16432), t25670, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25671 = a2_18100; ({ const Value t25672[] = {TX(1464), Value(2.0)}; invoke(t25671, NM(1131), SITE(16433), t25672, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66440
Value w1688(const Call& c) { (void)c;   const Value l_18135 = c.fn->held_()[0]; const Value S44_18133 = c.fn->held_()[1];  Value a2_18139 = c[0]; Value i_18140 = c[1]; 
return ({ const Value t25857 = Value(function(w1689, "", 0, {a2_18139, i_18140, l_18135, S44_18133}, 0)); call(t25857, undefined, nullptr, uint32_t(0)); });
}
// function 66834
Value w1735(const Call& c) { (void)c;   const Value S44_18269 = c.fn->held_()[0];  Value __18273 = c[0]; Value i_18274 = c[1]; 
Value a2_18275 = ({ const Value t26780 = S44_18269; ({ const Value t26781[] = {({ const Value t26782 = S44_18269; ({ const Value t26783[] = {TX(53), TX(1118), TX(1342), TX(1119)}; invoke(t26782, NM(1128), SITE(17165), t26783, uint32_t(4)); }); }), TX(13)}; invoke(t26780, NM(1129), SITE(17166), t26781, uint32_t(2)); }); });
(void)({ const Value t26784 = a2_18275; const Value t26786 = get(t26784, NM(7), SITE(17167)); const double t26787 = (num(t26786) - (num(i_18274) * 0.8)); set(t26784, NM(7), Value(t26787), SITE(17168)); t26787; });
(void)({ const Value t26788 = TX(1684); set(a2_18275, NM(460), t26788, SITE(17169)); t26788; });
(void)({ const double t26790 = ({ double t26789 = (num(get(S44_18269, NM(7), SITE(17170))) - 1.8); (t26789 + (num(i_18274) * 0.85)); }); set(a2_18275, NM(428), Value(t26790), SITE(17171)); t26790; });
return a2_18275;
}
// lob 66941
static Sleeper g1750(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18302 = c[0]; Value p_18303 = c[1]; Value x12_18304 = c[2]; Value up1_18305 = c[3]; Value high4_18306 = c[4]; 
Value x02_18307 = get(p_18303, NM(7), SITE(17275)); Value u0_18308 = ({ const Value t26951 = get(p_18303, NM(145), SITE(17276)); truthy(t26951) ? t26951 : Value(0.0); }); double g_18309 = 1.62; double T1_18310 = std::sqrt(((2.0 * num(high4_18306)) / g_18309)); double T22_18311 = std::sqrt(((2.0 * (num(add(high4_18306, u0_18308)) - num(up1_18305))) / g_18309)); double T6_18312 = (T1_18310 + T22_18311); double v_18313 = (g_18309 * T1_18310);
double t_18314 = 0.0;
while ((t_18314 < T6_18312)) {
{
(void)(t_18314 = Jmin(T6_18312, num(({ double t26952 = t_18314; add(Value(t26952), (co_await Rest{undefined})); }))));
(void)({ const Value t26954 = add(x02_18307, Value((({ double t26953 = (num(x12_18304) - num(x02_18307)); (t26953 * t_18314); }) / T6_18312))); set(p_18303, NM(7), t26954, SITE(17277)); t26954; });
(void)({ const double t26958 = ({ Value t26957 = (less(up1_18305, u0_18308, 0) ? up1_18305 : Value(0.0)); Jmax(num(t26957), ({ Value t26956 = add(u0_18308, Value((v_18313 * t_18314))); (num(t26956) - ({ double t26955 = ((g_18309 / 2.0) * t_18314); (t26955 * t_18314); })); })); }); set(p_18303, NM(145), Value(t26958), SITE(17278)); t26958; });
}
}
(void)({ const Value t26959 = up1_18305; set(p_18303, NM(145), t26959, SITE(17279)); t26959; });
co_return Value(T6_18312);
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67237
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18417 = c[0]; 
Value l_18418 = ({ const Value t27656[] = {S44_18417, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group4_2147, undefined, t27656, uint32_t(3)); });
(void)(co_await Each{({ const Value t27657 = S44_18417; ({ Arr* t27658 = array(1); spread(t27658, ({ const Value t27659 = l_18418; ({ const Value t27660[] = {Value(function(w1782, "", 2, {S44_18417}, 2))}; invoke(t27659, NM(16), SITE(17708), t27660, uint32_t(1)); }); })); const Value t27658r = invoke(t27657, NM(292), SITE(17709), t27658->a, uint32_t(t27658->n)); keep(t27658); t27658r; }); })});
{ double r4_18422 = 0.0;
for (; (r4_18422 < 4.0); (r4_18422 = (r4_18422 + 1.0))) {
{
Value at19_18423 = ({ Value t27664 = get(S44_18417, NM(7), SITE(17710)); add(t27664, ({ const Value t27662 = S44_18417; ({ const Value t27663[] = {Value((-2.2)), Value(2.2)}; invoke(t27662, NM(126), SITE(17711), t27663, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27665 = S44_18417; ({ Arr* t27666 = array(1); spread(t27666, ({ const Value t27667 = l_18418; ({ const Value t27668[] = {Value(function(w1783, "", 2, {S44_18417, at19_18423}, 2))}; invoke(t27667, NM(16), SITE(17712), t27668, uint32_t(1)); }); })); const Value t27666r = invoke(t27665, NM(292), SITE(17713), t27666->a, uint32_t(t27666->n)); keep(t27666); t27666r; }); })});
if (truthy(({ const Value t27669 = S44_18417; ({ const Value t27670[] = {Value(0.5)}; invoke(t27669, NM(124), SITE(17714), t27670, uint32_t(1)); }); }))) {
(void)({ const Value t27671 = S44_18417; ({ const Value t27672[] = {TX(1412), Value((-21.0)), element(l_18418, Jmod(r4_18422, 3.0))}; invoke(t27671, NM(1113), SITE(17715), t27672, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27673 = S44_18417; ({ const Value t27674[] = {({ const Value t27675 = element(l_18418, Jmod(r4_18422, 3.0)); ({ const Value t27676[] = {TX(1236), Value(1.4)}; invoke(t27675, NM(1131), SITE(17716), t27676, uint32_t(2)); }); }), ({ const Value t27677 = element(l_18418, Jmod((r4_18422 + 1.0), 3.0)); ({ const Value t27678[] = {TX(1179), Value(1.4)}; invoke(t27677, NM(1131), SITE(17717), t27678, uint32_t(2)); }); })}; invoke(t27673, NM(292), SITE(17718), t27674, uint32_t(2)); }); })});
}
} }
Value m3_18419 = ({ const Value t27679 = S44_18417; ({ const Value t27680[] = {TX(1342), TX(13)}; invoke(t27679, NM(1129), SITE(17719), t27680, uint32_t(2)); }); });
(void)({ const Value t27681 = ({ 0.0; undefined; }); set(m3_18419, NM(84), t27681, SITE(17720)); t27681; });
(void)(co_await Each{({ const Value t27682 = m3_18419; ({ const Value t27683[] = {Value((num(get(S44_18417, NM(7), SITE(17721))) - 4.0)), get(S44_18417, NM(493), SITE(17722)), G.slow2_2145}; invoke(t27682, NM(1127), SITE(17723), t27683, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27684 = m3_18419; ({ const Value t27685[] = {TX(1413), Value(1.8)}; invoke(t27684, NM(1131), SITE(17724), t27685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27686 = S44_18417; ({ Arr* t27687 = array(2); t27687->push(({ const Value t27688 = m3_18419; ({ const Value t27689[] = {Value((-1.0)), G.slow2_2145}; invoke(t27688, NM(143), SITE(17725), t27689, uint32_t(2)); }); })); spread(t27687, ({ const Value t27690 = l_18418; ({ const Value t27691[] = {Value(function(w1784, "", 1, {}, 2))}; invoke(t27690, NM(16), SITE(17726), t27691, uint32_t(1)); }); })); const Value t27687r = invoke(t27686, NM(292), SITE(17727), t27687->a, uint32_t(t27687->n)); keep(t27687); t27687r; }); })});
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68772
static Sleeper g1822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18587 = c[0]; 
const Value t28599 = listOf(({ const Value t28598[] = {S44_18587, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28598, uint32_t(3)); })); Value a2_18588 = element(t28599, 0.0); Value b_18589 = element(t28599, 1.0);
(void)(co_await Each{({ const Value t28600 = S44_18587; ({ const Value t28601[] = {({ const Value t28602 = a2_18588; ({ const Value t28603[] = {add(get(S44_18587, NM(7), SITE(18326)), Value(0.5)), get(S44_18587, NM(493), SITE(18327)), G.slow3_2163}; invoke(t28602, NM(1127), SITE(18328), t28603, uint32_t(3)); }); }), ({ const Value t28604 = b_18589; ({ const Value t28605[] = {Value((num(get(S44_18587, NM(7), SITE(18329))) - 0.5)), get(S44_18587, NM(493), SITE(18330)), G.slow3_2163}; invoke(t28604, NM(1127), SITE(18331), t28605, uint32_t(3)); }); })}; invoke(t28600, NM(292), SITE(18332), t28601, uint32_t(2)); }); })});
(void)({ const double t28606 = 1.0; set(a2_18588, NM(370), Value(t28606), SITE(18333)); t28606; });
(void)({ const double t28607 = 1.0; set(b_18589, NM(370), Value(t28607), SITE(18334)); t28607; });
(void)(co_await Each{({ const Value t28608 = S44_18587; ({ const Value t28609[] = {({ const Value t28610 = b_18589; ({ const Value t28611[] = {TX(617), ({ const Value t28612 = S44_18587; ({ const Value t28613[] = {Value(6.0), Value(9.0)}; invoke(t28612, NM(126), SITE(18335), t28613, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t28610, NM(1131), SITE(18336), t28611, uint32_t(3)); }); }), ({ const Value t28614 = a2_18588; ({ const Value t28615[] = {TX(499), Value(6.0)}; invoke(t28614, NM(1131), SITE(18337), t28615, uint32_t(2)); }); })}; invoke(t28608, NM(292), SITE(18338), t28609, uint32_t(2)); }); })});
(void)({ const double t28616 = (-1.0); set(a2_18588, NM(370), Value(t28616), SITE(18339)); t28616; });
(void)({ const double t28617 = (-1.0); set(b_18589, NM(370), Value(t28617), SITE(18340)); t28617; });
(void)(co_await Each{({ const Value t28618 = S44_18587; ({ const Value t28619[] = {({ const Value t28620 = a2_18588; ({ const Value t28621[] = {TX(1138), ({ const Value t28622 = S44_18587; ({ const Value t28623[] = {Value(5.0), Value(8.0)}; invoke(t28622, NM(126), SITE(18341), t28623, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t28620, NM(1131), SITE(18342), t28621, uint32_t(3)); }); }), ({ const Value t28624 = b_18589; ({ const Value t28625[] = {TX(286), Value(5.0)}; invoke(t28624, NM(1131), SITE(18343), t28625, uint32_t(2)); }); })}; invoke(t28618, NM(292), SITE(18344), t28619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28626 = S44_18587; ({ const Value t28627[] = {({ const Value t28628 = a2_18588; ({ const Value t28629[] = {TX(1261), Value(1.6)}; invoke(t28628, NM(1131), SITE(18345), t28629, uint32_t(2)); }); }), ({ const Value t28630 = b_18589; ({ const Value t28631[] = {TX(1261), Value(1.6)}; invoke(t28630, NM(1131), SITE(18346), t28631, uint32_t(2)); }); })}; invoke(t28626, NM(292), SITE(18347), t28627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28632 = S44_18587; ({ const Value t28633[] = {({ const Value t28634 = a2_18588; ({ const Value t28635[] = {G.slow3_2163}; invoke(t28634, NM(715), SITE(18348), t28635, uint32_t(1)); }); }), ({ const Value t28636 = b_18589; ({ const Value t28637[] = {G.slow3_2163}; invoke(t28636, NM(715), SITE(18349), t28637, uint32_t(1)); }); })}; invoke(t28632, NM(292), SITE(18350), t28633, uint32_t(2)); }); })});
co_return undefined;
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 71085
Value f1922(Value K2_18941, Value g_18942) { Globals& G = *now_; 
const Value t29997 = K2_18941; needObject(t29997); Value c2_18943 = get(t29997, NM(186), SITE(19338)); Value PX_18944 = get(t29997, NM(592), SITE(19339)); Value PY_18945 = get(t29997, NM(593), SITE(19340)); Value css12_18946 = get(t29997, NM(555), SITE(19341)); Value mixc18_18947 = get(t29997, NM(556), SITE(19342)); Value L5_18948 = get(t29997, NM(207), SITE(19343)); Value f3_18949 = get(t29997, NM(116), SITE(19344)); Value dz_18950 = get(t29997, NM(587), SITE(19345)); Value time_18951 = get(t29997, NM(502), SITE(19346)); Value q2_18952 = get(g_18942, NM(1195), SITE(19347)); double m3_18953 = (num(f3_18949) / num(add(get(g_18942, NM(493), SITE(19348)), dz_18950))); double air_18954 = (1.0 - std::exp(({ double t29998 = ((-3.912) * num(get(g_18942, NM(493), SITE(19349)))); (t29998 / num(get(get(K2_18941, NM(501), SITE(19350)), NM(531), SITE(19351)))); }))); Value col_18955 = Value(function(w1923, "col", 1, {css12_18946, mixc18_18947, L5_18948, Value(air_18954)}, 2));
if (truthy(get(q2_18952, NM(1196), SITE(19352)))) {
{
{ double i_18960 = 0.0;
for (; ({ double t30000 = i_18960; less(Value(t30000), get(g_18942, NM(126), SITE(19353)), 0); }); (i_18960 = (i_18960 + 1.0))) {
{
Value a2_18961 = ({ Value t30001 = get(g_18942, NM(60), SITE(19354)); add(t30001, Value((i_18960 * 2.1))); }); Value x_18962 = ({ const Value t30002[] = {({ Value t30004 = f1924(i_18960, g_18942, q2_18952); add(t30004, Value(({ double t30003 = (std::cos(num(a2_18961)) * num(get(g_18942, NM(329), SITE(19355)))); (t30003 * num(get(g_18942, NM(186), SITE(19356)))); }))); }), get(g_18942, NM(493), SITE(19357))}; call(PX_18944, undefined, t30002, uint32_t(2)); }); Value y_18963 = ({ const Value t30005[] = {({ Value t30009 = get(g_18942, NM(542), SITE(19358)); add(t30009, Value((({ double t30008 = (num(({ const Value t30006[] = {get(g_18942, NM(80), SITE(19359)), Value(i_18960), Value(2.0)}; call(G.hash_268, undefined, t30006, uint32_t(3)); })) - 0.5); (t30008 * num(({ const Value t30007 = get(q2_18952, NM(722), SITE(19360)); truthy(t30007) ? t30007 : Value(0.0); }))); }) * 0.3))); }), get(g_18942, NM(493), SITE(19361))}; call(PY_18945, undefined, t30005, uint32_t(2)); }); Value dir_18964 = (less(get(g_18942, NM(186), SITE(19365)), Value(0.5), 1) ? Value(({ double t30010 = ((((-std::sin(num(a2_18961))) * num(get(g_18942, NM(412), SITE(19362)))) >= 0.0) ? 1.0 : (-1.0)); (t30010 * (less(get(g_18942, NM(370), SITE(19363)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_18942, NM(370), SITE(19364)));
(void)({ const Value t30011 = G.CRAFT_2220; const Value t30012 = element(t30011, get(q2_18952, NM(1196), SITE(19366))); ({ const Value t30013[] = {c2_18943, x_18962, y_18963, Value(m3_18953), dir_18964, made(SHAPE(371), {add(time_18951, Value(i_18960)), col_18955, ({ const Value t30014[] = {({ const Value t30015[] = {({ const Value t30016[] = {get(K2_18941, NM(49), SITE(19367)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_18947, undefined, t30016, uint32_t(3)); }), get(L5_18948, NM(579), SITE(19368)), Value((air_18954 * 0.8))}; call(mixc18_18947, undefined, t30015, uint32_t(3)); }), Value(0.9)}; call(css12_18946, undefined, t30014, uint32_t(2)); }), get(L5_18948, NM(65), SITE(19369)), Value((num(get(g_18942, NM(186), SITE(19370))) * std::fabs(std::cos(num(a2_18961))))), ({ const Value t30017[] = {get(g_18942, NM(80), SITE(19371)), Value(i_18960), Value(3.0)}; call(G.hash_268, undefined, t30017, uint32_t(3)); }), css12_18946})}; call(t30012, t30011, t30013, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30018 = c2_18943; invoke(t30018, NM(119), SITE(19372), nullptr, uint32_t(0)); });
double R6_18957 = ({ double t30019 = (num(get(q2_18952, NM(61), SITE(19373))) * m3_18953); (t30019 * (less(get(g_18942, NM(493), SITE(19374)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_18965 = 0.0;
for (; ({ double t30021 = i_18965; less(Value(t30021), get(g_18942, NM(126), SITE(19375)), 0); }); (i_18965 = (i_18965 + 1.0))) {
{
Value x_18966 = undefined; Value y_18967 = undefined; double bank7_18968 = 0.0; Value way4_18969 = get(g_18942, NM(370), SITE(19376));
Value h1_18970 = ({ const Value t30022[] = {get(g_18942, NM(80), SITE(19377)), Value(i_18965)}; call(G.hash_268, undefined, t30022, uint32_t(2)); }); Value h22_18971 = ({ const Value t30023[] = {get(g_18942, NM(80), SITE(19378)), Value(i_18965), Value(2.0)}; call(G.hash_268, undefined, t30023, uint32_t(3)); }); Value t_18972 = ({ Value t30024 = get(g_18942, NM(174), SITE(19379)); add(t30024, Value((num(h22_18971) * 9.0))); });
if (truthy(({ const Value t30025 = get(q2_18952, NM(1040), SITE(19380)); truthy(t30025) ? t30025 : get(q2_18952, NM(49), SITE(19381)); }))) {
{
double e_18975 = double(i32((i_18965 + 1.0)) >> (u32(1.0) & 31)); double s2_18976 = (truthy(double(i32(i_18965) & i32(1.0))) ? 1.0 : (-1.0)); double far8_18977 = (truthy(get(q2_18952, NM(49), SITE(19382))) ? i_18965 : e_18975);
(void)(x_18966 = ({ const Value t30026[] = {Value(({ Value t30029 = get(g_18942, NM(477), SITE(19383)); (num(t30029) - ({ double t30028 = ({ double t30027 = ((num(get(g_18942, NM(370), SITE(19384))) * far8_18977) * 2.1); (t30027 * num(get(q2_18952, NM(61), SITE(19385)))); }); (t30028 * (truthy(get(q2_18952, NM(49), SITE(19386))) ? 1.3 : 1.25)); })); })), get(g_18942, NM(493), SITE(19387))}; call(PX_18944, undefined, t30026, uint32_t(2)); }));
(void)(y_18967 = ({ const Value t30030[] = {({ Value t30034 = get(g_18942, NM(542), SITE(19388)); add(t30034, Value((truthy(get(q2_18952, NM(49), SITE(19390))) ? (0.5 * std::sin(({ double t30031 = (num(time_18951) * 0.9); (t30031 - (i_18965 * 0.5)); }))) : ({ double t30033 = ((((s2_18976 * e_18975) * 0.42) * num(get(q2_18952, NM(61), SITE(19389)))) * 1.6); (t30033 + (0.25 * std::sin(({ double t30032 = (num(time_18951) * 0.8); (t30032 + i_18965); })))); })))); }), get(g_18942, NM(493), SITE(19391))}; call(PY_18945, undefined, t30030, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_18952, NM(1198), SITE(19392)))) {
{
Value a2_18978 = ({ Value t30035 = get(g_18942, NM(60), SITE(19393)); add(t30035, Value((num(h1_18970) * 6.0))); });
(void)(x_18966 = ({ const Value t30036[] = {({ Value t30040 = ({ double t30038 = ({ Value t30037 = f1924(i_18965, g_18942, q2_18952); (num(t30037) * (less(get(g_18942, NM(126), SITE(19394)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30038), (less(get(g_18942, NM(126), SITE(19396)), Value(1.0), 1) ? Value(0.0) : get(g_18942, NM(477), SITE(19395)))); }); add(t30040, Value(({ double t30039 = (std::cos(num(a2_18978)) * num(get(g_18942, NM(329), SITE(19397)))); (t30039 * num(get(g_18942, NM(186), SITE(19398)))); }))); }), get(g_18942, NM(493), SITE(19399))}; call(PX_18944, undefined, t30036, uint32_t(2)); }));
(void)(y_18967 = ({ const Value t30041[] = {({ Value t30044 = ({ Value t30042 = get(g_18942, NM(542), SITE(19400)); add(t30042, Value((i_18965 * 5.0))); }); add(t30044, Value(({ double t30043 = ((std::sin(num(a2_18978)) * num(get(g_18942, NM(329), SITE(19401)))) * 0.16); (t30043 * num(get(g_18942, NM(186), SITE(19402)))); }))); }), get(g_18942, NM(493), SITE(19403))}; call(PY_18945, undefined, t30041, uint32_t(2)); }));
(void)(bank7_18968 = (((-std::sin(num(a2_18978))) * num(get(g_18942, NM(186), SITE(19404)))) * 0.9));
(void)(way4_18969 = ({ const Value t30045[] = {get(g_18942, NM(370), SITE(19405)), Value(({ const double t30046 = ((-std::sin(num(a2_18978))) * num(get(g_18942, NM(412), SITE(19406)))); truthy(t30046) ? t30046 : 0.01; })), get(g_18942, NM(186), SITE(19407))}; call(G.mix3_265, undefined, t30045, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_18952, NM(533), SITE(19408)))) {
{
double a2_18979 = (num(h1_18970) * 6.28); double r4_18980 = ({ double t30047 = (std::sqrt(num(h22_18971)) * num(get(q2_18952, NM(722), SITE(19409)))); (t30047 * (1.0 + (0.3 * std::sin((num(get(g_18942, NM(174), SITE(19410))) * 0.5))))); });
(void)(x_18966 = ({ const Value t30048[] = {({ Value t30049 = get(g_18942, NM(477), SITE(19411)); add(t30049, Value(((std::cos((a2_18979 + (num(get(g_18942, NM(174), SITE(19412))) * 0.15))) * r4_18980) * 1.5))); }), get(g_18942, NM(493), SITE(19413))}; call(PX_18944, undefined, t30048, uint32_t(2)); }));
(void)(y_18967 = ({ const Value t30050[] = {({ Value t30054 = ({ Value t30051 = get(g_18942, NM(542), SITE(19414)); add(t30051, Value(((std::sin((a2_18979 + (num(get(g_18942, NM(174), SITE(19415))) * 0.15))) * r4_18980) * 0.35))); }); add(t30054, Value(({ Value t30053 = get(q2_18952, NM(514), SITE(19416)); (num(t30053) * std::sin(({ double t30052 = (num(get(g_18942, NM(174), SITE(19417))) * 0.6); (t30052 + ((std::cos((a2_18979 + (num(get(g_18942, NM(174), SITE(19418))) * 0.15))) * r4_18980) * 0.05)); }))); }))); }), get(g_18942, NM(493), SITE(19419))}; call(PY_18945, undefined, t30050, uint32_t(2)); }));
}
} else {
{
(void)(x_18966 = ({ const Value t30055[] = {({ Value t30056 = f1924(i_18965, g_18942, q2_18952); add(t30056, Value((3.0 * std::sin((num(t_18972) * 0.7))))); }), get(g_18942, NM(493), SITE(19420))}; call(PX_18944, undefined, t30055, uint32_t(2)); }));
(void)(y_18967 = ({ const Value t30057[] = {({ Value t30063 = ({ Value t30060 = get(g_18942, NM(542), SITE(19421)); add(t30060, Value((({ double t30059 = (num(({ const Value t30058[] = {get(g_18942, NM(80), SITE(19422)), Value(i_18965), Value(3.0)}; call(G.hash_268, undefined, t30058, uint32_t(3)); })) - 0.5); (t30059 * num(get(q2_18952, NM(722), SITE(19423)))); }) * 0.35))); }); add(t30063, Value(({ Value t30062 = get(q2_18952, NM(514), SITE(19424)); (num(t30062) * std::sin(((num(t_18972) * num(({ const Value t30061 = get(q2_18952, NM(639), SITE(19425)); truthy(t30061) ? t30061 : Value(0.5); }))) * 1.7))); }))); }), get(g_18942, NM(493), SITE(19426))}; call(PY_18945, undefined, t30057, uint32_t(2)); }));
(void)(bank7_18968 = (truthy(get(q2_18952, NM(639), SITE(19428))) ? (0.5 * std::cos(((num(t_18972) * num(get(q2_18952, NM(639), SITE(19427)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_18973 = (less(get(q2_18952, NM(1199), SITE(19432)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_18952, NM(1199), SITE(19431)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30064[] = {Value(std::sin(({ double t30065 = (num(t_18972) * 0.8); (t30065 + (num(h1_18970) * 6.0)); }))), Value(((num(get(q2_18952, NM(1199), SITE(19429))) * 2.0) - 1.18)), Value(((num(get(q2_18952, NM(1199), SITE(19430))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30064, uint32_t(3)); }))); bool glide2_18974 = less(beats2_18973, Value(0.5), 0);
if ((R6_18957 < 1.6)) {
{
(void)({ const Value t30066 = c2_18943; ({ const Value t30067[] = {Value((num(x_18966) - R6_18957)), Value(({ Value t30068 = y_18967; (num(t30068) - (glide2_18974 ? 0.0 : ((std::sin((num(t_18972) * num(get(q2_18952, NM(1039), SITE(19433))))) * R6_18957) * 0.5))); }))}; invoke(t30066, NM(326), SITE(19434), t30067, uint32_t(2)); }); });
(void)({ const Value t30069 = c2_18943; ({ const Value t30070[] = {x_18966, y_18967}; invoke(t30069, NM(276), SITE(19435), t30070, uint32_t(2)); }); });
(void)({ const Value t30071 = c2_18943; ({ const Value t30072[] = {add(x_18966, Value(R6_18957)), Value(({ Value t30073 = y_18967; (num(t30073) - (glide2_18974 ? 0.0 : ((std::sin((num(t_18972) * num(get(q2_18952, NM(1039), SITE(19436))))) * R6_18957) * 0.5))); }))}; invoke(t30071, NM(276), SITE(19437), t30072, uint32_t(2)); }); });
}
} else {
(void)({ Value t30075 = x_18966; Value t30076 = y_18967; double t30077 = (num(t_18972) * num(({ const Value t30074 = get(q2_18952, NM(1039), SITE(19438)); truthy(t30074) ? t30074 : Value(16.0); }))); double t30078 = bank7_18968; Value t30079 = get(q2_18952, NM(390), SITE(19439)); Value t30080 = way4_18969; f1149(c2_18943, t30075, t30076, Value(R6_18957), Value(t30077), beats2_18973, Value(t30078), t30079, t30080, get(q2_18952, NM(248), SITE(19440))); });
}
}
} }
(void)({ const Value t30082 = ({ const Value t30081 = f1923(get(q2_18952, NM(178), SITE(19441)), css12_18946, mixc18_18947, L5_18948, air_18954); set(c2_18943, NM(27), t30081, SITE(19442)); t30081; }); set(c2_18943, NM(289), t30082, SITE(19443)); t30082; });
if ((R6_18957 > 3.0)) {
(void)({ const Value t30083 = c2_18943; invoke(t30083, NM(204), SITE(19444), nullptr, uint32_t(0)); });
}
(void)({ const Value t30086 = ((R6_18957 > 3.0) ? ({ const Value t30084[] = {Value((R6_18957 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30084, uint32_t(3)); }) : ({ const Value t30085[] = {Value((R6_18957 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30085, uint32_t(3)); })); set(c2_18943, NM(290), t30086, SITE(19445)); t30086; });
(void)({ const Value t30088 = ({ const Value t30087 = TX(225); set(c2_18943, NM(303), t30087, SITE(19446)); t30087; }); set(c2_18943, NM(325), t30088, SITE(19447)); t30088; });
(void)({ const Value t30089 = c2_18943; invoke(t30089, NM(291), SITE(19448), nullptr, uint32_t(0)); });
(void)({ const Value t30090 = TX(241); set(c2_18943, NM(325), t30090, SITE(19449)); t30090; });
(void)({ const Value t30091 = TX(1789); set(c2_18943, NM(303), t30091, SITE(19450)); t30091; });
return undefined;
}
// shift 71799
Value f1928(Value f3_19037, Value c2_18981, double bob_19000) { 
(void)({ const Value t30217 = c2_18981; invoke(t30217, NM(35), SITE(19551), nullptr, uint32_t(0)); });
if (truthy(bob_19000)) {
(void)({ const Value t30218 = c2_18981; ({ const Value t30219[] = {Value(0.0), Value(bob_19000)}; invoke(t30218, NM(187), SITE(19552), t30219, uint32_t(2)); }); });
}
(void)call(f3_19037, undefined, nullptr, uint32_t(0));
(void)({ const Value t30220 = c2_18981; invoke(t30220, NM(40), SITE(19553), nullptr, uint32_t(0)); });
return undefined;
}
// paintMarks 71945
Value f1939(Value where_19084, Value q2_18987, bool big4_18992, Value name_18982, Value c2_18981, Value C7_18990) { 
if ((!truthy(get(q2_18987, NM(1215), SITE(19668))) || ((!big4_18992 && !equal(name_18982, TX(1792))) && !equal(name_18982, TX(1791))))) {
return undefined;
}
(void)({ const Value t30334 = c2_18981; invoke(t30334, NM(35), SITE(19669), nullptr, uint32_t(0)); });
(void)({ const Value t30335 = c2_18981; ({ const Value t30336[] = {(equal(where_19084, TX(74)) ? get(q2_18987, NM(129), SITE(19670)) : get(q2_18987, NM(140), SITE(19671)))}; invoke(t30335, NM(121), SITE(19672), t30336, uint32_t(1)); }); });
for (Walk t30337(get(q2_18987, NM(1215), SITE(19673))); t30337.next();) { const Value t30338 = listOf(t30337.now()); Value W9_19085 = element(t30338, 0.0); Value how_19086 = element(t30338, 1.0); Value p_19087 = element(t30338, 2.0); Value col_19088 = element(t30338, 3.0); Value T6_19089 = element(t30338, 4.0);
if (equal(W9_19085, where_19084)) {
{
if (equal(how_19086, TX(250))) {
{
(void)({ const Value t30339 = element(C7_18990, col_19088); set(c2_18981, NM(27), t30339, SITE(19674)); t30339; });
(void)({ const Value t30340 = c2_18981; ({ const Value t30341[] = {p_19087}; invoke(t30340, NM(204), SITE(19675), t30341, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30342 = element(C7_18990, col_19088); set(c2_18981, NM(289), t30342, SITE(19676)); t30342; });
(void)({ const Value t30343 = T6_19089; set(c2_18981, NM(290), t30343, SITE(19677)); t30343; });
(void)({ const Value t30344 = c2_18981; ({ const Value t30345[] = {p_19087}; invoke(t30344, NM(291), SITE(19678), t30345, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30346 = c2_18981; invoke(t30346, NM(40), SITE(19679), nullptr, uint32_t(0)); });
return undefined;
}
// halo 74617
Value f2001(Value K2_20085, double a2_20086) { Globals& G = *now_; 
const Value t32289 = K2_20085; needObject(t32289); Value c2_20087 = get(t32289, NM(186), SITE(20867)); Value css12_20088 = get(t32289, NM(555), SITE(20868)); Value L5_20089 = get(t32289, NM(207), SITE(20869)); Value yh_20090 = get(t32289, NM(856), SITE(20870)); Value f3_20091 = get(t32289, NM(116), SITE(20871)); Value sunX_20092 = get(t32289, NM(864), SITE(20872)); Value sunEl_20093 = get(t32289, NM(604), SITE(20873)); Value sky3_20094 = get(t32289, NM(602), SITE(20874)); Value w_20095 = get(t32289, NM(4), SITE(20875)); Value box11_20096 = get(t32289, NM(476), SITE(20876)); double on14_20097 = ({ double t32294 = ({ double t32292 = (a2_20086 * num(({ const Value t32290[] = {sunEl_20093, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32290, uint32_t(3)); }))); (t32292 * (1.0 - num(({ const Value t32291[] = {sunEl_20093, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32291, uint32_t(3)); })))); }); (t32294 * (1.0 - (0.4 * num(({ const Value t32293[] = {get(get(K2_20085, NM(501), SITE(20877)), NM(533), SITE(20878)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32293, uint32_t(3)); }))))); });
if ((on14_20097 < 0.02)) {
return undefined;
}
double Y_20098 = (num(yh_20090) - (num(f3_20091) * std::tan(Jmin(1.2, num(get(get(sky3_20094, NM(575), SITE(20879)), NM(605), SITE(20880))))))); double R6_20099 = ({ double t32295 = (num(f3_20091) * std::tan((22.0 * G.RAD5_2303))); (t32295 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20094, NM(575), SITE(20881)), NM(605), SITE(20882))))))); });
if (((({ Value t32296 = add(sunX_20092, Value((R6_20099 * 1.2))); less(t32296, get(box11_20096, NM(7), SITE(20883)), 0); }) || ({ double t32297 = (num(sunX_20092) - (R6_20099 * 1.2)); less(Value(t32297), add(get(box11_20096, NM(7), SITE(20884)), w_20095), 1); })) || less(Value((Y_20098 + (R6_20099 * 1.2))), get(box11_20096, NM(8), SITE(20885)), 0))) {
return undefined;
}
Value g_20100 = ({ const Value t32298 = c2_20087; ({ const Value t32299[] = {sunX_20092, Value(Y_20098), Value((R6_20099 * 0.62)), sunX_20092, Value(Y_20098), Value((R6_20099 * 1.3))}; invoke(t32298, NM(44), SITE(20886), t32299, uint32_t(6)); }); }); Value q2_20101 = ({ const Value t32300 = K2_20085; ({ const Value t32301[] = {({ const Value t32302 = L5_20089; ({ const Value t32303[] = {Value(0.0), Value(25.0)}; invoke(t32302, NM(602), SITE(20887), t32303, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32300, NM(556), SITE(20888), t32301, uint32_t(3)); }); });
for (Walk t32304(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32306 = K2_20085; ({ const Value t32307[] = {q2_20101, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32306, NM(556), SITE(20889), t32307, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20101, Value(0.24)}), listed({Value(0.68), q2_20101, Value(0.11)}), listed({Value(1.0), q2_20101, Value(0.0)})})); t32304.next();) { const Value t32305 = listOf(t32304.now()); Value u_20102 = element(t32305, 0.0); Value col_20103 = element(t32305, 1.0); Value v_20104 = element(t32305, 2.0);
(void)({ const Value t32308 = g_20100; ({ const Value t32309[] = {u_20102, ({ const Value t32310[] = {col_20103, Value((num(v_20104) * on14_20097))}; call(css12_20088, undefined, t32310, uint32_t(2)); })}; invoke(t32308, NM(45), SITE(20890), t32309, uint32_t(2)); }); });
}
(void)({ const Value t32311 = g_20100; set(c2_20087, NM(27), t32311, SITE(20891)); t32311; });
(void)({ const Value t32312 = c2_20087; invoke(t32312, NM(119), SITE(20892), nullptr, uint32_t(0)); });
(void)({ const Value t32313 = c2_20087; ({ const Value t32314[] = {sunX_20092, Value(Y_20098), Value((R6_20099 * 1.3)), Value(0.0), Value(G.TAU26_2302)}; invoke(t32313, NM(275), SITE(20893), t32314, uint32_t(5)); }); });
(void)({ const Value t32315 = c2_20087; ({ const Value t32316[] = {sunX_20092, Value(Y_20098), Value((R6_20099 * 0.62)), Value(G.TAU26_2302), Value(0.0), Value(true)}; invoke(t32315, NM(275), SITE(20894), t32316, uint32_t(6)); }); });
(void)({ const Value t32317 = c2_20087; invoke(t32317, NM(204), SITE(20895), nullptr, uint32_t(0)); });
return undefined;
}
// edge4 76585
Value f2029(Value shapes9_20349, Value mid6_20350) { 
Value best2_20351 = null;
for (Walk t32675(shapes9_20349); t32675.next();) { Value P15_20352 = t32675.now();
{
double top3_20353 = num(({ const Value t32676 = global(NM(14), SITE(21150)); ({ Arr* t32677 = array(1); spread(t32677, ({ const Value t32678 = P15_20352; ({ const Value t32679[] = {Value(function(w2030, "", 1, {}, 2))}; invoke(t32678, NM(16), SITE(21151), t32679, uint32_t(1)); }); })); const Value t32677r = invoke(t32676, NM(130), SITE(21152), t32677->a, uint32_t(t32677->n)); keep(t32677); t32677r; }); })); Value foot8_20354 = ({ const Value t32680 = P15_20352; ({ const Value t32681[] = {Value(function(w2031, "", 2, {}, 2))}; invoke(t32680, NM(132), SITE(21153), t32681, uint32_t(1)); }); });
if (truthy(({ const Value t32683 = best2_20351; !truthy(t32683) ? t32683 : Value(({ Value t32682 = element(foot8_20354, 0.0); less(t32682, element(element(best2_20351, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20351 = listed({foot8_20354, ({ const Value t32686 = ({ const Value t32684 = P15_20352; ({ const Value t32685[] = {Value(function(w2032, "", 1, {Value(top3_20353)}, 2))}; invoke(t32684, NM(70), SITE(21154), t32685, uint32_t(1)); }); }); ({ const Value t32687[] = {Value(function(w2033, "", 2, {}, 2))}; invoke(t32686, NM(132), SITE(21155), t32687, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32689 = best2_20351; !truthy(t32689) ? t32689 : Value((({ Value t32688 = element(element(best2_20351, 1.0), 1.0); (num(t32688) - num(element(element(best2_20351, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20351, 0.0), 0.0)) - num(mid6_20350))), element(element(best2_20351, 0.0), 1.0), Value((num(element(element(best2_20351, 1.0), 0.0)) - num(mid6_20350))), element(element(best2_20351, 1.0), 1.0)}) : null);
}
// Y0 78928
Value f2065(Value X_20579, Value PY_20547, Value world_20548, Value z_20552) { 
return ({ const Value t33483[] = {({ const Value t33484 = world_20548; ({ const Value t33485[] = {X_20579}; invoke(t33484, NM(42), SITE(21542), t33485, uint32_t(1)); }); }), z_20552}; call(PY_20547, undefined, t33483, uint32_t(2)); });
}
// function 78959
Value w2076(const Call& c) { (void)c;   const Value c2_20542 = c.fn->held_()[0];  Value p_20601 = c[0]; Value i_20602 = c[1]; 
return ({ const Value t33519 = c2_20542; const Value t33520 = element(t33519, (truthy(i_20602) ? TX(257) : TX(258))); ({ const Value t33521[] = {element(p_20601, 0.0), element(p_20601, 1.0)}; call(t33520, t33519, t33521, uint32_t(2)); }); });
}
// surface 79679
Value f2112(Value K2_20930, Value R6_20931) { Globals& G = *now_; 
const Value t33857 = K2_20930; needObject(t33857); Value c2_20932 = get(t33857, NM(186), SITE(21749)); Value PX_20933 = get(t33857, NM(592), SITE(21750)); Value PY_20934 = get(t33857, NM(593), SITE(21751)); Value world_20935 = get(t33857, NM(500), SITE(21752)); Value css12_20936 = get(t33857, NM(555), SITE(21753)); Value mixc18_20937 = get(t33857, NM(556), SITE(21754)); Value L5_20938 = get(t33857, NM(207), SITE(21755)); Value smear_20939 = get(t33857, NM(645), SITE(21756)); Value WHITE36_20940 = get(t33857, NM(1225), SITE(21757)); Value BLACK23_20941 = get(t33857, NM(1226), SITE(21758)); Value H7_20942 = get(world_20935, NM(42), SITE(21759)); Value X0_20943 = get(R6_20931, NM(498), SITE(21760)); Value X1_20944 = get(R6_20931, NM(499), SITE(21761)); Value calm2_20945 = ({ const Value t33858[] = {Value((1.0 - (num(smear_20939) / 2.4)))}; call(G.clamp11_2535, undefined, t33858, uint32_t(1)); }); double shown3_20946 = (1.0 - (0.75 * num(({ const Value t33859[] = {Value(((num(({ const Value t33860 = get(K2_20930, NM(613), SITE(21762)); truthy(t33860) ? t33860 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_2535, undefined, t33859, uint32_t(1)); })))); Value wet7_20947 = ({ const Value t33861[] = {({ const Value t33862 = get(get(K2_20930, NM(501), SITE(21763)), NM(754), SITE(21764)); truthy(t33862) ? t33862 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33861, uint32_t(1)); }); Value A3_20948 = ({ const Value t33863[] = {world_20935}; call(G.ageOf_1840, undefined, t33863, uint32_t(1)); }); Value near15_20949 = Value(function(w2113, "near15", 1, {world_20935}, 2)); Value far8_20950 = Value(function(w2114, "far8", 1, {world_20935}, 2)); Value all6_20952 = made(SHAPE(412), {Value(array()), Value(array())});
Value parts5_20953 = ({ const Value t33864 = A3_20948; ({ const Value t33865[] = {X0_20943, X1_20944}; invoke(t33864, NM(631), SITE(21765), t33865, uint32_t(2)); }); }); Value solid__20954 = ({ const Value t33866 = parts5_20953; ({ const Value t33867[] = {Value(function(w2116, "", 1, {}, 2))}; invoke(t33866, NM(70), SITE(21766), t33867, uint32_t(1)); }); });
for (Walk t33868(solid__20954); t33868.next();) { const Value t33869 = t33868.now(); needObject(t33869); Value a2_20962 = get(t33869, NM(60), SITE(21767)); Value b_20963 = get(t33869, NM(129), SITE(21768)); Value k_20964 = get(t33869, NM(152), SITE(21769));
if (({ Value t33873 = get(k_20964, NM(221), SITE(21770)); !equal(t33873, ({ Value t33871; t33871 = ({ const Value t33872 = get(G.R0_2543, NM(152), SITE(21771)); if (t33872.none()) goto L33870; get(t33872, NM(221), SITE(21772)); }); L33870: t33871; })); })) {
{
(void)({ const Value t33874 = c2_20932; invoke(t33874, NM(119), SITE(21773), nullptr, uint32_t(0)); });
(void)({ const Value t33875[] = {K2_20930, R6_20931, a2_20962, b_20963, Value(function(w2118, "", 1, {near15_20949, world_20935}, 2)), Value(function(w2119, "", 1, {far8_20950, world_20935}, 2))}; call(G.piece_2541, undefined, t33875, uint32_t(6)); });
(void)({ const Value t33877 = ({ const Value t33876[] = {f2115(get(k_20964, NM(168), SITE(21774)), K2_20930)}; call(css12_20936, undefined, t33876, uint32_t(1)); }); set(c2_20932, NM(27), t33877, SITE(21775)); t33877; });
(void)({ const Value t33878 = c2_20932; invoke(t33878, NM(204), SITE(21776), nullptr, uint32_t(0)); });
}
}
}
for (Walk t33879(({ const Value t33880 = world_20935; ({ const Value t33881[] = {X0_20943, X1_20944}; invoke(t33880, NM(688), SITE(21777), t33881, uint32_t(2)); }); })); t33879.next();) { Value t_20967 = t33879.now();
if (equal(get(t_20967, NM(93), SITE(21778)), TX(42))) {
(void)({ double t33882 = Jmax(num(X0_20943), num(get(t_20967, NM(60), SITE(21779)))); f2138(K2_20930, R6_20931, t_20967, t33882, Jmin(num(X1_20944), num(get(t_20967, NM(129), SITE(21780))))); });
}
}
if ((shown3_20946 > 0.05)) {
{

Value fade_20969 = construct(global(NM(679), SITE(21781)), nullptr, uint32_t(0));
for (Walk t33883(({ const Value t33884 = A3_20948; ({ const Value t33885[] = {X0_20943, X1_20944}; invoke(t33884, NM(1409), SITE(21782), t33885, uint32_t(2)); }); })); t33883.next();) { Value q2_20989 = t33883.now();
if (({ Value t33886 = get(q2_20989, NM(1410), SITE(21783)); equal(t33886, ({ 0.0; undefined; })); })) {
{
(void)f2122(listed({q2_20989}), q2_20989, c2_20932, K2_20930, R6_20931, PX_20933, css12_20936, shown3_20946, parts5_20953);
if (truthy(get(q2_20989, NM(750), SITE(21784)))) {
(void)({ const Value t33887 = get(all6_20952, NM(124), SITE(21785)); ({ const Value t33888[] = {listed({listed({get(q2_20989, NM(60), SITE(21786)), ({ const Value t33889 = q2_20989; ({ const Value t33890[] = {get(q2_20989, NM(60), SITE(21787))}; invoke(t33889, NM(1086), SITE(21788), t33890, uint32_t(1)); }); })}), listed({get(q2_20989, NM(129), SITE(21789)), ({ const Value t33891 = q2_20989; ({ const Value t33892[] = {get(q2_20989, NM(129), SITE(21790))}; invoke(t33891, NM(1086), SITE(21791), t33892, uint32_t(1)); }); })})})}; invoke(t33887, NM(2), SITE(21792), t33888, uint32_t(1)); }); });
}
}
} else {
{
Value k_20990 = get(q2_20989, NM(81), SITE(21793));
if (!truthy(({ const Value t33893 = fade_20969; ({ const Value t33894[] = {k_20990}; invoke(t33893, NM(84), SITE(21794), t33894, uint32_t(1)); }); }))) {
(void)({ const Value t33895 = fade_20969; ({ const Value t33896[] = {k_20990, Value(array())}; invoke(t33895, NM(76), SITE(21795), t33896, uint32_t(2)); }); });
}
(void)({ const Value t33899 = ({ const Value t33897 = fade_20969; ({ const Value t33898[] = {k_20990}; invoke(t33897, NM(75), SITE(21796), t33898, uint32_t(1)); }); }); ({ const Value t33900[] = {q2_20989}; invoke(t33899, NM(2), SITE(21797), t33900, uint32_t(1)); }); });
}
}
}
for (Walk t33901(({ const Value t33902 = fade_20969; invoke(t33902, NM(1411), SITE(21798), nullptr, uint32_t(0)); })); t33901.next();) { Value l_20991 = t33901.now();
(void)f2122(l_20991, element(l_20991, 0.0), c2_20932, K2_20930, R6_20931, PX_20933, css12_20936, shown3_20946, parts5_20953);
}
for (Walk t33903(solid__20954); t33903.next();) { const Value t33904 = t33903.now(); needObject(t33904); Value a2_20992 = get(t33904, NM(60), SITE(21799)); Value b_20993 = get(t33904, NM(129), SITE(21800)); Value k_20994 = get(t33904, NM(152), SITE(21801));
if ((equal(get(k_20994, NM(93), SITE(21802)), TX(46)) && less(b_20993, a2_20992, 1))) {
(void)f2136(K2_20930, R6_20931, a2_20992, b_20993, calm2_20945, near15_20949, far8_20950);
}
}
Value by3_20971 = construct(global(NM(679), SITE(21803)), nullptr, uint32_t(0)); Value lines7_20972 = construct(global(NM(679), SITE(21804)), nullptr, uint32_t(0)); Value open11_20973 = Value(array()); double sm_20974 = (num(smear_20939) * 0.35); Value thin4_20975 = ({ const Value t33905[] = {Value((1.0 - (num(smear_20939) / 7.0))), Value(0.25)}; call(G.clamp11_2535, undefined, t33905, uint32_t(2)); });
{ double j_20995 = std::floor(({ double t33907 = (num(X0_20943) - 80.0); (t33907 / G.CELL6_1813); }));
for (; less(Value(({ double t33908 = j_20995; (t33908 * G.CELL6_1813); })), X1_20944, 0); (j_20995 = (j_20995 + 1.0))) {
for (Walk t33909(({ const Value t33910 = A3_20948; ({ const Value t33911[] = {Value(j_20995)}; invoke(t33910, NM(1215), SITE(21805), t33911, uint32_t(1)); }); })); t33909.next();) { Value m3_20996 = t33909.now();
{
if ((({ Value t33912 = get(m3_20996, NM(129), SITE(21806)); less(t33912, Value((num(X0_20943) - 1.0)), 0); }) || ({ Value t33913 = get(m3_20996, NM(60), SITE(21807)); less(t33913, add(X1_20944, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t33915; t33915 = ({ const Value t33916 = get(m3_20996, NM(648), SITE(21808)); if (t33916.none()) goto L33914; get(t33916, NM(152), SITE(21809)); }); L33914: t33915; }), Value(0.0))) {
{
(void)({ const Value t33917 = open11_20973; ({ const Value t33918[] = {m3_20996}; invoke(t33917, NM(2), SITE(21810), t33918, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_20996, NM(174), SITE(21811)), TX(1956))) {
{
Value a2_20997 = (truthy(get(m3_20996, NM(732), SITE(21814))) ? calm2_20945 : (truthy(get(m3_20996, NM(111), SITE(21813))) ? ({ const Value t33919[] = {Value((1.15 - (num(smear_20939) / ((2.2 * num(get(m3_20996, NM(111), SITE(21812)))) + 0.8))))}; call(G.clamp11_2535, undefined, t33919, uint32_t(1)); }) : thin4_20975));
if (less(a2_20997, Value(0.06), 0)) {
continue;
}
Value k_20998 = f2120(get(m3_20996, NM(60), SITE(21815)), parts5_20953); Value key7_20999 = ({ Value t33923 = add(({ Value t33922 = add(get(k_20998, NM(221), SITE(21816)), TX(254)); add(t33922, ({ const Value t33920 = get(m3_20996, NM(116), SITE(21817)); ({ const Value t33921[] = {Value(function(w2124, "", 1, {}, 2))}; invoke(t33920, NM(16), SITE(21818), t33921, uint32_t(1)); }); })); }), TX(254)); add(t33923, Value(Jround((num(a2_20997) * 6.0)))); });
Value g_21000 = ({ const Value t33924 = by3_20971; ({ const Value t33925[] = {key7_20999}; invoke(t33924, NM(75), SITE(21819), t33925, uint32_t(1)); }); });
if (!truthy(g_21000)) {
(void)({ const Value t33926 = by3_20971; ({ const Value t33927[] = {key7_20999, (g_21000 = (equal(get(k_20998, NM(83), SITE(21825)), TX(42)) ? made(SHAPE(413), {(less(element(get(m3_20996, NM(116), SITE(21820)), 0.0), Value(1.0), 0) ? BLACK23_20941 : WHITE36_20940), Value(({ double t33928 = (num(a2_20997) * std::fabs((1.0 - num(element(get(m3_20996, NM(116), SITE(21821)), 0.0))))); (t33928 * (less(element(get(m3_20996, NM(116), SITE(21822)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(413), {f2115(({ const Value t33929 = get(k_20998, NM(168), SITE(21823)); ({ const Value t33930[] = {Value(function(w2125, "", 2, {m3_20996}, 2))}; invoke(t33929, NM(16), SITE(21824), t33930, uint32_t(1)); }); }), K2_20930), a2_20997, Value(array())})))}; invoke(t33926, NM(76), SITE(21826), t33927, uint32_t(2)); }); });
}
(void)({ const Value t33931 = get(g_21000, NM(117), SITE(21827)); ({ const Value t33932[] = {m3_20996}; invoke(t33931, NM(2), SITE(21828), t33932, uint32_t(1)); }); });
if (truthy(({ const bool t33933 = (less(get(m3_20996, NM(68), SITE(21829)), Value(0.5), 1) && !truthy(get(m3_20996, NM(282), SITE(21830)))); t33933 ? Value(t33933) : get(m3_20996, NM(282), SITE(21831)); }))) {
(void)({ const Value t33934 = get(all6_20952, NM(806), SITE(21832)); ({ const Value t33935[] = {m3_20996}; invoke(t33934, NM(2), SITE(21833), t33935, uint32_t(1)); }); });
}
}
} else {
{
Value a2_21004 = (truthy(get(m3_20996, NM(732), SITE(21834))) ? calm2_20945 : ({ const Value t33936[] = {Value((1.1 - (num(smear_20939) / 9.0)))}; call(G.clamp11_2535, undefined, t33936, uint32_t(1)); }));
if (less(a2_21004, Value(0.06), 0)) {
continue;
}
double px3_21005 = (({ Value t33937 = get(m3_20996, NM(4), SITE(21835)); (num(t33937) * num(get(K2_20930, NM(116), SITE(21836)))); }) / 32.0); double wide4_21006 = ({ double t33938 = (truthy(get(m3_20996, NM(732), SITE(21837))) ? 0.95 : 0.7); Jmax(t33938, (truthy(get(m3_20996, NM(732), SITE(21838))) ? px3_21005 : (px3_21005 * 0.32))); }); Value key7_21007 = ({ Value t33939 = add(add(add(Value(Jround((num(element(get(m3_20996, NM(116), SITE(21839)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_21006 * 4.0)))), TX(254)); add(t33939, Value(Jround((num(a2_21004) * 8.0)))); });
Value g_21008 = ({ const Value t33940 = lines7_20972; ({ const Value t33941[] = {key7_21007}; invoke(t33940, NM(75), SITE(21840), t33941, uint32_t(1)); }); });
if (!truthy(g_21008)) {
(void)({ const Value t33942 = lines7_20972; ({ const Value t33943[] = {key7_21007, (g_21008 = made(SHAPE(414), {element(get(m3_20996, NM(116), SITE(21841)), 0.0), Value(wide4_21006), Value((num(a2_21004) * Jmin(1.0, (truthy(get(m3_20996, NM(732), SITE(21842))) ? 1.0 : (0.45 + (px3_21005 * 0.32)))))), Value(array())}))}; invoke(t33942, NM(76), SITE(21843), t33943, uint32_t(2)); }); });
}
(void)({ const Value t33944 = get(g_21008, NM(117), SITE(21844)); ({ const Value t33945[] = {m3_20996}; invoke(t33944, NM(2), SITE(21845), t33945, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t33946(({ const Value t33947 = by3_20971; invoke(t33947, NM(1411), SITE(21846), nullptr, uint32_t(0)); })); t33946.next();) { Value g_21016 = t33946.now();
{
(void)({ const Value t33948 = c2_20932; invoke(t33948, NM(119), SITE(21847), nullptr, uint32_t(0)); });
for (Walk t33949(get(g_21016, NM(117), SITE(21848))); t33949.next();) { Value m3_21017 = t33949.now();
{
(void)f2126(m3_21017, sm_20974, c2_20932, PX_20933, PY_20934, H7_20942);
(void)({ const Value t33950 = c2_20932; invoke(t33950, NM(277), SITE(21849), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33952 = ({ const Value t33951[] = {get(g_21016, NM(186), SITE(21850)), Value((num(get(g_21016, NM(60), SITE(21851))) * shown3_20946))}; call(css12_20936, undefined, t33951, uint32_t(2)); }); set(c2_20932, NM(27), t33952, SITE(21852)); t33952; });
(void)({ const Value t33953 = c2_20932; invoke(t33953, NM(204), SITE(21853), nullptr, uint32_t(0)); });
if (less(wet7_20947, Value(0.2), 1)) {
{
(void)({ const Value t33954 = c2_20932; invoke(t33954, NM(119), SITE(21854), nullptr, uint32_t(0)); });
bool any2_21018 = false;
for (Walk t33955(get(g_21016, NM(117), SITE(21855))); t33955.next();) { Value m3_21019 = t33955.now();
if (truthy(get(m3_21019, NM(433), SITE(21856)))) {
{
(void)f2126(m3_21019, sm_20974, c2_20932, PX_20933, PY_20934, H7_20942);
(void)({ const Value t33956 = c2_20932; invoke(t33956, NM(277), SITE(21857), nullptr, uint32_t(0)); });
(void)(any2_21018 = true);
}
}
}
if (any2_21018) {
{
(void)({ const Value t33960 = ({ const Value t33957[] = {({ const Value t33958[] = {get(L5_20938, NM(579), SITE(21858)), WHITE36_20940, Value(0.1)}; call(mixc18_20937, undefined, t33958, uint32_t(3)); }), Value((({ double t33959 = (0.2 * num(wet7_20947)); (t33959 * num(get(g_21016, NM(60), SITE(21859)))); }) * shown3_20946))}; call(css12_20936, undefined, t33957, uint32_t(2)); }); set(c2_20932, NM(27), t33960, SITE(21860)); t33960; });
(void)({ const Value t33961 = c2_20932; invoke(t33961, NM(204), SITE(21861), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t33962 = lengthOf(open11_20973, SITE(21862)); !truthy(t33962) ? t33962 : Value(less(calm2_20945, Value(0.05), 1)); }))) {
{
double M7_21020 = (num(calm2_20945) * shown3_20946); Value hash3_21021 = get(K2_20930, NM(1412), SITE(21863)); Value day17_21022 = ({ const Value t33963[] = {({ const Value t33964 = get(get(K2_20930, NM(207), SITE(21864)), NM(585), SITE(21865)); truthy(t33964) ? t33964 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33963, uint32_t(1)); });
(void)({ const Value t33965 = c2_20932; invoke(t33965, NM(119), SITE(21866), nullptr, uint32_t(0)); });
(void)f2128(open11_20973, sm_20974, c2_20932, PX_20933, PY_20934, H7_20942);
(void)({ const Value t33967 = ({ const Value t33966[] = {BLACK23_20941, Value((0.16 * M7_21020))}; call(css12_20936, undefined, t33966, uint32_t(2)); }); set(c2_20932, NM(289), t33967, SITE(21867)); t33967; });
(void)({ const double t33968 = 3.2; set(c2_20932, NM(290), Value(t33968), SITE(21868)); t33968; });
(void)({ const Value t33969 = c2_20932; invoke(t33969, NM(291), SITE(21869), nullptr, uint32_t(0)); });
(void)({ const Value t33973 = ({ const Value t33970[] = {({ const Value t33971[] = {({ const Value t33972[] = {K2_20930, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2539, undefined, t33972, uint32_t(2)); }), BLACK23_20941, Value((0.25 - (0.1 * num(day17_21022))))}; call(mixc18_20937, undefined, t33971, uint32_t(3)); }), Value(M7_21020)}; call(css12_20936, undefined, t33970, uint32_t(2)); }); set(c2_20932, NM(27), t33973, SITE(21870)); t33973; });
(void)({ const Value t33974 = c2_20932; invoke(t33974, NM(204), SITE(21871), nullptr, uint32_t(0)); });
(void)({ const Value t33975 = c2_20932; invoke(t33975, NM(35), SITE(21872), nullptr, uint32_t(0)); });
(void)({ const Value t33976 = c2_20932; invoke(t33976, NM(121), SITE(21873), nullptr, uint32_t(0)); });
(void)({ const Value t33977 = c2_20932; invoke(t33977, NM(119), SITE(21874), nullptr, uint32_t(0)); });
for (Walk t33978(open11_20973); t33978.next();) { Value m3_21026 = t33978.now();
{
double y_21027 = ({ double t33982 = ({ double t33979 = (num(get(get(m3_21026, NM(648), SITE(21875)), NM(64), SITE(21876))) * 0.8); (t33979 * num(get(K2_20930, NM(116), SITE(21877)))); }); (t33982 / num(({ double t33981 = ({ double t33980 = G.OURS_289; (t33980 - num(get(get(m3_21026, NM(648), SITE(21878)), NM(7), SITE(21879)))); }); add(Value(t33981), get(K2_20930, NM(587), SITE(21880))); }))); });
(void)({ const Value t33983 = c2_20932; ({ const Value t33984[] = {Value(0.0), Value(y_21027)}; invoke(t33983, NM(187), SITE(21881), t33984, uint32_t(2)); }); });
(void)f2126(m3_21026, sm_20974, c2_20932, PX_20933, PY_20934, H7_20942);
(void)({ const Value t33985 = c2_20932; invoke(t33985, NM(277), SITE(21882), nullptr, uint32_t(0)); });
(void)({ const Value t33986 = c2_20932; ({ const Value t33987[] = {Value(0.0), Value((-y_21027))}; invoke(t33986, NM(187), SITE(21883), t33987, uint32_t(2)); }); });
}
}
Value k_21024 = f2120(get(element(open11_20973, 0.0), NM(60), SITE(21884)), parts5_20953);
(void)({ const Value t33991 = ({ const Value t33988[] = {f2115(({ const Value t33989 = get(k_21024, NM(168), SITE(21885)); ({ const Value t33990[] = {Value(function(w2129, "", 2, {K2_20930, world_20935, open11_20973, wet7_20947}, 2))}; invoke(t33989, NM(16), SITE(21886), t33990, uint32_t(1)); }); }), K2_20930), Value(M7_21020)}; call(css12_20936, undefined, t33988, uint32_t(2)); }); set(c2_20932, NM(27), t33991, SITE(21887)); t33991; });
(void)({ const Value t33992 = c2_20932; invoke(t33992, NM(204), SITE(21888), nullptr, uint32_t(0)); });
(void)({ const Value t33993 = c2_20932; invoke(t33993, NM(40), SITE(21889), nullptr, uint32_t(0)); });
(void)({ const Value t33994 = c2_20932; invoke(t33994, NM(119), SITE(21890), nullptr, uint32_t(0)); });
for (Walk t33995(open11_20973); t33995.next();) { Value m3_21030 = t33995.now();
if (!truthy(get(get(m3_21030, NM(648), SITE(21891)), NM(452), SITE(21892)))) {
{ Box* i_21031 = box(Value(0.0));
for (bool t33996 = false;; t33996 = true) { if (t33996) { i_21031 = box(i_21031->v); (i_21031->v = Value((num(i_21031->v) + 1.0)));
 } if (!less(i_21031->v, Value(9.0), 0)) break;
{
double a2_21033 = (num(f2130(0.0, hash3_21021, m3_21030, i_21031)) * 6.283); Value X_21034 = ({ Value t33998 = get(get(m3_21030, NM(648), SITE(21893)), NM(103), SITE(21894)); add(t33998, Value(({ double t33997 = (std::cos(a2_21033) * num(get(get(m3_21030, NM(648), SITE(21895)), NM(85), SITE(21896)))); (t33997 * (1.0 + (0.5 * num(f2130(1.0, hash3_21021, m3_21030, i_21031))))); }))); }); double z_21035 = ({ double t34001 = ({ double t33999 = G.OURS_289; (t33999 - num(get(get(m3_21030, NM(648), SITE(21897)), NM(7), SITE(21898)))); }); (t34001 + ({ double t34000 = (std::sin(a2_21033) * num(get(get(m3_21030, NM(648), SITE(21899)), NM(4), SITE(21900)))); (t34000 * (1.0 + (0.5 * num(f2130(1.0, hash3_21021, m3_21030, i_21031))))); })); });
(void)({ const Value t34002 = c2_20932; ({ const Value t34003[] = {({ const Value t34004[] = {X_21034, Value(z_21035)}; call(PX_20933, undefined, t34004, uint32_t(2)); }), ({ const Value t34005[] = {({ const Value t34006[] = {X_21034}; call(H7_20942, undefined, t34006, uint32_t(1)); }), Value(z_21035)}; call(PY_20934, undefined, t34005, uint32_t(2)); }), add(Value(0.7), f2130(2.0, hash3_21021, m3_21030, i_21031)), Value((0.7 + (0.5 * num(f2130(3.0, hash3_21021, m3_21030, i_21031)))))}; invoke(t34002, NM(120), SITE(21901), t34003, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34008 = ({ const Value t34007[] = {BLACK23_20941, Value((0.45 * M7_21020))}; call(css12_20936, undefined, t34007, uint32_t(2)); }); set(c2_20932, NM(27), t34008, SITE(21902)); t34008; });
(void)({ const Value t34009 = c2_20932; invoke(t34009, NM(204), SITE(21903), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34011 = less(calm2_20945, Value(0.12), 1); !t34011 ? Value(t34011) : ({ const Value t34010 = lengthOf(get(all6_20952, NM(124), SITE(21904)), SITE(21905)); truthy(t34010) ? t34010 : lengthOf(get(all6_20952, NM(806), SITE(21906)), SITE(21907)); }); }))) {
{
(void)({ const Value t34012 = c2_20932; invoke(t34012, NM(119), SITE(21908), nullptr, uint32_t(0)); });
for (Walk t34013(get(all6_20952, NM(124), SITE(21909))); t34013.next();) { Value p_21037 = t34013.now();
for (Walk t34014(({ const Value t34017 = p_21037; invoke(t34017, NM(71), SITE(21910), nullptr, uint32_t(0)); })); t34014.next();) { const Value t34015 = listOf(t34014.now()); Value i_21038 = element(t34015, 0.0); const Value t34016 = listOf(element(t34015, 1.0)); Value X_21039 = element(t34016, 0.0); Value o_21040 = element(t34016, 1.0);
(void)({ const Value t34018 = c2_20932; const Value t34019 = element(t34018, (truthy(i_21038) ? TX(257) : TX(258))); ({ const Value t34020[] = {({ const Value t34021[] = {X_21039, add(Value(G.OURS_289), o_21040)}; call(PX_20933, undefined, t34021, uint32_t(2)); }), f2117(X_21039, o_21040, PY_20934, H7_20942)}; call(t34019, t34018, t34020, uint32_t(2)); }); });
}
}
for (Walk t34022(get(all6_20952, NM(806), SITE(21911))); t34022.next();) { Value m3_21041 = t34022.now();
{
(void)f2126(m3_21041, sm_20974, c2_20932, PX_20933, PY_20934, H7_20942);
(void)({ const Value t34023 = c2_20932; invoke(t34023, NM(277), SITE(21912), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34025 = ({ const Value t34024[] = {BLACK23_20941, Value(((0.3 * num(calm2_20945)) * shown3_20946))}; call(css12_20936, undefined, t34024, uint32_t(2)); }); set(c2_20932, NM(289), t34025, SITE(21913)); t34025; });
(void)({ const double t34026 = 0.8; set(c2_20932, NM(290), Value(t34026), SITE(21914)); t34026; });
(void)({ const Value t34027 = c2_20932; invoke(t34027, NM(291), SITE(21915), nullptr, uint32_t(0)); });
}
}
for (Walk t34028(({ const Value t34029 = lines7_20972; invoke(t34029, NM(1411), SITE(21916), nullptr, uint32_t(0)); })); t34028.next();) { Value g_21042 = t34028.now();
{
(void)({ const Value t34030 = c2_20932; invoke(t34030, NM(119), SITE(21917), nullptr, uint32_t(0)); });
for (Walk t34031(get(g_21042, NM(117), SITE(21918))); t34031.next();) { Value m3_21043 = t34031.now();
(void)f2126(m3_21043, MISSING, c2_20932, PX_20933, PY_20934, H7_20942);
}
(void)({ const Value t34035 = ({ const Value t34032[] = {(less(get(g_21042, NM(116), SITE(21921)), Value(1.0), 1) ? ({ const Value t34033[] = {get(L5_20938, NM(49), SITE(21919)), WHITE36_20940, Value((0.4 * num(get(L5_20938, NM(576), SITE(21920)))))}; call(mixc18_20937, undefined, t34033, uint32_t(3)); }) : BLACK23_20941), Value((({ double t34034 = (std::fabs((1.0 - num(get(g_21042, NM(116), SITE(21922))))) * 0.85); (t34034 * num(get(g_21042, NM(60), SITE(21923)))); }) * shown3_20946))}; call(css12_20936, undefined, t34032, uint32_t(2)); }); set(c2_20932, NM(289), t34035, SITE(21924)); t34035; });
(void)({ const Value t34036 = get(g_21042, NM(4), SITE(21925)); set(c2_20932, NM(290), t34036, SITE(21926)); t34036; });
(void)({ const Value t34037 = c2_20932; invoke(t34037, NM(291), SITE(21927), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_20931, NM(503), SITE(21928))) || less(calm2_20945, Value(2.0), 0))) {
for (Walk t34038(solid__20954); t34038.next();) { const Value t34039 = t34038.now(); needObject(t34039); Value a2_21044 = get(t34039, NM(60), SITE(21929)); Value b_21045 = get(t34039, NM(129), SITE(21930)); Value k_21046 = get(t34039, NM(152), SITE(21931));
{
Value Q6_21047 = ({ const Value t34040 = world_20935; ({ const Value t34041[] = {Value((num(add(a2_21044, b_21045)) / 2.0))}; invoke(t34040, NM(497), SITE(21932), t34041, uint32_t(1)); }); }); double n3_21048 = std::floor(num(add(get(Q6_21047, NM(126), SITE(21933)), Value(0.02)))); double m3_21049 = std::floor(num(add(get(Q6_21047, NM(302), SITE(21934)), Value(0.02)))); bool pale2_21050 = (equal(get(k_21046, NM(83), SITE(21935)), TX(46)) || equal(get(k_21046, NM(83), SITE(21936)), TX(1957)));
if (less(get(k_21046, NM(150), SITE(21937)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34042 = c2_20932; invoke(t34042, NM(119), SITE(21938), nullptr, uint32_t(0)); });
{ double l_21054 = 0.0;
for (; (l_21054 < (n3_21048 + m3_21049)); (l_21054 = (l_21054 + 1.0))) {
for (Walk t34044(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34044.next();) { Value e_21055 = t34044.now();
{
Value z_21056 = f2131(l_21054, n3_21048, world_20935);
(void)({ const Value t34045[] = {K2_20930, R6_20931, a2_21044, b_21045, Value(function(w2134, "", 1, {z_21056, e_21055}, 2)), Value(function(w2135, "", 1, {z_21056, e_21055}, 2))}; call(G.piece_2541, undefined, t34045, uint32_t(6)); });
}
}
} }
(void)({ const Value t34047 = ({ const Value t34046[] = {(pale2_21050 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_20941), Value((((pale2_21050 ? 0.11 : 0.085) * num(get(k_21046, NM(150), SITE(21939)))) * shown3_20946))}; call(css12_20936, undefined, t34046, uint32_t(2)); }); set(c2_20932, NM(27), t34047, SITE(21940)); t34047; });
(void)({ const Value t34048 = c2_20932; invoke(t34048, NM(204), SITE(21941), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 79992
Value w2164(const Call& c) { (void)c;   const Value loose3_21185 = c.fn->held_()[0]; const Value S44_21168 = c.fn->held_()[1];  Value q2_21260 = c[0]; 
return Value((less(get(q2_21260, NM(452), SITE(22190)), Value(0.3), 1) && !truthy(f2160(q2_21260, S44_21168))));
}
// function 80027
Value w2185(const Call& c) { (void)c;   const Value blind_21190 = c.fn->held_()[0];  Value q2_21293 = c[0]; Value i_21294 = c[1]; 
return Value(((f2182(q2_21293) && !f2180(q2_21293)) && !truthy(element(blind_21190, i_21294))));
}
// low9 82892
Value f2290(Value i_22540, Value k2_22541, Box* PX_22058, Box* X0_22158, double dX_22157, Value zc_22529, Value way4_22523, double m3_22530, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Value world_22024, Value P15_22161, Value V5_22162, Box* yh_22055, Box* H0_22052) { 
return listed({({ Value t37766 = f2571(add(X0_22158->v, Value((num(i_22540) * dX_22157))), zc_22529, carX_22053, s2_22045, f3_22043, dz_22035); add(t37766, Value(({ double t37765 = ((num(way4_22523) * m3_22530) * num(k2_22541)); (t37765 * f2288(i_22540, way4_22523, X0_22158, dX_22157, world_22024, P15_22161, V5_22162)); }))); }), Value(f2572(Value(f2287(i_22540, P15_22161, V5_22162)), zc_22529, yh_22055, H0_22052, f3_22043, dz_22035))});
}
// function 82910
Value w2292(const Call& c) { (void)c;   const double lit8_22527 = num(c.fn->held_()[0]);  Value v2_22560 = c[0]; 
return Value((num(v2_22560) * lit8_22527));
}
// dim15 84925
Value f2448(Value q2_23801, Box* tone3_22123, Value z_23795, Box* L5_22080, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
return ({ const Value t40933 = q2_23801; !truthy(t40933) ? t40933 : ({ const Value t40928[] = {({ const Value t40929[] = {f2592(z_23795, ({ const Value t40930 = L5_22080->v; ({ const Value t40931[] = {({ const Value t40932[] = {q2_23801}; call(G.hex5_2553, undefined, t40932, uint32_t(1)); })}; invoke(t40930, NM(193), SITE(25942), t40931, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25943)), Value((0.3 * num(get(L5_22080->v, NM(65), SITE(25944)))))}; call(G.mixc3_2555, undefined, t40929, uint32_t(3)); })}; call(G.css2_2554, undefined, t40928, uint32_t(1)); }); });
}
// stones 85379
Value f2476(Value g_23974, Value zf_23975, Box* X0_22158, Box* X1_22159, Box* f3_22043, Box* dz_22035, Box* smear_22124, Box* PX_22058, Box* PY_22059, Value world_22024, Box* c2_22022, Box* along4_22254, Box* L5_22080, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double a2_23976 = ({ Value t41368 = get(g_23974, NM(60), SITE(26200)); Jmax(num(t41368), (num(X0_22158->v) - 6.0)); }); double b_23977 = ({ Value t41369 = get(g_23974, NM(129), SITE(26201)); Jmin(num(t41369), num(add(X1_22159->v, Value(6.0)))); });
if ((b_23977 <= a2_23976)) {
return undefined;
}
double m3_23978 = (num(f3_22043->v) / num(add(({ const Value t41370[] = {Value(((a2_23976 + b_23977) / 2.0))}; call(zf_23975, undefined, t41370, uint32_t(1)); }), dz_22035->v))); double fade2_23979 = (1.0 - (0.7 * num(({ const Value t41371[] = {Value(((num(smear_22124->v) * m3_23978) / 16.0))}; call(G.clamp4_264, undefined, t41371, uint32_t(1)); })))); bool wall6_23980 = equal(get(g_23974, NM(83), SITE(26202)), Value(1.0));
(void)({ const Value t41372 = c2_22022->v; invoke(t41372, NM(119), SITE(26203), nullptr, uint32_t(0)); });
if (wall6_23980) {
{
Value XS_23985 = f2458(Value(a2_23976), Value(b_23977), Value(3.0));
(void)({ const Value t41373 = XS_23985; ({ const Value t41374[] = {Value(function(w2479, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), zf_23975, Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), g_23974, Value(m3_23978)}, 2))}; invoke(t41373, NM(21), SITE(26204), t41374, uint32_t(1)); }); });
{ double i_23990 = (num(lengthOf(XS_23985, SITE(26205))) - 1.0);
for (; (i_23990 >= 0.0); (i_23990 = (i_23990 - 1.0))) {
(void)({ const Value t41376 = c2_22022->v; ({ Arr* t41377 = array(1); spread(t41377, f2477(element(XS_23985, i_23990), PX_22058, zf_23975, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); const Value t41377r = invoke(t41376, NM(276), SITE(26206), t41377->a, uint32_t(t41377->n)); keep(t41377); t41377r; }); });
} }
(void)({ const Value t41378 = c2_22022->v; invoke(t41378, NM(277), SITE(26207), nullptr, uint32_t(0)); });
}
} else {
{ double X_23991 = (std::ceil(((a2_23976 + 0.9) / 5.0)) * 5.0);
for (; (X_23991 < (b_23977 - 0.9)); (void)(X_23991 = (X_23991 + 5.0))) {
{
const Value t41380 = listOf(f2477(Value(X_23991), PX_22058, zf_23975, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); Value x_23992 = element(t41380, 0.0); Value y_23993 = element(t41380, 1.0); double W9_23994 = ((1.7 * m3_23978) + ((num(smear_22124->v) * m3_23978) * 0.5));
(void)({ const Value t41381 = c2_22022->v; ({ const Value t41382[] = {x_23992, Value((num(y_23993) - (0.55 * m3_23978))), Value(W9_23994), Value(((0.55 * m3_23978) + 1.0))}; invoke(t41381, NM(120), SITE(26208), t41382, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41387 = c2_22022->v; ({ const Value t41386 = ({ const Value t41383[] = {({ const Value t41384 = L5_22080->v; ({ const Value t41385[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41384, NM(193), SITE(26209), t41385, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t41383, uint32_t(1)); }); set(t41387, NM(27), t41386, SITE(26210)); t41386; }); });
(void)({ const Value t41388 = c2_22022->v; invoke(t41388, NM(204), SITE(26211), nullptr, uint32_t(0)); });
(void)({ Value t41394 = c2_22022->v; ({ const Value t41393 = ({ const Value t41389[] = {({ const Value t41390[] = {({ const Value t41391 = L5_22080->v; ({ const Value t41392[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41391, NM(193), SITE(26212), t41392, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.42)}; call(G.mixc3_2555, undefined, t41390, uint32_t(3)); }), Value(0.6)}; call(G.css2_2554, undefined, t41389, uint32_t(2)); }); set(t41394, NM(289), t41393, SITE(26213)); t41393; }); });
(void)({ const double t41395 = 0.9; set(c2_22022->v, NM(290), Value(t41395), SITE(26214)); t41395; });
(void)({ const Value t41396 = c2_22022->v; invoke(t41396, NM(291), SITE(26215), nullptr, uint32_t(0)); });
if ((wall6_23980 && (fade2_23979 > 0.35))) {
{
(void)({ const Value t41397 = c2_22022->v; invoke(t41397, NM(119), SITE(26216), nullptr, uint32_t(0)); });
{ double X_23995 = (std::ceil((a2_23976 / 1.1)) * 1.1);
for (; (X_23995 < b_23977); (void)(X_23995 = (X_23995 + 1.1))) {
{
double j_23996 = Jround((X_23995 / 1.1)); const Value t41399 = listOf(f2477(Value(X_23995), PX_22058, zf_23975, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); Value x_23997 = element(t41399, 0.0); Value y_23998 = element(t41399, 1.0); double h5_23999 = (f2478(Value(X_23995), g_23974, m3_23978) / 0.78); double u_24000 = (truthy(double(i32(j_23996) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41400 = c2_22022->v; ({ const Value t41401[] = {x_23997, Value((num(y_23998) - (u_24000 * h5_23999)))}; invoke(t41400, NM(326), SITE(26217), t41401, uint32_t(2)); }); });
(void)({ const Value t41402 = c2_22022->v; ({ const Value t41403[] = {x_23997, Value((num(y_23998) - (Jmin(0.78, (u_24000 + 0.38)) * h5_23999)))}; invoke(t41402, NM(276), SITE(26218), t41403, uint32_t(2)); }); });
}
} }
(void)({ const Value t41404 = f2458(Value(a2_23976), Value(b_23977), Value(3.0)); ({ const Value t41405[] = {Value(function(w2480, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), zf_23975, Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), g_23974, Value(m3_23978)}, 2))}; invoke(t41404, NM(21), SITE(26219), t41405, uint32_t(1)); }); });
(void)({ Value t41410 = c2_22022->v; ({ const Value t41409 = ({ const Value t41406[] = {({ const Value t41407 = L5_22080->v; ({ const Value t41408[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41407, NM(193), SITE(26220), t41408, uint32_t(1)); }); }), Value((0.8 * fade2_23979))}; call(G.css2_2554, undefined, t41406, uint32_t(2)); }); set(t41410, NM(289), t41409, SITE(26221)); t41409; }); });
(void)({ const double t41411 = 0.7; set(c2_22022->v, NM(290), Value(t41411), SITE(26222)); t41411; });
(void)({ const Value t41412 = c2_22022->v; invoke(t41412, NM(291), SITE(26223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 99661
Value w3034(const Call& c) { (void)c;   const Value c2_27423 = c.fn->held_()[0]; const Value PX_27427 = c.fn->held_()[1]; const Value PY_27428 = c.fn->held_()[2]; const Value world_27429 = c.fn->held_()[3];  const Value t48647 = listOf(c[0]); Value X_27470 = element(t48647, 0.0); Value z_27471 = element(t48647, 1.0); Value i_27472 = c[1]; 
return ({ const Value t48648 = c2_27423; const Value t48649 = element(t48648, (truthy(i_27472) ? TX(257) : TX(258))); ({ const Value t48650[] = {({ const Value t48651[] = {X_27470, z_27471}; call(PX_27427, undefined, t48651, uint32_t(2)); }), f3032(X_27470, z_27471, PY_27428, world_27429)}; call(t48649, t48648, t48650, uint32_t(2)); }); });
}
// function 99875
Value w3036(const Call& c) { (void)c;   const Value K2_27483 = c.fn->held_()[0]; const Value z_27485 = c.fn->held_()[1];  Value q2_27498 = c[0]; 
return ({ const Value t48679 = K2_27483; ({ const Value t48680[] = {({ const Value t48681 = K2_27483; ({ const Value t48682[] = {({ const Value t48683 = K2_27483; ({ const Value t48684[] = {z_27485, ({ const Value t48685 = get(K2_27483, NM(207), SITE(30742)); ({ const Value t48686[] = {q2_27498}; invoke(t48685, NM(193), SITE(30743), t48686, uint32_t(1)); }); })}; invoke(t48683, NM(372), SITE(30744), t48684, uint32_t(2)); }); }), get(get(K2_27483, NM(207), SITE(30745)), NM(104), SITE(30746)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27483, NM(207), SITE(30747)), NM(576), SITE(30748)))))))}; invoke(t48681, NM(556), SITE(30749), t48682, uint32_t(3)); }); })}; invoke(t48679, NM(555), SITE(30750), t48680, uint32_t(1)); }); });
}
// function 101407
Value w3120(const Call& c) { (void)c;     Value q2_28142 = c[0]; 
return ({ const Value t49962 = get(q2_28142, NM(1682), SITE(31514)); truthy(t49962) ? t49962 : Value(0.0); });
}
// function 103568
Value w3176(const Call& c) { (void)c;      
return null;
}
// citystreet 103908
Value f3203(Value K2_28921) { Globals& G = *now_; 
const Value t51761 = K2_28921; needObject(t51761); Value world_28922 = get(t51761, NM(500), SITE(32470)); Value right2_28923 = get(t51761, NM(595), SITE(32471)); Value box11_28924 = get(t51761, NM(476), SITE(32472)); Value PX_28925 = get(t51761, NM(592), SITE(32473)); Value PY_28926 = get(t51761, NM(593), SITE(32474)); Value f3_28927 = get(t51761, NM(116), SITE(32475)); Value dz_28928 = get(t51761, NM(587), SITE(32476)); Value s2_28929 = get(t51761, NM(103), SITE(32477)); Value around2_28930 = get(t51761, NM(450), SITE(32478)); Value clearOf_28931 = get(t51761, NM(598), SITE(32479)); Value c2_28932 = get(t51761, NM(186), SITE(32480)); double z_28933 = 62.0; double m3_28934 = (num(f3_28927) / num(add(Value(z_28933), dz_28928))); double G22_28935 = 24.0; double a2_28936 = (std::floor(((num(s2_28929) - ((({ Value t51763 = ({ const Value t51762[] = {s2_28929, Value(z_28933)}; call(PX_28925, undefined, t51762, uint32_t(2)); }); (num(t51763) - num(get(box11_28924, NM(7), SITE(32481)))); }) + 40.0) / m3_28934)) / G22_28935)) - 1.0); double b_28937 = std::ceil((num(add(s2_28929, Value((((num(right2_28923) - num(({ const Value t51764[] = {s2_28929, Value(z_28933)}; call(PX_28925, undefined, t51764, uint32_t(2)); }))) + 40.0) / m3_28934)))) / G22_28935)); Value mat5_28938 = ({ const Value t51765[] = {K2_28921}; call(G.near6_3171, undefined, t51765, uint32_t(1)); }); Value ink2_28939 = ({ const Value t51766 = K2_28921; ({ const Value t51767[] = {get(K2_28921, NM(49), SITE(32482)), Value(0.6)}; invoke(t51766, NM(555), SITE(32483), t51767, uint32_t(2)); }); }); Value wide4_28940 = made(SHAPE(533), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51768 = 0.9; set(c2_28932, NM(290), Value(t51768), SITE(32484)); t51768; });
{ Box* i_28942 = box(Value(a2_28936));
for (bool t51769 = false;; t51769 = true) { if (t51769) { i_28942 = box(i_28942->v); (i_28942->v = Value((num(i_28942->v) + 1.0)));
 } if (!less(i_28942->v, Value(b_28937), 2)) break;
{
double X_28943 = (num(i_28942->v) * G22_28935); Value r4_28944 = Value(function(w3204, "r4", 1, {world_28922, Value(reinterpret_cast<uint64_t>(i_28942), 0)}, 2)); Value t2_28945 = ({ const Value t51770[] = {K2_28921, Value(X_28943), Value((X_28943 + 18.0))}; call(G.homeAt_1029, undefined, t51770, uint32_t(3)); });
if (truthy(({ const bool t51774 = ((!truthy(t2_28945) || less(f3204(Value(0.0), world_28922, i_28942), Value(0.97), 1)) || !truthy(({ const Value t51771[] = {Value((X_28943 + 11.0)), Value(27.0)}; call(clearOf_28931, undefined, t51771, uint32_t(2)); }))); t51774 ? Value(t51774) : ({ const Value t51772 = around2_28930; ({ const Value t51773[] = {Value(function(w3205, "", 1, {Value(X_28943), wide4_28940}, 2))}; invoke(t51772, NM(73), SITE(32485), t51773, uint32_t(1)); }); }); }))) {
continue;
}
Value x_28946 = ({ const Value t51775[] = {Value(X_28943), Value(z_28933)}; call(PX_28925, undefined, t51775, uint32_t(2)); }); Value y_28947 = add(({ const Value t51776[] = {({ const Value t51777 = world_28922; ({ const Value t51778[] = {Value((X_28943 + 11.0))}; invoke(t51777, NM(42), SITE(32486), t51778, uint32_t(1)); }); }), Value(z_28933)}; call(PY_28926, undefined, t51776, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51779[] = {K2_28921, glue({TX(2211), i_28942->v}), x_28946, y_28947, Value(m3_28934), listed({Value((-6.0)), Value(130.0), Value((G22_28935 + 22.0)), Value(2.0)}), Value(function(w3206, "", 2, {r4_28944, Value(reinterpret_cast<uint64_t>(i_28942), 0), Value(G22_28935), Value(X_28943)}, 2)), Value(function(w3207, "", 1, {x_28946, y_28947, Value(m3_28934), ink2_28939}, 2))}; call(G.kept8_2610, undefined, t51779, uint32_t(8)); });
}
} }
Value t_28941 = ({ const Value t51780 = around2_28930; ({ const Value t51781[] = {Value(function(w3208, "", 1, {s2_28929}, 2))}; invoke(t51780, NM(208), SITE(32487), t51781, uint32_t(1)); }); });
if (truthy(t_28941)) {
(void)f3197(K2_28921, t_28941);
}
return undefined;
}
// function 111202
Value w3291(const Call& c) { (void)c;   const Value f3_29781 = c.fn->held_()[0];  Value c2_29782 = c[0]; Value dim15_29783 = c[1]; Value x02_29784 = c[2]; Value q2_29785 = c[3]; 
(void)({ const Value t53456 = c2_29782; ({ const Value t53457[] = {Value((-num(x02_29784))), Value(0.0)}; invoke(t53456, NM(187), SITE(33471), t53457, uint32_t(2)); }); });
(void)({ const Value t53458[] = {c2_29782, dim15_29783, Value(function(w3292, "", 2, {dim15_29783, c2_29782}, 2)), q2_29785}; call(f3_29781, undefined, t53458, uint32_t(4)); });
return undefined;
}
// locksFor 114995
Value f3370(Value t_30502, Value kind3_30503) { Globals& G = *now_; 
Value l_30504 = Value(array()); Value n3_30505 = ({ const Value t55170 = get(t_30502, NM(91), SITE(34317)); truthy(t55170) ? t55170 : TX(2); });
if (equal(kind3_30503, TX(273))) {
{
(void)({ const Value t55171 = l_30504; ({ const Value t55172[] = {({ const Value t55173[] = {add(TX(199), Value(Jround(num(get(t_30502, NM(103), SITE(34318)))))), ({ const Value t55174[] = {Value((({ Value t55175 = get(t_30502, NM(103), SITE(34319)); (num(t55175) - (3.0 * G.ROOM9_3580)); }) + 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55174, uint32_t(2)); }), Value(1.0), TX(273), n3_30505}; call(G.lock_3587, undefined, t55173, uint32_t(5)); }), ({ const Value t55176[] = {add(TX(2287), Value(Jround(num(get(t_30502, NM(103), SITE(34320)))))), ({ const Value t55177[] = {Value((({ Value t55178 = get(t_30502, NM(101), SITE(34321)); (num(t55178) - G.ROOM9_3580); }) - 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55177, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30505}; call(G.lock_3587, undefined, t55176, uint32_t(5)); })}; invoke(t55171, NM(2), SITE(34322), t55172, uint32_t(2)); }); });
return l_30504;
}
}
Value H7_30506 = get(t_30502, NM(102), SITE(34323));
(void)({ const Value t55179 = l_30504; ({ const Value t55180[] = {({ const Value t55181[] = {add(TX(246), Value(Jround(num(get(t_30502, NM(103), SITE(34324)))))), ({ const Value t55182[] = {add(get(t_30502, NM(103), SITE(34325)), Value(12.0)), Value(4.0)}; call(G.row4_3586, undefined, t55182, uint32_t(2)); }), Value(1.0), TX(1966), n3_30505, made(SHAPE(541), {element(H7_30506, 0.0)})}; call(G.lock_3587, undefined, t55181, uint32_t(6)); })}; invoke(t55179, NM(2), SITE(34326), t55180, uint32_t(1)); }); });
{ double i_30507 = 1.0;
for (; ({ double t55184 = i_30507; less(Value(t55184), lengthOf(H7_30506, SITE(34327)), 0); }); (i_30507 = (i_30507 + 1.0))) {
if (({ bool t55185 = equal(get(element(H7_30506, (i_30507 - 1.0)), NM(83), SITE(34328)), TX(1992)); !(t55185 == equal(get(element(H7_30506, i_30507), NM(83), SITE(34329)), TX(1992))); })) {
{
double m3_30508 = (num(({ Value t55186 = get(element(H7_30506, (i_30507 - 1.0)), NM(129), SITE(34330)); add(t55186, get(element(H7_30506, i_30507), NM(60), SITE(34331))); })) / 2.0);
(void)({ const Value t55187 = l_30504; ({ const Value t55188[] = {({ const Value t55189[] = {add(TX(2288), Value(Jround(m3_30508))), ({ const Value t55190[] = {Value((m3_30508 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3586, undefined, t55190, uint32_t(3)); }), Value(0.0), TX(1821), n3_30505, made(SHAPE(542), {element(H7_30506, i_30507), element(H7_30506, (i_30507 - 1.0))})}; call(G.lock_3587, undefined, t55189, uint32_t(6)); })}; invoke(t55187, NM(2), SITE(34332), t55188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55191 = l_30504; ({ const Value t55192[] = {({ const Value t55193[] = {add(TX(17), Value(Jround(num(get(t_30502, NM(103), SITE(34333)))))), ({ const Value t55194[] = {Value(({ double t55195 = (num(get(t_30502, NM(101), SITE(34334))) - 12.0); (t55195 - G.CHAMBER_3583); })), Value(4.0)}; call(G.row4_3586, undefined, t55194, uint32_t(2)); }), Value((-1.0)), TX(1966), n3_30505, made(SHAPE(541), {({ const Value t55196 = H7_30506; ({ const Value t55197[] = {Value((-1.0))}; invoke(t55196, NM(81), SITE(34335), t55197, uint32_t(1)); }); })})}; call(G.lock_3587, undefined, t55193, uint32_t(6)); })}; invoke(t55191, NM(2), SITE(34336), t55192, uint32_t(1)); }); });
return l_30504;
}
// flyers 116674
Value f3410(Value K2_30781, Value Q6_30782, double z_30783) { Globals& G = *now_; 
const Value t55811 = K2_30781; needObject(t55811); Value c2_30784 = get(t55811, NM(186), SITE(34808)); Value time_30785 = get(t55811, NM(502), SITE(34809)); double m3_30786 = ({ Value t55812 = get(K2_30781, NM(116), SITE(34810)); (num(t55812) / num(add(Value(z_30783), get(K2_30781, NM(587), SITE(34811))))); });
{ double k_30787 = 0.0;
for (; (k_30787 < 2.0); (k_30787 = (k_30787 + 1.0))) {
{
double v_30788 = ((truthy(k_30787) ? (-1.0) : 1.0) * 6.5); double G_2_30789 = 240.0; double x02_30790 = ({ Value t55817 = get(K2_30781, NM(103), SITE(34812)); (num(t55817) - (({ Value t55816 = ({ const Value t55814 = K2_30781; ({ const Value t55815[] = {get(K2_30781, NM(103), SITE(34813)), Value(z_30783)}; invoke(t55814, NM(592), SITE(34814), t55815, uint32_t(2)); }); }); (num(t55816) - num(get(get(K2_30781, NM(476), SITE(34815)), NM(7), SITE(34816)))); }) / m3_30786)); }); double off3_30791 = ({ double t55818 = (v_30788 * num(time_30785)); (t55818 + (140.0 * k_30787)); }); double i_30792 = std::floor(((x02_30790 - off3_30791) / G_2_30789)); double X_30793 = (((i_30792 + 1.0) * G_2_30789) + off3_30791);
if (((less(Value(X_30793), add(({ const Value t55819 = Q6_30782; ({ const Value t55820[] = {Value(z_30783)}; invoke(t55819, NM(60), SITE(34817), t55820, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30793 > (num(({ const Value t55821 = Q6_30782; ({ const Value t55822[] = {Value(z_30783)}; invoke(t55821, NM(129), SITE(34818), t55822, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t55823[] = {get(Q6_30782, NM(492), SITE(34819)), Value(7970.0), Value(i_30792), Value(k_30787)}; call(G.hash_268, undefined, t55823, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30794 = ({ const Value t55824 = K2_30781; ({ const Value t55825[] = {Value(X_30793), Value(z_30783)}; invoke(t55824, NM(592), SITE(34820), t55825, uint32_t(2)); }); }); double H7_30795 = ({ double t55828 = (21.0 + (9.0 * num(({ const Value t55826[] = {Value(i_30792), Value(k_30787)}; call(G.hash_268, undefined, t55826, uint32_t(2)); })))); (t55828 + (3.0 * std::sin(({ double t55827 = (num(time_30785) * 0.4); (t55827 + k_30787); })))); }); Value y_30796 = ({ const Value t55829 = K2_30781; ({ const Value t55830[] = {add(({ const Value t55831 = Q6_30782; ({ const Value t55832[] = {Value(X_30793)}; invoke(t55831, NM(640), SITE(34821), t55832, uint32_t(1)); }); }), Value(H7_30795)), Value(z_30783)}; invoke(t55829, NM(593), SITE(34822), t55830, uint32_t(2)); }); }); double d_30797 = Jsign(v_30788); double f3_30798 = std::sin(({ double t55833 = (num(time_30785) * 3.1); (t55833 + k_30787); })); double glide2_30799 = ((std::sin(({ double t55834 = (num(time_30785) * 0.5); (t55834 + (k_30787 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30800 = (3.1 * m3_30786); Value q2_30801 = ({ Value t55835 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t55835, k_30787); });
if (truthy(({ const Value t55838 = get(Q6_30782, NM(1306), SITE(34823)); !truthy(t55838) ? t55838 : Value(less(({ const Value t55836 = Q6_30782; ({ const Value t55837[] = {Value(X_30793), Value(z_30783)}; invoke(t55836, NM(1306), SITE(34824), t55837, uint32_t(2)); }); }), Value((H7_30795 + 8.0)), 0)); }))) {
continue;
}
Value day17_30802 = get(get(K2_30781, NM(207), SITE(34825)), NM(65), SITE(34826));
for (Walk t55839(listed({Value((-1.0)), Value(1.0)})); t55839.next();) { Value s2_30803 = t55839.now();
{
double tip2_30804 = (((-(0.25 + ((0.8 * f3_30798) * glide2_30799))) * w_30800) * 0.55);
(void)({ const Value t55840 = c2_30784; invoke(t55840, NM(119), SITE(34827), nullptr, uint32_t(0)); });
(void)({ const Value t55841 = c2_30784; ({ const Value t55842[] = {add(x_30794, Value(((0.5 * m3_30786) * d_30797))), y_30796}; invoke(t55841, NM(326), SITE(34828), t55842, uint32_t(2)); }); });
(void)({ const Value t55843 = c2_30784; ({ const Value t55844[] = {add(x_30794, Value(((0.2 * m3_30786) * d_30797))), Value((num(add(y_30796, Value((tip2_30804 * 0.6)))) - (0.3 * m3_30786))), Value((num(x_30794) - (((0.4 + (less(s2_30803, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30786) * d_30797))), add(y_30796, Value((tip2_30804 * (less(s2_30803, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t55843, NM(327), SITE(34829), t55844, uint32_t(4)); }); });
(void)({ const Value t55845 = c2_30784; ({ const Value t55846[] = {Value((num(x_30794) - ((1.0 * m3_30786) * d_30797))), add(y_30796, Value((tip2_30804 * 0.35))), Value((num(x_30794) - ((0.9 * m3_30786) * d_30797))), add(y_30796, Value((0.1 * m3_30786)))}; invoke(t55845, NM(327), SITE(34830), t55846, uint32_t(4)); }); });
(void)({ const Value t55847 = c2_30784; invoke(t55847, NM(277), SITE(34831), nullptr, uint32_t(0)); });
(void)({ const Value t55858 = ({ const Value t55848 = K2_30781; ({ const Value t55849[] = {({ const Value t55850 = K2_30781; ({ const Value t55851[] = {({ const Value t55852 = get(K2_30781, NM(207), SITE(34832)); ({ const Value t55853[] = {(less(s2_30803, Value(0.0), 0) ? ({ const Value t55854 = q2_30801; ({ const Value t55855[] = {Value(function(w3411, "", 1, {}, 2))}; invoke(t55854, NM(16), SITE(34833), t55855, uint32_t(1)); }); }) : q2_30801)}; invoke(t55852, NM(193), SITE(34834), t55853, uint32_t(1)); }); }), ({ const Value t55856 = q2_30801; ({ const Value t55857[] = {Value(function(w3412, "", 1, {}, 2))}; invoke(t55856, NM(16), SITE(34835), t55857, uint32_t(1)); }); }), Value((0.5 * num(day17_30802)))}; invoke(t55850, NM(556), SITE(34836), t55851, uint32_t(3)); }); })}; invoke(t55848, NM(555), SITE(34837), t55849, uint32_t(1)); }); }); set(c2_30784, NM(27), t55858, SITE(34838)); t55858; });
(void)({ const Value t55859 = c2_30784; invoke(t55859, NM(204), SITE(34839), nullptr, uint32_t(0)); });
(void)({ const Value t55862 = ({ const Value t55860 = K2_30781; ({ const Value t55861[] = {G.INK6_3645, Value(0.5)}; invoke(t55860, NM(555), SITE(34840), t55861, uint32_t(2)); }); }); set(c2_30784, NM(289), t55862, SITE(34841)); t55862; });
(void)({ const double t55863 = 0.8; set(c2_30784, NM(290), Value(t55863), SITE(34842)); t55863; });
(void)({ const Value t55864 = c2_30784; invoke(t55864, NM(291), SITE(34843), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55871 = ({ const Value t55865 = K2_30781; ({ const Value t55866[] = {({ const Value t55867 = K2_30781; ({ const Value t55868[] = {({ const Value t55869 = get(K2_30781, NM(207), SITE(34844)); ({ const Value t55870[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t55869, NM(193), SITE(34845), t55870, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30802)))}; invoke(t55867, NM(556), SITE(34846), t55868, uint32_t(3)); }); })}; invoke(t55865, NM(555), SITE(34847), t55866, uint32_t(1)); }); }); set(c2_30784, NM(289), t55871, SITE(34848)); t55871; });
(void)({ const double t55872 = Jmax(1.4, (0.3 * m3_30786)); set(c2_30784, NM(290), Value(t55872), SITE(34849)); t55872; });
(void)({ const Value t55873 = TX(225); set(c2_30784, NM(325), t55873, SITE(34850)); t55873; });
(void)({ const Value t55874 = c2_30784; invoke(t55874, NM(119), SITE(34851), nullptr, uint32_t(0)); });
(void)({ const Value t55875 = c2_30784; ({ const Value t55876[] = {add(x_30794, Value(((0.5 * m3_30786) * d_30797))), y_30796}; invoke(t55875, NM(326), SITE(34852), t55876, uint32_t(2)); }); });
(void)({ const Value t55877 = c2_30784; ({ const Value t55878[] = {Value((num(x_30794) - ((1.1 * m3_30786) * d_30797))), add(y_30796, Value((0.16 * m3_30786)))}; invoke(t55877, NM(276), SITE(34853), t55878, uint32_t(2)); }); });
(void)({ const Value t55879 = c2_30784; invoke(t55879, NM(291), SITE(34854), nullptr, uint32_t(0)); });
(void)({ const Value t55880 = TX(241); set(c2_30784, NM(325), t55880, SITE(34855)); t55880; });
(void)({ const Value t55885 = ({ const Value t55881 = K2_30781; ({ const Value t55882[] = {({ const Value t55883 = get(K2_30781, NM(207), SITE(34856)); ({ const Value t55884[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t55883, NM(193), SITE(34857), t55884, uint32_t(1)); }); })}; invoke(t55881, NM(555), SITE(34858), t55882, uint32_t(1)); }); }); set(c2_30784, NM(27), t55885, SITE(34859)); t55885; });
(void)({ const Value t55886 = c2_30784; invoke(t55886, NM(119), SITE(34860), nullptr, uint32_t(0)); });
(void)({ const Value t55887 = c2_30784; ({ const Value t55888[] = {add(x_30794, Value(((0.72 * m3_30786) * d_30797))), Value((num(y_30796) - (0.04 * m3_30786))), Value(Jmax(1.0, (0.15 * m3_30786))), Value(0.0), Value(G.TAU48_3642)}; invoke(t55887, NM(275), SITE(34861), t55888, uint32_t(5)); }); });
(void)({ const Value t55889 = c2_30784; invoke(t55889, NM(204), SITE(34862), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117114
Value w3452(const Call& c) { (void)c;     Value v_31129 = c[0]; 
return Value((num(v_31129) * 0.55));
}
// function 117310
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const Value U2_31156 = c.fn->held_()[2]; const Value st6_31143 = c.fn->held_()[3]; const double C7_31234 = num(c.fn->held_()[4]); const Value r4_31228 = c.fn->held_()[5]; const Value i_31227 = c.fn->held_()[6];   
return ({ Value t56851 = get(st6_31143, NM(34), SITE(35499)); f3399(K2_31141, Q6_31142, U2_31156, t56851, C7_31234, 54.0, r4_31228, i_31227, G.KIOSK_3705); });
}
// function 117363
Value w3479(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const double S44_31157 = num(c.fn->held_()[2]); const Value st6_31143 = c.fn->held_()[3];   
return f3448(K2_31141, Q6_31142, 51.0, 1.15, 9.0, (0.5 * S44_31157), 1.0, st6_31143);
}
// crane 117976
Value f3549(Value K2_31663, Value Q6_31664, double z_31665, double H7_31666) { Globals& G = *now_; 
if (truthy(get(K2_31663, NM(1720), SITE(36121)))) {
{
(void)({ const Value t58004 = K2_31663; ({ const Value t58005[] = {TX(2343), made(SHAPE(564), {Value(z_31665), Value(H7_31666)})}; invoke(t58004, NM(1720), SITE(36122), t58005, uint32_t(2)); }); });
return undefined;
}
}
const Value t58006 = K2_31663; needObject(t58006); Value c2_31667 = get(t58006, NM(186), SITE(36123)); Value f3_31668 = get(t58006, NM(116), SITE(36124)); Value dz_31669 = get(t58006, NM(587), SITE(36125)); Value time_31670 = get(t58006, NM(502), SITE(36126)); double m3_31671 = (num(f3_31668) / num(add(Value(z_31665), dz_31669))); const Value t58008 = listOf(({ const Value t58007[] = {K2_31663, Value(z_31665), Value(40.0)}; call(G.span3_3681, undefined, t58007, uint32_t(3)); })); Value x02_31672 = element(t58008, 0.0); Value x12_31673 = element(t58008, 1.0); double a2_31674 = Jmax(num(x02_31672), num(add(({ const Value t58009 = Q6_31664; ({ const Value t58010[] = {Value(z_31665)}; invoke(t58009, NM(60), SITE(36127), t58010, uint32_t(1)); }); }), Value(4.0)))); double b_31675 = Jmin(num(x12_31673), (num(({ const Value t58011 = Q6_31664; ({ const Value t58012[] = {Value(z_31665)}; invoke(t58011, NM(129), SITE(36128), t58012, uint32_t(1)); }); })) - 4.0));
if ((b_31675 <= a2_31674)) {
return undefined;
}

(void)({ const Value t58013 = f3551(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31663); set(c2_31667, NM(289), t58013, SITE(36129)); t58013; });
(void)({ const double t58014 = Jmax(1.4, (1.5 * m3_31671)); set(c2_31667, NM(290), Value(t58014), SITE(36130)); t58014; });
(void)({ const Value t58015 = c2_31667; invoke(t58015, NM(119), SITE(36131), nullptr, uint32_t(0)); });
(void)({ const Value t58016 = c2_31667; ({ const Value t58017[] = {({ const Value t58018 = K2_31663; ({ const Value t58019[] = {Value(a2_31674), Value(z_31665)}; invoke(t58018, NM(592), SITE(36132), t58019, uint32_t(2)); }); }), f3550(a2_31674, H7_31666, K2_31663, Q6_31664, z_31665)}; invoke(t58016, NM(326), SITE(36133), t58017, uint32_t(2)); }); });
(void)({ const Value t58020 = c2_31667; ({ const Value t58021[] = {({ const Value t58022 = K2_31663; ({ const Value t58023[] = {Value(b_31675), Value(z_31665)}; invoke(t58022, NM(592), SITE(36134), t58023, uint32_t(2)); }); }), f3550(b_31675, H7_31666, K2_31663, Q6_31664, z_31665)}; invoke(t58020, NM(276), SITE(36135), t58021, uint32_t(2)); }); });
{ double X_31682 = (std::ceil((a2_31674 / 64.0)) * 64.0);
for (; (X_31682 < b_31675); (void)(X_31682 = (X_31682 + 64.0))) {
{
(void)({ const Value t58025 = c2_31667; ({ const Value t58026[] = {({ const Value t58027 = K2_31663; ({ const Value t58028[] = {Value(X_31682), Value(z_31665)}; invoke(t58027, NM(592), SITE(36136), t58028, uint32_t(2)); }); }), f3550(X_31682, H7_31666, K2_31663, Q6_31664, z_31665)}; invoke(t58025, NM(326), SITE(36137), t58026, uint32_t(2)); }); });
(void)({ const Value t58029 = c2_31667; ({ const Value t58030[] = {({ const Value t58031 = K2_31663; ({ const Value t58032[] = {Value(X_31682), Value(z_31665)}; invoke(t58031, NM(592), SITE(36138), t58032, uint32_t(2)); }); }), f3550(X_31682, 0.0, K2_31663, Q6_31664, z_31665)}; invoke(t58029, NM(276), SITE(36139), t58030, uint32_t(2)); }); });
}
} }
(void)({ const Value t58033 = c2_31667; invoke(t58033, NM(291), SITE(36140), nullptr, uint32_t(0)); });
double G22_31678 = 230.0;
{ double i_31683 = std::floor((num(x02_31672) / G22_31678));
for (; ({ double t58035 = i_31683; (t58035 <= std::ceil((num(x12_31673) / G22_31678))); }); (i_31683 = (i_31683 + 1.0))) {
{
Value r4_31684 = ({ const Value t58036[] = {get(Q6_31664, NM(492), SITE(36141)), Value(7670.0), Value(double(i32(z_31665) | i32(0.0))), Value(i_31683)}; call(G.hash_268, undefined, t58036, uint32_t(4)); }); double u_31685 = std::sin(({ double t58037 = (num(time_31670) * 0.07); (t58037 + (num(r4_31684) * 20.0)); })); double X_31686 = (((i_31683 + 0.5) * G22_31678) + (74.0 * u_31685)); double drop4_31687 = (H7_31666 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58038 = (num(time_31670) * 0.11); (t58038 + (num(r4_31684) * 9.0)); })))))));
if ((less(Value(X_31686), add(({ const Value t58039 = Q6_31664; ({ const Value t58040[] = {Value(z_31665)}; invoke(t58039, NM(60), SITE(36142), t58040, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31686 > (num(({ const Value t58041 = Q6_31664; ({ const Value t58042[] = {Value(z_31665)}; invoke(t58041, NM(129), SITE(36143), t58042, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31688 = ({ const Value t58043[] = {K2_31663, ({ const Value t58044 = K2_31663; ({ const Value t58045[] = {Value(X_31686), Value(z_31665)}; invoke(t58044, NM(592), SITE(36144), t58045, uint32_t(2)); }); }), f3550(X_31686, H7_31666, K2_31663, Q6_31664, z_31665), Value(m3_31671), ({ const Value t58046 = K2_31663; ({ const Value t58047[] = {get(K2_31663, NM(49), SITE(36145)), Value(0.7)}; invoke(t58046, NM(555), SITE(36146), t58047, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58043, uint32_t(5)); });
(void)({ const double t58048 = 0.8; set(c2_31667, NM(290), Value(t58048), SITE(36147)); t58048; });
(void)({ const Value t58049 = P15_31688; ({ const Value t58050[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3551(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31663)}; invoke(t58049, NM(476), SITE(36148), t58050, uint32_t(5)); }); });
(void)({ const Value t58051 = P15_31688; ({ const Value t58052[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31687))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31687))})})}), null, Value(1.0)}; invoke(t58051, NM(210), SITE(36149), t58052, uint32_t(3)); }); });
(void)({ const Value t58053 = P15_31688; ({ const Value t58054[] = {Value((-3.4)), Value(((-drop4_31687) - 2.8)), Value(6.8), Value(2.8), f3551(({ Value t58055 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58055, Jmod(std::fabs(i_31683), 3.0)); }), K2_31663)}; invoke(t58053, NM(476), SITE(36150), t58054, uint32_t(5)); }); });
bool on__31689 = (Jmod(num(add(Value((num(time_31670) * 0.8)), r4_31684)), 1.0) < 0.3);
(void)({ const Value t58058 = ({ const Value t58056 = K2_31663; ({ const Value t58057[] = {G.AMBER_3628, Value((on__31689 ? 1.0 : 0.3))}; invoke(t58056, NM(555), SITE(36151), t58057, uint32_t(2)); }); }); set(c2_31667, NM(27), t58058, SITE(36152)); t58058; });
(void)({ const Value t58059 = c2_31667; ({ const Value t58060[] = {Value((num(({ const Value t58061 = P15_31688; ({ const Value t58062[] = {Value(0.0)}; invoke(t58061, NM(477), SITE(36153), t58062, uint32_t(1)); }); })) - 1.2)), ({ const Value t58063 = P15_31688; ({ const Value t58064[] = {Value(1.8)}; invoke(t58063, NM(560), SITE(36154), t58064, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58059, NM(46), SITE(36155), t58060, uint32_t(4)); }); });
if (on__31689) {
(void)({ const Value t58065[] = {K2_31663, ({ const Value t58066 = P15_31688; ({ const Value t58067[] = {Value(0.0)}; invoke(t58066, NM(477), SITE(36156), t58067, uint32_t(1)); }); }), ({ const Value t58068 = P15_31688; ({ const Value t58069[] = {Value(1.8)}; invoke(t58068, NM(560), SITE(36157), t58069, uint32_t(1)); }); }), Value(9.0), G.AMBER_3628, Value(0.6)}; call(G.glow3_3175, undefined, t58065, uint32_t(6)); });
}
}
} }
return undefined;
}
// streetGlass 118318
Value f3583(Value K2_31921) { Globals& G = *now_; 
for (Walk t58598(({ const Value t58599[] = {get(K2_31921, NM(500), SITE(36513)), Value((num(get(K2_31921, NM(103), SITE(36514))) - 3200.0)), add(get(K2_31921, NM(103), SITE(36515)), Value(3200.0))}; call(G.domesNear_3617, undefined, t58599, uint32_t(3)); })); t58598.next();) { Value d_31922 = t58598.now();
{
Value Q6_31923 = ({ const Value t58600[] = {get(K2_31921, NM(500), SITE(36516)), d_31922}; call(G.domePlace_3689, undefined, t58600, uint32_t(2)); }); const Value t58602 = listOf(({ const Value t58601[] = {K2_31921, Value(60.0), Value(60.0)}; call(G.span3_3681, undefined, t58601, uint32_t(3)); })); Value x02_31924 = element(t58602, 0.0); Value x12_31925 = element(t58602, 1.0);
if ((less(get(d_31922, NM(101), SITE(36517)), x02_31924, 1) && less(get(d_31922, NM(103), SITE(36518)), x12_31925, 0))) {
(void)f3455(K2_31921, Q6_31923);
}
(void)f3571(K2_31921, Q6_31923, TX(132));
}
}
return undefined;
}
// put3 118491
Value f3619(Value E2_32048, Value key7_32049, Value x_32050, Value y_32051, double w_32052, double h4_32053, double a2_32054, Value draw5_32055) { 
if ((((((a2_32054 < 0.01) || ({ Value t58831 = add(x_32050, Value((w_32052 / 2.0))); less(t58831, get(get(E2_32048, NM(476), SITE(36706)), NM(7), SITE(36707)), 0); })) || ({ double t58832 = (num(x_32050) - (w_32052 / 2.0)); less(Value(t58832), get(E2_32048, NM(595), SITE(36708)), 1); })) || ({ double t58834 = (num(y_32051) - (h4_32053 / 2.0)); less(Value(t58834), ({ Value t58833 = get(get(E2_32048, NM(476), SITE(36709)), NM(8), SITE(36710)); add(t58833, get(get(E2_32048, NM(476), SITE(36711)), NM(140), SITE(36712))); }), 1); })) || ({ Value t58835 = add(y_32051, Value((h4_32053 / 2.0))); less(t58835, get(get(E2_32048, NM(476), SITE(36713)), NM(8), SITE(36714)), 0); }))) {
return undefined;
}
Value q2_32056 = f3618(E2_32048, key7_32049, w_32052, h4_32053, draw5_32055);
if (!truthy(q2_32056)) {
return undefined;
}
const Value t58836 = E2_32048; needObject(t58836); Value c2_32057 = get(t58836, NM(186), SITE(36715)); Value o_32058 = get(c2_32057, NM(30), SITE(36716));
(void)({ const double t58837 = (num(o_32058) * a2_32054); set(c2_32057, NM(30), Value(t58837), SITE(36717)); t58837; });
(void)({ const Value t58838 = c2_32057; ({ const Value t58839[] = {q2_32056, Value((num(x_32050) - (w_32052 / 2.0))), Value((num(y_32051) - (h4_32053 / 2.0))), Value(w_32052), Value(h4_32053)}; invoke(t58838, NM(47), SITE(36718), t58839, uint32_t(5)); }); });
(void)({ const Value t58840 = o_32058; set(c2_32057, NM(30), t58840, SITE(36719)); t58840; });
return undefined;
}
// fit5 119173
Value f3641(Value t_32369, double h5_32370, Value q__32371, Value P15_32355, Value K2_32344) { Globals& G = *now_; 
return ({ const Value t59469 = P15_32355; ({ const Value t59470[] = {t_32369, Value((-1.65)), Value(3.7), Value(Jmin(h5_32370, (4.5 / (num(lengthOf(t_32369, SITE(37089))) * 0.44)))), ({ const Value t59471[] = {K2_32344, q__32371, Value(0.95)}; call(G.lit5_3757, undefined, t59471, uint32_t(3)); })}; invoke(t59469, NM(39), SITE(37090), t59470, uint32_t(5)); }); });
}
// function 121361
Value w3739(const Call& c) { (void)c;   const double i_33073 = num(c.fn->held_()[0]); const Value K2_33069 = c.fn->held_()[1];  Value q2_33088 = c[0]; 
return Value((!equal(q2_33088, Value(f3737((i_33073 - 1.0), K2_33069))) && !equal(q2_33088, Value(f3737((i_33073 + 1.0), K2_33069)))));
}
// path4 122320
Value f3760(Value c2_33191, Value l1_33221, Value r12_33222, Value l2_33223, Value r22_33224, Value ya_33225, Value yb_33226, Value yc_33227, Value yd_33228) { 
(void)({ const Value t61362 = c2_33191; invoke(t61362, NM(119), SITE(38233), nullptr, uint32_t(0)); });
(void)({ const Value t61363 = c2_33191; ({ Arr* t61364 = array(1); spread(t61364, f3759(0.0, 0.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228)); const Value t61364r = invoke(t61363, NM(326), SITE(38234), t61364->a, uint32_t(t61364->n)); keep(t61364); t61364r; }); });
(void)({ const Value t61365 = c2_33191; ({ Arr* t61366 = array(1); spread(t61366, f3759(1.0, 0.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228)); const Value t61366r = invoke(t61365, NM(276), SITE(38235), t61366->a, uint32_t(t61366->n)); keep(t61366); t61366r; }); });
(void)({ const Value t61367 = c2_33191; ({ Arr* t61368 = array(1); spread(t61368, f3759(1.0, 1.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228)); const Value t61368r = invoke(t61367, NM(276), SITE(38236), t61368->a, uint32_t(t61368->n)); keep(t61368); t61368r; }); });
(void)({ const Value t61369 = c2_33191; ({ Arr* t61370 = array(1); spread(t61370, f3759(0.0, 1.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228)); const Value t61370r = invoke(t61369, NM(276), SITE(38237), t61370->a, uint32_t(t61370->n)); keep(t61370); t61370r; }); });
(void)({ const Value t61371 = c2_33191; invoke(t61371, NM(277), SITE(38238), nullptr, uint32_t(0)); });
return undefined;
}
// function 122654
Value w3791(const Call& c) { (void)c;   const double mid6_33510 = num(c.fn->held_()[0]); const Value B14_33501 = c.fn->held_()[1]; const double G22_33482 = num(c.fn->held_()[2]);  Value q2_33513 = c[0]; 
return Value(({ double t61856 = std::fabs((mid6_33510 - num(get(q2_33513, NM(103), SITE(38518))))); (t61856 < (((num(({ const Value t61855 = ({ Value t61853; t61853 = element(({ const Value t61854 = element(B14_33501, get(q2_33513, NM(478), SITE(38519))); if (t61854.none()) goto L61852; get(t61854, NM(111), SITE(38520)); }), 0.0); L61852: t61853; }); truthy(t61855) ? t61855 : Value(14.0); })) / 2.0) + (G22_33482 / 2.0)) + 0.5)); }));
}
// function 123439
Value w3870(const Call& c) { (void)c;     Value e_34067 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34067) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34067) * 0.7))), Value(1.6)})});
}
// function 123477
Value w3877(const Call& c) { (void)c;   const Value c2_34022 = c.fn->held_()[0]; const Value PX_34027 = c.fn->held_()[1]; const Value zn_34047 = c.fn->held_()[2]; const double Zn_34019 = num(c.fn->held_()[3]); const double H7_34021 = num(c.fn->held_()[4]); const Value a0_34044 = c.fn->held_()[5]; const Value b0_34045 = c.fn->held_()[6]; const Value PY_34028 = c.fn->held_()[7]; const Value world_34026 = c.fn->held_()[8];  Value X_34089 = c[0]; Value i_34090 = c[1]; 
return ({ const Value t63356 = c2_34022; const Value t63357 = element(t63356, (truthy(i_34090) ? TX(257) : TX(258))); ({ const Value t63358[] = {({ const Value t63359[] = {X_34089, Value(f3867(X_34089, Zn_34019, H7_34021, a0_34044, b0_34045))}; call(PX_34027, undefined, t63359, uint32_t(2)); }), ({ double t63360 = f3867(X_34089, Zn_34019, H7_34021, a0_34044, b0_34045); f3868(X_34089, Value(t63360), Value((f3866(X_34089, H7_34021, a0_34044, b0_34045) - 0.1)), PY_34028, world_34026); })}; call(t63357, t63356, t63358, uint32_t(2)); }); });
}
// function 124109
Value w3938(const Call& c) { (void)c;     Value K3_34517 = c[0]; Value P15_34518 = c[1]; Value r4_34519 = c[2]; Value i_34520 = c[3]; Value G22_34521 = c[4]; Value X_34522 = c[5]; 
double n3_34523 = std::fabs(num(i_34520));
if (less(({ const Value t64411[] = {Value(1.0)}; call(r4_34519, undefined, t64411, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3939(K3_34517, P15_34518, (num(G22_34521) / 2.0), 10.0, Value(n3_34523));
}
} else {
if (less(({ const Value t64412[] = {Value(1.0)}; call(r4_34519, undefined, t64412, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3930(K3_34517, P15_34518, 0.2, (num(G22_34521) * 0.48), (n3_34523 * 2.0), X_34522);
(void)({ double t64413 = (num(G22_34521) * 0.52); f3930(K3_34517, P15_34518, t64413, (num(G22_34521) * 0.46), ((n3_34523 * 2.0) + 1.0), X_34522); });
}
} else {
(void)f3932(K3_34517, P15_34518, 0.3, (num(G22_34521) - 0.8), n3_34523, X_34522);
}
}
return undefined;
}
// r4 124831
Value f3987(double n3_34976, Value s2_34969) { Globals& G = *now_; 
return ({ const Value t65928[] = {s2_34969, Value(n3_34976), Value(85.0)}; call(G.hash_268, undefined, t65928, uint32_t(3)); });
}
// function 129681
Value w4119(const Call& c) { (void)c;     Value l_36060 = c[0]; 
return ({ const Value t67832 = l_36060; ({ const Value t67833[] = {Value(function(w4120, "", 1, {}, 2))}; invoke(t67832, NM(16), SITE(41637), t67833, uint32_t(1)); }); });
}
// function 129762
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36123 = c.fn->held_()[0]; const Value sc_36111 = c.fn->held_()[1];  Value e_36140 = c[0]; 
return (truthy(({ const Value t68004 = damp_36123; truthy(t68004) ? t68004 : Value(less(get(get(e_36140, NM(1195), SITE(41828)), NM(334), SITE(41829)), Value(0.12), 1)); })) ? ({ const Value t68002[] = {sc_36111, get(e_36140, NM(1195), SITE(41826))}; call(G.E__4212, undefined, t68002, uint32_t(2)); }) : ({ const Value t68003[] = {sc_36111, get(e_36140, NM(1195), SITE(41827))}; call(G.G__4210, undefined, t68003, uint32_t(2)); }));
}
// function 129825
Value w4162(const Call& c) { (void)c;     Value e_36189 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36189, NM(1195), SITE(41914)), NM(61), SITE(41915)))));
}
// function 130494
Value w4283(const Call& c) { (void)c;   const Value tun_37132 = c.fn->held_()[0]; const Value bri_37133 = c.fn->held_()[1]; const Value town2_37134 = c.fn->held_()[2]; const Value stops2_37135 = c.fn->held_()[3];  Value X_37149 = c[0]; Value r4_37150 = c[1]; 
return Value((((!truthy(({ const Value t69585 = tun_37132; ({ const Value t69586[] = {Value(function(w4284, "", 1, {X_37149, r4_37150}, 2))}; invoke(t69585, NM(73), SITE(42962), t69586, uint32_t(1)); }); })) && !truthy(({ const Value t69587 = bri_37133; ({ const Value t69588[] = {Value(function(w4285, "", 1, {X_37149, r4_37150}, 2))}; invoke(t69587, NM(73), SITE(42963), t69588, uint32_t(1)); }); }))) && !truthy(({ const Value t69589 = town2_37134; ({ const Value t69590[] = {Value(function(w4286, "", 1, {X_37149, r4_37150}, 2))}; invoke(t69589, NM(73), SITE(42964), t69590, uint32_t(1)); }); }))) && !truthy(({ const Value t69591 = stops2_37135; ({ const Value t69592[] = {Value(function(w4287, "", 1, {X_37149, r4_37150}, 2))}; invoke(t69591, NM(73), SITE(42965), t69592, uint32_t(1)); }); }))));
}
// rod3 130987
Value f4327(Value L5_37426, Value a2_37427, Value s2_37428, double o_37429, double r0_37430, double y02_37431, double y12_37432, Value c2_37433, double k_37434, Value lid6_37435, double r12_37436) { Globals& G = *now_; if (missing(r12_37436)) r12_37436 = r0_37430; 

{ double e_37441 = 0.0;
for (; (e_37441 < 8.0); (e_37441 = (e_37441 + 1.0))) {
(void)({ const Value t70027 = L5_37426; ({ const Value t70028[] = {f4328(Value((e_37441 + 1.0)), y02_37431, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), f4328(Value(e_37441), y02_37431, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), f4328(Value(e_37441), y12_37432, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), f4328(Value((e_37441 + 1.0)), y12_37432, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), ((k_37434 == G.UNDER3_4273) ? c2_37433 : ({ const Value t70029[] = {c2_37433, ({ Value t70030 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70030, e_37441); })}; call(G.dim6_4271, undefined, t70029, uint32_t(2)); })), Value(k_37434)}; invoke(t70027, NM(1749), SITE(43299), t70028, uint32_t(6)); }); });
} }
if (truthy(lid6_37435)) {
for (Walk t70031(listed({Value(0.0), Value(2.0), Value(4.0)})); t70031.next();) { Value e_37442 = t70031.now();
(void)({ const Value t70032 = L5_37426; ({ const Value t70033[] = {f4328(Value(7.0), y12_37432, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), f4328(add(e_37442, Value(2.0)), y12_37432, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), f4328(add(e_37442, Value(1.0)), y12_37432, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), f4328(e_37442, y12_37432, y02_37431, r12_37436, r0_37430, a2_37427, s2_37428, o_37429), ((k_37434 == G.UNDER3_4273) ? c2_37433 : ({ const Value t70034[] = {c2_37433, Value(1.05)}; call(G.dim6_4271, undefined, t70034, uint32_t(2)); })), Value(k_37434)}; invoke(t70032, NM(1749), SITE(43300), t70033, uint32_t(6)); }); });
}
}
return undefined;
}
// tape2 134751
Value f4484(double x_38691, double w_38692, double n3_38693, Value L5_38462, Value R6_38463, Value out10_38461) { 
{ double i_38694 = 0.0;
for (; (i_38694 < 24.0); (i_38694 = (i_38694 + 1.0))) {
{ double j_38695 = 0.0;
for (; (j_38695 < n3_38693); (j_38695 = (j_38695 + 1.0))) {
{
Value o_38696 = add(L5_38462, Value((({ double t71991 = (num(R6_38463) - num(L5_38462)); (t71991 * i_38694); }) / 24.0))); Value e_38697 = add(L5_38462, Value((({ double t71992 = (num(R6_38463) - num(L5_38462)); (t71992 * (i_38694 + 1.0)); }) / 24.0))); double u_38698 = (x_38691 + (j_38695 * w_38692));
(void)({ const Value t71993 = out10_38461; ({ const Value t71994[] = {made(SHAPE(682), {listed({listed({Value(u_38698), o_38696}), listed({Value((u_38698 + w_38692)), o_38696}), listed({Value((u_38698 + w_38692)), e_38697}), listed({Value(u_38698), e_38697})}), (truthy(double(i32(({ double t71995 = i_38694; (t71995 + j_38695); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t71993, NM(2), SITE(44177), t71994, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// function 138430
Value w4764(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40518 = c.fn->held_()[0]; const Value o_40519 = c.fn->held_()[1];  Value v_40525 = c[0]; Value k_40526 = c[1]; 
return (truthy(({ const Value t75013 = a2_40518; !truthy(t75013) ? t75013 : o_40519; })) ? Value(Jmin(255.0, (num(v_40525) * num(({ const Value t75011[] = {Value(({ Value t75012 = element(a2_40518, k_40526); (num(t75012) / Jmax(1.0, num(element(o_40519, k_40526)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t75011, uint32_t(3)); }))))) : v_40525);
}
// T6 138452
double f4770(Value y_40550, Value c2_40535) { 
return ({ double t75089 = (num(get(c2_40535, NM(369), SITE(46679))) - num(y_40550)); (t75089 / ({ Value t75088 = get(c2_40535, NM(369), SITE(46680)); (num(t75088) - num(get(c2_40535, NM(368), SITE(46681)))); })); });
}
// people6 139105
Value f4790(Value w_40703, Value week2_40704) { Globals& G = *now_; 
Value has10_40705 = ({ const Value t75443[] = {({ const Value t75445 = ({ const Value t75444 = week2_40704; truthy(t75444) ? t75444 : TX(2); }); ({ const Value t75446[] = {TX(67)}; invoke(t75445, NM(20), SITE(46906), t75446, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46907)), t75443, uint32_t(1)); }); Value F6_40706 = get(w_40703, NM(1852), SITE(46908)); Value l_40707 = Value(array());
if (truthy(({ const Value t75447 = has10_40705; ({ const Value t75448[] = {TX(2649)}; invoke(t75447, NM(84), SITE(46909), t75448, uint32_t(1)); }); }))) {
(void)({ const Value t75449 = l_40707; ({ const Value t75450[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8105})}; invoke(t75449, NM(2), SITE(46910), t75450, uint32_t(1)); }); });
}
if (truthy(({ const Value t75451 = has10_40705; ({ const Value t75452[] = {TX(2650)}; invoke(t75451, NM(84), SITE(46911), t75452, uint32_t(1)); }); }))) {
(void)({ const Value t75453 = l_40707; ({ const Value t75454[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8106})}; invoke(t75453, NM(2), SITE(46912), t75454, uint32_t(1)); }); });
}
if (truthy(({ const Value t75455 = has10_40705; ({ const Value t75456[] = {TX(2651)}; invoke(t75455, NM(84), SITE(46913), t75456, uint32_t(1)); }); }))) {
{
double n3_40708 = std::ceil(({ double t75457 = ((num(F6_40706) - 1.5) - 1.0); (t75457 / G.G13_4377); }));
(void)({ const Value t75458 = l_40707; ({ const Value t75459[] = {made(SHAPE(716), {Value(({ double t75460 = (((n3_40708 * G.G13_4377) + 1.5) - 1.4); Jmin(t75460, num(add(F6_40706, Value(6.0)))); })), Value(0.75), G.carla_8104, Value(1.0)})}; invoke(t75458, NM(2), SITE(46914), t75459, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75461 = has10_40705; ({ const Value t75462[] = {TX(2652)}; invoke(t75461, NM(84), SITE(46915), t75462, uint32_t(1)); }); }))) {
(void)({ const Value t75463 = l_40707; ({ const Value t75464[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8104, Value(1.0)})}; invoke(t75463, NM(2), SITE(46916), t75464, uint32_t(1)); }); });
}
return l_40707;
}
// relit 140298
Value f4917(Value sc_41549) { Globals& G = *now_; 
Value st6_41550 = get(sc_41549, NM(268), SITE(47892)); Value c2_41551 = ({ const Value t77046 = st6_41550; Value t77045 = get(t77046, NM(1934), SITE(47893)); if (!truthy(t77045)) { t77045 = ({ const Value t77047 = global(NM(5), SITE(47895)); ({ const Value t77048[] = {TX(19)}; invoke(t77047, NM(41), SITE(47896), t77048, uint32_t(1)); }); }); set(t77046, NM(1934), t77045, SITE(47894)); } t77045; }); double x02_41552 = (G.W6_4650 * 0.575); double u_41553 = (G.H5_4651 / 46.0);
if (!truthy(get(st6_41550, NM(1935), SITE(47897)))) {
return undefined;
}
(void)({ const double t77049 = G.W6_4650; set(c2_41551, NM(29), Value(t77049), SITE(47898)); t77049; });
(void)({ const double t77050 = G.H5_4651; set(c2_41551, NM(42), Value(t77050), SITE(47899)); t77050; });
Value g_41556 = ({ const Value t77051 = c2_41551; ({ const Value t77052[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77051, NM(43), SITE(47900), t77052, uint32_t(2)); }); });
Box* wood5_41557 = box(TX(2)); Box* steel_41558 = box(TX(2));
(void)({ const Value t77053 = st6_41550; ({ const Value t77054[] = {({ const Value t77056 = ({ const Value t77055 = get(st6_41550, NM(81), SITE(47901)); !t77055.none() ? t77055 : get(sc_41549, NM(486), SITE(47902)); }); !t77056.none() ? t77056 : Value(0.0); }), Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41557), 0), Value(reinterpret_cast<uint64_t>(steel_41558), 0)}, 2))}; invoke(t77053, NM(1936), SITE(47903), t77054, uint32_t(2)); }); });
(void)({ const Value t77057 = wood5_41557->v; set(g_41556, NM(27), t77057, SITE(47904)); t77057; });
(void)({ const Value t77058 = g_41556; ({ const Value t77059[] = {Value(0.0), Value(((G.H5_4651 / 2.0) - 24.0)), Value((G.W6_4650 * 0.12)), Value(48.0)}; invoke(t77058, NM(46), SITE(47905), t77059, uint32_t(4)); }); });
(void)({ const Value t77060 = steel_41558->v; set(g_41556, NM(289), t77060, SITE(47906)); t77060; });
(void)({ const double t77061 = 2.0; set(g_41556, NM(290), Value(t77061), SITE(47907)); t77061; });
(void)({ const Value t77062 = g_41556; invoke(t77062, NM(119), SITE(47908), nullptr, uint32_t(0)); });
Value line10_41559 = Value(function(w4922, "line10", 0, {g_41556, Value(x02_41552), Value(u_41553)}, 2));
(void)({ const Value t77063[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41559, undefined, t77063, uint32_t(5)); });
for (Walk t77064(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77064.next();) { const Value t77065 = listOf(t77064.now()); Value y_41570 = element(t77065, 0.0); Value q2_41571 = element(t77065, 1.0);
{
(void)({ const Value t77066[] = {listed({Value((-num(q2_41571))), y_41570}), listed({q2_41571, y_41570})}; call(line10_41559, undefined, t77066, uint32_t(2)); });
(void)({ const Value t77067[] = {listed({Value((-num(q2_41571))), y_41570}), listed({Value(0.0), add(y_41570, Value(2.2))}), listed({q2_41571, y_41570})}; call(line10_41559, undefined, t77067, uint32_t(3)); });
}
}
{ double e_41572 = 0.0;
for (; (e_41572 < 4.0); (e_41572 = (e_41572 + 1.0))) {
{
double a2_41573 = (e_41572 * 7.4); double b_41574 = (a2_41573 + 7.4);
(void)({ const Value t77069[] = {listed({Value((-f4924(a2_41573))), Value(a2_41573)}), listed({Value(f4924(b_41574)), Value(b_41574)})}; call(line10_41559, undefined, t77069, uint32_t(2)); });
(void)({ const Value t77070[] = {listed({Value(f4924(a2_41573)), Value(a2_41573)}), listed({Value((-f4924(b_41574))), Value(b_41574)})}; call(line10_41559, undefined, t77070, uint32_t(2)); });
}
} }
(void)({ const Value t77071 = g_41556; invoke(t77071, NM(291), SITE(47909), nullptr, uint32_t(0)); });
(void)({ const Value t77072 = get(sc_41549, NM(522), SITE(47910)); ({ const Value t77073[] = {get(st6_41550, NM(1935), SITE(47911)), c2_41551}; invoke(t77072, NM(204), SITE(47912), t77073, uint32_t(2)); }); });
return undefined;
}
// function 140502
Value w4949(const Call& c) { (void)c;   const Value near15_41729 = c.fn->held_()[0]; const Value hh_41728 = c.fn->held_()[1]; const double H7_41712 = num(c.fn->held_()[2]); const Value a0_41724 = c.fn->held_()[3]; const Value b0_41725 = c.fn->held_()[4];  Value p_41749 = c[0]; 
return Value((f4943(p_41749, hh_41728, H7_41712, a0_41724, b0_41725) - 0.3));
}
// P15 143860
Value f5022(Value y_42159, Value trim__42145, Value two11_42130, Value body__42144) { 
return (truthy(({ const Value t77949 = trim__42145; !truthy(t77949) ? t77949 : Value(less(y_42159, two11_42130, 1)); })) ? trim__42145 : body__42144);
}
// a2 144131
double f5073(double q2_42435, double H7_42404, Value d_42405, double W9_42403, double i2_42432) { 
return (((q2_42435 >= 0.0) && (q2_42435 < H7_42404)) ? (num(element(d_42405, ((q2_42435 * W9_42403) + i2_42432))) / 255.0) : 0.0);
}
// rear 144148
Value w5081(const Call& c) { (void)c;   const Value box11_42445 = c.fn->held_()[0]; const Value glass3_42449 = c.fn->held_()[1]; const double h4_42443 = num(c.fn->held_()[2]); const double W9_42446 = num(c.fn->held_()[3]); const double low9_42450 = num(c.fn->held_()[4]); const Value sec7_42447 = c.fn->held_()[5];  Value P15_42456 = c[0]; 
(void)({ const Value t78207 = P15_42456; ({ const Value t78208[] = {f5076(undefined, sec7_42447)}; invoke(t78207, NM(116), SITE(48595), t78208, uint32_t(1)); }); });
if (!truthy(box11_42445)) {
{
(void)({ const Value t78209 = P15_42456; ({ const Value t78210[] = {glass3_42449, TX(70)}; invoke(t78209, NM(116), SITE(48596), t78210, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78211 = P15_42456; ({ const Value t78212[] = {glue({TX(2724), Value((h4_42443 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78211, NM(117), SITE(48597), t78212, uint32_t(4)); }); });
}
(void)({ const Value t78213 = P15_42456; ({ const Value t78214[] = {TX(60), glue({TX(89), Value((W9_42446 * 0.72)), TX(1), Value((low9_42450 * 0.62)), TX(2725), Value((W9_42446 * 0.2)), TX(2726), Value((low9_42450 * 0.16)), TX(2725), Value(((-W9_42446) * 0.2)), TX(91)})}; invoke(t78213, NM(133), SITE(48598), t78214, uint32_t(2)); }); });
(void)({ const Value t78215 = P15_42456; ({ const Value t78216[] = {glue({TX(89), Value(((-W9_42446) * 0.9)), TX(1), Value((low9_42450 * 0.34)), TX(2725), Value((W9_42446 * 1.8)), TX(2726), Value((low9_42450 * 0.12)), TX(2725), Value(((-W9_42446) * 1.8)), TX(91)}), TX(281)}; invoke(t78215, NM(116), SITE(48599), t78216, uint32_t(2)); }); });
(void)({ const Value t78217 = P15_42456; ({ const Value t78218[] = {Value(0.0), Value((low9_42450 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78217, NM(136), SITE(48600), t78218, uint32_t(4)); }); });
(void)({ const Value t78219 = P15_42456; ({ const Value t78220[] = {glue({TX(89), Value(((-W9_42446) * 0.8)), TX(2727), Value((W9_42446 * 1.6)), TX(2728), Value(((-W9_42446) * 1.6)), TX(91)}), TX(119)}; invoke(t78219, NM(116), SITE(48601), t78220, uint32_t(2)); }); });
return undefined;
}
// function 144717
Value w5188(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42475 = c.fn->held_()[0]; const Value E2_42460 = c.fn->held_()[1]; const Value wheelsF_42490 = c.fn->held_()[2]; const Value wheels2_42489 = c.fn->held_()[3]; const Value w_42473 = c.fn->held_()[4]; const Value skin4_42744 = c.fn->held_()[5]; const Value X__42743 = c.fn->held_()[6]; const Value big4_42463 = c.fn->held_()[7]; const Value feet4_42486 = c.fn->held_()[8]; const Value put7_42517 = c.fn->held_()[9]; const Value W9_42717 = c.fn->held_()[10]; const Value V5_42516 = c.fn->held_()[11]; const double kS_42477 = num(c.fn->held_()[12]); const double S44_42469 = num(c.fn->held_()[13]); const double sideY_42478 = num(c.fn->held_()[14]); const double TT_42471 = num(c.fn->held_()[15]);  Value a2_43036 = c[0]; 
bool rear2_43037 = ({ Value t79635 = get(a2_43036, NM(7), SITE(49387)); less(t79635, Value((num(len3_42475) / 2.0)), 0); }); Value pl_43038 = ({ const Value t79636[] = {get(E2_42460, NM(142), SITE(49388)), Value((num(get(a2_43036, NM(7), SITE(49389))) / num(len3_42475)))}; call(G.line6_4752, undefined, t79636, uint32_t(2)); }); bool out10_43039 = less(pl_43038, Value(0.8), 0); Value from4_43040 = (truthy(({ const bool t79637 = !rear2_43037; !t79637 ? Value(t79637) : lengthOf(wheelsF_42490, SITE(49390)); })) ? wheelsF_42490 : wheels2_42489); double near15_43041 = num(({ const Value t79638 = global(NM(14), SITE(49391)); ({ Arr* t79639 = array(1); spread(t79639, ({ const Value t79640 = from4_43040; ({ const Value t79641[] = {Value(function(w5189, "", 1, {a2_43036}, 2))}; invoke(t79640, NM(16), SITE(49392), t79641, uint32_t(1)); }); })); const Value t79639r = invoke(t79638, NM(134), SITE(49393), t79639->a, uint32_t(t79639->n)); keep(t79639); t79639r; }); })); Value all6_43042 = ({ const Value t79642 = from4_43040; ({ const Value t79643[] = {Value(function(w5190, "", 1, {a2_43036, Value(near15_43041)}, 2))}; invoke(t79642, NM(70), SITE(49394), t79643, uint32_t(1)); }); }); Value one11_43043 = ({ const Value t79646 = ({ const Value t79644 = all6_43042; ({ const Value t79645[] = {Value(function(w5191, "", 2, {}, 2)), null}; invoke(t79644, NM(132), SITE(49395), t79645, uint32_t(2)); }); }); truthy(t79646) ? t79646 : listed({Value(((num(w_42473) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79647((truthy(({ const bool t79648 = (out10_43039 && rear2_43037); !t79648 ? Value(t79648) : lengthOf(all6_43042, SITE(49396)); })) ? all6_43042 : listed({one11_43043}))); t79647.next();) { Value wr_43048 = t79647.now();
{
Value tyre3_43049 = element(wr_43048, 2.0); double o_43050 = ({ double t79652 = (({ double t79650 = ((num(w_42473) / 2.0) - 1.5); Jmin(t79650, num(({ Value t79649 = element(wr_43048, 0.0); add(t79649, Value((num(element(wr_43048, 2.0)) / 2.0))); }))); }) * num((out10_43039 ? Value(1.0) : pl_43038))); Jmax(t79652, (truthy(skin4_42744) ? (num(({ double t79651 = (num(get(a2_43036, NM(61), SITE(49397))) * 1.3); f5147(Value(t79651), get(a2_43036, NM(7), SITE(49398)), W9_42717, E2_42460, len3_42475); })) - 1.5) : 0.0)); }); Value r4_43051 = get(a2_43036, NM(61), SITE(49399)); double G22_43052 = (truthy(({ const Value t79653 = big4_42463; !truthy(t79653) ? t79653 : Value(out10_43039); })) ? 40.0 : 14.0);
(void)({ const Value t79654 = feet4_42486; ({ const Value t79655[] = {listed({Value((({ Value t79656 = get(a2_43036, NM(7), SITE(49400)); (num(t79656) - (num(len3_42475) / 2.0)); }) / 100.0)), Value(((o_43050 - (num(tyre3_43049) / 2.0)) / 100.0)), Value((num(tyre3_43049) / 100.0))})}; invoke(t79654, NM(2), SITE(49401), t79655, uint32_t(1)); }); });
for (Walk t79657(listed({Value(1.0), Value((-1.0))})); t79657.next();) { Value sx_43053 = t79657.now();
{ double e_43054 = 0.0;
for (; (e_43054 < G22_43052); (e_43054 = (e_43054 + 1.0))) {
{
double A3_43055 = (((e_43054 / G22_43052) * 2.0) * M_PI); double B14_43056 = ((((e_43054 + 1.0) / G22_43052) * 2.0) * M_PI); Value q2_43058 = listed({f5192(A3_43055, o_43050, sx_43053, r4_43051, a2_43036), f5192(B14_43056, o_43050, sx_43053, r4_43051, a2_43036), f5192(B14_43056, (o_43050 - num(tyre3_43049)), sx_43053, r4_43051, a2_43036), f5192(A3_43055, (o_43050 - num(tyre3_43049)), sx_43053, r4_43051, a2_43036)}); Value l_43060 = listed({listed({element(q2_43058, 0.0), f5193(A3_43055)}), listed({element(q2_43058, 1.0), f5193(B14_43056)}), listed({element(q2_43058, 2.0), f5193(B14_43056)}), listed({element(q2_43058, 0.0), f5193(A3_43055)}), listed({element(q2_43058, 2.0), f5193(B14_43056)}), listed({element(q2_43058, 3.0), f5193(A3_43055)})});
for (Walk t79659(l_43060); t79659.next();) { const Value t79660 = listOf(t79659.now()); Value p_43064 = element(t79660, 0.0); Value nn_43065 = element(t79660, 1.0);
(void)f5112(p_43064, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43065, V5_42516, len3_42475);
}
for (Walk t79661(listed({f5192(A3_43055, o_43050, sx_43053, r4_43051, a2_43036), f5192(B14_43056, o_43050, sx_43053, r4_43051, a2_43036), listed({Value((num(sx_43053) * o_43050)), r4_43051, get(a2_43036, NM(7), SITE(49402))})})); t79661.next();) { Value p_43066 = t79661.now();
(void)({ Value t79663 = ({ Value t79662 = element(p_43066, 2.0); f5110(t79662, element(p_43066, 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); }); f5112(p_43066, t79663, Value(0.0), Value(0.0), listed({sx_43053, Value(0.0), Value(0.0)}), V5_42516, len3_42475); });
}
for (Walk t79664(listed({f5192(A3_43055, (o_43050 - num(tyre3_43049)), sx_43053, r4_43051, a2_43036), f5192(B14_43056, (o_43050 - num(tyre3_43049)), sx_43053, r4_43051, a2_43036), listed({Value((num(sx_43053) * (o_43050 - num(tyre3_43049)))), r4_43051, get(a2_43036, NM(7), SITE(49403))})})); t79664.next();) { Value p_43067 = t79664.now();
(void)({ Value t79665 = listed({Value(0.0), Value(0.0)}); f5112(p_43067, t79665, Value(4.0), Value(0.0), listed({Value((-num(sx_43053))), Value(0.0), Value(0.0)}), V5_42516, len3_42475); });
}
}
} }
}
}
}
return undefined;
}
// function 144718
Value w5190(const Call& c) { (void)c;   const Value a2_43036 = c.fn->held_()[0]; const double near15_43041 = num(c.fn->held_()[1]);  Value q2_43045 = c[0]; 
return Value((std::fabs(({ Value t79667 = element(q2_43045, 1.0); (num(t79667) - num(get(a2_43036, NM(61), SITE(49405)))); })) < (near15_43041 + 1.5)));
}
// function 144797
Value w5207(const Call& c) { (void)c;     Value q2_43190 = c[0]; 
return Value((num(element(q2_43190, 1.0)) * 2.0));
}
// function 154392
Value w5370(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44409 = c.fn->held_()[0]; const Value s2_44412 = c.fn->held_()[1]; const double y02_44414 = num(c.fn->held_()[2]);  const Value t81746 = listOf(c[0]); Value X_44428 = element(t81746, 0.0); Value Y_44429 = element(t81746, 1.0); Value i_44430 = c[1]; 
return listed({Value(({ double t81750 = ({ double t81747 = (num(X_44428) * 0.98); (t81747 + (num(mid6_44409) * 0.02)); }); (t81750 + ((num(({ const Value t81748[] = {Value(({ double t81749 = (num(i_44430) * 3.0); (t81749 + (num(element(s2_44412, 4.0)) * 40.0)); }))}; call(G.rand_5094, undefined, t81748, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81751[] = {Value(y02_44414), Y_44429, Value((0.45 + (0.22 * num(({ const Value t81752[] = {Value(({ double t81753 = (num(i_44430) * 5.0); (t81753 + (num(element(s2_44412, 3.0)) * 30.0)); }))}; call(G.rand_5094, undefined, t81752, uint32_t(1)); })))))}; call(G.mix13_5089, undefined, t81751, uint32_t(3)); })});
}
// longer 156241
Value w5419(const Call& c) { Globals& G = *now_; (void)c;     Value g_44660 = c[0]; Value name_44661 = c[1]; Value metres_44662 = c[2]; Value t82248 = c[3]; if (t82248.undef()) t82248 = Value(object()); const Value t82249 = t82248; needObject(t82249); Value t82250 = get(t82249, NM(495), SITE(51134)); if (t82250.undef()) t82250 = Value((-1.0)); Value i_44663 = t82250; Value t82251 = get(t82249, NM(754), SITE(51135)); if (t82251.undef()) t82251 = Value(false); Value wet7_44664 = t82251; 
Value G22_44665 = ({ const Value t82252 = element(G.GROUNDS_5159, name_44661); truthy(t82252) ? t82252 : get(G.GROUNDS_5159, NM(1266), SITE(51136)); });
if ((!truthy(g_44660) || ((!truthy(get(G22_44665, NM(2019), SITE(51137))) && equal(get(G22_44665, NM(183), SITE(51138)), Value(1.0))) && !truthy(wet7_44664)))) {
return Value(1.0);
}
Value m3_44666 = ({ const Value t82253 = G.kept15_5169; ({ const Value t82254[] = {g_44660}; invoke(t82253, NM(75), SITE(51139), t82254, uint32_t(1)); }); });
if (!truthy(m3_44666)) {
(void)({ const Value t82255 = G.kept15_5169; ({ const Value t82256[] = {g_44660, (m3_44666 = Value(object()))}; invoke(t82255, NM(76), SITE(51140), t82256, uint32_t(2)); }); });
}
Value id_44667 = add(add(name_44661, metres_44662), wet7_44664);
if (truthy(element(m3_44666, id_44667))) {
return element(m3_44666, id_44667);
}
Value s2_44668 = ({ const Value t82257[] = {g_44660, G22_44665, made(SHAPE(798), {i_44663, (truthy(wet7_44664) ? Value(function(w5420, "", 1, {}, 2)) : null)})}; call(G.slowed_8184, undefined, t82257, uint32_t(3)); }); Value z_44669 = ({ const Value t82259 = m3_44666; Value t82258 = get(t82259, NM(493), SITE(51141)); if (!truthy(t82258)) { t82258 = ({ const Value t82260[] = {g_44660, get(G.GROUNDS_5159, NM(1266), SITE(51143)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8184, undefined, t82260, uint32_t(3)); }); set(t82259, NM(493), t82258, SITE(51142)); } t82258; }); Value t0_44670 = ({ const Value t82262 = ({ const Value t82261[] = {g_44660, Value(0.3)}; call(G.at14_5168, undefined, t82261, uint32_t(2)); }); !t82262.none() ? t82262 : Value(0.0); }); Value a2_44671 = ({ const Value t82263[] = {z_44669, metres_44662}; call(G.at14_5168, undefined, t82263, uint32_t(2)); }); Value b_44672 = ({ const Value t82264[] = {s2_44668, metres_44662}; call(G.at14_5168, undefined, t82264, uint32_t(2)); });
return Value(({ Value t82268 = m3_44666; ({ const double t82267 = (truthy(({ const Value t82266 = a2_44671; !truthy(t82266) ? t82266 : b_44672; })) ? Jmax(1.0, ({ double t82265 = (num(b_44672) - num(t0_44670)); (t82265 / (num(a2_44671) - num(t0_44670))); })) : 1.0); put(t82268, id_44667, Value(t82267)); t82267; }); }));
}
// programme 161782
Value f5454(Value songs_44986, Value lines7_44987, Value rnd5_44988) { Globals& G = *now_; if (missing(rnd5_44988)) rnd5_44988 = get(global(NM(14), SITE(51490)), NM(1384), SITE(51491)); 

Value l_44990 = null;
{ double i_45005 = 0.0;
for (; ((i_45005 < 200.0) && !truthy(l_44990)); (i_45005 = (i_45005 + 1.0))) {
(void)(l_44990 = f5455(songs_44986, rnd5_44988));
} }
(void)({ Value t82741 = l_44990; if (t82741.none()) { t82741 = ({ const Value t82742[] = {songs_44986, rnd5_44988}; call(G.mix14_5381, undefined, t82742, uint32_t(2)); }); l_44990 = t82741; } t82741; });
if (!truthy(lengthOf(lines7_44987, SITE(51492)))) {
return l_44990;
}
Value blocks4_44991 = Value(array());
{ Box* n3_45006 = box(lengthOf(l_44990, SITE(51493)));
for (bool t82743 = false;; t82743 = true) { if (t82743) { n3_45006 = box(n3_45006->v);  } if (!less(n3_45006->v, Value(0.0), 1)) break;
{
Value g_45007 = ({ const Value t82744 = listed({Value(3.0), Value(4.0)}); ({ const Value t82745[] = {Value(function(w5459, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45006), 0)}, 2))}; invoke(t82744, NM(70), SITE(51494), t82745, uint32_t(1)); }); }); Value k_45008 = (truthy(lengthOf(g_45007, SITE(51496))) ? element(g_45007, double(i32(({ Value t82746 = call(rnd5_44988, undefined, nullptr, uint32_t(0)); (num(t82746) * num(lengthOf(g_45007, SITE(51495)))); })) | i32(0.0))) : n3_45006->v);
(void)({ const Value t82747 = blocks4_44991; ({ const Value t82748[] = {({ const Value t82749 = l_44990; ({ const Value t82750[] = {Value(0.0), k_45008}; invoke(t82749, NM(526), SITE(51497), t82750, uint32_t(2)); }); })}; invoke(t82747, NM(2), SITE(51498), t82748, uint32_t(1)); }); });
(void)(n3_45006->v = Value((num(n3_45006->v) - num(k_45008))));
}
} }
double far8_44992 = Jmin(3.0, (num(lengthOf(lines7_44987, SITE(51499))) - 1.0)); Value said2_44993 = Value(array());
{ double i_45010 = 0.0;
for (; ({ double t82752 = i_45010; less(Value(t82752), lengthOf(blocks4_44991, SITE(51500)), 0); }); (i_45010 = (i_45010 + 1.0))) {
{
Value near15_45011 = ({ Arr* t82753 = array(2); spread(t82753, ({ const Value t82754 = said2_44993; ({ const Value t82755[] = {Value((-far8_44992))}; invoke(t82754, NM(74), SITE(51501), t82755, uint32_t(1)); }); })); spread(t82753, (({ double t82759 = (i_45010 + far8_44992); less(Value(t82759), lengthOf(blocks4_44991, SITE(51504)), 3); }) ? ({ const Value t82756 = said2_44993; ({ const Value t82757[] = {Value(0.0), Value((({ double t82758 = (i_45010 + far8_44992); (t82758 - num(lengthOf(blocks4_44991, SITE(51502)))); }) + 1.0))}; invoke(t82756, NM(74), SITE(51503), t82757, uint32_t(2)); }); }) : Value(array()))); Value{t82753}; }); Value f3_45013 = ({ const Value t82763 = ({ const Value t82761 = ({ const Value t82760[] = {lines7_44987, rnd5_44988}; call(G.mix14_5381, undefined, t82760, uint32_t(2)); }); ({ const Value t82762[] = {Value(function(w5462, "", 1, {Value(far8_44992), near15_45011}, 2))}; invoke(t82761, NM(70), SITE(51505), t82762, uint32_t(1)); }); }); ({ const Value t82764[] = {Value(function(w5463, "", 2, {said2_44993}, 2))}; invoke(t82763, NM(78), SITE(51506), t82764, uint32_t(1)); }); });
(void)({ const Value t82765 = said2_44993; ({ const Value t82766[] = {({ const Value t82768 = element(f3_45013, 0.0); !t82768.none() ? t82768 : element(lines7_44987, ({ double t82767 = i_45010; Jmod(t82767, num(lengthOf(lines7_44987, SITE(51507)))); })); })}; invoke(t82765, NM(2), SITE(51508), t82766, uint32_t(1)); }); });
}
} }
return ({ const Value t82769 = blocks4_44991; ({ const Value t82770[] = {Value(function(w5464, "", 2, {said2_44993}, 2))}; invoke(t82769, NM(206), SITE(51509), t82770, uint32_t(1)); }); });
}
// price 171083
Value w5663(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45884 = c[0]; 
return Value((equal(({ Value t84687; t84687 = ({ const Value t84688 = get(s2_45884, NM(244), SITE(53350)); if (t84688.none()) goto L84686; get(t84688, NM(152), SITE(53351)); }); L84686: t84687; }), TX(3044)) ? (-num(get(({ Value t84685 = G.DOOMED_131; element(t84685, get(get(get(s2_45884, NM(2143), SITE(53346)), NM(2146), SITE(53347)), NM(152), SITE(53348))); }), NM(743), SITE(53349)))) : 0.0));
}
// function 172456
Value w5745(const Call& c) { (void)c;   const Value may_46065 = c.fn->held_()[0]; const Value s2_46195 = c.fn->held_()[1]; const Value D11_46039 = c.fn->held_()[2]; const Value stamp3_46042 = c.fn->held_()[3]; const Value ready7_46052 = c.fn->held_()[4];  Value c3_46205 = c[0]; 
return Value(!truthy(f5713(s2_46195, c3_46205, D11_46039, stamp3_46042, ready7_46052)));
}
// rnd4 172503
double f5755(Value s2_46223) { 
(void)({ const double t85414 = double(i32(num(add(get(s2_46223, NM(61), SITE(54094)), Value(1831565813.0)))) | i32(0.0)); set(s2_46223, NM(61), Value(t85414), SITE(54095)); t85414; });
double t_46224 = ({ double t85416 = ({ Value t85415 = get(s2_46223, NM(61), SITE(54096)); double(i32(num(t85415)) ^ i32(double(u32(num(get(s2_46223, NM(61), SITE(54097)))) >> (u32(15.0) & 31)))); }); Jimul(t85416, double(i32(1.0) | i32(num(get(s2_46223, NM(61), SITE(54098)))))); });
(void)(t_46224 = ({ double t85420 = ({ double t85419 = t_46224; (t85419 + ({ double t85418 = ({ double t85417 = t_46224; double(i32(t85417) ^ i32(double(u32(t_46224) >> (u32(7.0) & 31)))); }); Jimul(t85418, double(i32(61.0) | i32(t_46224))); })); }); double(i32(t85420) ^ i32(t_46224)); }));
return (double(u32(({ double t85421 = t_46224; double(i32(t85421) ^ i32(double(u32(t_46224) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// u 174416
Value f5863(double n3_46622, Value s2_46611, Value q2_46612) { Globals& G = *now_; 
return ({ const Value t86685[] = {({ const Value t86686 = get(s2_46611, NM(492), SITE(55163)); truthy(t86686) ? t86686 : Value(1.0); }), ({ const Value t86687[] = {s2_46611}; call(G.stamp2_5823, undefined, t86687, uint32_t(1)); }), lengthOf(get(q2_46612, NM(221), SITE(55164)), SITE(55165)), Value(n3_46622)}; call(G.hash_268, undefined, t86685, uint32_t(4)); });
}
// function 175466
Value w5973(const Call& c) { (void)c;     Value x_47012 = c[0]; 
return Value(!truthy(({ const Value t88592 = regex(TX(3969), ""); ({ const Value t88593[] = {x_47012}; invoke(t88592, NM(72), SITE(57129), t88593, uint32_t(1)); }); })));
}
// function 175497
Value w5995(const Call& c) { Globals& G = *now_; (void)c;     Value k_47045 = c[0]; 
return get(element(G.GEAR_5825, k_47045), NM(743), SITE(57179));
}
// function 176606
Value w6052(const Call& c) { (void)c;     Value p2_47293 = c[0]; 
return ({ const Value t89232 = p2_47293; ({ const Value t89233[] = {Value(0.26), Value(0.72), Value(function(w6053, "", 1, {}, 2)), Value(0.05)}; invoke(t89232, NM(664), SITE(57576), t89233, uint32_t(4)); }); });
}
// put7 179224
Value f6267(Value id_48053, double x_48054, double y_48055, Value on14_48056, Value more8_48057, Value W9_48049) { Globals& G = *now_; 
const Value t91183 = listOf(({ const Value t91182 = ({ const Value t91181 = ({ Value t91174; t91174 = ({ const Value t91175 = more8_48057; if (t91175.none()) goto L91173; get(t91175, NM(111), SITE(58649)); }); L91173: t91174; }); truthy(t91181) ? t91181 : ({ Value t91180 = G.SIZE6_6146; element(t91180, ({ const Value t91179 = ({ Value t91177; t91177 = ({ const Value t91178 = more8_48057; if (t91178.none()) goto L91176; get(t91178, NM(2394), SITE(58650)); }); L91176: t91177; }); truthy(t91179) ? t91179 : id_48053; })); }); }); truthy(t91182) ? t91182 : listed({Value(0.3), Value(0.3)}); })); Value w_48058 = element(t91183, 0.0); Value h5_48059 = element(t91183, 1.0);
(void)({ const Value t91184 = W9_48049; ({ const Value t91185[] = {({ Obj* t91186 = object(7); t91186->put(NM(80), id_48053); t91186->put(NM(7), Value(x_48054)); t91186->put(NM(8), Value(y_48055)); t91186->put(NM(4), w_48058); t91186->put(NM(140), h5_48059); t91186->put(NM(220), on14_48056); copyInto(t91186, more8_48057); Value{t91186}; })}; invoke(t91184, NM(2), SITE(58651), t91185, uint32_t(1)); }); });
return undefined;
}
// still11 179447
Value f6270(Value x_48064, Value V5_48065, Value P15_48066, Value s2_48067, Value shop2_48068) { Globals& G = *now_; 
if (truthy(get(P15_48066, NM(143), SITE(58653)))) {
return f6225(x_48064, V5_48065, P15_48066, s2_48067);
}
const Value t91189 = V5_48065; needObject(t91189); Value k_48069 = get(t91189, NM(152), SITE(58654)); Value X_48070 = get(t91189, NM(477), SITE(58655)); Value g_48071 = get(t91189, NM(8), SITE(58656)); Value w_48072 = get(t91189, NM(4), SITE(58657)); Value h4_48073 = get(t91189, NM(140), SITE(58658)); Value B14_48074 = get(V5_48065, NM(481), SITE(58659)); Value p_48075 = ({ const Value t91190[] = {x_48064, k_48069}; construct(G.Pen2_2405, t91190, uint32_t(2)); }); Value R6_48076 = ({ const Value t91191[] = {Value(41.0)}; call(G.rng5_6149, undefined, t91191, uint32_t(1)); }); Value H7_48077 = get(P15_48066, NM(542), SITE(58660)); double top3_48078 = (num(B14_48074) - (G.HIGH10_6151 * num(k_48069))); double y02_48079 = Jmax(0.0, top3_48078);
Value G22_48080 = undefined;
(void)({ const Value t91192 = TX(4498); set(x_48064, NM(27), t91192, SITE(58661)); t91192; });
(void)({ const Value t91193 = x_48064; ({ const Value t91194[] = {Value(0.0), Value(y02_48079), w_48072, Value((num(B14_48074) - y02_48079))}; invoke(t91193, NM(46), SITE(58662), t91194, uint32_t(4)); }); });
double bh_48081 = (0.2 * num(k_48069)); double bw_48082 = (0.4 * num(k_48069));
{ double r4_48086 = 0.0;
for (; ({ double t91196 = (r4_48086 * bh_48081); (t91196 < (num(B14_48074) - y02_48079)); }); (r4_48086 = (r4_48086 + 1.0))) {
{ double q2_48087 = (-1.0);
for (; ({ double t91198 = (q2_48087 * bw_48082); less(Value(t91198), add(w_48072, Value(bw_48082)), 0); }); (q2_48087 = (q2_48087 + 1.0))) {
{
double a2_48088 = ({ double t91199 = (q2_48087 * bw_48082); (t91199 + (truthy(double(i32(r4_48086) & i32(1.0))) ? (bw_48082 / 2.0) : 0.0)); }); double b_48089 = (num(B14_48074) - ((r4_48086 + 1.0) * bh_48081)); Value u_48090 = call(R6_48076, undefined, nullptr, uint32_t(0)); bool hi_48091 = ((((r4_48086 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91200 = (r4_48086 * 7.0); (t91200 + (q2_48087 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91201 = (hi_48091 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48090) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48090) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48090) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48090) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48090) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48090) * 14.0))) | i32(0.0))), TX(22)})); set(x_48064, NM(27), t91201, SITE(58663)); t91201; });
(void)({ const Value t91202 = x_48064; ({ const Value t91203[] = {Value((a2_48088 + 0.6)), Value((b_48089 + 0.6)), Value((bw_48082 - 1.2)), Value((bh_48081 - 1.2))}; invoke(t91202, NM(46), SITE(58664), t91203, uint32_t(4)); }); });
}
} }
} }
(void)(G22_48080 = ({ const Value t91204 = x_48064; ({ const Value t91205[] = {Value(0.0), Value(y02_48079), Value(0.0), B14_48074}; invoke(t91204, NM(301), SITE(58665), t91205, uint32_t(4)); }); }));
(void)({ const Value t91206 = G22_48080; ({ const Value t91207[] = {Value(0.0), TX(4499)}; invoke(t91206, NM(45), SITE(58666), t91207, uint32_t(2)); }); });
(void)({ const Value t91208 = G22_48080; ({ const Value t91209[] = {Value(0.35), TX(4500)}; invoke(t91208, NM(45), SITE(58667), t91209, uint32_t(2)); }); });
(void)({ const Value t91210 = G22_48080; ({ const Value t91211[] = {Value(0.8), TX(4501)}; invoke(t91210, NM(45), SITE(58668), t91211, uint32_t(2)); }); });
(void)({ const Value t91212 = G22_48080; ({ const Value t91213[] = {Value(1.0), TX(1786)}; invoke(t91212, NM(45), SITE(58669), t91213, uint32_t(2)); }); });
(void)({ const Value t91214 = G22_48080; set(x_48064, NM(27), t91214, SITE(58670)); t91214; });
(void)({ const Value t91215 = x_48064; ({ const Value t91216[] = {Value(0.0), Value(y02_48079), w_48072, Value((num(B14_48074) - y02_48079))}; invoke(t91215, NM(46), SITE(58671), t91216, uint32_t(4)); }); });
if (!truthy(({ const Value t91217[] = {H7_48077, TX(4502)}; call(G.has9_6159, undefined, t91217, uint32_t(2)); }))) {
{
(void)(G22_48080 = ({ const Value t91218 = x_48064; ({ const Value t91219[] = {({ const Value t91220[] = {get(P15_48066, NM(133), SITE(58672))}; call(X_48070, undefined, t91220, uint32_t(1)); }), Value((num(B14_48074) - (2.1 * num(k_48069)))), Value((0.1 * num(k_48069))), ({ const Value t91221[] = {get(P15_48066, NM(133), SITE(58673))}; call(X_48070, undefined, t91221, uint32_t(1)); }), Value((num(B14_48074) - (1.6 * num(k_48069)))), Value((4.2 * num(k_48069)))}; invoke(t91218, NM(44), SITE(58674), t91219, uint32_t(6)); }); }));
(void)({ const Value t91222 = G22_48080; ({ const Value t91223[] = {Value(0.0), TX(4503)}; invoke(t91222, NM(45), SITE(58675), t91223, uint32_t(2)); }); });
(void)({ const Value t91224 = G22_48080; ({ const Value t91225[] = {Value(1.0), TX(4504)}; invoke(t91224, NM(45), SITE(58676), t91225, uint32_t(2)); }); });
(void)({ const Value t91226 = G22_48080; set(x_48064, NM(27), t91226, SITE(58677)); t91226; });
(void)({ const Value t91227 = x_48064; ({ const Value t91228[] = {Value(0.0), Value(y02_48079), w_48072, Value((num(B14_48074) - y02_48079))}; invoke(t91227, NM(46), SITE(58678), t91228, uint32_t(4)); }); });
}
}
if ((top3_48078 > 0.0)) {
{
(void)({ const Value t91229 = TX(4505); set(x_48064, NM(27), t91229, SITE(58679)); t91229; });
(void)({ const Value t91230 = x_48064; ({ const Value t91231[] = {Value(0.0), Value(0.0), w_48072, Value(top3_48078)}; invoke(t91230, NM(46), SITE(58680), t91231, uint32_t(4)); }); });
(void)({ const Value t91232 = p_48075; ({ const Value t91233[] = {Value(0.0), Value(top3_48078), Value(function(w6271, "", 1, {w_48072, k_48069, Value(top3_48078), X_48070, P15_48066}, 2))}; invoke(t91232, NM(81), SITE(58681), t91233, uint32_t(3)); }); });
(void)({ const Value t91234 = p_48075; ({ const Value t91235[] = {({ const Value t91236[] = {get(P15_48066, NM(186), SITE(58682))}; call(X_48070, undefined, t91236, uint32_t(1)); }), Value((top3_48078 + (0.02 * num(k_48069)))), Value(function(w6272, "", 1, {Value(top3_48078), k_48069, s2_48067}, 2))}; invoke(t91234, NM(81), SITE(58683), t91235, uint32_t(3)); }); });
}
}
(void)({ const Value t91237 = p_48075; ({ const Value t91238[] = {Value(0.0), Value(top3_48078), Value(function(w6276, "", 1, {w_48072, k_48069, X_48070, P15_48066}, 2))}; invoke(t91237, NM(81), SITE(58684), t91238, uint32_t(3)); }); });
(void)(G22_48080 = ({ const Value t91239 = x_48064; ({ const Value t91240[] = {Value(0.0), B14_48074, Value(0.0), g_48071}; invoke(t91239, NM(301), SITE(58685), t91240, uint32_t(4)); }); }));
(void)({ const Value t91241 = G22_48080; ({ const Value t91242[] = {Value(0.0), TX(4506)}; invoke(t91241, NM(45), SITE(58686), t91242, uint32_t(2)); }); });
(void)({ const Value t91243 = G22_48080; ({ const Value t91244[] = {Value(1.0), TX(4507)}; invoke(t91243, NM(45), SITE(58687), t91244, uint32_t(2)); }); });
(void)({ const Value t91245 = G22_48080; set(x_48064, NM(27), t91245, SITE(58688)); t91245; });
(void)({ const Value t91246 = x_48064; ({ const Value t91247[] = {Value(0.0), B14_48074, w_48072, Value((num(g_48071) - num(B14_48074)))}; invoke(t91246, NM(46), SITE(58689), t91247, uint32_t(4)); }); });
(void)({ const Value t91248 = TX(4508); set(x_48064, NM(289), t91248, SITE(58690)); t91248; });
(void)({ const double t91249 = Jmax(1.0, (0.008 * num(k_48069))); set(x_48064, NM(290), Value(t91249), SITE(58691)); t91249; });
(void)({ const Value t91250 = x_48064; invoke(t91250, NM(119), SITE(58692), nullptr, uint32_t(0)); });
(void)({ const Value t91251 = x_48064; ({ const Value t91252[] = {({ const Value t91253[] = {Value((num(get(P15_48066, NM(186), SITE(58693))) - 0.5))}; call(X_48070, undefined, t91253, uint32_t(1)); }), B14_48074}; invoke(t91251, NM(326), SITE(58694), t91252, uint32_t(2)); }); });
(void)({ const Value t91254 = x_48064; ({ const Value t91255[] = {({ const Value t91256[] = {Value((num(get(P15_48066, NM(186), SITE(58695))) - 0.42))}; call(X_48070, undefined, t91256, uint32_t(1)); }), add(B14_48074, Value((0.12 * num(k_48069))))}; invoke(t91254, NM(276), SITE(58696), t91255, uint32_t(2)); }); });
(void)({ const Value t91257 = x_48064; ({ const Value t91258[] = {({ const Value t91259[] = {Value((num(get(P15_48066, NM(186), SITE(58697))) - 0.6))}; call(X_48070, undefined, t91259, uint32_t(1)); }), add(B14_48074, Value((0.24 * num(k_48069))))}; invoke(t91257, NM(276), SITE(58698), t91258, uint32_t(2)); }); });
(void)({ const Value t91260 = x_48064; ({ const Value t91261[] = {({ const Value t91262[] = {Value((num(get(P15_48066, NM(186), SITE(58699))) - 0.5))}; call(X_48070, undefined, t91262, uint32_t(1)); }), g_48071}; invoke(t91260, NM(276), SITE(58700), t91261, uint32_t(2)); }); });
(void)({ const Value t91263 = x_48064; ({ const Value t91264[] = {({ const Value t91265[] = {Value((num(get(P15_48066, NM(186), SITE(58701))) - 0.6))}; call(X_48070, undefined, t91265, uint32_t(1)); }), add(B14_48074, Value((0.24 * num(k_48069))))}; invoke(t91263, NM(326), SITE(58702), t91264, uint32_t(2)); }); });
(void)({ const Value t91266 = x_48064; ({ const Value t91267[] = {({ const Value t91268[] = {Value((num(get(P15_48066, NM(186), SITE(58703))) - 0.95))}; call(X_48070, undefined, t91268, uint32_t(1)); }), add(B14_48074, Value((0.33 * num(k_48069))))}; invoke(t91266, NM(276), SITE(58704), t91267, uint32_t(2)); }); });
(void)({ const Value t91269 = x_48064; invoke(t91269, NM(291), SITE(58705), nullptr, uint32_t(0)); });
(void)({ const Value t91270 = p_48075; ({ const Value t91271[] = {({ const Value t91272[] = {Value((num(get(P15_48066, NM(186), SITE(58706))) - 0.72))}; call(X_48070, undefined, t91272, uint32_t(1)); }), Value((num(g_48071) - (0.12 * num(k_48069)))), Value(function(w6277, "", 1, {}, 2))}; invoke(t91270, NM(81), SITE(58707), t91271, uint32_t(3)); }); });
(void)({ const Value t91273 = TX(4509); set(x_48064, NM(27), t91273, SITE(58708)); t91273; });
for (Walk t91274(listed({listed({add(get(P15_48066, NM(186), SITE(58709)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48066, NM(186), SITE(58710)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48066, NM(117), SITE(58711)), Value(0.2)), Value(0.12)})})); t91274.next();) { const Value t91275 = listOf(t91274.now()); Value a2_48111 = element(t91275, 0.0); Value r4_48112 = element(t91275, 1.0);
{
(void)({ const Value t91276 = x_48064; invoke(t91276, NM(119), SITE(58712), nullptr, uint32_t(0)); });
(void)({ const Value t91277 = x_48064; ({ const Value t91278[] = {({ const Value t91279[] = {a2_48111}; call(X_48070, undefined, t91279, uint32_t(1)); }), Value((num(g_48071) - (0.15 * num(k_48069)))), Value((num(r4_48112) * num(k_48069))), Value((0.035 * num(k_48069))), Value(0.0), Value(0.0), G.TAU75_6141}; invoke(t91277, NM(324), SITE(58713), t91278, uint32_t(7)); }); });
(void)({ const Value t91280 = x_48064; invoke(t91280, NM(204), SITE(58714), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48077, NM(260), SITE(58715)), Value(40.0), 1)) {
{
(void)({ const Value t91281 = TX(4510); set(x_48064, NM(27), t91281, SITE(58716)); t91281; });
(void)({ const Value t91282 = x_48064; invoke(t91282, NM(119), SITE(58717), nullptr, uint32_t(0)); });
(void)({ const Value t91283 = x_48064; ({ const Value t91284[] = {({ const Value t91285[] = {add(get(P15_48066, NM(186), SITE(58718)), Value(0.9))}; call(X_48070, undefined, t91285, uint32_t(1)); }), Value((num(g_48071) - (0.16 * num(k_48069)))), Value((0.16 * num(k_48069))), Value((0.04 * num(k_48069))), Value(0.1), Value(0.0), G.TAU75_6141}; invoke(t91283, NM(324), SITE(58719), t91284, uint32_t(7)); }); });
(void)({ const Value t91286 = x_48064; invoke(t91286, NM(204), SITE(58720), nullptr, uint32_t(0)); });
}
}
(void)(G22_48080 = ({ const Value t91287 = x_48064; ({ const Value t91288[] = {Value(0.0), g_48071, Value(0.0), h4_48073}; invoke(t91287, NM(301), SITE(58721), t91288, uint32_t(4)); }); }));
(void)({ const Value t91289 = G22_48080; ({ const Value t91290[] = {Value(0.0), TX(4511)}; invoke(t91289, NM(45), SITE(58722), t91290, uint32_t(2)); }); });
(void)({ const Value t91291 = G22_48080; ({ const Value t91292[] = {Value(1.0), TX(4512)}; invoke(t91291, NM(45), SITE(58723), t91292, uint32_t(2)); }); });
(void)({ const Value t91293 = G22_48080; set(x_48064, NM(27), t91293, SITE(58724)); t91293; });
(void)({ const Value t91294 = x_48064; ({ const Value t91295[] = {Value(0.0), g_48071, w_48072, Value((0.12 * num(k_48069)))}; invoke(t91294, NM(46), SITE(58725), t91295, uint32_t(4)); }); });
(void)(G22_48080 = ({ const Value t91296 = x_48064; ({ const Value t91297[] = {Value(0.0), g_48071, Value(0.0), h4_48073}; invoke(t91296, NM(301), SITE(58726), t91297, uint32_t(4)); }); }));
(void)({ const Value t91298 = G22_48080; ({ const Value t91299[] = {Value(0.0), TX(4513)}; invoke(t91298, NM(45), SITE(58727), t91299, uint32_t(2)); }); });
(void)({ const Value t91300 = G22_48080; ({ const Value t91301[] = {Value(1.0), TX(4514)}; invoke(t91300, NM(45), SITE(58728), t91301, uint32_t(2)); }); });
(void)({ const Value t91302 = G22_48080; set(x_48064, NM(27), t91302, SITE(58729)); t91302; });
(void)({ const Value t91303 = x_48064; ({ const Value t91304[] = {Value(0.0), add(g_48071, Value((0.12 * num(k_48069)))), w_48072, h4_48073}; invoke(t91303, NM(46), SITE(58730), t91304, uint32_t(4)); }); });
{ double n3_48113 = double(i32(((num(w_48072) * (num(h4_48073) - num(g_48071))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91306 = n3_48113; n3_48113 = (t91306 - 1.0); t91306; })); ) {
{
(void)({ const Value t91308 = ({ Value t91307 = listed({TX(4515), TX(4171)}); element(t91307, double(i32(n3_48113) & i32(1.0))); }); set(x_48064, NM(27), t91308, SITE(58731)); t91308; });
(void)({ const Value t91309 = x_48064; ({ const Value t91310[] = {Value((num(call(R6_48076, undefined, nullptr, uint32_t(0))) * num(w_48072))), ({ Value t91312 = add(g_48071, Value((0.13 * num(k_48069)))); add(t91312, Value(({ Value t91311 = call(R6_48076, undefined, nullptr, uint32_t(0)); (num(t91311) * (num(h4_48073) - num(g_48071))); }))); }), Value((1.0 + (num(call(R6_48076, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48076, undefined, nullptr, uint32_t(0)))}; invoke(t91309, NM(46), SITE(58732), t91310, uint32_t(4)); }); });
}
} }
(void)({ const Value t91313 = TX(4516); set(x_48064, NM(27), t91313, SITE(58733)); t91313; });
(void)({ const Value t91314 = x_48064; ({ const Value t91315[] = {Value(0.0), g_48071, w_48072, Value(1.0)}; invoke(t91314, NM(46), SITE(58734), t91315, uint32_t(4)); }); });
(void)({ const Value t91316 = p_48075; ({ const Value t91317[] = {({ const Value t91318[] = {Value((num(get(P15_48066, NM(186), SITE(58735))) - 1.5))}; call(X_48070, undefined, t91318, uint32_t(1)); }), add(g_48071, Value((0.3 * num(k_48069)))), Value(function(w6278, "", 1, {}, 2))}; invoke(t91316, NM(81), SITE(58736), t91317, uint32_t(3)); }); });
(void)({ const Value t91319 = p_48075; ({ const Value t91320[] = {({ const Value t91321[] = {add(get(P15_48066, NM(61), SITE(58737)), Value(0.6))}; call(X_48070, undefined, t91321, uint32_t(1)); }), add(g_48071, Value((0.32 * num(k_48069)))), Value(function(w6279, "", 1, {}, 2))}; invoke(t91319, NM(81), SITE(58738), t91320, uint32_t(3)); }); });
Value sh4_48085 = Value(function(w6282, "sh4", 1, {}, 2));
(void)f6281(TX(4095), Value(function(w6283, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4096), Value(function(w6284, "", 1, {s2_48067}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(596), sh4_48085, p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)({ const Value t91324 = ({ const Value t91322 = get(H7_48077, NM(1477), SITE(58739)); ({ const Value t91323[] = {Value((-2.0))}; invoke(t91322, NM(74), SITE(58740), t91323, uint32_t(1)); }); }); ({ const Value t91325[] = {Value(function(w6286, "", 2, {p_48075, X_48070, B14_48074, k_48069, P15_48066}, 2))}; invoke(t91324, NM(21), SITE(58741), t91325, uint32_t(1)); }); });
{ Box* n3_48127 = box(Value(0.0));
for (bool t91326 = false;; t91326 = true) { if (t91326) { n3_48127 = box(n3_48127->v); (n3_48127->v = Value((num(n3_48127->v) + 1.0)));
 } if (!less(n3_48127->v, Value(5.0), 0)) break;
(void)({ Value t91327 = add(TX(1074), n3_48127->v); f6281(t91327, Value(function(w6287, "", 1, {H7_48077, Value(reinterpret_cast<uint64_t>(n3_48127), 0)}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066); });
} }
if (!truthy(get(H7_48077, NM(2279), SITE(58742)))) {
(void)({ const Value t91328 = p_48075; ({ const Value t91329[] = {({ const Value t91330[] = {add(get(get(get(P15_48066, NM(81), SITE(58743)), NM(1080), SITE(58744)), NM(7), SITE(58745)), Value(1.18))}; call(X_48070, undefined, t91330, uint32_t(1)); }), Value((num(B14_48074) - (1.93 * num(k_48069)))), Value(function(w6289, "", 1, {}, 2))}; invoke(t91328, NM(81), SITE(58746), t91329, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48077, NM(1477), SITE(58747)), SITE(58748)))) {
(void)({ const Value t91331 = p_48075; ({ const Value t91332[] = {({ const Value t91333[] = {add(get(get(get(P15_48066, NM(81), SITE(58749)), NM(1080), SITE(58750)), NM(7), SITE(58751)), Value(0.16))}; call(X_48070, undefined, t91333, uint32_t(1)); }), Value((num(B14_48074) - (1.93 * num(k_48069)))), Value(function(w6290, "", 1, {}, 2))}; invoke(t91331, NM(81), SITE(58752), t91332, uint32_t(3)); }); });
}
(void)f6281(TX(4104), sh4_48085, p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(557), Value(function(w6291, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(2774), Value(function(w6292, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4254), Value(function(w6293, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4490), Value(function(w6295, "", 1, {H7_48077}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(3024), Value(function(w6296, "", 1, {H7_48077}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(3359), Value(function(w6297, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(1368), Value(function(w6298, "", 1, {H7_48077}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(2018), Value(function(w6299, "", 1, {H7_48077}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4488), Value(function(w6300, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4090), G.vice_2435, p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4489), Value(function(w6301, "", 1, {H7_48077}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4492), Value(function(w6313, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(53), Value(function(w6314, "", 1, {s2_48067, H7_48077}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(71), Value(function(w6317, "", 1, {s2_48067}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(1578), Value(function(w6320, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
(void)f6281(TX(4209), G.chest2_6165, p_48075, X_48070, B14_48074, k_48069, P15_48066);
if (truthy(f6280(TX(4089), P15_48066))) {
(void)f6281(TX(4089), Value(function(w6322, "", 1, {}, 2)), p_48075, X_48070, B14_48074, k_48069, P15_48066);
}
if (truthy(({ const Value t91334[] = {H7_48077, TX(2343)}; call(G.has9_6159, undefined, t91334, uint32_t(2)); }))) {
(void)({ const Value t91335 = p_48075; ({ const Value t91336[] = {({ const Value t91337[] = {Value((num(get(P15_48066, NM(117), SITE(58753))) - 0.02))}; call(X_48070, undefined, t91337, uint32_t(1)); }), B14_48074, Value(function(w6323, "", 1, {}, 2))}; invoke(t91335, NM(81), SITE(58754), t91336, uint32_t(3)); }); });
} else {
(void)({ const Value t91338 = p_48075; ({ const Value t91339[] = {({ const Value t91340[] = {add(get(P15_48066, NM(117), SITE(58755)), Value(0.02))}; call(X_48070, undefined, t91340, uint32_t(1)); }), Value((num(B14_48074) - (1.18 * num(k_48069)))), Value(function(w6325, "", 1, {}, 2))}; invoke(t91338, NM(81), SITE(58756), t91339, uint32_t(3)); }); });
}
return undefined;
}
Value w6270(const Call& c) { (void)c;  return Value(f6270(c[0], c[1], c[2], c[3], c[4])); }
// function 179681
Value w6309(const Call& c) { (void)c;     Value p3_48159 = c[0]; 
(void)({ const Value t91586 = p3_48159; ({ const Value t91587[] = {TX(4585), TX(4353)}; invoke(t91586, NM(550), SITE(58877), t91587, uint32_t(2)); }); });
(void)({ const Value t91588 = p3_48159; ({ const Value t91589[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4586), Value(1.0), Value(0.02)}; invoke(t91588, NM(61), SITE(58878), t91589, uint32_t(7)); }); });
return undefined;
}
// tells 181083
Value f6454(Value c2_48585, Value d_48586) { Globals& G = *now_; 
const Value t92514 = c2_48585; needObject(t92514); Value P15_48587 = get(t92514, NM(876), SITE(59425)); Value G22_48588 = get(t92514, NM(703), SITE(59426)); bool v_48589 = equal(get(d_48586, NM(152), SITE(59427)), TX(4685)); Value X_48590 = add(get(P15_48587, NM(61), SITE(59428)), Value(0.15)); Value r4_48591 = ({ const Value t92515[] = {TX(3051), add(get(P15_48587, NM(595), SITE(59429)), Value(0.4))}; construct(G.Way2_6036, t92515, uint32_t(2)); }); Value z_48592 = ({ const Value t92516[] = {TX(3070), add(get(P15_48587, NM(595), SITE(59430)), Value(1.0))}; construct(G.Way2_6036, t92516, uint32_t(2)); });
(void)({ const Value t92525 = ({ const Value t92523 = ({ const Value t92521 = ({ const Value t92519 = ({ const Value t92517 = r4_48591; ({ const Value t92518[] = {add(X_48590, Value(0.95)), Value(1.2)}; invoke(t92517, NM(1127), SITE(59431), t92518, uint32_t(2)); }); }); ({ const Value t92520[] = {Value((-1.0))}; invoke(t92519, NM(169), SITE(59432), t92520, uint32_t(1)); }); }); ({ const Value t92522[] = {TX(500), Value(2.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.2)})})}; invoke(t92521, NM(1131), SITE(59433), t92522, uint32_t(3)); }); }); ({ const Value t92524[] = {TX(497), Value(9.0)}; invoke(t92523, NM(1131), SITE(59434), t92524, uint32_t(2)); }); }); invoke(t92525, NM(101), SITE(59435), nullptr, uint32_t(0)); });
(void)({ const Value t92532 = ({ const Value t92530 = ({ const Value t92528 = ({ const Value t92526 = z_48592; ({ const Value t92527[] = {add(X_48590, Value(1.6)), Value(1.2)}; invoke(t92526, NM(1127), SITE(59436), t92527, uint32_t(2)); }); }); ({ const Value t92529[] = {Value((-1.0))}; invoke(t92528, NM(169), SITE(59437), t92529, uint32_t(1)); }); }); ({ const Value t92531[] = {TX(500), Value(20.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t92530, NM(1131), SITE(59438), t92531, uint32_t(3)); }); }); invoke(t92532, NM(101), SITE(59439), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(6.2), listed({add(X_48590, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3051), (truthy(({ const Value t92533[] = {d_48586}; call(G.eased_6231, undefined, t92533, uint32_t(1)); })) ? TX(4717) : TX(4718))})}), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6455, "at", 1, {r4_48591, Value(v_48589), d_48586, G22_48588, z_48592, X_48590}, 2))});
}
// function 181106
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48596 = c.fn->held_()[0]; const double push_48608 = num(c.fn->held_()[1]); const Value t_48606 = c.fn->held_()[2];  Value p_48615 = c[0]; 
(void)({ const Value t92584[] = {p_48615, add(get(P15_48596, NM(621), SITE(59487)), Value(0.6)), Value(5.0), Value((push_48608 * 0.3)), Value(1.0)}; call(G.tyres_6206, undefined, t92584, uint32_t(5)); });
if (less(t_48606, Value(9.6), 0)) {
(void)({ const Value t92585 = p_48615; ({ const Value t92586[] = {add(get(P15_48596, NM(117), SITE(59488)), Value(0.72)), Value(0.02), Value(function(w6463, "", 1, {}, 2))}; invoke(t92585, NM(664), SITE(59489), t92586, uint32_t(3)); }); });
}
if (truthy(({ const Value t92587[] = {t_48606, Value(9.0), Value(10.2)}; call(G.on7_6196, undefined, t92587, uint32_t(3)); }))) {
(void)({ const Value t92588 = p_48615; ({ const Value t92589[] = {add(get(P15_48596, NM(117), SITE(59490)), Value(0.62)), Value((0.3 + (num(({ const Value t92590[] = {t_48606, Value(9.4), Value(10.2)}; call(G.S37_6195, undefined, t92590, uint32_t(3)); })) * 1.3))), Value(function(w6464, "", 1, {}, 2))}; invoke(t92588, NM(664), SITE(59491), t92589, uint32_t(3)); }); });
}
return undefined;
}
// x 181125
double f6467(Value t_48633, double hit3_48629) { 
return (less(t_48633, Value(hit3_48629), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48633) / hit3_48629)), 1.5)) : 0.0);
}
// paint3 181354
Value f6525(Value c2_48805) { 
Value old3_48806 = ({ const Value t92962 = get(c2_48805, NM(123), SITE(59747)); !t92962.none() ? t92962 : Value(0.0); }); Value wild3_48807 = ({ const bool t92965 = equal(Value(kindOf(get(c2_48805, NM(1223), SITE(59748)))), TX(523)); !t92965 ? Value(t92965) : ({ const Value t92963 = get(c2_48805, NM(1223), SITE(59749)); ({ const Value t92964[] = {TX(4767)}; invoke(t92963, NM(201), SITE(59750), t92964, uint32_t(1)); }); }); });
return ((equal(get(c2_48805, NM(425), SITE(59751)), TX(3158)) && !truthy(wild3_48807)) ? f6526(c2_48805, old3_48806) : f6534(c2_48805, old3_48806, wild3_48807));
}
// function 181514
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const double from4_48944 = num(c.fn->held_()[0]);  Value n4_48949 = c[0]; 
return listed({Value(((from4_48944 + 0.02) + (num(n4_48949) * G.NUT2_6256))), (less(n4_48949, Value(4.0), 0) ? TX(4804) : TX(4803))});
}
// function 191606
Value w6799(const Call& c) { (void)c;   const Value prices_49974 = c.fn->held_()[0]; const Value P15_49978 = c.fn->held_()[1]; const Value k_49987 = c.fn->held_()[2];  Value i_49988 = c[0]; 
return Value((({ Value t95182 = element(prices_49974, i_49988); less(t95182, Value((num(P15_49978) * num(k_49987))), 2); }) && ({ Value t95183 = element(prices_49974, i_49988); less(t95183, Value((num(P15_49978) / (num(k_49987) * 2.0))), 3); })));
}
// r4 191608
Value f6800(Value e_49972, Box* m3_49982) { Globals& G = *now_; 
return ({ const Value t95184[] = {get(e_49972, NM(492), SITE(61274)), Value(977.0), (m3_49982->v = Value((num(m3_49982->v) + 1.0)))}; call(G.hash_268, undefined, t95184, uint32_t(3)); });
}
Value w6800(const Call& c) { (void)c; const Value e_49972 = c.fn->held_()[0]; Box* m3_49982 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6800(e_49972, m3_49982)); }
// describe 193453
Value f6813(Value i_50009, Value mode_50010) { Globals& G = *now_; 
Value c2_50011 = element(G.cars5_6741, i_50009); Value v_50012 = element(c2_50011, (equal(mode_50010, TX(52)) ? TX(52) : TX(5044))); Value t_50013 = ({ const Value t95229[] = {i_50009}; call(G.tuneOf_6771, undefined, t95229, uint32_t(1)); }); Value tuned_50014 = ({ const Value t95230[] = {i_50009}; call(G.curveOf_6772, undefined, t95230, uint32_t(1)); }); Value d_50015 = ({ const Value t95231 = tuned_50014; truthy(t95231) ? t95231 : get(c2_50011, NM(2050), SITE(61313)); }); double grow3_50016 = ({ Value t95232 = (equal(get(v_50012, NM(2058), SITE(61315)), TX(1326)) ? Value(1.0) : get(t_50013, NM(2054), SITE(61314))); (num(t95232) * num(add(Value(1.0), get(t_50013, NM(2289), SITE(61316))))); });
Value ratio_50017 = ({ const Value t95233 = get(v_50012, NM(2025), SITE(61317)); ({ const Value t95234[] = {Value(function(w6814, "", 2, {t_50013}, 2))}; invoke(t95233, NM(16), SITE(61318), t95234, uint32_t(1)); }); }); double kw_50018 = num(({ const Value t95235 = global(NM(14), SITE(61319)); ({ Arr* t95236 = array(1); spread(t95236, ({ const Value t95237 = get(d_50015, NM(0), SITE(61320)); ({ const Value t95238[] = {Value(function(w6815, "", 2, {d_50015}, 2))}; invoke(t95237, NM(16), SITE(61321), t95238, uint32_t(1)); }); })); const Value t95236r = invoke(t95235, NM(130), SITE(61322), t95236->a, uint32_t(t95236->n)); keep(t95236); t95236r; }); })); double nm_50019 = num(({ const Value t95239 = global(NM(14), SITE(61323)); ({ Arr* t95240 = array(1); spread(t95240, get(d_50015, NM(1), SITE(61324))); const Value t95240r = invoke(t95239, NM(130), SITE(61325), t95240->a, uint32_t(t95240->n)); keep(t95240); t95240r; }); }));
return ({ Obj* t95241 = object(15); t95241->put(NM(495), i_50009); copyInto(t95241, v_50012); t95241->put(NM(91), (truthy(get(G.S43_6763, NM(680), SITE(61330))) ? ({ const Value t95242 = get(get(get(G.S43_6763, NM(680), SITE(61326)), NM(1137), SITE(61327)), NM(91), SITE(61328)); truthy(t95242) ? t95242 : get(v_50012, NM(91), SITE(61329)); }) : ({ const Value t95243[] = {c2_50011}; call(G.called_5153, undefined, t95243, uint32_t(1)); }))); t95241->put(NM(1565), Value(equal(mode_50010, TX(2385)))); t95241->put(NM(2346), t_50013); t95241->put(NM(2025), ratio_50017); t95241->put(NM(2053), ({ Value t95244 = get(v_50012, NM(2005), SITE(61331)); f1(d_50015, ratio_50017, t95244, get(t_50013, NM(2006), SITE(61332))); })); t95241->put(NM(2521), Value((({ double t95245 = (kw_50018 * num(add(Value(1.0), get(t_50013, NM(2289), SITE(61333))))); Jmax(t95245, num(get(c2_50011, NM(2002), SITE(61334)))); }) * 1.2))); t95241->put(NM(2522), Value((({ double t95246 = (nm_50019 * num(add(Value(1.0), get(t_50013, NM(2289), SITE(61335))))); Jmax(t95246, num(get(c2_50011, NM(1), SITE(61336)))); }) * 1.2))); t95241->put(NM(2523), Value(((num(({ const Value t95247 = global(NM(14), SITE(61337)); ({ Arr* t95248 = array(1); spread(t95248, get(get(c2_50011, NM(2050), SITE(61338)), NM(2524), SITE(61339))); const Value t95248r = invoke(t95247, NM(130), SITE(61340), t95248->a, uint32_t(t95248->n)); keep(t95248); t95248r; }); })) * 1.5) * grow3_50016))); t95241->put(NM(2525), Value((equal(mode_50010, TX(52)) ? (num(get(({ Value t95249 = get(c2_50011, NM(1450), SITE(61341)); element(t95249, get(G.S43_6763, NM(1450), SITE(61342))); }), NM(2022), SITE(61343))) * 1.25) : ({ double t95252 = (num(get(v_50012, NM(2011), SITE(61344))) * 1.05); Jmax(Jmax(60.0, t95252), num((less(i_50009, Value((-10.0)), 0) ? get(({ const Value t95250 = get(c2_50011, NM(1450), SITE(61345)); ({ const Value t95251[] = {Value((-1.0))}; invoke(t95250, NM(81), SITE(61346), t95251, uint32_t(1)); }); }), NM(2022), SITE(61347)) : Value(0.0)))); })))); t95241->put(NM(2050), get(c2_50011, NM(2050), SITE(61348))); t95241->put(NM(2087), tuned_50014); t95241->put(NM(775), ({ const Value t95253[] = {v_50012}; call(G.tankOf_27, undefined, t95253, uint32_t(1)); })); t95241->put(NM(1556), ({ const Value t95254[] = {i_50009}; call(G.track2_6768, undefined, t95254, uint32_t(1)); })); Value{t95241}; });
}
Value w6813(const Call& c) { (void)c;  return Value(f6813(c[0], c[1])); }
// frameUp 196583
Value f6891(Value now4_50252) { Globals& G = *now_; 
Value on14_50253 = ({ const Value t96455 = get(G.pad2_7152, NM(220), SITE(62705)); !truthy(t96455) ? t96455 : call(G.inMenu_7121, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96469 = ({ const Value t96468 = on14_50253; !truthy(t96468) ? t96468 : Value(!truthy(({ const Value t96467 = ({ const Value t96460 = ({ const Value t96459 = ({ Value t96457; t96457 = ({ const Value t96458 = G.focusOn_7124; if (t96458.none()) goto L96456; get(t96458, NM(2016), SITE(62706)); }); L96456: t96457; }); !truthy(t96459) ? t96459 : Value(!truthy(get(G.focusOn_7124, NM(2601), SITE(62707)))); }); !truthy(t96460) ? t96460 : get(G.focusOn_7124, NM(2602), SITE(62708)); }); !truthy(t96467) ? t96467 : ({ const Value t96466 = ({ const Value t96461 = call(G.room8_7122, undefined, nullptr, uint32_t(0)); ({ const Value t96462[] = {G.focusOn_7124}; invoke(t96461, NM(2082), SITE(62709), t96462, uint32_t(1)); }); }); truthy(t96466) ? t96466 : ({ const Value t96465 = G.sheet9_6987; !truthy(t96465) ? t96465 : ({ const Value t96463 = G.focusOn_7124; ({ const Value t96464[] = {TX(5203)}; invoke(t96463, NM(2603), SITE(62710), t96464, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96469) ? t96469 : Value(((num(now4_50252) - num(G.lostAt_7132)) > 120.0)); }))) {
{
(void)(G.lostAt_7132 = now4_50252);
Value d_50261 = ({ const Value t96473 = G.focusOn_7124; !truthy(t96473) ? t96473 : ({ const Value t96470 = global(NM(2604), SITE(62711)); ({ const Value t96471[] = {({ Obj* t96472 = object(1); copyInto(t96472, get(G.focusOn_7124, NM(105), SITE(62712))); Value{t96472}; })}; invoke(t96470, NM(2605), SITE(62713), t96471, uint32_t(1)); }); }); }); bool g_50262 = G.grip_7125;
(void)({ const Value t96474[] = {({ const Value t96479 = ({ const Value t96478 = ({ const Value t96477 = G.focusOn_7124; !truthy(t96477) ? t96477 : ({ const Value t96475 = call(G.things20_7123, undefined, nullptr, uint32_t(0)); ({ const Value t96476[] = {Value(function(w6892, "", 1, {d_50261}, 2))}; invoke(t96475, NM(208), SITE(62714), t96476, uint32_t(1)); }); }); }); truthy(t96478) ? t96478 : call(G.first3_7137, undefined, nullptr, uint32_t(0)); }); truthy(t96479) ? t96479 : null; })}; call(G.point_7133, undefined, t96474, uint32_t(1)); });
(void)(G.grip_7125 = ((g_50262 && !!truthy(G.focusOn_7124)) && equal(get(G.focusOn_7124, NM(199), SITE(62715)), TX(5204))));
}
}
Value w_50254 = TX(2);
if (truthy(({ const Value t96483 = on14_50253; !truthy(t96483) ? t96483 : ({ Value t96481; t96481 = ({ const Value t96482 = G.focusOn_7124; if (t96482.none()) goto L96480; get(t96482, NM(2016), SITE(62716)); }); L96480: t96481; }); }))) {
{
Value r4_50264 = ({ const Value t96484 = G.focusOn_7124; invoke(t96484, NM(11), SITE(62717), nullptr, uint32_t(0)); }); Value q2_50265 = ({ Value t96486; t96486 = ({ const Value t96488 = ({ const Value t96487[] = {G.focusOn_7124}; call(G.rollOf_7128, undefined, t96487, uint32_t(1)); }); if (t96488.none()) goto L96485; invoke(t96488, NM(11), SITE(62718), nullptr, uint32_t(0)); }); L96485: t96486; }); double x02_50266 = Jmax(1.0, (num(get(r4_50264, NM(12), SITE(62719))) - 4.0)); double x12_50267 = ({ double t96489 = (num(global(NM(9), SITE(62720))) - 1.0); Jmin(t96489, num(add(get(r4_50264, NM(595), SITE(62721)), Value(4.0)))); }); double y02_50268 = ({ double t96491 = ({ Value t96490 = get(r4_50264, NM(13), SITE(62722)); (num(t96490) - (equal(get(G.focusOn_7124, NM(199), SITE(62723)), TX(5204)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96491), (truthy(q2_50265) ? (num(get(q2_50265, NM(13), SITE(62724))) - 4.0) : 0.0)); }); double y12_50269 = ({ double t96493 = (num(global(NM(10), SITE(62725))) - 1.0); Value t96494 = ({ Value t96492 = get(r4_50264, NM(2081), SITE(62726)); add(t96492, Value((equal(get(G.focusOn_7124, NM(199), SITE(62727)), TX(5204)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96493, num(t96494)), num((truthy(q2_50265) ? add(get(q2_50265, NM(2081), SITE(62728)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96496 = ({ const Value t96495 = get(r4_50264, NM(29), SITE(62729)); !truthy(t96495) ? t96495 : Value(((x12_50267 - x02_50266) > 8.0)); }); !truthy(t96496) ? t96496 : Value(((y12_50269 - y02_50268) > 8.0)); }))) {
(void)(w_50254 = ({ Value t96501 = ({ const Value t96499 = ({ const Value t96497 = listed({Value(x02_50266), Value(y02_50268), Value((x12_50267 - x02_50266)), Value((y12_50269 - y02_50268))}); ({ const Value t96498[] = {get(global(NM(14), SITE(62730)), NM(15), SITE(62731))}; invoke(t96497, NM(16), SITE(62732), t96498, uint32_t(1)); }); }); ({ const Value t96500[] = {TX(67)}; invoke(t96499, NM(17), SITE(62733), t96500, uint32_t(1)); }); }); add(t96501, (G.grip_7125 ? TX(5205) : TX(2))); }));
}
}
}
if (({ Value t96502 = w_50254; equal(t96502, G.framed_7131); })) {
return undefined;
}
(void)(G.framed_7131 = w_50254);
(void)({ Value t96504 = G.FRAME_7130; ({ const bool t96503 = !truthy(w_50254); set(t96504, NM(1158), Value(t96503), SITE(62734)); t96503; }); });
if (!truthy(w_50254)) {
return undefined;
}
const Value t96507 = listOf(({ const Value t96505 = w_50254; ({ const Value t96506[] = {TX(67)}; invoke(t96505, NM(20), SITE(62735), t96506, uint32_t(1)); }); })); Value x_50255 = element(t96507, 0.0); Value y_50256 = element(t96507, 1.0); Value W9_50257 = element(t96507, 2.0); Value H7_50258 = element(t96507, 3.0);
(void)({ const Value t96508 = global(NM(50), SITE(62736)); ({ const Value t96509[] = {get(G.FRAME_7130, NM(22), SITE(62737)), made(SHAPE(1242), {add(x_50255, TX(8)), add(y_50256, TX(8)), add(W9_50257, TX(8)), add(H7_50258, TX(8))})}; invoke(t96508, NM(55), SITE(62738), t96509, uint32_t(2)); }); });
(void)({ const Value t96510 = get(G.FRAME_7130, NM(18), SITE(62739)); ({ const Value t96511[] = {TX(4984), Value(G.grip_7125)}; invoke(t96510, NM(19), SITE(62740), t96511, uint32_t(2)); }); });
(void)({ const Value t96512 = get(G.FRAME_7130, NM(18), SITE(62741)); ({ const Value t96513[] = {TX(117), Value(less(y_50256, Value(60.0), 0))}; invoke(t96512, NM(19), SITE(62742), t96513, uint32_t(2)); }); });
(void)({ const Value t96514 = get(G.FRAME_7130, NM(18), SITE(62743)); ({ const Value t96515[] = {TX(2392), Value(equal(get(G.focusOn_7124, NM(199), SITE(62744)), TX(5204)))}; invoke(t96514, NM(19), SITE(62745), t96515, uint32_t(2)); }); });
Value yes_50259 = ({ const Value t96516 = G.pad2_7152; ({ const Value t96517[] = {add(TX(74), ({ const Value t96518 = G.pad2_7152; invoke(t96518, NM(2161), SITE(62746), nullptr, uint32_t(0)); }))}; invoke(t96516, NM(91), SITE(62747), t96517, uint32_t(1)); }); }); Value t_50260 = (truthy(({ const Value t96521[] = {G.focusOn_7124}; call(G.typing_7127, undefined, t96521, uint32_t(1)); })) ? (G.grip_7125 ? glue({TX(5206), yes_50259, TX(5207)}) : glue({yes_50259, TX(5208)})) : ((equal(get(G.focusOn_7124, NM(199), SITE(62748)), TX(5204)) && less(({ const Value t96519 = G.store4_5146; ({ const Value t96520[] = {TX(5211), Value(0.0)}; invoke(t96519, NM(75), SITE(62749), t96520, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7125 ? glue({TX(5209), yes_50259, TX(5207)}) : glue({yes_50259, TX(5210)})) : TX(2)));
if (!equal(get(get(G.FRAME_7130, NM(2606), SITE(62750)), NM(109), SITE(62751)), t_50260)) {
(void)({ const Value t96522 = t_50260; set(get(G.FRAME_7130, NM(2606), SITE(62752)), NM(109), t96522, SITE(62753)); t96522; });
}
return undefined;
}
// hints 196894
Value f6895() { Globals& G = *now_; 
(void)f6894();
(void)({ const Value t96550 = get(G.body2_6737, NM(18), SITE(62785)); ({ const Value t96551[] = {TX(5215), Value(!!truthy(get(G.pad2_7152, NM(220), SITE(62786))))}; invoke(t96550, NM(19), SITE(62787), t96551, uint32_t(2)); }); });
for (Walk t96552(listed({listed({TX(5216), TX(286)}), listed({TX(5106), TX(5115)}), listed({TX(5107), TX(5217)}), listed({TX(5218), TX(5041)}), listed({TX(5197), TX(54)}), listed({TX(5186), (equal(get(G.S43_6763, NM(1221), SITE(62792)), TX(3062)) ? (truthy(get(get(G.pad2_7152, NM(16), SITE(62788)), NM(2610), SITE(62789))) ? TX(5219) : TX(5220)) : (truthy(get(get(G.pad2_7152, NM(16), SITE(62790)), NM(2534), SITE(62791))) ? TX(5221) : TX(5041)))}), listed({TX(5222), TX(4927)}), listed({TX(5223), TX(4878)}), listed({TX(5224), TX(774)}), listed({TX(5225), TX(1781)}), listed({TX(5226), TX(5227)}), listed({TX(5166), TX(644)}), listed({TX(5228), TX(1138)}), listed({TX(5229), TX(5168)}), listed({TX(5230), TX(5169)}), listed({TX(5159), TX(178)})})); t96552.next();) { const Value t96553 = listOf(t96552.now()); Value q2_50272 = element(t96553, 0.0); Value a2_50273 = element(t96553, 1.0);
{
Value n3_50274 = (truthy(get(G.pad2_7152, NM(220), SITE(62795))) ? ({ const Value t96554 = G.pad2_7152; ({ const Value t96555[] = {element(({ const Value t96556[] = {element(get(G.pad2_7152, NM(16), SITE(62793)), a2_50273)}; call(G.codes_5586, undefined, t96556, uint32_t(1)); }), 0.0)}; invoke(t96554, NM(91), SITE(62794), t96555, uint32_t(1)); }); }) : TX(2));
Value s2_50275 = ({ const Value t96557 = n3_50274; ({ const Value t96558[] = {regex(TX(5231), ""), TX(5232)}; invoke(t96557, NM(1654), SITE(62796), t96558, uint32_t(2)); }); });
{
Value m3_50278 = (equal(q2_50272, TX(5233)) ? TX(2) : n3_50274);
(void)({ const Value t96560 = get(({ const Value t96559[] = {q2_50272}; call(G.__6736, undefined, t96559, uint32_t(1)); }), NM(18), SITE(62797)); ({ const Value t96561[] = {TX(5234), Value(!!truthy(m3_50278))}; invoke(t96560, NM(19), SITE(62798), t96561, uint32_t(2)); }); });
}
bool small11_50276 = (equal(q2_50272, TX(5224)) || equal(q2_50272, TX(5225))); Value w_50277 = (small11_50276 ? ({ const Value t96562 = s2_50275; ({ const Value t96563[] = {regex(TX(5235), "")}; invoke(t96562, NM(309), SITE(62799), t96563, uint32_t(1)); }); }) : null);
if (equal(q2_50272, TX(5228))) {
(void)({ const Value t96565 = n3_50274; set(get(({ const Value t96564[] = {TX(5236)}; call(G.__6736, undefined, t96564, uint32_t(1)); }), NM(105), SITE(62800)), NM(969), t96565, SITE(62801)); t96565; });
}
(void)({ Value t96568 = get(({ const Value t96566[] = {q2_50272}; call(G.__6736, undefined, t96566, uint32_t(1)); }), NM(105), SITE(62803)); ({ const Value t96567 = (!small11_50276 ? n3_50274 : (truthy(w_50277) ? element(w_50277, 1.0) : (less(lengthOf(s2_50275, SITE(62802)), Value(4.0), 1) ? TX(2) : s2_50275))); set(t96568, NM(969), t96567, SITE(62804)); t96567; }); });
if (small11_50276) {
{
(void)({ const Value t96570 = get(({ const Value t96569[] = {q2_50272}; call(G.__6736, undefined, t96569, uint32_t(1)); }), NM(18), SITE(62805)); ({ const Value t96571[] = {TX(5237), Value(!!truthy(w_50277))}; invoke(t96570, NM(19), SITE(62806), t96571, uint32_t(2)); }); });
Value b_50279 = ({ const Value t96572[] = {add(q2_50272, TX(5238))}; call(G.__6736, undefined, t96572, uint32_t(1)); }); Value t_50280 = (truthy(w_50277) ? element(w_50277, 2.0) : TX(2));
if (!equal(get(get(b_50279, NM(105), SITE(62807)), NM(4), SITE(62808)), t_50280)) {
{
(void)({ const Value t96573 = t_50280; set(get(b_50279, NM(105), SITE(62809)), NM(4), t96573, SITE(62810)); t96573; });
(void)({ const Value t96575 = (truthy(t_50280) ? ({ const Value t96574[] = {t_50280}; call(G.way3_7039, undefined, t96574, uint32_t(1)); }) : TX(2)); set(b_50279, NM(108), t96575, SITE(62811)); t96575; });
}
}
}
}
}
}
return undefined;
}
// ring6 197452
Value f6905() { Globals& G = *now_; 
Value e_50367 = (truthy(({ const bool t97278 = (equal(get(G.S43_6763, NM(603), SITE(63634)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(63635)), TX(52))); !t97278 ? Value(t97278) : get(G.venue_7082, NM(501), SITE(63636)); })) ? get(G.venue_7082, NM(541), SITE(63633)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50368 = ({ const Value t97279 = e_50367; invoke(t97279, NM(17), SITE(63637), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97281 = equal(k_50368, G.rung_7187); !t97281 ? Value(t97281) : ({ const bool t97280 = !truthy(element(e_50367, 0.0)); t97280 ? Value(t97280) : Value(Jmod((G.rings3_7188 = (G.rings3_7188 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97282 = !equal(k_50368, G.rung_7187); t97282 ? Value(t97282) : element(e_50367, 0.0); }))) {
{
if ((equal(get(G.S43_6763, NM(1221), SITE(63638)), TX(3062)) && !truthy(element(e_50367, 0.0)))) {
(void)({ const Value t97283 = null; set(G.tour_7081, NM(541), t97283, SITE(63639)); t97283; });
}
(void)({ const Value t97284 = G.host4_6744; ({ const Value t97285[] = {TX(5352), made(SHAPE(1245), {element(e_50367, 0.0), element(e_50367, 1.0), element(e_50367, 2.0), element(e_50367, 3.0)})}; invoke(t97284, NM(2528), SITE(63640), t97285, uint32_t(2)); }); });
}
}
(void)(G.rung_7187 = k_50368);
return undefined;
}
// constructor 481
Value w6988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98064 = c[0]; if (t98064.undef()) t98064 = Value(0.7); Value hz_50530 = t98064; Value t98065 = c[1]; if (t98065.undef()) t98065 = Value(6.0); Value follow3_50531 = t98065; Value t98066 = c[2]; if (t98066.undef()) t98066 = Value(60.0); Value every2_50532 = t98066; 
(void)({ const Value t98067 = hz_50530; set(self, NM(2690), t98067, SITE(64458)); t98067; });
(void)({ const Value t98068 = follow3_50531; set(self, NM(2691), t98068, SITE(64459)); t98068; });
(void)({ const Value t98069 = every2_50532; set(self, NM(597), t98069, SITE(64460)); t98069; });
(void)({ const Value t98070 = Value(object()); set(self, NM(302), t98070, SITE(64461)); t98070; });
return self;
}
// live 1600
Value w7167(const Call& c) { (void)c;   const Value fuel2_51224 = c.fn->held_()[0]; const Value oilP2_51221 = c.fn->held_()[1]; const Value water5_51223 = c.fn->held_()[2]; const Value num22_51227 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value clamp64_51220 = c.fn->held_()[8]; const Value U2_51229 = c.fn->held_()[9];  Value p_51346 = c[0]; Value S44_51347 = c[1]; Value D11_51348 = c[2]; Value v_51349 = c[3]; 
Value t_51350 = get(v_51349, NM(174), SITE(65873));
(void)({ const Value t99678 = listed({({ const Value t99675[] = {t_51350, D11_51348}; call(fuel2_51224, undefined, t99675, uint32_t(2)); }), ({ const Value t99676[] = {t_51350}; call(oilP2_51221, undefined, t99676, uint32_t(1)); }), ({ const Value t99677[] = {t_51350}; call(water5_51223, undefined, t99677, uint32_t(1)); })}); ({ const Value t99679[] = {Value(function(w7168, "", 2, {p_51346}, 2))}; invoke(t99678, NM(21), SITE(65874), t99679, uint32_t(1)); }); });
(void)({ const Value t99680[] = {p_51346, get(v_51349, NM(1110), SITE(65875)), Value(69.0), Value(63.0), Value(18.0), TX(5528), Value(40.0)}; call(num22_51227, undefined, t99680, uint32_t(7)); });
(void)({ Value t99683 = get(v_51349, NM(38), SITE(65876)); f7152(p_51346, t99683, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t99681 = v_51349; ({ const Value t99682[] = {TX(5528), TX(5536)}; invoke(t99681, NM(190), SITE(65877), t99682, uint32_t(2)); }); }), undefined, SOFT11_51236); });
(void)({ const Value t99684 = p_51346; ({ const Value t99685[] = {Value(69.0), Value(27.0), ({ const Value t99686[] = {Value(((-130.0) + (260.0 * num(f7157(v_51349, f7153(D11_51348, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t99686, uint32_t(1)); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99684, NM(1512), SITE(65878), t99685, uint32_t(8)); }); });
(void)({ const Value t99687 = p_51346; ({ const Value t99688[] = {Value(69.0), Value(27.0), Value(9.0), TX(5539)}; invoke(t99687, NM(349), SITE(65879), t99688, uint32_t(4)); }); });
(void)({ const Value t99689 = p_51346; ({ const Value t99690[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t99689, NM(48), SITE(65880), t99690, uint32_t(5)); }); });
(void)({ const Value t99691 = p_51346; ({ const Value t99692[] = {Value((-69.0)), Value(27.0), ({ const Value t99693 = p_51346; ({ const Value t99694[] = {S44_51347, get(v_51349, NM(0), SITE(65881))}; invoke(t99693, NM(1502), SITE(65882), t99694, uint32_t(2)); }); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99691, NM(1512), SITE(65883), t99692, uint32_t(8)); }); });
(void)({ const Value t99695 = p_51346; ({ const Value t99696[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5539)}; invoke(t99695, NM(349), SITE(65884), t99696, uint32_t(4)); }); });
(void)({ const Value t99697 = p_51346; ({ const Value t99698[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t99697, NM(48), SITE(65885), t99698, uint32_t(5)); }); });
return undefined;
}
// function 2212
Value w7210(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51618 = c.fn->held_()[0]; const Value N8_51623 = c.fn->held_()[1];  Value f3_51627 = c[0]; Value i_51628 = c[1]; 
return ({ const Value t100616 = p_51618; ({ const Value t100617[] = {element(element(get(self, NM(1253), SITE(66416)), i_51628), 0.0), element(element(get(self, NM(1253), SITE(66417)), i_51628), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51627, N8_51623}; invoke(t100616, NM(2738), SITE(66418), t100617, uint32_t(7)); }); });
}
// live 2854
Value w7263(const Call& c) { (void)c; Value self = c.self;  const Value water5_51223 = c.fn->held_()[0]; const Value fuel2_51224 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value volt2_51226 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value clamp64_51220 = c.fn->held_()[5]; const Value press3_51225 = c.fn->held_()[6]; const Value SANS3_51232 = c.fn->held_()[7]; const Value SOFT11_51236 = c.fn->held_()[8]; const Value TOP17_51240 = c.fn->held_()[9]; const Value bodyOf3_51230 = c.fn->held_()[10]; const Value U2_51229 = c.fn->held_()[11];  Value p_52017 = c[0]; Value S44_52018 = c[1]; Value D11_52019 = c[2]; Value v_52020 = c[3]; 
Value t_52021 = get(v_52020, NM(174), SITE(66963)); Value N8_52022 = TX(5956); Value hub2_52023 = TX(5568);
(void)({ const Value t101546 = listed({listed({({ const Value t101542[] = {t_52021}; call(water5_51223, undefined, t101542, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101543[] = {t_52021, D11_52019}; call(fuel2_51224, undefined, t101543, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101544[] = {t_52021}; call(oilP2_51221, undefined, t101544, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101545[] = {t_52021}; call(volt2_51226, undefined, t101545, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101547[] = {Value(function(w7264, "", 1, {clk2_51218, clamp64_51220, p_52017, N8_52022, self}, 2))}; invoke(t101546, NM(21), SITE(66964), t101547, uint32_t(1)); }); });
for (Walk t101548(get(self, NM(1253), SITE(66965))); t101548.next();) { const Value t101549 = listOf(t101548.now()); Value X_52031 = element(t101549, 0.0); Value y_52032 = element(t101549, 1.0);
{
(void)({ const Value t101550 = p_52017; ({ const Value t101551[] = {X_52031, y_52032, Value(6.0), hub2_52023}; invoke(t101550, NM(349), SITE(66966), t101551, uint32_t(4)); }); });
(void)({ const Value t101552 = p_52017; ({ const Value t101553[] = {X_52031, y_52032, Value(6.0), Value(0.7), TX(5957)}; invoke(t101552, NM(48), SITE(66967), t101553, uint32_t(5)); }); });
}
}
Value b_52024 = ({ const Value t101554[] = {({ const Value t101555[] = {t_52021, D11_52019}; call(press3_51225, undefined, t101555, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51220, undefined, t101554, uint32_t(3)); });
{ double k_52033 = 0.0;
for (; (k_52033 < 8.0); (k_52033 = (k_52033 + 1.0))) {
{
Value w_52034 = ({ const Value t101557[] = {Value((210.0 - (7.6 * k_52033)))}; call(clk2_51218, undefined, t101557, uint32_t(1)); }); double c2_52035 = std::cos(num(w_52034)); double s2_52036 = std::sin(num(w_52034));
(void)({ const Value t101558 = p_52017; ({ const Value t101559[] = {(({ double t101560 = (num(b_52024) * 8.0); (t101560 > (k_52033 + 0.5)); }) ? TX(5557) : TX(5701)), Value(3.0), Value((58.0 + (c2_52035 * 48.5))), Value((2.0 + (s2_52036 * 48.5))), Value((58.0 + (c2_52035 * 44.5))), Value((2.0 + (s2_52036 * 44.5)))}; invoke(t101558, NM(49), SITE(66968), t101559, uint32_t(6)); }); });
}
} }
(void)({ const Value t101566 = listed({listed({TX(5833), ({ const Value t101561 = get(v_52020, NM(220), SITE(66969)); !truthy(t101561) ? t101561 : Value(!truthy(get(t_52021, NM(2532), SITE(66970)))); })}), listed({TX(5833), ({ const Value t101564 = ({ const Value t101562 = get(v_52020, NM(220), SITE(66971)); !truthy(t101562) ? t101562 : get(t_52021, NM(2532), SITE(66972)); }); !truthy(t101564) ? t101564 : Value(less(({ const Value t101563 = get(t_52021, NM(2695), SITE(66973)); truthy(t101563) ? t101563 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101565 = get(v_52020, NM(220), SITE(66974)); !truthy(t101565) ? t101565 : Value(!!truthy(get(t_52021, NM(2696), SITE(66975)))); })}), listed({TX(5833), Value(!!truthy(get(t_52021, NM(1512), SITE(66976))))})}); ({ const Value t101567[] = {Value(function(w7265, "", 2, {p_52017}, 2))}; invoke(t101566, NM(21), SITE(66977), t101567, uint32_t(1)); }); });
(void)f7152(p_52017, get(v_52020, NM(1110), SITE(66978)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t101568 = p_52017; ({ const Value t101569[] = {get(v_52020, NM(38), SITE(66979)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101570 = v_52020; ({ const Value t101571[] = {TX(5948), TX(5958)}; invoke(t101570, NM(190), SITE(66980), t101571, uint32_t(2)); }); }), ({ Obj* t101572 = object(2); copyInto(t101572, SANS3_51232); t101572->put(NM(1960), Value(15.0)); Value{t101572}; })}; invoke(t101568, NM(2732), SITE(66981), t101569, uint32_t(6)); }); });
for (Walk t101573(listed({listed({Value((-58.0)), ({ const Value t101575[] = {Value(((-132.0) + (264.0 * num(f7157(v_52020, f7153(D11_52019, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t101575, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101576 = p_52017; ({ const Value t101577[] = {S44_52018, get(v_52020, NM(0), SITE(66982))}; invoke(t101576, NM(1502), SITE(66983), t101577, uint32_t(2)); }); })})})); t101573.next();) { const Value t101574 = listOf(t101573.now()); Value X_52040 = element(t101574, 0.0); Value w_52041 = element(t101574, 1.0);
{
(void)({ const Value t101578 = p_52017; ({ const Value t101579[] = {X_52040, Value(2.0), w_52041, TX(5537), Value(51.0), Value(3.6), N8_52022, Value(0.0)}; invoke(t101578, NM(1512), SITE(66984), t101579, uint32_t(8)); }); });
(void)({ const Value t101580 = p_52017; ({ const Value t101581[] = {X_52040, Value(2.0), Value(10.4), hub2_52023}; invoke(t101580, NM(349), SITE(66985), t101581, uint32_t(4)); }); });
(void)({ const Value t101582 = p_52017; ({ const Value t101583[] = {X_52040, Value(2.0), Value(10.4), Value(0.9), TX(5957)}; invoke(t101582, NM(48), SITE(66986), t101583, uint32_t(5)); }); });
}
}
return undefined;
}
// hand 4761
Value w7398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52911 = c[0]; Value py2_52912 = c[1]; Value a2_52913 = c[2]; Value kind3_52914 = c[3]; Value L5_52915 = c[4]; Value w_52916 = c[5]; Value c2_52917 = c[6]; Value t103405 = c[7]; if (t103405.undef()) t103405 = Value(0.0); Value tail4_52918 = t103405; Value t103406 = c[8]; if (t103406.undef()) t103406 = Value(object()); Value o_52919 = t103406; 
Value x_52920 = get(self, NM(7), SITE(68086)); Value T6_52921 = tail4_52918; double h4_52922 = (num(w_52916) / 2.0);
(void)({ const Value t103407 = x_52920; invoke(t103407, NM(35), SITE(68087), nullptr, uint32_t(0)); });
(void)({ const Value t103408 = x_52920; ({ const Value t103409[] = {px3_52911, py2_52912}; invoke(t103408, NM(187), SITE(68088), t103409, uint32_t(2)); }); });
if ((!equal(kind3_52914, TX(4932)) && !truthy(get(o_52919, NM(212), SITE(68089))))) {
{
(void)({ const Value t103410 = x_52920; invoke(t103410, NM(35), SITE(68090), nullptr, uint32_t(0)); });
(void)({ const Value t103411 = x_52920; ({ const Value t103412[] = {Value(1.2), Value(2.2)}; invoke(t103411, NM(187), SITE(68091), t103412, uint32_t(2)); }); });
(void)({ const Value t103413 = x_52920; ({ const Value t103414[] = {a2_52913}; invoke(t103413, NM(279), SITE(68092), t103414, uint32_t(1)); }); });
(void)f7399(x_52920, kind3_52914, T6_52921, h4_52922, L5_52915, w_52916, o_52919);
(void)({ const Value t103415 = TX(4420); set(x_52920, NM(27), t103415, SITE(68093)); t103415; });
(void)({ const Value t103416 = x_52920; invoke(t103416, NM(204), SITE(68094), nullptr, uint32_t(0)); });
(void)({ const Value t103417 = x_52920; invoke(t103417, NM(40), SITE(68095), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103418 = x_52920; ({ const Value t103419[] = {a2_52913}; invoke(t103418, NM(279), SITE(68096), t103419, uint32_t(1)); }); });
if (truthy(get(o_52919, NM(524), SITE(68097)))) {
{
(void)({ const Value t103420 = x_52920; invoke(t103420, NM(35), SITE(68098), nullptr, uint32_t(0)); });
(void)({ const double t103421 = 0.22; set(x_52920, NM(30), Value(t103421), SITE(68099)); t103421; });
(void)({ const double t103422 = (num(w_52916) * 1.2); set(x_52920, NM(290), Value(t103422), SITE(68100)); t103422; });
(void)({ const Value t103423 = TX(225); set(x_52920, NM(303), t103423, SITE(68101)); t103423; });
(void)({ const Value t103424 = get(o_52919, NM(524), SITE(68102)); set(x_52920, NM(289), t103424, SITE(68103)); t103424; });
(void)f7399(x_52920, kind3_52914, T6_52921, h4_52922, L5_52915, w_52916, o_52919);
(void)({ const Value t103425 = x_52920; invoke(t103425, NM(291), SITE(68104), nullptr, uint32_t(0)); });
(void)({ const Value t103426 = x_52920; invoke(t103426, NM(40), SITE(68105), nullptr, uint32_t(0)); });
}
}
(void)f7399(x_52920, kind3_52914, T6_52921, h4_52922, L5_52915, w_52916, o_52919);
(void)({ const Value t103427 = c2_52917; set(x_52920, NM(27), t103427, SITE(68106)); t103427; });
(void)({ const Value t103428 = x_52920; invoke(t103428, NM(204), SITE(68107), nullptr, uint32_t(0)); });
(void)({ const Value t103429 = x_52920; invoke(t103429, NM(40), SITE(68108), nullptr, uint32_t(0)); });
return undefined;
}
// pos 5627
Value w7485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53343 = c[0]; Value r4_53344 = c[1]; 
Value f3_53345 = ({ const Value t104763[] = {Value((num(r4_53344) / num(get(S44_53343, NM(130), SITE(68962)))))}; call(G.clamp2_136, undefined, t104763, uint32_t(1)); });
return listed({({ const Value t104764 = self; ({ const Value t104765[] = {f3_53345}; invoke(t104764, NM(477), SITE(68963), t104765, uint32_t(1)); }); }), ({ Value t104769 = add(({ const Value t104766 = self; ({ const Value t104767[] = {f3_53345}; invoke(t104766, NM(13), SITE(68964), t104767, uint32_t(1)); }); }), Value(12.0)); add(t104769, Value((9.0 * num(({ const Value t104768[] = {Value((num(f3_53345) * 3.0))}; call(G.clamp2_136, undefined, t104768, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// pos 6248
Value w7537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53635 = c[0]; Value r4_53636 = c[1]; 
Value f3_53637 = ({ const Value t105666[] = {Value((num(r4_53636) / num(get(S44_53635, NM(130), SITE(69537)))))}; call(G.clamp2_136, undefined, t105666, uint32_t(1)); });
return listed({add(({ const Value t105667 = self; ({ const Value t105668[] = {f3_53637}; invoke(t105667, NM(477), SITE(69538), t105668, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t105669 = self; ({ const Value t105670[] = {f3_53637}; invoke(t105669, NM(560), SITE(69539), t105670, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// H7 7711
Value f7701(double i_54405) { Globals& G = *now_; 
return ((i_54405 < 12.0) ? ({ const Value t107618[] = {Value(1.1), Value(3.2), Value((i_54405 / 12.0))}; call(G.mix2_189, undefined, t107618, uint32_t(3)); }) : Value(3.2));
}
// function 8010
Value w7731(const Call& c) { (void)c;     Value c2_54510 = c[0]; 
return element(c2_54510, 2.0);
}
// function 8803
Value w7833(const Call& c) { (void)c;   const Value b_54969 = c.fn->held_()[0]; const Value a2_54971 = c.fn->held_()[1]; const Value i_54970 = c.fn->held_()[2];  Value v_54972 = c[0]; 
return Value((less(v_54972, b_54969, 2) && less(v_54972, ({ const Value t109078 = element(a2_54971, (num(i_54970) - 1.0)); truthy(t109078) ? t109078 : Value(0.0); }), 1)));
}
// noise 9042
Value w7871(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55092 = c[0]; Value k_55093 = c[1]; Value x_55094 = c[2]; 
double i_55095 = std::floor(num(x_55094));
return Value(((num(({ const Value t109388[] = {({ const Value t109389[] = {seed2_55092, k_55093, Value(i_55095)}; call(G.hash_268, undefined, t109389, uint32_t(3)); }), ({ const Value t109390[] = {seed2_55092, k_55093, Value((i_55095 + 1.0))}; call(G.hash_268, undefined, t109390, uint32_t(3)); }), ({ const Value t109391[] = {Value((num(x_55094) - i_55095))}; call(G.S2_266, undefined, t109391, uint32_t(1)); })}; call(G.mix3_265, undefined, t109388, uint32_t(3)); })) * 2.0) - 1.0));
}
// lanesOf 9544
Value w7891(const Call& c) { (void)c;     Value q2_55179 = c[0]; Value dir_55180 = c[1]; 
return Value(std::floor(num(add((less(dir_55180, Value(0.0), 1) ? get(q2_55179, NM(126), SITE(72918)) : get(q2_55179, NM(302), SITE(72919))), Value(0.02)))));
}
// over25 10944
Value f8021(double dx2_55937, double dy2_55938, double r5_55939, double n3_55940, Value ax2_55906, Value ay2_55907, Value am_55909, Value aw_55908) { if (missing(n3_55940)) n3_55940 = 6.0; 
return ({ const Value t110872 = global(NM(122), SITE(73865)); ({ const Value t110873[] = {made(SHAPE(6), {Value((n3_55940 + 1.0))}), Value(function(w8022, "", 2, {Value(n3_55940), ax2_55906, Value(dx2_55937), ay2_55907, am_55909, Value(dy2_55938), aw_55908, Value(r5_55939)}, 2))}; invoke(t110872, NM(123), SITE(73866), t110873, uint32_t(2)); }); });
}
// unit 11030
Value w8025(const Call& c) { (void)c;     Value v_55952 = c[0]; 
double g_55953 = ({ const double t110877 = ({ Value t110875 = element(v_55952, 0.0); Value t110876 = element(v_55952, 1.0); Jhypot({num(t110875), num(t110876), num(element(v_55952, 2.0))}); }); truthy(t110877) ? t110877 : 1.0; });
return listed({Value((num(element(v_55952, 0.0)) / g_55953)), Value((num(element(v_55952, 1.0)) / g_55953)), Value((num(element(v_55952, 2.0)) / g_55953))});
}
// c2 11332
Value f8077(Value a2_56146, Value b_56147, double t_56148) { Globals& G = *now_; 
return ({ const Value t111273[] = {({ const Value t111274[] = {a2_56146, b_56147, Value(t_56148)}; call(G.I_443, undefined, t111274, uint32_t(3)); })}; call(G.N2_442, undefined, t111273, uint32_t(1)); });
}
// inside3 11361
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56170 = c[0]; Value d_56171 = c[1]; Value draw5_56172 = c[2]; 
Value p_56173 = ({ const Value t111348 = G.clips_451; ({ const Value t111349[] = {d_56171}; invoke(t111348, NM(75), SITE(73977), t111349, uint32_t(1)); }); });
if (!truthy(p_56173)) {
(void)({ const Value t111350 = G.clips_451; ({ const Value t111351[] = {d_56171, (p_56173 = ({ const Value t111352[] = {d_56171}; construct(global(NM(274), SITE(73978)), t111352, uint32_t(1)); }))}; invoke(t111350, NM(76), SITE(73979), t111351, uint32_t(2)); }); });
}
(void)({ const Value t111353 = get(P15_56170, NM(186), SITE(73980)); invoke(t111353, NM(35), SITE(73981), nullptr, uint32_t(0)); });
(void)({ const Value t111354 = get(P15_56170, NM(186), SITE(73982)); ({ const Value t111355[] = {p_56173}; invoke(t111354, NM(121), SITE(73983), t111355, uint32_t(1)); }); });
(void)call(draw5_56172, undefined, nullptr, uint32_t(0));
(void)({ const Value t111356 = get(P15_56170, NM(186), SITE(73984)); invoke(t111356, NM(40), SITE(73985), nullptr, uint32_t(0)); });
return undefined;
}
// back 13578
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56565 = c[0]; 
(void)({ const Value t113553 = P15_56565; ({ const Value t113554[] = {({ const Value t113555[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113555, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113553, NM(117), SITE(74614), t113554, uint32_t(4)); }); });
(void)f117(P15_56565, 119.0, 128.0, 386.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113556(listed({Value(368.0)})); t113556.next();) { Value y_56566 = t113556.now();
(void)({ const Value t113557 = P15_56565; ({ const Value t113558[] = {({ const Value t113559[] = {Value(30.0), y_56566, Value(90.0), add(y_56566, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113559, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113557, NM(129), SITE(74615), t113558, uint32_t(3)); }); });
}
(void)f118(P15_56565, 118.0, undefined);
(void)({ const Value t113560[] = {P15_56565, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113560, uint32_t(4)); });
(void)({ const Value t113561[] = {P15_56565, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113561, uint32_t(4)); });
(void)({ const Value t113562[] = {P15_56565, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113562, uint32_t(3)); });
return undefined;
}
// nose 14125
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56653 = c[0]; 
(void)({ const Value t114043 = P15_56653; ({ const Value t114044[] = {({ const Value t114045[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114045, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114043, NM(116), SITE(74770), t114044, uint32_t(3)); }); });
(void)f130(P15_56653, made(SHAPE(1428), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8284, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114046[] = {P15_56653, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7236, undefined, t114046, uint32_t(5)); });
(void)({ const Value t114047[] = {P15_56653, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114047, uint32_t(4)); });
return undefined;
}
// trunk 14951
Value w8350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56829 = c[0]; Value y02_56830 = c[1]; Value y12_56831 = c[2]; Value x02_56832 = c[3]; Value x12_56833 = c[4]; Value col_56834 = c[5]; 
if (truthy(({ const Value t114957 = P15_56829; invoke(t114957, NM(200), SITE(75061), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_56835 = glue({TX(89), Value((-num(x02_56832))), TX(1), y02_56830, TX(124), Value(((-num(x02_56832)) * 0.9)), TX(1), ({ const Value t114958[] = {y02_56830, y12_56831, Value(0.35)}; call(G.I_443, undefined, t114958, uint32_t(3)); }), TX(67), Value(((-num(x12_56833)) * 0.86)), TX(1), ({ const Value t114959[] = {y02_56830, y12_56831, Value(0.5)}; call(G.I_443, undefined, t114959, uint32_t(3)); }), TX(67), Value((-num(x12_56833))), TX(1), Value((num(y12_56831) - 9.0)), TX(124), Value(((-num(x12_56833)) * 0.96)), TX(1), Value((num(y12_56831) - 1.0)), TX(67), Value(((-num(x12_56833)) * 0.5)), TX(1), add(y12_56831, Value(2.0)), TX(160), add(y12_56831, Value(4.0)), TX(124), Value((num(x12_56833) * 0.5)), TX(1), add(y12_56831, Value(2.0)), TX(67), Value((num(x12_56833) * 0.96)), TX(1), Value((num(y12_56831) - 1.0)), TX(67), x12_56833, TX(1), Value((num(y12_56831) - 9.0)), TX(124), Value((num(x12_56833) * 0.86)), TX(1), ({ const Value t114960[] = {y02_56830, y12_56831, Value(0.5)}; call(G.I_443, undefined, t114960, uint32_t(3)); }), TX(67), Value((num(x02_56832) * 0.9)), TX(1), ({ const Value t114961[] = {y02_56830, y12_56831, Value(0.35)}; call(G.I_443, undefined, t114961, uint32_t(3)); }), TX(67), x02_56832, TX(1), y02_56830, TX(91)});
(void)({ const Value t114962 = P15_56829; ({ const Value t114963[] = {d_56835, col_56834}; invoke(t114962, NM(116), SITE(75062), t114963, uint32_t(2)); }); });
(void)({ const Value t114964 = P15_56829; ({ const Value t114965[] = {d_56835, y02_56830, add(y12_56831, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114964, NM(127), SITE(75063), t114965, uint32_t(4)); }); });
(void)({ const Value t114966 = P15_56829; ({ const Value t114967[] = {d_56835, Value((-num(x12_56833))), x12_56833, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t114966, NM(131), SITE(75064), t114967, uint32_t(4)); }); });
return d_56835;
}
// lid 15952
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57027 = c[0]; 
(void)({ const Value t116169 = P15_57027; ({ const Value t116170[] = {({ const Value t116171[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116171, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116169, NM(116), SITE(75507), t116170, uint32_t(3)); }); });
return undefined;
}
// box3 16267
Value w8461(const Call& c) { (void)c;     Value x_57099 = c[0]; Value y_57100 = c[1]; Value w_57101 = c[2]; Value h4_57102 = c[3]; Value t116478 = c[4]; if (t116478.undef()) t116478 = Value(0.0); Value r4_57103 = t116478; 
return glue({TX(89), add(Value((num(x_57099) - (num(w_57101) / 2.0))), r4_57103), TX(1), Value((num(y_57100) - (num(h4_57102) / 2.0))), TX(2725), Value((num(w_57101) - (2.0 * num(r4_57103)))), TX(483), r4_57103, TX(484), r4_57103, TX(1), r4_57103, TX(2726), Value((num(h4_57102) - (2.0 * num(r4_57103)))), TX(7252), r4_57103, TX(67), Value((-num(r4_57103))), TX(1), r4_57103, TX(2725), Value(((2.0 * num(r4_57103)) - num(w_57101))), TX(483), Value((-num(r4_57103))), TX(484), Value((-num(r4_57103))), TX(1), Value((-num(r4_57103))), TX(2726), Value(((2.0 * num(r4_57103)) - num(h4_57102))), TX(7252), Value((-num(r4_57103))), TX(67), r4_57103, TX(1), Value((-num(r4_57103))), TX(91)});
}
// draw 17246
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57337 = c[0]; 
Value T6_57338 = ({ const Value t118562[] = {TX(7736)}; call(G.m_577, undefined, t118562, uint32_t(1)); }); Value c2_57339 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118563 = P15_57337; ({ const Value t118564[] = {T6_57338, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118563, NM(117), SITE(76307), t118564, uint32_t(4)); }); });
(void)({ const Value t118565 = P15_57337; ({ const Value t118566[] = {T6_57338, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118565, NM(117), SITE(76308), t118566, uint32_t(4)); }); });
for (Walk t118567(listed({Value((-1.0)), Value(1.0)})); t118567.next();) { Value k_57340 = t118567.now();
(void)({ const Value t118568 = P15_57337; ({ const Value t118569[] = {glue({TX(89), Value((num(k_57340) * 18.1)), TX(7737), Value((num(k_57340) * 21.0)), TX(7738)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118568, NM(117), SITE(76309), t118569, uint32_t(4)); }); });
}
for (Walk t118570(listed({Value((-1.0)), Value(1.0)})); t118570.next();) { Value k_57341 = t118570.now();
{

(void)({ const Value t118571 = P15_57337; ({ const Value t118572[] = {f8493(TX(7739), k_57341), c2_57339}; invoke(t118571, NM(116), SITE(76310), t118572, uint32_t(2)); }); });
(void)({ const Value t118573 = P15_57337; ({ const Value t118574[] = {f8493(TX(7739), k_57341), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118573, NM(127), SITE(76311), t118574, uint32_t(4)); }); });
(void)({ const Value t118575 = P15_57337; ({ const Value t118576[] = {f8493(TX(7740), k_57341), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118575, NM(116), SITE(76312), t118576, uint32_t(2)); }); });
(void)({ const Value t118577 = P15_57337; ({ const Value t118578[] = {({ const Value t118579[] = {Value((num(k_57341) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118579, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118577, NM(116), SITE(76313), t118578, uint32_t(2)); }); });
(void)({ const Value t118580 = P15_57337; ({ const Value t118581[] = {glue({TX(89), Value((num(k_57341) * 14.6)), TX(7741)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118580, NM(117), SITE(76314), t118581, uint32_t(4)); }); });
(void)({ const Value t118582 = P15_57337; ({ const Value t118583[] = {glue({TX(89), Value(((num(k_57341) * 12.0) - 0.8)), TX(7742)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118582, NM(117), SITE(76315), t118583, uint32_t(4)); }); });
}
}
(void)({ const Value t118584 = P15_57337; ({ const Value t118585[] = {({ const Value t118586[] = {TX(7743)}; call(G.s_576, undefined, t118586, uint32_t(1)); }), c2_57339}; invoke(t118584, NM(116), SITE(76316), t118585, uint32_t(2)); }); });
(void)({ const Value t118587 = P15_57337; ({ const Value t118588[] = {({ const Value t118589[] = {TX(7744)}; call(G.s_576, undefined, t118589, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118587, NM(116), SITE(76317), t118588, uint32_t(2)); }); });
(void)({ const Value t118590 = P15_57337; ({ const Value t118591[] = {({ const Value t118592[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118592, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118590, NM(116), SITE(76318), t118591, uint32_t(2)); }); });
(void)({ const Value t118593 = P15_57337; ({ const Value t118594[] = {({ const Value t118595[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118595, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118593, NM(127), SITE(76319), t118594, uint32_t(4)); }); });
(void)({ const Value t118596 = P15_57337; ({ const Value t118597[] = {({ const Value t118598[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118598, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118596, NM(117), SITE(76320), t118597, uint32_t(4)); }); });
(void)({ const Value t118599 = P15_57337; ({ const Value t118600[] = {({ const Value t118601[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118601, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118599, NM(117), SITE(76321), t118600, uint32_t(4)); }); });
(void)({ const Value t118602 = P15_57337; ({ const Value t118603[] = {TX(7745), Value(0.3), TX(92), Value(0.2)}; invoke(t118602, NM(117), SITE(76322), t118603, uint32_t(4)); }); });
return undefined;
}
// bezierCurveTo 18519
Value w8533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57647 = c[0]; Value b_57648 = c[1]; Value c2_57649 = c[2]; Value d_57650 = c[3]; Value x_57651 = c[4]; Value y_57652 = c[5]; 
const Value t120926 = listOf(get(self, NM(81), SITE(77159))); Value X_57653 = element(t120926, 0.0); Value Y_57654 = element(t120926, 1.0);
{ double e_57655 = 1.0;
for (; (e_57655 <= 16.0); (e_57655 = (e_57655 + 1.0))) {
{
double t_57656 = (e_57655 / 16.0); double u_57657 = (1.0 - t_57656);
(void)({ const Value t120928 = get(self, NM(806), SITE(77160)); ({ const Value t120929[] = {listed({Value(({ double t120932 = ({ double t120931 = ({ double t120930 = (((u_57657 * u_57657) * u_57657) * num(X_57653)); (t120930 + ((((3.0 * u_57657) * u_57657) * t_57656) * num(a2_57647))); }); (t120931 + ((((3.0 * u_57657) * t_57656) * t_57656) * num(c2_57649))); }); (t120932 + (((t_57656 * t_57656) * t_57656) * num(x_57651))); })), Value(({ double t120935 = ({ double t120934 = ({ double t120933 = (((u_57657 * u_57657) * u_57657) * num(Y_57654)); (t120933 + ((((3.0 * u_57657) * u_57657) * t_57656) * num(b_57648))); }); (t120934 + ((((3.0 * u_57657) * t_57656) * t_57656) * num(d_57650))); }); (t120935 + (((t_57656 * t_57656) * t_57656) * num(y_57652))); }))})}; invoke(t120928, NM(2), SITE(77161), t120929, uint32_t(1)); }); });
}
} }
return undefined;
}
// arc 18530
Value w8535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57664 = c[0]; Value y_57665 = c[1]; Value r4_57666 = c[2]; Value s2_57667 = c[3]; Value e_57668 = c[4]; Value back6_57669 = c[5]; 
double d_57670 = (num(e_57668) - num(s2_57667));
if (truthy(back6_57669)) {
{
while ((d_57670 > 0.0)) {
(void)(d_57670 = (d_57670 - (2.0 * M_PI)));
}
}
} else {
while ((d_57670 < 0.0)) {
(void)(d_57670 = (d_57670 + (2.0 * M_PI)));
}
}
double n3_57671 = Jmax(6.0, std::ceil(((std::fabs(d_57670) * num(r4_57666)) / 2.0)));
{ double k_57672 = 0.0;
for (; (k_57672 <= n3_57671); (k_57672 = (k_57672 + 1.0))) {
{
Value p_57673 = listed({add(x_57664, Value((num(r4_57666) * std::cos(num(add(s2_57667, Value((({ double t120940 = d_57670; (t120940 * k_57672); }) / n3_57671)))))))), add(y_57665, Value((num(r4_57666) * std::sin(num(add(s2_57667, Value((({ double t120941 = d_57670; (t120941 * k_57672); }) / n3_57671))))))))});
if (!truthy(get(self, NM(806), SITE(77164)))) {
(void)({ const Value t120942 = self; ({ Arr* t120943 = array(1); spread(t120943, p_57673); const Value t120943r = invoke(t120942, NM(326), SITE(77165), t120943->a, uint32_t(t120943->n)); keep(t120943); t120943r; }); });
} else {
(void)({ const Value t120944 = get(self, NM(806), SITE(77166)); ({ const Value t120945[] = {p_57673}; invoke(t120944, NM(2), SITE(77167), t120945, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// on14 20001
Value f8594(double t_57849, double b_57850, Value J4_57842, Value up6_57843, Value n3_57844) { 
return listed({({ Value t121302 = ({ Value t121301 = element(get(J4_57842, NM(246), SITE(77385)), 0.0); add(t121301, Value((num(element(up6_57843, 0.0)) * t_57849))); }); add(t121302, Value((num(element(n3_57844, 0.0)) * b_57850))); }), ({ Value t121304 = ({ Value t121303 = element(get(J4_57842, NM(246), SITE(77386)), 1.0); add(t121303, Value((num(element(up6_57843, 1.0)) * t_57849))); }); add(t121304, Value((num(element(n3_57844, 1.0)) * b_57850))); })});
}
// function 20010
Value w8599(const Call& c) { (void)c;     Value q2_57862 = c[0]; 
return get(q2_57862, NM(268), SITE(77390));
}
// knobs 23875
Value w8645(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58014 = c[0]; Value R6_58015 = c[1]; 
double n3_58016 = Jround(((G.TAU6_678 * num(R6_58015)) / 4.6)); double b_58017 = (num(R6_58015) - 1.5);
Box* l_58018 = box(element(G.TREAD_704, R6_58015));
if (!truthy(l_58018->v)) {
{
(void)(l_58018->v = ({ Value t121624 = G.TREAD_704; ({ const Value t121623 = Value(array()); put(t121624, R6_58015, t121623); t121623; }); }));
{ double i_58019 = 0.0;
for (; (i_58019 < n3_58016); (i_58019 = (i_58019 + 1.0))) {
{
double t_58020 = (({ double t121626 = i_58019; (t121626 * G.TAU6_678); }) / n3_58016);
(void)f8646(Value(b_58017), (-1.45), l_58018, t_58020, R6_58015);
(void)f8646(R6_58015, (-1.15), l_58018, t_58020, R6_58015);
(void)f8646(R6_58015, 1.15, l_58018, t_58020, R6_58015);
(void)f8646(Value(b_58017), 1.45, l_58018, t_58020, R6_58015);
}
} }
}
}
(void)({ const Value t121627 = l_58018->v; ({ const Value t121628[] = {Value(function(w8647, "", 2, {c2_58014}, 2))}; invoke(t121627, NM(21), SITE(77530), t121628, uint32_t(1)); }); });
(void)({ const Value t121629 = c2_58014; invoke(t121629, NM(277), SITE(77531), nullptr, uint32_t(0)); });
return undefined;
}
// side22 27450
Value w8807(const Call& c) { (void)c;     Value P15_58649 = c[0]; Value d_58650 = c[1]; Value x02_58651 = c[2]; Value x12_58652 = c[3]; Value stops2_58653 = c[4]; 
(void)({ const Value t125998 = P15_58649; ({ const Value t125999[] = {d_58650, x02_58651, x12_58652, stops2_58653}; invoke(t125998, NM(131), SITE(79089), t125999, uint32_t(4)); }); });
(void)({ const Value t126000 = get(P15_58649, NM(186), SITE(79090)); invoke(t126000, NM(35), SITE(79091), nullptr, uint32_t(0)); });
(void)({ const Value t126001 = get(P15_58649, NM(186), SITE(79092)); ({ const Value t126002[] = {Value((-1.0)), Value(1.0)}; invoke(t126001, NM(188), SITE(79093), t126002, uint32_t(2)); }); });
(void)({ const Value t126003 = P15_58649; ({ const Value t126004[] = {d_58650, x02_58651, x12_58652, stops2_58653}; invoke(t126003, NM(131), SITE(79094), t126004, uint32_t(4)); }); });
(void)({ const Value t126005 = get(P15_58649, NM(186), SITE(79095)); invoke(t126005, NM(40), SITE(79096), nullptr, uint32_t(0)); });
return undefined;
}
// disc 27460
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58661 = c[0]; Value x_58662 = c[1]; Value y_58663 = c[2]; Value r4_58664 = c[3]; Value t126012 = c[4]; if (t126012.undef()) t126012 = TX(128); Value c2_58665 = t126012; 
(void)({ const Value t126013 = P15_58661; ({ const Value t126014[] = {glue({TX(89), x_58662, TX(1), ({ const Value t126015[] = {Value((num(y_58663) - num(r4_58664)))}; call(G.R2_778, undefined, t126015, uint32_t(1)); }), TX(7684), ({ const Value t126016[] = {add(y_58663, r4_58664)}; call(G.R2_778, undefined, t126016, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t126013, NM(128), SITE(79098), t126014, uint32_t(4)); }); });
(void)({ const Value t126017 = P15_58661; ({ const Value t126018[] = {glue({TX(89), x_58662, TX(1), ({ const Value t126019[] = {Value((num(y_58663) - num(r4_58664)))}; call(G.R2_778, undefined, t126019, uint32_t(1)); }), TX(7684), ({ const Value t126020[] = {add(y_58663, r4_58664)}; call(G.R2_778, undefined, t126020, uint32_t(1)); })}), Value(0.55), c2_58665, Value(1.0)}; invoke(t126017, NM(128), SITE(79099), t126018, uint32_t(4)); }); });
return undefined;
}
// draw 28443
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58883 = c[0]; 
Value o_58884 = ({ const Value t126908[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t126908, uint32_t(3)); });
(void)({ const Value t126909 = P15_58883; ({ const Value t126910[] = {o_58884, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t126909, NM(117), SITE(79418), t126910, uint32_t(4)); }); });
(void)({ const Value t126911 = P15_58883; ({ const Value t126912[] = {({ const Value t126913[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t126913, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t126911, NM(117), SITE(79419), t126912, uint32_t(4)); }); });
(void)({ const Value t126914 = P15_58883; ({ const Value t126915[] = {({ const Value t126916[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t126916, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t126914, NM(117), SITE(79420), t126915, uint32_t(4)); }); });
(void)({ const Value t126917 = P15_58883; ({ const Value t126918[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t126917, NM(129), SITE(79421), t126918, uint32_t(2)); }); });
(void)({ const Value t126919 = P15_58883; ({ const Value t126920[] = {TX(9040), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t126919, NM(116), SITE(79422), t126920, uint32_t(2)); }); });
Value H7_58885 = TX(9041);
(void)({ const Value t126921 = P15_58883; ({ const Value t126922[] = {H7_58885, TX(119)}; invoke(t126921, NM(116), SITE(79423), t126922, uint32_t(2)); }); });
(void)({ const Value t126923 = P15_58883; ({ const Value t126924[] = {H7_58885, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t126923, NM(127), SITE(79424), t126924, uint32_t(4)); }); });
(void)({ const Value t126925 = P15_58883; ({ const Value t126926[] = {H7_58885, Value(0.4), TX(70), Value(0.8)}; invoke(t126925, NM(117), SITE(79425), t126926, uint32_t(4)); }); });
(void)({ const Value t126927 = P15_58883; ({ const Value t126928[] = {({ const Value t126929[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t126929, uint32_t(5)); }), TX(59)}; invoke(t126927, NM(116), SITE(79426), t126928, uint32_t(2)); }); });
return undefined;
}
// dash 29364
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59063 = c[0]; 
(void)({ const Value t128443 = P15_59063; ({ const Value t128444[] = {TX(9386), Value(1.6), TX(70), Value(1.0)}; invoke(t128443, NM(117), SITE(80036), t128444, uint32_t(4)); }); });
(void)({ const Value t128445 = P15_59063; ({ const Value t128446[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128445, NM(117), SITE(80037), t128446, uint32_t(4)); }); });
(void)({ const Value t128447 = P15_59063; ({ const Value t128448[] = {TX(9388), Value(0.7), TX(152), Value(0.95)}; invoke(t128447, NM(117), SITE(80038), t128448, uint32_t(4)); }); });
(void)({ const Value t128449 = P15_59063; ({ const Value t128450[] = {TX(9389), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128449, NM(116), SITE(80039), t128450, uint32_t(2)); }); });
(void)({ const Value t128451 = P15_59063; ({ const Value t128452[] = {TX(9390), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128451, NM(127), SITE(80040), t128452, uint32_t(4)); }); });
(void)({ const Value t128453 = P15_59063; ({ const Value t128454[] = {({ const Value t128455[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128455, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128453, NM(116), SITE(80041), t128454, uint32_t(2)); }); });
(void)({ const Value t128456 = P15_59063; ({ const Value t128457[] = {({ const Value t128458[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128458, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128456, NM(117), SITE(80042), t128457, uint32_t(4)); }); });
(void)({ const Value t128459[] = {P15_59063, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128459, uint32_t(5)); });
(void)({ const Value t128460 = P15_59063; ({ const Value t128461[] = {({ const Value t128462[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128462, uint32_t(5)); }), TX(70)}; invoke(t128460, NM(116), SITE(80043), t128461, uint32_t(2)); }); });
(void)({ const Value t128463 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128464[] = {Value(function(w8895, "", 2, {P15_59063}, 2))}; invoke(t128463, NM(21), SITE(80044), t128464, uint32_t(1)); }); });
(void)({ const Value t128465 = P15_59063; ({ const Value t128466[] = {({ const Value t128467[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128467, uint32_t(5)); }), TX(70)}; invoke(t128465, NM(116), SITE(80045), t128466, uint32_t(2)); }); });
(void)({ const Value t128468 = P15_59063; ({ const Value t128469[] = {({ const Value t128470[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128470, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128468, NM(116), SITE(80046), t128469, uint32_t(2)); }); });
for (Walk t128471(listed({Value(37.8), Value(56.2)})); t128471.next();) { Value x_59068 = t128471.now();
(void)({ const Value t128472 = P15_59063; ({ const Value t128473[] = {({ const Value t128474[] = {x_59068, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128474, uint32_t(3)); }), TX(152)}; invoke(t128472, NM(116), SITE(80047), t128473, uint32_t(2)); }); });
}
Value H7_59064 = TX(9391);
(void)({ const Value t128475 = P15_59063; ({ const Value t128476[] = {H7_59064, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128475, NM(116), SITE(80048), t128476, uint32_t(2)); }); });
(void)({ const Value t128477 = P15_59063; ({ const Value t128478[] = {H7_59064, Value(0.5), TX(70), Value(0.8)}; invoke(t128477, NM(117), SITE(80049), t128478, uint32_t(4)); }); });
(void)({ const Value t128479 = P15_59063; ({ const Value t128480[] = {TX(9392), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128479, NM(116), SITE(80050), t128480, uint32_t(2)); }); });
(void)({ const Value t128481 = P15_59063; ({ const Value t128482[] = {TX(9393)}; invoke(t128481, NM(116), SITE(80051), t128482, uint32_t(1)); }); });
(void)({ const Value t128483 = P15_59063; ({ const Value t128484[] = {TX(9393), TX(281), Value(0.6)}; invoke(t128483, NM(116), SITE(80052), t128484, uint32_t(3)); }); });
(void)({ const Value t128485 = P15_59063; ({ const Value t128486[] = {TX(9394), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128485, NM(117), SITE(80053), t128486, uint32_t(4)); }); });
(void)({ const Value t128487[] = {P15_59063, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128487, uint32_t(5)); });
return undefined;
}
// mir 29789
Value w8923(const Call& c) { (void)c;     Value d_59223 = c[0]; 
return ({ const Value t129172 = d_59223; ({ const Value t129173[] = {regex(TX(4860), "g"), Value(function(w8924, "", 3, {}, 2))}; invoke(t129172, NM(1654), SITE(80337), t129173, uint32_t(2)); }); });
}
// draw 30947
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59495 = c[0]; 
Value d_59496 = TX(9932);
(void)({ const Value t131211 = P15_59495; ({ const Value t131212[] = {d_59496, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131211, NM(116), SITE(81115), t131212, uint32_t(2)); }); });
(void)({ const Value t131213 = P15_59495; ({ const Value t131214[] = {d_59496, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131213, NM(127), SITE(81116), t131214, uint32_t(4)); }); });
(void)({ const Value t131215 = P15_59495; ({ const Value t131216[] = {d_59496, Value(0.45), TX(70), Value(0.8)}; invoke(t131215, NM(117), SITE(81117), t131216, uint32_t(4)); }); });
(void)({ const Value t131217[] = {P15_59495, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131217, uint32_t(5)); });
Value p_59497 = TX(9933);
(void)({ const Value t131218 = P15_59495; ({ const Value t131219[] = {p_59497, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131218, NM(116), SITE(81118), t131219, uint32_t(2)); }); });
(void)({ const Value t131220 = P15_59495; ({ const Value t131221[] = {p_59497, Value(0.35), TX(70), Value(0.8)}; invoke(t131220, NM(117), SITE(81119), t131221, uint32_t(4)); }); });
{ double i_59498 = (-3.0);
for (; (i_59498 < 4.0); (i_59498 = (i_59498 + 1.0))) {
(void)({ const Value t131223 = P15_59495; ({ const Value t131224[] = {glue({TX(89), Value(((-2.6) + (i_59498 * 0.3))), TX(1), Value((i_59498 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59498) * 0.4))), TX(1), Value(((i_59498 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131223, NM(117), SITE(81120), t131224, uint32_t(4)); }); });
} }
return undefined;
}
// oil 31514
Value w8991(const Call& c) { (void)c;     Value t_59623 = c[0]; 
return Value(less(({ const Value t132167 = get(t_59623, NM(2695), SITE(81492)); truthy(t132167) ? t132167 : Value(0.0); }), Value(0.7), 0));
}
// dash 32856
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60025 = c[0]; 
Value T6_60026 = TX(10581);
(void)({ const Value t134441 = P15_60025; ({ const Value t134442[] = {T6_60026, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134441, NM(116), SITE(82395), t134442, uint32_t(2)); }); });
(void)({ const Value t134443 = P15_60025; ({ const Value t134444[] = {TX(10582), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134443, NM(127), SITE(82396), t134444, uint32_t(4)); }); });
for (Walk t134445(listed({Value((-1.0)), Value(1.0)})); t134445.next();) { Value s2_60028 = t134445.now();
{
Value A3_60030 = f9044(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60028);
(void)({ const Value t134446 = P15_60025; ({ const Value t134447[] = {glue({TX(89), ({ const Value t134448 = A3_60030; ({ const Value t134449[] = {TX(69)}; invoke(t134448, NM(17), SITE(82397), t134449, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134446, NM(116), SITE(82398), t134447, uint32_t(2)); }); });
(void)({ const Value t134450 = P15_60025; ({ const Value t134451[] = {glue({TX(89), element(A3_60030, 0.0), TX(69), element(A3_60030, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134450, NM(117), SITE(82399), t134451, uint32_t(4)); }); });
}
}
for (Walk t134452(listed({Value((-1.0)), Value(1.0)})); t134452.next();) { Value s2_60034 = t134452.now();
{
Value d_60035 = glue({TX(89), Value((num(s2_60034) * 29.0)), TX(10583), Value((num(s2_60034) * 41.0)), TX(10358), Value((num(s2_60034) * 53.0)), TX(10584), Value((num(s2_60034) * 33.0)), TX(10585)});
(void)({ const Value t134453 = P15_60025; ({ const Value t134454[] = {d_60035, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134453, NM(116), SITE(82400), t134454, uint32_t(2)); }); });
{
Value c2_60036 = get(P15_60025, NM(186), SITE(82401));
(void)({ const Value t134455 = c2_60036; invoke(t134455, NM(35), SITE(82402), nullptr, uint32_t(0)); });
(void)({ const Value t134456 = c2_60036; ({ const Value t134457[] = {({ const Value t134458[] = {d_60035}; construct(global(NM(274), SITE(82403)), t134458, uint32_t(1)); })}; invoke(t134456, NM(121), SITE(82404), t134457, uint32_t(1)); }); });
{ double y_60037 = (-62.0); double i_60038 = 0.0;
for (; (y_60037 < (-30.0)); (void)(y_60037 = (y_60037 + 1.1)), (i_60038 = (i_60038 + 1.0))) {
{ double x_60039 = (26.0 + (Jmod(i_60038, 2.0) * 0.8));
for (; (x_60039 < 55.0); (void)(x_60039 = (x_60039 + 1.6))) {
(void)({ const Value t134461 = P15_60025; ({ const Value t134462[] = {glue({TX(89), Value((num(s2_60034) * x_60039)), TX(1), Value(y_60037), TX(69), Value((num(s2_60034) * (x_60039 + 0.8))), TX(1), Value((y_60037 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134461, NM(117), SITE(82405), t134462, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134463 = c2_60036; invoke(t134463, NM(40), SITE(82406), nullptr, uint32_t(0)); });
}
(void)({ const Value t134464 = P15_60025; ({ const Value t134465[] = {d_60035, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134464, NM(117), SITE(82407), t134465, uint32_t(4)); }); });
{ double r4_60040 = 0.0;
for (; (r4_60040 < 4.0); (r4_60040 = (r4_60040 + 1.0))) {
{ double k_60041 = 0.0;
for (; (k_60041 < 2.0); (k_60041 = (k_60041 + 1.0))) {
{
double x_60042 = (num(s2_60034) * ({ double t134468 = (33.4 + (r4_60040 * 1.5)); (t134468 + (k_60041 * 5.4)); })); double y_60043 = ((-35.4) - (r4_60040 * 4.2));
(void)({ const Value t134469 = P15_60025; ({ const Value t134470[] = {({ const Value t134471[] = {Value(x_60042), Value(y_60043), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134471, uint32_t(5)); }), TX(70)}; invoke(t134469, NM(116), SITE(82408), t134470, uint32_t(2)); }); });
(void)({ const Value t134472 = P15_60025; ({ const Value t134473[] = {({ const Value t134474[] = {Value(x_60042), Value(y_60043), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134474, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134472, NM(117), SITE(82409), t134473, uint32_t(4)); }); });
(void)({ const Value t134475 = P15_60025; ({ const Value t134476[] = {({ const Value t134477[] = {Value(x_60042), Value((y_60043 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134477, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134475, NM(116), SITE(82410), t134476, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134478 = P15_60025; ({ const Value t134479[] = {({ const Value t134480[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134480, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134478, NM(116), SITE(82411), t134479, uint32_t(2)); }); });
(void)({ const Value t134481 = P15_60025; ({ const Value t134482[] = {({ const Value t134483[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134483, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134481, NM(117), SITE(82412), t134482, uint32_t(4)); }); });
(void)({ const Value t134484 = P15_60025; ({ const Value t134485[] = {({ const Value t134486[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134486, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134484, NM(127), SITE(82413), t134485, uint32_t(4)); }); });
for (Walk t134487(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134487.next();) { const Value t134488 = listOf(t134487.now()); Value x_60044 = element(t134488, 0.0); Value y_60045 = element(t134488, 1.0);
{
(void)({ const Value t134489 = P15_60025; ({ const Value t134490[] = {({ const Value t134491[] = {x_60044, y_60045, Value(2.3)}; call(G.ell_805, undefined, t134491, uint32_t(3)); }), TX(70)}; invoke(t134489, NM(116), SITE(82414), t134490, uint32_t(2)); }); });
(void)({ const Value t134492 = P15_60025; ({ const Value t134493[] = {({ const Value t134494[] = {x_60044, y_60045, Value(2.2)}; call(G.ell_805, undefined, t134494, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134492, NM(117), SITE(82415), t134493, uint32_t(4)); }); });
(void)({ const Value t134495 = P15_60025; ({ const Value t134496[] = {glue({TX(89), x_60044, TX(1), add(y_60045, Value(0.4)), TX(69), add(x_60044, Value(0.8)), TX(1), add(y_60045, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134495, NM(117), SITE(82416), t134496, uint32_t(4)); }); });
}
}
(void)({ const Value t134497 = P15_60025; ({ const Value t134498[] = {TX(10586), TX(152)}; invoke(t134497, NM(116), SITE(82417), t134498, uint32_t(2)); }); });
(void)({ const Value t134499 = P15_60025; ({ const Value t134500[] = {({ const Value t134501[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134501, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134499, NM(116), SITE(82418), t134500, uint32_t(2)); }); });
(void)({ const Value t134502 = P15_60025; ({ const Value t134503[] = {({ const Value t134504[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134504, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134502, NM(127), SITE(82419), t134503, uint32_t(4)); }); });
Value H7_60027 = TX(10587);
(void)({ const Value t134505 = P15_60025; ({ const Value t134506[] = {H7_60027, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134505, NM(116), SITE(82420), t134506, uint32_t(2)); }); });
(void)({ const Value t134507 = P15_60025; ({ const Value t134508[] = {H7_60027, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134507, NM(127), SITE(82421), t134508, uint32_t(4)); }); });
(void)({ const Value t134509 = P15_60025; ({ const Value t134510[] = {TX(10588), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134509, NM(116), SITE(82422), t134510, uint32_t(2)); }); });
for (Walk t134511(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134511.next();) { const Value t134512 = listOf(t134511.now()); Value x_60046 = element(t134512, 0.0); Value y_60047 = element(t134512, 1.0); Value r4_60048 = element(t134512, 2.0);
{
(void)({ const Value t134513 = P15_60025; ({ const Value t134514[] = {({ const Value t134515[] = {x_60046, y_60047, add(r4_60048, Value(0.7))}; call(G.ell_805, undefined, t134515, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134513, NM(116), SITE(82423), t134514, uint32_t(2)); }); });
(void)({ const Value t134516 = P15_60025; ({ const Value t134517[] = {({ const Value t134518[] = {x_60046, y_60047, add(r4_60048, Value(0.2))}; call(G.ell_805, undefined, t134518, uint32_t(3)); }), TX(70)}; invoke(t134516, NM(116), SITE(82424), t134517, uint32_t(2)); }); });
}
}
for (Walk t134519(listed({Value((-1.0)), Value(1.0)})); t134519.next();) { Value s2_60049 = t134519.now();
{ double i_60050 = 0.0;
for (; (i_60050 < 3.0); (i_60050 = (i_60050 + 1.0))) {
{
double x_60051 = (num(s2_60049) * 31.8); double y_60052 = ((-23.8) - (i_60050 * 2.9));
(void)({ const Value t134521 = P15_60025; ({ const Value t134522[] = {({ const Value t134523[] = {Value(x_60051), Value(y_60052), Value(1.1)}; call(G.ell_805, undefined, t134523, uint32_t(3)); }), TX(152)}; invoke(t134521, NM(116), SITE(82425), t134522, uint32_t(2)); }); });
(void)({ const Value t134524 = P15_60025; ({ const Value t134525[] = {({ const Value t134526[] = {Value(x_60051), Value(y_60052), Value(1.1)}; call(G.ell_805, undefined, t134526, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134524, NM(117), SITE(82426), t134525, uint32_t(4)); }); });
(void)({ const Value t134527 = P15_60025; ({ const Value t134528[] = {glue({TX(89), Value(x_60051), TX(1), Value(y_60052), TX(69), Value((x_60051 + (num(s2_60049) * 0.5))), TX(1), Value((y_60052 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134527, NM(117), SITE(82427), t134528, uint32_t(4)); }); });
}
} }
}
for (Walk t134529(listed({Value((-1.0)), Value(1.0)})); t134529.next();) { Value s2_60053 = t134529.now();
{
(void)({ const Value t134530 = P15_60025; ({ const Value t134531[] = {({ const Value t134532[] = {Value((num(s2_60053) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134532, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134530, NM(116), SITE(82428), t134531, uint32_t(2)); }); });
(void)({ const Value t134533 = P15_60025; ({ const Value t134534[] = {({ const Value t134535[] = {Value((num(s2_60053) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134535, uint32_t(4)); }), TX(70)}; invoke(t134533, NM(116), SITE(82429), t134534, uint32_t(2)); }); });
{ double k_60054 = (-1.0);
for (; (k_60054 < 2.0); (k_60054 = (k_60054 + 1.0))) {
(void)({ const Value t134537 = P15_60025; ({ const Value t134538[] = {glue({TX(89), Value(((num(s2_60053) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60054 * 1.1))), TX(69), Value(((num(s2_60053) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60054 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134537, NM(117), SITE(82430), t134538, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 35295
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60771 = c[0]; Value L5_60772 = c[1]; Value X_60773 = c[2]; 
const Value t139019 = listOf(({ const Value t139018[] = {P15_60771, L5_60772, X_60773, made(SHAPE(1477), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139018, uint32_t(4)); })); Value x_60774 = element(t139019, 0.0); Value y_60775 = element(t139019, 1.0);
(void)({ const Value t139020[] = {P15_60771, glue({TX(122), ({ const Value t139021[] = {Value((num(y_60775) * 0.18))}; call(G.N3_922, undefined, t139021, uint32_t(1)); }), TX(124), ({ const Value t139022[] = {Value((num(x_60774) * 0.62))}; call(G.N3_922, undefined, t139022, uint32_t(1)); }), TX(1), ({ const Value t139023[] = {Value((num(y_60775) * 0.18))}; call(G.N3_922, undefined, t139023, uint32_t(1)); }), TX(67), ({ const Value t139024[] = {Value((num(x_60774) * 0.56))}; call(G.N3_922, undefined, t139024, uint32_t(1)); }), TX(1), ({ const Value t139025[] = {Value((num(y_60775) * 0.9))}; call(G.N3_922, undefined, t139025, uint32_t(1)); }), TX(160), ({ const Value t139026[] = {Value((num(y_60775) * 0.94))}; call(G.N3_922, undefined, t139026, uint32_t(1)); }), TX(124), ({ const Value t139027[] = {Value(((-num(x_60774)) * 0.56))}; call(G.N3_922, undefined, t139027, uint32_t(1)); }), TX(1), ({ const Value t139028[] = {Value((num(y_60775) * 0.9))}; call(G.N3_922, undefined, t139028, uint32_t(1)); }), TX(67), ({ const Value t139029[] = {Value(((-num(x_60774)) * 0.62))}; call(G.N3_922, undefined, t139029, uint32_t(1)); }), TX(1), ({ const Value t139030[] = {Value((num(y_60775) * 0.18))}; call(G.N3_922, undefined, t139030, uint32_t(1)); }), TX(160), ({ const Value t139031[] = {Value((num(y_60775) * 0.18))}; call(G.N3_922, undefined, t139031, uint32_t(1)); }), TX(91)}), Value(0.0), y_60775, Value(0.15)}; call(G.raise_929, undefined, t139020, uint32_t(5)); });
(void)({ const Value t139032[] = {P15_60771, Value(0.0), Value(0.0), Value((num(y_60775) * 0.14)), Value((num(y_60775) * 0.96)), Value(5.0), Value((num(x_60774) * 0.5)), made(SHAPE(1486), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139032, uint32_t(8)); });
(void)({ const Value t139033[] = {P15_60771, Value((num(x_60774) * 1.42)), Value((num(x_60774) * 1.4)), Value(0.0), add(L5_60772, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139033, uint32_t(8)); });
if (!truthy(get(get(P15_60771, NM(171), SITE(83957)), NM(655), SITE(83958)))) {
(void)({ const Value t139034[] = {P15_60771, glue({TX(122), ({ const Value t139035[] = {Value((num(y_60775) * 0.18))}; call(G.N3_922, undefined, t139035, uint32_t(1)); }), TX(124), ({ const Value t139036[] = {Value((num(x_60774) * 0.62))}; call(G.N3_922, undefined, t139036, uint32_t(1)); }), TX(1), ({ const Value t139037[] = {Value((num(y_60775) * 0.18))}; call(G.N3_922, undefined, t139037, uint32_t(1)); }), TX(67), ({ const Value t139038[] = {Value((num(x_60774) * 0.56))}; call(G.N3_922, undefined, t139038, uint32_t(1)); }), TX(1), ({ const Value t139039[] = {Value((num(y_60775) * 0.9))}; call(G.N3_922, undefined, t139039, uint32_t(1)); }), TX(160), ({ const Value t139040[] = {Value((num(y_60775) * 0.94))}; call(G.N3_922, undefined, t139040, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139034, uint32_t(4)); });
}

(void)({ const Value t139041 = P15_60771; ({ const Value t139042[] = {f9165(0.0, 8.0, L5_60772), TX(70), Value(0.9)}; invoke(t139041, NM(116), SITE(83959), t139042, uint32_t(3)); }); });
(void)({ const Value t139043 = P15_60771; ({ const Value t139044[] = {f9165(21.0, 8.0, L5_60772), TX(70), Value(0.9)}; invoke(t139043, NM(129), SITE(83960), t139044, uint32_t(3)); }); });
(void)({ const Value t139045 = P15_60771; ({ const Value t139046[] = {f9165(0.0, 8.0, L5_60772), Value(0.7), TX(116), Value(0.8)}; invoke(t139045, NM(117), SITE(83961), t139046, uint32_t(4)); }); });
(void)({ const Value t139047 = P15_60771; ({ const Value t139048[] = {f9165(21.0, 8.0, L5_60772), Value(0.7), TX(116), Value(0.8)}; invoke(t139047, NM(128), SITE(83962), t139048, uint32_t(4)); }); });
(void)({ const Value t139049[] = {P15_60771, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1490), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139049, uint32_t(3)); });
(void)({ const Value t139050 = P15_60771; ({ const Value t139051[] = {TX(11326), Value(0.8), TX(128), Value(1.0)}; invoke(t139050, NM(128), SITE(83963), t139051, uint32_t(4)); }); });
return undefined;
}
// door 37028
Value w9332(const Call& c) { (void)c;     Value D11_61488 = c[0]; 
(void)({ const Value t141473 = D11_61488; ({ const Value t141474[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141473, NM(117), SITE(84978), t141474, uint32_t(4)); }); });
Value I2_61489 = TX(11550);
(void)({ const Value t141475 = D11_61488; ({ const Value t141476[] = {I2_61489, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141475, NM(116), SITE(84979), t141476, uint32_t(2)); }); });
(void)({ const Value t141477 = D11_61488; ({ const Value t141478[] = {I2_61489, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141477, NM(127), SITE(84980), t141478, uint32_t(2)); }); });
(void)({ const Value t141479 = D11_61488; ({ const Value t141480[] = {I2_61489, Value(0.4), TX(70), Value(0.7)}; invoke(t141479, NM(48), SITE(84981), t141480, uint32_t(4)); }); });
(void)({ const Value t141481 = D11_61488; ({ const Value t141482[] = {TX(11551), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141481, NM(116), SITE(84982), t141482, uint32_t(4)); }); });
(void)({ const Value t141483 = D11_61488; ({ const Value t141484[] = {TX(11552), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141483, NM(117), SITE(84983), t141484, uint32_t(5)); }); });
(void)({ const Value t141485 = D11_61488; ({ const Value t141486[] = {TX(11553), TX(70), Value(1.0), Value(1.4)}; invoke(t141485, NM(116), SITE(84984), t141486, uint32_t(4)); }); });
(void)({ const Value t141487 = D11_61488; ({ const Value t141488[] = {TX(11554), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141487, NM(117), SITE(84985), t141488, uint32_t(5)); }); });
for (Walk t141489(listed({Value(16.0), Value(22.0), Value(28.0)})); t141489.next();) { Value x_61490 = t141489.now();
(void)({ const Value t141490 = D11_61488; ({ const Value t141491[] = {({ const Value t141492 = D11_61488; ({ const Value t141493[] = {x_61490, Value(23.4), add(x_61490, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141492, NM(476), SITE(84986), t141493, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141490, NM(116), SITE(84987), t141491, uint32_t(4)); }); });
}
(void)({ const Value t141494 = D11_61488; ({ const Value t141495[] = {({ const Value t141496 = D11_61488; ({ const Value t141497[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141496, NM(15), SITE(84988), t141497, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141494, NM(116), SITE(84989), t141495, uint32_t(4)); }); });
(void)({ const Value t141498 = D11_61488; ({ const Value t141499[] = {({ const Value t141500 = D11_61488; ({ const Value t141501[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141500, NM(15), SITE(84990), t141501, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141498, NM(48), SITE(84991), t141499, uint32_t(5)); }); });
return undefined;
}
// function 38798
Value w9493(const Call& c) { (void)c;   const Value css12_62090 = c.fn->held_()[0]; const Value lit8_62085 = c.fn->held_()[1]; const Value step5_62129 = c.fn->held_()[2]; const Value K2_62087 = c.fn->held_()[3]; const Value q2_62086 = c.fn->held_()[4];  Value v_62135 = c[0]; 
return ({ const Value t142793[] = {({ const Value t142794[] = {v_62135, step5_62129}; call(lit8_62085, undefined, t142794, uint32_t(2)); }), Value(({ Value t142795 = get(K2_62087, NM(1406), SITE(85865)); (num(t142795) * (1.0 - (0.4 * num(q2_62086)))); }))}; call(css12_62090, undefined, t142793, uint32_t(2)); });
}
// blackfarm 40666
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62648 = c[0]; Value i_62649 = c[1]; Value T6_62650 = c[2]; 
const Value t143770 = T6_62650; needObject(t143770); Value r4_62651 = get(t143770, NM(61), SITE(86597)); double m3_62652 = (num(get(T6_62650, NM(302), SITE(86598))) * 1.05); double dir_62653 = (less(({ const Value t143771[] = {Value(1.0)}; call(r4_62651, undefined, t143771, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62654 = ({ const Value t143772[] = {K2_62648, get(T6_62650, NM(477), SITE(86599)), add(get(T6_62650, NM(8), SITE(86600)), Value(1.0)), Value(m3_62652), get(T6_62650, NM(49), SITE(86601)), Value(dir_62653)}; call(G.pen_1193, undefined, t143772, uint32_t(6)); }); Value wood5_62655 = ({ const Value t143773 = T6_62650; ({ const Value t143774[] = {({ Value t143776 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t143776, double(i32((num(({ const Value t143775[] = {Value(2.0)}; call(r4_62651, undefined, t143775, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143773, NM(559), SITE(86602), t143774, uint32_t(1)); }); }); Value roof6_62656 = (less(get(K2_62648, NM(613), SITE(86605)), Value(0.4), 1) ? ({ const Value t143777 = T6_62650; ({ const Value t143778[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143777, NM(559), SITE(86603), t143778, uint32_t(1)); }); }) : ({ const Value t143779 = T6_62650; ({ const Value t143780[] = {({ Value t143782 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t143782, double(i32((num(({ const Value t143781[] = {Value(3.0)}; call(r4_62651, undefined, t143781, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143779, NM(559), SITE(86604), t143780, uint32_t(1)); }); })); double w_62657 = 24.0; Value white2_62658 = ({ const Value t143783 = T6_62650; ({ const Value t143784[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t143783, NM(559), SITE(86606), t143784, uint32_t(1)); }); });
(void)({ const double t143785 = ((m3_62652 > 2.5) ? 1.0 : 0.8); set(get(K2_62648, NM(186), SITE(86607)), NM(290), Value(t143785), SITE(86608)); t143785; });
(void)({ const Value t143786 = P15_62654; ({ const Value t143787[] = {Value(0.0), Value((-0.5)), Value(w_62657), Value(2.8), white2_62658}; invoke(t143786, NM(476), SITE(86609), t143787, uint32_t(5)); }); });
(void)({ const Value t143788 = P15_62654; ({ const Value t143789[] = {Value(0.0), Value(2.3), Value(w_62657), Value(5.4), wood5_62655}; invoke(t143788, NM(476), SITE(86610), t143789, uint32_t(5)); }); });
if ((m3_62652 > 1.4)) {
{
{ double f3_62659 = 0.0;
for (; (f3_62659 < 2.0); (f3_62659 = (f3_62659 + 1.0))) {
{ double e_62660 = 0.0;
for (; (e_62660 < 4.0); (e_62660 = (e_62660 + 1.0))) {
{ double q2_62661 = 0.0;
for (; (q2_62661 < 2.0); (q2_62661 = (q2_62661 + 1.0))) {
(void)({ const Value t143793 = P15_62654; ({ const Value t143794[] = {Value(({ double t143795 = (1.5 + (e_62660 * 3.1)); (t143795 + (q2_62661 * 1.05)); })), Value((3.0 + (f3_62659 * 2.6))), Value(0.85), Value(1.0), ({ const Value t143796[] = {K2_62648, ({ const Value t143797[] = {get(i_62649, NM(492), SITE(86611)), Value(f3_62659), Value(e_62660)}; call(G.hash_268, undefined, t143797, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143796, uint32_t(2)); }), Value((m3_62652 > 3.0))}; invoke(t143793, NM(476), SITE(86612), t143794, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t143798 = P15_62654; ({ const Value t143799[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t143800 = T6_62650; ({ const Value t143801[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t143800, NM(559), SITE(86613), t143801, uint32_t(1)); }); })}; invoke(t143798, NM(476), SITE(86614), t143799, uint32_t(5)); }); });
if ((less(get(K2_62648, NM(613), SITE(86615)), Value(0.3), 0) && less(get(get(K2_62648, NM(207), SITE(86616)), NM(576), SITE(86617)), Value(0.1), 1))) {
(void)({ const Value t143802 = P15_62654; ({ const Value t143803[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t143804 = T6_62650; ({ const Value t143805[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t143804, NM(559), SITE(86618), t143805, uint32_t(1)); }); }), Value(false)}; invoke(t143802, NM(476), SITE(86619), t143803, uint32_t(6)); }); });
}
{ double e_62662 = 0.0;
for (; (e_62662 < 4.0); (e_62662 = (e_62662 + 1.0))) {
(void)({ const Value t143807 = P15_62654; ({ const Value t143808[] = {Value((1.8 + (e_62662 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t143809[] = {K2_62648, ({ const Value t143810[] = {get(i_62649, NM(492), SITE(86620)), Value(7.0), Value(e_62662)}; call(G.hash_268, undefined, t143810, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143809, uint32_t(2)); }), Value(false)}; invoke(t143807, NM(476), SITE(86621), t143808, uint32_t(6)); }); });
} }
(void)({ const Value t143811 = P15_62654; ({ const Value t143812[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t143813 = T6_62650; ({ const Value t143814[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t143813, NM(559), SITE(86622), t143814, uint32_t(1)); }); })}; invoke(t143811, NM(476), SITE(86623), t143812, uint32_t(5)); }); });
}
}
(void)({ const Value t143815 = P15_62654; ({ const Value t143816[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62657 - 4.0)), Value(13.6)}), listed({Value((w_62657 + 1.2)), Value(8.6)}), listed({Value((w_62657 + 3.0)), Value(3.4)}), listed({Value((w_62657 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62656}; invoke(t143815, NM(562), SITE(86624), t143816, uint32_t(2)); }); });
if ((m3_62652 > 1.6)) {
(void)({ const Value t143817 = P15_62654; ({ const Value t143818[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62657 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62657 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62657 - 1.8)), Value(11.6)})})}), ({ const Value t143819 = K2_62648; ({ const Value t143820[] = {({ const Value t143821 = K2_62648; ({ const Value t143822[] = {get(get(K2_62648, NM(207), SITE(86625)), NM(104), SITE(86626)), G.BLACK5_1191, Value(0.4)}; invoke(t143821, NM(556), SITE(86627), t143822, uint32_t(3)); }); }), Value(0.28)}; invoke(t143819, NM(555), SITE(86628), t143820, uint32_t(2)); }); }), Value(0.6)}; invoke(t143817, NM(210), SITE(86629), t143818, uint32_t(3)); }); });
}
(void)({ const Value t143823 = P15_62654; ({ const Value t143824[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t143825 = T6_62650; ({ const Value t143826[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t143825, NM(559), SITE(86630), t143826, uint32_t(1)); }); })}; invoke(t143823, NM(476), SITE(86631), t143824, uint32_t(5)); }); });
if (less(({ const Value t143827[] = {Value(5.0)}; call(r4_62651, undefined, t143827, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t143828 = P15_62654; ({ const Value t143829[] = {Value((w_62657 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62655}; invoke(t143828, NM(476), SITE(86632), t143829, uint32_t(5)); }); });
(void)({ const Value t143830 = P15_62654; ({ const Value t143831[] = {listed({listed({Value((w_62657 + 5.0)), Value(2.8)}), listed({Value((w_62657 + 8.5)), Value(5.4)}), listed({Value((w_62657 + 12.0)), Value(2.8)})}), roof6_62656}; invoke(t143830, NM(562), SITE(86633), t143831, uint32_t(2)); }); });
}
}
if (less(({ const Value t143832[] = {Value(6.0)}; call(r4_62651, undefined, t143832, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62663 = 0.0;
for (; (e_62663 < 3.0); (e_62663 = (e_62663 + 1.0))) {
(void)({ const Value t143834 = get(K2_62648, NM(186), SITE(86634)); ({ const Value t143835[] = {({ const Value t143836 = P15_62654; ({ const Value t143837[] = {Value(((-7.0) + (e_62663 * 1.5)))}; invoke(t143836, NM(477), SITE(86635), t143837, uint32_t(1)); }); }), ({ const Value t143838 = P15_62654; ({ const Value t143839[] = {Value(1.1)}; invoke(t143838, NM(560), SITE(86636), t143839, uint32_t(1)); }); }), Value((m3_62652 * 1.3)), Value((m3_62652 * 1.1))}; invoke(t143834, NM(46), SITE(86637), t143835, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 42344
Value w9792(const Call& c) { (void)c;     const Value t146211 = listOf(c[0]); Value x_63608 = element(t146211, 0.0); Value o_63609 = element(t146211, 1.0); 
return listed({Value((-num(x_63608))), o_63609});
}
// farm 42935
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63863 = c[0]; Value i_63864 = c[1]; Value T6_63865 = c[2]; 
const Value t146884 = T6_63865; needObject(t146884); Value m3_63866 = get(t146884, NM(302), SITE(88552)); Value r4_63867 = get(t146884, NM(61), SITE(88553));
(void)({ Value t146886 = get(T6_63865, NM(477), SITE(88554)); Value t146887 = add(get(T6_63865, NM(8), SITE(88555)), Value(1.0)); f583(K2_63863, t146886, t146887, m3_63866, made(SHAPE(1541), {Value((14.0 + (4.0 * num(({ const Value t146885[] = {Value(1.0)}; call(r4_63867, undefined, t146885, uint32_t(1)); }))))), Value(2.0), get(i_63864, NM(492), SITE(88556)), Value(true), get(T6_63865, NM(559), SITE(88557)), get(T6_63865, NM(49), SITE(88558))})); });
(void)({ const Value t146888[] = {K2_63863, ({ Value t146889 = get(T6_63865, NM(477), SITE(88559)); add(t146889, Value((24.0 * num(m3_63866)))); }), add(get(T6_63865, NM(8), SITE(88560)), Value(1.0)), Value((num(m3_63866) * 1.5)), add(get(i_63864, NM(492), SITE(88561)), Value(1.0)), get(T6_63865, NM(559), SITE(88562))}; call(G.hut_1350, undefined, t146888, uint32_t(6)); });
if (less(({ const Value t146890[] = {Value(2.0)}; call(r4_63867, undefined, t146890, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146891 = K2_63863; needObject(t146891); Value c2_63868 = get(t146891, NM(186), SITE(88563));
(void)({ const Value t146894 = ({ const Value t146892 = T6_63865; ({ const Value t146893[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146892, NM(559), SITE(88564), t146893, uint32_t(1)); }); }); set(c2_63868, NM(27), t146894, SITE(88565)); t146894; });
(void)({ const Value t146895 = get(T6_63865, NM(49), SITE(88566)); set(c2_63868, NM(289), t146895, SITE(88567)); t146895; });
(void)({ const Value t146896 = c2_63868; invoke(t146896, NM(119), SITE(88568), nullptr, uint32_t(0)); });
(void)({ const Value t146897 = c2_63868; ({ const Value t146898[] = {Value(({ Value t146899 = get(T6_63865, NM(477), SITE(88569)); (num(t146899) - (6.0 * num(m3_63866))); })), Value(({ Value t146900 = get(T6_63865, NM(8), SITE(88570)); (num(t146900) - (9.0 * num(m3_63866))); })), Value((3.6 * num(m3_63866))), Value((9.4 * num(m3_63866)))}; invoke(t146897, NM(120), SITE(88571), t146898, uint32_t(4)); }); });
(void)({ const Value t146901 = c2_63868; ({ const Value t146902[] = {Value(({ Value t146903 = get(T6_63865, NM(477), SITE(88572)); (num(t146903) - (4.2 * num(m3_63866))); })), Value(({ Value t146904 = get(T6_63865, NM(8), SITE(88573)); (num(t146904) - (9.0 * num(m3_63866))); })), Value((1.8 * num(m3_63866))), Value(M_PI), Value(0.0)}; invoke(t146901, NM(275), SITE(88574), t146902, uint32_t(5)); }); });
(void)({ const Value t146905 = c2_63868; invoke(t146905, NM(204), SITE(88575), nullptr, uint32_t(0)); });
(void)({ const Value t146906 = c2_63868; invoke(t146906, NM(291), SITE(88576), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rim4 43235
Value f9891(Value q2_64117, double d_64118, double n3_64104, Value c2_64092, Value X_64096, double w_64100, Value m3_64095, Value y_64097) { 
{ double e_64119 = 0.0;
for (; (e_64119 <= n3_64104); (e_64119 = (e_64119 + 1.0))) {
{
double u_64120 = (((((d_64118 > 0.0) ? e_64119 : (n3_64104 - e_64119)) / n3_64104) * 2.0) - 1.0);
(void)({ const Value t147627 = c2_64092; ({ const Value t147628[] = {add(X_64096, Value(((u_64120 * w_64100) * num(m3_64095)))), Value((num(y_64097) - (num(({ const Value t147629[] = {Value(u_64120)}; call(q2_64117, undefined, t147629, uint32_t(1)); })) * num(m3_64095))))}; invoke(t147627, NM(276), SITE(89076), t147628, uint32_t(2)); }); });
}
} }
return undefined;
}
// chimney 44645
Value w9958(const Call& c) { (void)c;     Value P15_64620 = c[0]; Value a2_64621 = c[1]; Value h4_64622 = c[2]; Value w_64623 = c[3]; Value t149290 = c[4]; if (t149290.undef()) t149290 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64624 = t149290; 
(void)({ const Value t149291 = P15_64620; ({ const Value t149292[] = {Value((num(a2_64621) - (num(w_64623) / 2.0))), Value(0.0), w_64623, h4_64622, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64623) * 0.62))}; invoke(t149291, NM(570), SITE(90350), t149292, uint32_t(6)); }); });
{ double e_64625 = 0.0;
for (; (e_64625 < 3.0); (e_64625 = (e_64625 + 1.0))) {
{
double u_64626 = (0.8 + (e_64625 * 0.072)); double q2_64627 = ((num(w_64623) * (1.0 - (0.38 * u_64626))) / 2.0);
(void)({ const Value t149294 = P15_64620; ({ const Value t149295[] = {Value((num(a2_64621) - q2_64627)), Value((num(h4_64622) * u_64626)), Value((q2_64627 * 2.0)), Value((num(h4_64622) * 0.036)), bands_64624, Value(false)}; invoke(t149294, NM(476), SITE(90351), t149295, uint32_t(6)); }); });
}
} }
(void)({ const Value t149296 = P15_64620; ({ const Value t149297[] = {a2_64621, add(h4_64622, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t149296, NM(133), SITE(90352), t149297, uint32_t(6)); }); });
return undefined;
}
// tallship 44982
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64833 = c[0]; Value i_64834 = c[1]; Value T6_64835 = c[2]; 
Value R6_64836 = ({ const Value t149864[] = {K2_64833}; call(G.river2_1370, undefined, t149864, uint32_t(1)); }); Value y_64837 = (truthy(R6_64836) ? ({ const Value t149865 = K2_64833; ({ const Value t149866[] = {get(R6_64836, NM(702), SITE(90684)), get(i_64834, NM(493), SITE(90685))}; invoke(t149865, NM(593), SITE(90686), t149866, uint32_t(2)); }); }) : get(T6_64835, NM(8), SITE(90687))); Value P15_64838 = ({ Value t149870 = ({ Obj* t149867 = object(2); copyInto(t149867, T6_64835); t149867->put(NM(8), y_64837); Value{t149867}; }); f477(K2_64833, t149870, made(SHAPE(272), {Value((less(({ const Value t149868 = T6_64835; ({ const Value t149869[] = {Value(1.0)}; invoke(t149868, NM(61), SITE(90688), t149869, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64839 = (3.0 + (less(({ const Value t149871 = T6_64835; ({ const Value t149872[] = {Value(2.0)}; invoke(t149871, NM(61), SITE(90689), t149872, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64840 = 46.0; Value q2_64841 = (less(({ const Value t149873 = T6_64835; ({ const Value t149874[] = {Value(3.0)}; invoke(t149873, NM(61), SITE(90690), t149874, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t149875 = P15_64838; ({ const Value t149876[] = {listed({listed({Value((-L__64840)), Value(5.6)}), listed({Value(((-L__64840) + 4.0)), Value(0.0)}), listed({Value((L__64840 - 7.0)), Value(0.0)}), listed({Value((L__64840 + 1.0)), Value(6.0)}), listed({Value((L__64840 + 1.0)), Value(7.0)}), listed({Value((-L__64840)), Value(6.6)})}), q2_64841}; invoke(t149875, NM(562), SITE(90691), t149876, uint32_t(2)); }); });
(void)({ const Value t149877 = P15_64838; ({ const Value t149878[] = {listed({listed({Value(((-L__64840) + 3.4)), Value(1.4)}), listed({Value(((-L__64840) + 4.0)), Value(0.0)}), listed({Value((L__64840 - 7.0)), Value(0.0)}), listed({Value((L__64840 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t149877, NM(562), SITE(90692), t149878, uint32_t(3)); }); });
(void)({ const Value t149879 = P15_64838; ({ const Value t149880[] = {listed({listed({listed({Value(L__64840), Value(6.6)}), listed({Value((L__64840 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64835, NM(302), SITE(90693))))))}; invoke(t149879, NM(210), SITE(90694), t149880, uint32_t(3)); }); });
Value l_64842 = Value(array()); Value y__64843 = Value(array());
{ double e_64844 = 0.0;
for (; (e_64844 < n3_64839); (e_64844 = (e_64844 + 1.0))) {
{
double a2_64845 = ((L__64840 - 22.0) - ({ double t149883 = (e_64844 * ((L__64840 * 2.0) - 32.0)); (t149883 / ({ const double t149882 = (n3_64839 - 1.0); truthy(t149882) ? t149882 : 1.0; })); })); double h4_64846 = (44.0 - (5.0 * double((e_64844 == (n3_64839 - 1.0)))));
(void)({ const Value t149884 = l_64842; ({ const Value t149885[] = {listed({listed({Value(a2_64845), Value(6.0)}), listed({Value(a2_64845), Value(h4_64846)})})}; invoke(t149884, NM(2), SITE(90695), t149885, uint32_t(1)); }); });
if (((e_64844 < (n3_64839 - 1.0)) || (n3_64839 == 3.0))) {
for (Walk t149886(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t149886.next();) { Value b_64847 = t149886.now();
(void)({ const Value t149887 = y__64843; ({ const Value t149888[] = {listed({listed({Value(((a2_64845 - 10.0) + (num(b_64847) * 0.17))), b_64847}), listed({Value(((a2_64845 + 10.0) - (num(b_64847) * 0.17))), b_64847})})}; invoke(t149887, NM(2), SITE(90696), t149888, uint32_t(1)); }); });
}
}
(void)({ const Value t149889 = P15_64838; ({ const Value t149890[] = {listed({listed({listed({Value(a2_64845), Value(h4_64846)}), listed({Value((a2_64845 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64845), Value(h4_64846)}), listed({Value((a2_64845 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64845), Value((h4_64846 - 14.0))}), listed({Value((a2_64845 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64845), Value((h4_64846 - 14.0))}), listed({Value((a2_64845 - 8.0)), Value(7.0)})})}), get(P15_64838, NM(190), SITE(90697)), Value(0.55)}; invoke(t149889, NM(210), SITE(90698), t149890, uint32_t(3)); }); });
}
} }
(void)({ const Value t149891 = P15_64838; ({ const Value t149892[] = {l_64842, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64835, NM(302), SITE(90699))))))}; invoke(t149891, NM(210), SITE(90700), t149892, uint32_t(3)); }); });
(void)({ const Value t149893 = P15_64838; ({ const Value t149894[] = {y__64843, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64835, NM(302), SITE(90701))))))}; invoke(t149893, NM(210), SITE(90702), t149894, uint32_t(3)); }); });
(void)({ const Value t149895 = P15_64838; ({ const Value t149896[] = {Value(((-L__64840) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149895, NM(476), SITE(90703), t149896, uint32_t(5)); }); });
(void)({ const Value t149897 = P15_64838; ({ const Value t149898[] = {Value(((-L__64840) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64834, NM(492), SITE(90704)), made(SHAPE(513), {Value(1.0)})}; invoke(t149897, NM(569), SITE(90705), t149898, uint32_t(10)); }); });
{ double e_64848 = 0.0;
for (; (e_64848 <= 22.0); (e_64848 = (e_64848 + 1.0))) {
{
double u_64849 = (e_64848 / 22.0);
(void)({ const Value t149900 = P15_64838; ({ const Value t149901[] = {({ const Value t149902[] = {Value((-L__64840)), Value((L__64840 + 15.0)), Value(u_64849)}; call(G.mix3_265, undefined, t149902, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64849 - 0.5)))) + (3.0 * std::sin((e_64848 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t149903 = T6_64835; ({ const Value t149904[] = {Value(4.0)}; invoke(t149903, NM(61), SITE(90706), t149904, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t149900, NM(133), SITE(90707), t149901, uint32_t(5)); }); });
}
} }
(void)({ const Value t149905[] = {K2_64833, P15_64838, Value((-L__64840)), Value(L__64840), Value(2.0)}; call(G.mirror3_1168, undefined, t149905, uint32_t(5)); });
return undefined;
}
// function 47879
Value w10211(const Call& c) { (void)c;     Value __66250 = c[0]; Value e_66251 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66251) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66251) * 0.525)))))});
}
// tree 50057
Value w10336(const Call& c) { (void)c;     Value c2_66649 = c[0]; Value a2_66650 = c[1]; Value b_66651 = c[2]; Value y_66652 = c[3]; 
double A3_66653 = (num(a2_66650) - 0.5); Value B14_66654 = add(b_66651, Value(0.45)); double n3_66655 = 7.0; double w_66656 = (num(B14_66654) - A3_66653);
(void)({ const Value t154365 = c2_66649; ({ const Value t154366[] = {B14_66654, add(y_66652, Value(0.1))}; invoke(t154365, NM(326), SITE(93373), t154366, uint32_t(2)); }); });
(void)({ const Value t154367 = c2_66649; ({ const Value t154368[] = {B14_66654, add(y_66652, Value(0.24))}; invoke(t154367, NM(276), SITE(93374), t154368, uint32_t(2)); }); });
{ double i_66657 = 0.0;
for (; (i_66657 < n3_66655); (i_66657 = (i_66657 + 1.0))) {
{
double x_66658 = ({ double t154370 = (num(B14_66654) - 0.12); (t154370 - ((i_66657 * w_66656) / n3_66655)); }); double t_66659 = (0.3 * (1.0 - (i_66657 / n3_66655)));
(void)({ const Value t154371 = c2_66649; ({ const Value t154372[] = {Value(x_66658), add(add(y_66652, Value(0.22)), Value(t_66659))}; invoke(t154371, NM(276), SITE(93375), t154372, uint32_t(2)); }); });
(void)({ const Value t154373 = c2_66649; ({ const Value t154374[] = {Value((x_66658 - ((w_66656 / n3_66655) * 0.5))), add(add(y_66652, Value(0.2)), Value((t_66659 * 0.62)))}; invoke(t154373, NM(276), SITE(93376), t154374, uint32_t(2)); }); });
}
} }
(void)({ const Value t154375 = c2_66649; ({ const Value t154376[] = {Value((A3_66653 - 0.1)), add(y_66652, Value(0.16))}; invoke(t154375, NM(276), SITE(93377), t154376, uint32_t(2)); }); });
(void)({ const Value t154377 = c2_66649; ({ const Value t154378[] = {Value((num(B14_66654) - 0.1)), add(y_66652, Value(0.04))}; invoke(t154377, NM(276), SITE(93378), t154378, uint32_t(2)); }); });
(void)({ const Value t154379 = c2_66649; invoke(t154379, NM(277), SITE(93379), nullptr, uint32_t(0)); });
return Value(true);
}
// constructor 51027
Value w10380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66795 = c[0]; 
(void)({ const Value t154754 = w_66795; set(self, NM(4), t154754, SITE(93753)); t154754; });
(void)({ const Value t154755 = construct(global(NM(679), SITE(93754)), nullptr, uint32_t(0)); set(self, NM(302), t154755, SITE(93755)); t154755; });
return self;
}
// function 52516
Value w10516(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_67482 = c[0]; 
return Value(({ Value t156507 = get(e_67482, NM(806), SITE(95603)); equal(t156507, get(self, NM(790), SITE(95604))); }));
}
// beside_ 52751
Value w10544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67634 = c[0]; Value v_67635 = c[1]; Value lane3_67636 = c[2]; Value a2_67637 = c[3]; Value b_67638 = c[4]; 
Value T6_67639 = get(self, NM(790), SITE(95858)); Value y_67640 = ({ const Value t156819 = self; ({ const Value t156820[] = {lane3_67636}; invoke(t156819, NM(8), SITE(95859), t156820, uint32_t(1)); }); }); Value me_67641 = ({ const Value t156821 = self; ({ const Value t156822[] = {get(T6_67639, NM(143), SITE(95860))}; invoke(t156821, NM(8), SITE(95861), t156822, uint32_t(1)); }); });
for (Walk t156823(get(T6_67639, NM(117), SITE(95862))); t156823.next();) { Value o_67642 = t156823.now();
{
double h4_67643 = ((num(({ Value t156824 = get(o_67642, NM(85), SITE(95863)); add(t156824, get(T6_67639, NM(85), SITE(95864))); })) / 2.0) + 0.8); double d_67644 = (num(get(o_67642, NM(103), SITE(95865))) - num(s2_67634)); double u_67645 = (({ Value t156825 = get(o_67642, NM(296), SITE(95866)); (num(t156825) * num(get(o_67642, NM(370), SITE(95867)))); }) - num(v_67635));
if (((({ double t156830 = std::fabs((num(({ const Value t156826 = self; ({ const Value t156827[] = {o_67642}; invoke(t156826, NM(1136), SITE(95868), t156827, uint32_t(1)); }); })) - num(y_67640))); less(Value(t156830), ({ const Value t156828 = self; ({ const Value t156829[] = {o_67642}; invoke(t156828, NM(450), SITE(95869), t156829, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t156831 = self; ({ const Value t156832[] = {o_67642}; invoke(t156831, NM(1136), SITE(95870), t156832, uint32_t(1)); }); }), y_67640, 1) && less(({ const Value t156833 = self; ({ const Value t156834[] = {o_67642}; invoke(t156833, NM(1136), SITE(95871), t156834, uint32_t(1)); }); }), me_67641, 0))) && !(({ Value t156835 = get(o_67642, NM(2987), SITE(95872)); !equal(t156835, ({ 0.0; undefined; })); }) && ({ double t156843 = std::fabs((({ double t156840 = ({ Value t156839 = ({ const Value t156836 = get(T6_67639, NM(4), SITE(95873)); ({ const Value t156837[] = {get(o_67642, NM(103), SITE(95874)), (less(get(o_67642, NM(370), SITE(95879)), Value(0.0), 1) ? get(o_67642, NM(2987), SITE(95875)) : Value(({ Value t156838 = get(o_67642, NM(2987), SITE(95876)); (num(t156838) - num(get(get(o_67642, NM(806), SITE(95877)), NM(302), SITE(95878)))); }))), get(o_67642, NM(370), SITE(95880))}; invoke(t156836, NM(493), SITE(95881), t156837, uint32_t(3)); }); }); (num(t156839) - G.OURS_289); }); (t156840 / G.LANE_288); }) - num(y_67640))); less(Value(t156843), ({ const Value t156841 = self; ({ const Value t156842[] = {o_67642}; invoke(t156841, NM(450), SITE(95882), t156842, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_67646 = (d_67644 + (u_67645 * num(a2_67637))); double r4_67647 = (d_67644 + (u_67645 * num(b_67638)));
if (((Jmin(p_67646, r4_67647) < h4_67643) && (Jmax(p_67646, r4_67647) > (-h4_67643)))) {
return o_67642;
}
}
}
return null;
}
// touch 54461
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68417 = c[0]; 
return Value((num(add(({ Value t159261 = ({ const Value t159259[] = {o_68417}; call(G.halfOf_1700, undefined, t159259, uint32_t(1)); }); add(t159261, ({ const Value t159260[] = {self}; call(G.halfOf_1700, undefined, t159260, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// function 56076
Value w10757(const Call& c) { (void)c;     Value i_68923 = c[0]; 
return Value(equal(get(i_68923, NM(83), SITE(100636)), TX(61)));
}
// function 56158
Value w10786(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_69016 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(100748)), NM(482), SITE(100749)))) {
return Value(array());
}
Value l_69017 = ({ const Value t161178 = self; ({ const Value t161179[] = {j_69016}; invoke(t161178, NM(222), SITE(100750), t161179, uint32_t(1)); }); });
for (Walk t161180(l_69017); t161180.next();) { Value m3_69018 = t161180.now();
for (Walk t161181(get(m3_69018, NM(124), SITE(100751))); t161181.next();) { Value p_69019 = t161181.now();
{
Value q2_69020 = ({ const Value t161182 = get(self, NM(4), SITE(100752)); ({ const Value t161183[] = {element(p_69019, 0.0)}; invoke(t161182, NM(497), SITE(100753), t161183, uint32_t(1)); }); });
(void)({ const Value t161189 = ({ const Value t161184[] = {element(p_69019, 1.0), Value((({ Value t161186 = ({ const Value t161185[] = {q2_69020}; call(G.nearOf_298, undefined, t161185, uint32_t(1)); }); (num(t161186) - G.OURS_289); }) - 0.05)), Value((({ Value t161188 = ({ const Value t161187[] = {q2_69020}; call(G.farOf_299, undefined, t161187, uint32_t(1)); }); (num(t161188) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t161184, uint32_t(3)); }); put(p_69019, Value(1.0), t161189); t161189; });
}
}
}
return l_69017;
}
// g 56291
Value w10815(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69021 = c.fn->held_()[0]; Box* e_69192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69186 = c.fn->held_()[2];  Value q2_69196 = c[0]; 
return ({ const Value t161531 = self; ({ const Value t161532[] = {add(Value(213.0), q2_69196), ({ double t161533 = (num(j_69021) * 8.0); add(Value(t161533), e_69192->v); }), ({ const Value t161534[] = {Value((num(({ const Value t161535[] = {Value(6.0)}; call(h4_69186, undefined, t161535, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161534, uint32_t(1)); })}; invoke(t161531, NM(140), SITE(100880), t161532, uint32_t(3)); }); });
}
// dirt2 56422
Value w10832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69337 = c[0]; 
return Value(equal(get(({ const Value t161740 = self; ({ const Value t161741[] = {X_69337}; invoke(t161740, NM(256), SITE(100931), t161741, uint32_t(1)); }); }), NM(83), SITE(100932)), TX(42)));
}
// hole 56500
Value w10852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_69421 = c[0]; Value s1_69422 = c[1]; Value t161918 = c[2]; if (t161918.undef()) t161918 = Value(0.0); Value side8_69423 = t161918; Value t161919 = c[3]; if (t161919.undef()) t161919 = Value(false); Value two11_69424 = t161919; 
Value hard_69425 = Value(0.0);
(void)({ const double t161920 = 0.0; set(self, NM(1625), Value(t161920), SITE(101001)); t161920; });
for (Walk t161921(({ const Value t161922 = self; ({ const Value t161923[] = {Value((num(s0_69421) - 1.0)), add(s1_69422, Value(1.0))}; invoke(t161922, NM(1974), SITE(101002), t161923, uint32_t(2)); }); })); t161921.next();) { Value q2_69426 = t161921.now();
if ((equal(get(q2_69426, NM(152), SITE(101003)), Value(0.0)) && !truthy(get(q2_69426, NM(452), SITE(101004))))) {
{
for (Walk t161924((truthy(two11_69424) ? G.MID_1817 : G.BOTH_1816)); t161924.next();) { Value e_69427 = t161924.now();
for (Walk t161925(listed({Value((-0.06)), Value(0.06)})); t161925.next();) { Value t_69428 = t161925.now();
if (({ Value t161928 = ({ const Value t161926[] = {Value(({ Value t161927 = add(add(side8_69423, e_69427), t_69428); (num(t161927) - num(get(q2_69426, NM(7), SITE(101005)))); }))}; call(G.abs_1824, undefined, t161926, uint32_t(1)); }); less(t161928, get(q2_69426, NM(4), SITE(101006)), 0); })) {
{
{ Value s2_69429 = s0_69421;
for (; less(s2_69429, s1_69422, 0); (void)(s2_69429 = add(s2_69429, Value(0.12)))) {
if ((({ Value t161932 = ({ const Value t161930[] = {Value(({ Value t161931 = s2_69429; (num(t161931) - num(get(q2_69426, NM(103), SITE(101007)))); }))}; call(G.abs_1824, undefined, t161930, uint32_t(1)); }); less(t161932, get(q2_69426, NM(85), SITE(101008)), 0); }) && ({ double t161935 = ({ Value t161933 = add(add(side8_69423, e_69427), t_69428); (num(t161933) - num(get(q2_69426, NM(7), SITE(101009)))); }); double t161936 = ({ Value t161934 = s2_69429; (num(t161934) - num(get(q2_69426, NM(103), SITE(101010)))); }); f927(q2_69426, t161935, t161936, get(q2_69426, NM(365), SITE(101011))); }))) {
{
Value h4_69430 = ({ const Value t161937[] = {Value((0.35 + (12.0 * (num(get(q2_69426, NM(64), SITE(101012))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t161937, uint32_t(3)); });
if (less(h4_69430, hard_69425, 1)) {
(void)({ const double t161938 = Jsign(num(e_69427)); set(self, NM(1625), Value(t161938), SITE(101013)); t161938; });
}
(void)(hard_69425 = ({ const Value t161939[] = {hard_69425, h4_69430}; call(G.max2_1823, undefined, t161939, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_69425;
}
// function 56518
Value w10857(const Call& c) { (void)c;     Value p_69439 = c[0]; Value q2_69440 = c[1]; 
return Value((num(p_69439) - num(q2_69440)));
}
// trundle 56762
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value t_69609 = c[0]; 
return made(SHAPE(1702), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t162235[] = {Value((num(t_69609) * 6.0))}; call(G.sin3_1842, undefined, t162235, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// iguana 60364
Value w11036(const Call& c) { (void)c;      
return Value(0.24);
}
// postOff 60786
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69910 = c[0]; Value side8_69911 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t162731[] = {q2_69910, side8_69911}; call(G.paved_1979, undefined, t162731, uint32_t(2)); })))));
}
// rail 60906
Value w11077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69993 = c[0]; Value side8_69994 = c[1]; 
double i_69995 = std::floor((num(s2_69993) / G.STEP4_1972));
if (!truthy(({ const Value t162875 = self; ({ const Value t162876[] = {Value(i_69995), side8_69994}; invoke(t162875, NM(220), SITE(101387), t162876, uint32_t(2)); }); }))) {
return null;
}
double a2_69996 = i_69995; double b_69997 = (i_69995 + 1.0);
{ double e_70005 = 0.0;
for (; truthy(({ const bool t162880 = (e_70005 < 4.0); !t162880 ? Value(t162880) : ({ const Value t162878 = self; ({ const Value t162879[] = {Value((a2_69996 - 1.0)), side8_69994}; invoke(t162878, NM(220), SITE(101388), t162879, uint32_t(2)); }); }); })); (e_70005 = (e_70005 + 1.0))) {
(a2_69996 = (a2_69996 - 1.0));
} }
{ double e_70006 = 0.0;
for (; truthy(({ const bool t162884 = (e_70006 < 4.0); !t162884 ? Value(t162884) : ({ const Value t162882 = self; ({ const Value t162883[] = {Value(b_69997), side8_69994}; invoke(t162882, NM(220), SITE(101389), t162883, uint32_t(2)); }); }); })); (e_70006 = (e_70006 + 1.0))) {
(b_69997 = (b_69997 + 1.0));
} }
double A3_69998 = ({ double t162885 = a2_69996; (t162885 * G.STEP4_1972); }); double B14_69999 = ({ double t162886 = b_69997; (t162886 * G.STEP4_1972); }); Value w_70000 = get(self, NM(4), SITE(101390)); Value R6_70001 = ({ Value t162889 = get(get(w_70000, NM(104), SITE(101391)), NM(675), SITE(101392)); element(t162889, get(({ const Value t162887 = w_70000; ({ const Value t162888[] = {s2_69993}; invoke(t162887, NM(480), SITE(101393), t162888, uint32_t(1)); }); }), NM(199), SITE(101394))); }); Value k_70002 = (truthy(get(R6_70001, NM(706), SITE(101396))) ? ({ const Value t162890[] = {get(w_70000, NM(492), SITE(101395)), Value(646.0), Value(std::floor(((i_69995 * G.STEP4_1972) / 2600.0)))}; call(G.hash_268, undefined, t162890, uint32_t(3)); }) : Value(0.0));
double left_70003 = (truthy(({ const Value t162895 = ({ const Value t162891 = self; ({ const Value t162892[] = {Value((a2_69996 - 1.0)), side8_69994}; invoke(t162891, NM(220), SITE(101397), t162892, uint32_t(2)); }); }); truthy(t162895) ? t162895 : Value(equal(({ const Value t162893 = self; ({ const Value t162894[] = {Value((A3_69998 - 6.0)), side8_69994}; invoke(t162893, NM(656), SITE(101398), t162894, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (num(s2_69993) - A3_69998)); double right2_70004 = (truthy(({ const Value t162900 = ({ const Value t162896 = self; ({ const Value t162897[] = {Value(b_69997), side8_69994}; invoke(t162896, NM(220), SITE(101399), t162897, uint32_t(2)); }); }); truthy(t162900) ? t162900 : Value(equal(({ const Value t162898 = self; ({ const Value t162899[] = {Value((B14_69999 + 6.0)), side8_69994}; invoke(t162898, NM(656), SITE(101400), t162899, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (B14_69999 - num(s2_69993)));
return made(SHAPE(1740), {Value(A3_69998), Value(B14_69999), Value((less(k_70002, Value(0.4), 0) ? 0.0 : (less(k_70002, Value(0.7), 0) ? 1.0 : (truthy(get(w_70000, NM(680), SITE(101401))) ? 0.0 : 2.0)))), ({ const Value t162901[] = {({ const Value t162902[] = {Value((Jmin(left_70003, right2_70004) / 9.0))}; call(G.clamp4_264, undefined, t162902, uint32_t(1)); })}; call(G.S2_266, undefined, t162901, uint32_t(1)); })});
}
// clamp01 61304
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value x_70235 = c[0]; 
return ({ const Value t163422[] = {Value(0.0), ({ const Value t163423[] = {Value(1.0), x_70235}; call(G.min6_1995, undefined, t163423, uint32_t(2)); })}; call(G.max6_1996, undefined, t163422, uint32_t(2)); });
}
// at19 62208
Value f11209(double u_70548, double v_70549, Value x_70544, Value d_70545, double a2_70546) { 
return listed({add(x_70544, Value((num(d_70545) * (u_70548 + (a2_70546 * v_70549))))), Value((0.26 + v_70549))});
}
// function 62924
Value w11264(const Call& c) { (void)c;   const Value lane3_70757 = c.fn->held_()[0]; const Value us_70764 = c.fn->held_()[1]; const Value ahead3_70759 = c.fn->held_()[2];  Value q2_70778 = c[0]; 
return (equal(lane3_70757, TX(11862)) ? Value(true) : ({ const bool t165258 = (less(q2_70778, add(us_70764, Value(1.0)), 2) && !(equal(q2_70778, us_70764) && less(us_70764, Value(0.0), 1))); t165258 ? Value(t165258) : ahead3_70759; }));
}
// paintOf2 63243
Value w11296(const Call& c) { (void)c;     Value K2_70921 = c[0]; 
return Value(function(w11297, "", 1, {K2_70921}, 2));
}
// function 63638
Value w11315(const Call& c) { (void)c;   const Value S44_70991 = c.fn->held_()[0];  Value q2_70997 = c[0]; 
return ((equal(get(get(S44_70991, NM(219), SITE(103774)), NM(104), SITE(103775)), TX(48)) && (std::fabs(num(q2_70997)) < 5.0)) ? Value(({ double t166054 = (less(q2_70997, Value(0.0), 0) ? (-1.0) : 1.0); (t166054 * num(({ const Value t166052 = S44_70991; ({ const Value t166053[] = {Value(5.5), Value(10.0)}; invoke(t166052, NM(126), SITE(103773), t166053, uint32_t(2)); }); }))); })) : q2_70997);
}
// function 63783
Value w11334(const Call& c) { (void)c;     Value q2_71051 = c[0]; 
return Value(({ const bool t166389 = true; set(q2_71051, NM(1135), Value(t166389), SITE(104018)); t166389; }));
}
// also 69851
Value w11513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71612 = c[0]; 
Value q2_71613 = made(SHAPE(1787), {gen_71612, Value(false)});
(void)({ const Value t169286 = get(self, NM(1615), SITE(106169)); ({ const Value t169287[] = {q2_71613}; invoke(t169286, NM(2), SITE(106170), t169287, uint32_t(1)); }); });
if (truthy(get(({ const Value t169288 = get(q2_71613, NM(1148), SITE(106171)); invoke(t169288, NM(113), SITE(106172), nullptr, uint32_t(0)); }), NM(1072), SITE(106173)))) {
(void)({ const bool t169289 = true; set(q2_71613, NM(1072), Value(t169289), SITE(106174)); t169289; });
}
return q2_71613;
}
// function 69927
Value w11533(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_71638 = c.fn->held_()[0];   
return ({ const Value t169384 = get(get(self, NM(1083), SITE(106247)), NM(3143), SITE(106248)); ({ const Value t169385[] = {q2_71638}; invoke(t169384, NM(115), SITE(106249), t169385, uint32_t(1)); }); });
}
// function 70446
Value w11620(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71949 = c[0]; 
return ({ const Value t170316 = self; ({ const Value t170317[] = {a2_71949}; invoke(t170316, NM(844), SITE(107158), t170317, uint32_t(1)); }); });
}
// packet 70606
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72037 = c[0]; Value a2_72038 = c[1]; Value x_72039 = c[2]; Value y_72040 = c[3]; Value m3_72041 = c[4]; Value t_72042 = c[5]; Value line10_72043 = c[6]; 
Value P15_72044 = ({ const Value t170494[] = {K2_72037, a2_72038, x_72039, y_72040, m3_72041, line10_72043}; call(G.pen2_2212, undefined, t170494, uint32_t(6)); });
(void)({ const Value t170495 = P15_72044; ({ const Value t170496[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t170497[] = {({ const Value t170498 = get(a2_72038, NM(512), SITE(107302)); truthy(t170498) ? t170498 : TX(1722); })}; call(t_72042, undefined, t170497, uint32_t(1)); })}; invoke(t170495, NM(476), SITE(107303), t170496, uint32_t(5)); }); });
(void)({ const Value t170499 = P15_72044; ({ const Value t170500[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t170501[] = {TX(798)}; call(t_72042, undefined, t170501, uint32_t(1)); }), Value(false)}; invoke(t170499, NM(476), SITE(107304), t170500, uint32_t(6)); }); });
(void)({ const Value t170502 = P15_72044; ({ const Value t170503[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t170504[] = {TX(798)}; call(t_72042, undefined, t170504, uint32_t(1)); }), Value(0.014)}; invoke(t170502, NM(49), SITE(107305), t170503, uint32_t(3)); }); });
return undefined;
}
// herdsman 72367
Value w11765(const Call& c) { (void)c;     Value m3_72838 = c[0]; Value K2_72839 = c[1]; 
return ({ Obj* t172153 = object(6); copyInto(t172153, ({ const Value t172154 = K2_72839; ({ const Value t172155[] = {get(m3_72838, NM(256), SITE(108490))}; invoke(t172154, NM(631), SITE(108491), t172155, uint32_t(1)); }); })); t172153->put(NM(84), TX(1389)); t172153->put(NM(297), Value(2.0)); t172153->put(NM(469), TX(2172)); t172153->put(NM(370), Value(1.0)); t172153->put(NM(496), (truthy(get(m3_72838, NM(220), SITE(108493))) ? Value(((num(get(m3_72838, NM(302), SITE(108492))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172153}; });
}
// kh 73104
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73152 = c[0]; Value seed2_73153 = c[1]; Value ph_73154 = c[2]; 
Value r4_73155 = ({ const Value t172649[] = {seed2_73153, Value(17.0)}; call(G.dice3_2270, undefined, t172649, uint32_t(2)); }); Value P15_73156 = ({ const Value t172650[] = {Value(0.72), Value(0.92)}; call(r4_73155, undefined, t172650, uint32_t(2)); }); Value s2_73157 = ({ const Value t172651[] = {seed2_73153, Value(4.0)}; call(G.hash_268, undefined, t172651, uint32_t(2)); }); Value C7_73158 = Value(array()); double turn8_73159 = (2.7 + (0.2 * std::sin((num(ph_73154) * 0.7))));
{ double i_73160 = (-1.0);
for (; ({ double t172653 = i_73160; (t172653 < ((num(W9_73152) / num(P15_73156)) + 1.0)); }); (i_73160 = (i_73160 + 1.0))) {
(void)({ const Value t172654 = C7_73158; ({ const Value t172655[] = {listed({Value((num(({ double t172657 = (i_73160 + 0.5); add(Value(t172657), ({ const Value t172656[] = {Value((-0.13)), Value(0.13)}; call(r4_73155, undefined, t172656, uint32_t(2)); })); })) * num(P15_73156))), add(Value(0.56), ({ const Value t172658[] = {Value((-0.03)), Value(0.05)}; call(r4_73155, undefined, t172658, uint32_t(2)); })), ({ const Value t172659[] = {Value(0.75), Value(1.12)}; call(r4_73155, undefined, t172659, uint32_t(2)); })})}; invoke(t172654, NM(2), SITE(108524), t172655, uint32_t(1)); }); });
} }
return Value(function(w11874, "", 2, {s2_73157, ph_73154, C7_73158, P15_73156, Value(turn8_73159), W9_73152}, 2));
}
// rise 74130
Value w11939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73636 = c[0]; Value now4_73637 = c[1]; 
if (!truthy(get(q2_73636, NM(129), SITE(108940)))) {
return Value(0.0);
}
if (({ Value t173422 = get(q2_73636, NM(3165), SITE(108941)); equal(t173422, get(q2_73636, NM(655), SITE(108942))); })) {
return ({ const Value t173423[] = {Value(({ double t173425 = ({ Value t173424 = get(self, NM(502), SITE(108943)); (num(t173424) - num(get(q2_73636, NM(123), SITE(108944)))); }); (t173425 / num(get(get(q2_73636, NM(1057), SITE(108945)), NM(597), SITE(108946)))); }))}; call(G.clamp4_264, undefined, t173423, uint32_t(1)); });
}
Value to2_73638 = (({ Value t173431 = get(q2_73636, NM(3165), SITE(108952)); less(t173431, Value(G.FORMS3_2331), 1); }) ? ({ const Value t173426[] = {get(q2_73636, NM(456), SITE(108947))}; call(G.clamp4_264, undefined, t173426, uint32_t(1)); }) : ({ const Value t173427[] = {Value(({ double t173430 = ({ Value t173428 = get(q2_73636, NM(428), SITE(108948)); (num(t173428) - num(get(q2_73636, NM(655), SITE(108949)))); }); (t173430 / ({ Value t173429 = get(q2_73636, NM(3165), SITE(108950)); (num(t173429) - num(get(q2_73636, NM(655), SITE(108951)))); })); }))}; call(G.clamp4_264, undefined, t173427, uint32_t(1)); }));
return (truthy(now4_73637) ? to2_73638 : Value(Jmin(num(to2_73638), num(({ Value t173434 = get(q2_73636, NM(125), SITE(108953)); add(t173434, Value((num(({ const Value t173432[] = {Value(({ Value t173433 = get(self, NM(502), SITE(108954)); (num(t173433) - num(get(q2_73636, NM(3167), SITE(108955)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t173432, uint32_t(3)); })) * 0.12))); })))));
}
// bin 75811
Value w12035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74119 = c[0]; Value e_74120 = c[1]; Value c2_74121 = c[2]; Value P15_74122 = c[3]; Value t_74123 = c[4]; 
(void)({ const Value t175170 = c2_74121; ({ const Value t175171[] = {Value(0.0), Value(0.45)}; invoke(t175170, NM(187), SITE(110576), t175171, uint32_t(2)); }); });
(void)({ const Value t175172 = c2_74121; ({ const Value t175173[] = {Value(({ double t175174 = ((-num(t_74123)) * 3.4); (t175174 * Jsign(num(get(e_74120, NM(3209), SITE(110577))))); }))}; invoke(t175172, NM(279), SITE(110578), t175173, uint32_t(1)); }); });
(void)({ const Value t175175 = self; ({ const Value t175176[] = {c2_74121, ({ const Value t175177[] = {({ Value t175178 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175178, double(i32((num(get(e_74120, NM(1197), SITE(110579))) * 4.0)) | i32(0.0))); })}; call(P15_74122, undefined, t175177, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74123) * 8.0)))))}; invoke(t175175, NM(3214), SITE(110580), t175176, uint32_t(4)); }); });
return undefined;
}
// function 76761
Value w12113(const Call& c) { (void)c;     Value p_74577 = c[0]; 
return ({ const Value t176575 = ({ const Value t176573 = p_74577; ({ const Value t176574[] = {TX(1)}; invoke(t176573, NM(20), SITE(111713), t176574, uint32_t(1)); }); }); ({ const Value t176576[] = {Value(function(w12114, "", 1, {}, 2))}; invoke(t176575, NM(16), SITE(111714), t176576, uint32_t(1)); }); });
}
// seen 77173
Value w12143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74964 = c[0]; 
return add(own9_74964, ({ const Value t177272 = get(self, NM(1134), SITE(112309)); truthy(t177272) ? t177272 : Value(0.0); }));
}
// hub 77731
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value p_75483 = c[0]; Value t178035 = c[1]; if (t178035.undef()) t178035 = Value(object()); Value s2_75484 = t178035; 
if (truthy(get(s2_75484, NM(346), SITE(112912)))) {
{
(void)({ const Value t178036 = p_75483; ({ const Value t178037[] = {Value(0.0), Value(0.0), Value(0.02), TX(12078), Value(0.8)}; invoke(t178036, NM(171), SITE(112913), t178037, uint32_t(5)); }); });
(void)({ const Value t178038 = p_75483; ({ const Value t178039[] = {Value(0.0), Value(0.0), Value(0.008), TX(652), Value(0.0)}; invoke(t178038, NM(171), SITE(112914), t178039, uint32_t(5)); }); });
(void)({ const Value t178040[] = {p_75483, Value(0.105), Value(0.1)}; call(G.caliper_2415, undefined, t178040, uint32_t(3)); });
return undefined;
}
}
Value R6_75485 = ({ const Value t178041 = get(s2_75484, NM(61), SITE(112915)); truthy(t178041) ? t178041 : Value(0.14); });
if (truthy(get(s2_75484, NM(209), SITE(112916)))) {
{
(void)({ const Value t178042 = p_75483; ({ const Value t178043[] = {Value(0.0), Value(0.0), get(s2_75484, NM(209), SITE(112917)), TX(404), Value(0.0)}; invoke(t178042, NM(171), SITE(112918), t178043, uint32_t(5)); }); });
(void)({ const Value t178044 = get(p_75483, NM(7), SITE(112919)); invoke(t178044, NM(35), SITE(112920), nullptr, uint32_t(0)); });
(void)({ const Value t178045 = get(p_75483, NM(7), SITE(112921)); invoke(t178045, NM(119), SITE(112922), nullptr, uint32_t(0)); });
(void)({ const Value t178046 = get(p_75483, NM(7), SITE(112923)); ({ const Value t178047[] = {Value(0.0), Value(0.0), get(s2_75484, NM(209), SITE(112924)), Value(0.0), Value(G.TAU29_2397)}; invoke(t178046, NM(275), SITE(112925), t178047, uint32_t(5)); }); });
(void)({ const Value t178048 = get(p_75483, NM(7), SITE(112926)); invoke(t178048, NM(121), SITE(112927), nullptr, uint32_t(0)); });
(void)({ const Value t178049 = p_75483; ({ const Value t178050[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75484, NM(209), SITE(112928))) * 1.05))})}), TX(12079), Value(0.045)}; invoke(t178049, NM(570), SITE(112929), t178050, uint32_t(3)); }); });
{ double n3_75486 = 0.0;
for (; (n3_75486 < 5.0); (n3_75486 = (n3_75486 + 1.0))) {
(void)({ const Value t178052 = p_75483; ({ const Value t178053[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75486 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75486 * 0.042)))})}), TX(4147), Value(0.017)}; invoke(t178052, NM(117), SITE(112930), t178053, uint32_t(3)); }); });
} }
(void)({ const Value t178054 = p_75483; ({ const Value t178055[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2716), Value(0.035)}; invoke(t178054, NM(570), SITE(112931), t178055, uint32_t(3)); }); });
(void)({ const Value t178056 = get(p_75483, NM(7), SITE(112932)); invoke(t178056, NM(40), SITE(112933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178057 = p_75483; ({ const Value t178058[] = {Value(0.0), Value(0.0), Value(0.075), TX(1840)}; invoke(t178057, NM(171), SITE(112934), t178058, uint32_t(4)); }); });
if (!equal(get(s2_75484, NM(349), SITE(112935)), Value(0.0))) {
(void)({ const Value t178059 = p_75483; ({ const Value t178060[] = {Value(0.0), ({ const Value t178061 = get(s2_75484, NM(1571), SITE(112936)); truthy(t178061) ? t178061 : Value(0.0); }), Value(function(w12192, "", 1, {s2_75484, R6_75485}, 2))}; invoke(t178059, NM(664), SITE(112937), t178060, uint32_t(3)); }); });
}
(void)({ const Value t178062 = p_75483; ({ const Value t178063[] = {Value(0.0), Value(0.0), Value(0.034), TX(2716)}; invoke(t178062, NM(171), SITE(112938), t178063, uint32_t(4)); }); });
{ double n3_75490 = 0.0;
for (; (n3_75490 < 5.0); (n3_75490 = (n3_75490 + 1.0))) {
(void)({ const Value t178065 = p_75483; ({ const Value t178066[] = {Value((std::cos(((({ double t178067 = n3_75490; (t178067 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t178068 = n3_75490; (t178068 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12078), Value(0.6)}; invoke(t178065, NM(171), SITE(112939), t178066, uint32_t(5)); }); });
} }
if (!equal(get(s2_75484, NM(438), SITE(112940)), null)) {
{
Value u_75491 = ({ const Value t178069 = get(s2_75484, NM(438), SITE(112941)); truthy(t178069) ? t178069 : Value(0.0); }); Value a2_75492 = ({ const Value t178070[] = {Value(0.0), Value(1.05), u_75491}; call(G.mix7_2399, undefined, t178070, uint32_t(3)); });
(void)({ const Value t178071 = p_75483; ({ const Value t178072[] = {Value(({ double t178073 = (((-std::cos(0.35)) * num(R6_75485)) * 0.78); (t178073 - (num(u_75491) * 0.02)); })), Value(({ double t178074 = ((std::sin(0.35) * num(R6_75485)) * 0.78); (t178074 + (num(u_75491) * 0.17)); })), Value(function(w12194, "", 1, {s2_75484}, 2)), add(Value(0.35), a2_75492)}; invoke(t178071, NM(664), SITE(112942), t178072, uint32_t(4)); }); });
if (less(u_75491, Value(0.5), 1)) {
(void)({ const Value t178075 = p_75483; ({ const Value t178076[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75485)) * 0.78)), Value(((num(R6_75485) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t178077 = get(s2_75484, NM(209), SITE(112943)); truthy(t178077) ? t178077 : Value(0.34); })) * 0.96))})}), TX(12078), Value(0.009)}; invoke(t178075, NM(117), SITE(112944), t178076, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 78517
Value w12282(const Call& c) { (void)c;   const Value G22_75745 = c.fn->held_()[0]; const Value p_75744 = c.fn->held_()[1]; const Value hx7_75749 = c.fn->held_()[2]; const Value hy2_75750 = c.fn->held_()[3]; const double a2_75751 = num(c.fn->held_()[4]);  Value p2_75755 = c[0]; 
return ({ const Value t178940 = p2_75755; ({ const Value t178941[] = {Value(0.0), Value(0.0), Value(function(w12283, "", 1, {G22_75745, p_75744, hx7_75749, hy2_75750, Value(a2_75751)}, 2))}; invoke(t178940, NM(664), SITE(113401), t178941, uint32_t(3)); }); });
}
// function 78517
Value w12283(const Call& c) { (void)c;   const Value G22_75745 = c.fn->held_()[0]; const Value p_75744 = c.fn->held_()[1]; const Value hx7_75749 = c.fn->held_()[2]; const Value hy2_75750 = c.fn->held_()[3]; const double a2_75751 = num(c.fn->held_()[4]);  Value p3_75756 = c[0]; 
return f12280(Value(function(w12284, "", 1, {G22_75745}, 2)), p_75744, hx7_75749, hy2_75750, G22_75745, a2_75751);
}
// g 79646
Value f12388(Value z_76283, Value X_76284) { 
return (equal(Value(kindOf(z_76283)), TX(1960)) ? z_76283 : ({ const Value t179955[] = {X_76284}; call(z_76283, undefined, t179955, uint32_t(1)); }));
}
// oldfort 87218
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77325 = c[0]; Value i_77326 = c[1]; Value T6_77327 = c[2]; 
Value P15_77328 = f477(K2_77325, T6_77327, made(SHAPE(1565), {({ const Value t182211 = K2_77325; ({ const Value t182212[] = {Value(0.7), get(T6_77327, NM(302), SITE(115385))}; invoke(t182211, NM(34), SITE(115386), t182212, uint32_t(2)); }); }), Value((less(({ const Value t182213 = T6_77327; ({ const Value t182214[] = {Value(1.0)}; invoke(t182213, NM(61), SITE(115387), t182214, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77329 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t182215 = P15_77328; ({ const Value t182216[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77329}; invoke(t182215, NM(562), SITE(115388), t182216, uint32_t(2)); }); });
if (less(get(K2_77325, NM(613), SITE(115389)), Value(0.3), 1)) {
(void)({ const Value t182217[] = {K2_77325, P15_77328, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12562, "", 1, {T6_77327}, 2))}; call(G.cap_1353, undefined, t182217, uint32_t(4)); });
}
(void)({ const Value t182218 = P15_77328; ({ const Value t182219[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77326, NM(492), SITE(115390)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t182218, NM(569), SITE(115391), t182219, uint32_t(10)); }); });
for (Walk t182220(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t182220.next();) { Value a2_77331 = t182220.now();
(void)({ const Value t182221 = P15_77328; ({ const Value t182222[] = {listed({listed({Value((num(a2_77331) - 4.0)), Value(11.0)}), listed({Value((num(a2_77331) - 3.0)), Value(14.0)}), listed({a2_77331, Value(15.0)}), listed({add(a2_77331, Value(3.0)), Value(14.0)}), listed({add(a2_77331, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t182221, NM(562), SITE(115392), t182222, uint32_t(2)); }); });
}
(void)({ const Value t182223 = P15_77328; ({ const Value t182224[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77328, NM(190), SITE(115393)), Value(0.8)}; invoke(t182223, NM(210), SITE(115394), t182224, uint32_t(3)); }); });
(void)({ const Value t182225 = P15_77328; ({ const Value t182226[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t182225, NM(210), SITE(115395), t182226, uint32_t(3)); }); });
return undefined;
}
// regions4 88422
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value old3_78090 = c[0]; Value shape12_78091 = c[1]; 
const Value t184075 = old3_78090; needObject(t184075); Value valley4_78092 = get(t184075, NM(599), SITE(116554)); Value village_78093 = get(t184075, NM(2200), SITE(116555)); Value pass2_78094 = get(t184075, NM(699), SITE(116556)); Value high4_78095 = get(t184075, NM(227), SITE(116557)); Value water5_78096 = made(SHAPE(1899), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1900), {({ Obj* t184076 = object(32); copyInto(t184076, valley4_78092); copyInto(t184076, water5_78096); t184076->put(NM(91), TX(12359)); t184076->put(NM(702), add(get(G.LEVEL4_2746, NM(1630), SITE(116558)), Value(8.0))); t184076->put(NM(96), Value(2600.0)); t184076->put(NM(739), Value(4.0)); t184076->put(NM(681), listed({Value(320.0), Value(440.0)})); t184076->put(NM(740), Value(2.4)); t184076->put(NM(130), Value(7.0)); t184076->put(NM(61), listed({Value(240.0), Value(1500.0)})); t184076->put(NM(707), Value(0.2)); t184076->put(NM(710), Value(13.0)); t184076->put(NM(578), Value(2.2)); t184076->put(NM(175), add(get(G.LEVEL4_2746, NM(1630), SITE(116559)), Value(5.0))); t184076->put(NM(628), Value((-0.05))); t184076->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(1630), SITE(116560)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t184076->put(NM(620), get(G.BANK2_2747, NM(1630), SITE(116561))); t184076->put(NM(3272), Value(true)); t184076->put(NM(733), Value(80.0)); t184076->put(NM(1109), Value(0.8)); t184076->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(1630), SITE(116562)), Value(24.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t184076->put(NM(192), get(G.SHAPE2_2754, NM(1630), SITE(116563))); t184076->put(NM(1588), Value(0.1)); t184076->put(NM(87), Value(1.2)); t184076->put(NM(640), listed({Value(92.0), Value(114.0), Value(58.0)})); t184076->put(NM(1066), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t184076->put(NM(1531), Value(0.2)); t184076->put(NM(721), listed({listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12362), Value(180.0), Value(252.0)}), listed({TX(12363), Value(250.0), Value(258.0)}), listed({TX(12358), Value(110.0), Value(170.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12362), Value(160.0), Value(252.0)})})); t184076->put(NM(1105), Value(function(w12711, "species", 3, {}, 2))); t184076->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(11642), Value(2.4)}), listed({TX(12367), Value(1.4)}), listed({TX(12368), Value(1.0)})})); t184076->put(NM(461), listed({listed({TX(12369), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12370), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12371), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12372), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12373), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12375), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12376), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(11650), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184076->put(NM(1554), listed({listed({TX(12379), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1522), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11651), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184076}; }), ({ Obj* t184077 = object(9); copyInto(t184077, village_78093); t184077->put(NM(91), TX(12380)); t184077->put(NM(714), TX(12381)); t184077->put(NM(1105), Value(function(w12712, "species", 1, {}, 2))); t184077->put(NM(710), Value(6.0)); t184077->put(NM(721), listed({listed({TX(12358), Value(120.0), Value(200.0)}), listed({TX(12361), Value(200.0), Value(380.0)}), listed({TX(12364), Value(140.0), Value(260.0)})})); t184077->put(NM(756), listed({listed({TX(11642), Value(3.0)}), listed({TX(11641), Value(2.0)}), listed({TX(11640), Value(1.4)})})); t184077->put(NM(461), listed({listed({TX(12369), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12373), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12371), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11651), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(3945), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)})})); t184077->put(NM(1554), listed({listed({TX(1522), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12379), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184077}; }), ({ Obj* t184078 = object(27); copyInto(t184078, valley4_78092); copyInto(t184078, water5_78096); t184078->put(NM(91), TX(12382)); t184078->put(NM(702), add(get(G.LEVEL4_2746, NM(3275), SITE(116564)), Value(8.0))); t184078->put(NM(96), Value(2800.0)); t184078->put(NM(739), Value(4.0)); t184078->put(NM(681), listed({Value(340.0), Value(460.0)})); t184078->put(NM(740), Value(2.4)); t184078->put(NM(130), Value(6.0)); t184078->put(NM(61), listed({Value(300.0), Value(1900.0)})); t184078->put(NM(707), Value(0.3)); t184078->put(NM(710), Value(12.0)); t184078->put(NM(578), Value(3.0)); t184078->put(NM(175), add(get(G.LEVEL4_2746, NM(3275), SITE(116565)), Value(5.0))); t184078->put(NM(628), Value((-0.03))); t184078->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3275), SITE(116566)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t184078->put(NM(620), get(G.BANK2_2747, NM(3275), SITE(116567))); t184078->put(NM(1109), Value(0.5)); t184078->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3275), SITE(116568)), Value(40.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184078->put(NM(192), get(G.SHAPE2_2754, NM(3275), SITE(116569))); t184078->put(NM(479), Value(0.14)); t184078->put(NM(552), Value(0.36)); t184078->put(NM(1588), Value(0.4)); t184078->put(NM(721), listed({listed({TX(11648), Value(160.0), Value(252.0)}), listed({TX(12383), Value(250.0), Value(258.0)}), listed({TX(12384), Value(128.0), Value(129.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(11648), Value(150.0), Value(240.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12357), Value(104.0), Value(128.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(179), Value(104.0), Value(126.0)})})); t184078->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12368), Value(1.6)}), listed({TX(11643), Value(1.0)})})); t184078->put(NM(461), listed({listed({TX(11685), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12370), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12386), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12387), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12388), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(2018), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12376), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11650), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11873), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777})})); t184078->put(NM(1554), listed({listed({TX(1181), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12389), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184078}; }), ({ Obj* t184079 = object(32); copyInto(t184079, valley4_78092); copyInto(t184079, water5_78096); t184079->put(NM(91), TX(12390)); t184079->put(NM(702), add(get(G.LEVEL4_2746, NM(3271), SITE(116570)), Value(11.0))); t184079->put(NM(96), Value(2800.0)); t184079->put(NM(739), Value(4.0)); t184079->put(NM(681), listed({Value(360.0), Value(500.0)})); t184079->put(NM(740), Value(2.2)); t184079->put(NM(130), Value(5.0)); t184079->put(NM(61), listed({Value(340.0), Value(2200.0)})); t184079->put(NM(707), Value(0.35)); t184079->put(NM(710), Value(12.0)); t184079->put(NM(578), Value(3.4)); t184079->put(NM(175), add(get(G.LEVEL4_2746, NM(3271), SITE(116571)), Value(7.0))); t184079->put(NM(628), Value(0.12)); t184079->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3271), SITE(116572)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t184079->put(NM(620), get(G.BANK2_2747, NM(3271), SITE(116573))); t184079->put(NM(1786), Value(true)); t184079->put(NM(1985), Value(true)); t184079->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3271), SITE(116574)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t184079->put(NM(192), get(G.SHAPE2_2754, NM(3271), SITE(116575))); t184079->put(NM(1461), listed({Value(96.0), Value(122.0), Value(60.0)})); t184079->put(NM(640), listed({Value(94.0), Value(116.0), Value(58.0)})); t184079->put(NM(1066), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t184079->put(NM(1531), Value(0.1)); t184079->put(NM(552), Value(0.18)); t184079->put(NM(479), Value(0.12)); t184079->put(NM(721), listed({listed({TX(12391), Value(520.0), Value(860.0)}), listed({TX(12392), Value(260.0), Value(520.0)}), listed({TX(12357), Value(200.0), Value(340.0)}), listed({TX(12392), Value(320.0), Value(620.0)}), listed({TX(12393), Value(170.0), Value(240.0)}), listed({TX(631), Value(460.0), Value(800.0)}), listed({TX(12394), Value(700.0), Value(1100.0)}), listed({TX(12395), Value(700.0), Value(1100.0)}), listed({TX(12392), Value(240.0), Value(420.0)}), listed({TX(12366), Value(270.0), Value(420.0)})})); t184079->put(NM(1105), Value(function(w12713, "species", 1, {}, 2))); t184079->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12396), Value(2.0)}), listed({TX(11643), Value(1.0)}), listed({TX(2380), Value(0.6)})})); t184079->put(NM(461), listed({listed({TX(12397), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12398), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12399), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12400), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12401), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12377), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(180), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12402), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12403), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12388), Value(0.8), Value(0.0), Value(0.0)})})); t184079->put(NM(1554), listed({listed({TX(12404), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779})})); Value{t184079}; }), ({ Obj* t184080 = object(27); copyInto(t184080, high4_78095); t184080->put(NM(91), TX(12405)); t184080->put(NM(702), Value(1560.0)); t184080->put(NM(96), Value(3400.0)); t184080->put(NM(739), Value(26.0)); t184080->put(NM(681), listed({Value(340.0), Value(480.0)})); t184080->put(NM(740), Value(5.0)); t184080->put(NM(130), Value(5.6)); t184080->put(NM(697), Value(55.0)); t184080->put(NM(698), Value(26.0)); t184080->put(NM(61), listed({Value(220.0), Value(1500.0)})); t184080->put(NM(707), Value(0.28)); t184080->put(NM(578), Value(4.4)); t184080->put(NM(628), Value(0.02)); t184080->put(NM(1493), Value(true)); t184080->put(NM(192), get(G.SHAPE2_2754, NM(3276), SITE(116576))); t184080->put(NM(359), Value(1300.0)); t184080->put(NM(722), Value(2400.0)); t184080->put(NM(138), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t184080->put(NM(640), listed({Value(94.0), Value(118.0), Value(60.0)})); t184080->put(NM(1066), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t184080->put(NM(552), Value(0.3)); t184080->put(NM(1472), Value(0.2)); t184080->put(NM(721), listed({listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(140.0), Value(280.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12409), Value(920.0), Value(1000.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12410), Value(420.0), Value(760.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(160.0), Value(320.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12409), Value(1810.0), Value(1900.0)}), listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12412), Value(500.0), Value(900.0)}), listed({TX(12358), Value(180.0), Value(300.0)})})); t184080->put(NM(1105), Value(function(w12714, "species", 1, {}, 2))); t184080->put(NM(461), listed({listed({TX(11685), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(1431), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2774}), listed({TX(12413), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(12352), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12414), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12415), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(12416), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12417), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2775}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1176), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12419), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12420), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2776}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2026), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2774}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(1071), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12422), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t184080->put(NM(1554), listed({listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12424), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2778}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12425), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2775})})); Value{t184080}; }), ({ Obj* t184081 = object(34); copyInto(t184081, high4_78095); t184081->put(NM(91), TX(12426)); t184081->put(NM(761), Value(0.9)); t184081->put(NM(702), Value(1960.0)); t184081->put(NM(96), Value(3200.0)); t184081->put(NM(739), Value(22.0)); t184081->put(NM(681), listed({Value(320.0), Value(460.0)})); t184081->put(NM(740), Value(6.0)); t184081->put(NM(130), Value(5.8)); t184081->put(NM(697), Value(30.0)); t184081->put(NM(698), Value(20.0)); t184081->put(NM(61), listed({Value(160.0), Value(900.0)})); t184081->put(NM(707), Value(0.24)); t184081->put(NM(578), Value(6.0)); t184081->put(NM(628), Value(0.0)); t184081->put(NM(3171), Value(true)); t184081->put(NM(192), get(G.SHAPE2_2754, NM(858), SITE(116577))); t184081->put(NM(359), Value(1000.0)); t184081->put(NM(722), Value(1900.0)); t184081->put(NM(138), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t184081->put(NM(640), listed({Value(120.0), Value(121.0), Value(112.0)})); t184081->put(NM(1066), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t184081->put(NM(1531), Value(0.06)); t184081->put(NM(552), Value(0.1)); t184081->put(NM(479), Value(0.0)); t184081->put(NM(1472), Value(0.3)); t184081->put(NM(1529), listed({Value(138.0), Value(142.0), Value(104.0)})); t184081->put(NM(1461), listed({Value(120.0), Value(118.0), Value(112.0)})); t184081->put(NM(1546), Value(1500.0)); t184081->put(NM(706), Value(true)); t184081->put(NM(721), listed({listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12428), Value(320.0), Value(640.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12412), Value(500.0), Value(900.0)})})); t184081->put(NM(1105), Value(function(w12715, "species", 1, {}, 2))); t184081->put(NM(461), listed({listed({TX(12430), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12414), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(934), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2774}), listed({TX(2026), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2774}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12422), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12432), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2018), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184081->put(NM(1554), listed({listed({TX(12425), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(12434), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(1181), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2775})})); Value{t184081}; }), ({ Obj* t184082 = object(22); copyInto(t184082, high4_78095); t184082->put(NM(91), TX(12435)); t184082->put(NM(761), Value(0.85)); t184082->put(NM(702), Value(1770.0)); t184082->put(NM(739), Value(12.0)); t184082->put(NM(96), Value(4000.0)); t184082->put(NM(130), Value(5.0)); t184082->put(NM(61), listed({Value(300.0), Value(2000.0)})); t184082->put(NM(707), Value(0.42)); t184082->put(NM(628), Value((-0.04))); t184082->put(NM(359), Value(1300.0)); t184082->put(NM(722), Value(2400.0)); t184082->put(NM(552), Value(0.62)); t184082->put(NM(479), Value(0.05)); t184082->put(NM(1472), Value(0.06)); t184082->put(NM(138), listed({Value(1500.0), Value(2150.0), G.larchwood_2782})); t184082->put(NM(640), listed({Value(104.0), Value(116.0), Value(66.0)})); t184082->put(NM(1066), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t184082->put(NM(721), listed({listed({TX(12436), Value(300.0), Value(560.0)}), listed({TX(12437), Value(420.0), Value(760.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12393), Value(220.0), Value(400.0)}), listed({TX(12436), Value(340.0), Value(620.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12407), Value(150.0), Value(300.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12429), Value(520.0), Value(820.0)}), listed({TX(12411), Value(340.0), Value(700.0)})})); t184082->put(NM(1105), Value(function(w12716, "species", 1, {}, 2))); t184082->put(NM(461), listed({listed({TX(12348), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2776}), listed({TX(12419), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12438), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2776}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(11685), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(2024), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(2025), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w12717, "", 1, {}, 2))}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12413), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(12440), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12441), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2774}), listed({TX(12388), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1431), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2774})})); t184082->put(NM(1554), listed({listed({TX(1181), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2775}), listed({TX(12434), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2776}), listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t184082}; }), ({ Obj* t184083 = object(16); copyInto(t184083, pass2_78094); t184083->put(NM(91), TX(12442)); t184083->put(NM(706), Value(false)); t184083->put(NM(640), listed({Value(104.0), Value(110.0), Value(82.0)})); t184083->put(NM(1066), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t184083->put(NM(1461), listed({Value(112.0), Value(114.0), Value(100.0)})); t184083->put(NM(552), Value(0.3)); t184083->put(NM(1472), Value(0.62)); t184083->put(NM(138), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t184083->put(NM(192), ({ const Value t184084[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_78091, undefined, t184084, uint32_t(4)); })); t184083->put(NM(699), ({ Obj* t184085 = object(3); copyInto(t184085, get(pass2_78094, NM(699), SITE(116578))); t184085->put(NM(298), listed({Value(1960.0), Value(2360.0)})); t184085->put(NM(705), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t184085}; })); t184083->put(NM(717), listed({listed({TX(495), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(61), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(62), Value(2.0), Value(80.0), Value(300.0)})})); t184083->put(NM(721), listed({listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12410), Value(360.0), Value(700.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12394), Value(640.0), Value(1100.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12329), Value(340.0), Value(700.0)}), listed({TX(12331), Value(190.0), Value(420.0)}), listed({TX(12428), Value(300.0), Value(600.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12395), Value(760.0), Value(1200.0)}), listed({TX(12393), Value(260.0), Value(460.0)})})); t184083->put(NM(1105), Value(function(w12718, "species", 3, {}, 2))); t184083->put(NM(461), listed({listed({TX(12443), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12444), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11649), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w12719, "", 1, {}, 2))}), listed({TX(934), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w12720, "", 1, {}, 2))}), listed({TX(12445), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2775}), listed({TX(11685), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w12721, "", 1, {}, 2))}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12422), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12446), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2776}), listed({TX(12432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2024), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w12722, "", 1, {}, 2))})})); t184083->put(NM(1554), listed({listed({TX(12379), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12425), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(3355), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t184083}; }), ({ Obj* t184086 = object(7); copyInto(t184086, village_78093); t184086->put(NM(91), TX(12447)); t184086->put(NM(714), TX(2075)); t184086->put(NM(710), Value(6.0)); t184086->put(NM(721), listed({listed({TX(12448), Value(420.0), Value(760.0)}), listed({TX(12449), Value(110.0), Value(180.0)}), listed({TX(12450), Value(380.0), Value(700.0)}), listed({TX(12451), Value(420.0), Value(760.0)}), listed({TX(12449), Value(120.0), Value(220.0)}), listed({TX(2073), Value(150.0), Value(260.0)})})); t184086->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12347), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12346), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12351), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w12723, "", 1, {}, 2))}), listed({TX(12350), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12420), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(12452), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w12724, "", 1, {}, 2))}), listed({TX(12352), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11660), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12416), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184086->put(NM(1554), listed({listed({TX(2397), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(12453), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(1522), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2774}), listed({TX(12423), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2774})})); Value{t184086}; })});
}
// bikers 89062
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78354 = c[0]; Value q2_78355 = c[1]; Value T6_78356 = c[2]; 
if (truthy(({ const bool t184588 = !truthy(({ const Value t184586[] = {K2_78354}; call(G.out4_2789, undefined, t184586, uint32_t(1)); })); t184588 ? Value(t184588) : ({ const Value t184587[] = {K2_78354}; call(G.snowy3_2791, undefined, t184587, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78357 = f477(K2_78354, T6_78356, undefined);
{ double e_78358 = 0.0;
for (; (e_78358 < 3.0); (e_78358 = (e_78358 + 1.0))) {
{
double a2_78359 = ((-4.0) + (e_78358 * 2.1));
for (Walk t184590(listed({Value((-0.55)), Value(0.55)})); t184590.next();) { Value b_78360 = t184590.now();
(void)({ const Value t184591 = P15_78357; ({ const Value t184592[] = {add(Value(a2_78359), b_78360), Value(0.37), Value(0.36), null}; invoke(t184591, NM(349), SITE(116881), t184592, uint32_t(4)); }); });
}
(void)({ const Value t184593 = P15_78357; ({ const Value t184594[] = {listed({listed({listed({Value((a2_78359 - 0.55)), Value(0.37)}), listed({Value((a2_78359 - 0.15)), Value(0.85)}), listed({Value((a2_78359 + 0.38)), Value(0.85)}), listed({Value(a2_78359), Value(0.4)}), listed({Value((a2_78359 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78359 + 0.55)), Value(0.37)}), listed({Value((a2_78359 + 0.36)), Value(1.02)}), listed({Value((a2_78359 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78359), Value(0.4)}), listed({Value((a2_78359 - 0.22)), Value(1.0)})})}), ({ Value t184595 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t184595, e_78358); }), Value(1.3)}; invoke(t184593, NM(210), SITE(116882), t184594, uint32_t(3)); }); });
(void)({ const Value t184596[] = {K2_78354, q2_78355, Value((a2_78359 + 0.1)), made(SHAPE(1904), {Value(1.0), Value(1.0), ({ Value t184597 = listed({TX(11700), TX(12481), TX(12462)}); element(t184597, e_78358); }), TX(511)}), Value(e_78358)}; call(G.one6_2792, undefined, t184596, uint32_t(5)); });
}
} }
(void)({ const Value t184598[] = {K2_78354, q2_78355, Value(3.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(1.0), TX(12486)}), Value(5.0)}; call(G.one6_2792, undefined, t184598, uint32_t(5)); });
return undefined;
}
// oldstation 90329
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78804 = c[0]; Value i_78805 = c[1]; Value T6_78806 = c[2]; 
const Value t185523 = T6_78806; needObject(t185523); Value r4_78807 = get(t185523, NM(61), SITE(117388)); double dir_78808 = (less(({ const Value t185524[] = {Value(1.0)}; call(r4_78807, undefined, t185524, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_78809 = ({ const Value t185525[] = {K2_78804, get(T6_78806, NM(477), SITE(117389)), add(get(T6_78806, NM(8), SITE(117390)), Value(1.0)), get(T6_78806, NM(302), SITE(117391)), get(T6_78806, NM(49), SITE(117392)), Value(dir_78808)}; call(G.pen4_2825, undefined, t185525, uint32_t(6)); }); Value mat5_78810 = ({ const Value t185526[] = {K2_78804}; call(G.near5_2823, undefined, t185526, uint32_t(1)); }); Value wall6_78811 = ({ const Value t185527[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_78810, undefined, t185527, uint32_t(1)); }); Value rust2_78812 = ({ const Value t185528[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_78810, undefined, t185528, uint32_t(1)); }); Value dark5_78813 = ({ const Value t185529[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_78810, undefined, t185529, uint32_t(1)); }); const Value t185530 = K2_78804; needObject(t185530); Value c2_78814 = get(t185530, NM(186), SITE(117393));
(void)({ const double t185531 = 1.0; set(c2_78814, NM(290), Value(t185531), SITE(117394)); t185531; });
(void)({ const Value t185532 = P15_78809; ({ const Value t185533[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_78811}; invoke(t185532, NM(476), SITE(117395), t185533, uint32_t(5)); }); });
(void)({ const Value t185534 = P15_78809; ({ const Value t185535[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t185536[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_78810, undefined, t185536, uint32_t(1)); })}; invoke(t185534, NM(562), SITE(117396), t185535, uint32_t(2)); }); });
(void)({ const Value t185537 = P15_78809; ({ const Value t185538[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_78813}; invoke(t185537, NM(476), SITE(117397), t185538, uint32_t(5)); }); });
(void)({ const Value t185539 = P15_78809; ({ const Value t185540[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_78813}; invoke(t185539, NM(476), SITE(117398), t185540, uint32_t(5)); }); });
(void)({ const Value t185541 = P15_78809; ({ const Value t185542[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t185543[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_78810, undefined, t185543, uint32_t(1)); }), Value(1.6)}; invoke(t185541, NM(210), SITE(117399), t185542, uint32_t(3)); }); });
(void)({ const Value t185544 = P15_78809; ({ const Value t185545[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_78813}; invoke(t185544, NM(476), SITE(117400), t185545, uint32_t(5)); }); });
if (less(get(T6_78806, NM(302), SITE(117401)), Value(3.4), 1)) {
{
(void)({ const Value t185546 = P15_78809; ({ const Value t185547[] = {TX(548), Value(6.2), Value(3.35), Value(0.72), ({ const Value t185548 = K2_78804; ({ const Value t185549[] = {G.WHITE11_2818, Value(0.42)}; invoke(t185548, NM(555), SITE(117402), t185549, uint32_t(2)); }); })}; invoke(t185546, NM(39), SITE(117403), t185547, uint32_t(5)); }); });
(void)({ const Value t185550 = P15_78809; ({ const Value t185551[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t185552 = K2_78804; ({ const Value t185553[] = {G.BLACK9_2820, Value(0.35)}; invoke(t185552, NM(555), SITE(117404), t185553, uint32_t(2)); }); }), Value(0.8)}; invoke(t185550, NM(210), SITE(117405), t185551, uint32_t(3)); }); });
}
}
(void)({ const Value t185554 = P15_78809; ({ const Value t185555[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_78812}; invoke(t185554, NM(562), SITE(117406), t185555, uint32_t(2)); }); });
(void)({ const Value t185556 = P15_78809; ({ const Value t185557[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t185558[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_78810, undefined, t185558, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_78806, NM(302), SITE(117407))))))}; invoke(t185556, NM(210), SITE(117408), t185557, uint32_t(3)); }); });
for (Walk t185559(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t185559.next();) { const Value t185560 = listOf(t185559.now()); Value a2_78816 = element(t185560, 0.0); Value col_78817 = element(t185560, 1.0);
{
(void)({ const Value t185561 = P15_78809; ({ const Value t185562[] = {Value((num(a2_78816) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t185563[] = {col_78817}; call(mat5_78810, undefined, t185563, uint32_t(1)); })}; invoke(t185561, NM(476), SITE(117409), t185562, uint32_t(5)); }); });
(void)({ const Value t185564 = P15_78809; ({ const Value t185565[] = {Value((num(a2_78816) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t185566[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_78810, undefined, t185566, uint32_t(1)); })}; invoke(t185564, NM(476), SITE(117410), t185565, uint32_t(5)); }); });
(void)({ const Value t185567 = P15_78809; ({ const Value t185568[] = {a2_78816, Value(2.22), Value(0.28), ({ const Value t185569[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78810, undefined, t185569, uint32_t(1)); }), Value(true)}; invoke(t185567, NM(349), SITE(117411), t185568, uint32_t(5)); }); });
(void)({ const Value t185570 = P15_78809; ({ const Value t185571[] = {listed({listed({listed({add(a2_78816, Value(0.3)), Value(1.3)}), listed({add(a2_78816, Value(0.62)), Value(0.8)}), listed({add(a2_78816, Value(0.5)), Value(0.25)})})}), dark5_78813, Value(1.0)}; invoke(t185570, NM(210), SITE(117412), t185571, uint32_t(3)); }); });
}
}
Value Q6_78815 = ({ const Value t185572[] = {K2_78804, ({ const Value t185573 = P15_78809; ({ const Value t185574[] = {Value((-13.5))}; invoke(t185573, NM(477), SITE(117413), t185574, uint32_t(1)); }); }), ({ const Value t185575 = P15_78809; ({ const Value t185576[] = {Value(0.0)}; invoke(t185575, NM(560), SITE(117414), t185576, uint32_t(1)); }); }), get(T6_78806, NM(302), SITE(117415)), get(T6_78806, NM(49), SITE(117416)), Value(dir_78808)}; call(G.pen4_2825, undefined, t185572, uint32_t(6)); });
(void)({ const Value t185577 = Q6_78815; ({ const Value t185578[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_78812}; invoke(t185577, NM(562), SITE(117417), t185578, uint32_t(2)); }); });
(void)({ const Value t185579 = Q6_78815; ({ const Value t185580[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_78813}; invoke(t185579, NM(562), SITE(117418), t185580, uint32_t(2)); }); });
(void)({ const Value t185581 = Q6_78815; ({ const Value t185582[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t185583[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_78810, undefined, t185583, uint32_t(1)); })}; invoke(t185581, NM(476), SITE(117419), t185582, uint32_t(5)); }); });
(void)({ const Value t185584 = Q6_78815; ({ const Value t185585[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t185586[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_78810, undefined, t185586, uint32_t(1)); })}; invoke(t185584, NM(476), SITE(117420), t185585, uint32_t(5)); }); });
(void)({ const Value t185587 = P15_78809; ({ const Value t185588[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t185589[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_78810, undefined, t185589, uint32_t(1)); })}; invoke(t185587, NM(476), SITE(117421), t185588, uint32_t(5)); }); });
(void)({ const Value t185590 = P15_78809; ({ const Value t185591[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t185592[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_78810, undefined, t185592, uint32_t(1)); })}; invoke(t185590, NM(562), SITE(117422), t185591, uint32_t(2)); }); });
return undefined;
}
// ridge3 92842
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79798 = c[0]; Value k_79799 = c[1]; Value x_79800 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188165[] = {sd_79798, k_79799, x_79800}; call(G.noise_269, undefined, t188165, uint32_t(3)); })))));
}
// van 97996
Value w13585(const Call& c) { (void)c;     Value K2_82565 = c[0]; Value q2_82566 = c[1]; Value o_82567 = c[2]; 
return ({ const Value t194667 = K2_82565; ({ const Value t194668[] = {({ Obj* t194669 = object(6); t194669->put(NM(370), Value(1.0)); t194669->put(NM(296), Value(0.0)); t194669->put(NM(374), Value(0.0)); t194669->put(NM(442), Value(1.0)); t194669->put(NM(172), Value(true)); copyInto(t194669, o_82567); Value{t194669}; }), get(q2_82566, NM(493), SITE(122888)), get(get(K2_82565, NM(500), SITE(122889)), NM(42), SITE(122890))}; invoke(t194667, NM(1596), SITE(122891), t194668, uint32_t(3)); }); });
}
// function 98328
Value w13653(const Call& c) { (void)c;   const Value K2_82850 = c.fn->held_()[0]; const Value q2_82851 = c.fn->held_()[1];  Value X_82862 = c[0]; 
return ({ const Value t195415 = get(K2_82850, NM(104), SITE(123351)); ({ const Value t195416[] = {X_82862, get(q2_82851, NM(493), SITE(123352))}; invoke(t195415, NM(81), SITE(123353), t195416, uint32_t(2)); }); });
}
// lodge 98757
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83150 = c[0]; Value i_83151 = c[1]; Value T6_83152 = c[2]; 
if (!truthy(({ const Value t196235[] = {K2_83150, i_83151, Value((-44.0)), Value(44.0)}; call(G.wide2_3118, undefined, t196235, uint32_t(4)); }))) {
return undefined;
}
Value P15_83153 = ({ const Value t196236[] = {K2_83150, i_83151, T6_83152}; call(G.at9_3117, undefined, t196236, uint32_t(3)); }); Value th2_83154 = ({ const Value t196237 = T6_83152; ({ const Value t196238[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t196237, NM(559), SITE(123892), t196238, uint32_t(1)); }); }); Value wood5_83155 = ({ const Value t196239 = T6_83152; ({ const Value t196240[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t196239, NM(559), SITE(123893), t196240, uint32_t(1)); }); }); Value n3_83156 = ({ const Value t196241[] = {K2_83150, get(i_83151, NM(492), SITE(123894))}; call(G.lamp4_3081, undefined, t196241, uint32_t(2)); });
for (Walk t196242(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t196242.next();) { Value x_83157 = t196242.now();
{
(void)({ const Value t196243 = P15_83153; ({ const Value t196244[] = {Value((num(x_83157) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83155}; invoke(t196243, NM(476), SITE(123895), t196244, uint32_t(5)); }); });
(void)({ const Value t196245 = P15_83153; ({ const Value t196246[] = {listed({listed({Value((num(x_83157) - 2.5)), Value(0.5)}), listed({Value((num(x_83157) - 2.6)), Value(2.4)}), listed({x_83157, Value(3.7)}), listed({add(x_83157, Value(2.6)), Value(2.4)}), listed({add(x_83157, Value(2.5)), Value(0.5)})}), ({ const Value t196247 = K2_83150; ({ const Value t196248[] = {({ const Value t196249 = K2_83150; ({ const Value t196250[] = {({ const Value t196251 = K2_83150; ({ const Value t196252[] = {({ const Value t196253 = get(K2_83150, NM(207), SITE(123896)); ({ const Value t196254[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t196253, NM(193), SITE(123897), t196254, uint32_t(1)); }); }), get(get(K2_83150, NM(207), SITE(123898)), NM(104), SITE(123899)), Value((0.16 * (1.0 - num(n3_83156))))}; invoke(t196251, NM(556), SITE(123900), t196252, uint32_t(3)); }); }), G.WARM13_3086, Value((0.55 * num(n3_83156)))}; invoke(t196249, NM(556), SITE(123901), t196250, uint32_t(3)); }); })}; invoke(t196247, NM(555), SITE(123902), t196248, uint32_t(1)); }); })}; invoke(t196245, NM(562), SITE(123903), t196246, uint32_t(2)); }); });
(void)({ const Value t196255 = P15_83153; ({ const Value t196256[] = {listed({listed({Value((num(x_83157) - 0.6)), Value(0.5)}), listed({x_83157, Value(2.6)}), listed({add(x_83157, Value(0.6)), Value(0.5)})}), ({ const Value t196257 = T6_83152; ({ const Value t196258[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t196257, NM(559), SITE(123904), t196258, uint32_t(1)); }); })}; invoke(t196255, NM(562), SITE(123905), t196256, uint32_t(2)); }); });
}
}
(void)({ const Value t196259 = P15_83153; ({ const Value t196260[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83155}; invoke(t196259, NM(476), SITE(123906), t196260, uint32_t(5)); }); });
(void)({ const Value t196261 = P15_83153; ({ const Value t196262[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t196263 = K2_83150; ({ const Value t196264[] = {({ const Value t196265 = K2_83150; ({ const Value t196266[] = {({ const Value t196267 = K2_83150; ({ const Value t196268[] = {({ const Value t196269 = get(K2_83150, NM(207), SITE(123907)); ({ const Value t196270[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t196269, NM(193), SITE(123908), t196270, uint32_t(1)); }); }), get(get(K2_83150, NM(207), SITE(123909)), NM(104), SITE(123910)), Value((0.16 * (1.0 - num(n3_83156))))}; invoke(t196267, NM(556), SITE(123911), t196268, uint32_t(3)); }); }), G.WARM13_3086, Value((0.75 * num(n3_83156)))}; invoke(t196265, NM(556), SITE(123912), t196266, uint32_t(3)); }); })}; invoke(t196263, NM(555), SITE(123913), t196264, uint32_t(1)); }); })}; invoke(t196261, NM(476), SITE(123914), t196262, uint32_t(5)); }); });
(void)({ const Value t196271 = P15_83153; ({ const Value t196272[] = {({ const Value t196273 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t196274[] = {Value(function(w13708, "", 1, {}, 2))}; invoke(t196273, NM(16), SITE(123915), t196274, uint32_t(1)); }); }), wood5_83155, Value(Jmax(1.3, (0.24 * num(get(P15_83153, NM(302), SITE(123916))))))}; invoke(t196271, NM(210), SITE(123917), t196272, uint32_t(3)); }); });
(void)({ const Value t196275 = P15_83153; ({ const Value t196276[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83154}; invoke(t196275, NM(562), SITE(123918), t196276, uint32_t(2)); }); });
(void)({ const Value t196277 = P15_83153; ({ const Value t196278[] = {({ const Value t196279 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t196280[] = {Value(function(w13709, "", 1, {}, 2))}; invoke(t196279, NM(16), SITE(123919), t196280, uint32_t(1)); }); }), ({ const Value t196281[] = {K2_83150}; call(G.SKIRT_3114, undefined, t196281, uint32_t(1)); }), Value(0.8)}; invoke(t196277, NM(210), SITE(123920), t196278, uint32_t(3)); }); });
{ double j_83160 = 0.0;
for (; (j_83160 < 4.0); (j_83160 = (j_83160 + 1.0))) {
(void)({ const Value t196283 = K2_83150; ({ const Value t196284[] = {Value(({ double t196285 = (num(get(i_83151, NM(103), SITE(123921))) - 9.0); (t196285 + (j_83160 * 5.0)); })), Value((num(get(i_83151, NM(493), SITE(123922))) - 1.0)), ({ Obj* t196286 = object(5); copyInto(t196286, ({ const Value t196287 = K2_83150; ({ const Value t196288[] = {Value(Jmod(num(({ Value t196289 = get(i_83151, NM(492), SITE(123923)); add(t196289, Value(j_83160)); })), 71.0))}; invoke(t196287, NM(631), SITE(123924), t196288, uint32_t(1)); }); })); t196286->put(NM(361), TX(1320)); t196286->put(NM(801), TX(1384)); t196286->put(NM(297), Value((truthy(double(i32(j_83160) & i32(1.0))) ? 2.0 : 0.0))); t196286->put(NM(469), TX(2172)); Value{t196286}; })}; invoke(t196283, NM(505), SITE(123925), t196284, uint32_t(3)); }); });
} }
(void)({ const Value t196290 = K2_83150; ({ const Value t196291[] = {made(SHAPE(520), {TX(679), add(get(i_83151, NM(103), SITE(123926)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2170), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83151, NM(493), SITE(123927))) - 2.0)), get(get(K2_83150, NM(500), SITE(123928)), NM(42), SITE(123929))}; invoke(t196290, NM(1596), SITE(123930), t196291, uint32_t(3)); }); });
if (less(n3_83156, Value(0.01), 1)) {
for (Walk t196292(listed({Value((-15.0)), Value(15.0)})); t196292.next();) { Value x_83161 = t196292.now();
(void)({ const Value t196293[] = {K2_83150, ({ const Value t196294 = P15_83153; ({ const Value t196295[] = {x_83161}; invoke(t196294, NM(477), SITE(123931), t196295, uint32_t(1)); }); }), ({ const Value t196296 = P15_83153; ({ const Value t196297[] = {Value(2.2)}; invoke(t196296, NM(560), SITE(123932), t196297, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83153, NM(302), SITE(123933))))), G.WARM13_3086, Value((0.5 * num(n3_83156)))}; call(G.glow2_2826, undefined, t196293, uint32_t(6)); });
}
}
(void)({ double t196298 = (num(get(i_83151, NM(103), SITE(123934))) - 18.5); Value t196299 = get(i_83151, NM(493), SITE(123935)); Value t196300 = get(i_83151, NM(492), SITE(123936)); f2980(K2_83150, TX(512), Value(t196298), t196299, Value(9.0), t196300, get(T6_83152, NM(559), SITE(123937)), undefined, undefined); });
return undefined;
}
// pitch 99023
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83315 = c[0]; Value i_83316 = c[1]; Value T6_83317 = c[2]; 
if (!truthy(({ const Value t196850[] = {K2_83315, i_83316, Value((-38.0)), Value(38.0)}; call(G.wide2_3118, undefined, t196850, uint32_t(4)); }))) {
return undefined;
}
const Value t196851 = K2_83315; needObject(t196851); Value c2_83318 = get(t196851, NM(186), SITE(124344)); Value PX_83319 = get(t196851, NM(592), SITE(124345)); Value PY_83320 = get(t196851, NM(593), SITE(124346)); Value y_83321 = ({ const Value t196852 = get(K2_83315, NM(104), SITE(124347)); ({ const Value t196853[] = {get(i_83316, NM(103), SITE(124348)), get(i_83316, NM(493), SITE(124349))}; invoke(t196852, NM(81), SITE(124350), t196853, uint32_t(2)); }); }); Value wood5_83323 = ({ const Value t196854 = T6_83317; ({ const Value t196855[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t196854, NM(559), SITE(124351), t196855, uint32_t(1)); }); });
(void)({ const Value t196856 = c2_83318; invoke(t196856, NM(119), SITE(124352), nullptr, uint32_t(0)); });
(void)({ const Value t196857 = c2_83318; ({ const Value t196858[] = {({ const Value t196859[] = {Value((num(get(i_83316, NM(103), SITE(124353))) - 33.0)), Value((num(get(i_83316, NM(493), SITE(124354))) - 6.0))}; call(PX_83319, undefined, t196859, uint32_t(2)); }), f13738(Value((num(get(i_83316, NM(493), SITE(124355))) - 6.0)), PY_83320, y_83321)}; invoke(t196857, NM(326), SITE(124356), t196858, uint32_t(2)); }); });
(void)({ const Value t196860 = c2_83318; ({ const Value t196861[] = {({ const Value t196862[] = {add(get(i_83316, NM(103), SITE(124357)), Value(33.0)), Value((num(get(i_83316, NM(493), SITE(124358))) - 6.0))}; call(PX_83319, undefined, t196862, uint32_t(2)); }), f13738(Value((num(get(i_83316, NM(493), SITE(124359))) - 6.0)), PY_83320, y_83321)}; invoke(t196860, NM(276), SITE(124360), t196861, uint32_t(2)); }); });
(void)({ const Value t196863 = c2_83318; ({ const Value t196864[] = {({ const Value t196865[] = {add(get(i_83316, NM(103), SITE(124361)), Value(33.0)), add(get(i_83316, NM(493), SITE(124362)), Value(13.0))}; call(PX_83319, undefined, t196865, uint32_t(2)); }), f13738(add(get(i_83316, NM(493), SITE(124363)), Value(13.0)), PY_83320, y_83321)}; invoke(t196863, NM(276), SITE(124364), t196864, uint32_t(2)); }); });
(void)({ const Value t196866 = c2_83318; ({ const Value t196867[] = {({ const Value t196868[] = {Value((num(get(i_83316, NM(103), SITE(124365))) - 33.0)), add(get(i_83316, NM(493), SITE(124366)), Value(13.0))}; call(PX_83319, undefined, t196868, uint32_t(2)); }), f13738(add(get(i_83316, NM(493), SITE(124367)), Value(13.0)), PY_83320, y_83321)}; invoke(t196866, NM(276), SITE(124368), t196867, uint32_t(2)); }); });
(void)({ const Value t196869 = c2_83318; invoke(t196869, NM(277), SITE(124369), nullptr, uint32_t(0)); });
(void)({ const Value t196876 = ({ const Value t196870 = K2_83315; ({ const Value t196871[] = {({ const Value t196872 = K2_83315; ({ const Value t196873[] = {get(i_83316, NM(493), SITE(124370)), ({ const Value t196874 = get(K2_83315, NM(207), SITE(124371)); ({ const Value t196875[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t196874, NM(193), SITE(124372), t196875, uint32_t(1)); }); })}; invoke(t196872, NM(372), SITE(124373), t196873, uint32_t(2)); }); }), Value(0.8)}; invoke(t196870, NM(555), SITE(124374), t196871, uint32_t(2)); }); }); set(c2_83318, NM(27), t196876, SITE(124375)); t196876; });
(void)({ const Value t196877 = c2_83318; invoke(t196877, NM(204), SITE(124376), nullptr, uint32_t(0)); });
for (Walk t196878(listed({Value((-32.0)), Value(32.0)})); t196878.next();) { Value a2_83325 = t196878.now();
{
Value P15_83326 = ({ const Value t196879[] = {K2_83315, i_83316, T6_83317, a2_83325}; call(G.at9_3117, undefined, t196879, uint32_t(4)); });
(void)({ const Value t196880 = P15_83326; ({ const Value t196881[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83323, Value(Jmax(1.4, (0.12 * num(get(P15_83326, NM(302), SITE(124377))))))}; invoke(t196880, NM(210), SITE(124378), t196881, uint32_t(3)); }); });
}
}
(void)({ const Value t196882[] = {K2_83315, ({ const Value t196883[] = {K2_83315, get(i_83316, NM(492), SITE(124379)), Value(0.0)}; call(G.day10_3080, undefined, t196883, uint32_t(3)); }), Value(function(w13739, "", 0, {K2_83315, i_83316, T6_83317}, 2))}; call(G.show_3082, undefined, t196882, uint32_t(3)); });
return undefined;
}
// neonText2 100606
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83974 = c[0]; Value P15_83975 = c[1]; Value t_83976 = c[2]; Value a2_83977 = c[3]; Value b_83978 = c[4]; Value h4_83979 = c[5]; Value col_83980 = c[6]; Value t198817 = c[7]; if (t198817.undef()) t198817 = Value(1.0); Value on14_83981 = t198817; Value t198818 = c[8]; if (t198818.undef()) t198818 = TX(11); Value al_83982 = t198818; 
double n3_83983 = (num(get(get(K2_83974, NM(207), SITE(125575)), NM(65), SITE(125576))) * num(on14_83981)); const Value t198819 = K2_83974; needObject(t198819); Value c2_83984 = get(t198819, NM(186), SITE(125577));
if (((num(h4_83979) * num(get(P15_83975, NM(302), SITE(125578)))) < 3.4)) {
return undefined;
}
(void)({ const Value t198822 = ({ const Value t198820 = K2_83974; ({ const Value t198821[] = {Value((num(h4_83979) * num(get(P15_83975, NM(302), SITE(125579))))), Value(700.0)}; invoke(t198820, NM(586), SITE(125580), t198821, uint32_t(2)); }); }); set(c2_83984, NM(26), t198822, SITE(125581)); t198822; });
(void)({ const Value t198823 = al_83982; set(c2_83984, NM(31), t198823, SITE(125582)); t198823; });
Value q2_83985 = ({ const Value t198824[] = {Value(n3_83983), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198824, uint32_t(3)); });
if ((n3_83983 > 0.02)) {
{
(void)({ const Value t198827 = ({ const Value t198825 = K2_83974; ({ const Value t198826[] = {col_83980, Value((0.3 * n3_83983))}; invoke(t198825, NM(555), SITE(125583), t198826, uint32_t(2)); }); }); set(c2_83984, NM(289), t198827, SITE(125584)); t198827; });
(void)({ const double t198828 = 3.0; set(c2_83984, NM(290), Value(t198828), SITE(125585)); t198828; });
(void)({ const Value t198829 = c2_83984; ({ const Value t198830[] = {t_83976, ({ const Value t198831 = P15_83975; ({ const Value t198832[] = {a2_83977}; invoke(t198831, NM(477), SITE(125586), t198832, uint32_t(1)); }); }), ({ const Value t198833 = P15_83975; ({ const Value t198834[] = {b_83978}; invoke(t198833, NM(560), SITE(125587), t198834, uint32_t(1)); }); })}; invoke(t198829, NM(1895), SITE(125588), t198830, uint32_t(3)); }); });
}
}
(void)({ const Value t198847 = ({ const Value t198835 = K2_83974; ({ const Value t198836[] = {({ const Value t198837 = K2_83974; ({ const Value t198838[] = {({ const Value t198839 = K2_83974; ({ const Value t198840[] = {({ const Value t198841 = get(K2_83974, NM(207), SITE(125589)); ({ const Value t198842[] = {({ const Value t198843 = K2_83974; ({ const Value t198844[] = {col_83980, G.WHITE14_3164, Value(0.3)}; invoke(t198843, NM(556), SITE(125590), t198844, uint32_t(3)); }); })}; invoke(t198841, NM(193), SITE(125591), t198842, uint32_t(1)); }); }), get(get(K2_83974, NM(207), SITE(125592)), NM(104), SITE(125593)), Value(0.15)}; invoke(t198839, NM(556), SITE(125594), t198840, uint32_t(3)); }); }), ({ const Value t198845 = K2_83974; ({ const Value t198846[] = {col_83980, G.WHITE14_3164, Value(0.45)}; invoke(t198845, NM(556), SITE(125595), t198846, uint32_t(3)); }); }), q2_83985}; invoke(t198837, NM(556), SITE(125596), t198838, uint32_t(3)); }); }), Value((1.0 - ((num(q2_83985) * 0.7) * (1.0 - n3_83983))))}; invoke(t198835, NM(555), SITE(125597), t198836, uint32_t(2)); }); }); set(c2_83984, NM(27), t198847, SITE(125598)); t198847; });
(void)({ const Value t198848 = c2_83984; ({ const Value t198849[] = {t_83976, ({ const Value t198850 = P15_83975; ({ const Value t198851[] = {a2_83977}; invoke(t198850, NM(477), SITE(125599), t198851, uint32_t(1)); }); }), ({ const Value t198852 = P15_83975; ({ const Value t198853[] = {b_83978}; invoke(t198852, NM(560), SITE(125600), t198853, uint32_t(1)); }); })}; invoke(t198848, NM(33), SITE(125601), t198849, uint32_t(3)); }); });
(void)({ const Value t198854 = TX(13); set(c2_83984, NM(31), t198854, SITE(125602)); t198854; });
(void)({ const double t198855 = 1.0; set(c2_83984, NM(290), Value(t198855), SITE(125603)); t198855; });
return undefined;
}
// ledboards 102293
Value w14016(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84827 = c[0]; Value i_84828 = c[1]; Value T6_84829 = c[2]; 
const Value t200977 = T6_84829; needObject(t200977); Value r4_84830 = get(t200977, NM(61), SITE(126831)); Value P15_84831 = ({ const Value t200978[] = {K2_84827, get(T6_84829, NM(477), SITE(126832)), add(get(T6_84829, NM(8), SITE(126833)), Value(1.0)), get(T6_84829, NM(302), SITE(126834)), get(T6_84829, NM(49), SITE(126835))}; call(G.pen5_3174, undefined, t200978, uint32_t(5)); }); Value mat5_84832 = ({ const Value t200979[] = {K2_84827}; call(G.near6_3171, undefined, t200979, uint32_t(1)); }); const Value t200980 = K2_84827; needObject(t200980); Value c2_84833 = get(t200980, NM(186), SITE(126836)); Value css12_84834 = get(t200980, NM(555), SITE(126837)); Value L5_84835 = get(t200980, NM(207), SITE(126838)); Value time_84836 = get(t200980, NM(502), SITE(126839)); Value q2_84837 = ({ Value t200982 = G.NEON3_3169; element(t200982, ({ Value t200981 = G.COLS3_3170; element(t200981, Jmod(num(get(i_84828, NM(492), SITE(126840))), 7.0)); })); }); Value q22_84838 = ({ Value t200984 = G.NEON3_3169; element(t200984, ({ Value t200983 = G.COLS3_3170; element(t200983, Jmod(num(add(get(i_84828, NM(492), SITE(126841)), Value(3.0))), 7.0)); })); }); double H7_84839 = 9.0; double W9_84840 = 15.0; double on14_84841 = (0.45 + (0.55 * num(get(L5_84835, NM(65), SITE(126842)))));
(void)({ const double t200985 = 1.0; set(c2_84833, NM(290), Value(t200985), SITE(126843)); t200985; });
(void)({ const Value t200986 = P15_84831; ({ const Value t200987[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_84839), ({ const Value t200988[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_84832, undefined, t200988, uint32_t(1)); })}; invoke(t200986, NM(476), SITE(126844), t200987, uint32_t(5)); }); });
(void)({ const Value t200989 = P15_84831; ({ const Value t200990[] = {Value((((-W9_84840) / 2.0) - 0.3)), Value((H7_84839 - 0.3)), Value((W9_84840 + 0.6)), Value(7.6), ({ const Value t200991[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_84832, undefined, t200991, uint32_t(1)); })}; invoke(t200989, NM(476), SITE(126845), t200990, uint32_t(5)); }); });
(void)({ const Value t200992[] = {K2_84827, ({ const Value t200993 = P15_84831; ({ const Value t200994[] = {Value(0.0)}; invoke(t200993, NM(477), SITE(126846), t200994, uint32_t(1)); }); }), ({ const Value t200995 = P15_84831; ({ const Value t200996[] = {Value((H7_84839 + 3.5))}; invoke(t200995, NM(560), SITE(126847), t200996, uint32_t(1)); }); }), Value((17.0 * num(get(T6_84829, NM(302), SITE(126848))))), q2_84837, Value((0.3 * num(get(L5_84835, NM(65), SITE(126849)))))}; call(G.glow3_3175, undefined, t200992, uint32_t(6)); });
(void)({ const Value t200997 = c2_84833; invoke(t200997, NM(35), SITE(126850), nullptr, uint32_t(0)); });
(void)({ const Value t200998 = c2_84833; invoke(t200998, NM(119), SITE(126851), nullptr, uint32_t(0)); });
(void)({ const Value t200999 = c2_84833; ({ const Value t201000[] = {({ const Value t201001 = P15_84831; ({ const Value t201002[] = {Value(((-W9_84840) / 2.0))}; invoke(t201001, NM(477), SITE(126852), t201002, uint32_t(1)); }); }), ({ const Value t201003 = P15_84831; ({ const Value t201004[] = {Value((H7_84839 + 7.0))}; invoke(t201003, NM(560), SITE(126853), t201004, uint32_t(1)); }); }), Value((W9_84840 * num(get(T6_84829, NM(302), SITE(126854))))), Value((7.0 * num(get(T6_84829, NM(302), SITE(126855)))))}; invoke(t200999, NM(120), SITE(126856), t201000, uint32_t(4)); }); });
(void)({ const Value t201005 = c2_84833; invoke(t201005, NM(121), SITE(126857), nullptr, uint32_t(0)); });
(void)({ const Value t201009 = ({ const Value t201006[] = {({ const Value t201007 = K2_84827; ({ const Value t201008[] = {G.BLACK12_3166, q2_84837, Value((0.16 * on14_84841))}; invoke(t201007, NM(556), SITE(126858), t201008, uint32_t(3)); }); })}; call(css12_84834, undefined, t201006, uint32_t(1)); }); set(c2_84833, NM(27), t201009, SITE(126859)); t201009; });
(void)({ const Value t201010 = c2_84833; ({ const Value t201011[] = {({ const Value t201012 = P15_84831; ({ const Value t201013[] = {Value(((-W9_84840) / 2.0))}; invoke(t201012, NM(477), SITE(126860), t201013, uint32_t(1)); }); }), ({ const Value t201014 = P15_84831; ({ const Value t201015[] = {Value((H7_84839 + 7.0))}; invoke(t201014, NM(560), SITE(126861), t201015, uint32_t(1)); }); }), Value((W9_84840 * num(get(T6_84829, NM(302), SITE(126862))))), Value((7.0 * num(get(T6_84829, NM(302), SITE(126863)))))}; invoke(t201010, NM(46), SITE(126864), t201011, uint32_t(4)); }); });
double k_84842 = Jmod(std::floor(num(({ double t201016 = (num(time_84836) / 7.0); add(Value(t201016), get(i_84828, NM(492), SITE(126865))); }))), 3.0); double u_84843 = Jmod((num(time_84836) / 7.0), 1.0);
if ((k_84842 == 0.0)) {
{
Value x_84844 = ({ const Value t201017[] = {Value((-10.0)), Value(10.0), Value(u_84843)}; call(G.mix3_265, undefined, t201017, uint32_t(3)); });
(void)({ const Value t201018 = P15_84831; ({ const Value t201019[] = {listed({listed({Value((num(x_84844) - 3.0)), Value((H7_84839 + 3.5))}), listed({Value((num(x_84844) - 1.0)), Value((H7_84839 + 6.2)), add(x_84844, Value(2.4)), Value((H7_84839 + 3.6))}), listed({Value((num(x_84844) - 1.0)), Value((H7_84839 + 1.0)), Value((num(x_84844) - 3.0)), Value((H7_84839 + 3.5))})}), ({ const Value t201020[] = {q22_84838, Value(on14_84841)}; call(css12_84834, undefined, t201020, uint32_t(2)); }), Value(false)}; invoke(t201018, NM(747), SITE(126866), t201019, uint32_t(3)); }); });
(void)({ const Value t201021 = P15_84831; ({ const Value t201022[] = {listed({listed({Value((num(x_84844) - 2.6)), Value((H7_84839 + 3.5))}), listed({Value((num(x_84844) - 4.6)), Value((H7_84839 + 5.2))}), listed({Value((num(x_84844) - 4.2)), Value((H7_84839 + 3.5))}), listed({Value((num(x_84844) - 4.6)), Value((H7_84839 + 1.9))})}), ({ const Value t201023[] = {q22_84838, Value(on14_84841)}; call(css12_84834, undefined, t201023, uint32_t(2)); }), Value(false)}; invoke(t201021, NM(562), SITE(126867), t201022, uint32_t(3)); }); });
(void)({ const Value t201024 = P15_84831; ({ const Value t201025[] = {add(x_84844, Value(1.2)), Value((H7_84839 + 4.0)), Value(0.3), ({ const Value t201026[] = {G.BLACK12_3166, Value(0.9)}; call(css12_84834, undefined, t201026, uint32_t(2)); })}; invoke(t201024, NM(349), SITE(126868), t201025, uint32_t(4)); }); });
{ double e_84845 = 0.0;
for (; (e_84845 < 6.0); (e_84845 = (e_84845 + 1.0))) {
{
const Value t201028 = listOf(f418(time_84836, Value(0.13), Value(e_84845), Value(53.0))); Value u2_84846 = element(t201028, 0.0); Value r5_84847 = element(t201028, 1.0);
(void)({ const Value t201029 = P15_84831; ({ const Value t201030[] = {Value(((-7.0) + (14.0 * num(({ const Value t201031[] = {Value(1.0)}; call(r5_84847, undefined, t201031, uint32_t(1)); }))))), Value((H7_84839 + (7.0 * num(u2_84846)))), Value((0.14 + (0.14 * num(({ const Value t201032[] = {Value(2.0)}; call(r5_84847, undefined, t201032, uint32_t(1)); }))))), ({ const Value t201033[] = {G.WHITE14_3164, Value((0.5 * on14_84841))}; call(css12_84834, undefined, t201033, uint32_t(2)); })}; invoke(t201029, NM(349), SITE(126869), t201030, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_84842 == 1.0)) {
{
double o_84848 = std::sin((u_84843 * M_PI));
{ double e_84849 = 0.0;
for (; (e_84849 < 8.0); (e_84849 = (e_84849 + 1.0))) {
{
double a2_84850 = ({ double t201036 = (({ double t201035 = e_84849; (t201035 * G.TAU41_3163); }) / 8.0); (t201036 + (num(time_84836) * 0.2)); });
(void)({ const Value t201037 = P15_84831; ({ const Value t201038[] = {listed({listed({Value(0.0), Value((H7_84839 + 3.5))}), listed({Value(((std::cos((a2_84850 - 0.3)) * 3.0) * o_84848)), Value(((H7_84839 + 3.5) + ((std::sin((a2_84850 - 0.3)) * 3.0) * o_84848))), Value(((std::cos(a2_84850) * 3.4) * o_84848)), Value(((H7_84839 + 3.5) + ((std::sin(a2_84850) * 3.4) * o_84848)))}), listed({Value(((std::cos((a2_84850 + 0.3)) * 3.0) * o_84848)), Value(((H7_84839 + 3.5) + ((std::sin((a2_84850 + 0.3)) * 3.0) * o_84848))), Value(0.0), Value((H7_84839 + 3.5))})}), ({ const Value t201039[] = {(truthy(double(i32(e_84849) & i32(1.0))) ? q2_84837 : q22_84838), Value(on14_84841)}; call(css12_84834, undefined, t201039, uint32_t(2)); }), Value(false)}; invoke(t201037, NM(747), SITE(126870), t201038, uint32_t(3)); }); });
}
} }
(void)({ const Value t201040 = P15_84831; ({ const Value t201041[] = {Value(0.0), Value((H7_84839 + 3.5)), Value(0.8), ({ const Value t201042[] = {get(G.NEON3_3169, NM(1107), SITE(126871)), Value(on14_84841)}; call(css12_84834, undefined, t201042, uint32_t(2)); })}; invoke(t201040, NM(349), SITE(126872), t201041, uint32_t(4)); }); });
}
} else {
{
Value t_84851 = ({ const Value t201043[] = {K2_84827, get(i_84828, NM(103), SITE(126873)), get(i_84828, NM(492), SITE(126874))}; call(G.shopAt_3218, undefined, t201043, uint32_t(3)); });
(void)({ const Value t201044 = P15_84831; ({ const Value t201045[] = {t_84851, ({ const Value t201046[] = {Value(12.0), Value((-12.0)), Value(u_84843)}; call(G.mix3_265, undefined, t201046, uint32_t(3)); }), Value((H7_84839 + 2.2)), Value(3.4), ({ const Value t201047[] = {({ const Value t201048 = K2_84827; ({ const Value t201049[] = {q2_84837, G.WHITE14_3164, Value(0.4)}; invoke(t201048, NM(556), SITE(126875), t201049, uint32_t(3)); }); }), Value(on14_84841)}; call(css12_84834, undefined, t201047, uint32_t(2)); })}; invoke(t201044, NM(39), SITE(126876), t201045, uint32_t(5)); }); });
(void)({ const Value t201050 = P15_84831; ({ const Value t201051[] = {Value(((-W9_84840) / 2.0)), Value((H7_84839 + 1.0)), Value((W9_84840 * u_84843)), Value(0.4), ({ const Value t201052[] = {q22_84838, Value(on14_84841)}; call(css12_84834, undefined, t201052, uint32_t(2)); }), Value(false)}; invoke(t201050, NM(476), SITE(126877), t201051, uint32_t(6)); }); });
}
}
}
if (less(get(T6_84829, NM(302), SITE(126878)), Value(4.0), 1)) {
{
(void)({ const Value t201053 = c2_84833; invoke(t201053, NM(119), SITE(126879), nullptr, uint32_t(0)); });
{ double e_84852 = 1.0;
for (; (e_84852 < 30.0); (e_84852 = (e_84852 + 1.0))) {
{
(void)({ const Value t201055 = c2_84833; ({ const Value t201056[] = {({ const Value t201057 = P15_84831; ({ const Value t201058[] = {Value((((-W9_84840) / 2.0) + (e_84852 * 0.5)))}; invoke(t201057, NM(477), SITE(126880), t201058, uint32_t(1)); }); }), ({ const Value t201059 = P15_84831; ({ const Value t201060[] = {Value(H7_84839)}; invoke(t201059, NM(560), SITE(126881), t201060, uint32_t(1)); }); })}; invoke(t201055, NM(326), SITE(126882), t201056, uint32_t(2)); }); });
(void)({ const Value t201061 = c2_84833; ({ const Value t201062[] = {({ const Value t201063 = P15_84831; ({ const Value t201064[] = {Value((((-W9_84840) / 2.0) + (e_84852 * 0.5)))}; invoke(t201063, NM(477), SITE(126883), t201064, uint32_t(1)); }); }), ({ const Value t201065 = P15_84831; ({ const Value t201066[] = {Value((H7_84839 + 7.0))}; invoke(t201065, NM(560), SITE(126884), t201066, uint32_t(1)); }); })}; invoke(t201061, NM(276), SITE(126885), t201062, uint32_t(2)); }); });
}
} }
(void)({ const Value t201068 = ({ const Value t201067[] = {G.BLACK12_3166, Value(0.28)}; call(css12_84834, undefined, t201067, uint32_t(2)); }); set(c2_84833, NM(289), t201068, SITE(126886)); t201068; });
(void)({ const double t201069 = 0.6; set(c2_84833, NM(290), Value(t201069), SITE(126887)); t201069; });
(void)({ const Value t201070 = c2_84833; invoke(t201070, NM(291), SITE(126888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201071 = c2_84833; invoke(t201071, NM(40), SITE(126889), nullptr, uint32_t(0)); });
(void)({ r4_84830; undefined; });
return undefined;
}
// function 104811
Value w14173(const Call& c) { (void)c;   const double u_86085 = num(c.fn->held_()[0]); const double R6_86095 = num(c.fn->held_()[1]);  Value __86098 = c[0]; Value e_86099 = c[1]; 
double g_86100 = (((num(e_86099) * M_PI) / 6.0) + (u_86085 / R6_86095));
return listed({listed({Value(((-0.5) - (std::cos(g_86100) * R6_86095))), Value((R6_86095 - (std::sin(g_86100) * R6_86095)))}), listed({Value(((-0.5) + (std::cos(g_86100) * R6_86095))), Value((R6_86095 + (std::sin(g_86100) * R6_86095)))})});
}
// species 106687
Value w14347(const Call& c) { (void)c;     Value r4_87194 = c[0]; Value d_87195 = c[1]; 
return (less(r4_87194, Value(0.3), 0) ? listed({TX(512), Value(5.0), Value(10.0)}) : (less(r4_87194, Value(0.5), 0) ? listed({TX(2228), Value(3.0), Value(6.5)}) : (less(r4_87194, Value(0.56), 0) ? listed({TX(13076), Value(6.0), Value(11.0)}) : (less(r4_87194, Value((0.6 + (num(d_87195) * 0.02))), 0) ? listed({TX(13209), Value(6.0), Value(10.0)}) : (less(r4_87194, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2569), Value(1.6), Value(3.6)}))))));
}
// species 107206
Value w14365(const Call& c) { (void)c;     Value r4_87213 = c[0]; 
return (less(r4_87213, Value(0.36), 0) ? listed({TX(1980), Value(7.0), Value(13.0)}) : (less(r4_87213, Value(0.6), 0) ? listed({TX(13083), Value(12.0), Value(22.0)}) : (less(r4_87213, Value(0.72), 0) ? listed({TX(13213), Value(1.0), Value(2.2)}) : (less(r4_87213, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13073), Value(1.2), Value(2.4)})))));
}
// function 107914
Value w14402(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87292 = c.fn->held_()[0]; const Value K2_87294 = c.fn->held_()[1]; const Value S44_87291 = c.fn->held_()[2]; const Value mat5_87293 = c.fn->held_()[3];   
(void)({ const Value t207758 = P15_87292; ({ const Value t207759[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t207760 = K2_87294; ({ const Value t207761[] = {({ const Value t207762 = K2_87294; ({ const Value t207763[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t207764 = (num(get(K2_87294, NM(502), SITE(130991))) * 5.0); add(Value(t207764), get(S44_87291, NM(495), SITE(130992))); }))))))}; invoke(t207762, NM(556), SITE(130993), t207763, uint32_t(3)); }); }), Value(0.9)}; invoke(t207760, NM(555), SITE(130994), t207761, uint32_t(2)); }); }), Value(false)}; invoke(t207758, NM(476), SITE(130995), t207759, uint32_t(6)); }); });
{ double e_87295 = 0.0;
for (; (e_87295 < 7.0); (e_87295 = (e_87295 + 1.0))) {
(void)({ const Value t207766 = P15_87292; ({ const Value t207767[] = {listed({listed({listed({Value(((-0.7) + (e_87295 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87295 * 0.22))), Value(1.5)})})}), ({ const Value t207768[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87293, undefined, t207768, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87291, NM(302), SITE(130996))))))}; invoke(t207766, NM(210), SITE(130997), t207767, uint32_t(3)); }); });
} }
(void)({ const Value t207769 = S44_87291; ({ const Value t207770[] = {Value(1.6), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t207769, NM(505), SITE(130998), t207770, uint32_t(2)); }); });
(void)({ const Value t207771[] = {S44_87291, Value((-1.9)), Value(3.0), made(SHAPE(272), {Value(1.0)})}; call(G.sit_3357, undefined, t207771, uint32_t(4)); });
return undefined;
}
// function 107961
Value w14410(const Call& c) { (void)c;   const Value S44_87310 = c.fn->held_()[0];   
(void)f3049(S44_87310, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3049(S44_87310, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 108326
Value w14471(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87552 = c.fn->held_()[0]; const Value X_87548 = c.fn->held_()[1];  Value q2_87560 = c[0]; 
return ({ const Value t208413[] = {({ const Value t208414[] = {sd_87552, Value(610.0), Value((num(add(X_87548, q2_87560)) / 1700.0))}; call(G.noise_269, undefined, t208414, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_267, undefined, t208413, uint32_t(3)); });
}
// palmetto 109329
Value w14541(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208705[] = {G.palmetto_3435}; call(G.soft4_3438, undefined, t208705, uint32_t(1)); });
}
// villa 110036
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88045 = c[0]; Value i_88046 = c[1]; Value T6_88047 = c[2]; 
Value P15_88048 = ({ const Value t209483[] = {K2_88045, i_88046, T6_88047}; call(G.begin_3421, undefined, t209483, uint32_t(3)); }); Value mat5_88049 = ({ const Value t209484[] = {K2_88045}; call(G.near6_3171, undefined, t209484, uint32_t(1)); }); Value q2_88050 = ({ const Value t209485[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88049, undefined, t209485, uint32_t(1)); }); Value tile2_88051 = ({ const Value t209486[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88049, undefined, t209486, uint32_t(1)); }); Value dark5_88052 = ({ const Value t209487 = K2_88045; ({ const Value t209488[] = {({ const Value t209489 = K2_88045; ({ const Value t209490[] = {({ const Value t209491 = get(K2_88045, NM(207), SITE(131966)); ({ const Value t209492[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t209491, NM(193), SITE(131967), t209492, uint32_t(1)); }); }), G.WARM18_3411, Value((0.8 * num(({ const Value t209493 = get(K2_88045, NM(207), SITE(131968)); ({ const Value t209494[] = {Value(0.4), Value(0.5)}; invoke(t209493, NM(154), SITE(131969), t209494, uint32_t(2)); }); }))))}; invoke(t209489, NM(556), SITE(131970), t209490, uint32_t(3)); }); })}; invoke(t209487, NM(555), SITE(131971), t209488, uint32_t(1)); }); });
(void)({ const Value t209495 = P15_88048; ({ const Value t209496[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88050}; invoke(t209495, NM(476), SITE(131972), t209496, uint32_t(5)); }); });
(void)({ const Value t209497 = P15_88048; ({ const Value t209498[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88051}; invoke(t209497, NM(562), SITE(131973), t209498, uint32_t(2)); }); });
(void)({ const Value t209499 = P15_88048; ({ const Value t209500[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88050}; invoke(t209499, NM(476), SITE(131974), t209500, uint32_t(5)); }); });
(void)({ const Value t209501 = P15_88048; ({ const Value t209502[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88051}; invoke(t209501, NM(562), SITE(131975), t209502, uint32_t(2)); }); });
{ double e_88053 = 0.0;
for (; (e_88053 < 5.0); (e_88053 = (e_88053 + 1.0))) {
{
double x_88054 = ((-11.6) + (e_88053 * 3.4));
(void)({ const Value t209504 = P15_88048; ({ const Value t209505[] = {listed({listed({Value(x_88054), Value(0.0)}), listed({Value(x_88054), Value(2.6)}), listed({Value(x_88054), Value(4.0), Value((x_88054 + 1.2)), Value(4.0)}), listed({Value((x_88054 + 2.4)), Value(4.0), Value((x_88054 + 2.4)), Value(2.6)}), listed({Value((x_88054 + 2.4)), Value(0.0)})}), dark5_88052}; invoke(t209504, NM(747), SITE(131976), t209505, uint32_t(2)); }); });
(void)({ const Value t209506 = P15_88048; ({ const Value t209507[] = {Value((x_88054 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t209508[] = {K2_88045, ({ const Value t209509[] = {get(i_88046, NM(492), SITE(131977)), Value(e_88053)}; call(G.hash_268, undefined, t209509, uint32_t(2)); })}; call(G.pane7_3173, undefined, t209508, uint32_t(2)); })}; invoke(t209506, NM(476), SITE(131978), t209507, uint32_t(5)); }); });
}
} }
(void)({ const Value t209510 = P15_88048; ({ const Value t209511[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t209512[] = {K2_88045, Value(0.3)}; call(G.pane7_3173, undefined, t209512, uint32_t(2)); })}; invoke(t209510, NM(747), SITE(131979), t209511, uint32_t(2)); }); });
(void)({ const Value t209513 = P15_88048; ({ const Value t209514[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t209515[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88049, undefined, t209515, uint32_t(1)); })}; invoke(t209513, NM(476), SITE(131980), t209514, uint32_t(5)); }); });
for (Walk t209516(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t209516.next();) { const Value t209517 = listOf(t209516.now()); Value x_88055 = element(t209517, 0.0); Value h4_88056 = element(t209517, 1.0);
(void)({ double t209519 = double(i32(num(add(get(i_88046, NM(492), SITE(131981)), x_88055))) | i32(0.0)); f3284(K2_88045, P15_88048, x_88055, h4_88056, Value(t209519), ({ const Value t209518[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88049, undefined, t209518, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t209520[] = {K2_88045, P15_88048, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209520, uint32_t(4)); });
return undefined;
}
// roadboards 110368
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88248 = c[0]; Value i_88249 = c[1]; Value T6_88250 = c[2]; 
const Value t210391 = T6_88250; needObject(t210391); Value r4_88251 = get(t210391, NM(61), SITE(132502)); Value P15_88252 = ({ const Value t210392[] = {K2_88248, i_88249, T6_88250}; call(G.begin_3421, undefined, t210392, uint32_t(3)); }); Value mat5_88253 = ({ const Value t210393[] = {K2_88248}; call(G.near6_3171, undefined, t210393, uint32_t(1)); }); const Value t210394 = K2_88248; needObject(t210394); Value c2_88254 = get(t210394, NM(186), SITE(132503)); Value L5_88255 = get(t210394, NM(207), SITE(132504));
{ double j_88256 = 0.0;
for (; (j_88256 < 3.0); (j_88256 = (j_88256 + 1.0))) {
{
double a2_88257 = ((-22.0) + (j_88256 * 17.0)); double h4_88258 = (5.0 + (2.0 * num(({ const Value t210396[] = {Value(j_88256)}; call(r4_88251, undefined, t210396, uint32_t(1)); })))); double k_88259 = Jmod(num(({ Value t210397 = get(i_88249, NM(492), SITE(132505)); add(t210397, Value((j_88256 * 3.0))); })), 9.0); Value back6_88260 = ({ const Value t210398[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88259)}; call(mat5_88253, undefined, t210398, uint32_t(1)); });
(void)({ const Value t210399 = P15_88252; ({ const Value t210400[] = {listed({listed({listed({Value((a2_88257 + 2.5)), Value(0.0)}), listed({Value((a2_88257 + 2.5)), Value(h4_88258)})}), listed({listed({Value((a2_88257 + 10.5)), Value(0.0)}), listed({Value((a2_88257 + 10.5)), Value(h4_88258)})})}), ({ const Value t210401[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88253, undefined, t210401, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88252, NM(302), SITE(132506))))))}; invoke(t210399, NM(210), SITE(132507), t210400, uint32_t(3)); }); });
(void)({ const Value t210402 = P15_88252; ({ const Value t210403[] = {Value(a2_88257), Value(h4_88258), Value(13.0), Value(4.6), back6_88260}; invoke(t210402, NM(476), SITE(132508), t210403, uint32_t(5)); }); });
Value t_88261 = element(listed({listed({TX(13371), TX(13372)}), listed({TX(13373), TX(13374)}), listed({TX(13375), TX(13376)}), listed({TX(13360), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)}), listed({TX(13384), TX(13385)}), listed({TX(13386), TX(13387)})}), k_88259); Value dark5_88262 = (truthy(({ const Value t210404 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t210405[] = {Value(k_88259)}; invoke(t210404, NM(443), SITE(132509), t210405, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t210406 = P15_88252; ({ const Value t210407[] = {element(t_88261, 0.0), Value((a2_88257 + 6.5)), Value((h4_88258 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88261, 0.0), SITE(132510)))))), ({ const Value t210408 = K2_88248; ({ const Value t210409[] = {dark5_88262, Value(0.97)}; invoke(t210408, NM(555), SITE(132511), t210409, uint32_t(2)); }); })}; invoke(t210406, NM(39), SITE(132512), t210407, uint32_t(5)); }); });
(void)({ const Value t210410 = P15_88252; ({ const Value t210411[] = {element(t_88261, 1.0), Value((a2_88257 + 6.5)), Value((h4_88258 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88261, 1.0), SITE(132513)))))), ({ const Value t210412 = K2_88248; ({ const Value t210413[] = {dark5_88262, Value(0.9)}; invoke(t210412, NM(555), SITE(132514), t210413, uint32_t(2)); }); })}; invoke(t210410, NM(39), SITE(132515), t210411, uint32_t(5)); }); });
if (less(get(L5_88255, NM(65), SITE(132516)), Value(0.02), 1)) {
{
(void)({ const Value t210416 = ({ const Value t210414 = K2_88248; ({ const Value t210415[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88255, NM(65), SITE(132517)))))}; invoke(t210414, NM(555), SITE(132518), t210415, uint32_t(2)); }); }); set(c2_88254, NM(27), t210416, SITE(132519)); t210416; });
(void)({ const Value t210417 = c2_88254; ({ const Value t210418[] = {({ const Value t210419 = P15_88252; ({ const Value t210420[] = {Value(a2_88257)}; invoke(t210419, NM(477), SITE(132520), t210420, uint32_t(1)); }); }), ({ const Value t210421 = P15_88252; ({ const Value t210422[] = {Value((h4_88258 + 4.6))}; invoke(t210421, NM(560), SITE(132521), t210422, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88252, NM(302), SITE(132522))))), Value((4.6 * num(get(P15_88252, NM(302), SITE(132523)))))}; invoke(t210417, NM(46), SITE(132524), t210418, uint32_t(4)); }); });
}
}
(void)({ const Value t210423[] = {K2_88248, P15_88252, listed({listed({Value((a2_88257 + 2.0)), Value((h4_88258 - 0.3))}), listed({Value((a2_88257 + 6.5)), Value((h4_88258 - 0.3))}), listed({Value((a2_88257 + 11.0)), Value((h4_88258 - 0.3))})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t210423, uint32_t(6)); });
}
} }
return undefined;
}
// folkAt 111573
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88948 = c[0]; Value P15_88949 = c[1]; Value X_88950 = c[2]; Value z_88951 = c[3]; Value o_88952 = c[4]; 
const Value t212423 = K2_88948; needObject(t212423); Value c2_88953 = get(t212423, NM(186), SITE(133850));
(void)({ const Value t212424 = c2_88953; invoke(t212424, NM(35), SITE(133851), nullptr, uint32_t(0)); });
(void)({ const Value t212425 = c2_88953; ({ const Value t212426[] = {Value(0.0), Value(({ Value t212430 = ({ const Value t212427 = P15_88949; ({ const Value t212428[] = {Value(0.0)}; invoke(t212427, NM(560), SITE(133852), t212428, uint32_t(1)); }); }); (num(t212430) - num(element(({ const Value t212429[] = {K2_88948, X_88950, z_88951}; call(G.foot4_3225, undefined, t212429, uint32_t(3)); }), 1.0))); }))}; invoke(t212425, NM(187), SITE(133853), t212426, uint32_t(2)); }); });
(void)({ const Value t212431 = K2_88948; ({ const Value t212432[] = {X_88950, z_88951, o_88952}; invoke(t212431, NM(505), SITE(133854), t212432, uint32_t(3)); }); });
(void)({ const Value t212433 = c2_88953; invoke(t212433, NM(40), SITE(133855), nullptr, uint32_t(0)); });
return undefined;
}
// person2 111913
Value w14734(const Call& c) { (void)c;     Value K2_89071 = c[0]; Value X_89072 = c[1]; Value seed2_89073 = c[2]; Value t212609 = c[3]; if (t212609.undef()) t212609 = Value(object()); Value o_89074 = t212609; 
return ({ const Value t212610 = K2_89071; ({ const Value t212611[] = {X_89072, Value(59.4), ({ Obj* t212612 = object(2); copyInto(t212612, ({ const Value t212613 = K2_89071; ({ const Value t212614[] = {seed2_89073}; invoke(t212613, NM(631), SITE(133917), t212614, uint32_t(1)); }); })); copyInto(t212612, o_89074); Value{t212612}; })}; invoke(t212610, NM(505), SITE(133918), t212611, uint32_t(3)); }); });
}
// ring7 112778
Value f14788(double k_89493, Value c2_89466, Value at19_89476, Value sd_89474, Value i_89464, double zn_89473, double zf_89472) { 
(void)({ const Value t214035 = c2_89466; invoke(t214035, NM(119), SITE(134680), nullptr, uint32_t(0)); });
{ double e_89494 = 0.0;
for (; (e_89494 <= 48.0); (e_89494 = (e_89494 + 1.0))) {
(void)({ const Value t214037 = c2_89466; const Value t214038 = element(t214037, (truthy(e_89494) ? TX(257) : TX(258))); ({ Arr* t214039 = array(1); spread(t214039, ({ Arr* t214040 = array(1); spread(t214040, f14787(k_89493, e_89494, sd_89474, i_89464, zn_89473, zf_89472)); const Value t214040r = call(at19_89476, undefined, t214040->a, uint32_t(t214040->n)); keep(t214040); t214040r; })); const Value t214039r = call(t214038, t214037, t214039->a, uint32_t(t214039->n)); keep(t214039); t214039r; }); });
} }
(void)({ const Value t214041 = c2_89466; invoke(t214041, NM(277), SITE(134681), nullptr, uint32_t(0)); });
return undefined;
}
// function 112896
Value w14801(const Call& c) { (void)c;   const double x12_89573 = num(c.fn->held_()[0]);  Value x_89581 = c[0]; 
return Value(((std::fabs(num(x_89581)) > 190.0) && less(x_89581, Value(x12_89573), 2)));
}
// function 114427
Value w14951(const Call& c) { (void)c;     Value e_90343 = c[0]; 
return Value(less(get(get(e_90343, NM(501), SITE(135999)), NM(489), SITE(136000)), Value(0.3), 0));
}
// function 115620
Value w15051(const Call& c) { (void)c;   const double s2_90665 = num(c.fn->held_()[0]);  Value p_90668 = c[0]; 
return ((s2_90665 < 0.0) ? ({ const Value t216963 = p_90668; ({ const Value t216964[] = {Value(function(w15052, "", 2, {}, 2))}; invoke(t216963, NM(16), SITE(136387), t216964, uint32_t(1)); }); }) : p_90668);
}
// pong 116481
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91232 = c[0]; 
(void)({ const Value t218217 = E2_91232; ({ const Value t218218[] = {TX(13612), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t218217, NM(716), SITE(136984), t218218, uint32_t(5)); }); });
if (less(get(E2_91232, NM(1132), SITE(136985)), Value(0.25), 0)) {
return undefined;
}
double T6_91233 = 1.1; Value b_91234 = ({ const Value t218219[] = {get(E2_91232, NM(174), SITE(136986)), Value(T6_91233)}; call(G.flight2_3666, undefined, t218219, uint32_t(2)); }); double l_91235 = double(i32(num(get(b_91234, NM(126), SITE(136987)))) & i32(1.0)); Value u_91236 = (truthy(l_91235) ? Value((1.0 - num(get(b_91234, NM(125), SITE(136988))))) : get(b_91234, NM(125), SITE(136989)));
(void)({ const Value t218220 = E2_91232; ({ const Value t218221[] = {Value(1.0), Value((-1.9)), made(SHAPE(2163), {TX(4243), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t218220, NM(425), SITE(136990), t218221, uint32_t(3)); }); });
(void)({ const Value t218222 = E2_91232; ({ const Value t218223[] = {Value(2.0), Value(1.9), made(SHAPE(2163), {TX(4243), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t218222, NM(425), SITE(136991), t218223, uint32_t(3)); }); });
(void)({ const Value t218224[] = {E2_91232, ({ const Value t218225[] = {Value((-1.5)), Value(1.5), u_91236}; call(G.mix3_265, undefined, t218225, uint32_t(3)); }), add(Value(0.95), get(b_91234, NM(140), SITE(136992))), G.WHITE19_3644, Value(0.045)}; call(G.ball3_3669, undefined, t218224, uint32_t(5)); });
return undefined;
}
// function 118871
Value w15260(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91508 = c.fn->held_()[0];  Value v_91510 = c[0]; Value i_91511 = c[1]; 
return Value((num(v_91510) * num(({ const Value t218708[] = {Value(1.0), Value((num(element(tint4_91508, i_91511)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t218708, uint32_t(3)); }))));
}
// onto3 119513
Value w15300(const Call& c) { (void)c;     Value B14_91679 = c[0]; Value f3_91680 = c[1]; 
const Value t219117 = B14_91679; needObject(t219117); Value c2_91681 = get(t219117, NM(186), SITE(137540));
(void)({ const Value t219118 = c2_91681; invoke(t219118, NM(35), SITE(137541), nullptr, uint32_t(0)); });
(void)({ const Value t219119 = c2_91681; ({ const Value t219120[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219119, NM(188), SITE(137542), t219120, uint32_t(2)); }); });
{ Finally fin_219121([&] {
(void)({ const Value t219122 = c2_91681; invoke(t219122, NM(40), SITE(137543), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219123[] = {c2_91681}; call(f3_91680, undefined, t219123, uint32_t(1)); });
}
}
return undefined;
}
// printer 119646
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91747 = c[0]; Value i_91748 = c[1]; Value T6_91749 = c[2]; 
Value P15_91750 = ({ const Value t219246[] = {K2_91747, i_91748, T6_91749}; call(G.begin2_3838, undefined, t219246, uint32_t(3)); }); Value mat5_91751 = ({ const Value t219247[] = {K2_91747, T6_91749}; call(G.matOf_3855, undefined, t219247, uint32_t(2)); }); const Value t219248 = K2_91747; needObject(t219248); Value c2_91752 = get(t219248, NM(186), SITE(137624)); Value time_91753 = get(t219248, NM(502), SITE(137625)); Value L5_91754 = get(t219248, NM(207), SITE(137626)); Value wall6_91755 = ({ const Value t219249[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_91751, undefined, t219249, uint32_t(1)); }); double C7_91756 = 420.0; double u_91757 = (Jmod(num(add(time_91753, Value(Jmod(num(get(i_91748, NM(492), SITE(137627))), C7_91756)))), C7_91756) / C7_91756); double h4_91758 = (Jmin(1.0, (u_91757 * 1.15)) * 6.4);
for (Walk t219250(listed({Value((-34.0)), Value((-18.0))})); t219250.next();) { Value x_91766 = t219250.now();
{
(void)f15317(x_91766, 7.0, 9.0, c2_91752, P15_91750, wall6_91755, mat5_91751);
(void)({ const Value t219251 = P15_91750; ({ const Value t219252[] = {listed({listed({Value((num(x_91766) - 1.3)), Value(0.0)}), listed({Value((num(x_91766) - 1.3)), Value(2.4), x_91766, Value(2.5)}), listed({add(x_91766, Value(1.3)), Value(2.4), add(x_91766, Value(1.3)), Value(0.0)})}), ({ const Value t219253 = K2_91747; ({ const Value t219254[] = {({ const Value t219255 = K2_91747; ({ const Value t219256[] = {({ const Value t219257 = mat5_91751; ({ const Value t219258[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t219257, NM(1750), SITE(137628), t219258, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91754, NM(65), SITE(137629)))))}; invoke(t219255, NM(556), SITE(137630), t219256, uint32_t(3)); }); })}; invoke(t219253, NM(555), SITE(137631), t219254, uint32_t(1)); }); })}; invoke(t219251, NM(747), SITE(137632), t219252, uint32_t(2)); }); });
if (less(get(L5_91754, NM(65), SITE(137633)), Value(0.02), 1)) {
(void)({ const Value t219259[] = {K2_91747, ({ const Value t219260 = P15_91750; ({ const Value t219261[] = {x_91766}; invoke(t219260, NM(477), SITE(137634), t219261, uint32_t(1)); }); }), ({ const Value t219262 = P15_91750; ({ const Value t219263[] = {Value(1.4)}; invoke(t219262, NM(560), SITE(137635), t219263, uint32_t(1)); }); }), Value((5.0 * num(get(P15_91750, NM(302), SITE(137636))))), G.WARM21_3624, Value((0.5 * num(get(L5_91754, NM(65), SITE(137637)))))}; call(G.glow3_3175, undefined, t219259, uint32_t(6)); });
}
}
}
(void)f15317(Value(6.0), 8.0, h4_91758, c2_91752, P15_91750, wall6_91755, mat5_91751);
double X_91760 = (6.0 + ((7.0 * std::sin((num(time_91753) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_91758 / 7.6), 2.0))))));
(void)({ const Value t219264 = P15_91750; ({ const Value t219265[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t219266[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_91751, undefined, t219266, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91750, NM(302), SITE(137638))))))}; invoke(t219264, NM(210), SITE(137639), t219265, uint32_t(3)); }); });
(void)({ const Value t219267 = P15_91750; ({ const Value t219268[] = {({ const Value t219269 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t219270[] = {Value(function(w15319, "", 1, {}, 2))}; invoke(t219269, NM(16), SITE(137640), t219270, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t219267, NM(210), SITE(137641), t219268, uint32_t(3)); }); });
(void)({ const Value t219271 = P15_91750; ({ const Value t219272[] = {Value((X_91760 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t219273[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_91751, undefined, t219273, uint32_t(1)); })}; invoke(t219271, NM(476), SITE(137642), t219272, uint32_t(5)); }); });
(void)({ const Value t219274 = P15_91750; ({ const Value t219275[] = {listed({listed({listed({Value(X_91760), Value(9.4)}), listed({Value(X_91760), Value((h4_91758 + 0.3))})})}), ({ const Value t219276[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91751, undefined, t219276, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_91750, NM(302), SITE(137643))))))}; invoke(t219274, NM(210), SITE(137644), t219275, uint32_t(3)); }); });
(void)({ const Value t219279 = ({ const Value t219277 = K2_91747; ({ const Value t219278[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t219277, NM(555), SITE(137645), t219278, uint32_t(1)); }); }); set(c2_91752, NM(27), t219279, SITE(137646)); t219279; });
(void)({ const Value t219280 = c2_91752; ({ const Value t219281[] = {Value((num(({ const Value t219282 = P15_91750; ({ const Value t219283[] = {Value(X_91760)}; invoke(t219282, NM(477), SITE(137647), t219283, uint32_t(1)); }); })) - 1.4)), ({ const Value t219284 = P15_91750; ({ const Value t219285[] = {Value((h4_91758 + 0.3))}; invoke(t219284, NM(560), SITE(137648), t219285, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t219280, NM(46), SITE(137649), t219281, uint32_t(4)); }); });
(void)({ const Value t219286[] = {K2_91747, ({ const Value t219287 = P15_91750; ({ const Value t219288[] = {Value(X_91760)}; invoke(t219287, NM(477), SITE(137650), t219288, uint32_t(1)); }); }), ({ const Value t219289 = P15_91750; ({ const Value t219290[] = {Value(h4_91758)}; invoke(t219289, NM(560), SITE(137651), t219290, uint32_t(1)); }); }), Value((2.2 * num(get(P15_91750, NM(302), SITE(137652))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t219286, uint32_t(6)); });
(void)({ const Value t219291 = P15_91750; ({ const Value t219292[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t219293[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_91751, undefined, t219293, uint32_t(1)); })}; invoke(t219291, NM(747), SITE(137653), t219292, uint32_t(2)); }); });
(void)({ const Value t219294[] = {K2_91747, P15_91750, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3856, undefined, t219294, uint32_t(6)); });
(void)({ const Value t219295[] = {K2_91747, add(get(i_91748, NM(103), SITE(137654)), Value(21.0)), Value((num(get(i_91748, NM(493), SITE(137655))) - 3.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219295, uint32_t(4)); });
return undefined;
}
// hx6 120501
Value w15380(const Call& c) { (void)c;     Value v_92169 = c[0]; 
return (equal(Value(kindOf(v_92169)), TX(523)) ? ({ const Value t220573 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t220574[] = {Value(function(w15381, "", 1, {v_92169}, 2))}; invoke(t220573, NM(16), SITE(138407), t220574, uint32_t(1)); }); }) : v_92169);
}
// bigdig 121007
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92311 = c[0]; Value i_92312 = c[1]; Value T6_92313 = c[2]; 
Value P15_92314 = ({ const Value t220989[] = {K2_92311, i_92312, T6_92313}; call(G.begin2_3838, undefined, t220989, uint32_t(3)); }); Value mat5_92315 = ({ const Value t220990[] = {K2_92311, T6_92313}; call(G.matOf_3855, undefined, t220990, uint32_t(2)); }); const Value t220991 = K2_92311; needObject(t220991); Value c2_92316 = get(t220991, NM(186), SITE(138658)); Value time_92317 = get(t220991, NM(502), SITE(138659)); Value body3_92318 = ({ const Value t220992[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92315, undefined, t220992, uint32_t(1)); });
(void)({ const Value t220993 = P15_92314; ({ const Value t220994[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t220995[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92315, undefined, t220995, uint32_t(1)); })}; invoke(t220993, NM(747), SITE(138660), t220994, uint32_t(2)); }); });
(void)({ const Value t220996 = P15_92314; ({ const Value t220997[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t220996, NM(210), SITE(138661), t220997, uint32_t(3)); }); });
(void)({ const Value t220998 = P15_92314; ({ const Value t220999[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t220998, NM(210), SITE(138662), t220999, uint32_t(3)); }); });
(void)({ const Value t221000 = P15_92314; ({ const Value t221001[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92318}; invoke(t221000, NM(562), SITE(138663), t221001, uint32_t(2)); }); });
(void)({ const Value t221002 = P15_92314; ({ const Value t221003[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t221004[] = {K2_92311, Value(0.4)}; call(G.pane7_3173, undefined, t221004, uint32_t(2)); })}; invoke(t221002, NM(476), SITE(138664), t221003, uint32_t(5)); }); });
(void)({ const Value t221005 = P15_92314; ({ const Value t221006[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t221007[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92315, undefined, t221007, uint32_t(1)); })}; invoke(t221005, NM(476), SITE(138665), t221006, uint32_t(5)); }); });
{ double e_92323 = 0.0;
for (; (e_92323 < 6.0); (e_92323 = (e_92323 + 1.0))) {
(void)({ const Value t221009 = P15_92314; ({ const Value t221010[] = {Value((1.0 + (e_92323 * 5.2))), Value(2.4), Value(1.8), ({ const Value t221011[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92315, undefined, t221011, uint32_t(1)); }), Value(true)}; invoke(t221009, NM(349), SITE(138666), t221010, uint32_t(5)); }); });
} }
(void)({ const Value t221012 = P15_92314; ({ const Value t221013[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92318}; invoke(t221012, NM(562), SITE(138667), t221013, uint32_t(2)); }); });
double cx_92319 = 48.0; double cy_92320 = 14.0; double R6_92321 = 10.0;
(void)({ const Value t221014 = P15_92314; ({ const Value t221015[] = {Value(cx_92319), Value(cy_92320), Value(R6_92321), null, Value(true)}; invoke(t221014, NM(349), SITE(138668), t221015, uint32_t(5)); }); });
(void)({ const Value t221016 = P15_92314; ({ const Value t221017[] = {Value(cx_92319), Value(cy_92320), Value((R6_92321 * 0.72)), null, Value(true)}; invoke(t221016, NM(349), SITE(138669), t221017, uint32_t(5)); }); });
double a0_92322 = (num(time_92317) * 0.22);
(void)({ const Value t221018 = P15_92314; ({ const Value t221019[] = {({ const Value t221020 = global(NM(122), SITE(138670)); ({ const Value t221021[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15408, "", 2, {Value(a0_92322), Value(cx_92319), Value(cy_92320), Value(R6_92321)}, 2))}; invoke(t221020, NM(123), SITE(138671), t221021, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t221018, NM(210), SITE(138672), t221019, uint32_t(3)); }); });
(void)({ const Value t221022 = body3_92318; set(c2_92316, NM(27), t221022, SITE(138673)); t221022; });
{ double e_92327 = 0.0;
for (; (e_92327 < 12.0); (e_92327 = (e_92327 + 1.0))) {
{
double a2_92328 = (a0_92322 + (({ double t221024 = e_92327; (t221024 * G.TAU53_3826); }) / 12.0)); Value x_92329 = ({ const Value t221025 = P15_92314; ({ const Value t221026[] = {Value((cx_92319 + ((std::cos(a2_92328) * R6_92321) * 1.06)))}; invoke(t221025, NM(477), SITE(138674), t221026, uint32_t(1)); }); }); Value y_92330 = ({ const Value t221027 = P15_92314; ({ const Value t221028[] = {Value((cy_92320 + ((std::sin(a2_92328) * R6_92321) * 1.06)))}; invoke(t221027, NM(560), SITE(138675), t221028, uint32_t(1)); }); });
(void)({ const Value t221029 = c2_92316; ({ const Value t221030[] = {Value((num(x_92329) - (1.1 * num(get(P15_92314, NM(302), SITE(138676)))))), Value((num(y_92330) - (1.1 * num(get(P15_92314, NM(302), SITE(138677)))))), Value((2.2 * num(get(P15_92314, NM(302), SITE(138678))))), Value((2.2 * num(get(P15_92314, NM(302), SITE(138679)))))}; invoke(t221029, NM(46), SITE(138680), t221030, uint32_t(4)); }); });
}
} }
(void)({ const Value t221031[] = {K2_92311, P15_92314, Value(16.0), Value(35.0)}; call(G.blinker_3856, undefined, t221031, uint32_t(4)); });
(void)({ const Value t221032 = P15_92314; ({ const Value t221033[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221034[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92315, undefined, t221034, uint32_t(1)); })}; invoke(t221032, NM(747), SITE(138681), t221033, uint32_t(2)); }); });
return undefined;
}
// polar 121484
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value X_92599 = c[0]; Value z_92600 = c[1]; Value base11_92601 = c[2]; Value k_92602 = c[3]; Value sd_92603 = c[4]; 
Value n3_92604 = ({ const Value t221672[] = {sd_92603, k_92602, X_92599, Value(((num(z_92600) * 0.42) + 230.0)), Value(((num(z_92600) * 0.15) + 70.0)), Value(((num(z_92600) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221672, uint32_t(6)); }); double r4_92605 = (1.0 - std::fabs(num(({ const Value t221673[] = {sd_92603, add(k_92602, Value(120.0)), Value((num(X_92599) / ((num(z_92600) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t221673, uint32_t(3)); })))); Value far8_92606 = ({ const Value t221674[] = {z_92600, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t221674, uint32_t(3)); });
return Value(({ double t221691 = ({ double t221685 = ({ double t221679 = ({ double t221678 = (num(base11_92601) - 0.5); (t221678 - ({ double t221677 = (11.0 * num(({ const Value t221675[] = {z_92600, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t221675, uint32_t(3)); }))); (t221677 * (1.0 - num(({ const Value t221676[] = {z_92600, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t221676, uint32_t(3)); })))); })); }); (t221679 + (Jmin(5.0, (num(z_92600) * 0.013)) * num(n3_92604))); }); (t221685 + ({ double t221684 = ((({ double t221681 = (1.0 - num(far8_92606)); (t221681 * num(({ const Value t221680[] = {z_92600, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t221680, uint32_t(3)); }))); }) * num(z_92600)) * 0.06); (t221684 * num(({ const Value t221682[] = {({ const Value t221683[] = {sd_92603, add(k_92602, Value(260.0)), Value((num(X_92599) / ((num(z_92600) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t221683, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t221682, uint32_t(3)); }))); })); }); (t221691 + (num(far8_92606) * ({ double t221690 = (num(z_92600) * 0.02); (t221690 + ({ double t221689 = ((num(({ const Value t221686[] = {z_92600}; call(G.upTo_3871, undefined, t221686, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92605) * r4_92605))); (t221689 * num(({ const Value t221687[] = {({ const Value t221688[] = {add(n3_92604, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t221688, uint32_t(3)); })}; call(G.S18_3868, undefined, t221687, uint32_t(1)); }))); })); }))); }));
}
// maple 121758
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value d_92666 = c[0]; 
return ({ const Value t221752[] = {d_92666, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3896, undefined, t221752, uint32_t(5)); });
}
// yukata 121764
Value w15480(const Call& c) { (void)c;     Value d_92672 = c[0]; 
return Value((less(d_92672, Value(182.0), 1) && less(d_92672, Value(246.0), 0)));
}
// function 121818
Value w15495(const Call& c) { (void)c;     Value v_92719 = c[0]; 
return Value(double(i32(num(v_92719)) >> (u32(3.0) & 31)));
}
// fireflies 126394
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94541 = c[0]; Value q2_94542 = c[1]; Value T6_94543 = c[2]; 
const Value t226144 = K2_94541; needObject(t226144); Value c2_94544 = get(t226144, NM(186), SITE(141330)); Value L5_94545 = get(t226144, NM(207), SITE(141331)); Value time_94546 = get(t226144, NM(502), SITE(141332));
if (less(get(get(K2_94541, NM(501), SITE(141333)), NM(489), SITE(141334)), Value(0.3), 1)) {
return undefined;
}
{ double j_94547 = 0.0;
for (; (j_94547 < 22.0); (j_94547 = (j_94547 + 1.0))) {
{
double p_94548 = Jpow(Jmax(0.0, std::sin(({ double t226147 = (num(time_94546) * (1.5 + (0.2 * Jmod(j_94547, 3.0)))); (t226147 + (4.0 * num(({ const Value t226146[] = {get(q2_94542, NM(495), SITE(141335)), Value(j_94547)}; call(G.hash_268, undefined, t226146, uint32_t(2)); })))); }))), 3.0);
if ((p_94548 < 0.05)) {
continue;
}
Value x_94549 = ({ Value t226152 = get(T6_94543, NM(7), SITE(141336)); add(t226152, Value(({ double t226151 = ({ double t226150 = ((num(({ const Value t226148[] = {get(q2_94542, NM(495), SITE(141337)), Value(j_94547), Value(1.0)}; call(G.hash_268, undefined, t226148, uint32_t(3)); })) - 0.5) * 26.0); (t226150 + (1.4 * std::sin(({ double t226149 = (num(time_94546) * 0.3); (t226149 + j_94547); })))); }); (t226151 * num(get(T6_94543, NM(302), SITE(141338)))); }))); }); double y_94550 = ({ Value t226157 = get(T6_94543, NM(8), SITE(141339)); (num(t226157) - ({ double t226156 = ({ double t226155 = (0.4 + (2.2 * num(({ const Value t226153[] = {get(q2_94542, NM(495), SITE(141340)), Value(j_94547), Value(2.0)}; call(G.hash_268, undefined, t226153, uint32_t(3)); })))); (t226155 + (0.4 * std::sin(({ double t226154 = (num(time_94546) * 0.5); (t226154 + (j_94547 * 2.0)); })))); }); (t226156 * num(get(T6_94543, NM(302), SITE(141341)))); })); });
(void)({ const Value t226158[] = {K2_94541, x_94549, Value(y_94550), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94548) * num(({ const Value t226159[] = {K2_94541}; call(G.eve3_3904, undefined, t226159, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226158, uint32_t(6)); });
(void)({ const Value t226163 = ({ const Value t226160 = K2_94541; ({ const Value t226161[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94548 * num(({ const Value t226162[] = {K2_94541}; call(G.eve3_3904, undefined, t226162, uint32_t(1)); }))))}; invoke(t226160, NM(555), SITE(141342), t226161, uint32_t(2)); }); }); set(c2_94544, NM(27), t226163, SITE(141343)); t226163; });
(void)({ const Value t226164 = c2_94544; ({ const Value t226165[] = {Value((num(x_94549) - 0.8)), Value((y_94550 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226164, NM(46), SITE(141344), t226165, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 126873
Value w15830(const Call& c) { (void)c;   const Value P15_94899 = c.fn->held_()[0]; const Value W9_94901 = c.fn->held_()[1]; const Value f3_94900 = c.fn->held_()[2];  const Value t227250 = listOf(c[0]); Value t_94907 = element(t227250, 0.0); Value e_94908 = element(t227250, 1.0); 
(void)({ const Value t227251 = P15_94899; ({ const Value t227252[] = {Value(((-1.2) + (num(e_94908) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_94901}; invoke(t227251, NM(476), SITE(141993), t227252, uint32_t(5)); }); });
(void)({ const Value t227253 = P15_94899; ({ const Value t227254[] = {t_94907, Value(((-0.84) + (num(e_94908) * 0.86))), Value(3.08), Value(0.5), ({ const Value t227255[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_94900, undefined, t227255, uint32_t(1)); })}; invoke(t227253, NM(39), SITE(141994), t227254, uint32_t(5)); }); });
return undefined;
}
// shore4 127568
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value X_95281 = c[0]; Value z_95282 = c[1]; Value base11_95283 = c[2]; Value k_95284 = c[3]; Value sd_95285 = c[4]; 
Value s2_95286 = ({ const Value t228035[] = {sd_95285, X_95281}; call(G.SHORE2_4113, undefined, t228035, uint32_t(2)); }); Value n3_95287 = ({ const Value t228036[] = {sd_95285, k_95284, X_95281, Value(((num(z_95282) * 0.42) + 230.0)), Value(((num(z_95282) * 0.15) + 70.0)), Value(((num(z_95282) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228036, uint32_t(6)); });
if (less(z_95282, s2_95286, 0)) {
return ({ Value t228041 = ({ const Value t228037[] = {Value((num(base11_95283) - 0.6)), ({ const Value t228038[] = {Value(Jmax(2.2, (num(base11_95283) - 3.4))), Value(0.9), ({ const Value t228039[] = {z_95282, Value(58.0), s2_95286}; call(G.ease_267, undefined, t228039, uint32_t(3)); })}; call(G.mix3_265, undefined, t228038, uint32_t(3)); }), ({ const Value t228040[] = {z_95282, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t228040, uint32_t(3)); })}; call(G.mix3_265, undefined, t228037, uint32_t(3)); }); add(t228041, Value((0.2 * num(n3_95287)))); });
}
double cape2_95288 = (less(z_95282, Value(420.0), 1) ? (num(({ const Value t228042[] = {sd_95285, add(k_95284, Value(200.0)), Value((num(X_95281) / ((num(z_95282) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t228042, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95288 > 0.0) ? ({ double t228044 = ((1.0 - std::exp(((-cape2_95288) * 4.4))) * (110.0 + (num(z_95282) * 0.035))); (t228044 * (0.55 + (0.7 * num(({ const Value t228043[] = {sd_95285, add(k_95284, Value(100.0)), X_95281, Value(((num(z_95282) * 0.2) + 200.0))}; call(G.ribs2_4103, undefined, t228043, uint32_t(4)); }))))); }) : (-8.0)));
}
// at19 130811
Value f16101(Value v_96139, Value d_96140, Value a2_96123, Value m3_96125, Value W9_96126) { 
return ({ const Value t229462[] = {add(m3_96125, element(v_96139, 0.0)), element(v_96139, 1.0), add(({ const Value t229463 = W9_96126; ({ const Value t229464[] = {element(v_96139, 1.0)}; invoke(t229463, NM(140), SITE(143357), t229464, uint32_t(1)); }); }), d_96140)}; call(a2_96123, undefined, t229462, uint32_t(3)); });
}
// g 130938
Value f16128(double y02_96315, double y12_96316, Value c2_96317, double d_96318, Value L5_96277, Value a2_96279, Value m3_96281, Value q2_96311, Value r4_96312, Value y_96288, Value p_96309, Value o_96310) { if (missing(d_96318)) d_96318 = 0.0; 
return ({ const Value t229774 = L5_96277; ({ const Value t229775[] = {({ const Value t229776[] = {add(m3_96281, q2_96311), Value((num(r4_96312) - d_96318)), add(y_96288, Value(y02_96315))}; call(a2_96279, undefined, t229776, uint32_t(3)); }), ({ const Value t229777[] = {add(m3_96281, p_96309), Value((num(o_96310) - d_96318)), add(y_96288, Value(y02_96315))}; call(a2_96279, undefined, t229777, uint32_t(3)); }), ({ const Value t229778[] = {add(m3_96281, p_96309), Value((num(o_96310) - d_96318)), add(y_96288, Value(y12_96316))}; call(a2_96279, undefined, t229778, uint32_t(3)); }), ({ const Value t229779[] = {add(m3_96281, q2_96311), Value((num(r4_96312) - d_96318)), add(y_96288, Value(y12_96316))}; call(a2_96279, undefined, t229779, uint32_t(3)); }), c2_96317, Value(3.0)}; invoke(t229774, NM(1749), SITE(143541), t229775, uint32_t(6)); }); });
}
// stream 131066
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value l_96379 = c[0]; 
double s2_96380 = (-12.2); double t_96381 = (-5.8); Value cream_96382 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t229828[] = {l_96379, Value(s2_96380), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96382}; call(G.onEnd_4286, undefined, t229828, uint32_t(7)); });
(void)({ const Value t229829[] = {l_96379, Value(s2_96380), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229829, uint32_t(8)); });
(void)({ const Value t229830[] = {l_96379, Value(t_96381), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96382}; call(G.onEnd_4286, undefined, t229830, uint32_t(7)); });
for (Walk t229831(listed({listed({Value(s2_96380), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96380), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96381), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96381), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t229831.next();) { const Value t229832 = listOf(t229831.now()); Value o_96383 = element(t229832, 0.0); Value y_96384 = element(t229832, 1.0); Value w_96385 = element(t229832, 2.0); Value c2_96386 = element(t229832, 3.0);
(void)({ const Value t229833[] = {l_96379, o_96383, Value(27.4), y_96384, w_96385, Value(0.13), c2_96386, Value(0.07)}; call(G.onEnd_4286, undefined, t229833, uint32_t(8)); });
}
return undefined;
}
// flanks2 131097
Value w16144(const Call& c) { Globals& G = *now_; (void)c;     Value land2_96402 = c[0]; Value i_96403 = c[1]; Value mid6_96404 = c[2]; Value front7_96405 = c[3]; 
Value l_96406 = Value(array());
(void)({ Value t229852; t229852 = ({ const Value t229853 = G.ENDS2_4289; const Value t229854 = element(t229853, ({ const Value t229855[] = {land2_96402, i_96403}; call(G.kindOf2_1303, undefined, t229855, uint32_t(2)); })); if (t229854.none()) goto L229851; ({ const Value t229856[] = {l_96406, i_96403}; call(t229854, t229853, t229856, uint32_t(2)); }); }); L229851: t229852; });
return (truthy(lengthOf(l_96406, SITE(143565))) ? ({ const Value t229857 = l_96406; ({ const Value t229858[] = {Value(function(w16145, "", 1, {mid6_96404, i_96403, front7_96405}, 2))}; invoke(t229857, NM(16), SITE(143564), t229858, uint32_t(1)); }); }) : null);
}
// nose2 131682
Value f16204(double g_96735, double N8_96736, double y02_96737, double y12_96738, double w2_96739, Value c3_96740, double h4_96681, Value L5_96675, double near15_96683, double back6_96684, Value m3_96680, Value U2_96678, Value V5_96679) { 
double a2_96741 = (g_96735 * (h4_96681 - N8_96736)); double z_96742 = (g_96735 * h4_96681); double q2_96743 = (g_96735 * (h4_96681 - (N8_96736 * 0.42))); double y2_96744 = (y12_96738 - ((y12_96738 - y02_96737) * 0.34));
for (Walk t230345(listed({listed({Value(a2_96741), Value(q2_96743), Value(y12_96738), Value(y2_96744)}), listed({Value(q2_96743), Value(z_96742), Value(y2_96744), Value((y02_96737 + 0.5))})})); t230345.next();) { const Value t230346 = listOf(t230345.now()); Value u0_96745 = element(t230346, 0.0); Value u1_96746 = element(t230346, 1.0); Value a1_96747 = element(t230346, 2.0); Value b1_96748 = element(t230346, 3.0);
{
double lo_96749 = 1.0;
(void)({ const Value t230347 = L5_96675; ({ const Value t230348[] = {f16196(u0_96745, Value(lo_96749), Value((near15_96683 * w2_96739)), m3_96680, U2_96678, V5_96679), f16196(u1_96746, Value(lo_96749), Value((near15_96683 * w2_96739)), m3_96680, U2_96678, V5_96679), f16196(u1_96746, b1_96748, Value(((near15_96683 * w2_96739) * 0.96)), m3_96680, U2_96678, V5_96679), f16196(u0_96745, a1_96747, Value((near15_96683 * w2_96739)), m3_96680, U2_96678, V5_96679), c3_96740, Value(3.0)}; invoke(t230347, NM(1749), SITE(143896), t230348, uint32_t(6)); }); });
(void)({ const Value t230349 = L5_96675; ({ const Value t230350[] = {f16196(u0_96745, a1_96747, Value((-w2_96739)), m3_96680, U2_96678, V5_96679), f16196(u0_96745, a1_96747, Value(w2_96739), m3_96680, U2_96678, V5_96679), f16196(u1_96746, b1_96748, Value((w2_96739 * 0.96)), m3_96680, U2_96678, V5_96679), f16196(u1_96746, b1_96748, Value(((-w2_96739) * 0.96)), m3_96680, U2_96678, V5_96679), f16197(c3_96740, 1.04), Value(3.0)}; invoke(t230349, NM(1749), SITE(143897), t230350, uint32_t(6)); }); });
}
}
if ((back6_96684 == g_96735)) {
(void)({ const Value t230351 = L5_96675; ({ const Value t230352[] = {f16196(Value(z_96742), Value(1.0), Value((-w2_96739)), m3_96680, U2_96678, V5_96679), f16196(Value(z_96742), Value(1.0), Value(w2_96739), m3_96680, U2_96678, V5_96679), f16196(Value(z_96742), Value((y02_96737 + 0.5)), Value((w2_96739 * 0.96)), m3_96680, U2_96678, V5_96679), f16196(Value(z_96742), Value((y02_96737 + 0.5)), Value(((-w2_96739) * 0.96)), m3_96680, U2_96678, V5_96679), f16197(c3_96740, 0.82), Value(3.0)}; invoke(t230351, NM(1749), SITE(143898), t230352, uint32_t(6)); }); });
}
return undefined;
}
// function 134088
Value w16360(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1];  Value q2_97798 = c[0]; 
return ({ const Value t232784 = K2_97754; ({ const Value t232785[] = {q2_97798, Value(3.2), element(SHEET4_97762, 2.0)}; invoke(t232784, NM(1671), SITE(145083), t232785, uint32_t(3)); }); });
}
// function 135900
Value w16471(const Call& c) { (void)c;   const Value a2_98274 = c.fn->held_()[0]; const Value b_98275 = c.fn->held_()[1];  Value h4_98285 = c[0]; 
return Value((({ Value t233848 = get(h4_98285, NM(129), SITE(145792)); less(t233848, Value((num(a2_98274) - 60.0)), 1); }) && ({ Value t233849 = get(h4_98285, NM(60), SITE(145793)); less(t233849, add(b_98275, Value(60.0)), 0); })));
}
// field 136070
Value w16509(const Call& c) { (void)c; Value self = c.self;    Value P15_98461 = c[0]; Value top3_98462 = c[1]; Value put7_98463 = c[2]; 
return Value(function(w16510, "RING", 3, {}, 2));
}
// function 136531
Value w16625(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99114 = c[0]; 
return Value((num(({ const Value t235053[] = {f3_99114}; call(o_99104, undefined, t235053, uint32_t(1)); })) - e_99108));
}
// tram 136582
Value w16655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99205 = c[0]; Value h4_99206 = c[1]; Value Q6_99207 = c[2]; Value l_99208 = c[3]; const Value t235140 = c[4]; needObject(t235140); Value z_99209 = get(t235140, NM(493), SITE(146540)); 
if (less(get(Q6_99207, NM(271), SITE(146541)), Value(0.0), 1)) {
return undefined;
}
const Value t235141 = k_99205; needObject(t235141); Value band7_99210 = get(t235141, NM(417), SITE(146542)); Value fine2_99211 = get(t235141, NM(285), SITE(146543)); Value m3_99212 = ({ const Value t235142 = l_99208; ({ const Value t235143[] = {Value(function(w16656, "", 1, {h4_99206}, 2))}; invoke(t235142, NM(70), SITE(146544), t235143, uint32_t(1)); }); });
if (less(lengthOf(m3_99212, SITE(146545)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235144(listed({Value((-G.TRACK2_4491)), Value(G.TRACK2_4491)})); t235144.next();) { Value e_99214 = t235144.now();
{
Value o_99215 = Value(function(w16657, "o", 1, {Q6_99207, z_99209, e_99214, self}, 2));
if (!truthy(fine2_99211)) {
{
(void)({ const Value t235145[] = {m3_99212, Value(function(w16658, "", 1, {o_99215}, 2)), Value(0.14), Value(function(w16659, "", 1, {o_99215}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3433), SITE(146546))}; call(band7_99210, undefined, t235145, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235146[] = {m3_99212, Value(function(w16660, "", 1, {o_99215}, 2)), Value(0.13), Value(function(w16661, "", 1, {o_99215}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3433), SITE(146547))}; call(band7_99210, undefined, t235146, uint32_t(7)); });
for (Walk t235147(listed({Value((-0.72)), Value(0.72)})); t235147.next();) { Value x_99221 = t235147.now();
(void)({ const Value t235148[] = {m3_99212, Value(function(w16662, "", 1, {o_99215, x_99221}, 2)), Value(0.15), Value(function(w16663, "", 1, {o_99215, x_99221}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3433), SITE(146548))}; call(band7_99210, undefined, t235148, uint32_t(7)); });
}
}
}
return undefined;
}
// function 136592
Value w16661(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99220 = c[0]; 
return add(({ const Value t235154[] = {f3_99220}; call(o_99215, undefined, t235154, uint32_t(1)); }), Value(1.15));
}
// span5 137080
Value w16741(const Call& c) { Globals& G = *now_; (void)c;     Value p_99669 = c[0]; Value y_99670 = c[1]; 
double a2_99671 = 1000000000.0; double b_99672 = (-1000000000.0);
{ double i_99673 = 0.0; double j_99674 = (num(lengthOf(p_99669, SITE(147185))) - 1.0);
for (; ({ double t235805 = i_99673; less(Value(t235805), lengthOf(p_99669, SITE(147186)), 0); }); (void)(j_99674 = ({ const double t235803 = i_99673; i_99673 = (t235803 + 1.0); t235803; }))) {
{
const Value t235806 = listOf(element(p_99669, j_99674)); Value x02_99675 = element(t235806, 0.0); Value y02_99676 = element(t235806, 1.0); const Value t235807 = listOf(element(p_99669, i_99673)); Value x12_99677 = element(t235807, 0.0); Value y12_99678 = element(t235807, 1.0);
if (equal(y02_99676, y12_99678)) {
{
if (less(({ const Value t235808[] = {Value((num(y02_99676) - num(y_99670)))}; call(G.abs10_4496, undefined, t235808, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_99671 = Jmin(Jmin(a2_99671, num(x02_99675)), num(x12_99677)));
(void)(b_99672 = Jmax(Jmax(b_99672, num(x02_99675)), num(x12_99677)));
}
}
continue;
}
}
double t_99679 = ({ double t235809 = (num(y_99670) - num(y02_99676)); (t235809 / (num(y12_99678) - num(y02_99676))); });
if (((t_99679 < 0.0) || (t_99679 > 1.0))) {
continue;
}
Value x_99680 = add(x02_99675, Value(((num(x12_99677) - num(x02_99675)) * t_99679)));
(void)(a2_99671 = Jmin(a2_99671, num(x_99680)));
(void)(b_99672 = Jmax(b_99672, num(x_99680)));
}
} }
return (({ double t235810 = a2_99671; (t235810 > b_99672); }) ? null : listed({Value(a2_99671), Value(b_99672)}));
}
// right_ 140974
Value w16922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100222 = c[0]; Value z_100223 = c[1]; 
Value H7_100224 = ({ const Value t237132 = get(self, NM(4), SITE(148171)); ({ const Value t237133[] = {X_100222}; invoke(t237132, NM(42), SITE(148172), t237133, uint32_t(1)); }); }); Value h4_100225 = ({ const Value t237134 = self; ({ const Value t237135[] = {X_100222, z_100223, Value(1.0), (less(z_100223, Value(53.0), 3) ? ({ const Value t237136 = self; ({ const Value t237137[] = {X_100222, z_100223}; invoke(t237136, NM(3464), SITE(148173), t237137, uint32_t(2)); }); }) : (less(z_100223, Value(45.0), 2) ? Value((num(H7_100224) - 0.06)) : ({ const Value t237138[] = {H7_100224, ({ const Value t237139 = self; ({ const Value t237140[] = {X_100222, Value(53.0)}; invoke(t237139, NM(3464), SITE(148174), t237140, uint32_t(2)); }); }), Value(((num(z_100223) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237138, uint32_t(3)); })))}; invoke(t237134, NM(176), SITE(148175), t237135, uint32_t(4)); }); });
return (less(z_100223, Value(340.0), 0) ? ({ Value t237141 = get(self, NM(4), SITE(148176)); f4364(t237141, X_100222, Value((num(z_100223) - 35.6)), h4_100225, Value(1.0)); }) : h4_100225);
}
// hill 141096
Value w16937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100322 = c[0]; Value side8_100323 = c[1]; Value o_100324 = c[2]; Value z_100325 = c[3]; 
double d_100326 = (num(o_100324) - num((less(side8_100323, Value(0.0), 0) ? get(p_100322, NM(1784), SITE(148286)) : get(p_100322, NM(1785), SITE(148287))))); Value h4_100327 = ({ Value t237315 = get(p_100322, NM(103), SITE(148288)); f4521(self, t237315, o_100324, ({ const Value t237309 = self; ({ const Value t237310[] = {p_100322, side8_100323, ({ const Value t237311 = self; ({ const Value t237312[] = {p_100322, side8_100323, o_100324, ({ const Value t237313 = self; ({ const Value t237314[] = {p_100322, side8_100323, o_100324, z_100325}; invoke(t237313, NM(3472), SITE(148289), t237314, uint32_t(4)); }); })}; invoke(t237311, NM(3094), SITE(148290), t237312, uint32_t(4)); }); }), Value(d_100326)}; invoke(t237309, NM(729), SITE(148291), t237310, uint32_t(4)); }); }), side8_100323); });
if ((less(side8_100323, Value(0.0), 1) || !((d_100326 > 1.8) && (d_100326 < 70.0)))) {
return h4_100327;
}
Value t_100328 = ({ const Value t237316 = self; ({ const Value t237317[] = {get(p_100322, NM(103), SITE(148292)), Value(Jmax(0.0, (d_100326 - 3.4)))}; invoke(t237316, NM(621), SITE(148293), t237317, uint32_t(2)); }); });
return (less(t_100328, Value(0.2), 1) ? Value(Jmax(num(h4_100327), ({ Value t237323 = ({ const Value t237318[] = {add(({ const Value t237319 = get(self, NM(4), SITE(148294)); ({ const Value t237320[] = {get(p_100322, NM(103), SITE(148295))}; invoke(t237319, NM(42), SITE(148296), t237320, uint32_t(1)); }); }), t_100328), h4_100327, ({ const Value t237321[] = {Value(d_100326), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t237321, uint32_t(3)); })}; call(G.mix3_265, undefined, t237318, uint32_t(3)); }); (num(t237323) - (num(t_100328) * (1.0 - num(({ const Value t237322[] = {Value(d_100326), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t237322, uint32_t(3)); }))))); }))) : h4_100327);
}
// function 141465
Value w16981(const Call& c) { (void)c;   const double k_100674 = num(c.fn->held_()[0]);  Value v_100683 = c[0]; 
return Value((num(v_100683) * k_100674));
}
// function 141719
Value w17027(const Call& c) { Globals& G = *now_; (void)c;   const Value w_100715 = c.fn->held_()[0]; Box* j_100893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_100781 = c.fn->held_()[2];  Value v_100926 = c[0]; 
return Value((num(v_100926) * (0.93 + (0.13 * num(({ const Value t238666[] = {get(w_100715, NM(492), SITE(149453)), Value(84.0), j_100893->v, add(side8_100781, Value(1.0))}; call(G.hash_268, undefined, t238666, uint32_t(4)); }))))));
}
// grove 141930
Value w17075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101074 = c[0]; 
Value q2_101075 = ({ const Value t238851 = self; ({ const Value t238852[] = {k_101074}; invoke(t238851, NM(1558), SITE(149652), t238852, uint32_t(1)); }); });
(void)({ const Value t238853 = self; ({ const Value t238854[] = {q2_101075, Value((num(k_101074) * G.WOOD7_4683))}; invoke(t238853, NM(3496), SITE(149653), t238854, uint32_t(2)); }); });
(void)({ const Value t238855 = self; ({ const Value t238856[] = {q2_101075, Value(((num(k_101074) * G.WOOD7_4683) + 100.0))}; invoke(t238855, NM(3496), SITE(149654), t238856, uint32_t(2)); }); });
return ({ const Value t238857 = self; ({ const Value t238858[] = {q2_101075}; invoke(t238857, NM(3497), SITE(149655), t238858, uint32_t(1)); }); });
}
// growing 141955
Value w17077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101079 = c[0]; 
if ((!truthy(({ const Value t238868 = self; ({ const Value t238869[] = {Value((2.0 * num(k_101079)))}; invoke(t238868, NM(1792), SITE(149672), t238869, uint32_t(1)); }); })) && !truthy(({ const Value t238870 = self; ({ const Value t238871[] = {Value(((2.0 * num(k_101079)) + 1.0))}; invoke(t238870, NM(1792), SITE(149673), t238871, uint32_t(1)); }); })))) {
return ({ const Value t238872 = self; ({ const Value t238873[] = {k_101079}; invoke(t238872, NM(3499), SITE(149674), t238873, uint32_t(1)); }); });
}
Value g_101080 = get(self, NM(3500), SITE(149675));
if ((!truthy(g_101080) || !equal(get(g_101080, NM(152), SITE(149676)), k_101079))) {
{
Value out10_101081 = ({ const Value t238874 = self; ({ const Value t238875[] = {k_101079}; invoke(t238874, NM(1558), SITE(149677), t238875, uint32_t(1)); }); });
(void)({ const Value t238876 = self; ({ const Value t238877[] = {out10_101081, Value((num(k_101079) * G.WOOD7_4683))}; invoke(t238876, NM(3496), SITE(149678), t238877, uint32_t(2)); }); });
(void)({ const Value t238878 = made(SHAPE(2323), {k_101079, out10_101081}); set(self, NM(3500), t238878, SITE(149679)); t238878; });
return null;
}
}
(void)({ const Value t238879 = null; set(self, NM(3500), t238879, SITE(149680)); t238879; });
(void)({ const Value t238880 = self; ({ const Value t238881[] = {get(g_101080, NM(143), SITE(149681)), Value(((num(k_101079) * G.WOOD7_4683) + 100.0))}; invoke(t238880, NM(3496), SITE(149682), t238881, uint32_t(2)); }); });
return ({ const Value t238882 = self; ({ const Value t238883[] = {get(g_101080, NM(143), SITE(149683))}; invoke(t238882, NM(3497), SITE(149684), t238883, uint32_t(1)); }); });
}
// up 142152
Value w17119(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101299 = c.fn->held_()[0];  Value X_101305 = c[0]; 
return ({ const Value t239387[] = {Value((16.0 - std::fabs((num(X_101305) - num(s2_101299))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t239387, uint32_t(3)); });
}
// function 142156
Value w17120(const Call& c) { (void)c;     Value i_101317 = c[0]; 
return Value(equal(get(i_101317, NM(83), SITE(150047)), TX(495)));
}
// sg 142399
Value w17161(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_101616 = c.fn->held_()[0]; const Value b_101617 = c.fn->held_()[1]; const Value i_101630 = c.fn->held_()[2]; const Value out10_101607 = c.fn->held_()[3];  Value X_101632 = c[0]; 
if (((less(X_101632, a2_101616, 3) && less(X_101632, b_101617, 0)) && !truthy(({ const Value t239968 = get(self, NM(606), SITE(150565)); !truthy(t239968) ? t239968 : ({ const Value t239966 = get(self, NM(606), SITE(150566)); ({ const Value t239967[] = {X_101632}; invoke(t239966, NM(3503), SITE(150567), t239967, uint32_t(1)); }); }); })))) {
(void)f17157(made(SHAPE(698), {TX(1679), i_101630, X_101632, Value(1.0)}), out10_101607);
}
return undefined;
}
// function 142425
Value w17163(const Call& c) { (void)c;   const Value g_101644 = c.fn->held_()[0];  Value q2_101646 = c[0]; 
return Value((({ Value t239969 = get(g_101644, NM(103), SITE(150570)); less(t239969, add(get(q2_101646, NM(103), SITE(150571)), Value(60.0)), 1); }) && ({ Value t239970 = get(g_101644, NM(103), SITE(150572)); less(t239970, Value((num(get(q2_101646, NM(101), SITE(150573))) - 60.0)), 0); })));
}
// function 142449
Value w17165(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101656 = c.fn->held_()[0]; const Value ch2_101618 = c.fn->held_()[1];  Value e_101657 = c[0]; 
return Value(({ double t239974 = std::fabs(({ Value t239973 = get(e_101657, NM(103), SITE(150577)); (num(t239973) - f17164(q2_101656, ch2_101618)); })); less(Value(t239974), add(get(G.STOP_1480, NM(123), SITE(150578)), Value(20.0)), 0); }));
}
// function 142599
Value w17187(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];   
return Value(({ Value t240475 = get(i_101712, NM(271), SITE(151254)); (num(t240475) * (num(get(i_101712, NM(493), SITE(151255))) - 30.0)); }));
}
// map 143546
Value f17275(Value e_102420, Value yaw_102399) { Globals& G = *now_; 
return listed({({ const Value t241883[] = {Value((num(yaw_102399) - num(get(e_102420, NM(60), SITE(152769)))))}; call(G.wrap_4723, undefined, t241883, uint32_t(1)); }), Value(0.0), Value(({ Value t241884 = get(e_102420, NM(586), SITE(152770)); (num(t241884) / num(get(e_102420, NM(997), SITE(152771)))); })), Value(({ Value t241885 = get(e_102420, NM(586), SITE(152772)); (num(t241885) / num(get(e_102420, NM(542), SITE(152773)))); }))});
}
// box 143736
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102556 = c[0]; 
Value q2_102557 = ({ const Value t242126 = G.boxes2_4736; ({ const Value t242127[] = {d_102556}; invoke(t242126, NM(75), SITE(152962), t242127, uint32_t(1)); }); });
if (({ Value t242128 = q2_102557; !equal(t242128, ({ 0.0; undefined; })); })) {
return q2_102557;
}
double W9_102558 = 170.0; double H7_102559 = 220.0; Value k_102560 = ({ const Value t242134 = ({ Value t242129 = G.probe2_4735; if (!truthy(t242129)) { t242129 = ({ const Value t242130 = Value(function(w17313, "", 1, {Value(W9_102558), Value(H7_102559)}, 2)); ({ const Value t242131[] = {({ const Value t242132 = global(NM(5), SITE(152963)); ({ const Value t242133[] = {TX(19)}; invoke(t242132, NM(41), SITE(152964), t242133, uint32_t(1)); }); })}; call(t242130, undefined, t242131, uint32_t(1)); }); }); G.probe2_4735 = t242129; } t242129; }); set(self, NM(968), t242134, SITE(152965)); t242134; });
(void)({ const Value t242135 = k_102560; ({ const Value t242136[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242135, NM(118), SITE(152966), t242136, uint32_t(6)); }); });
(void)({ const Value t242137 = k_102560; ({ const Value t242138[] = {Value(0.0), Value(0.0), Value(W9_102558), Value(H7_102559)}; invoke(t242137, NM(1927), SITE(152967), t242138, uint32_t(4)); }); });
(void)({ const Value t242139 = k_102560; ({ const Value t242140[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102558 / 2.0)), Value(0.0)}; invoke(t242139, NM(118), SITE(152968), t242140, uint32_t(6)); }); });
(void)({ const Value t242141 = TX(200); set(k_102560, NM(27), t242141, SITE(152969)); t242141; });
(void)({ const Value t242142 = k_102560; ({ const Value t242143[] = {element(({ const Value t242144[] = {d_102556}; call(G.path3_4737, undefined, t242144, uint32_t(1)); }), 0.0)}; invoke(t242142, NM(204), SITE(152970), t242143, uint32_t(1)); }); });
Value e_102561 = get(({ const Value t242145 = k_102560; ({ const Value t242146[] = {Value(0.0), Value(0.0), Value(W9_102558), Value(H7_102559)}; invoke(t242145, NM(242), SITE(152971), t242146, uint32_t(4)); }); }), NM(235), SITE(152972));
double x02_102562 = W9_102558; double x12_102563 = (-1.0); double y02_102564 = H7_102559; double y12_102565 = (-1.0);
{ double y_102567 = 0.0;
for (; (y_102567 < H7_102559); (y_102567 = (y_102567 + 1.0))) {
{ double x_102568 = 0.0;
for (; (x_102568 < W9_102558); (x_102568 = (x_102568 + 1.0))) {
if (less(element(e_102561, ((({ double t242149 = (y_102567 * W9_102558); (t242149 + x_102568); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242150 = x_102568; (t242150 < x02_102562); })) {
(void)(x02_102562 = x_102568);
}
if (({ double t242151 = x_102568; (t242151 > x12_102563); })) {
(void)(x12_102563 = x_102568);
}
if (({ double t242152 = y_102567; (t242152 < y02_102564); })) {
(void)(y02_102564 = y_102567);
}
if (({ double t242153 = y_102567; (t242153 > y12_102565); })) {
(void)(y12_102565 = y_102567);
}
}
}
} }
} }
(void)(q2_102557 = ((x12_102563 < 0.0) ? null : listed({Value(((x02_102562 - (W9_102558 / 2.0)) * 2.0)), Value((y02_102564 * 2.0)), Value((((x12_102563 + 1.0) - (W9_102558 / 2.0)) * 2.0)), Value(((y12_102565 + 1.0) * 2.0))})));
(void)({ const Value t242154 = G.boxes2_4736; ({ const Value t242155[] = {d_102556, q2_102557}; invoke(t242154, NM(76), SITE(152973), t242155, uint32_t(2)); }); });
return q2_102557;
}
// q2 145245
Value f17391(double x_102881, Value e_102882, double k_102883, Value N8_102850) { 
return listed({Value(x_102881), ({ Value t242587 = element(e_102882, 1.0); add(t242587, Value(((num(element(N8_102850, 1.0)) * k_102883) * (-1.0)))); }), Value(({ Value t242588 = element(e_102882, 0.0); (num(t242588) - (num(element(N8_102850, 2.0)) * k_102883)); }))});
}
// paintSky 145559
Value w17425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102979 = c[0]; 
(void)({ const Value t242897 = self; ({ const Value t242898[] = {TX(1718), get(q2_102979, NM(126), SITE(153572)), ({ const Value t242899 = get(self, NM(602), SITE(153573)); ({ const Value t242900[] = {q2_102979}; invoke(t242899, NM(193), SITE(153574), t242900, uint32_t(1)); }); })}; invoke(t242897, NM(1173), SITE(153575), t242898, uint32_t(3)); }); });
(void)({ const Value t242901 = get(self, NM(522), SITE(153576)); invoke(t242901, NM(172), SITE(153577), nullptr, uint32_t(0)); });
return undefined;
}
// function 145647
Value w17436(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102994 = restArgs(c, 0); 
return ({ const Value t242989 = get(self, NM(806), SITE(153676)); ({ const Value t242990[] = {q2_102994}; invoke(t242989, NM(2), SITE(153677), t242990, uint32_t(1)); }); });
}
// mixc14 146130
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103198 = c[0]; Value b_103199 = c[1]; Value t_103200 = c[2]; 
return listed({({ const Value t243594[] = {element(a2_103198, 0.0), element(b_103199, 0.0), t_103200}; call(G.mix3_265, undefined, t243594, uint32_t(3)); }), ({ const Value t243595[] = {element(a2_103198, 1.0), element(b_103199, 1.0), t_103200}; call(G.mix3_265, undefined, t243595, uint32_t(3)); }), ({ const Value t243596[] = {element(a2_103198, 2.0), element(b_103199, 2.0), t_103200}; call(G.mix3_265, undefined, t243596, uint32_t(3)); })});
}
// throws 146642
Value w17544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103587 = c[0]; 
if ((!truthy(get(self, NM(3583), SITE(154787))) || !truthy(get(self, NM(174), SITE(154788))))) {
return undefined;
}
const Value t244395 = self; needObject(t244395); Value gl_103588 = get(t244395, NM(522), SITE(154789));
(void)({ const Value t244396 = gl_103588; ({ const Value t244397[] = {TX(759), ({ const Value t244398 = get(self, NM(3584), SITE(154790)); ({ const Value t244399[] = {Value(function(w17545, "", 2, {eye5_103587}, 2))}; invoke(t244398, NM(16), SITE(154791), t244399, uint32_t(1)); }); })}; invoke(t244396, NM(76), SITE(154792), t244397, uint32_t(2)); }); });
(void)({ const Value t244400 = gl_103588; ({ const Value t244401[] = {get(self, NM(174), SITE(154793))}; invoke(t244400, NM(1128), SITE(154794), t244401, uint32_t(1)); }); });
(void)({ const Value t244402 = gl_103588; ({ const Value t244403[] = {TX(198), get(self, NM(103), SITE(154795)), get(self, NM(3583), SITE(154796))}; invoke(t244402, NM(1015), SITE(154797), t244403, uint32_t(3)); }); });
return undefined;
}
// all 147217
Value w17566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103791 = c[0]; Value s2_103792 = c[1]; Value box11_103793 = c[2]; Value from4_103794 = c[3]; Value to2_103795 = c[4]; Value wide4_103796 = c[5]; Value thin4_103797 = c[6]; 
const Value t244916 = self; needObject(t244916); Value gl_103798 = get(t244916, NM(522), SITE(155303)); Value S44_103799 = get(t244916, NM(846), SITE(155304)); Value sc_103800 = get(A3_103791, NM(173), SITE(155305)); Value e_103801 = get(A3_103791, NM(287), SITE(155306)); Value use_103803 = Value(function(w17568, "use", 2, {gl_103798, box11_103793, S44_103799, self}, 2)); Value near15_103804 = ({ const Value t244919 = ({ Arr* t244917 = array(1); spread(t244917, ({ const Value t244918 = get(sc_103800, NM(450), SITE(155307)); invoke(t244918, NM(1411), SITE(155308), nullptr, uint32_t(0)); })); Value{t244917}; }); ({ const Value t244920[] = {Value(function(w17569, "", 1, {from4_103794, to2_103795}, 2))}; invoke(t244919, NM(70), SITE(155309), t244920, uint32_t(1)); }); });
(void)({ const Value t244921[] = {TX(13972), made(SHAPE(513), {Value(0.0)})}; call(use_103803, undefined, t244921, uint32_t(2)); });
for (Walk t244922(near15_103804); t244922.next();) { Value q2_103811 = t244922.now();
{
(void)({ const Value t244923 = gl_103798; ({ const Value t244924[] = {TX(759), f17567(q2_103811, e_103801)}; invoke(t244923, NM(76), SITE(155310), t244924, uint32_t(2)); }); });
(void)({ const Value t244925 = gl_103798; ({ const Value t244926[] = {get(q2_103811, NM(104), SITE(155311)), ({ const Value t244927 = get(q2_103811, NM(424), SITE(155312)); truthy(t244927) ? t244927 : Value(0.0); })}; invoke(t244925, NM(451), SITE(155313), t244926, uint32_t(2)); }); });
for (Walk t244928(get(q2_103811, NM(663), SITE(155314))); t244928.next();) { Value i_103812 = t244928.now();
if (truthy(({ Value t244930; t244930 = ({ const Value t244931 = i_103812; if (t244931.none()) goto L244929; get(t244931, NM(568), SITE(155315)); }); L244929: t244930; }))) {
(void)({ const Value t244932 = gl_103798; ({ const Value t244933[] = {get(i_103812, NM(568), SITE(155316))}; invoke(t244932, NM(451), SITE(155317), t244933, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_103791, NM(3604), SITE(155318)), NM(287), SITE(155319)))) {
{
(void)({ const Value t244934 = gl_103798; ({ const Value t244935[] = {TX(759), ({ const Value t244936 = get(get(A3_103791, NM(3604), SITE(155320)), NM(287), SITE(155321)); ({ const Value t244937[] = {Value(function(w17570, "", 2, {e_103801}, 2))}; invoke(t244936, NM(16), SITE(155322), t244937, uint32_t(1)); }); })}; invoke(t244934, NM(76), SITE(155323), t244935, uint32_t(2)); }); });
(void)({ const Value t244938 = gl_103798; ({ const Value t244939[] = {TX(1968), get(get(get(A3_103791, NM(3604), SITE(155324)), NM(207), SITE(155325)), NM(116), SITE(155326)), Value((num(get(get(get(A3_103791, NM(3604), SITE(155327)), NM(207), SITE(155328)), NM(126), SITE(155329))) * 7.0))}; invoke(t244938, NM(1015), SITE(155330), t244939, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_103791, NM(4), SITE(155331)), NM(482), SITE(155332)))) {
(void)f4865(A3_103791);
}
(void)({ const Value t244940[] = {TX(13973), made(SHAPE(2398), {Value(0.0)})}; call(use_103803, undefined, t244940, uint32_t(2)); });
for (Walk t244941(near15_103804); t244941.next();) { Value q2_103815 = t244941.now();
{
(void)({ const Value t244942 = gl_103798; ({ const Value t244943[] = {TX(759), f17567(q2_103815, e_103801)}; invoke(t244942, NM(76), SITE(155333), t244943, uint32_t(2)); }); });
for (Walk t244944(get(q2_103815, NM(663), SITE(155334))); t244944.next();) { Value i_103816 = t244944.now();
if (truthy(({ Value t244946; t244946 = ({ const Value t244947 = i_103816; if (t244947.none()) goto L244945; get(t244947, NM(713), SITE(155335)); }); L244945: t244946; }))) {
(void)({ const Value t244948 = gl_103798; ({ const Value t244949[] = {get(i_103816, NM(713), SITE(155336))}; invoke(t244948, NM(451), SITE(155337), t244949, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t244950 = gl_103798; ({ const Value t244951[] = {TX(3062), Value(1.0)}; invoke(t244950, NM(76), SITE(155338), t244951, uint32_t(2)); }); });
for (Walk t244952(near15_103804); t244952.next();) { Value q2_103817 = t244952.now();
if (truthy(({ const Value t244961 = get(q2_103817, NM(695), SITE(155339)); !truthy(t244961) ? t244961 : ({ const Value t244954 = q2_103817; Value t244953 = get(t244954, NM(1244), SITE(155340)); if (t244953.none()) { t244953 = ({ const Value t244959 = ({ const Value t244955 = get(A3_103791, NM(4), SITE(155342)); ({ const Value t244956[] = {get(q2_103817, NM(103), SITE(155343)), ({ Value t244958 = get(q2_103817, NM(103), SITE(155344)); add(t244958, ({ const Value t244957 = get(q2_103817, NM(85), SITE(155345)); truthy(t244957) ? t244957 : Value(100.0); })); }), TX(495)}; invoke(t244955, NM(100), SITE(155346), t244956, uint32_t(3)); }); }); ({ const Value t244960[] = {Value(function(w17571, "", 1, {}, 2))}; invoke(t244959, NM(73), SITE(155347), t244960, uint32_t(1)); }); }); set(t244954, NM(1244), t244953, SITE(155341)); } t244953; }); }))) {
{
Value o2_103819 = f17567(q2_103817, e_103801);
(void)({ const Value t244962 = gl_103798; ({ const Value t244963[] = {TX(759), listed({element(o2_103819, 0.0), Value(({ Value t244964 = element(o2_103819, 1.0); (num(t244964) - (truthy(get(gl_103798, NM(295), SITE(155348))) ? 1.2 : 0.35)); })), element(o2_103819, 2.0)})}; invoke(t244962, NM(76), SITE(155349), t244963, uint32_t(2)); }); });
(void)({ const Value t244965 = gl_103798; ({ const Value t244966[] = {get(q2_103817, NM(695), SITE(155350))}; invoke(t244965, NM(451), SITE(155351), t244966, uint32_t(1)); }); });
}
}
}
(void)({ const Value t244967[] = {TX(13974)}; call(use_103803, undefined, t244967, uint32_t(1)); });
for (Walk t244968(near15_103804); t244968.next();) { Value q2_103820 = t244968.now();
{
bool on14_103821 = false;
for (Walk t244969(get(q2_103820, NM(663), SITE(155352))); t244969.next();) { Value i_103822 = t244969.now();
if (truthy(({ const Value t244973 = ({ Value t244971; t244971 = ({ const Value t244972 = i_103822; if (t244972.none()) goto L244970; get(t244972, NM(2778), SITE(155353)); }); L244970: t244971; }); !truthy(t244973) ? t244973 : get(i_103822, NM(174), SITE(155354)); }))) {
{
if (!on14_103821) {
{
(void)({ const Value t244974 = gl_103798; ({ const Value t244975[] = {TX(759), f17567(q2_103820, e_103801)}; invoke(t244974, NM(76), SITE(155355), t244975, uint32_t(2)); }); });
(void)(on14_103821 = true);
}
}
(void)({ const Value t244976 = gl_103798; ({ const Value t244977[] = {get(i_103822, NM(174), SITE(155356))}; invoke(t244976, NM(1128), SITE(155357), t244977, uint32_t(1)); }); });
(void)({ const Value t244978 = gl_103798; ({ const Value t244979[] = {get(i_103822, NM(2778), SITE(155358))}; invoke(t244978, NM(451), SITE(155359), t244979, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_103796)) {
{
for (Walk t244980(near15_103804); t244980.next();) { Value q2_103823 = t244980.now();
if (truthy(({ const Value t244983 = ({ const Value t244981 = get(q2_103823, NM(1049), SITE(155360)); !truthy(t244981) ? t244981 : get(q2_103823, NM(3568), SITE(155361)); }); !truthy(t244983) ? t244983 : Value(({ Value t244982 = get(q2_103823, NM(103), SITE(155362)); less(t244982, add(s2_103792, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t244984 = gl_103798; ({ const Value t244985[] = {get(q2_103823, NM(3568), SITE(155363))}; invoke(t244984, NM(1128), SITE(155364), t244985, uint32_t(1)); }); });
(void)({ const Value t244986 = gl_103798; ({ const Value t244987[] = {TX(759), f17567(q2_103823, e_103801)}; invoke(t244986, NM(76), SITE(155365), t244987, uint32_t(2)); }); });
(void)({ const Value t244988 = gl_103798; ({ const Value t244989[] = {get(q2_103823, NM(1049), SITE(155366))}; invoke(t244988, NM(451), SITE(155367), t244989, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t244990[] = {TX(13975), made(SHAPE(1773), {thin4_103797})}; call(use_103803, undefined, t244990, uint32_t(2)); });
for (Walk t244991(near15_103804); t244991.next();) { Value q2_103824 = t244991.now();
{
(void)({ const Value t244992 = gl_103798; ({ const Value t244993[] = {TX(759), f17567(q2_103824, e_103801)}; invoke(t244992, NM(76), SITE(155368), t244993, uint32_t(2)); }); });
if (truthy(get(q2_103824, NM(1813), SITE(155369)))) {
(void)({ const Value t244994 = gl_103798; ({ const Value t244995[] = {get(q2_103824, NM(1813), SITE(155370))}; invoke(t244994, NM(451), SITE(155371), t244995, uint32_t(1)); }); });
}
for (Walk t244996(get(q2_103824, NM(663), SITE(155372))); t244996.next();) { Value i_103825 = t244996.now();
if (truthy(({ Value t244998; t244998 = ({ const Value t244999 = i_103825; if (t244999.none()) goto L244997; get(t244999, NM(234), SITE(155373)); }); L244997: t244998; }))) {
{
if (truthy(get(i_103825, NM(174), SITE(155374)))) {
(void)({ const Value t245000 = gl_103798; ({ const Value t245001[] = {get(i_103825, NM(174), SITE(155375))}; invoke(t245000, NM(1128), SITE(155376), t245001, uint32_t(1)); }); });
}
(void)({ const Value t245002 = gl_103798; ({ const Value t245003[] = {get(i_103825, NM(234), SITE(155377))}; invoke(t245002, NM(451), SITE(155378), t245003, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_103800, NM(2852), SITE(155379)))) {
{
(void)({ const Value t245004 = gl_103798; ({ const Value t245005[] = {({ const Value t245006 = get(sc_103800, NM(1434), SITE(155380)); ({ const Value t245007[] = {get(sc_103800, NM(2852), SITE(155381))}; invoke(t245006, NM(75), SITE(155382), t245007, uint32_t(1)); }); })}; invoke(t245004, NM(1128), SITE(155383), t245005, uint32_t(1)); }); });
for (Walk t245008(({ const Value t245009 = get(sc_103800, NM(53), SITE(155384)); invoke(t245009, NM(1411), SITE(155385), nullptr, uint32_t(0)); })); t245008.next();) { Value q2_103826 = t245008.now();
if (truthy(({ const Value t245011 = ({ const Value t245010 = get(q2_103826, NM(1813), SITE(155386)); !truthy(t245010) ? t245010 : Value(less(add(get(q2_103826, NM(103), SITE(155387)), Value(200.0)), from4_103794, 1)); }); !truthy(t245011) ? t245011 : Value(less(get(q2_103826, NM(103), SITE(155388)), to2_103795, 0)); }))) {
{
(void)({ const Value t245012 = gl_103798; ({ const Value t245013[] = {TX(759), f17567(q2_103826, e_103801)}; invoke(t245012, NM(76), SITE(155389), t245013, uint32_t(2)); }); });
(void)({ const Value t245014 = gl_103798; ({ const Value t245015[] = {get(q2_103826, NM(1813), SITE(155390))}; invoke(t245014, NM(451), SITE(155391), t245015, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245016 = get(A3_103791, NM(1570), SITE(155392)); ({ const Value t245017[] = {e_103801, Value((truthy(wide4_103796) ? 200.0 : 70.0))}; invoke(t245016, NM(3514), SITE(155393), t245017, uint32_t(2)); }); });
(void)({ const Value t245018 = get(A3_103791, NM(505), SITE(155394)); ({ const Value t245019[] = {e_103801}; invoke(t245018, NM(3514), SITE(155395), t245019, uint32_t(1)); }); });
Value o_103805 = get(A3_103791, NM(1186), SITE(155396)); Value l_103806 = (truthy(get(o_103805, NM(1062), SITE(155400))) ? ({ Arr* t245020 = array(2); spread(t245020, get(o_103805, NM(117), SITE(155397))); t245020->push(get(o_103805, NM(1062), SITE(155398))); Value{t245020}; }) : get(o_103805, NM(117), SITE(155399)));
if (truthy(lengthOf(l_103806, SITE(155401)))) {
{
(void)({ const Value t245021[] = {TX(13976)}; call(use_103803, undefined, t245021, uint32_t(1)); });
for (Walk t245022(l_103806); t245022.next();) { Value q2_103827 = t245022.now();
{
if ((({ Value t245023 = get(q2_103827, NM(550), SITE(155402)); less(t245023, Value((num(from4_103794) - num(s2_103792))), 0); }) || ({ Value t245024 = get(q2_103827, NM(550), SITE(155403)); less(t245024, Value((num(to2_103795) - num(s2_103792))), 1); }))) {
continue;
}
Value turn8_103828 = ({ const Value t245025[] = {get(q2_103827, NM(60), SITE(155404)), get(q2_103827, NM(380), SITE(155405)), get(q2_103827, NM(374), SITE(155406))}; call(G.turnOf3_4755, undefined, t245025, uint32_t(3)); });
if (truthy(get(A3_103791, NM(12), SITE(155407)))) {
{ double i_103829 = 0.0;
for (; (i_103829 < 3.0); (i_103829 = (i_103829 + 1.0))) {
(void)({ const Value t245027 = turn8_103828; const Value t245028 = Value(i_103829); const Value t245029 = element(t245027, t245028); const double t245030 = (num(t245029) * (-1.0)); put(t245027, t245028, Value(t245030)); t245030; });
} }
}
(void)({ const Value t245031 = gl_103798; ({ const Value t245032[] = {get(get(q2_103827, NM(124), SITE(155408)), NM(1434), SITE(155409))}; invoke(t245031, NM(1128), SITE(155410), t245032, uint32_t(1)); }); });
(void)({ const Value t245033 = gl_103798; ({ const Value t245034[] = {TX(143), turn8_103828}; invoke(t245033, NM(76), SITE(155411), t245034, uint32_t(2)); }); });
(void)({ const Value t245035 = gl_103798; ({ const Value t245036[] = {TX(13977), ({ const Value t245040 = ({ Value t245038; t245038 = ({ const Value t245039 = get(q2_103827, NM(3382), SITE(155412)); if (t245039.none()) goto L245037; get(t245039, NM(60), SITE(155413)); }); L245037: t245038; }); truthy(t245040) ? t245040 : G.NONE7_4848; })}; invoke(t245035, NM(76), SITE(155414), t245036, uint32_t(2)); }); });
(void)({ const Value t245041 = gl_103798; ({ const Value t245042[] = {TX(13978), ({ const Value t245046 = ({ Value t245044; t245044 = ({ const Value t245045 = get(q2_103827, NM(3382), SITE(155415)); if (t245045.none()) goto L245043; get(t245045, NM(129), SITE(155416)); }); L245043: t245044; }); truthy(t245046) ? t245046 : G.NONE7_4848; })}; invoke(t245041, NM(76), SITE(155417), t245042, uint32_t(2)); }); });
(void)({ const Value t245047 = gl_103798; ({ const Value t245048[] = {TX(759), f17567(q2_103827, e_103801)}; invoke(t245047, NM(76), SITE(155418), t245048, uint32_t(2)); }); });
(void)({ const Value t245049 = gl_103798; ({ const Value t245050[] = {get(get(q2_103827, NM(124), SITE(155419)), NM(1889), SITE(155420))}; invoke(t245049, NM(451), SITE(155421), t245050, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// clear 147312
Value w17574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245070 = get(self, NM(789), SITE(155440)); ({ const Value t245071[] = {Value(0.0)}; invoke(t245070, NM(204), SITE(155441), t245071, uint32_t(1)); }); });
(void)({ Value t245074 = get(self, NM(220), SITE(155443)); ({ const double t245073 = ({ const double t245072 = (-1.0); put(get(self, NM(220), SITE(155442)), Value(1.0), Value(t245072)); t245072; }); put(t245074, Value(0.0), Value(t245073)); t245073; }); });
(void)({ Value t245077 = get(self, NM(550), SITE(155445)); ({ const double t245076 = ({ const double t245075 = 0.0; put(get(self, NM(550), SITE(155444)), Value(1.0), Value(t245075)); t245075; }); put(t245077, Value(0.0), Value(t245076)); t245076; }); });
(void)({ const double t245078 = (-1000000000.0); set(self, NM(1286), Value(t245078), SITE(155446)); t245078; });
(void)({ const double t245079 = 0.0; set(self, NM(1972), Value(t245079), SITE(155447)); t245079; });
return undefined;
}
// constructor 147691
Value w17593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245246 = Value(array()); set(self, NM(117), t245246, SITE(155554)); t245246; });
(void)({ const Value t245247 = null; set(self, NM(1062), t245247, SITE(155555)); t245247; });
(void)({ const double t245248 = 0.0; set(self, NM(374), Value(t245248), SITE(155556)); t245248; });
(void)({ const double t245249 = 0.0; set(self, NM(849), Value(t245249), SITE(155557)); t245249; });
(void)({ const Value t245250 = null; set(self, NM(296), t245250, SITE(155558)); t245250; });
(void)({ const double t245251 = 0.0; set(self, NM(171), Value(t245251), SITE(155559)); t245251; });
(void)({ const double t245252 = 0.0; set(self, NM(791), Value(t245252), SITE(155560)); t245252; });
(void)({ const double t245253 = 0.0; set(self, NM(271), Value(t245253), SITE(155561)); t245253; });
(void)({ const double t245256 = ({ const double t245255 = ({ const double t245254 = 0.0; set(self, NM(619), Value(t245254), SITE(155562)); t245254; }); set(self, NM(1058), Value(t245255), SITE(155563)); t245255; }); set(self, NM(3012), Value(t245256), SITE(155564)); t245256; });
(void)({ const double t245258 = ({ const double t245257 = 0.0; set(self, NM(3606), Value(t245257), SITE(155565)); t245257; }); set(self, NM(3607), Value(t245258), SITE(155566)); t245258; });
(void)({ const Value t245259 = G.LEVEL7_4898; set(self, NM(3179), t245259, SITE(155567)); t245259; });
return self;
}
// function 147868
Value w17611(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_104023 = c.fn->held_()[0]; const Value o_104018 = c.fn->held_()[1]; const Value t_104009 = c.fn->held_()[2]; const Value s2_104006 = c.fn->held_()[3]; const Value v_104012 = c.fn->held_()[4];  Value p_104024 = c[0]; Value n3_104025 = c[1]; 
Value q2_104026 = ({ const Value t245742 = element(st6_104023, n3_104025); truthy(t245742) ? t245742 : element(st6_104023, 0.0); }); Value X_104027 = ({ Value t245744 = get(q2_104026, NM(477), SITE(156034)); add(t245744, Value((truthy(get(o_104018, NM(1510), SITE(156037))) ? 0.0 : ({ Value t245743 = get(o_104018, NM(370), SITE(156035)); (num(t245743) * num(get(p_104024, NM(58), SITE(156036)))); })))); }); Value at19_104028 = ({ const Value t245745 = t_104009; ({ const Value t245746[] = {X_104027, Value(object())}; invoke(t245745, NM(81), SITE(156038), t245746, uint32_t(2)); }); });
(void)({ const Value t245747 = get(self, NM(117), SITE(156039)); ({ const Value t245748[] = {made(SHAPE(2407), {o_104018, p_104024, n3_104025, Value((num(X_104027) - num(s2_104006))), ({ Value t245750 = get(at19_104028, NM(7), SITE(156040)); add(t245750, Value(({ double t245749 = std::cos(num(get(at19_104028, NM(60), SITE(156041)))); (t245749 * num(get(v_104012, NM(677), SITE(156042)))); }))); }), ({ Value t245752 = get(q2_104026, NM(140), SITE(156043)); add(t245752, Value(({ double t245751 = (num(X_104027) - num(get(q2_104026, NM(477), SITE(156044)))); (t245751 * std::tan(num(get(q2_104026, NM(60), SITE(156045))))); }))); }), ({ Value t245754 = get(at19_104028, NM(493), SITE(156046)); add(t245754, Value(({ double t245753 = std::sin(num(get(at19_104028, NM(60), SITE(156047)))); (t245753 * num(get(v_104012, NM(677), SITE(156048)))); }))); }), ({ Value t245755 = get(at19_104028, NM(60), SITE(156049)); add(t245755, Value((less(get(o_104018, NM(370), SITE(156050)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t245756 = get(q2_104026, NM(60), SITE(156051)); (num(t245756) * num(get(o_104018, NM(370), SITE(156052)))); })), Value(0.0)})}; invoke(t245747, NM(2), SITE(156053), t245748, uint32_t(1)); }); });
return undefined;
}
// function 148593
Value w17655(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4941;
}
// function 148898
Value w17693(const Call& c) { (void)c;   const Value rift0_104536 = c.fn->held_()[0];  Value v2_104562 = c[0]; Value i_104563 = c[1]; 
return Value((num(v2_104562) - ({ Value t247455 = element(rift0_104536, i_104563); (num(t247455) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104563))); })));
}
// function 149329
Value w17743(const Call& c) { (void)c;     Value v_104736 = c[0]; 
return Value((num(v_104736) * 0.9));
}
// rest 152555
Value w18004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106307 = c[0]; 
bool fun_106308 = less(get(self, NM(702), SITE(161097)), Value(1.0), 1);
if ((less(get(t_106307, NM(2000), SITE(161098)), Value(0.0), 2) || less(get(t_106307, NM(1318), SITE(161099)), Value(0.03), 1))) {
return ({ const Value t251804 = self; ({ const Value t251805[] = {TX(1563), t_106307}; invoke(t251804, NM(3223), SITE(161100), t251805, uint32_t(2)); }); });
}
if (less(get(t_106307, NM(2007), SITE(161101)), Value(0.0), 2)) {
return ({ const Value t251806 = self; ({ const Value t251807[] = {TX(178), t_106307}; invoke(t251806, NM(3223), SITE(161102), t251807, uint32_t(2)); }); });
}
if (less(get(t_106307, NM(2245), SITE(161103)), Value(0.0), 1)) {
return ({ const Value t251808 = self; ({ const Value t251809[] = {TX(11934), t_106307}; invoke(t251808, NM(3223), SITE(161104), t251809, uint32_t(2)); }); });
}
if (truthy(({ const Value t251810 = get(self, NM(628), SITE(161105)); truthy(t251810) ? t251810 : Value(less(get(t_106307, NM(2585), SITE(161106)), Value(0.0), 2)); }))) {
return ({ const Value t251811 = self; ({ const Value t251812[] = {TX(14045), t_106307}; invoke(t251811, NM(3223), SITE(161107), t251812, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2071), SITE(161108)))) {
(void)({ const Value t251813 = made(SHAPE(2459), {Value(0.0), TX(14033)}); set(self, NM(404), t251813, SITE(161109)); t251813; });
} else {
if (((less(get(self, NM(3755), SITE(161110)), Value(2.5), 0) && fun_106308) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t251814 = self; ({ const Value t251815[] = {TX(5330), t_106307}; invoke(t251814, NM(3223), SITE(161111), t251815, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t251817 = fun_106308; !t251817 ? Value(t251817) : ({ const Value t251816 = get(self, NM(2220), SITE(161112)); truthy(t251816) ? t251816 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t251818 = made(SHAPE(2459), {Value(0.0), TX(1413)}); set(self, NM(404), t251818, SITE(161113)); t251818; });
}
}
}
return undefined;
}
// extras 153209
Value w18031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106658 = c[0]; Value v_106659 = c[1]; Value ox_106660 = c[2]; Value y_106661 = c[3]; Value k_106662 = c[4]; 
Value g_106663 = get(self, NM(3448), SITE(162092)); Value p_106664 = get(self, NM(2039), SITE(162093)); Value c2_106665 = get(self, NM(2195), SITE(162094)); Value d_106666 = get(self, NM(1073), SITE(162095)); Value t_106667 = get(self, NM(219), SITE(162096)); Value kind3_106668 = get(self, NM(83), SITE(162097));
(void)({ const Value t252849 = ({ const Value t252848 = TX(225); set(x_106658, NM(325), t252848, SITE(162098)); t252848; }); set(x_106658, NM(303), t252849, SITE(162099)); t252849; });
if (truthy(({ const bool t252850 = less(get(self, NM(3748), SITE(162100)), Value(0.02), 1); !t252850 ? Value(t252850) : get(self, NM(1067), SITE(162101)); }))) {
(void)({ const Value t252851 = self; ({ const Value t252852[] = {x_106658, ox_106660, y_106661, k_106662}; invoke(t252851, NM(3809), SITE(162102), t252852, uint32_t(4)); }); });
}
if (truthy(({ const bool t252853 = less(get(self, NM(164), SITE(162103)), Value(0.02), 1); !t252853 ? Value(t252853) : get(self, NM(1067), SITE(162104)); }))) {
(void)({ const Value t252854 = self; ({ const Value t252855[] = {x_106658, ox_106660, y_106661, k_106662}; invoke(t252854, NM(160), SITE(162105), t252855, uint32_t(4)); }); });
}
if (truthy(({ const Value t252859 = ({ const Value t252858 = ({ const Value t252857 = ({ const Value t252856 = c2_106665; !truthy(t252856) ? t252856 : Value(less(get(c2_106665, NM(1991), SITE(162106)), Value(45.0), 1)); }); !truthy(t252857) ? t252857 : get(c2_106665, NM(3241), SITE(162107)); }); !truthy(t252858) ? t252858 : d_106666; }); !truthy(t252859) ? t252859 : Value(!equal(kind3_106668, TX(558))); }))) {
{
Value s2_106671 = get(c2_106665, NM(492), SITE(162108)); Value X_106672 = add(ox_106660, Value(((num(element(d_106666, 1.0)) - 0.02) * num(k_106662)))); double Y_106673 = (num(y_106661) - ((num(get(g_106663, NM(227), SITE(162109))) * 0.8) * num(k_106662))); double r4_106674 = (0.3 * num(k_106662));
(void)({ const Value t252860 = get(G.C_30, NM(211), SITE(162110)); set(x_106658, NM(289), t252860, SITE(162111)); t252860; });
(void)({ const double t252861 = 0.7; set(x_106658, NM(30), Value(t252861), SITE(162112)); t252861; });
(void)({ const double t252862 = 0.7; set(x_106658, NM(290), Value(t252862), SITE(162113)); t252862; });
(void)({ const Value t252863 = x_106658; invoke(t252863, NM(119), SITE(162114), nullptr, uint32_t(0)); });
{ double i_106675 = 0.0;
for (; (i_106675 < 6.0); (i_106675 = (i_106675 + 1.0))) {
{
double a2_106676 = ({ double t252865 = (i_106675 * 1.05); (t252865 + (num(element(s2_106671, i_106675)) * 0.4)); }); double q2_106677 = (r4_106674 * (0.55 + (0.45 * std::fabs(num(element(s2_106671, Jmod((i_106675 + 2.0), 6.0)))))));
(void)({ const Value t252866 = x_106658; ({ const Value t252867[] = {X_106672, Value(Y_106673)}; invoke(t252866, NM(326), SITE(162115), t252867, uint32_t(2)); }); });
(void)({ const Value t252868 = x_106658; ({ const Value t252869[] = {add(X_106672, Value(((std::cos(a2_106676) * q2_106677) * 0.5))), Value((Y_106673 + ((std::sin(a2_106676) * q2_106677) * 0.32)))}; invoke(t252868, NM(276), SITE(162116), t252869, uint32_t(2)); }); });
(void)({ const Value t252870 = x_106658; ({ const Value t252871[] = {add(X_106672, Value((std::cos((a2_106676 + 0.25)) * q2_106677))), Value((Y_106673 + ((std::sin((a2_106676 + 0.25)) * q2_106677) * 0.55)))}; invoke(t252870, NM(276), SITE(162117), t252871, uint32_t(2)); }); });
}
} }
(void)({ const Value t252872 = x_106658; invoke(t252872, NM(291), SITE(162118), nullptr, uint32_t(0)); });
(void)({ const double t252873 = 1.0; set(x_106658, NM(30), Value(t252873), SITE(162119)); t252873; });
}
}
if (truthy(({ const Value t252875 = ({ const Value t252874 = get(self, NM(476), SITE(162120)); !truthy(t252874) ? t252874 : Value(equal(get(get(self, NM(476), SITE(162121)), NM(1221), SITE(162122)), Value(2.0))); }); !truthy(t252875) ? t252875 : Value(!truthy(get(get(self, NM(476), SITE(162123)), NM(3769), SITE(162124)))); }))) {
{
Value b_106678 = get(self, NM(476), SITE(162125)); Value drop4_106679 = ({ const Value t252876[] = {Value((num(get(b_106678, NM(174), SITE(162126))) / 0.15))}; call(G.clamp19_5015, undefined, t252876, uint32_t(1)); }); double a0_106680 = ({ Value t252877 = get(self, NM(435), SITE(162127)); (num(t252877) * (equal(get(self, NM(2008), SITE(162128)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_106681 = add(ox_106660, Value(((num(get(self, NM(435), SITE(162129))) * 0.12) * num(k_106662)))); double y12_106682 = (num(y_106661) - (0.28 * num(k_106662))); Value x2_106683 = add(ox_106660, Value(((a0_106680 - 0.15) * num(k_106662)))); double y2_106684 = (num(y_106661) - (num(({ const Value t252878[] = {Value(0.3), get(b_106678, NM(8), SITE(162130)), drop4_106679}; call(G.mix12_5016, undefined, t252878, uint32_t(3)); })) * num(k_106662)));
(void)({ const Value t252879 = TX(241); set(x_106658, NM(325), t252879, SITE(162131)); t252879; });
for (Walk t252880(listed({listed({TX(14052), Value(0.1)}), listed({TX(14053), Value(0.07)})})); t252880.next();) { const Value t252881 = listOf(t252880.now()); Value col_106685 = element(t252881, 0.0); Value w_106686 = element(t252881, 1.0);
{
(void)({ const Value t252882 = col_106685; set(x_106658, NM(289), t252882, SITE(162132)); t252882; });
(void)({ const double t252884 = ({ double t252883 = (less(w_106686, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t252883, (num(w_106686) * num(k_106662))); }); set(x_106658, NM(290), Value(t252884), SITE(162133)); t252884; });
(void)({ const Value t252885 = x_106658; invoke(t252885, NM(119), SITE(162134), nullptr, uint32_t(0)); });
(void)({ const Value t252886 = x_106658; ({ const Value t252887[] = {x12_106681, Value(y12_106682)}; invoke(t252886, NM(326), SITE(162135), t252887, uint32_t(2)); }); });
(void)({ const Value t252888 = x_106658; ({ const Value t252889[] = {x2_106683, Value(y2_106684)}; invoke(t252888, NM(276), SITE(162136), t252889, uint32_t(2)); }); });
(void)({ const Value t252890 = x_106658; invoke(t252890, NM(291), SITE(162137), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252891 = TX(14054); set(x_106658, NM(289), t252891, SITE(162138)); t252891; });
(void)({ const double t252892 = Jmax(1.0, (0.02 * num(k_106662))); set(x_106658, NM(290), Value(t252892), SITE(162139)); t252892; });
(void)({ const Value t252893 = x_106658; invoke(t252893, NM(119), SITE(162140), nullptr, uint32_t(0)); });
(void)({ const Value t252894 = x_106658; ({ const Value t252895[] = {x12_106681, Value((y12_106682 - (0.015 * num(k_106662))))}; invoke(t252894, NM(326), SITE(162141), t252895, uint32_t(2)); }); });
(void)({ const Value t252896 = x_106658; ({ const Value t252897[] = {x2_106683, Value((y2_106684 - (0.015 * num(k_106662))))}; invoke(t252896, NM(276), SITE(162142), t252897, uint32_t(2)); }); });
(void)({ const Value t252898 = x_106658; invoke(t252898, NM(291), SITE(162143), nullptr, uint32_t(0)); });
(void)({ const Value t252899 = TX(11933); set(x_106658, NM(27), t252899, SITE(162144)); t252899; });
(void)({ const Value t252900 = x_106658; invoke(t252900, NM(119), SITE(162145), nullptr, uint32_t(0)); });
(void)({ const Value t252901 = x_106658; ({ const Value t252902[] = {x2_106683, Value(y2_106684), Value(Jmax(1.6, (0.06 * num(k_106662)))), Value(0.0), Value(G.TAU63_5010)}; invoke(t252901, NM(275), SITE(162146), t252902, uint32_t(5)); }); });
(void)({ const Value t252903 = x_106658; invoke(t252903, NM(204), SITE(162147), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t252909 = ({ const Value t252906 = ({ const bool t252904 = ((less(get(self, NM(702), SITE(162148)), Value(1.0), 1) && !truthy(c2_106665)) && !equal(kind3_106668, TX(558))); !t252904 ? Value(t252904) : get(self, NM(101), SITE(162149)); }); !truthy(t252906) ? t252906 : Value(less(({ const Value t252905 = get(t_106667, NM(1912), SITE(162150)); truthy(t252905) ? t252905 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t252909) ? t252909 : Value(less(({ Value t252908 = get(self, NM(296), SITE(162151)); add(t252908, Value(std::fabs(num(({ const Value t252907 = get(t_106667, NM(127), SITE(162152)); truthy(t252907) ? t252907 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_106687 = ({ const Value t252910[] = {Value(({ double t252915 = ({ Value t252914 = ({ const Value t252911 = get(t_106667, NM(127), SITE(162153)); truthy(t252911) ? t252911 : Value(0.0); }); (num(t252914) * num(({ const Value t252913 = ({ const Value t252912 = get(get(self, NM(186), SITE(162154)), NM(3794), SITE(162155)); truthy(t252912) ? t252912 : element(G.CG_5084, kind3_106668); }); truthy(t252913) ? t252913 : Value(0.52); }))); }); (t252915 / num(get(self, NM(435), SITE(162156)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_5015, undefined, t252910, uint32_t(3)); }); double st6_106688 = (truthy(get(get(self, NM(186), SITE(162163)), NM(129), SITE(162164))) ? (1.0 - ({ Value t252916 = get(get(self, NM(186), SITE(162157)), NM(129), SITE(162158)); (num(t252916) / num(get(self, NM(435), SITE(162159)))); })) : (equal(kind3_106668, TX(13906)) ? 0.64 : (equal(get(self, NM(2008), SITE(162162)), Value(1.0)) ? 0.39 : (truthy(({ const Value t252917 = G.REAR_5025; ({ const Value t252918[] = {get(self, NM(495), SITE(162160))}; invoke(t252917, NM(84), SITE(162161), t252918, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_106689 = ({ const Value t252919[] = {add(Value(st6_106688), move3_106687)}; call(G.clamp19_5015, undefined, t252919, uint32_t(1)); });
(void)({ const double t252920 = 2.0; set(x_106658, NM(290), Value(t252920), SITE(162165)); t252920; });
(void)({ const Value t252921 = TX(241); set(x_106658, NM(325), t252921, SITE(162166)); t252921; });
{ double i_106690 = 0.0;
for (; (i_106690 < 2.0); (i_106690 = (i_106690 + 1.0))) {
{
Value q2_106691 = (truthy(i_106690) ? Value((1.0 - num(R6_106689))) : R6_106689); Value s2_106692 = ({ Value t252923 = get(self, NM(839), SITE(162167)); element(t252923, i_106690); }); Value m3_106693 = add(ox_106660, Value((num((truthy(i_106690) ? get(g_106663, NM(149), SITE(162168)) : get(g_106663, NM(148), SITE(162169)))) * num(k_106662)))); double L5_106694 = ((num(q2_106691) * 0.8) * Jmax(num(k_106662), 11.0));
if (less(q2_106691, Value(0.02), 0)) {
continue;
}
(void)({ const Value t252924 = (equal(s2_106692, Value(2.0)) ? get(G.C_30, NM(24), SITE(162170)) : (equal(s2_106692, Value(1.0)) ? get(G.C_30, NM(32), SITE(162171)) : TX(14055))); set(x_106658, NM(289), t252924, SITE(162172)); t252924; });
(void)({ const Value t252925 = x_106658; invoke(t252925, NM(119), SITE(162173), nullptr, uint32_t(0)); });
(void)({ const Value t252926 = x_106658; ({ const Value t252927[] = {Value((num(m3_106693) - (L5_106694 * 0.5))), add(y_106661, Value(1.0))}; invoke(t252926, NM(326), SITE(162174), t252927, uint32_t(2)); }); });
(void)({ const Value t252928 = x_106658; ({ const Value t252929[] = {add(m3_106693, Value((L5_106694 * 0.5))), add(y_106661, Value(1.0))}; invoke(t252928, NM(276), SITE(162175), t252929, uint32_t(2)); }); });
(void)({ const Value t252930 = x_106658; invoke(t252930, NM(291), SITE(162176), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252931 = TX(225); set(x_106658, NM(325), t252931, SITE(162177)); t252931; });
}
}
double f3_106669 = ({ Value t252932 = get(self, NM(79), SITE(162178)); Jmax(num(t252932), num(get(self, NM(3751), SITE(162179)))); }); Value n3_106670 = (less(get(t_106667, NM(2289), SITE(162181)), Value(0.05), 1) ? get(t_106667, NM(2289), SITE(162180)) : Value(0.0));
if (truthy(({ const bool t252933 = (f3_106669 > 0.05); t252933 ? Value(t252933) : n3_106670; }))) {
{ double j_106695 = 0.0;
for (; ({ double t252935 = j_106695; less(Value(t252935), lengthOf(get(g_106663, NM(1879), SITE(162182)), SITE(162183)), 0); }); (j_106695 = (j_106695 + 1.0))) {
{
if ((less(lengthOf(get(g_106663, NM(1879), SITE(162184)), SITE(162185)), Value(4.0), 1) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_106696 = ({ Value t252936 = get(g_106663, NM(1879), SITE(162186)); element(t252936, j_106695); }); double L5_106697 = ({ double t252938 = (({ double t252937 = ((f3_106669 * 0.55) + (num(n3_106670) * 0.7)); (t252937 * (0.7 + (0.5 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_106662), 12.0)); (t252938 * (less(lengthOf(get(g_106663, NM(1879), SITE(162187)), SITE(162188)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_106698 = Jmax(1.2, (0.05 * num(k_106662)));
(void)({ const Value t252939 = x_106658; invoke(t252939, NM(35), SITE(162189), nullptr, uint32_t(0)); });
(void)({ const Value t252940 = self; ({ const Value t252941[] = {get(q2_106696, NM(7), SITE(162190)), get(q2_106696, NM(8), SITE(162191))}; invoke(t252940, NM(1136), SITE(162192), t252941, uint32_t(2)); }); });
(void)({ const Value t252942 = x_106658; ({ const Value t252943[] = {add(ox_106660, Value((num(get(self, NM(185), SITE(162193))) * num(k_106662)))), Value((num(y_106661) - (num(get(self, NM(865), SITE(162194))) * num(k_106662))))}; invoke(t252942, NM(187), SITE(162195), t252943, uint32_t(2)); }); });
if (equal(kind3_106668, TX(766))) {
(void)({ const Value t252944 = x_106658; ({ const Value t252945[] = {Value((M_PI / 2.0))}; invoke(t252944, NM(279), SITE(162196), t252945, uint32_t(1)); }); });
}
{ double i_106699 = 0.0;
for (; (i_106699 < 2.0); (i_106699 = (i_106699 + 1.0))) {
{
double l_106700 = (L5_106697 * (truthy(i_106699) ? 0.55 : 1.0));
(void)({ const Value t252947 = (truthy(n3_106670) ? (truthy(i_106699) ? TX(14056) : get(G.C_30, NM(1110), SITE(162197))) : (truthy(i_106699) ? TX(328) : ((f3_106669 > 0.6) ? get(G.C_30, NM(1627), SITE(162198)) : get(G.C_30, NM(32), SITE(162199))))); set(x_106658, NM(289), t252947, SITE(162200)); t252947; });
(void)({ const double t252948 = (truthy(i_106699) ? 1.0 : 1.3); set(x_106658, NM(290), Value(t252948), SITE(162201)); t252948; });
(void)({ const Value t252949 = x_106658; invoke(t252949, NM(119), SITE(162202), nullptr, uint32_t(0)); });
(void)({ const Value t252950 = x_106658; ({ const Value t252951[] = {Value((-1.0)), Value((-W9_106698))}; invoke(t252950, NM(326), SITE(162203), t252951, uint32_t(2)); }); });
(void)({ const Value t252952 = x_106658; ({ const Value t252953[] = {Value(((-l_106700) * 0.55)), Value(((-W9_106698) * 1.8)), Value((-l_106700)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * W9_106698))}; invoke(t252952, NM(327), SITE(162204), t252953, uint32_t(4)); }); });
(void)({ const Value t252954 = x_106658; ({ const Value t252955[] = {Value(((-l_106700) * 0.55)), Value((W9_106698 * 1.8)), Value((-1.0)), Value(W9_106698)}; invoke(t252954, NM(327), SITE(162205), t252955, uint32_t(4)); }); });
(void)({ const Value t252956 = x_106658; invoke(t252956, NM(291), SITE(162206), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252957 = x_106658; invoke(t252957, NM(40), SITE(162207), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(702), SITE(162208)), Value(1.0), 1) && !truthy(c2_106665)) && !truthy(get(self, NM(1082), SITE(162209))))) {
(void)({ const Value t252958 = self; ({ const Value t252959[] = {x_106658, ox_106660, y_106661, k_106662}; invoke(t252958, NM(766), SITE(162210), t252959, uint32_t(4)); }); });
}
return undefined;
}
// panelled 153354
Value w18037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106723 = c[0]; Value ox_106724 = c[1]; Value y_106725 = c[2]; Value k_106726 = c[3]; 
Value q2_106727 = get(self, NM(1067), SITE(162297)); Value up6_106728 = get(q2_106727, NM(145), SITE(162298)); double a2_106729 = ({ double t253056 = ({ Value t253055 = get(self, NM(3748), SITE(162299)); (num(t253055) * (truthy(up6_106728) ? 58.0 : 64.0)); }); (t253056 * G.D6_5011); }); double C1_106730 = std::cos(a2_106729); double S110_106731 = std::sin(a2_106729); Value hx7_106732 = add(ox_106724, Value((num(get(q2_106727, NM(1989), SITE(162300))) * num(k_106726)))); double hy2_106733 = (num(y_106725) - ((truthy(up6_106728) ? (num(get(q2_106727, NM(138), SITE(162301))) - 0.12) : (num(({ Value t253057 = get(q2_106727, NM(796), SITE(162302)); add(t253057, get(q2_106727, NM(138), SITE(162303))); })) / 2.0)) * num(k_106726))); double g_106734 = (1.0 + (0.05 * S110_106731));
Box* m3_106735 = box(undefined);
if (truthy(up6_106728)) {
{
double s2_106741 = (0.82 + (0.18 * C1_106730));
(void)(m3_106735->v = listed({Value((C1_106730 * s2_106741)), Value((S110_106731 * s2_106741)), Value((-S110_106731)), Value(C1_106730), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_106735->v = listed({Value(C1_106730), Value(0.0), Value(0.0), Value(g_106734), Value(0.0), Value(0.0)}));
}
(void)({ Value t253060 = m3_106735->v; ({ const double t253059 = ({ double t253058 = (num(hx7_106732) - (num(element(m3_106735->v, 0.0)) * num(hx7_106732))); (t253058 - (num(element(m3_106735->v, 2.0)) * hy2_106733)); }); put(t253060, Value(4.0), Value(t253059)); t253059; }); });
(void)({ Value t253063 = m3_106735->v; ({ const double t253062 = ({ double t253061 = (hy2_106733 - (num(element(m3_106735->v, 1.0)) * num(hx7_106732))); (t253061 - (num(element(m3_106735->v, 3.0)) * hy2_106733)); }); put(t253063, Value(5.0), Value(t253062)); t253062; }); });
Value T6_106736 = Value(function(w18038, "T6", 1, {ox_106724, k_106726, y_106725, Value(reinterpret_cast<uint64_t>(m3_106735), 0)}, 2)); Value l_106737 = ({ const Value t253064 = get(q2_106727, NM(117), SITE(162304)); ({ const Value t253065[] = {T6_106736}; invoke(t253064, NM(16), SITE(162305), t253065, uint32_t(1)); }); }); Value r4_106738 = ({ const Value t253066 = get(q2_106727, NM(61), SITE(162306)); ({ const Value t253067[] = {T6_106736}; invoke(t253066, NM(16), SITE(162307), t253067, uint32_t(1)); }); });
(void)({ const Value t253068 = x_106723; invoke(t253068, NM(35), SITE(162308), nullptr, uint32_t(0)); });
(void)({ const Value t253069 = TX(225); set(x_106723, NM(303), t253069, SITE(162309)); t253069; });
if (less(get(self, NM(1151), SITE(162310)), Value(0.0), 1)) {
{
double f3_106747 = Jpow(Jmin(1.0, (num(get(self, NM(1151), SITE(162311))) / 0.5)), 2.0); double z_106748 = (1.0 - (0.86 * f3_106747));
(void)({ const Value t253070 = x_106723; ({ const Value t253071[] = {Value((((-0.12) * f3_106747) * num(k_106726))), Value(({ double t253072 = (num(add(y_106725, Value((0.03 * num(k_106726))))) * (1.0 - z_106748)); (t253072 + (((num(get(q2_106727, NM(796), SITE(162312))) * num(k_106726)) * f3_106747) * z_106748)); }))}; invoke(t253070, NM(187), SITE(162313), t253071, uint32_t(2)); }); });
(void)({ const Value t253073 = x_106723; ({ const Value t253074[] = {Value(1.0), Value(z_106748)}; invoke(t253073, NM(188), SITE(162314), t253074, uint32_t(2)); }); });
}
}
if ((!truthy(up6_106728) && (S110_106731 > 0.1))) {
{
Value n3_106749 = ({ const Value t253075 = get(q2_106727, NM(117), SITE(162315)); ({ const Value t253076[] = {Value(function(w18040, "", 1, {q2_106727}, 2))}; invoke(t253075, NM(711), SITE(162316), t253076, uint32_t(1)); }); }); Value e_106750 = (less(n3_106749, Value(0.0), 0) ? lengthOf(l_106737, SITE(162317)) : n3_106749); double w_106751 = ((0.12 * S110_106731) * num(k_106726)); double f3_106752 = ((0.045 * S110_106731) * num(k_106726));
(void)({ const Value t253077 = x_106723; invoke(t253077, NM(119), SITE(162318), nullptr, uint32_t(0)); });
{ double i_106758 = 0.0;
for (; less(Value(i_106758), e_106750, 0); (i_106758 = (i_106758 + 1.0))) {
(void)({ const Value t253079 = x_106723; ({ const Value t253080[] = {element(element(l_106737, i_106758), 0.0), element(element(l_106737, i_106758), 1.0)}; invoke(t253079, NM(276), SITE(162319), t253080, uint32_t(2)); }); });
} }
{ Value i_106759 = e_106750;
for (; truthy(({ const double t253082 = num(i_106759); i_106759 = Value((t253082 - 1.0)); t253082; })); ) {
(void)({ const Value t253083 = x_106723; ({ const Value t253084[] = {Value((num(element(element(l_106737, i_106759), 0.0)) - w_106751)), element(element(l_106737, i_106759), 1.0)}; invoke(t253083, NM(276), SITE(162320), t253084, uint32_t(2)); }); });
} }
(void)({ const Value t253085 = x_106723; invoke(t253085, NM(277), SITE(162321), nullptr, uint32_t(0)); });
(void)({ const Value t253087 = ({ const Value t253086 = get(self, NM(1223), SITE(162322)); truthy(t253086) ? t253086 : G.FILL2_5013; }); set(x_106723, NM(27), t253087, SITE(162323)); t253087; });
(void)({ const Value t253088 = x_106723; invoke(t253088, NM(204), SITE(162324), nullptr, uint32_t(0)); });
(void)({ const Value t253089 = TX(14059); set(x_106723, NM(27), t253089, SITE(162325)); t253089; });
(void)({ const Value t253090 = x_106723; invoke(t253090, NM(204), SITE(162326), nullptr, uint32_t(0)); });
(void)({ const Value t253092 = ({ const Value t253091 = self; invoke(t253091, NM(750), SITE(162327), nullptr, uint32_t(0)); }); set(x_106723, NM(289), t253092, SITE(162328)); t253092; });
(void)({ const double t253093 = 1.0; set(x_106723, NM(290), Value(t253093), SITE(162329)); t253093; });
(void)({ const Value t253094 = x_106723; invoke(t253094, NM(291), SITE(162330), nullptr, uint32_t(0)); });
if (less(e_106750, lengthOf(l_106737, SITE(162331)), 0)) {
{
(void)({ const Value t253095 = x_106723; invoke(t253095, NM(119), SITE(162332), nullptr, uint32_t(0)); });
{ double i_106760 = (num(e_106750) - 1.0);
for (; ({ double t253097 = i_106760; less(Value(t253097), lengthOf(l_106737, SITE(162333)), 0); }); (i_106760 = (i_106760 + 1.0))) {
(void)({ const Value t253098 = x_106723; ({ const Value t253099[] = {element(element(l_106737, i_106760), 0.0), element(element(l_106737, i_106760), 1.0)}; invoke(t253098, NM(276), SITE(162334), t253099, uint32_t(2)); }); });
} }
{ Value i_106761 = lengthOf(l_106737, SITE(162335));
for (; ({ double t253102 = ({ const double t253101 = num(i_106761); i_106761 = Value((t253101 - 1.0)); t253101; }); (t253102 > (num(e_106750) - 1.0)); }); ) {
(void)({ const Value t253103 = x_106723; ({ const Value t253104[] = {Value((num(element(element(l_106737, i_106761), 0.0)) - f3_106752)), element(element(l_106737, i_106761), 1.0)}; invoke(t253103, NM(276), SITE(162336), t253104, uint32_t(2)); }); });
} }
(void)({ const Value t253105 = x_106723; invoke(t253105, NM(277), SITE(162337), nullptr, uint32_t(0)); });
(void)({ const Value t253106 = TX(2783); set(x_106723, NM(27), t253106, SITE(162338)); t253106; });
(void)({ const Value t253107 = x_106723; invoke(t253107, NM(204), SITE(162339), nullptr, uint32_t(0)); });
(void)({ const Value t253108 = x_106723; invoke(t253108, NM(291), SITE(162340), nullptr, uint32_t(0)); });
}
}
Value lh_106753 = ({ const Value t253109[] = {get(q2_106727, NM(796), SITE(162341)), get(q2_106727, NM(138), SITE(162342)), Value(0.58)}; call(G.mix12_5016, undefined, t253109, uint32_t(3)); }); double li_106754 = Jmax(1.0, num(({ const Value t253110 = get(q2_106727, NM(117), SITE(162343)); ({ const Value t253111[] = {Value(function(w18041, "", 1, {lh_106753}, 2))}; invoke(t253110, NM(711), SITE(162344), t253111, uint32_t(1)); }); }))); Value lu_106755 = ({ const Value t253112[] = {Value(({ double t253115 = (num(lh_106753) - num(element(element(get(q2_106727, NM(117), SITE(162345)), (li_106754 - 1.0)), 1.0))); (t253115 / ({ const double t253114 = ({ Value t253113 = element(element(get(q2_106727, NM(117), SITE(162346)), li_106754), 1.0); (num(t253113) - num(element(element(get(q2_106727, NM(117), SITE(162347)), (li_106754 - 1.0)), 1.0))); }); truthy(t253114) ? t253114 : 1.0; })); }))}; call(G.clamp19_5015, undefined, t253112, uint32_t(1)); }); Value s2_106756 = listed({({ const Value t253116[] = {element(element(l_106737, (li_106754 - 1.0)), 0.0), element(element(l_106737, li_106754), 0.0), lu_106755}; call(G.mix12_5016, undefined, t253116, uint32_t(3)); }), ({ const Value t253117[] = {element(element(l_106737, (li_106754 - 1.0)), 1.0), element(element(l_106737, li_106754), 1.0), lu_106755}; call(G.mix12_5016, undefined, t253117, uint32_t(3)); })});
(void)({ const Value t253118 = TX(14060); set(x_106723, NM(27), t253118, SITE(162348)); t253118; });
(void)({ const Value t253119 = x_106723; ({ const Value t253120[] = {Value((num(element(s2_106756, 0.0)) - (w_106751 * 0.68))), Value(({ Value t253121 = element(s2_106756, 1.0); (num(t253121) - (0.045 * num(k_106726))); })), Value((w_106751 * 0.36)), Value((0.09 * num(k_106726)))}; invoke(t253119, NM(46), SITE(162349), t253120, uint32_t(4)); }); });
}
}
(void)({ const Value t253122 = x_106723; invoke(t253122, NM(35), SITE(162350), nullptr, uint32_t(0)); });
(void)f18039(x_106723, l_106737, r4_106738);
(void)({ const Value t253123 = x_106723; invoke(t253123, NM(121), SITE(162351), nullptr, uint32_t(0)); });
(void)({ const Value t253124 = x_106723; ({ Arr* t253125 = array(1); spread(t253125, m3_106735->v); const Value t253125r = invoke(t253124, NM(1528), SITE(162352), t253125->a, uint32_t(t253125->n)); keep(t253125); t253125r; }); });
Value o_106740 = ({ Obj* t253126 = object(3); copyInto(t253126, get(self, NM(2053), SITE(162353))); t253126->put(NM(362), Value(false)); t253126->put(NM(376), Value(0.0)); Value{t253126}; });
(void)f301(x_106723, get(self, NM(495), SITE(162354)), ox_106724, y_106725, k_106726, o_106740);
(void)({ const Value t253127 = x_106723; invoke(t253127, NM(40), SITE(162355), nullptr, uint32_t(0)); });
(void)f18039(x_106723, l_106737, r4_106738);
(void)({ const Value t253128 = glue({TX(14061), Value((0.2 * S110_106731)), TX(22)}); set(x_106723, NM(27), t253128, SITE(162356)); t253128; });
(void)({ const Value t253129 = x_106723; invoke(t253129, NM(204), SITE(162357), nullptr, uint32_t(0)); });
(void)({ const Value t253131 = ({ const Value t253130 = self; invoke(t253130, NM(750), SITE(162358), nullptr, uint32_t(0)); }); set(x_106723, NM(289), t253131, SITE(162359)); t253131; });
(void)({ const double t253132 = 1.2; set(x_106723, NM(290), Value(t253132), SITE(162360)); t253132; });
(void)({ const Value t253133 = x_106723; invoke(t253133, NM(291), SITE(162361), nullptr, uint32_t(0)); });
(void)({ const Value t253134 = x_106723; invoke(t253134, NM(40), SITE(162362), nullptr, uint32_t(0)); });
return undefined;
}
// P15 154225
Value f18098(double u_107227, double v_107228, double w_107229, Value E12_107230, Value E2_107231, Value E32_107232, double dx_107202, double dy_107203, double dz_107204) { 
return listed({Value(({ double t254410 = ({ double t254409 = (dx_107202 + (num(element(E12_107230, 0.0)) * u_107227)); (t254409 + (num(element(E2_107231, 0.0)) * v_107228)); }); (t254410 + (num(element(E32_107232, 0.0)) * w_107229)); })), Value(({ double t254412 = ({ double t254411 = (dy_107203 + (num(element(E12_107230, 1.0)) * u_107227)); (t254411 + (num(element(E2_107231, 1.0)) * v_107228)); }); (t254412 + (num(element(E32_107232, 1.0)) * w_107229)); })), Value(({ double t254414 = ({ double t254413 = (dz_107204 + (num(element(E12_107230, 2.0)) * u_107227)); (t254413 + (num(element(E2_107231, 2.0)) * v_107228)); }); (t254414 + (num(element(E32_107232, 2.0)) * w_107229)); }))});
}
// overlook 154961
Value w18176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_107604 = c[0]; Value t_107605 = c[1]; Value dt_107606 = c[2]; Value w_107607 = c[3]; Value k0_107608 = c[4]; 
Value c2_107609 = (truthy(({ Value t255387; t255387 = ({ const Value t255388 = get(self, NM(3844), SITE(164463)); if (t255388.none()) goto L255386; get(t255388, NM(501), SITE(164464)); }); L255386: t255387; })) ? get(get(self, NM(3844), SITE(164461)), NM(234), SITE(164462)) : null); double to2_107610 = (truthy(({ const Value t255394 = ({ const Value t255392 = ({ Value t255390; t255390 = ({ const Value t255391 = c2_107609; if (t255391.none()) goto L255389; get(t255391, NM(2190), SITE(164465)); }); L255389: t255390; }); !truthy(t255392) ? t255392 : Value(!less(get(t_107605, NM(1912), SITE(164466)), Value(0.0), 1)); }); !truthy(t255394) ? t255394 : Value(less(({ const Value t255393 = get(t_107605, NM(1911), SITE(164467)); truthy(t255393) ? t255393 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_107611 = ({ const Value t255395 = get(self, NM(3818), SITE(164468)); truthy(t255395) ? t255395 : Value(0.0); }); double u_107612 = ({ const double t255396 = (less(Value(to2_107610), o_107611, 1) ? Jmin(1.0, num(add(o_107611, Value((num(dt_107606) * 0.9))))) : Jmax(0.0, (num(o_107611) - (num(dt_107606) * 0.9)))); set(self, NM(3818), Value(t255396), SITE(164469)); t255396; });
if (((u_107612 <= 0.0) || !truthy(({ Value t255398; t255398 = ({ const Value t255399 = c2_107609; if (t255399.none()) goto L255397; get(t255399, NM(81), SITE(164470)); }); L255397: t255398; })))) {
return cam_107604;
}
double e_107613 = ((u_107612 * u_107612) * (3.0 - (2.0 * u_107612)));
return ({ Obj* t255400 = object(4); copyInto(t255400, cam_107604); t255400->put(NM(81), f18177(get(cam_107604, NM(81), SITE(164471)), Value(0.28), e_107613)); t255400->put(NM(3735), ({ Value t255402 = get(cam_107604, NM(3735), SITE(164472)); f18177(t255402, ({ const Value t255401 = get(t_107605, NM(1911), SITE(164473)); truthy(t255401) ? t255401 : Value(0.0); }), e_107613); })); t255400->put(NM(1453), ({ Value t255404 = get(cam_107604, NM(1453), SITE(164474)); f18177(t255404, Value(Jmax(0.6, Jmin(1.1, (({ double t255403 = (0.4 * num(w_107607)); (t255403 / num(get(c2_107609, NM(81), SITE(164475)))); }) / num(k0_107608))))), e_107613); })); Value{t255400}; });
}
// floor 155241
Value w18187(const Call& c) { (void)c;   const Value f3_107630 = c.fn->held_()[0];   
return Value((truthy(get(f3_107630, NM(260), SITE(165256))) ? 0.797 : 0.715));
}
// refresh 156162
Value w18306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108104 = ({ const Value t257220 = self; invoke(t257220, NM(1137), SITE(166330), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(1015), SITE(166331)))) {
(void)({ const Value t257221 = get(self, NM(747), SITE(166332)); ({ const Value t257222[] = {car3_108104, get(car3_108104, NM(2050), SITE(166333)), get(car3_108104, NM(2087), SITE(166334))}; invoke(t257221, NM(76), SITE(166335), t257222, uint32_t(3)); }); });
}
(void)({ const Value t257223 = self; invoke(t257223, NM(2734), SITE(166336), nullptr, uint32_t(0)); });
(void)({ const Value t257224 = self; invoke(t257224, NM(3884), SITE(166337), nullptr, uint32_t(0)); });
return undefined;
}
// C5 157854
Value w18424(const Call& c) { (void)c;     Value id_108706 = c[0]; Value name_108707 = c[1]; Value seed2_108708 = c[2]; Value s2_108709 = c[3]; Value len3_108710 = c[4]; Value hard_108711 = c[5]; Value shut3_108712 = c[6]; Value hour_108713 = c[7]; Value season5_108714 = c[8]; Value wx_108715 = c[9]; Value about2_108716 = c[10]; 
return made(SHAPE(2538), {id_108706, element(({ const Value t258807 = id_108706; ({ const Value t258808[] = {TX(114)}; invoke(t258807, NM(20), SITE(167799), t258808, uint32_t(1)); }); }), 0.0), ({ const Value t258809 = listed({TX(14281), TX(2625), TX(506)}); ({ const Value t258810[] = {element(({ const Value t258811 = id_108706; ({ const Value t258812[] = {TX(114)}; invoke(t258811, NM(20), SITE(167800), t258812, uint32_t(1)); }); }), 1.0)}; invoke(t258809, NM(229), SITE(167801), t258810, uint32_t(1)); }); }), name_108707, seed2_108708, s2_108709, len3_108710, add(s2_108709, len3_108710), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_108712)), hour_108713, season5_108714, wx_108715, hard_108711, about2_108716});
}
// function 159557
Value w18617(const Call& c) { (void)c;     Value e_109286 = c[0]; 
return Value(({ double t261142 = (({ double t261141 = ({ Value t261138 = ({ const Value t261134 = e_109286; ({ const Value t261135[] = {TX(2054), TX(179), TX(14434), TX(492)}; invoke(t261134, NM(81), SITE(170232), t261135, uint32_t(4)); }); }); (num(t261138) * num(({ const Value t261136 = e_109286; ({ const Value t261137[] = {Value((-3.0)), Value(3.0)}; invoke(t261136, NM(651), SITE(170233), t261137, uint32_t(2)); }); }))); }); (t261141 * num(({ const Value t261139 = e_109286; ({ const Value t261140[] = {Value(94.0), Value(202.0)}; invoke(t261139, NM(678), SITE(170234), t261140, uint32_t(2)); }); }))); }) * 0.8); (t261142 * double(less(get(e_109286, NM(140), SITE(170235)), Value(1500.0), 0))); }));
}
// function 159566
Value w18626(const Call& c) { Globals& G = *now_; (void)c;     Value e_109295 = c[0]; 
return Value((({ Value t261222 = ({ const double t261219 = ({ Value t261217 = get(e_109295, NM(1743), SITE(170270)); (num(t261217) * double(less(get(e_109295, NM(140), SITE(170271)), Value(1000.0), 0))); }); truthy(t261219) ? Value(t261219) : ({ const Value t261218[] = {e_109295, TX(2213), TX(2074), TX(14436)}; call(G.at16_5326, undefined, t261218, uint32_t(4)); }); }); (num(t261222) * num(({ Value t261221 = ({ Value t261220 = get(e_109295, NM(576), SITE(170272)); add(t261220, get(e_109295, NM(426), SITE(170273))); }); add(t261221, Value((0.3 * num(get(e_109295, NM(607), SITE(170274)))))); }))); }) * 0.7));
}
// function 159697
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value e_109416 = c[0]; 
return Value((({ double t262097 = ({ Value t262095 = ({ Value t262093 = ({ const Value t262089 = e_109416; ({ const Value t262090[] = {Value(1800.0)}; invoke(t262089, NM(450), SITE(170689), t262090, uint32_t(1)); }); }); add(t262093, Value((0.5 * num(({ const Value t262091 = e_109416; ({ const Value t262092[] = {TX(492)}; invoke(t262091, NM(81), SITE(170690), t262092, uint32_t(1)); }); }))))); }); (num(t262095) * num(({ const Value t262094[] = {e_109416}; call(G.work_5329, undefined, t262094, uint32_t(1)); }))); }); (t262097 * num(({ const Value t262096[] = {get(e_109416, NM(490), SITE(170691)), Value((-4.0)), Value(3.0)}; call(G.up3_5324, undefined, t262096, uint32_t(3)); }))); }) * 0.3));
}
// function 159847
Value w18837(const Call& c) { (void)c;     Value e_109514 = c[0]; 
return Value((({ double t262578 = ({ Value t262575 = ({ const Value t262571 = e_109514; ({ const Value t262572[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262571, NM(81), SITE(170908), t262572, uint32_t(4)); }); }); (num(t262575) * num(({ const Value t262573 = e_109514; ({ const Value t262574[] = {Value((-3.0)), Value(3.0)}; invoke(t262573, NM(651), SITE(170909), t262574, uint32_t(2)); }); }))); }); (t262578 * num(({ const Value t262576 = e_109514; ({ const Value t262577[] = {Value(60.0), Value(190.0)}; invoke(t262576, NM(678), SITE(170910), t262577, uint32_t(2)); }); }))); }) * 1.3));
}
// function 159953
Value w18937(const Call& c) { (void)c;     Value e_109614 = c[0]; 
return Value((({ double t263283 = ({ Value t263281 = ({ const Value t263279 = e_109614; ({ const Value t263280[] = {TX(492)}; invoke(t263279, NM(81), SITE(171294), t263280, uint32_t(1)); }); }); (num(t263281) * double(!equal(get(e_109614, NM(650), SITE(171295)), TX(14465)))); }); (t263283 * num(({ Value t263282 = get(e_109614, NM(576), SITE(171296)); add(t263282, get(e_109614, NM(426), SITE(171297))); }))); }) * 0.8));
}
// function 160249
Value w19013(const Call& c) { (void)c;   const Value r4_109768 = c.fn->held_()[0];  Value k_109774 = c[0]; 
return Value(({ Value t264089 = ({ const Value t264087 = k_109774; ({ const Value t264088[] = {regex(TX(14487), ""), TX(2)}; invoke(t264087, NM(1654), SITE(171910), t264088, uint32_t(2)); }); }); equal(t264089, get(r4_109768, NM(425), SITE(171911))); }));
}
// G22 161624
Value f19160(Value n4_110382, double v_110383, double s2_110384, Value a2_110369) { if (missing(s2_110384)) s2_110384 = 0.5; 
return ({ const Value t266325 = get(n4_110382, NM(870), SITE(174082)); ({ const Value t266326[] = {Value(v_110383), a2_110369, Value(s2_110384)}; invoke(t266325, NM(4027), SITE(174083), t266326, uint32_t(3)); }); });
}
// function 162041
Value w19209(const Call& c) { (void)c;     Value a2_110571 = c[0]; Value q2_110572 = c[1]; 
return add(a2_110571, element(q2_110572, 1.0));
}
// function 162228
Value w19254(const Call& c) { (void)c;     Value c2_110712 = c[0]; 
return get(c2_110712, NM(110), SITE(174867));
}
// list 163770
Value w19412(const Call& c) { (void)c;   const Value w_111377 = c.fn->held_()[0];  Value p_111384 = c[0]; Value q2_111385 = c[1]; Value kind3_111386 = c[2]; 
return (truthy(({ const Value t269433 = kind3_111386; !truthy(t269433) ? t269433 : Value(!equal(kind3_111386, TX(616))); })) ? Value(array()) : ({ const Value t269431 = w_111377; ({ const Value t269432[] = {p_111384, q2_111385, TX(616)}; invoke(t269431, NM(100), SITE(176686), t269432, uint32_t(3)); }); }));
}
// function 164127
Value w19466(const Call& c) { (void)c;     Value q2_111712 = c[0]; 
return lengthOf(get(q2_111712, NM(505), SITE(177356)), SITE(177357));
}
// function 164238
Value w19473(const Call& c) { (void)c;   const double k_111795 = num(c.fn->held_()[0]);  Value v_111807 = c[0]; 
return Value((num(v_111807) * (0.6 + (0.4 * k_111795))));
}
// eye5 165222
double f19569(double x_112227, double dir_112223, double way4_112222, Value goes2_112221) { Globals& G = *now_; 
double e_112228 = ((x_112227 * dir_112223) + (way4_112222 * G.EYE6_5460));
return f19568(Value(((((x_112227 * dir_112223) < 22.0) ? Jmin(e_112228, num(get(G.STOP_1480, NM(428), SITE(178368)))) : e_112228) * dir_112223)), goes2_112221);
}
// smoke 165703
Value w19600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112389 = c[0]; Value q2_112390 = c[1]; Value L5_112391 = c[2]; 
Value S44_112392 = ({ Value t271805; t271805 = ({ const Value t271806 = get(self, NM(767), SITE(178901)); if (t271806.none()) goto L271804; get(t271806, NM(846), SITE(178902)); }); L271804: t271805; });
if (!truthy(S44_112392)) {
return undefined;
}
Value C7_112393 = get(A3_112389, NM(3162), SITE(178903)); Value W9_112394 = get(get(self, NM(186), SITE(178904)), NM(4), SITE(178905)); Value H7_112395 = get(get(self, NM(186), SITE(178906)), NM(140), SITE(178907)); Value e_112396 = get(A3_112389, NM(287), SITE(178908)); Value mid6_112397 = ({ const Value t271807 = self; ({ const Value t271808[] = {A3_112389, q2_112390, ({ const Value t271809 = get(self, NM(58), SITE(178909)); truthy(t271809) ? t271809 : Value(0.0); }), get(get(self, NM(124), SITE(178910)), NM(271), SITE(178911)), Value((num(H7_112395) / 2.0))}; invoke(t271807, NM(81), SITE(178912), t271808, uint32_t(5)); }); }); double m0_112398 = ({ Value t271810 = element(mid6_112397, 0.0); (num(t271810) - num(element(e_112396, 0.0))); }); double m1_112399 = ({ Value t271811 = element(mid6_112397, 1.0); (num(t271811) - num(element(e_112396, 1.0))); }); double m22_112400 = ({ Value t271812 = element(mid6_112397, 2.0); (num(t271812) - num(element(e_112396, 2.0))); }); double far8_112401 = Jmax(0.5, ({ double t271813 = (m0_112398 * num(element(get(A3_112389, NM(1822), SITE(178913)), 0.0))); (t271813 + (m22_112400 * num(element(get(A3_112389, NM(1822), SITE(178914)), 2.0)))); })); Value D11_112402 = ({ const Value t271815 = self; Value t271814 = get(t271815, NM(982), SITE(178915)); if (!truthy(t271814)) { t271814 = Value(array()); set(t271815, NM(982), t271814, SITE(178916)); } t271814; });
double n3_112403 = 0.0;
(void)({ const double t271816 = 0.0; set(D11_112402, NM(82), Value(t271816), SITE(178917)); t271816; });
{ double i_112404 = 0.0;
for (; (({ double t271818 = i_112404; less(Value(t271818), lengthOf(S44_112392, SITE(178918)), 0); }) && ({ double t271819 = n3_112403; less(Value(t271819), lengthOf(G.ROOM11_5494, SITE(178919)), 0); })); (void)(i_112404 = (i_112404 + 9.0))) {
if (less(element(S44_112392, (i_112404 + 4.0)), Value(0.0), 1)) {
{
double k_112405 = (i_112404 / 9.0); Value ty_112406 = element(S44_112392, (i_112404 + 6.0)); Value M7_112407 = element(G.SM_4566, ty_112406); double f3_112408 = ({ Value t271820 = element(S44_112392, (i_112404 + 5.0)); (num(t271820) / num(element(S44_112392, (i_112404 + 4.0)))); }); bool tyre3_112409 = equal(ty_112406, Value(0.0)); double h4_112410 = std::fabs(std::sin(num(add(Value((k_112405 * 12.9)), element(S44_112392, (i_112404 + 8.0)))))); double o_112411 = (truthy(double(i32(k_112405) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112392, (i_112404 + 5.0)), Value(0.04), 0)) {
(void)({ Value t271822 = get(self, NM(776), SITE(178922)); ({ const Value t271821 = get(get(self, NM(124), SITE(178920)), NM(271), SITE(178921)); put(t271822, Value(k_112405), t271821); t271821; }); });
}
double r4_112412 = (num(({ Value t271825 = element(M7_112407, 2.0); add(t271825, Value(({ double t271824 = (({ Value t271823 = element(M7_112407, 3.0); (num(t271823) - num(element(M7_112407, 2.0))); }) * std::sqrt(f3_112408)); (t271824 * num(element(S44_112392, (i_112404 + 7.0)))); }))); })) * (tyre3_112409 ? 1.0 : 0.8));
Value p_112413 = ({ const Value t271826 = self; ({ const Value t271827[] = {A3_112389, q2_112390, element(S44_112392, i_112404), ({ Value t271829 = element(get(self, NM(776), SITE(178923)), k_112405); add(t271829, Value((tyre3_112409 ? (o_112411 * (((num(W9_112394) * 0.42) + ((h4_112410 - 0.5) * 0.3)) + ((f3_112408 * h4_112410) * 1.1))) : ({ double t271828 = (o_112411 * (((num(W9_112394) * 0.36) + (1.3 * f3_112408)) + ((h4_112410 * 0.7) * f3_112408))); (t271828 * (less(get(self, NM(3), SITE(178924)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112412 * 1.1), num(element(S44_112392, (i_112404 + 1.0)))))}; invoke(t271826, NM(81), SITE(178925), t271827, uint32_t(5)); }); }); double x_112414 = ({ Value t271830 = element(p_112413, 0.0); (num(t271830) - num(element(e_112396, 0.0))); }); double y_112415 = ({ Value t271831 = element(p_112413, 1.0); (num(t271831) - num(element(e_112396, 1.0))); }); double z_112416 = ({ Value t271832 = element(p_112413, 2.0); (num(t271832) - num(element(e_112396, 2.0))); }); double near15_112417 = ({ double t271833 = (x_112414 * num(element(get(A3_112389, NM(1822), SITE(178926)), 0.0))); (t271833 + (z_112416 * num(element(get(A3_112389, NM(1822), SITE(178927)), 2.0)))); });
if ((near15_112417 < 0.9)) {
continue;
}
double t_112418 = (far8_112401 / near15_112417);
(void)({ Value t271836 = G.ROOM11_5494; double t271837 = n3_112403; ({ const double t271835 = ({ double t271834 = (((x_112414 * t_112418) - m0_112398) * num(element(get(A3_112389, NM(1591), SITE(178928)), 0.0))); (t271834 + (((z_112416 * t_112418) - m22_112400) * num(element(get(A3_112389, NM(1591), SITE(178929)), 2.0)))); }); put(t271836, Value(t271837), Value(t271835)); t271835; }); });
(void)({ Value t271839 = G.ROOM11_5494; ({ const double t271838 = ((y_112415 * t_112418) - m1_112399); put(t271839, Value((n3_112403 + 1.0)), Value(t271838)); t271838; }); });
(void)({ Value t271841 = G.ROOM11_5494; ({ const double t271840 = ((r4_112412 * 1.25) * t_112418); put(t271841, Value((n3_112403 + 2.0)), Value(t271840)); t271840; }); });
(void)({ Value t271847 = G.ROOM11_5494; double t271848 = (n3_112403 + 3.0); ({ const double t271846 = Jmin(1.0, ({ double t271845 = (((num(element(M7_112407, 6.0)) * (tyre3_112409 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112408), 1.1)) * Jmin(1.0, (f3_112408 * 9.0))); (t271845 * ((near15_112417 < 3.0) ? ({ Value t271844 = ({ const Value t271842[] = {Value(((near15_112417 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t271842, uint32_t(1)); }); (num(t271844) / num(({ const Value t271843[] = {Value(((near15_112417 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t271843, uint32_t(1)); }))); }) : 1.0)); })); put(t271847, Value(t271848), Value(t271846)); t271846; }); });
(void)(n3_112403 = (n3_112403 + 6.0));
(void)({ const Value t271849 = D11_112402; ({ const Value t271850[] = {p_112413, Value((r4_112412 * 1.25)), element(M7_112407, 0.0)}; invoke(t271849, NM(2), SITE(178930), t271850, uint32_t(3)); }); });
}
}
} }
(void)({ const double t271853 = ({ Value t271851 = G.ROOM11_5494; double t271852 = n3_112403; f5525(t271851, t271852, W9_112394, H7_112395, get(self, NM(3), SITE(178931))); }); set(self, NM(1063), Value(t271853), SITE(178932)); t271853; });
{ double j_112419 = 0.0; double k_112420 = 0.0;
for (; ({ double t271855 = j_112419; (t271855 < n3_112403); }); (void)(j_112419 = (j_112419 + 6.0)), (void)(k_112420 = (k_112420 + 3.0))) {
{
Value p_112421 = element(D11_112402, k_112420); Value c2_112422 = ({ const Value t271856[] = {({ const Value t271857 = element(D11_112402, (k_112420 + 2.0)); ({ const Value t271858[] = {Value(1.0)}; invoke(t271857, NM(74), SITE(178934), t271858, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(178933)), undefined, t271856, uint32_t(2)); });
(void)({ const Value t271859 = C7_112393; ({ const Value t271860[] = {element(p_112421, 0.0), element(p_112421, 1.0), element(p_112421, 2.0), element(D11_112402, (k_112420 + 1.0)), ({ const Value t271861 = L5_112391; ({ const Value t271862[] = {listed({Value(double(i32(num(c2_112422)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112422)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112422)) & i32(255.0)))})}; invoke(t271861, NM(193), SITE(178935), t271862, uint32_t(1)); }); }), Value(({ Value t271865 = ({ Value t271863 = G.ROOM11_5494; element(t271863, (j_112419 + 3.0)); }); (num(t271865) * num(({ Value t271864 = G.ROOM11_5494; element(t271864, (j_112419 + 5.0)); }))); }))}; invoke(t271859, NM(261), SITE(178936), t271860, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 165889
Value w19611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_112480 = c[0]; 
(void)({ const Value t272087 = send2_112480; set(self, NM(2528), t272087, SITE(179168)); t272087; });
(void)({ const Value t272089 = ({ const Value t272088[] = {Value(G.MOST21_5500)}; construct(global(NM(77), SITE(179169)), t272088, uint32_t(1)); }); set(self, NM(220), t272089, SITE(179170)); t272089; });
(void)({ const double t272090 = 0.0; set(self, NM(174), Value(t272090), SITE(179171)); t272090; });
return self;
}
// lay5 167778
Value w19781(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113163 = c.fn->held_()[0]; const Value x_113137 = c.fn->held_()[1]; const double e_113164 = num(c.fn->held_()[2]); const Value inside13_113166 = c.fn->held_()[3]; Box* wedge2_113172 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113162 = c.fn->held_()[5]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113270 = c[0]; Value L5_113271 = c[1]; Value t275420 = c[2]; if (t275420.undef()) t275420 = l_113163; Value l12_113272 = t275420; 

if (less(l12_113272, l_113163, 1)) {
while ((less(lengthOf(L5_113271, SITE(183001)), Value(2.0), 1) && ({ Value t275423 = ({ const Value t275421 = L5_113271; ({ const Value t275422[] = {Value(function(w19783, "", 2, {x_113137}, 2)), Value((-9.0))}; invoke(t275421, NM(132), SITE(183002), t275422, uint32_t(2)); }); }); less(t275423, Value((e_113164 - num(l12_113272))), 1); }))) {
{
Value k_113283 = ({ const Value t275424 = L5_113271; ({ const Value t275425[] = {Value(function(w19784, "", 2, {}, 2))}; invoke(t275424, NM(711), SITE(183003), t275425, uint32_t(1)); }); });
(void)({ const Value t275426 = L5_113271; ({ const Value t275427[] = {(less(k_113283, Value(0.0), 1) ? k_113283 : Value(1.0)), Value(1.0)}; invoke(t275426, NM(526), SITE(183004), t275427, uint32_t(2)); }); });
}
}
}
Value W9_113274 = ({ const Value t275428 = L5_113271; ({ const Value t275429[] = {Value(function(w19785, "", 1, {x_113137}, 2))}; invoke(t275428, NM(16), SITE(183005), t275429, uint32_t(1)); }); }); double free4_113275 = ({ double t275432 = (e_113164 - num(l12_113272)); (t275432 - num(({ const Value t275430 = W9_113274; ({ const Value t275431[] = {Value(function(w19786, "", 2, {}, 2)), Value(0.0)}; invoke(t275430, NM(132), SITE(183006), t275431, uint32_t(2)); }); }))); }); double n3_113276 = (num(lengthOf(L5_113271, SITE(183007))) - 1.0); Value on14_113277 = Value(function(w19787, "on14", 1, {inside13_113166, y2_113270, self}, 2));
Box* X0_113278 = box(l12_113272); Box* done2_113279 = box(l12_113272);
(void)({ const Value t275433 = L5_113271; ({ const Value t275434[] = {Value(function(w19788, "", 2, {Value(reinterpret_cast<uint64_t>(X0_113278), 0), Value(n3_113276), on14_113277, W9_113274, Value(reinterpret_cast<uint64_t>(done2_113279), 0), Value(reinterpret_cast<uint64_t>(wedge2_113172), 0), inside13_113166, y2_113270, soft9_113162, x_113137, Value(e_113164), Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), Value(free4_113275), self}, 2))}; invoke(t275433, NM(21), SITE(183008), t275434, uint32_t(1)); }); });
return undefined;
}
// turn 168547
Value w19872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113617 = c[0]; 
if (less(add(get(self, NM(2125), SITE(183511)), d_113617), Value(0.0), 0)) {
return undefined;
}
if (({ Value t276082 = add(get(self, NM(2125), SITE(183512)), d_113617); less(t276082, Value(G.PAGES_5572), 3); })) {
return undefined;
}
(void)({ const Value t276083 = self; ({ const Value t276084[] = {add(get(self, NM(2125), SITE(183513)), d_113617)}; invoke(t276083, NM(1127), SITE(183514), t276084, uint32_t(1)); }); });
return undefined;
}
// function 168560
Value w19877(const Call& c) { (void)c;   const Value on14_113621 = c.fn->held_()[0]; const Value a2_113620 = c.fn->held_()[1];  Value p_113623 = c[0]; Value i_113624 = c[1]; 
Value s2_113625 = ({ const Value t276097[] = {i_113624}; call(on14_113621, undefined, t276097, uint32_t(1)); });
if (equal(get(p_113623, NM(1158), SITE(183530)), s2_113625)) {
(void)({ const bool t276098 = !truthy(s2_113625); set(p_113623, NM(1158), Value(t276098), SITE(183531)); t276098; });
}
if (!truthy(s2_113625)) {
return undefined;
}
Value t_113626 = ((std::fabs((num(i_113624) - num(a2_113620))) < 0.0001) ? TX(305) : glue({TX(14150), ({ const Value t276099 = Value(((num(i_113624) - num(a2_113620)) * 100.0)); ({ const Value t276100[] = {Value(3.0)}; invoke(t276099, NM(437), SITE(183532), t276100, uint32_t(1)); }); }), TX(14822)}));
if (!equal(get(get(p_113623, NM(105), SITE(183533)), NM(174), SITE(183534)), t_113626)) {
{
(void)({ const Value t276101 = t_113626; set(get(p_113623, NM(105), SITE(183535)), NM(174), t276101, SITE(183536)); t276101; });
(void)({ const Value t276102 = t_113626; set(get(p_113623, NM(22), SITE(183537)), NM(1528), t276102, SITE(183538)); t276102; });
}
}
return undefined;
}
// at19 168880
double f19900(double a3_113786) { 
return (((a3_113786 - 90.0) * M_PI) / 180.0);
}
// function 169096
Value w19927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_113860 = c.fn->held_()[0]; const Value now4_113861 = c.fn->held_()[1];  Value b_113862 = c[0]; Value n3_113863 = c[1]; 
(void)({ const bool t276736 = false; put(get(self, NM(4266), SITE(184087)), n3_113863, Value(t276736)); t276736; });
if (truthy(({ const Value t276738 = get(b_113862, NM(3025), SITE(184088)); truthy(t276738) ? t276738 : Value(({ Value t276737 = get(b_113862, NM(114), SITE(184089)); less(t276737, Value(G.ON2_5597), 1); })); }))) {
{
Value t_113864 = element(get(self, NM(993), SITE(184090)), n3_113863);
(void)({ Value t276742 = get(self, NM(993), SITE(184091)); ({ const Value t276741 = (truthy(({ const Value t276740 = used_113860; truthy(t276740) ? t276740 : Value(equal(t_113864, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t276739 = t_113864; !t276739.none() ? t276739 : now4_113861; })); put(t276742, n3_113863, t276741); t276741; }); });
(void)({ Value t276745 = get(self, NM(282), SITE(184094)); ({ const bool t276744 = (less(element(get(self, NM(993), SITE(184092)), n3_113863), Value(0.0), 3) && ({ double t276743 = (num(now4_113861) - num(element(get(self, NM(993), SITE(184093)), n3_113863))); (t276743 >= (G.HELD2_5587 * 1000.0)); })); put(t276745, n3_113863, Value(t276744)); t276744; }); });
}
} else {
if (({ Value t276746 = element(get(self, NM(993), SITE(184095)), n3_113863); !equal(t276746, ({ 0.0; undefined; })); })) {
{
(void)({ Value t276748 = get(self, NM(4266), SITE(184098)); ({ const bool t276747 = ((!truthy(used_113860) && less(element(get(self, NM(993), SITE(184096)), n3_113863), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(184097)), n3_113863))); put(t276748, n3_113863, Value(t276747)); t276747; }); });
(void)({ const bool t276749 = false; put(get(self, NM(282), SITE(184099)), n3_113863, Value(t276749)); t276749; });
(void)eraseAt(get(self, NM(993), SITE(184100)), n3_113863);
}
}
}
return undefined;
}
// function 169406
Value w19959(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113965 = c[0]; 
return Value(({ Value t277129 = get(h4_113965, NM(129), SITE(184454)); less(t277129, get(self, NM(790), SITE(184455)), 1); }));
}
// function 170531
Value w20028(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_114339 = c.fn->held_()[0]; const bool over25_114341 = truthy(c.fn->held_()[1]); Box* final_114342 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_114338 = c.fn->held_()[3];  Value b_114345 = c[0]; 
bool run9_114346 = (equal(get(b_114345, NM(502), SITE(185967)), null) && !truthy(get(b_114345, NM(143), SITE(185968)))); double x_114347 = ({ Value t278471 = get(b_114345, NM(103), SITE(185969)); (num(t278471) - num(get(X_114339, NM(486), SITE(185970)))); });
if ((run9_114346 && !over25_114341)) {
(void)(final_114342->v = Value(false));
}
Value time_114348 = (truthy(get(b_114345, NM(143), SITE(185975))) ? null : (run9_114346 ? ({ Value t278475 = ({ const Value t278472 = self; ({ const Value t278473[] = {Value(x_114347)}; invoke(t278472, NM(4302), SITE(185971), t278473, uint32_t(1)); }); }); add(t278475, Value((truthy(({ const Value t278474 = get(b_114345, NM(1062), SITE(185972)); !truthy(t278474) ? t278474 : get(W9_114338, NM(2253), SITE(185973)); })) ? G.PENALTY_5641 : 0.0))); }) : get(b_114345, NM(502), SITE(185974))));
return made(SHAPE(2794), {Value(0.0), get(b_114345, NM(91), SITE(185976)), get(b_114345, NM(1137), SITE(185977)), get(b_114345, NM(1062), SITE(185978)), time_114348, Value(0.0), Value(Jround(num(({ const Value t278476 = get(b_114345, NM(13), SITE(185979)); truthy(t278476) ? t278476 : Value(0.0); })))), Value(Jround(num(get(b_114345, NM(2033), SITE(185980))))), get(b_114345, NM(143), SITE(185981)), (truthy(({ const Value t278478 = get(b_114345, NM(1062), SITE(185983)); !truthy(t278478) ? t278478 : get(W9_114338, NM(2253), SITE(185984)); })) ? Value(G.PENALTY_5641) : ({ const Value t278477 = get(b_114345, NM(2073), SITE(185982)); truthy(t278477) ? t278477 : Value(0.0); })), Value(run9_114346), Value(x_114347), get(b_114345, NM(1283), SITE(185985)), Value(!!truthy(get(b_114345, NM(12), SITE(185986))))});
}
// log 171147
Value w20055(const Call& c) { (void)c;     Value x_114382 = c[0]; Value k_114383 = c[1]; 
return glue({TX(14945), (equal(k_114383, TX(9)) ? TX(14946) : TX(14947)), TX(14948)});
}
// none 171345
Value w20115(const Call& c) { (void)c;     Value x_114437 = c[0]; 
(void)({ const double t278536 = 1.0; set(get(x_114437, NM(116), SITE(186082)), NM(702), Value(t278536), SITE(186083)); t278536; });
return TX(15186);
}
// none 171508
Value w20165(const Call& c) { (void)c;      
return TX(15399);
}
// tease 171656
Value w20214(const Call& c) { (void)c;      
return TX(15566);
}
// function 171986
Value w20301(const Call& c) { Globals& G = *now_; (void)c;     Value x_114613 = c[0]; 
return ({ const Value t278673[] = {x_114613}; call(G.know_5669, undefined, t278673, uint32_t(1)); });
}
// function 172001
Value w20309(const Call& c) { (void)c;     Value x_114621 = c[0]; 
return Value((equal(get(get(get(x_114621, NM(103), SITE(186363)), NM(2197), SITE(186364)), NM(101), SITE(186365)), TX(3237)) || equal(get(get(get(x_114621, NM(103), SITE(186366)), NM(2197), SITE(186367)), NM(101), SITE(186368)), TX(2593))));
}
// lines 172263
Value w20336(const Call& c) { (void)c;     Value q2_114651 = c[0]; 
return listed({listed({TX(2), TX(15905)}), listed({TX(2651), TX(15906)}), listed({TX(2651), (truthy(get(get(q2_114651, NM(116), SITE(186413)), NM(2215), SITE(186414))) ? TX(15907) : TX(15908))})});
}
// function 172893
Value w20431(const Call& c) { (void)c;     Value q2_114844 = c[0]; 
return Value(!truthy(get(q2_114844, NM(126), SITE(186598))));
}
// horn 173845
Value w20644(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115167 = c[0]; Value id_115168 = c[1]; Value n3_115169 = c[2]; 
(void)({ const Value t279850[] = {s2_115167}; call(G.free2_5897, undefined, t279850, uint32_t(1)); });
Value c2_115170 = ({ const Value t279851[] = {s2_115167, id_115168}; call(G.own8_5824, undefined, t279851, uint32_t(2)); }); Value h4_115171 = ({ const Value t279852[] = {Value(num(n3_115169))}; call(G.hornAt_5836, undefined, t279852, uint32_t(1)); });
(void)({ const Value t279853[] = {({ const Value t279857 = ({ const Value t279854 = c2_115170; !truthy(t279854) ? t279854 : Value(!truthy(get(c2_115170, NM(2133), SITE(187233)))); }); !truthy(t279857) ? t279857 : Value(({ Value t279856 = get(c2_115170, NM(143), SITE(187234)); less(t279856, ({ const Value t279855[] = {s2_115167}; call(G.stamp2_5823, undefined, t279855, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279853, uint32_t(2)); });
(void)({ const Value t279858[] = {({ const Value t279862 = h4_115171; !truthy(t279862) ? t279862 : ({ const Value t279860 = ({ const Value t279859[] = {get(c2_115170, NM(495), SITE(187235))}; call(G.hornsFor_5838, undefined, t279859, uint32_t(1)); }); ({ const Value t279861[] = {h4_115171}; invoke(t279860, NM(443), SITE(187236), t279861, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5896, undefined, t279858, uint32_t(2)); });
(void)({ const Value t279863[] = {Value(({ Value t279864 = get(c2_115170, NM(1012), SITE(187237)); !equal(t279864, get(h4_115171, NM(126), SITE(187238))); })), TX(16071)}; call(G.need2_5896, undefined, t279863, uint32_t(2)); });
(void)({ const Value t279866 = s2_115167; Value t279865 = get(t279866, NM(3407), SITE(187239)); if (!truthy(t279865)) { t279865 = Value(array()); set(t279866, NM(3407), t279865, SITE(187240)); } t279865; });
Value k_115172 = ({ const Value t279867 = get(s2_115167, NM(3407), SITE(187241)); ({ const Value t279868[] = {get(h4_115171, NM(126), SITE(187242))}; invoke(t279867, NM(229), SITE(187243), t279868, uint32_t(1)); }); });
if (less(k_115172, Value(0.0), 0)) {
{
(void)({ const Value t279869[] = {s2_115167, get(h4_115171, NM(743), SITE(187244))}; call(G.cash_5899, undefined, t279869, uint32_t(2)); });
(void)f5767(s2_115167, Value((-num(get(h4_115171, NM(743), SITE(187245))))), TX(3193));
}
} else {
(void)({ const Value t279870 = get(s2_115167, NM(3407), SITE(187246)); ({ const Value t279871[] = {k_115172, Value(1.0)}; invoke(t279870, NM(526), SITE(187247), t279871, uint32_t(2)); }); });
}
if (truthy(({ const Value t279872[] = {c2_115170}; call(G.hornOf_5837, undefined, t279872, uint32_t(1)); }))) {
(void)({ const Value t279873 = get(s2_115167, NM(3407), SITE(187248)); ({ const Value t279874[] = {get(c2_115170, NM(1012), SITE(187249))}; invoke(t279873, NM(2), SITE(187250), t279874, uint32_t(1)); }); });
}
(void)({ const Value t279875 = get(h4_115171, NM(126), SITE(187251)); set(c2_115170, NM(1012), t279875, SITE(187252)); t279875; });
if (less(k_115172, Value(0.0), 0)) {
(void)({ const Value t279876[] = {s2_115167, (truthy(get(h4_115171, NM(2305), SITE(187261))) ? ({ const Value t279877[] = {s2_115167, TX(16072), listed({glue({get(h4_115171, NM(91), SITE(187253)), TX(16073), ({ const Value t279878[] = {get(c2_115170, NM(495), SITE(187254))}; call(G.the_5730, undefined, t279878, uint32_t(1)); }), TX(3038), ({ const Value t279879[] = {get(h4_115171, NM(743), SITE(187255))}; call(G.money_5709, undefined, t279879, uint32_t(1)); }), TX(16074)}), glue({TX(16075), ({ const Value t279880[] = {get(h4_115171, NM(91), SITE(187256))}; call(G.low6_5784, undefined, t279880, uint32_t(1)); }), TX(16076)})})}; call(G.say3_5718, undefined, t279877, uint32_t(3)); }) : ({ const Value t279881[] = {s2_115167, TX(774), listed({glue({TX(16077), ({ const Value t279882[] = {get(c2_115170, NM(495), SITE(187257))}; call(G.the_5730, undefined, t279882, uint32_t(1)); }), TX(2953), ({ const Value t279883[] = {get(h4_115171, NM(91), SITE(187258))}; call(G.low6_5784, undefined, t279883, uint32_t(1)); }), TX(16078)}), glue({get(h4_115171, NM(91), SITE(187259)), TX(2834), ({ const Value t279884[] = {get(h4_115171, NM(743), SITE(187260))}; call(G.money_5709, undefined, t279884, uint32_t(1)); }), TX(16079)})})}; call(G.say3_5718, undefined, t279881, uint32_t(3)); }))}; call(G.note_5786, undefined, t279876, uint32_t(2)); });
}
return undefined;
}
// ran2 175513
Value w20774(const Call& c) { Globals& G = *now_; (void)c;     Value e_115480 = c[0]; 
Value l_115481 = ({ const Value t280872 = get(e_115480, NM(2089), SITE(188072)); ({ const Value t280873[] = {Value((-1.0))}; invoke(t280872, NM(81), SITE(188073), t280873, uint32_t(1)); }); });
return (truthy(l_115481) ? ({ Arr* t280874 = array(3); t280874->push(listed({TX(14388), (truthy(({ const Value t280876 = get(l_115481, NM(1591), SITE(188075)); truthy(t280876) ? t280876 : Value(!looseEqual(get(l_115481, NM(2090), SITE(188076)), null)); })) ? ({ const Value t280875[] = {get(l_115481, NM(1591), SITE(188074)), Value(3.0)}; call(G.sec5_5711, undefined, t280875, uint32_t(2)); }) : TX(2920))})); t280874->push(listed({TX(5452), (looseEqual(get(l_115481, NM(2090), SITE(188078)), null) ? TX(2920) : ({ const Value t280877[] = {get(l_115481, NM(2090), SITE(188077)), Value(3.0)}; call(G.sec5_5711, undefined, t280877, uint32_t(2)); }))})); spread(t280874, (truthy(get(l_115481, NM(2291), SITE(188080))) ? listed({listed({TX(16277), ({ const Value t280878[] = {get(l_115481, NM(2291), SITE(188079))}; call(G.sec5_5711, undefined, t280878, uint32_t(1)); })})}) : Value(array()))); Value{t280874}; }) : Value(array()));
}
// function 175623
Value w20818(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115579 = c.fn->held_()[0];  Value c3_115591 = c[0]; 
return ({ const Value t281486[] = {s2_115579, c3_115591}; call(G.ready6_5821, undefined, t281486, uint32_t(2)); });
}
// known 175791
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115798 = c[0]; 
return ({ const Value t282300 = G.TALE_5978; ({ const Value t282301[] = {s2_115798}; invoke(t282300, NM(817), SITE(189534), t282301, uint32_t(1)); }); });
}
// function 175796
Value w20946(const Call& c) { (void)c;      
return Value(0.0);
}
// function 175861
Value w20961(const Call& c) { (void)c;   const Value h4_115838 = c.fn->held_()[0];  Value p_115844 = c[0]; Value k_115845 = c[1]; 
return listed({({ Value t282405; t282405 = ({ const Value t282406 = element(get(h4_115838, NM(2166), SITE(189692)), k_115845); if (t282406.none()) goto L282404; get(t282406, NM(91), SITE(189693)); }); L282404: t282405; }), ({ const Value t282407 = get(p_115844, NM(80), SITE(189694)); truthy(t282407) ? t282407 : TX(2); })});
}
// function 175905
Value w20970(const Call& c) { (void)c;     Value l_115862 = c[0]; 
return get(l_115862, NM(80), SITE(189772));
}
// leave 175926
Value w20974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115814 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t282513 = get(self, NM(3851), SITE(189805)); needObject(t282513); Value S44_115874 = get(t282513, NM(846), SITE(189806)); Value host5_115875 = get(t282513, NM(2415), SITE(189807)); Value r4_115876 = get(S44_115874, NM(680), SITE(189808)); Value t_115877 = get(host5_115875, NM(219), SITE(189809));
if (truthy(({ const bool t282514 = !truthy(r4_115876); t282514 ? Value(t282514) : get(r4_115876, NM(143), SITE(189810)); }))) {
return undefined;
}
if (truthy(get(r4_115876, NM(474), SITE(189811)))) {
{
Value q2_115878 = ({ const Value t282515 = self; ({ const Value t282516[] = {r4_115876, t_115877}; invoke(t282515, NM(4339), SITE(189812), t282516, uint32_t(2)); }); });
(void)({ const bool t282517 = true; set(r4_115876, NM(143), Value(t282517), SITE(189813)); t282517; });
if (truthy(q2_115878)) {
(void)({ const Value t282518 = self; ({ const Value t282519[] = {r4_115876, q2_115878}; invoke(t282518, NM(699), SITE(189814), t282519, uint32_t(2)); }); });
}
(void)({ const Value t282520 = get(self, NM(3851), SITE(189815)); invoke(t282520, NM(4341), SITE(189816), nullptr, uint32_t(0)); });
return ({ const Value t282521 = self; invoke(t282521, NM(40), SITE(189817), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_115876, NM(695), SITE(189818)))) {
{
(void)({ const Value t282522 = self; ({ const Value t282523[] = {r4_115876, t_115877}; invoke(t282522, NM(1972), SITE(189819), t282523, uint32_t(2)); }); });
Value km_115879 = ({ const Value t282524 = self; ({ const Value t282525[] = {r4_115876}; invoke(t282524, NM(57), SITE(189820), t282525, uint32_t(1)); }); });
if (truthy(({ const bool t282532 = ((less(km_115879, Value(0.3), 1) || less(get(r4_115876, NM(2306), SITE(189821)), Value(0.2), 1)) || (({ Value t282526 = get(r4_115876, NM(4342), SITE(189822)); !equal(t282526, ({ 0.0; undefined; })); }) && ({ Value t282527 = get(t_115877, NM(2000), SITE(189823)); less(t282527, Value((num(get(get(r4_115876, NM(1137), SITE(189824)), NM(2000), SITE(189825))) - 1.0)), 0); }))); t282532 ? Value(t282532) : ({ const Value t282531 = ({ const Value t282530 = ({ const Value t282528[] = {get(get(r4_115876, NM(1137), SITE(189826)), NM(495), SITE(189827))}; call(G.doomOf_133, undefined, t282528, uint32_t(1)); }); !truthy(t282530) ? t282530 : ({ const Value t282529[] = {get(get(self, NM(3851), SITE(189828)), NM(846), SITE(189829)), r4_115876}; call(G.settled_5987, undefined, t282529, uint32_t(2)); }); }); !truthy(t282531) ? t282531 : Value(less(get(t_115877, NM(2007), SITE(189830)), Value(0.0), 2)); }); }))) {
(void)({ const Value t282533 = self; ({ const Value t282534[] = {r4_115876, made(SHAPE(2911), {km_115879, get(r4_115876, NM(2306), SITE(189831)), get(r4_115876, NM(2248), SITE(189832)), get(r4_115876, NM(4342), SITE(189833)), Value((truthy(get(r4_115876, NM(126), SITE(189836))) ? ({ Value t282535 = get(r4_115876, NM(203), SITE(189834)); (num(t282535) / num(get(r4_115876, NM(126), SITE(189835)))); }) : 0.0)), get(t_115877, NM(2000), SITE(189837)), get(t_115877, NM(2007), SITE(189838)), get(t_115877, NM(1844), SITE(189839)), Value((less(get(t_115877, NM(2139), SITE(189840)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115877, NM(2245), SITE(189841)), Value(0.0), 1)), ({ Arr* t282536 = array(1); spread(t282536, get(r4_115876, NM(2123), SITE(189842))); Value{t282536}; }), get(self, NM(104), SITE(189843))})}; invoke(t282533, NM(699), SITE(189844), t282534, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t282540 = !truthy(get(r4_115876, NM(2236), SITE(189845))); !t282540 ? Value(t282540) : ({ const bool t282539 = less(get(t_115877, NM(1912), SITE(189846)), Value(1.0), 3); t282539 ? Value(t282539) : ({ const Value t282537 = self; ({ const Value t282538[] = {r4_115876, t_115877}; invoke(t282537, NM(159), SITE(189847), t282538, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t282541 = self; ({ const Value t282542[] = {r4_115876, ({ const Value t282543 = self; ({ const Value t282544[] = {t_115877}; invoke(t282543, NM(2072), SITE(189848), t282544, uint32_t(1)); }); })}; invoke(t282541, NM(699), SITE(189849), t282542, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t282549 = ({ const Value t282545 = get(r4_115876, NM(695), SITE(189850)); !truthy(t282545) ? t282545 : Value(!truthy(get(r4_115876, NM(2236), SITE(189851)))); }); !truthy(t282549) ? t282549 : ({ Value t282547; t282547 = ({ const Value t282548 = get(r4_115876, NM(147), SITE(189852)); if (t282548.none()) goto L282546; get(t282548, NM(1620), SITE(189853)); }); L282546: t282547; }); }))) {
(void)({ const Value t282550 = (truthy(get(get(r4_115876, NM(147), SITE(189854)), NM(104), SITE(189855))) ? TX(16718) : TX(16719)); set(_Runs_115814->v, NM(1634), t282550, SITE(189856)); t282550; });
}
(void)({ const bool t282551 = true; set(r4_115876, NM(143), Value(t282551), SITE(189857)); t282551; });
(void)({ const Value t282552 = self; invoke(t282552, NM(40), SITE(189858), nullptr, uint32_t(0)); });
return undefined;
}
// asks 175946
Value w20975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282553 = get(self, NM(3851), SITE(189859)); needObject(t282553); Value S44_115880 = get(t282553, NM(846), SITE(189860)); Value r4_115881 = get(S44_115880, NM(680), SITE(189861));
if (truthy(({ Value t282555; t282555 = ({ const Value t282556 = r4_115881; if (t282556.none()) goto L282554; get(t282556, NM(474), SITE(189862)); }); L282554: t282555; }))) {
return ((!truthy(get(r4_115881, NM(2236), SITE(189863))) && equal(({ Value t282558; t282558 = get(({ const Value t282560 = get(({ const Value t282559 = get(self, NM(3851), SITE(189864)); invoke(t282559, NM(3845), SITE(189865), nullptr, uint32_t(0)); }), NM(2529), SITE(189866)); if (t282560.none()) goto L282557; get(t282560, NM(219), SITE(189867)); }), NM(1912), SITE(189868)); L282557: t282558; }), TX(2896))) ? TX(16720) : TX(2));
}
if (truthy(({ const Value t282569 = ({ const Value t282568 = ({ const bool t282564 = !truthy(({ Value t282562; t282562 = ({ const Value t282563 = r4_115881; if (t282563.none()) goto L282561; get(t282563, NM(695), SITE(189869)); }); L282561: t282562; })); t282564 ? Value(t282564) : get(r4_115881, NM(2179), SITE(189870)); }); truthy(t282568) ? t282568 : Value(!truthy(({ Value t282566; t282566 = ({ const Value t282567 = get(r4_115881, NM(147), SITE(189871)); if (t282567.none()) goto L282565; get(t282567, NM(1620), SITE(189872)); }); L282565: t282566; }))); }); truthy(t282569) ? t282569 : get(r4_115881, NM(2310), SITE(189873)); }))) {
return TX(2);
}
Value km_115882 = ({ const Value t282570 = self; ({ const Value t282571[] = {r4_115881}; invoke(t282570, NM(57), SITE(189874), t282571, uint32_t(1)); }); }); double left_115883 = (num(get(get(r4_115881, NM(147), SITE(189875)), NM(1620), SITE(189876))) - num(km_115882));
if ((less(km_115882, Value(0.3), 2) || (left_115883 <= 0.0))) {
return TX(2);
}
Value l_115884 = (truthy(get(get(r4_115881, NM(147), SITE(189879)), NM(104), SITE(189880))) ? listed({TX(16721)}) : listed({glue({TX(16722), get(get(r4_115881, NM(147), SITE(189877)), NM(1075), SITE(189878)), TX(16723)})}));
if (less(km_115882, Value(2.0), 3)) {
(void)({ const Value t282572 = l_115884; ({ const Value t282573[] = {TX(16724)}; invoke(t282572, NM(2), SITE(189881), t282573, uint32_t(1)); }); });
}
return glue({TX(2944), ({ const Value t282574 = G.U_21; ({ const Value t282575[] = {TX(3062), Value(left_115883), Value(1.0)}; invoke(t282574, NM(103), SITE(189882), t282575, uint32_t(3)); }); }), TX(16725), ({ const Value t282576 = l_115884; ({ const Value t282577[] = {TX(67)}; invoke(t282576, NM(17), SITE(189883), t282577, uint32_t(1)); }); }), TX(16726)});
}
// title 176128
Value w20999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115965 = get(get(get(self, NM(3851), SITE(190211)), NM(846), SITE(190212)), NM(680), SITE(190213));
return (truthy(get(r4_115965, NM(474), SITE(190236))) ? get(r4_115965, NM(91), SITE(190214)) : (truthy(get(r4_115965, NM(695), SITE(190235))) ? (truthy(({ Value t282821; t282821 = ({ const Value t282822 = get(r4_115965, NM(147), SITE(190217)); if (t282822.none()) goto L282820; get(t282822, NM(107), SITE(190218)); }); L282820: t282821; })) ? get(get(r4_115965, NM(147), SITE(190215)), NM(107), SITE(190216)) : TX(16739)) : (truthy(get(get(r4_115965, NM(617), SITE(190233)), NM(2196), SITE(190234))) ? glue({TX(16740), get(get(get(r4_115965, NM(617), SITE(190219)), NM(2196), SITE(190220)), NM(91), SITE(190221)), (truthy(get(get(r4_115965, NM(617), SITE(190229)), NM(211), SITE(190230))) ? ({ const Value t282823 = self; ({ const Value t282824[] = {get(r4_115965, NM(617), SITE(190222))}; invoke(t282823, NM(177), SITE(190223), t282824, uint32_t(1)); }); }) : (truthy(get(get(r4_115965, NM(617), SITE(190227)), NM(2291), SITE(190228))) ? glue({TX(16741), ({ const Value t282825 = get(get(r4_115965, NM(617), SITE(190224)), NM(2291), SITE(190225)); ({ const Value t282826[] = {Value(2.0)}; invoke(t282825, NM(437), SITE(190226), t282826, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_115965, NM(617), SITE(190231)), NM(576), SITE(190232)), TX(16742)))));
}
// answer 177433
Value w21157(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6106;
}
// lathe 177645
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value p_116369 = c[0]; Value t_116370 = c[1]; Value t283771 = c[2]; if (t283771.undef()) t283771 = Value(object()); Value s2_116371 = t283771; 
(void)({ const Value t283772 = p_116369; ({ const Value t283773[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t283772, NM(239), SITE(191217), t283773, uint32_t(3)); }); });
(void)({ const Value t283774 = p_116369; ({ const Value t283775[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t283776 = p_116369; ({ const Value t283777[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16811)}), listed({Value(1.0), TX(16812)})}; invoke(t283776, NM(127), SITE(191218), t283777, uint32_t(6)); }); })}; invoke(t283774, NM(61), SITE(191219), t283775, uint32_t(5)); }); });
(void)({ const Value t283778 = p_116369; ({ const Value t283779[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t283778, NM(61), SITE(191220), t283779, uint32_t(5)); }); });
(void)({ const Value t283780 = p_116369; ({ const Value t283781[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t283780, NM(61), SITE(191221), t283781, uint32_t(5)); }); });
(void)({ const Value t283782 = p_116369; ({ const Value t283783[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6069}; invoke(t283782, NM(171), SITE(191222), t283783, uint32_t(4)); }); });
(void)({ const Value t283784 = p_116369; ({ const Value t283785[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6069}; invoke(t283784, NM(171), SITE(191223), t283785, uint32_t(4)); }); });
(void)({ const Value t283786 = p_116369; ({ const Value t283787[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16814)}; invoke(t283786, NM(61), SITE(191224), t283787, uint32_t(5)); }); });
(void)({ const Value t283788 = p_116369; ({ const Value t283789[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16815)}; invoke(t283788, NM(61), SITE(191225), t283789, uint32_t(5)); }); });
for (Walk t283790(listed({Value(0.12), Value(0.9)})); t283790.next();) { Value a2_116375 = t283790.now();
(void)({ const Value t283791 = p_116369; ({ const Value t283792[] = {a2_116375, Value(0.735), Value(0.12), Value(0.07), TX(16816)}; invoke(t283791, NM(61), SITE(191226), t283792, uint32_t(5)); }); });
}
(void)({ const Value t283793 = p_116369; ({ const Value t283794[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16817)}; invoke(t283793, NM(61), SITE(191227), t283794, uint32_t(5)); }); });
(void)({ const Value t283795 = p_116369; ({ const Value t283796[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16818), Value(0.008)}; invoke(t283795, NM(117), SITE(191228), t283796, uint32_t(3)); }); });
(void)({ const Value t283797 = p_116369; ({ const Value t283798[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t283799 = p_116369; ({ const Value t283800[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16819)}), listed({Value(1.0), TX(16820)})}; invoke(t283799, NM(127), SITE(191229), t283800, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t283797, NM(61), SITE(191230), t283798, uint32_t(7)); }); });
(void)({ const Value t283801 = p_116369; ({ const Value t283802[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16821), Value(1.0), Value(0.02)}; invoke(t283801, NM(61), SITE(191231), t283802, uint32_t(7)); }); });
(void)({ const Value t283803 = p_116369; ({ const Value t283804[] = {TX(16822), Value(0.19), Value(0.99), Value(0.036), TX(12178)}; invoke(t283803, NM(174), SITE(191232), t283804, uint32_t(5)); }); });
(void)({ const Value t283805 = p_116369; ({ const Value t283806[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6056}; invoke(t283805, NM(171), SITE(191233), t283806, uint32_t(4)); }); });
(void)({ const Value t283807 = p_116369; ({ const Value t283808[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6056}; invoke(t283807, NM(171), SITE(191234), t283808, uint32_t(4)); }); });
double w_116372 = (truthy(get(s2_116371, NM(639), SITE(191235))) ? (num(t_116370) * 31.0) : 0.4); double r4_116373 = 0.062;
(void)({ const Value t283809 = p_116369; ({ const Value t283810[] = {Value(0.36), Value((0.975 - r4_116373)), Value(0.07), Value((2.0 * r4_116373)), TX(6465), Value(1.0), Value(0.008)}; invoke(t283809, NM(61), SITE(191236), t283810, uint32_t(7)); }); });
{ double n3_116376 = 0.0;
for (; (n3_116376 < 3.0); (n3_116376 = (n3_116376 + 1.0))) {
{
double y_116377 = (0.975 + ((std::sin((w_116372 + (({ double t283812 = n3_116376; (t283812 * num(G.TAU73_6052)); }) / 3.0))) * r4_116373) * 0.72));
if ((std::cos((w_116372 + (({ double t283813 = n3_116376; (t283813 * num(G.TAU73_6052)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t283814 = p_116369; ({ const Value t283815[] = {Value(0.425), Value((y_116377 - 0.012)), Value(0.03), Value(0.024), TX(12078)}; invoke(t283814, NM(61), SITE(191237), t283815, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t283816 = p_116369; ({ const Value t283817[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_116371, NM(639), SITE(191238))) ? TX(4533) : TX(16823)), Value(1.0)}; invoke(t283816, NM(61), SITE(191239), t283817, uint32_t(6)); }); });
if (truthy(get(s2_116371, NM(639), SITE(191240)))) {
(void)({ const Value t283818 = p_116369; ({ const Value t283819[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_116372))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_116372))))})}), TX(4379), Value(0.006)}; invoke(t283818, NM(117), SITE(191241), t283819, uint32_t(3)); }); });
}
double X_116374 = (truthy(get(s2_116371, NM(639), SITE(191242))) ? (0.56 - (0.1 * Jmod((num(t_116370) * 0.16), 1.0))) : 0.62);
(void)({ const Value t283820 = p_116369; ({ const Value t283821[] = {Value((X_116374 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16824)}; invoke(t283820, NM(61), SITE(191243), t283821, uint32_t(5)); }); });
(void)({ const Value t283822 = p_116369; ({ const Value t283823[] = {Value(X_116374), Value(0.905), Value(0.1), Value(0.07), TX(4289)}; invoke(t283822, NM(61), SITE(191244), t283823, uint32_t(5)); }); });
(void)({ const Value t283824 = p_116369; ({ const Value t283825[] = {listed({listed({Value(X_116374), Value(0.965)}), listed({Value((X_116374 - 0.035)), Value(0.968)})}), TX(4068), Value(0.016)}; invoke(t283824, NM(117), SITE(191245), t283825, uint32_t(3)); }); });
(void)({ const Value t283826 = p_116369; ({ const Value t283827[] = {Value(X_116374), Value(0.77), Value(0.15), Value(0.085), TX(16825)}; invoke(t283826, NM(61), SITE(191246), t283827, uint32_t(5)); }); });
(void)({ const Value t283828 = p_116369; ({ const Value t283829[] = {Value((X_116374 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6073, Value(0.01)}; invoke(t283828, NM(171), SITE(191247), t283829, uint32_t(6)); }); });
(void)({ const Value t283830 = p_116369; ({ const Value t283831[] = {Value((X_116374 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6073, Value(0.0)}; invoke(t283830, NM(171), SITE(191248), t283831, uint32_t(5)); }); });
(void)({ const Value t283832 = p_116369; ({ const Value t283833[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16826), Value(1.0), Value(0.02)}; invoke(t283832, NM(61), SITE(191249), t283833, uint32_t(7)); }); });
(void)({ const Value t283834 = p_116369; ({ const Value t283835[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6073}; invoke(t283834, NM(61), SITE(191250), t283835, uint32_t(5)); }); });
(void)({ const Value t283836 = p_116369; ({ const Value t283837[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6073, Value(0.01)}; invoke(t283836, NM(171), SITE(191251), t283837, uint32_t(6)); }); });
(void)({ const Value t283838 = p_116369; ({ const Value t283839[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4289), Value(0.016)}; invoke(t283838, NM(570), SITE(191252), t283839, uint32_t(3)); }); });
(void)({ const Value t283840 = p_116369; ({ const Value t283841[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6070}; invoke(t283840, NM(124), SITE(191253), t283841, uint32_t(2)); }); });
if (truthy(get(s2_116371, NM(639), SITE(191254)))) {
{
(void)({ const Value t283842 = p_116369; ({ const Value t283843[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t283842, NM(524), SITE(191255), t283843, uint32_t(6)); }); });
{ double n3_116378 = 0.0;
for (; (n3_116378 < 4.0); (n3_116378 = (n3_116378 + 1.0))) {
{
Value u_116379 = f417(t_116370, 1.3, n3_116378, Value(4.0), undefined);
(void)({ const Value t283845 = p_116369; ({ const Value t283846[] = {Value(((X_116374 - 0.03) + (num(u_116379) * 0.05))), Value((0.95 - (num(u_116379) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_116378) & i32(1.0))))), Value(n3_116378), Value((n3_116378 + 4.4)), TX(16827), Value(0.005)}; invoke(t283845, NM(275), SITE(191256), t283846, uint32_t(7)); }); });
}
} }
}
}
{ double n3_116380 = 0.0;
for (; (n3_116380 < 7.0); (n3_116380 = (n3_116380 + 1.0))) {
(void)({ const Value t283848 = p_116369; ({ const Value t283849[] = {Value((0.4 + (n3_116380 * 0.045))), Value(0.745), Value(0.013), Value(n3_116380), Value((n3_116380 + 4.0)), TX(16828), Value(0.004)}; invoke(t283848, NM(275), SITE(191257), t283849, uint32_t(7)); }); });
} }
return undefined;
}
// bl 178241
Value f21256(Value q2_116548, double a2_116542, double R6_116543, Value p_116545) { Globals& G = *now_; 
double u_116549 = std::cos(num(add(Value(a2_116542), q2_116548))); double v_116550 = std::sin(num(add(Value(a2_116542), q2_116548))); double y_116551 = (v_116550 * 0.05); double e_116552 = (u_116549 * R6_116543); double th2_116553 = (0.035 + (0.03 * std::fabs(v_116550)));
(void)({ const Value t284327 = p_116545; ({ const Value t284328[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_116552 * 0.3)), Value(((y_116551 * 0.3) + (th2_116553 * 1.25)))}), listed({Value((e_116552 * 0.8)), Value(((y_116551 * 0.8) + th2_116553))}), listed({Value(e_116552), Value((y_116551 + (th2_116553 * 0.4)))}), listed({Value(e_116552), Value((y_116551 - (th2_116553 * 0.4)))}), listed({Value((e_116552 * 0.8)), Value(((y_116551 * 0.8) - th2_116553))}), listed({Value((e_116552 * 0.3)), Value(((y_116551 * 0.3) - (th2_116553 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_116550 > 0.0) ? TX(16910) : TX(16911))}; invoke(t284327, NM(124), SITE(191556), t284328, uint32_t(2)); }); });
(void)({ const Value t284329 = p_116545; ({ const Value t284330[] = {listed({listed({Value((e_116552 * 0.12)), Value((y_116551 * 0.1))}), listed({Value((e_116552 * 0.78)), Value((y_116551 * 0.78))})}), TX(16912), Value(0.008)}; invoke(t284329, NM(117), SITE(191557), t284330, uint32_t(3)); }); });
(void)({ const Value t284331 = p_116545; ({ const Value t284332[] = {listed({listed({Value((e_116552 * 0.86)), Value(((y_116551 * 0.86) + (th2_116553 * 0.8)))}), listed({Value(e_116552), Value((y_116551 + (th2_116553 * 0.4)))}), listed({Value(e_116552), Value((y_116551 - (th2_116553 * 0.4)))}), listed({Value((e_116552 * 0.86)), Value(((y_116551 * 0.86) - (th2_116553 * 0.8)))})}), G.BRASS_6069}; invoke(t284331, NM(124), SITE(191558), t284332, uint32_t(2)); }); });
return undefined;
}
// handchain 178439
Value w21290(const Call& c) { (void)c;     Value x_116665 = c[0]; Value a2_116666 = c[1]; Value t_116667 = c[2]; 
return Value(function(w21291, "", 1, {t_116667, x_116665, a2_116666}, 2));
}
// rest 178662
Value w21365(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6183;
}
// S36 179208
Value w21426(const Call& c) { Globals& G = *now_; (void)c;     Value t_116887 = c[0]; Value a2_116888 = c[1]; Value b_116889 = c[2]; 
return ({ const Value t285159[] = {Value(({ double t285160 = (num(t_116887) - num(a2_116888)); (t285160 / (num(b_116889) - num(a2_116888))); }))}; call(G.ease20_6144, undefined, t285159, uint32_t(1)); });
}
// function 180130
Value w21546(const Call& c) { (void)c;   const Value P15_117180 = c.fn->held_()[0];  Value p_117186 = c[0]; 
return ({ const Value t286094 = p_117186; ({ const Value t286095[] = {get(P15_117180, NM(133), SITE(192894)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t286094, NM(524), SITE(192895), t286095, uint32_t(5)); }); });
}
// function 180132
Value w21547(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117187 = c[0]; 
const Value t286096 = c2_117187; needObject(t286096); Value P15_117188 = get(t286096, NM(876), SITE(192896)); double x_117189 = (num(get(P15_117188, NM(715), SITE(192897))) - 0.92); Value g_117190 = ({ const Value t286097[] = {TX(4644), ({ const Value t286098[] = {P15_117188}; call(G.door3_6186, undefined, t286098, uint32_t(1)); })}; construct(G.Way2_6036, t286097, uint32_t(2)); }); Value h4_117191 = ({ const Value t286099[] = {TX(3154), get(P15_117188, NM(715), SITE(192898))}; construct(G.Way2_6036, t286099, uint32_t(2)); });
(void)({ const Value t286102 = ({ const Value t286100 = g_117190; ({ const Value t286101[] = {Value(x_117189), Value(0.85), made(SHAPE(184), {TX(178), TX(4552)})}; invoke(t286100, NM(1127), SITE(192899), t286101, uint32_t(3)); }); }); ({ const Value t286103[] = {Value(1.0)}; invoke(t286102, NM(169), SITE(192900), t286103, uint32_t(1)); }); });
Value t0_117192 = get(g_117190, NM(174), SITE(192901));
(void)({ const Value t286111 = ({ const Value t286108 = ({ const Value t286106 = ({ const Value t286104 = g_117190; ({ const Value t286105[] = {TX(1375), Value(2.6), made(SHAPE(184), {TX(178), TX(4552)})}; invoke(t286104, NM(1131), SITE(192902), t286105, uint32_t(3)); }); }); ({ const Value t286107[] = {TX(1507), Value(2.4)}; invoke(t286106, NM(1131), SITE(192903), t286107, uint32_t(2)); }); }); ({ const Value t286109[] = {({ const Value t286110[] = {P15_117188}; call(G.door3_6186, undefined, t286110, uint32_t(1)); }), Value(1.0)}; invoke(t286108, NM(1127), SITE(192904), t286109, uint32_t(2)); }); }); ({ const Value t286112[] = {Value(1.0)}; invoke(t286111, NM(101), SITE(192905), t286112, uint32_t(1)); }); });
(void)({ const Value t286121 = ({ const Value t286119 = ({ const Value t286117 = ({ const Value t286115 = ({ const Value t286113 = h4_117191; ({ const Value t286114[] = {Value((num(t0_117192) - 0.2))}; invoke(t286113, NM(1142), SITE(192906), t286114, uint32_t(1)); }); }); ({ const Value t286116[] = {Value((-1.0))}; invoke(t286115, NM(169), SITE(192907), t286116, uint32_t(1)); }); }); ({ const Value t286118[] = {TX(4243), Value(2.9), made(SHAPE(1039), {made(SHAPE(1731), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t286117, NM(1131), SITE(192908), t286118, uint32_t(3)); }); }); ({ const Value t286120[] = {TX(1385), Value(3.4), made(SHAPE(184), {TX(178), TX(4552)})}; invoke(t286119, NM(1131), SITE(192909), t286120, uint32_t(3)); }); }); invoke(t286121, NM(101), SITE(192910), nullptr, uint32_t(0)); });
return made(SHAPE(2960), {({ const Value t286122[] = {g_117190, h4_117191}; call(G.longest_6037, undefined, t286122, uint32_t(2)); }), listed({listed({add(t0_117192, Value(0.2)), TX(4644), TX(17100)})}), listed({listed({add(t0_117192, Value(2.7)), TX(1438), Value((-2.0)), Value(0.3)})}), TX(4918), Value(function(w21548, "at", 1, {h4_117191, g_117190}, 2))});
}
// play 180722
Value w21657(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117485 = c.fn->held_()[0];  Value c2_117486 = c[0]; 
return ({ const Value t286942 = made(SHAPE(1048), {G.seizes_8364, G.folds2_8365, G.cooks_8368, G.leaves4_8370}); const Value t286943 = element(t286942, get(d_117485, NM(152), SITE(193382))); ({ const Value t286944[] = {c2_117486, d_117485}; call(t286943, t286942, t286944, uint32_t(2)); }); });
}
// function 182275
Value w21756(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117742 = c[0]; 
return ({ const Value t287352[] = {p2_117742}; call(G.creeper_2420, undefined, t287352, uint32_t(1)); });
}
// at 182343
Value w21778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117801 = c.fn->held_()[0]; const Value t0_117802 = c.fn->held_()[1];  Value t_117803 = c[0]; 
return made(SHAPE(2987), {({ const Value t287497 = w_117801; ({ const Value t287498[] = {t_117803}; invoke(t287497, NM(81), SITE(193791), t287498, uint32_t(1)); }); }), made(SHAPE(1126), {Value(({ double t287502 = ({ Value t287501 = ({ const Value t287499[] = {t_117803, Value(0.0), Value(0.6)}; call(G.S40_6280, undefined, t287499, uint32_t(3)); }); (num(t287501) * (1.0 - num(({ const Value t287500[] = {t_117803, Value((num(get(w_117801, NM(174), SITE(193792))) - 1.2)), Value((num(get(w_117801, NM(174), SITE(193793))) - 0.5))}; call(G.S40_6280, undefined, t287500, uint32_t(3)); })))); }); (t287502 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_117803) - num(t0_117802)) - 2.7)) * 6.0))))); }))})});
}
// at 182508
Value w21825(const Call& c) { (void)c;   const Value w_117947 = c.fn->held_()[0]; const Value SHUT2_117949 = c.fn->held_()[1]; const Value t0_117948 = c.fn->held_()[2]; const Value x_117946 = c.fn->held_()[3];  Value t_117950 = c[0]; 
Value m3_117951 = ({ const Value t287907 = w_117947; ({ const Value t287908[] = {t_117950}; invoke(t287907, NM(81), SITE(194110), t287908, uint32_t(1)); }); }); bool shut3_117952 = less(t_117950, SHUT2_117949, 3);
if ((equal(get(m3_117951, NM(361), SITE(194111)), TX(1234)) && less(t_117950, add(t0_117948, Value(1.0)), 0))) {
(void)({ const Value t287909 = TX(3364); set(m3_117951, NM(84), t287909, SITE(194112)); t287909; });
}
return made(SHAPE(2998), {m3_117951, Value(shut3_117952), listed({Value(function(w21826, "", 1, {x_117946, t_117950, t0_117948, Value(shut3_117952)}, 2))})});
}
// function 182511
Value w21826(const Call& c) { (void)c;   const Value x_117946 = c.fn->held_()[0]; const Value t_117950 = c.fn->held_()[1]; const Value t0_117948 = c.fn->held_()[2]; const bool shut3_117952 = truthy(c.fn->held_()[3]);  Value p_117953 = c[0]; 
return ({ const Value t287910 = p_117953; ({ const Value t287911[] = {Value((num(x_117946) - 0.5)), Value(0.0), Value(function(w21827, "", 1, {t_117950, t0_117948, Value(shut3_117952)}, 2))}; invoke(t287910, NM(664), SITE(194113), t287911, uint32_t(3)); }); });
}
// function 182515
Value w21828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117955 = c[0]; 
const Value t287913 = c2_117955; needObject(t287913); Value P15_117956 = get(t287913, NM(876), SITE(194114)); Value x_117957 = add(get(get(get(P15_117956, NM(81), SITE(194115)), NM(3420), SITE(194116)), NM(7), SITE(194117)), Value(0.62)); Value w_117958 = ({ const Value t287914[] = {TX(3160), get(P15_117956, NM(715), SITE(194118)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287914, uint32_t(3)); });
(void)({ const Value t287917 = ({ const Value t287915 = w_117958; ({ const Value t287916[] = {x_117957, Value(1.1)}; invoke(t287915, NM(1127), SITE(194119), t287916, uint32_t(2)); }); }); ({ const Value t287918[] = {Value((-1.0))}; invoke(t287917, NM(169), SITE(194120), t287918, uint32_t(1)); }); });
Value t0_117959 = get(w_117958, NM(174), SITE(194121));
(void)({ const Value t287923 = ({ const Value t287921 = ({ const Value t287919 = w_117958; ({ const Value t287920[] = {TX(530), Value(3.2), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t287919, NM(1131), SITE(194122), t287920, uint32_t(3)); }); }); ({ const Value t287922[] = {get(P15_117956, NM(715), SITE(194123)), Value(1.1)}; invoke(t287921, NM(1127), SITE(194124), t287922, uint32_t(2)); }); }); invoke(t287923, NM(101), SITE(194125), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117958, NM(174), SITE(194126)), listed({listed({add(t0_117959, Value(1.4)), TX(3160), TX(17269)})}), listed({listed({t0_117959, TX(1657), Value(0.0), Value(0.75), add(t0_117959, Value(3.2))})}), Value(function(w21829, "at", 1, {w_117958, t0_117959, x_117957}, 2))});
}
// at 182554
Value w21841(const Call& c) { Globals& G = *now_; (void)c;   const Value k_117987 = c.fn->held_()[0]; const double x_117986 = num(c.fn->held_()[1]); const Value t0_117989 = c.fn->held_()[2];  Value t_117993 = c[0]; 
Value m3_117994 = ({ const Value t287994 = k_117987; ({ const Value t287995[] = {t_117993}; invoke(t287994, NM(81), SITE(194181), t287995, uint32_t(1)); }); });
if (equal(({ Value t287997; t287997 = ({ const Value t287998 = m3_117994; if (t287998.none()) goto L287996; get(t287998, NM(361), SITE(194182)); }); L287996: t287997; }), TX(4391))) {
(void)f6109(m3_117994, Value((x_117986 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t288000 = ((num(t_117993) - num(t0_117989)) - 0.1); (t288000 / (num(G.TAU79_6279) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t287999[] = {t_117993, add(t0_117989, Value(0.1))}; call(G.swing2_6030, undefined, t287999, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1184), {listed({m3_117994})});
}
// function 182562
Value w21844(const Call& c) { Globals& G = *now_; (void)c;     Value r4_117998 = c[0]; 
return listed({r4_117998, ({ const Value t288001 = global(NM(50), SITE(194183)); ({ const Value t288002[] = {({ const Value t288003 = get(element(G.OWN9_6234, r4_117998), NM(4393), SITE(194184)); truthy(t288003) ? t288003 : Value(object()); })}; invoke(t288001, NM(112), SITE(194185), t288002, uint32_t(1)); }); })});
}
// function 182598
Value w21865(const Call& c) { (void)c;   Box* s2_118012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118012->v = Value(Jmod((num(s2_118012->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// tone2 182669
Value w21869(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118020 = c[0]; 
return get(({ const Value t288015 = ({ const Value t288014 = element(G.ROOMS4_6297, room9_118020); truthy(t288014) ? t288014 : ({ Value t288013 = G.ROOMS4_6297; element(t288013, element(G.SAME2_6295, room9_118020)); }); }); truthy(t288015) ? t288015 : get(G.ROOMS4_6297, NM(1525), SITE(194195)); }), NM(372), SITE(194196));
}
// function 182718
Value w21875(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_118029 = c.fn->held_()[0]; const Value d_118028 = c.fn->held_()[1];  Value f3_118032 = c[0]; Value k_118033 = c[1]; 
return (truthy(({ const Value t288098 = ({ const Value t288095 = want_118029; !truthy(t288095) ? t288095 : get(d_118028, NM(425), SITE(194282)); }); !truthy(t288098) ? t288098 : Value(!truthy(({ const Value t288096 = want_118029; ({ const Value t288097[] = {element(get(d_118028, NM(425), SITE(194283)), k_118033)}; invoke(t288096, NM(443), SITE(194284), t288097, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t288093 = self; ({ const Value t288094[] = {k_118033}; invoke(t288093, NM(1945), SITE(194281), t288094, uint32_t(1)); }); }));
}
// function 183009
Value w21898(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(194499)), NM(1158), SITE(194500)))) {
(void)({ const Value t288349 = self; invoke(t288349, NM(4400), SITE(194501), nullptr, uint32_t(0)); });
}
return undefined;
}
// new_ 183051
Value w21909(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118137 = c[0]; 
return ({ const Value t288435 = l2_118137; ({ const Value t288436[] = {Value(function(w21910, "", 1, {self}, 2))}; invoke(t288435, NM(70), SITE(194578), t288436, uint32_t(1)); }); });
}
// tick 183216
Value w21931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288673 = c[0]; if (t288673.undef()) t288673 = Value(array()); Value alive2_118215 = t288673; 
Value c2_118216 = get(self, NM(2205), SITE(194790));
if (!truthy(c2_118216)) {
{
(void)({ const Value t288674 = get(self, NM(1474), SITE(194791)); invoke(t288674, NM(530), SITE(194792), nullptr, uint32_t(0)); });
(void)({ const Value t288675 = Value(object()); set(self, NM(1567), t288675, SITE(194793)); t288675; });
return undefined;
}
}
if (equal(({ Value t288677; t288677 = ({ const Value t288678 = get(self, NM(2206), SITE(194794)); if (t288678.none()) goto L288676; get(t288678, NM(4034), SITE(194795)); }); L288676: t288677; }), c2_118216)) {
(void)({ const Value t288679 = get(get(self, NM(2206), SITE(194796)), NM(870), SITE(194797)); ({ const Value t288680[] = {Value(({ Value t288681 = get(self, NM(870), SITE(194798)); (num(t288681) * num(get(self, NM(4114), SITE(194799)))); })), get(c2_118216, NM(4025), SITE(194800)), Value((less(get(self, NM(4114), SITE(194801)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t288679, NM(4027), SITE(194802), t288680, uint32_t(3)); }); });
}
(void)({ const Value t288682 = get(c2_118216, NM(4025), SITE(194803)); set(self, NM(1039), t288682, SITE(194804)); t288682; });
if (truthy(({ const Value t288683 = get(get(self, NM(1474), SITE(194805)), NM(111), SITE(194806)); !truthy(t288683) ? t288683 : Value(!truthy(get(self, NM(2312), SITE(194807)))); }))) {
(void)({ const Value t288685 = ({ const Value t288684[] = {Value(function(w21932, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2548), SITE(194808)), undefined, t288684, uint32_t(2)); }); set(self, NM(2312), t288685, SITE(194809)); t288685; });
}
for (Walk t288686(({ Arr* t288687 = array(1); spread(t288687, get(self, NM(1474), SITE(194810))); Value{t288687}; })); t288686.next();) { Value v_118217 = t288686.now();
{
if (truthy(get(v_118217, NM(1135), SITE(194811)))) {
{
(void)({ const Value t288688 = get(self, NM(1474), SITE(194812)); ({ const Value t288689[] = {v_118217}; invoke(t288688, NM(115), SITE(194813), t288689, uint32_t(1)); }); });
continue;
}
}
Value own9_118218 = get(get(v_118217, NM(171), SITE(194814)), NM(1163), SITE(194815)); Value a2_118219 = get(c2_118216, NM(4025), SITE(194816));
if (truthy(({ const Value t288692 = own9_118218; !truthy(t288692) ? t288692 : Value(!truthy(({ const Value t288690 = alive2_118215; ({ const Value t288691[] = {own9_118218}; invoke(t288690, NM(443), SITE(194817), t288691, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t288694 = ({ const Value t288693 = get(own9_118218, NM(4404), SITE(194818)); truthy(t288693) ? t288693 : get(v_118217, NM(101), SITE(194819)); }); truthy(t288694) ? t288694 : Value(less(get(v_118217, NM(123), SITE(194820)), a2_118219, 1)); }))) {
(void)({ const Value t288695 = self; ({ const Value t288696[] = {v_118217, Value((truthy(get(own9_118218, NM(4404), SITE(194821))) ? 0.05 : 0.12))}; invoke(t288695, NM(1122), SITE(194822), t288696, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t288697 = get(v_118217, NM(123), SITE(194823)); less(t288697, add(a2_118219, Value(0.02)), 1); }) && ({ double t288700 = std::fabs(num(({ const Value t288698 = self; ({ const Value t288699[] = {v_118217}; invoke(t288698, NM(1300), SITE(194824), t288699, uint32_t(1)); }); }))); (t288700 > G.LATE6_6309); }))) {
{
(void)({ const Value t288701 = null; set(get(v_118217, NM(1061), SITE(194825)), NM(4055), t288701, SITE(194826)); t288701; });
{ try {
(void)({ const Value t288703 = get(v_118217, NM(1061), SITE(194827)); invoke(t288703, NM(1150), SITE(194828), nullptr, uint32_t(0)); });
(void)({ const Value t288704 = get(v_118217, NM(127), SITE(194829)); invoke(t288704, NM(3883), SITE(194830), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288702) { (void)t288702; 
} }
(void)({ const Value t288705 = self; ({ const Value t288706[] = {c2_118216, v_118217}; invoke(t288705, NM(1285), SITE(194831), t288706, uint32_t(2)); }); });
}
}
if (truthy(get(v_118217, NM(101), SITE(194832)))) {
{
double e_118220 = ({ double t288711 = ({ Value t288710 = ({ const Value t288707 = v_118217; invoke(t288707, NM(101), SITE(194833), nullptr, uint32_t(0)); }); (num(t288710) - num(({ const Value t288709 = ({ const Value t288708 = get(c2_118216, NM(4402), SITE(194834)); truthy(t288708) ? t288708 : get(c2_118216, NM(4403), SITE(194835)); }); truthy(t288709) ? t288709 : Value(0.0); }))); }); (t288711 - (num(get(v_118217, NM(211), SITE(194836))) / 2.0)); });
if ((e_118220 < 0.05)) {
{
Value s2_118221 = add(a2_118219, Value(Jmax(0.0, e_118220)));
(void)({ const Value t288712 = get(get(v_118217, NM(127), SITE(194837)), NM(870), SITE(194838)); ({ const Value t288713[] = {a2_118219}; invoke(t288712, NM(4026), SITE(194839), t288713, uint32_t(1)); }); });
(void)({ const Value t288714 = get(get(v_118217, NM(127), SITE(194840)), NM(870), SITE(194841)); ({ const Value t288715[] = {get(v_118217, NM(739), SITE(194842)), a2_118219}; invoke(t288714, NM(4050), SITE(194843), t288715, uint32_t(2)); }); });
(void)({ const Value t288716 = get(get(v_118217, NM(127), SITE(194844)), NM(870), SITE(194845)); ({ const Value t288717[] = {get(v_118217, NM(739), SITE(194846)), s2_118221}; invoke(t288716, NM(4050), SITE(194847), t288717, uint32_t(2)); }); });
(void)({ const Value t288718 = get(get(v_118217, NM(127), SITE(194848)), NM(870), SITE(194849)); ({ const Value t288719[] = {Value(0.0), add(s2_118221, get(v_118217, NM(211), SITE(194850)))}; invoke(t288718, NM(4051), SITE(194851), t288719, uint32_t(2)); }); });
{ try {
(void)({ const Value t288721 = get(v_118217, NM(1061), SITE(194852)); ({ const Value t288722[] = {add(add(s2_118221, get(v_118217, NM(211), SITE(194853))), Value(0.02))}; invoke(t288721, NM(1150), SITE(194854), t288722, uint32_t(1)); }); });
}
 catch (Thrown& t288720) { (void)t288720; 
} }
(void)({ const Value t288723 = get(self, NM(1474), SITE(194855)); ({ const Value t288724[] = {v_118217}; invoke(t288723, NM(115), SITE(194856), t288724, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// ends 183423
Value w21953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_118272 = c[0]; 
Value r4_118273 = get(self, NM(617), SITE(195092)); Value w_118274 = ({ const Value t288954[] = {get(self, NM(673), SITE(195093))}; call(G.HOST_6326, undefined, t288954, uint32_t(1)); });
if (truthy(get(r4_118273, NM(1139), SITE(195094)))) {
(void)({ Value t288956; t288956 = ({ const Value t288957 = get(r4_118273, NM(171), SITE(195095)); const Value t288958 = get(t288957, NM(2000), SITE(195096)); if (t288958.none()) goto L288955; ({ const Value t288959[] = {Value(false)}; call(t288958, t288957, t288959, uint32_t(1)); }); }); L288955: t288956; });
}
if (truthy(({ const Value t288960 = get(r4_118273, NM(12), SITE(195097)); !truthy(t288960) ? t288960 : get(self, NM(2573), SITE(195098)); }))) {
{
(void)({ const Value t288961 = null; set(self, NM(617), t288961, SITE(195099)); t288961; });
(void)({ const Value t288966 = made(SHAPE(3013), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3158), ({ const Value t288965 = ({ Value t288964 = ({ const Value t288963 = get(self, NM(2841), SITE(195102)); Value t288962 = get(t288963, NM(2238), SITE(195100)); if (!truthy(t288962)) { t288962 = Value(object()); set(t288963, NM(2238), t288962, SITE(195101)); } t288962; }); f6648(t288964, TX(3158), TX(13), get(get(self, NM(296), SITE(195103)), NM(126), SITE(195104)), undefined); }); truthy(t288965) ? t288965 : TX(17286); })})}), Value(array()), Value(function(w21954, "view", 0, {self}, 2)), Value(function(w21955, "at", 1, {self}, 2))}); set(self, NM(2343), t288966, SITE(195105)); t288966; });
}
} else {
{
(void)({ const Value t288967 = null; set(self, NM(2343), t288967, SITE(195106)); t288967; });
Value l_118278 = (truthy(({ const Value t288971 = get(r4_118273, NM(34), SITE(195112)); truthy(t288971) ? t288971 : get(get(r4_118273, NM(171), SITE(195113)), NM(3089), SITE(195114)); })) ? null : ({ Value t288970 = ({ const Value t288969 = get(self, NM(2841), SITE(195109)); Value t288968 = get(t288969, NM(2238), SITE(195107)); if (!truthy(t288968)) { t288968 = Value(object()); set(t288969, NM(2238), t288968, SITE(195108)); } t288968; }); f6648(t288970, w_118274, TX(2895), get(get(self, NM(296), SITE(195110)), NM(126), SITE(195111)), undefined); }));
if (truthy(({ const Value t288972 = l_118278; !truthy(t288972) ? t288972 : Value(!truthy(cut3_118272)); }))) {
(void)({ const Value t288973 = self; ({ const Value t288974[] = {w_118274, l_118278, Value(0.3)}; invoke(t288973, NM(4373), SITE(195115), t288974, uint32_t(3)); }); });
}
}
}
(void)({ const Value t288975 = get(self, NM(174), SITE(195116)); set(self, NM(3990), t288975, SITE(195117)); t288975; });
(void)({ const Value t288976 = self; invoke(t288976, NM(35), SITE(195118), nullptr, uint32_t(0)); });
(void)({ const Value t288977 = r4_118273; invoke(t288977, NM(1127), SITE(195119), nullptr, uint32_t(0)); });
return undefined;
}
// function 183461
Value w21960(const Call& c) { (void)c;   const Value a2_118291 = c.fn->held_()[0]; const Value r4_118284 = c.fn->held_()[1];  Value b_118292 = c[0]; 
return Value((less(a2_118291, b_118292, 0) && less(get(r4_118284, NM(125), SITE(195259)), b_118292, 3)));
}
// function 183756
Value w22014(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118406 = num(c.fn->held_()[0]); const Value G22_118398 = c.fn->held_()[1];  Value p3_118454 = c[0]; 
return ({ const Value t289791[] = {p3_118454, add(Value(up6_118406), get(G22_118398, NM(796), SITE(195910)))}; call(G.boxstand_2416, undefined, t289791, uint32_t(2)); });
}
// car 184793
Value w22194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118919 = c[0]; 
return ({ const Value t290923 = ({ const Value t290917 = get(get(self, NM(3851), SITE(196936)), NM(1508), SITE(196937)); ({ const Value t290918[] = {Value(function(w22195, "", 1, {q2_118919}, 2))}; invoke(t290917, NM(208), SITE(196938), t290918, uint32_t(1)); }); }); truthy(t290923) ? t290923 : ({ Value t290920; t290920 = ({ const Value t290921 = get(get(self, NM(3851), SITE(196939)), NM(4424), SITE(196940)); if (t290921.none()) goto L290919; ({ const Value t290922[] = {Value(function(w22196, "", 1, {q2_118919}, 2))}; invoke(t290921, NM(208), SITE(196941), t290922, uint32_t(1)); }); }); L290919: t290920; }); });
}
// base 185090
Value w22240(const Call& c) { Globals& G = *now_; (void)c;     Value p_119105 = c[0]; Value b_119106 = c[1]; 
Value R6_119107 = ({ const Value t291285[] = {Value(41.0)}; call(G.rng7_6396, undefined, t291285, uint32_t(1)); });
(void)({ const Value t291286[] = {p_119105, b_119106}; call(G.sky_6407, undefined, t291286, uint32_t(2)); });
(void)({ const Value t291287 = get(p_119105, NM(7), SITE(197144)); invoke(t291287, NM(119), SITE(197145), nullptr, uint32_t(0)); });
(void)({ const Value t291288 = get(p_119105, NM(7), SITE(197146)); ({ const Value t291289[] = {element(b_119106, 0.0), Value(0.0)}; invoke(t291288, NM(326), SITE(197147), t291289, uint32_t(2)); }); });
{ Value a2_119112 = element(b_119106, 0.0);
for (; ({ Value t291291 = a2_119112; less(t291291, add(element(b_119106, 1.0), Value(0.3)), 2); }); (void)(a2_119112 = add(a2_119112, Value(0.3)))) {
(void)({ const Value t291292 = get(p_119105, NM(7), SITE(197148)); ({ const Value t291293[] = {a2_119112, Value(({ double t291295 = ({ double t291294 = (1.9 + (0.5 * std::sin(((num(a2_119112) * 0.31) + 1.0)))); (t291294 + (0.16 * std::sin((num(a2_119112) * 1.3)))); }); (t291295 + (0.05 * num(call(R6_119107, undefined, nullptr, uint32_t(0))))); }))}; invoke(t291292, NM(276), SITE(197149), t291293, uint32_t(2)); }); });
} }
(void)({ const Value t291296 = get(p_119105, NM(7), SITE(197150)); ({ const Value t291297[] = {add(element(b_119106, 1.0), Value(0.3)), Value(0.0)}; invoke(t291296, NM(276), SITE(197151), t291297, uint32_t(2)); }); });
(void)({ const Value t291298 = get(p_119105, NM(7), SITE(197152)); invoke(t291298, NM(277), SITE(197153), nullptr, uint32_t(0)); });
(void)({ const Value t291299 = TX(17456); set(get(p_119105, NM(7), SITE(197154)), NM(27), t291299, SITE(197155)); t291299; });
(void)({ const Value t291300 = get(p_119105, NM(7), SITE(197156)); invoke(t291300, NM(204), SITE(197157), nullptr, uint32_t(0)); });
if (less(element(b_119106, 1.0), Value(9.0), 1)) {
(void)({ const Value t291301[] = {p_119105, Value(9.1), Value(0.0), Value(5.4), R6_119107}; call(G.tree5_6410, undefined, t291301, uint32_t(5)); });
}
if (less(element(b_119106, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t291302[] = {p_119105, Value((-8.2)), Value(0.0), Value(6.0), R6_119107}; call(G.tree5_6410, undefined, t291302, uint32_t(5)); });
}
double A3_119108 = (-6.1); double B14_119109 = 7.3; double E2_119110 = 3.55;
(void)({ const Value t291303[] = {p_119105, Value(A3_119108), Value(G.FLOOR4_6423), Value((B14_119109 - A3_119108)), Value((E2_119110 - G.FLOOR4_6423)), Value(0.22), TX(17457), R6_119107, Value(0.3)}; call(G.planks2_6406, undefined, t291303, uint32_t(9)); });
(void)({ const Value t291304 = p_119105; ({ const Value t291305[] = {Value(A3_119108), Value(G.FLOOR4_6423), Value((B14_119109 - A3_119108)), Value(0.42), TX(17458), Value(0.0)}; invoke(t291304, NM(61), SITE(197158), t291305, uint32_t(6)); }); });
{ double a2_119113 = A3_119108;
for (; (a2_119113 < B14_119109); (void)(a2_119113 = ({ double t291306 = a2_119113; (t291306 + (0.4 + (0.2 * num(call(R6_119107, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t291308 = p_119105; ({ const Value t291309[] = {listed({listed({Value(a2_119113), Value(({ double t291310 = G.FLOOR4_6423; (t291310 + (less(call(R6_119107, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119113), Value(({ double t291311 = G.FLOOR4_6423; (t291311 + (less(call(R6_119107, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17459), Value(0.016)}; invoke(t291308, NM(117), SITE(197159), t291309, uint32_t(3)); }); });
} }
(void)({ const Value t291312 = p_119105; ({ const Value t291313[] = {listed({listed({Value(A3_119108), Value((G.FLOOR4_6423 + 0.2))}), listed({Value(B14_119109), Value((G.FLOOR4_6423 + 0.2))})}), TX(17460), Value(0.014)}; invoke(t291312, NM(117), SITE(197160), t291313, uint32_t(3)); }); });
(void)({ const Value t291314 = p_119105; ({ const Value t291315[] = {listed({listed({Value((A3_119108 - 0.4)), Value((E2_119110 - 0.12))}), listed({Value((B14_119109 + 0.4)), Value((E2_119110 - 0.12))}), listed({Value((B14_119109 - 0.1)), Value(6.1)}), listed({Value((A3_119108 + 0.1)), Value(6.1)})}), TX(17461)}; invoke(t291314, NM(124), SITE(197161), t291315, uint32_t(2)); }); });
{ double y_119114 = E2_119110; double i_119115 = 0.0;
for (; (y_119114 < 6.05); (void)(y_119114 = (y_119114 + 0.24)), (i_119115 = (i_119115 + 1.0))) {
{
double q2_119116 = (((y_119114 - E2_119110) / 2.6) * 0.45);
(void)({ const Value t291317 = p_119105; ({ const Value t291318[] = {listed({listed({Value(((A3_119108 - 0.4) + q2_119116)), Value(y_119114)}), listed({Value(((B14_119109 + 0.4) - q2_119116)), Value(y_119114)})}), TX(17462), Value(0.02)}; invoke(t291317, NM(117), SITE(197162), t291318, uint32_t(3)); }); });
{ double a2_119117 = (((A3_119108 - 0.3) + q2_119116) + (double(i32(i_119115) & i32(1.0)) * 0.13));
for (; (a2_119117 < ((B14_119109 + 0.3) - q2_119116)); (void)(a2_119117 = (a2_119117 + 0.26))) {
if ((({ double t291320 = a2_119117; (t291320 > (num(element(b_119106, 0.0)) - 0.3)); }) && ({ double t291321 = a2_119117; less(Value(t291321), add(element(b_119106, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t291322 = p_119105; ({ const Value t291323[] = {listed({listed({Value(a2_119117), Value(y_119114)}), listed({Value(a2_119117), Value((y_119114 + 0.22))})}), TX(17463), Value(0.012)}; invoke(t291322, NM(117), SITE(197163), t291323, uint32_t(3)); }); });
if (less(call(R6_119107, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t291324 = p_119105; ({ const Value t291325[] = {Value((a2_119117 + 0.02)), Value((y_119114 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119107, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17464) : TX(17465)), Value(0.0)}; invoke(t291324, NM(61), SITE(197164), t291325, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t291326 = p_119105; ({ const Value t291327[] = {Value((A3_119108 - 0.45)), Value((E2_119110 - 0.2)), Value(((B14_119109 - A3_119108) + 0.9)), Value(0.1), TX(5771)}; invoke(t291326, NM(61), SITE(197165), t291327, uint32_t(5)); }); });
(void)({ const Value t291328 = p_119105; ({ const Value t291329[] = {listed({listed({Value((B14_119109 + 0.1)), Value((E2_119110 - 0.16))}), listed({Value((B14_119109 + 0.1)), Value(0.3)})}), TX(5771), Value(0.09)}; invoke(t291328, NM(570), SITE(197166), t291329, uint32_t(3)); }); });
if (less(element(b_119106, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t291330 = p_119105; ({ const Value t291331[] = {Value((B14_119109 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17466), Value(1.0), Value(0.06)}; invoke(t291330, NM(61), SITE(197167), t291331, uint32_t(7)); }); });
for (Walk t291332(listed({Value(0.0), Value(0.32), Value(0.56)})); t291332.next();) { Value y_119118 = t291332.now();
(void)({ const Value t291333 = p_119105; ({ const Value t291334[] = {listed({listed({Value((B14_119109 - 0.1)), y_119118}), listed({Value((B14_119109 + 0.65)), y_119118})}), TX(17467), Value(0.03)}; invoke(t291333, NM(117), SITE(197168), t291334, uint32_t(3)); }); });
}
}
}
(void)({ const Value t291335 = p_119105; ({ const Value t291336[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291337 = G.D1_6421; (t291337 - G.D0_6420); })), Value(({ double t291338 = G.DH2_6422; (t291338 - G.FLOOR4_6423); })), TX(12278), Value(0.0)}; invoke(t291335, NM(61), SITE(197169), t291336, uint32_t(6)); }); });
(void)({ const Value t291339[] = {p_119105, Value(G.D0_6420), Value(0.3), Value(({ double t291340 = G.D1_6421; (t291340 - G.D0_6420); })), Value((G.DH2_6422 - 0.3)), Value(0.19), TX(17468), R6_119107, Value(0.26)}; call(G.planks2_6406, undefined, t291339, uint32_t(9)); });
(void)({ const Value t291341 = p_119105; ({ const Value t291342[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291343 = G.D1_6421; (t291343 - G.D0_6420); })), Value(0.48), ({ const Value t291344 = p_119105; ({ const Value t291345[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6423), listed({Value(0.0), TX(17469)}), listed({Value(1.0), TX(17470)})}; invoke(t291344, NM(127), SITE(197170), t291345, uint32_t(6)); }); }), Value(0.0)}; invoke(t291341, NM(61), SITE(197171), t291342, uint32_t(6)); }); });
{ double i_119119 = 0.0;
for (; (i_119119 < 190.0); (i_119119 = (i_119119 + 1.0))) {
{
Value a2_119120 = ({ const Value t291347[] = {Value(G.D0_6420), Value(G.D1_6421), call(R6_119107, undefined, nullptr, uint32_t(0))}; call(G.mix31_6393, undefined, t291347, uint32_t(3)); }); double y_119121 = ({ double t291348 = G.FLOOR4_6423; (t291348 + (num(call(R6_119107, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119122 = ((num(call(R6_119107, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t291349 = p_119105; ({ const Value t291350[] = {listed({listed({a2_119120, Value(y_119121)}), listed({add(a2_119120, Value((0.13 * std::cos(d_119122)))), Value((y_119121 + (0.03 * std::sin((d_119122 * 5.0)))))})}), ({ Value t291351 = listed({TX(17471), TX(17472), TX(17473)}); element(t291351, double(i32((num(call(R6_119107, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t291349, NM(117), SITE(197172), t291350, uint32_t(3)); }); });
}
} }
(void)({ const Value t291352 = p_119105; ({ const Value t291353[] = {Value(G.D0_6420), Value(1.86), Value(({ double t291354 = G.D1_6421; (t291354 - G.D0_6420); })), Value(0.13), TX(17474)}; invoke(t291352, NM(61), SITE(197173), t291353, uint32_t(5)); }); });
for (Walk t291355(listed({Value((-1.5)), Value(1.2)})); t291355.next();) { Value a2_119123 = t291355.now();
{
(void)({ const Value t291356 = p_119105; ({ const Value t291357[] = {a2_119123, Value(0.3), Value(0.15), Value(2.6), TX(17475)}; invoke(t291356, NM(61), SITE(197174), t291357, uint32_t(5)); }); });
(void)({ const Value t291358 = p_119105; ({ const Value t291359[] = {listed({listed({add(a2_119123, Value(0.15)), Value(1.9)}), listed({add(a2_119123, Value(0.6)), Value(2.6)})}), TX(17475), Value(0.1)}; invoke(t291358, NM(117), SITE(197175), t291359, uint32_t(3)); }); });
}
}
(void)({ const Value t291360 = p_119105; ({ const Value t291361[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17476)}; invoke(t291360, NM(61), SITE(197176), t291361, uint32_t(5)); }); });
if (truthy(G.tins_2452)) { (void)({ const Value t291362 = p_119105; ({ const Value t291363[] = {Value((-2.4)), Value(2.04), Value(function(w22241, "", 1, {}, 2))}; invoke(t291362, NM(664), SITE(197177), t291363, uint32_t(3)); }); });
 }
(void)({ const Value t291364 = p_119105; ({ const Value t291365[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17477), Value(0.035)}; invoke(t291364, NM(117), SITE(197178), t291365, uint32_t(3)); }); });
for (Walk t291366(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t291366.next();) { Value d_119125 = t291366.now();
(void)({ const Value t291367 = p_119105; ({ const Value t291368[] = {listed({listed({Value(((-0.72) + (num(d_119125) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119125), Value(0.98)})}), TX(12099), Value(0.014)}; invoke(t291367, NM(117), SITE(197179), t291368, uint32_t(3)); }); });
}
(void)({ const Value t291369 = p_119105; ({ const Value t291370[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12099), Value(0.022)}; invoke(t291369, NM(117), SITE(197180), t291370, uint32_t(3)); }); });
(void)({ const Value t291371 = p_119105; ({ const Value t291372[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6390, TX(17478), Value(0.06)}; invoke(t291371, NM(275), SITE(197181), t291372, uint32_t(7)); }); });
(void)({ const Value t291373 = p_119105; ({ const Value t291374[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6390, TX(12278), Value(0.03)}; invoke(t291373, NM(275), SITE(197182), t291374, uint32_t(7)); }); });
(void)({ const Value t291375 = p_119105; ({ const Value t291376[] = {Value(2.35), Value(2.22), Value(function(w22242, "", 1, {}, 2))}; invoke(t291375, NM(664), SITE(197183), t291376, uint32_t(3)); }); });

(void)f22243(2.72, 0.2, p_119105, R6_119107);
(void)f22243(2.82, 0.66, p_119105, R6_119107);
(void)f22243(1.95, 0.22, p_119105, R6_119107);
(void)({ const Value t291377 = p_119105; ({ const Value t291378[] = {Value((G.D0_6420 - 3.3)), Value((G.DH2_6422 + 0.1)), Value((({ double t291379 = G.D1_6421; (t291379 - G.D0_6420); }) + 6.6)), Value(0.09), TX(6765)}; invoke(t291377, NM(61), SITE(197184), t291378, uint32_t(5)); }); });
for (Walk t291380(listed({listed({Value((G.D0_6420 - 3.25)), Value(3.15)}), listed({Value((G.D1_6421 + 0.1)), Value(3.15)})})); t291380.next();) { const Value t291381 = listOf(t291380.now()); Value a2_119133 = element(t291381, 0.0); Value w_119134 = element(t291381, 1.0);
{
(void)({ const Value t291382[] = {p_119105, a2_119133, Value((G.FLOOR4_6423 + 0.08)), w_119134, Value((G.DH2_6422 - 0.02)), Value(0.24), TX(17479), R6_119107, Value(0.25)}; call(G.planks2_6406, undefined, t291382, uint32_t(9)); });
for (Walk t291383(listed({listed({Value(0.06), Value(0.16), Value((num(w_119134) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119134) - 0.06)), Value(2.76)})})); t291383.next();) { const Value t291384 = listOf(t291383.now()); Value c2_119135 = element(t291384, 0.0); Value d_119136 = element(t291384, 1.0); Value e_119137 = element(t291384, 2.0); Value f3_119138 = element(t291384, 3.0);
(void)({ const Value t291385 = p_119105; ({ const Value t291386[] = {listed({listed({add(a2_119133, c2_119135), d_119136}), listed({add(a2_119133, e_119137), f3_119138})}), TX(17480), Value(0.11)}; invoke(t291385, NM(117), SITE(197185), t291386, uint32_t(3)); }); });
}
for (Walk t291387(listed({Value(0.02), Value(1.46), Value(2.78)})); t291387.next();) { Value y_119139 = t291387.now();
(void)({ const Value t291388 = p_119105; ({ const Value t291389[] = {a2_119133, Value((num(y_119139) - 0.05)), w_119134, Value(0.13), TX(17480), TX(17481), Value(0.0), Value(0.01)}; invoke(t291388, NM(61), SITE(197186), t291389, uint32_t(8)); }); });
}
for (Walk t291390(listed({Value(0.5), Value((num(w_119134) - 0.5))})); t291390.next();) { Value q2_119140 = t291390.now();
{
(void)({ const Value t291391 = p_119105; ({ const Value t291392[] = {Value((num(add(a2_119133, q2_119140)) - 0.03)), Value((G.DH2_6422 - 0.08)), Value(0.06), Value(0.24), TX(4290)}; invoke(t291391, NM(61), SITE(197187), t291392, uint32_t(5)); }); });
(void)({ const Value t291393 = p_119105; ({ const Value t291394[] = {add(a2_119133, q2_119140), Value((G.DH2_6422 + 0.16)), Value(0.07), TX(1840)}; invoke(t291393, NM(171), SITE(197188), t291394, uint32_t(4)); }); });
}
}
}
}
for (Walk t291395(listed({Value((G.D0_6420 - 0.1)), Value((G.D1_6421 - 0.04))})); t291395.next();) { Value a2_119141 = t291395.now();
(void)({ const Value t291396 = p_119105; ({ const Value t291397[] = {a2_119141, Value(G.FLOOR4_6423), Value(0.14), Value((G.DH2_6422 + 0.16)), TX(17482)}; invoke(t291396, NM(61), SITE(197189), t291397, uint32_t(5)); }); });
}
(void)({ const Value t291398 = p_119105; ({ const Value t291399[] = {Value((G.D0_6420 - 0.1)), Value((G.DH2_6422 - 0.02)), Value((({ double t291400 = G.D1_6421; (t291400 - G.D0_6420); }) + 0.2)), Value(0.14), TX(17482)}; invoke(t291398, NM(61), SITE(197190), t291399, uint32_t(5)); }); });
(void)({ const Value t291401[] = {p_119105, b_119106, Value(G.FLOOR4_6423), TX(17483), TX(17484), R6_119107, Value(20.0)}; call(G.wet6_6408, undefined, t291401, uint32_t(7)); });
for (Walk t291402(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t291402.next();) { Value y_119142 = t291402.now();
(void)({ const Value t291403 = p_119105; ({ const Value t291404[] = {({ const Value t291405 = global(NM(122), SITE(197191)); ({ const Value t291406[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22244, "", 2, {b_119106, y_119142}, 2))}; invoke(t291405, NM(123), SITE(197192), t291406, uint32_t(2)); }); }), TX(17485), Value(0.1)}; invoke(t291403, NM(117), SITE(197193), t291404, uint32_t(3)); }); });
}
(void)({ const Value t291407[] = {p_119105, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6409, undefined, t291407, uint32_t(2)); });
if (less(element(b_119106, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t291408 = p_119105; ({ const Value t291409[] = {Value(8.75), Value((-0.35)), Value(function(w22245, "", 1, {}, 2))}; invoke(t291408, NM(664), SITE(197194), t291409, uint32_t(3)); }); });
}
}
if (less(element(b_119106, 0.0), Value((-7.0)), 0)) {
{
for (Walk t291410(listed({Value(0.35), Value(0.75), Value(1.1)})); t291410.next();) { Value y_119146 = t291410.now();
(void)({ const Value t291411 = p_119105; ({ const Value t291412[] = {Value((-10.6)), y_119146, Value(4.1), Value(0.08), TX(17486)}; invoke(t291411, NM(61), SITE(197195), t291412, uint32_t(5)); }); });
}
for (Walk t291413(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t291413.next();) { Value a2_119147 = t291413.now();
(void)({ const Value t291414 = p_119105; ({ const Value t291415[] = {a2_119147, Value((-0.2)), Value(0.12), Value(1.5), TX(17486)}; invoke(t291414, NM(61), SITE(197196), t291415, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tarmac2 187441
Value w22547(const Call& c) { Globals& G = *now_; (void)c;     Value p_120441 = c[0]; Value w_120442 = c[1]; Value t294718 = c[2]; if (t294718.undef()) t294718 = TX(17815); Value c2_120443 = t294718; Value t294719 = c[3]; if (t294719.undef()) t294719 = Value(G.BACK8_6524); Value y_120444 = t294719; 
(void)({ const Value t294720 = p_120441; ({ const Value t294721[] = {Value((-0.1)), Value((-2.0)), add(w_120442, Value(0.2)), add(Value(2.0), y_120444), ({ const Value t294722 = p_120441; ({ const Value t294723[] = {Value(0.0), y_120444, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17816)}), listed({Value(1.0), c2_120443})}; invoke(t294722, NM(127), SITE(199685), t294723, uint32_t(6)); }); }), Value(0.0)}; invoke(t294720, NM(61), SITE(199686), t294721, uint32_t(6)); }); });
{ double i_120445 = 0.0;
for (; ({ double t294725 = i_120445; (t294725 < (num(w_120442) * 26.0)); }); (i_120445 = (i_120445 + 1.0))) {
(void)({ const Value t294726 = p_120441; ({ const Value t294727[] = {Value((num(({ const Value t294728[] = {Value(3.0), Value(i_120445)}; call(G.hash_268, undefined, t294728, uint32_t(2)); })) * num(w_120442))), Value((num(y_120444) - ({ Value t294730 = ({ const Value t294729[] = {Value(4.0), Value(i_120445)}; call(G.hash_268, undefined, t294729, uint32_t(2)); }); (num(t294730) * num(add(y_120444, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_120445, 2.0)) ? TX(17817) : TX(17818)), Value(0.0)}; invoke(t294726, NM(61), SITE(199687), t294727, uint32_t(6)); }); });
} }
return undefined;
}
// sheeted 187561
Value w22562(const Call& c) { Globals& G = *now_; (void)c;     Value me_120526 = c[0]; Value q2_120527 = c[1]; Value k_120528 = c[2]; 
Value key7_120529 = add(add(TX(17866), get(q2_120527, NM(495), SITE(199759))), k_120528);
if (truthy(element(me_120526, key7_120529))) {
return element(me_120526, key7_120529);
}
double w_120530 = std::ceil((num(add(({ const Value t294931[] = {q2_120527}; call(G.long3_6532, undefined, t294931, uint32_t(1)); }), Value(0.6))) * num(k_120528))); double h4_120531 = std::ceil((2.4 * num(k_120528))); Value c2_120532 = ({ const Value t294932 = global(NM(50), SITE(199760)); ({ const Value t294933[] = {({ const Value t294934 = global(NM(5), SITE(199761)); ({ const Value t294935[] = {TX(19)}; invoke(t294934, NM(41), SITE(199762), t294935, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120530), Value(h4_120531)})}; invoke(t294932, NM(55), SITE(199763), t294933, uint32_t(2)); }); }); Value x_120533 = ({ const Value t294936 = c2_120532; ({ const Value t294937[] = {TX(20)}; invoke(t294936, NM(43), SITE(199764), t294937, uint32_t(1)); }); }); Value p_120534 = ({ const Value t294938[] = {x_120533, k_120528}; construct(G.Pen8_6518, t294938, uint32_t(2)); });

(void)f22563(p_120534, w_120530, h4_120531, k_120528, q2_120527);
(void)({ const Value t294939 = TX(8167); set(x_120533, NM(517), t294939, SITE(199765)); t294939; });
(void)({ const Value t294940 = TX(17867); set(x_120533, NM(27), t294940, SITE(199766)); t294940; });
(void)({ const Value t294941 = x_120533; ({ const Value t294942[] = {Value(0.0), Value(0.0), Value(w_120530), Value(h4_120531)}; invoke(t294941, NM(46), SITE(199767), t294942, uint32_t(4)); }); });
(void)({ const Value t294943 = TX(533); set(x_120533, NM(517), t294943, SITE(199768)); t294943; });
Value g_120536 = ({ const Value t294944 = x_120533; ({ const Value t294945[] = {Value(0.0), Value((h4_120531 * 0.2)), Value(0.0), Value(h4_120531)}; invoke(t294944, NM(301), SITE(199769), t294945, uint32_t(4)); }); });
(void)({ const Value t294946 = g_120536; ({ const Value t294947[] = {Value(0.0), TX(17868)}; invoke(t294946, NM(45), SITE(199770), t294947, uint32_t(2)); }); });
(void)({ const Value t294948 = g_120536; ({ const Value t294949[] = {Value(0.5), TX(17869)}; invoke(t294948, NM(45), SITE(199771), t294949, uint32_t(2)); }); });
(void)({ const Value t294950 = g_120536; ({ const Value t294951[] = {Value(1.0), TX(17870)}; invoke(t294950, NM(45), SITE(199772), t294951, uint32_t(2)); }); });
(void)({ const Value t294952 = g_120536; set(x_120533, NM(27), t294952, SITE(199773)); t294952; });
(void)({ const Value t294953 = x_120533; ({ const Value t294954[] = {Value(0.0), Value(0.0), Value(w_120530), Value(h4_120531)}; invoke(t294953, NM(46), SITE(199774), t294954, uint32_t(4)); }); });
(void)({ const Value t294955 = p_120534; ({ const Value t294956[] = {Value(0.0), Value(h4_120531), Value(function(w22565, "", 1, {Value(w_120530), k_120528}, 2))}; invoke(t294955, NM(81), SITE(199775), t294956, uint32_t(3)); }); });
(void)({ const Value t294957 = TX(524); set(x_120533, NM(517), t294957, SITE(199776)); t294957; });
Value o_120537 = ({ const Value t294958 = global(NM(50), SITE(199777)); ({ const Value t294959[] = {({ const Value t294960 = global(NM(5), SITE(199778)); ({ const Value t294961[] = {TX(19)}; invoke(t294960, NM(41), SITE(199779), t294961, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120530), Value(h4_120531)})}; invoke(t294958, NM(55), SITE(199780), t294959, uint32_t(2)); }); }); Value y_120538 = ({ const Value t294962 = o_120537; ({ const Value t294963[] = {TX(20)}; invoke(t294962, NM(43), SITE(199781), t294963, uint32_t(1)); }); });
{ double i_120545 = 0.0;
for (; (i_120545 < 12.0); (i_120545 = (i_120545 + 1.0))) {
(void)({ const Value t294965 = y_120538; ({ const Value t294966[] = {c2_120532, Value((std::cos((({ double t294967 = i_120545; (t294967 * num(G.TAU87_6519)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t294968 = i_120545; (t294968 * num(G.TAU87_6519)); }) / 12.0)) * 1.7))}; invoke(t294965, NM(47), SITE(199782), t294966, uint32_t(3)); }); });
} }
(void)({ const Value t294969 = TX(8167); set(y_120538, NM(517), t294969, SITE(199783)); t294969; });
(void)({ const Value t294970 = G.INK21_6520; set(y_120538, NM(27), t294970, SITE(199784)); t294970; });
(void)({ const Value t294971 = y_120538; ({ const Value t294972[] = {Value(0.0), Value(0.0), Value(w_120530), Value(h4_120531)}; invoke(t294971, NM(46), SITE(199785), t294972, uint32_t(4)); }); });
(void)({ const Value t294973 = TX(524); set(y_120538, NM(517), t294973, SITE(199786)); t294973; });
(void)({ const Value t294974 = y_120538; ({ const Value t294975[] = {c2_120532, Value(0.0), Value(0.0)}; invoke(t294974, NM(47), SITE(199787), t294975, uint32_t(3)); }); });
return ({ const Value t294976 = o_120537; put(me_120526, key7_120529, t294976); t294976; });
}
// back 187605
Value w22567(const Call& c) { Globals& G = *now_; (void)c;     Value p_120551 = c[0]; Value w_120552 = c[1]; Value h4_120553 = c[2]; 
(void)({ const Value t294991[] = {p_120551, w_120552, h4_120553, TX(17874), TX(17875)}; call(G.night10_6539, undefined, t294991, uint32_t(5)); });
{ double i_120554 = 0.0;
for (; (i_120554 < 16.0); (i_120554 = (i_120554 + 1.0))) {
(void)({ const Value t294993 = p_120551; ({ const Value t294994[] = {Value((i_120554 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t294995[] = {Value(1.0), Value(i_120554)}; call(G.hash_268, undefined, t294995, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t294996[] = {Value(2.0), Value(i_120554)}; call(G.hash_268, undefined, t294996, uint32_t(2)); }))))), TX(17876), Value(0.0)}; invoke(t294993, NM(171), SITE(199794), t294994, uint32_t(5)); }); });
} }
{ double i_120555 = 0.0;
for (; (i_120555 < 9.0); (i_120555 = (i_120555 + 1.0))) {
(void)({ const Value t294998 = p_120551; ({ const Value t294999[] = {Value(({ double t295001 = (0.6 + (i_120555 * 1.2)); (t295001 + (0.5 * num(({ const Value t295000[] = {Value(3.0), Value(i_120555)}; call(G.hash_268, undefined, t295000, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t295002[] = {Value(4.0), Value(i_120555)}; call(G.hash_268, undefined, t295002, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_120555, 3.0)) ? TX(4418) : TX(17877)), Value(0.0)}; invoke(t294998, NM(61), SITE(199795), t294999, uint32_t(6)); }); });
} }
(void)({ const Value t295003 = p_120551; ({ const Value t295004[] = {Value((-0.1)), Value(0.3), add(w_120552, Value(0.2)), Value(0.32), TX(17878), Value(0.0)}; invoke(t295003, NM(61), SITE(199796), t295004, uint32_t(6)); }); });
(void)({ const Value t295005[] = {p_120551, w_120552, TX(17879), Value(0.34)}; call(G.tarmac2_6541, undefined, t295005, uint32_t(4)); });
(void)({ const Value t295006 = p_120551; ({ const Value t295007[] = {Value((-0.1)), Value(0.3), add(w_120552, Value(0.2)), Value(0.025), TX(2715), Value(0.0)}; invoke(t295006, NM(61), SITE(199797), t295007, uint32_t(6)); }); });
{ double a2_120556 = 0.3;
for (; less(Value(a2_120556), w_120552, 0); (void)(a2_120556 = (a2_120556 + 1.35))) {
(void)({ const Value t295009 = p_120551; ({ const Value t295010[] = {Value(a2_120556), Value(0.34), Value(0.07), Value(0.44), TX(5023)}; invoke(t295009, NM(61), SITE(199798), t295010, uint32_t(5)); }); });
} }
(void)({ const Value t295011 = p_120551; ({ const Value t295012[] = {Value((-0.1)), Value(0.62), add(w_120552, Value(0.2)), Value(0.17), ({ const Value t295013 = p_120551; ({ const Value t295014[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5023)}), listed({Value(0.5), TX(4612)}), listed({Value(1.0), TX(1829)})}; invoke(t295013, NM(127), SITE(199799), t295014, uint32_t(7)); }); })}; invoke(t295011, NM(61), SITE(199800), t295012, uint32_t(5)); }); });
(void)({ const Value t295015 = p_120551; ({ const Value t295016[] = {Value((-0.1)), Value(0.695), add(w_120552, Value(0.2)), Value(0.02), TX(1840), Value(0.0)}; invoke(t295015, NM(61), SITE(199801), t295016, uint32_t(6)); }); });
(void)({ const Value t295017 = p_120551; ({ const Value t295018[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t295017, NM(61), SITE(199802), t295018, uint32_t(5)); }); });
(void)({ const Value t295019 = p_120551; ({ const Value t295020[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t295019, NM(61), SITE(199803), t295020, uint32_t(5)); }); });
(void)({ const Value t295021 = p_120551; ({ const Value t295022[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17830), G.INK21_6520, Value(0.04)}; invoke(t295021, NM(61), SITE(199804), t295022, uint32_t(7)); }); });
(void)({ const Value t295023 = p_120551; ({ const Value t295024[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4473), Value(0.03), Value(0.02)}; invoke(t295023, NM(61), SITE(199805), t295024, uint32_t(8)); }); });
(void)({ const Value t295025 = p_120551; ({ const Value t295026[] = {TX(17880), Value(0.8), Value(1.6), Value(0.3), TX(17881)}; invoke(t295025, NM(174), SITE(199806), t295026, uint32_t(5)); }); });
return undefined;
}
// mick 189707
Value w22888(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297493[] = {Value(false)}; call(G.SHED_6607, undefined, t297493, uint32_t(1)); });
}
// back 190084
Value w22952(const Call& c) { Globals& G = *now_; (void)c;     Value p_121621 = c[0]; Value w_121622 = c[1]; Value h4_121623 = c[2]; 
(void)({ const Value t298009[] = {p_121621, w_121622, h4_121623, made(SHAPE(1198), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(0.7), Value(0.2), TX(5039)})}; call(G.strip3_6612, undefined, t298009, uint32_t(4)); });
(void)({ const Value t298010 = p_121621; ({ const Value t298011[] = {Value((-0.1)), Value(0.36), add(w_121622, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t298010, NM(61), SITE(201144), t298011, uint32_t(6)); }); });
(void)({ const Value t298012 = p_121621; ({ const Value t298013[] = {Value((-0.1)), Value((-0.2)), add(w_121622, Value(0.2)), Value(0.07), TX(18357), Value(0.0)}; invoke(t298012, NM(61), SITE(201145), t298013, uint32_t(6)); }); });
(void)({ const Value t298014[] = {p_121621, TX(18358), Value(2.0), Value((-0.43)), Value(0.15), TX(18357)}; call(G.hand5_6619, undefined, t298014, uint32_t(6)); });
return undefined;
}
// function 190250
Value w22980(const Call& c) { Globals& G = *now_; (void)c;   const Value i_121694 = c.fn->held_()[0]; const Value C7_121690 = c.fn->held_()[1];  Value p2_121695 = c[0]; 
(void)({ const Value t298266 = p2_121695; ({ const Value t298267[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_121694), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_121690, i_121694), G.INK22_6575, Value((truthy(Jmod(num(i_121694), 2.0)) ? 0.06 : 0.01))}; invoke(t298266, NM(61), SITE(201256), t298267, uint32_t(7)); }); });
if ((Jmod(num(i_121694), 3.0) == 0.0)) {
for (Walk t298268(listed({Value((-0.09)), Value(0.06)})); t298268.next();) { Value x_121696 = t298268.now();
(void)({ const Value t298269 = p2_121695; ({ const Value t298270[] = {x_121696, Value(0.5), Value(0.04), Value(0.4), TX(18392), Value(0.0)}; invoke(t298269, NM(61), SITE(201257), t298270, uint32_t(6)); }); });
}
}
return undefined;
}
// ruled 190376
Value w22990(const Call& c) { Globals& G = *now_; (void)c;     Value p_121725 = c[0]; Value w_121726 = c[1]; Value h4_121727 = c[2]; Value n3_121728 = c[3]; Value t298313 = c[4]; if (t298313.undef()) t298313 = TX(18197); Value c2_121729 = t298313; 
(void)({ const Value t298314 = p_121725; ({ const Value t298315[] = {Value(0.0), Value(0.0), w_121726, h4_121727, TX(18196), G.INK22_6575, Value(0.002), Value(0.0016)}; invoke(t298314, NM(61), SITE(201289), t298315, uint32_t(8)); }); });
{ double i_121730 = 1.0;
for (; less(Value(i_121730), n3_121728, 0); (i_121730 = (i_121730 + 1.0))) {
(void)({ const Value t298317 = p_121725; ({ const Value t298318[] = {listed({listed({Value(0.008), Value(((i_121730 * num(h4_121727)) / num(n3_121728)))}), listed({Value((num(w_121726) - 0.008)), Value(((i_121730 * num(h4_121727)) / num(n3_121728)))})}), c2_121729, Value(0.0008)}; invoke(t298317, NM(117), SITE(201290), t298318, uint32_t(3)); }); });
} }
return undefined;
}
// way4 191690
double f23249(double k_122516, Value q2_122499) { 
return (Jround((num(({ const Value t300389 = get(q2_122499, NM(1461), SITE(202667)); ({ const Value t300390[] = {Value(function(w23250, "", 3, {Value(k_122516), q2_122499}, 2)), Value(0.0)}; invoke(t300389, NM(132), SITE(202668), t300390, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// function 192107
Value w23335(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122833 = num(c.fn->held_()[0]); const Value q2_122828 = c.fn->held_()[1]; const Value t_122837 = c.fn->held_()[2];  Value p2_122848 = c[0]; 
double a2_122849 = (W9_122833 - 1.19); double b_122850 = (1.88 * num(({ const Value t301121 = get(({ Value t301120 = G.HOST2_6682; element(t301120, get(q2_122828, NM(104), SITE(203101))); }), NM(152), SITE(203102)); truthy(t301121) ? t301121 : Value(1.0); }))); double v_122851 = (0.04 * num(({ const Value t301122[] = {Value((num(t_122837) * 6.0))}; call(G.sin13_6661, undefined, t301122, uint32_t(1)); })));
(void)({ const Value t301123 = p2_122848; ({ const Value t301124[] = {listed({listed({Value(a2_122849), Value(b_122850)}), listed({Value(a2_122849), Value((b_122850 + 0.62))})}), TX(18025), Value(0.022)}; invoke(t301123, NM(117), SITE(203103), t301124, uint32_t(3)); }); });
{ double i_122852 = 0.0;
for (; (i_122852 < 12.0); (i_122852 = (i_122852 + 1.0))) {
{
double x_122853 = Jmod(i_122852, 4.0); double y_122854 = double(i32((i_122852 / 4.0)) | i32(0.0));
(void)({ const Value t301126 = p2_122848; ({ const Value t301127[] = {listed({listed({Value((a2_122849 - (0.12 * x_122853))), Value((((b_122850 + 0.6) - (y_122854 * 0.11)) + ((v_122851 * x_122853) * 0.3)))}), listed({Value((a2_122849 - (0.12 * (x_122853 + 1.0)))), Value((((b_122850 + 0.6) - (y_122854 * 0.11)) + ((v_122851 * (x_122853 + 1.0)) * 0.3)))}), listed({Value((a2_122849 - (0.12 * (x_122853 + 1.0)))), Value((((b_122850 + 0.49) - (y_122854 * 0.11)) + ((v_122851 * (x_122853 + 1.0)) * 0.3)))}), listed({Value((a2_122849 - (0.12 * x_122853))), Value((((b_122850 + 0.49) - (y_122854 * 0.11)) + ((v_122851 * x_122853) * 0.3)))})}), (truthy(Jmod((x_122853 + y_122854), 2.0)) ? TX(18821) : TX(6411)), Value(0.0)}; invoke(t301126, NM(124), SITE(203104), t301127, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 192200
Value w23355(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122898 = c.fn->held_()[0]; const Value a2_122900 = c.fn->held_()[1];  Value p2_122901 = c[0]; 
return ({ const Value t301217[] = {p2_122901, v_122898, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122900) * 3.0))}), Value(0.0001)}; call(G.auto_6534, undefined, t301217, uint32_t(6)); });
}
// function 192348
Value w23376(const Call& c) { Globals& G = *now_; (void)c;   const double a2_122963 = num(c.fn->held_()[0]); const Value i_122960 = c.fn->held_()[1]; const Value coat3_122962 = c.fn->held_()[2];  Value p2_122964 = c[0]; 
return ({ const Value t301383 = p2_122964; ({ const Value t301384[] = {Value(a2_122963), Value((G.FAR16_6664 + 0.12)), Value(function(w23377, "", 1, {i_122960, coat3_122962, Value(a2_122963)}, 2)), Value(0.0), Value(0.7)}; invoke(t301383, NM(664), SITE(203210), t301384, uint32_t(5)); }); });
}
// function 192407
Value w23386(const Call& c) { (void)c;     Value q2_122984 = c[0]; 
return element(q2_122984, 1.0);
}
// do 192647
Value w23436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123062 = c[0]; 
Value next3_123063 = undefined;
{ try {
(void)(next3_123063 = ({ Arr* t301755 = array(2); t301755->push(get(self, NM(103), SITE(203532))); spread(t301755, a2_123062); const Value t301755r = call(G.act2_8276, undefined, t301755->a, uint32_t(t301755->n)); keep(t301755); t301755r; }));
}
 catch (Thrown& t301754) { (void)t301754; Value e_123068 = t301754.v;
(void)({ const Value t301756 = get(e_123068, NM(2817), SITE(203533)); set(self, NM(1634), t301756, SITE(203534)); t301756; });
return ({ const Value t301757 = self; ({ const Value t301758[] = {Value(true)}; invoke(t301757, NM(451), SITE(203535), t301758, uint32_t(1)); }); });
} }
Value was_123064 = get(self, NM(103), SITE(203536));
(void)({ const Value t301759 = next3_123063; set(self, NM(103), t301759, SITE(203537)); t301759; });
(void)({ const Value t301760 = self; invoke(t301760, NM(35), SITE(203538), nullptr, uint32_t(0)); });
(void)({ const Value t301761 = self; ({ const Value t301762[] = {was_123064}; invoke(t301761, NM(2343), SITE(203539), t301762, uint32_t(1)); }); });
Value show4_123065 = ({ const Value t301763 = get(self, NM(636), SITE(203540)); ({ const Value t301764[] = {a2_123062, was_123064, next3_123063}; invoke(t301763, NM(2133), SITE(203541), t301764, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t301765 = self; ({ const Value t301766[] = {element(a2_123062, 0.0), was_123064, next3_123063, show4_123065}; invoke(t301765, NM(446), SITE(203542), t301766, uint32_t(4)); }); }), SITE(203543)))) {
(void)(show4_123065 = null);
}
(void)({ const Value t301767 = null; set(self, NM(1634), t301767, SITE(203544)); t301767; });
(void)({ const Value t301768 = null; set(self, NM(596), t301768, SITE(203545)); t301768; });
(void)({ const Value t301769 = null; set(self, NM(4465), t301769, SITE(203546)); t301769; });
Value n3_123066 = element(a2_123062, 0.0); double id_123067 = num(element(a2_123062, 1.0));
if (truthy(({ const Value t301770 = listed({TX(4890), TX(4891)}); ({ const Value t301771[] = {n3_123066}; invoke(t301770, NM(443), SITE(203547), t301771, uint32_t(1)); }); }))) {
return ({ const Value t301772 = self; ({ const Value t301773[] = {TX(3166)}; invoke(t301772, NM(4460), SITE(203548), t301773, uint32_t(1)); }); });
}
if (truthy(({ const bool t301775 = equal(n3_123066, TX(3656)); !t301775 ? Value(t301775) : ({ const Value t301774 = self; invoke(t301774, NM(817), SITE(203549), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t301776 = self; invoke(t301776, NM(680), SITE(203550), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301780 = (equal(n3_123066, TX(3166)) && !truthy(get(next3_123063, NM(159), SITE(203551)))); !t301780 ? Value(t301780) : ({ Value t301778; t301778 = ({ const Value t301779 = get(next3_123063, NM(2239), SITE(203552)); if (t301779.none()) goto L301777; lengthOf(t301779, SITE(203553)); }); L301777: t301778; }); }))) {
(void)({ const Value t301781 = made(SHAPE(3244), {glue({TX(3965), get(next3_123063, NM(678), SITE(203554)), TX(67), get(next3_123063, NM(2121), SITE(203555)), TX(67), get(next3_123063, NM(492), SITE(203556))}), get(next3_123063, NM(2239), SITE(203557)), get(next3_123063, NM(2121), SITE(203558))}); set(self, NM(4465), t301781, SITE(203559)); t301781; });
}
if (truthy(({ const Value t301782 = listed({TX(3297), TX(3330), TX(4892), TX(3166), TX(16316), TX(3335), TX(2612), TX(4371), TX(3614), TX(3058), TX(3233), TX(16605)}); ({ const Value t301783[] = {n3_123066}; invoke(t301782, NM(443), SITE(203560), t301783, uint32_t(1)); }); }))) {
return ({ const Value t301784 = self; ({ const Value t301785[] = {TX(3166)}; invoke(t301784, NM(4460), SITE(203561), t301785, uint32_t(1)); }); });
}
if ((equal(n3_123066, TX(4888)) && !truthy(({ const Value t301786 = get(next3_123063, NM(1310), SITE(203562)); ({ const Value t301787[] = {Value(function(w23437, "", 1, {Value(id_123067)}, 2))}; invoke(t301786, NM(73), SITE(203563), t301787, uint32_t(1)); }); })))) {
{
(void)({ const Value t301788 = self; ({ const Value t301789[] = {TX(3945)}; invoke(t301788, NM(4460), SITE(203564), t301789, uint32_t(1)); }); });
(void)({ const Value t301792 = get(({ const Value t301790 = get(next3_123063, NM(2278), SITE(203565)); ({ const Value t301791[] = {Value((-1.0))}; invoke(t301790, NM(81), SITE(203566), t301791, uint32_t(1)); }); }), NM(174), SITE(203567)); set(self, NM(1634), t301792, SITE(203568)); t301792; });
return ({ const Value t301793 = self; ({ const Value t301794[] = {Value(true)}; invoke(t301793, NM(451), SITE(203569), t301794, uint32_t(1)); }); });
}
}
if (equal(n3_123066, TX(4888))) {
{
double x_123070 = ({ Value t301799 = get(({ const Value t301795 = get(was_123064, NM(1310), SITE(203570)); ({ const Value t301796[] = {Value(function(w23438, "", 1, {Value(id_123067)}, 2))}; invoke(t301795, NM(208), SITE(203571), t301796, uint32_t(1)); }); }), NM(774), SITE(203572)); (num(t301799) - num(get(({ const Value t301797 = get(next3_123063, NM(1310), SITE(203573)); ({ const Value t301798[] = {Value(function(w23439, "", 1, {Value(id_123067)}, 2))}; invoke(t301797, NM(208), SITE(203574), t301798, uint32_t(1)); }); }), NM(774), SITE(203575)))); });
(void)({ const Value t301801 = ((x_123070 > 0.0) ? glue({({ const Value t301800[] = {Value(x_123070)}; call(G.__2_6723, undefined, t301800, uint32_t(1)); }), TX(18892)}) : TX(18893)); set(self, NM(1634), t301801, SITE(203576)); t301801; });
}
}
if ((equal(n3_123066, TX(14830)) && ({ Value t301802 = lengthOf(get(next3_123063, NM(2151), SITE(203577)), SITE(203578)); less(t301802, lengthOf(get(was_123064, NM(2151), SITE(203579)), SITE(203580)), 0); }))) {
{
(void)({ const Value t301803 = self; ({ const Value t301804[] = {TX(3166)}; invoke(t301803, NM(4460), SITE(203581), t301804, uint32_t(1)); }); });
(void)({ const Value t301807 = get(({ const Value t301805 = get(next3_123063, NM(2278), SITE(203582)); ({ const Value t301806[] = {Value((-1.0))}; invoke(t301805, NM(81), SITE(203583), t301806, uint32_t(1)); }); }), NM(174), SITE(203584)); set(self, NM(1634), t301807, SITE(203585)); t301807; });
return ({ const Value t301808 = self; ({ const Value t301809[] = {Value(true)}; invoke(t301808, NM(451), SITE(203586), t301809, uint32_t(1)); }); });
}
}
if ((((equal(n3_123066, TX(3129)) || equal(n3_123066, TX(3096))) || equal(n3_123066, TX(604))) || equal(n3_123066, TX(55)))) {
(void)({ const Value t301810 = listed({TX(1563), Value(toStr(Value(id_123067)))}); set(self, NM(81), t301810, SITE(203587)); t301810; });
}
if (equal(n3_123066, TX(1563))) {
(void)({ const Value t301811 = listed({TX(1563), glue({Value(id_123067), TX(115), element(a2_123062, 2.0)})}); set(self, NM(81), t301811, SITE(203588)); t301811; });
}
if (truthy(({ const bool t301812 = equal(n3_123066, TX(1320)); !t301812 ? Value(t301812) : get(next3_123063, NM(244), SITE(203589)); }))) {
{
(void)({ const Value t301813 = listed({TX(3166)}); set(self, NM(81), t301813, SITE(203590)); t301813; });
}
}
if (truthy(({ const Value t301824 = ({ const Value t301822 = ({ const Value t301814 = listed({TX(625), TX(2582), TX(3010), TX(1076), TX(3139), TX(1213), TX(3111), TX(1563), TX(3129), TX(604), TX(55), TX(3096), TX(3228), TX(191), TX(3178)}); ({ const Value t301815[] = {n3_123066}; invoke(t301814, NM(443), SITE(203591), t301815, uint32_t(1)); }); }); truthy(t301822) ? t301822 : ({ const bool t301821 = (equal(n3_123066, TX(1320)) && !truthy(get(next3_123063, NM(244), SITE(203592)))); !t301821 ? Value(t301821) : ({ const Value t301816 = regex(TX(18894), ""); ({ const Value t301817[] = {({ Value t301819; t301819 = ({ const Value t301820 = get(was_123064, NM(244), SITE(203593)); if (t301820.none()) goto L301818; get(t301820, NM(152), SITE(203594)); }); L301818: t301819; })}; invoke(t301816, NM(72), SITE(203595), t301817, uint32_t(1)); }); }); }); }); !truthy(t301824) ? t301824 : Value(({ Value t301823 = lengthOf(get(next3_123063, NM(2278), SITE(203596)), SITE(203597)); less(t301823, lengthOf(get(was_123064, NM(2278), SITE(203598)), SITE(203599)), 1); })); }))) {
(void)({ const Value t301827 = get(({ const Value t301825 = get(next3_123063, NM(2278), SITE(203600)); ({ const Value t301826[] = {Value((-1.0))}; invoke(t301825, NM(81), SITE(203601), t301826, uint32_t(1)); }); }), NM(174), SITE(203602)); set(self, NM(1634), t301827, SITE(203603)); t301827; });
} else {
if (equal(n3_123066, TX(625))) {
(void)({ const Value t301828 = TX(18895); set(self, NM(1634), t301828, SITE(203604)); t301828; });
}
}
if ((equal(n3_123066, TX(1320)) && equal(({ Value t301830; t301830 = ({ const Value t301831 = get(was_123064, NM(244), SITE(203605)); if (t301831.none()) goto L301829; get(t301831, NM(152), SITE(203606)); }); L301829: t301830; }), TX(3057)))) {
(void)({ const Value t301838 = ({ const Value t301836 = ({ const Value t301834 = ({ const Value t301832 = get(next3_123063, NM(2278), SITE(203607)); ({ const Value t301833[] = {lengthOf(get(was_123064, NM(2278), SITE(203608)), SITE(203609))}; invoke(t301832, NM(74), SITE(203610), t301833, uint32_t(1)); }); }); ({ const Value t301835[] = {Value(function(w23440, "", 1, {}, 2))}; invoke(t301834, NM(16), SITE(203611), t301835, uint32_t(1)); }); }); ({ const Value t301837[] = {TX(67)}; invoke(t301836, NM(17), SITE(203612), t301837, uint32_t(1)); }); }); set(self, NM(1634), t301838, SITE(203613)); t301838; });
}
if (equal(n3_123066, TX(16638))) {
(void)({ const Value t301839 = TX(18896); set(self, NM(1634), t301839, SITE(203614)); t301839; });
}
if (equal(n3_123066, TX(1213))) {
(void)({ const Value t301840 = listed({TX(637), Value(toStr(Value(id_123067)))}); set(self, NM(81), t301840, SITE(203615)); t301840; });
}
(void)({ const Value t301841 = self; ({ const Value t301842[] = {Value(!equal(n3_123066, TX(1213)))}; invoke(t301841, NM(451), SITE(203616), t301842, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(636), SITE(203617)), NM(476), SITE(203618)), NM(2016), SITE(203619)))) {
(void)({ Value t301844; t301844 = ({ const Value t301845 = show4_123065; if (t301845.none()) goto L301843; call(t301845, undefined, nullptr, uint32_t(0)); }); L301843: t301844; });
}
return undefined;
}
// event_ 192954
Value w23471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123132 = c[0]; 
Value s2_123133 = get(self, NM(103), SITE(204082)); Value e_123134 = get(s2_123133, NM(244), SITE(204083));
if ((!truthy(e_123134) || !truthy(({ const Value t302194[] = {get(e_123134, NM(152), SITE(204084))}; call(G.shows3_6558, undefined, t302194, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123135 = ({ const Value t302195 = get(s2_123133, NM(1508), SITE(204085)); ({ const Value t302196[] = {Value(function(w23472, "", 1, {}, 2))}; invoke(t302195, NM(70), SITE(204086), t302196, uint32_t(1)); }); }); Value named_123136 = ({ const Value t302197 = mine7_123135; ({ const Value t302198[] = {Value(function(w23473, "", 1, {e_123134}, 2))}; invoke(t302197, NM(70), SITE(204087), t302198, uint32_t(1)); }); }); Value own9_123137 = ({ const Value t302211 = ({ const Value t302210 = ({ const Value t302209 = ({ const Value t302205 = ({ const Value t302201 = get(e_123134, NM(127), SITE(204088)); !truthy(t302201) ? t302201 : ({ const Value t302199 = mine7_123135; ({ const Value t302200[] = {Value(function(w23474, "", 1, {e_123134}, 2))}; invoke(t302199, NM(208), SITE(204089), t302200, uint32_t(1)); }); }); }); truthy(t302205) ? t302205 : ({ const Value t302204 = ({ const Value t302202 = listed({TX(3343), TX(5076)}); ({ const Value t302203[] = {get(e_123134, NM(152), SITE(204090))}; invoke(t302202, NM(443), SITE(204091), t302203, uint32_t(1)); }); }); !truthy(t302204) ? t302204 : element(named_123136, 0.0); }); }); truthy(t302209) ? t302209 : ({ const bool t302208 = equal(get(e_123134, NM(152), SITE(204092)), TX(16122)); !t302208 ? Value(t302208) : ({ const Value t302206 = mine7_123135; ({ const Value t302207[] = {Value(function(w23475, "", 1, {}, 2))}; invoke(t302206, NM(208), SITE(204093), t302207, uint32_t(1)); }); }); }); }); truthy(t302210) ? t302210 : get(f5963(s2_123133), NM(1137), SITE(204094)); }); truthy(t302211) ? t302211 : element(mine7_123135, 0.0); });
Value way4_123139 = ({ const Value t302221 = get(e_123134, NM(391), SITE(204095)); !truthy(t302221) ? t302221 : ({ const Value t302219 = ({ const Value t302212 = global(NM(50), SITE(204096)); ({ const Value t302213[] = {({ const Value t302218 = ({ Value t302215; t302215 = ({ const Value t302217 = ({ Value t302216 = G.KITS_130; element(t302216, get(e_123134, NM(391), SITE(204097))); }); if (t302217.none()) goto L302214; get(t302217, NM(2116), SITE(204098)); }); L302214: t302215; }); truthy(t302218) ? t302218 : Value(object()); })}; invoke(t302212, NM(112), SITE(204099), t302213, uint32_t(1)); }); }); ({ const Value t302220[] = {Value(function(w23477, "", 1, {e_123134}, 2))}; invoke(t302219, NM(208), SITE(204100), t302220, uint32_t(1)); }); }); }); Value id_123140 = ({ const Value t302228 = ({ const Value t302227 = get(e_123134, NM(80), SITE(204101)); truthy(t302227) ? t302227 : ({ const bool t302226 = equal(way4_123139, TX(3076)); !t302226 ? Value(t302226) : ({ const Value t302224 = ({ const Value t302222 = global(NM(50), SITE(204102)); ({ const Value t302223[] = {G.RIVALS_5773}; invoke(t302222, NM(112), SITE(204103), t302223, uint32_t(1)); }); }); ({ const Value t302225[] = {Value(function(w23479, "", 1, {e_123134}, 2))}; invoke(t302224, NM(208), SITE(204104), t302225, uint32_t(1)); }); }); }); }); truthy(t302228) ? t302228 : null; }); Value r4_123141 = element(G.RIVALS_5773, id_123140); Value job3_123142 = get(e_123134, NM(632), SITE(204105)); bool joke_123143 = (equal(get(e_123134, NM(152), SITE(204106)), TX(3376)) && !truthy(({ const Value t302229 = regex(TX(18921), ""); ({ const Value t302230[] = {get(e_123134, NM(39), SITE(204107))}; invoke(t302229, NM(72), SITE(204108), t302230, uint32_t(1)); }); })));
(void)({ const Value t302231 = get(self, NM(219), SITE(204109)); ({ const Value t302232[] = {made(SHAPE(3253), {({ const Value t302233 = listed({get(s2_123133, NM(492), SITE(204110)), get(s2_123133, NM(678), SITE(204111)), get(s2_123133, NM(2121), SITE(204112)), get(e_123134, NM(152), SITE(204113)), get(e_123134, NM(391), SITE(204114)), get(e_123134, NM(2146), SITE(204115)), id_123140}); invoke(t302233, NM(17), SITE(204116), nullptr, uint32_t(0)); }), get(e_123134, NM(152), SITE(204117)), way4_123139, id_123140, get(e_123134, NM(391), SITE(204118)), ({ Value t302235; t302235 = ({ const Value t302237 = ({ Value t302236 = G.KITS_130; element(t302236, get(e_123134, NM(391), SITE(204119))); }); if (t302237.none()) goto L302234; get(t302237, NM(6), SITE(204120)); }); L302234: t302235; }), ({ const Value t302238 = regex(TX(18922), ""); ({ const Value t302239[] = {get(e_123134, NM(39), SITE(204121))}; invoke(t302238, NM(72), SITE(204122), t302239, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123133, NM(492), SITE(204123))), 997.0)), get(s2_123133, NM(2121), SITE(204124)), Value(joke_123143), Value(!truthy(own9_123137)), (truthy(own9_123137) ? f23476(own9_123137) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), (truthy(get(e_123134, NM(117), SITE(204130))) ? f23476(get(get(e_123134, NM(117), SITE(204125)), NM(1137), SITE(204126))) : (truthy(r4_123141) ? made(SHAPE(3254), {get(r4_123141, NM(495), SITE(204127)), ({ const Value t302240[] = {get(r4_123141, NM(495), SITE(204128)), ({ const Value t302241[] = {get(r4_123141, NM(126), SITE(204129))}; call(G.idOf_384, undefined, t302241, uint32_t(1)); }), null}; call(G.other_387, undefined, t302240, uint32_t(3)); })}) : made(SHAPE(1199), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t302242 = regex(TX(3070), "i"); ({ const Value t302243[] = {get(e_123134, NM(107), SITE(204131))}; invoke(t302242, NM(72), SITE(204132), t302243, uint32_t(1)); }); })) ? TX(3070) : TX(3051)), get(e_123134, NM(2146), SITE(204133)), ({ const Value t302245 = job3_123142; !truthy(t302245) ? t302245 : made(SHAPE(3255), {(equal(get(job3_123142, NM(152), SITE(204135)), TX(2743)) ? get(job3_123142, NM(495), SITE(204134)) : null), ({ const Value t302244[] = {get(job3_123142, NM(1075), SITE(204136))}; call(G.__2_6723, undefined, t302244, uint32_t(1)); }), (equal(get(job3_123142, NM(152), SITE(204137)), TX(2743)) ? TX(18923) : TX(18924))}); }), ({ const Value t302246[] = {s2_123133}; call(G.homeOf_6156, undefined, t302246, uint32_t(1)); }), ({ const Value t302247[] = {get(s2_123133, NM(2121), SITE(204138))}; call(G.seasonOf_5652, undefined, t302247, uint32_t(1)); }), get(g_123132, NM(107), SITE(204139))})}; invoke(t302231, NM(716), SITE(204140), t302232, uint32_t(1)); }); });
return TX(18925);
}
// function 192964
Value w23483(const Call& c) { (void)c;   const Value j_123164 = c.fn->held_()[0];  Value p_123165 = c[0]; 
return element(p_123165, j_123164);
}
// function 193036
Value w23522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123249 = c[0]; 
return ({ const Value t302616 = self; ({ const Value t302617[] = {c2_123249}; invoke(t302616, NM(1494), SITE(204512), t302617, uint32_t(1)); }); });
}
// slip 193156
Value w23576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123378 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(204839)), NM(2207), SITE(204840)), NM(695), SITE(204841)))) {
return ({ const Value t302964 = self; ({ const Value t302965[] = {v_123378}; invoke(t302964, NM(3066), SITE(204842), t302965, uint32_t(1)); }); });
}
Value p_123379 = get(get(self, NM(103), SITE(204843)), NM(2207), SITE(204844)); Value sum5_123380 = element(get(v_123378, NM(2171), SITE(204845)), 0.0); const Value t302968 = listOf(({ const Value t302966 = self; ({ const Value t302967[] = {v_123378}; invoke(t302966, NM(4478), SITE(204846), t302967, uint32_t(1)); }); })); Value tin_123381 = element(t302968, 0.0); Value facts_123382 = element(t302968, 1.0);
return made(SHAPE(3223), {get(p_123379, NM(91), SITE(204847)), (truthy(get(p_123379, NM(2251), SITE(204848))) ? TX(16485) : TX(2)), glue({(truthy(({ const Value t302973 = get(p_123379, NM(2251), SITE(204852)); truthy(t302973) ? t302973 : ({ const Value t302971 = get(p_123379, NM(2089), SITE(204853)); ({ const Value t302972[] = {Value(function(w23577, "", 1, {}, 2))}; invoke(t302971, NM(73), SITE(204854), t302972, uint32_t(1)); }); }); })) ? ({ const Value t302969 = self; ({ const Value t302970[] = {(truthy(get(p_123379, NM(2251), SITE(204849))) ? TX(18998) : TX(3020)), Value(object()), made(SHAPE(3265), {get(p_123379, NM(2195), SITE(204850))})}; invoke(t302969, NM(4454), SITE(204851), t302970, uint32_t(3)); }); }) : TX(2)), TX(19090), (truthy(get(p_123379, NM(2251), SITE(204855))) ? TX(3061) : TX(2)), TX(5097), (truthy(get(p_123379, NM(255), SITE(204863))) ? get(p_123379, NM(255), SITE(204856)) : (truthy(get(p_123379, NM(2251), SITE(204862))) ? TX(19091) : (truthy(get(p_123379, NM(2220), SITE(204861))) ? glue({get(p_123379, NM(2220), SITE(204857)), TX(19092), (less(get(p_123379, NM(2220), SITE(204858)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2886)}) : (truthy(({ const Value t302974 = get(p_123379, NM(2089), SITE(204859)); ({ const Value t302975[] = {Value(function(w23578, "", 1, {}, 2))}; invoke(t302974, NM(73), SITE(204860), t302975, uint32_t(1)); }); })) ? TX(19093) : TX(3148))))), TX(2848), tin_123381, (truthy(lengthOf(facts_123382, SITE(204865))) ? ({ const Value t302976 = self; ({ const Value t302977[] = {facts_123382}; invoke(t302976, NM(1997), SITE(204864), t302977, uint32_t(1)); }); }) : TX(2)), TX(18673), ({ const Value t302978[] = {get(v_123378, NM(39), SITE(204866))}; call(G.h3_6722, undefined, t302978, uint32_t(1)); }), TX(2803), (truthy(lengthOf(get(p_123379, NM(2089), SITE(204870)), SITE(204871))) ? glue({TX(19094), ({ const Value t302981 = ({ const Value t302979 = get(p_123379, NM(2089), SITE(204867)); ({ const Value t302980[] = {Value(function(w23579, "", 2, {}, 2))}; invoke(t302979, NM(16), SITE(204868), t302980, uint32_t(1)); }); }); ({ const Value t302982[] = {TX(2)}; invoke(t302981, NM(17), SITE(204869), t302982, uint32_t(1)); }); }), TX(2859)}) : TX(2)), TX(19095), ({ const Value t302983[] = {get(sum5_123380, NM(39), SITE(204872))}; call(G.h3_6722, undefined, t302983, uint32_t(1)); }), TX(2803)}), ({ const Value t302984 = self; ({ const Value t302985[] = {element(get(sum5_123380, NM(2168), SITE(204873)), 0.0)}; invoke(t302984, NM(2176), SITE(204874), t302985, uint32_t(1)); }); })});
}
// function 193468
Value w23657(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123526 = c[0]; 
return Value(({ Value t303486 = get(c2_123526, NM(495), SITE(205358)); equal(t303486, get(G.S43_6763, NM(495), SITE(205359))); }));
}
// downDown 194798
Value w23795(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6935 = ({ const Value t304457 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t304457) ? t304457 : Value(!truthy(({ const Value t304456 = get(G.S43_6763, NM(1904), SITE(206284)); !truthy(t304456) ? t304456 : Value(equal(get(get(G.host4_6744, NM(219), SITE(206285)), NM(38), SITE(206286)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6935)) {
return call(G.down4_6933, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t304458 = true; set(G.S43_6763, NM(1877), Value(t304458), SITE(206287)); t304458; });
(void)(G.byDown_6853 = 1.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// dn 195131
Value f23845(Value e_123742) { Globals& G = *now_; 
if (!equal(get(G.S43_6763, NM(603), SITE(206558)), TX(3062))) {
return ({ const Value t304726 = G.host4_6744; ({ const Value t304727[] = {TX(19285)}; invoke(t304726, NM(2528), SITE(206559), t304727, uint32_t(1)); }); });
}
(void)({ Value t304729; t304729 = ({ const Value t304730 = e_123742; if (t304730.none()) goto L304728; const Value t304731 = get(t304730, NM(2563), SITE(206560)); if (t304731.none()) goto L304728; call(t304731, t304730, nullptr, uint32_t(0)); }); L304728: t304729; });
(void)f6874();
return undefined;
}
// showName 195222
Value w23853(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304741 = get(G.body2_6737, NM(18), SITE(206571)); ({ const Value t304742[] = {TX(14091)}; invoke(t304741, NM(307), SITE(206572), t304742, uint32_t(1)); }); });
(void)({ const Value t304743[] = {G.namedT_6980}; call(global(NM(1327), SITE(206573)), undefined, t304743, uint32_t(1)); });
(void)(G.namedT_6980 = ({ const Value t304744[] = {Value(function(w23854, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(206574)), undefined, t304744, uint32_t(2)); }));
return undefined;
}
// ask 195285
Value w23868(const Call& c) { Globals& G = *now_; (void)c;     Value k_123765 = c[0]; Value name_123766 = c[1]; Value o_123767 = c[2]; Value on14_123768 = c[3]; Value t304791 = c[4]; if (t304791.undef()) t304791 = TX(2); Value note2_123769 = t304791; Value t304792 = c[5]; if (t304792.undef()) t304792 = TX(2); Value mark3_123770 = t304792; 
if (truthy(({ const Value t304793[] = {k_123765}; call(G.fixed2_6999, undefined, t304793, uint32_t(1)); }))) {
return TX(2);
}
Value l_123771 = ({ const Value t304794 = o_123767; ({ const Value t304795[] = {Value(function(w23869, "", 2, {}, 2))}; invoke(t304794, NM(16), SITE(206610), t304795, uint32_t(1)); }); }); Value now4_123772 = ({ const Value t304796 = l_123771; ({ const Value t304797[] = {Value(function(w23870, "", 1, {on14_123768}, 2))}; invoke(t304796, NM(208), SITE(206611), t304797, uint32_t(1)); }); });
(void)({ Value t304799 = G.OPT_6994; ({ const Value t304798 = made(SHAPE(3280), {name_123766, l_123771, on14_123768}); put(t304799, k_123765, t304798); t304798; }); });
if (((equal(lengthOf(l_123771, SITE(206612)), Value(2.0)) && equal(element(element(l_123771, 0.0), 1.0), TX(19303))) && equal(element(element(l_123771, 1.0), 1.0), TX(19304)))) {
{
Value y_123776 = ({ const Value t304800[] = {element(element(l_123771, 1.0), 0.0), on14_123768}; call(G.isOn_7003, undefined, t304800, uint32_t(2)); });
return ({ const Value t304801[] = {k_123765, name_123766, glue({TX(19305), y_123776, TX(2981), name_123766, TX(19306), k_123765, TX(19302), element(element(l_123771, (truthy(y_123776) ? 0.0 : 1.0)), 0.0), TX(19307)}), note2_123769, mark3_123770}; call(G.line9_7007, undefined, t304801, uint32_t(5)); });
}
}
if (truthy(({ const Value t304810 = ({ const bool t304802 = less(lengthOf(l_123771, SITE(206613)), Value(4.0), 0); !t304802 ? Value(t304802) : now4_123772; }); !truthy(t304810) ? t304810 : Value(({ Value t304809 = ({ double t304808 = ({ double t304805 = ({ double t304804 = (num(({ const Value t304803[] = {name_123766}; call(G.widthOf_4790, undefined, t304803, uint32_t(1)); })) * 1.04); (t304804 + (truthy(note2_123769) ? 50.0 : 14.0)); }); (t304805 + (truthy(mark3_123770) ? 56.0 : 0.0)); }); add(Value(t304808), ({ const Value t304806 = l_123771; ({ const Value t304807[] = {Value(function(w23871, "", 2, {}, 2)), Value(0.0)}; invoke(t304806, NM(132), SITE(206614), t304807, uint32_t(2)); }); })); }); less(t304809, call(G.half5_7004, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t304811[] = {k_123765, name_123766, glue({TX(19308), ({ const Value t304814 = ({ const Value t304812 = l_123771; ({ const Value t304813[] = {Value(function(w23872, "", 1, {k_123765, on14_123768}, 2))}; invoke(t304812, NM(16), SITE(206615), t304813, uint32_t(1)); }); }); ({ const Value t304815[] = {TX(2)}; invoke(t304814, NM(17), SITE(206616), t304815, uint32_t(1)); }); }), TX(2848)}), note2_123769, mark3_123770}; call(G.line9_7007, undefined, t304811, uint32_t(5)); });
}
return ({ const Value t304816[] = {k_123765, name_123766, ({ const Value t304817[] = {TX(265), k_123765, (truthy(now4_123772) ? element(now4_123772, 1.0) : TX(19309)), name_123766}; call(G.hit2_7008, undefined, t304817, uint32_t(4)); }), note2_123769, mark3_123770}; call(G.line9_7007, undefined, t304816, uint32_t(5)); });
}
// cols2 195302
Value w23876(const Call& c) { (void)c;     Value c2_123789 = restArgs(c, 0); 
return ({ const Value t304834 = ({ const Value t304832 = c2_123789; ({ const Value t304833[] = {Value(function(w23877, "", 1, {}, 2))}; invoke(t304832, NM(16), SITE(206620), t304833, uint32_t(1)); }); }); ({ const Value t304835[] = {TX(2)}; invoke(t304834, NM(17), SITE(206621), t304835, uint32_t(1)); }); });
}
// groupOf 195305
Value w23879(const Call& c) { Globals& G = *now_; (void)c;     Value k_123793 = c[0]; Value on14_123794 = c[1]; 
return ({ const Value t304843 = ({ Value t304837; t304837 = ({ const Value t304842 = ({ const Value t304840 = ({ const Value t304839 = ({ const Value t304838 = element(G.BAND4_7014, k_123793); truthy(t304838) ? t304838 : Value(array()); }); invoke(t304839, NM(212), SITE(206623), nullptr, uint32_t(0)); }); ({ const Value t304841[] = {Value(function(w23880, "", 1, {on14_123794}, 2))}; invoke(t304840, NM(208), SITE(206624), t304841, uint32_t(1)); }); }); if (t304842.none()) goto L304836; element(t304842, 0.0); }); L304836: t304837; }); truthy(t304843) ? t304843 : TX(2); });
}
// road 195545
Value w23988(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t305504(G.TOUR_5543); t305504.next();) { Value k_123961 = t305504.now();
if (!truthy(({ const Value t305505 = G.SKYSET_7056; ({ const Value t305506[] = {k_123961}; invoke(t305505, NM(443), SITE(207186), t305506, uint32_t(1)); }); }))) {
(void)({ const Value t305507 = G.tour_7081; ({ const Value t305508[] = {k_123961, element(G.TOUR_5543, k_123961)}; invoke(t305507, NM(716), SITE(207187), t305508, uint32_t(2)); }); });
}
}
(void)({ const Value t305509 = G.tour_7081; invoke(t305509, NM(137), SITE(207188), nullptr, uint32_t(0)); });
return undefined;
}
// menuNow 195568
Value w24011(const Call& c) { Globals& G = *now_; (void)c;      
return f6862((truthy(({ const Value t305595 = G.sheet9_6987; !truthy(t305595) ? t305595 : Value(!equal(G.sheet9_6987, TX(3248))); })) ? G.sheet9_6987 : (truthy(call(G.rolling_7066, undefined, nullptr, uint32_t(0))) ? TX(3502) : TX(5092))), undefined);
}
// function 195600
Value w24016(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123981 = c.fn->held_()[0];   
if (truthy(({ const bool t305650 = !G.clicked_7071; !t305650 ? Value(t305650) : get(element(q2_123981, 0.0), NM(2016), SITE(207316)); }))) {
(void)({ const Value t305651 = element(q2_123981, 0.0); invoke(t305651, NM(4461), SITE(207317), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 195731
Value w24024(const Call& c) { Globals& G = *now_; (void)c;     Value code_123996 = c[0]; 
Value m3_123997 = ({ Obj* t305936 = object(1); copyInto(t305936, get(G.pad2_7152, NM(16), SITE(207535))); Value{t305936}; }); Value other2_123998 = ({ const Value t305939 = ({ const Value t305937 = global(NM(50), SITE(207536)); ({ const Value t305938[] = {m3_123997}; invoke(t305937, NM(112), SITE(207537), t305938, uint32_t(1)); }); }); ({ const Value t305940[] = {Value(function(w24025, "", 1, {m3_123997, code_123996}, 2))}; invoke(t305939, NM(208), SITE(207538), t305940, uint32_t(1)); }); });
if (truthy(other2_123998)) {
(void)({ const Value t305947 = ({ const Value t305946 = ({ Arr* t305941 = array(2); spread(t305941, ({ const Value t305943 = ({ const Value t305942[] = {element(m3_123997, other2_123998)}; call(G.codes_5586, undefined, t305942, uint32_t(1)); }); ({ const Value t305944[] = {Value(function(w24026, "", 1, {code_123996}, 2))}; invoke(t305943, NM(70), SITE(207539), t305944, uint32_t(1)); }); })); spread(t305941, ({ const Value t305945[] = {element(m3_123997, G.asking_7026)}; call(G.codes_5586, undefined, t305945, uint32_t(1)); })); Value{t305941}; }); invoke(t305946, NM(17), SITE(207540), nullptr, uint32_t(0)); }); put(m3_123997, other2_123998, t305947); t305947; });
}
(void)({ const Value t305948 = code_123996; put(m3_123997, G.asking_7026, t305948); t305948; });
(void)(G.asking_7026 = null);
(void)({ const Value t305949[] = {made(SHAPE(3287), {m3_123997})}; call(G.padPut_7053, undefined, t305949, uint32_t(1)); });
if (equal(G.sheet9_6987, TX(19373))) {
(void)f6862(G.sheet9_6987, Value(true));
}
return undefined;
}
// function 195947
Value w24039(const Call& c) { (void)c;      
return f6862(TX(3248), undefined);
}
// late 196096
Value w24055(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t306009 = (num(({ const Value t306007 = get(G.host4_6744, NM(3870), SITE(207613)); truthy(t306007) ? t306007 : Value(0.0); })) / 48.0); add(Value(t306009), ({ const Value t306008 = get(G.host4_6744, NM(4507), SITE(207614)); truthy(t306008) ? t306008 : Value(0.0); })); })) / 1000.0));
}
// anim 196168
Value w24064(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6763, NM(233), SITE(207629)), NM(2573), SITE(207630));
}
// turn 196204
Value w24091(const Call& c) { Globals& G = *now_; (void)c;     Value v_124053 = c[0]; 
return ({ const Value t306082 = G.host4_6744; ({ const Value t306083[] = {TX(1597), made(SHAPE(119), {v_124053})}; invoke(t306082, NM(2528), SITE(207687), t306083, uint32_t(2)); }); });
}
// fuelTo 196261
Value w24117(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124086 = c[0]; 
return ({ const Value t306205[] = {made(SHAPE(3293), {get(get(G.S43_6763, NM(1137), SITE(207805)), NM(2002), SITE(207806)), get(get(G.S43_6763, NM(1137), SITE(207807)), NM(2011), SITE(207808)), get(get(get(G.S43_6763, NM(1137), SITE(207809)), NM(775), SITE(207810)), NM(130), SITE(207811))}), get(c2_124086, NM(85), SITE(207812))}; call(G.raceFuel_5231, undefined, t306205, uint32_t(2)); });
}
// function 196437
Value w24125(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124094 = c.fn->held_()[0];  Value c2_124097 = c[0]; 
return Value(({ Value t306230 = get(c2_124097, NM(104), SITE(207832)); equal(t306230, get(element(G.COURSES_5284, i_124094), NM(104), SITE(207833))); }));
}
// function 196633
Value w24154(const Call& c) { Globals& G = *now_; (void)c;     Value e_124138 = c[0]; 
return ({ const bool t306464 = !truthy(({ const Value t306462[] = {e_124138}; call(G.still__7139, undefined, t306462, uint32_t(1)); })); !t306464 ? Value(t306464) : ({ const Value t306463[] = {e_124138}; call(G.inSight_7129, undefined, t306463, uint32_t(1)); }); });
}
// onway 196685
Value w24179(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(G.sheet9_6987, TX(3502)));
}
// function 196702
Value w24190(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6914, undefined, nullptr, uint32_t(0));
}
// restage 197875
Value w24277(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306993 = equal(get(G.S43_6763, NM(1221), SITE(208478)), TX(52)); !t306993 ? Value(t306993) : f6843(); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w85, "traffic.js:20 function"},
{(const void*)f108, "traffic.js:110 folk"},
{(const void*)f203, "bones.js:73 skin4"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)f400, "townfolk.js:56 dressed"},
{(const void*)f406, "townfolk.js:66 poly2"},
{(const void*)f443, "shadows.js:44 carLies"},
{(const void*)f478, "germanykit.js:7 X"}, {(const void*)w478, "germanykit.js:7 X"},
{(const void*)w481, "germanykit.js:8 shift"},
{(const void*)w501, "germanykit.js:31 lamps"},
{(const void*)w653, "bends.js:12 function"},
{(const void*)w680, "road.js:73 function"},
{(const void*)f734, "road.js:168 set8"},
{(const void*)f767, "road.js:46 joint3"},
{(const void*)f839, "roadlean.js:37 when"},
{(const void*)f886, "roadkit.js:46 at19"},
{(const void*)f899, "roadsolid.js:26 f3"},
{(const void*)w1035, "figure.js:213 flute"},
{(const void*)w1135, "wildkin.js:99 function"},
{(const void*)w1183, "stationroom.js:79 function"},
{(const void*)w1200, "stationroom.js:99 function"},
{(const void*)w1292, "restplace.js:46 function"},
{(const void*)w1351, "stationlocal.js:64 when"},
{(const void*)g1454, "stationlocal.js:127 function"}, {(const void*)w1454, "stationlocal.js:127 function"},
{(const void*)g1499, "stationlocal.js:159 function"}, {(const void*)w1499, "stationlocal.js:159 function"},
{(const void*)g1501, "stationlocal.js:161 function"}, {(const void*)w1501, "stationlocal.js:161 function"},
{(const void*)w1568, "stationwild.js:30 function"},
{(const void*)g1577, "stationwild.js:33 function"}, {(const void*)w1577, "stationwild.js:33 function"},
{(const void*)g1675, "stationrest.js:44 each"}, {(const void*)w1675, "stationrest.js:44 each"},
{(const void*)w1688, "stationrest.js:51 function"},
{(const void*)w1735, "stationrest.js:71 function"},
{(const void*)g1750, "stationmoonrest.js:9 lob"}, {(const void*)w1750, "stationmoonrest.js:9 lob"},
{(const void*)g1781, "stationmoonrest.js:38 function"}, {(const void*)w1781, "stationmoonrest.js:38 function"},
{(const void*)g1822, "stationmoon.js:13 function"}, {(const void*)w1822, "stationmoon.js:13 function"},
{(const void*)f1922, "roadsky.js:53 fly"},
{(const void*)f1928, "africabeasts.js:94 shift"},
{(const void*)f1939, "africabeasts.js:105 paintMarks"},
{(const void*)f2001, "clouds.js:288 halo"},
{(const void*)f2029, "weatherview.js:22 edge4"},
{(const void*)f2065, "roadcut.js:12 Y0"},
{(const void*)w2076, "roadcut.js:21 function"},
{(const void*)f2112, "roadpaint.js:15 surface"},
{(const void*)w2164, "roadpaint.js:69 function"},
{(const void*)w2185, "roadpaint.js:78 function"},
{(const void*)f2290, "roadview.js:379 low9"},
{(const void*)w2292, "roadview.js:382 function"},
{(const void*)f2448, "roadview.js:653 dim15"},
{(const void*)f2476, "roadview.js:732 stones"},
{(const void*)w3034, "africaview.js:145 function"},
{(const void*)w3036, "stalls.js:27 function"},
{(const void*)w3120, "asiaview.js:182 function"},
{(const void*)w3176, "asiaplaces.js:72 function"},
{(const void*)f3203, "asiaplaces.js:135 citystreet"},
{(const void*)w3291, "floridaview.js:304 function"},
{(const void*)f3370, "moonlock.js:15 locksFor"},
{(const void*)f3410, "moontown.js:149 flyers"},
{(const void*)w3452, "mooncity.js:82 function"},
{(const void*)w3470, "mooncity.js:107 function"},
{(const void*)w3479, "mooncity.js:110 function"},
{(const void*)f3549, "mooncity.js:185 crane"},
{(const void*)f3583, "mooncity.js:228 streetGlass"},
{(const void*)f3619, "moonsky.js:33 put3"},
{(const void*)f3641, "moonlockview.js:54 fit5"},
{(const void*)w3739, "dreamview.js:174 function"},
{(const void*)f3760, "japankit.js:144 path4"},
{(const void*)w3791, "japantokyo.js:15 function"},
{(const void*)w3870, "japantokyo.js:175 function"},
{(const void*)w3877, "japantokyo.js:180 function"},
{(const void*)w3938, "japantowns.js:41 function"},
{(const void*)f3987, "japanplaces.js:9 r4"},
{(const void*)w4119, "earth.js:47 function"},
{(const void*)w4139, "earth.js:75 function"},
{(const void*)w4162, "earth.js:85 function"},
{(const void*)w4283, "sown.js:48 function"},
{(const void*)f4327, "roofs.js:95 rod3"},
{(const void*)f4484, "sites.js:344 tape2"},
{(const void*)w4764, "houses.js:52 function"},
{(const void*)f4770, "houses.js:56 T6"},
{(const void*)f4790, "storypeople.js:8 people6"},
{(const void*)f4917, "lines.js:6 relit"},
{(const void*)w4949, "tokyo.js:35 function"},
{(const void*)f5022, "skin.js:18 P15"},
{(const void*)f5073, "solid.js:21 a2"},
{(const void*)w5081, "solid.js:25 rear"},
{(const void*)w5188, "solid.js:98 function"},
{(const void*)w5190, "solid.js:98 function"},
{(const void*)w5207, "solid.js:117 function"},
{(const void*)w5370, "crash.js:130 function"},
{(const void*)w5419, "ground.js:39 longer"},
{(const void*)f5454, "radio.js:21 programme"},
{(const void*)w5663, "builder.js:136 price"},
{(const void*)w5745, "careerroad.js:66 function"},
{(const void*)f5755, "career.js:20 rnd4"},
{(const void*)f5863, "career.js:663 u"},
{(const void*)w5973, "career.js:929 function"},
{(const void*)w5995, "career.js:942 function"},
{(const void*)w6052, "shoprudy.js:36 function"},
{(const void*)f6267, "shophome.js:15 put7"},
{(const void*)f6270, "shophome.js:41 still11"}, {(const void*)w6270, "shophome.js:41 still11"},
{(const void*)w6309, "shophome.js:64 function"},
{(const void*)f6454, "shopshed.js:245 tells"},
{(const void*)w6462, "shopshed.js:254 function"},
{(const void*)f6467, "shopshed.js:258 x"},
{(const void*)f6525, "shoppaint.js:25 paint3"},
{(const void*)w6548, "shopacts.js:18 function"},
{(const void*)w6799, "careerfield.js:12 function"},
{(const void*)f6800, "careerfield.js:12 r4"}, {(const void*)w6800, "careerfield.js:12 r4"},
{(const void*)f6813, "main.js:49 describe"}, {(const void*)w6813, "main.js:49 describe"},
{(const void*)f6891, "main.js:616 frameUp"},
{(const void*)f6895, "main.js:656 hints"},
{(const void*)f6905, "main.js:777 ring6"},
{(const void*)w6988, "draw.js:94 constructor"},
{(const void*)w7167, "dials2.js:29 live"},
{(const void*)w7210, "dials2.js:145 function"},
{(const void*)w7263, "dials2.js:287 live"},
{(const void*)w7398, "dials.js:98 hand"},
{(const void*)w7485, "dials.js:276 pos"},
{(const void*)w7537, "dials.js:382 pos"},
{(const void*)f7701, "clocks.js:95 H7"},
{(const void*)w7731, "clocks.js:215 function"},
{(const void*)w7833, "report.js:42 function"},
{(const void*)w7871, "noise.js:7 noise"},
{(const void*)w7891, "roadshape.js:22 lanesOf"},
{(const void*)f8021, "stands.js:18 over25"},
{(const void*)w8025, "threewheel.js:9 unit"},
{(const void*)f8077, "traffic.js:13 c2"},
{(const void*)w8084, "traffic.js:17 inside3"},
{(const void*)w8247, "traffic.js:357 back"},
{(const void*)w8283, "traffic.js:426 nose"},
{(const void*)w8350, "traffic.js:538 trunk"},
{(const void*)w8422, "traffic.js:654 lid"},
{(const void*)w8461, "eight.js:17 box3"},
{(const void*)w8492, "eight.js:376 draw"},
{(const void*)w8533, "carlines.js:70 bezierCurveTo"},
{(const void*)w8535, "carlines.js:71 arc"},
{(const void*)f8594, "dusk.js:23 on14"},
{(const void*)w8599, "dusk.js:26 function"},
{(const void*)w8645, "carart.js:1455 knobs"},
{(const void*)w8807, "bikes.js:28 side22"},
{(const void*)w8809, "bikes.js:32 disc"},
{(const void*)w8862, "street.js:102 draw"},
{(const void*)w8894, "street.js:410 dash"},
{(const void*)w8923, "icons.js:15 mir"},
{(const void*)w8973, "icons.js:509 draw"},
{(const void*)w8991, "tells.js:5 oil"},
{(const void*)w9043, "cars3.js:379 dash"},
{(const void*)w9164, "hoods.js:64 draw"},
{(const void*)w9332, "cars3.js:44 door"},
{(const void*)w9493, "townside.js:80 function"},
{(const void*)w9600, "germanyview.js:62 blackfarm"},
{(const void*)w9792, "germanystation.js:37 function"},
{(const void*)w9848, "alpsview.js:39 farm"},
{(const void*)f9891, "alpsview.js:85 rim4"},
{(const void*)w9958, "germanysights.js:7 chimney"},
{(const void*)w9978, "germanysights.js:66 tallship"},
{(const void*)w10211, "germanylittles.js:103 function"},
{(const void*)w10336, "roadcars.js:83 tree"},
{(const void*)w10380, "roaddrivers.js:80 constructor"},
{(const void*)w10516, "roadroom.js:40 function"},
{(const void*)w10544, "roadhand.js:28 beside_"},
{(const void*)w10674, "traffic.js:72 touch"},
{(const void*)w10757, "roadage.js:53 function"},
{(const void*)w10786, "roadage.js:85 function"},
{(const void*)w10815, "roadage.js:121 g"},
{(const void*)w10832, "roadage.js:151 dirt2"},
{(const void*)w10852, "roadage.js:173 hole"},
{(const void*)w10857, "roadage.js:174 function"},
{(const void*)w10984, "figure.js:133 trundle"},
{(const void*)w11036, "wildkin.js:139 iguana"},
{(const void*)w11057, "roadside.js:15 postOff"},
{(const void*)w11077, "roadside.js:56 rail"},
{(const void*)w11138, "roadyard.js:92 clamp01"},
{(const void*)f11209, "stationkinds.js:104 at19"},
{(const void*)w11264, "roadstop.js:134 function"},
{(const void*)w11296, "restplace.js:18 paintOf2"},
{(const void*)w11315, "stationlocal.js:17 function"},
{(const void*)w11334, "stationlocal.js:38 function"},
{(const void*)w11513, "stationlife.js:101 also"},
{(const void*)w11533, "stationlife.js:110 function"},
{(const void*)w11620, "stationlife.js:219 function"},
{(const void*)w11648, "stationlife.js:253 packet"},
{(const void*)w11765, "roadherd.js:69 herdsman"},
{(const void*)w11873, "cloudpaint.js:150 kh"},
{(const void*)w11939, "clouds.js:172 rise"},
{(const void*)w12035, "wild.js:66 bin"},
{(const void*)w12113, "weatherview.js:69 function"},
{(const void*)w12143, "weatherview.js:136 seen"},
{(const void*)w12191, "shopthings.js:51 hub"},
{(const void*)w12282, "shopwrecks.js:67 function"},
{(const void*)w12283, "shopwrecks.js:67 function"},
{(const void*)f12388, "roadpaint.js:9 g"},
{(const void*)w12561, "alpssights.js:59 oldfort"},
{(const void*)w12710, "alpsregions.js:8 regions4"},
{(const void*)w12770, "alpslittles.js:70 bikers"},
{(const void*)w12878, "nevadaview.js:175 oldstation"},
{(const void*)w13084, "nevadacanyon.js:10 ridge3"},
{(const void*)w13585, "africalittles.js:27 van"},
{(const void*)w13653, "africalittles.js:76 function"},
{(const void*)w13707, "africaview.js:33 lodge"},
{(const void*)w13737, "africaview.js:60 pitch"},
{(const void*)w13894, "asiaview.js:20 neonText2"},
{(const void*)w14016, "asiaview.js:335 ledboards"},
{(const void*)w14173, "asiaplaces.js:233 function"},
{(const void*)w14347, "africa.js:55 species"},
{(const void*)w14365, "africa.js:114 species"},
{(const void*)w14402, "asiabazaar.js:21 function"},
{(const void*)w14410, "asiabazaar.js:26 function"},
{(const void*)w14471, "asia.js:18 function"},
{(const void*)w14541, "floridaview.js:30 palmetto"},
{(const void*)w14579, "floridaview.js:168 villa"},
{(const void*)w14607, "floridaview.js:201 roadboards"},
{(const void*)w14713, "floridaplaces.js:13 folkAt"},
{(const void*)w14734, "floridaplaces.js:89 person2"},
{(const void*)f14788, "floridaplaces.js:197 ring7"},
{(const void*)w14801, "floridaplaces.js:209 function"},
{(const void*)w14951, "florida.js:65 function"},
{(const void*)w15051, "moonstamp.js:54 function"},
{(const void*)w15159, "moontown.js:106 pong"},
{(const void*)w15260, "moonlockview.js:9 function"},
{(const void*)w15300, "moonlockview.js:119 onto3"},
{(const void*)w15316, "moonsights.js:15 printer"},
{(const void*)w15380, "dreamview.js:15 hx6"},
{(const void*)w15407, "dreamview.js:118 bigdig"},
{(const void*)w15452, "dream.js:14 polar"},
{(const void*)w15474, "japankit.js:16 maple"},
{(const void*)w15480, "japankit.js:16 yukata"},
{(const void*)w15495, "japankit.js:47 function"},
{(const void*)w15777, "japanlittles.js:74 fireflies"},
{(const void*)w15830, "japanlittles.js:126 function"},
{(const void*)w15908, "japan.js:26 shore4"},
{(const void*)f16101, "roofs.js:43 at19"},
{(const void*)f16128, "roofs.js:78 g"},
{(const void*)w16140, "roofs.js:119 stream"},
{(const void*)w16144, "roofs.js:127 flanks2"},
{(const void*)f16204, "rails.js:80 nose2"},
{(const void*)w16360, "sites.js:225 function"},
{(const void*)w16471, "moon.js:23 function"},
{(const void*)w16509, "moon.js:67 field"},
{(const void*)w16625, "moon.js:155 function"},
{(const void*)w16655, "moon.js:161 tram"},
{(const void*)w16661, "moon.js:161 function"},
{(const void*)w16741, "form3.js:8 span5"},
{(const void*)w16922, "scene.js:61 right_"},
{(const void*)w16937, "scene.js:90 hill"},
{(const void*)w16981, "scene.js:177 function"},
{(const void*)w17027, "scene.js:212 function"},
{(const void*)w17075, "scene.js:249 grove"},
{(const void*)w17077, "scene.js:256 growing"},
{(const void*)w17119, "scene.js:294 up"},
{(const void*)w17120, "scene.js:296 function"},
{(const void*)w17161, "scene.js:349 sg"},
{(const void*)w17163, "scene.js:353 function"},
{(const void*)w17165, "scene.js:356 function"},
{(const void*)w17187, "scene.js:379 function"},
{(const void*)f17275, "sky.js:69 map"},
{(const void*)w17312, "pen.js:45 box"},
{(const void*)f17391, "out.js:68 q2"},
{(const void*)w17425, "maker.js:40 paintSky"},
{(const void*)w17436, "mirror.js:16 function"},
{(const void*)w17489, "moonview.js:3 mixc14"},
{(const void*)w17544, "folk.js:26 throws"},
{(const void*)w17566, "sunmap.js:21 all"},
{(const void*)w17574, "rubber.js:8 clear"},
{(const void*)w17593, "others.js:23 constructor"},
{(const void*)w17611, "others.js:56 function"},
{(const void*)w17655, "hall.js:9 function"},
{(const void*)w17693, "view.js:55 function"},
{(const void*)w17743, "view.js:115 function"},
{(const void*)w18004, "scene.js:424 rest"},
{(const void*)w18031, "scene.js:583 extras"},
{(const void*)w18037, "scene.js:601 panelled"},
{(const void*)f18098, "crash.js:95 P15"},
{(const void*)w18176, "strip.js:38 overlook"},
{(const void*)w18187, "strip.js:71 floor"},
{(const void*)w18306, "garage.js:90 refresh"},
{(const void*)w18424, "courses.js:13 C5"},
{(const void*)w18617, "surroundlife.js:15 function"},
{(const void*)w18626, "surroundlife.js:24 function"},
{(const void*)w18747, "surroundlife.js:152 function"},
{(const void*)w18837, "surround.js:36 function"},
{(const void*)w18937, "surround.js:140 function"},
{(const void*)w19013, "surround.js:224 function"},
{(const void*)f19160, "station.js:217 G22"},
{(const void*)w19209, "announcer.js:29 function"},
{(const void*)w19254, "announcer.js:79 function"},
{(const void*)w19412, "venue.js:54 list"},
{(const void*)w19466, "venue.js:128 function"},
{(const void*)w19473, "venue.js:147 function"},
{(const void*)f19569, "roaddock.js:56 eye5"},
{(const void*)w19600, "plume.js:17 smoke"},
{(const void*)w19611, "heard.js:7 constructor"},
{(const void*)w19781, "tour.js:256 lay5"},
{(const void*)w19872, "hello.js:40 turn"},
{(const void*)w19877, "hello.js:43 function"},
{(const void*)f19900, "hello.js:92 at19"},
{(const void*)w19927, "pad.js:49 function"},
{(const void*)w19959, "rumble.js:35 function"},
{(const void*)w20028, "heat.js:97 function"},
{(const void*)w20055, "story.js:40 log"},
{(const void*)w20115, "story.js:151 none"},
{(const void*)w20165, "story.js:249 none"},
{(const void*)w20214, "story.js:326 tease"},
{(const void*)w20301, "story.js:483 function"},
{(const void*)w20309, "story.js:498 function"},
{(const void*)w20336, "roadwords.js:33 lines"},
{(const void*)w20431, "career.js:247 function"},
{(const void*)w20644, "career.js:576 horn"},
{(const void*)w20774, "career.js:955 ran2"},
{(const void*)w20818, "career.js:1007 function"},
{(const void*)w20940, "career.js:1075 known"},
{(const void*)w20946, "careerrun.js:6 function"},
{(const void*)w20961, "careerrun.js:36 function"},
{(const void*)w20970, "careerrun.js:49 function"},
{(const void*)w20974, "careerrun.js:55 leave"},
{(const void*)w20975, "careerrun.js:62 asks"},
{(const void*)w20999, "careerrun.js:110 title"},
{(const void*)w21157, "shopollie.js:1 answer"},
{(const void*)w21198, "shopollie.js:23 lathe"},
{(const void*)f21256, "shopollie.js:108 bl"},
{(const void*)w21290, "shopollie.js:151 handchain"},
{(const void*)w21365, "shophome.js:1 rest"},
{(const void*)w21426, "shophome.js:5 S36"},
{(const void*)w21546, "shophome.js:138 function"},
{(const void*)w21547, "shophome.js:139 function"},
{(const void*)w21657, "shopshed.js:114 play"},
{(const void*)w21756, "shoplife.js:23 function"},
{(const void*)w21778, "shoplife.js:30 at"},
{(const void*)w21825, "shoplife.js:45 at"},
{(const void*)w21826, "shoplife.js:45 function"},
{(const void*)w21828, "shoplife.js:46 function"},
{(const void*)w21841, "shoplife.js:49 at"},
{(const void*)w21844, "shoplife.js:52 function"},
{(const void*)w21865, "shoplife.js:70 function"},
{(const void*)w21869, "shopvoice.js:29 tone2"},
{(const void*)w21875, "shopvoice.js:41 function"},
{(const void*)w21898, "shopsound.js:20 function"},
{(const void*)w21909, "shopsound.js:30 new_"},
{(const void*)w21931, "shopsound.js:57 tick"},
{(const void*)w21953, "shop.js:33 ends"},
{(const void*)w21960, "shop.js:39 function"},
{(const void*)w22014, "shop.js:92 function"},
{(const void*)w22194, "shopfilm.js:43 car"},
{(const void*)w22240, "firstplaces.js:62 base"},
{(const void*)w22547, "weekcard.js:34 tarmac2"},
{(const void*)w22562, "weekcard.js:58 sheeted"},
{(const void*)w22567, "weekcard.js:65 back"},
{(const void*)w22888, "storyart.js:106 mick"},
{(const void*)w22952, "storyart.js:137 back"},
{(const void*)w22980, "storyart.js:147 function"},
{(const void*)w22990, "storyart.js:162 ruled"},
{(const void*)f23249, "roadpages.js:31 way4"},
{(const void*)w23335, "roadcards.js:73 function"},
{(const void*)w23355, "roadcards.js:83 function"},
{(const void*)w23376, "roadcards.js:103 function"},
{(const void*)w23386, "roadcards.js:111 function"},
{(const void*)w23436, "careerview.js:87 do"},
{(const void*)w23471, "careerview.js:145 event_"},
{(const void*)w23483, "careerview.js:152 function"},
{(const void*)w23522, "careerview.js:193 function"},
{(const void*)w23576, "careerview.js:255 slip"},
{(const void*)w23657, "main.js:58 function"},
{(const void*)w23795, "main.js:308 downDown"},
{(const void*)f23845, "main.js:352 dn"},
{(const void*)w23853, "main.js:364 showName"},
{(const void*)w23868, "main.js:388 ask"},
{(const void*)w23876, "main.js:394 cols2"},
{(const void*)w23879, "main.js:397 groupOf"},
{(const void*)w23988, "main.js:474 road"},
{(const void*)w24011, "main.js:480 menuNow"},
{(const void*)w24016, "main.js:486 function"},
{(const void*)w24024, "main.js:501 function"},
{(const void*)w24039, "main.js:523 function"},
{(const void*)w24055, "main.js:543 late"},
{(const void*)w24064, "main.js:552 anim"},
{(const void*)w24091, "main.js:557 turn"},
{(const void*)w24117, "main.js:565 fuelTo"},
{(const void*)w24125, "main.js:591 function"},
{(const void*)w24154, "main.js:625 function"},
{(const void*)w24179, "main.js:637 onway"},
{(const void*)w24190, "main.js:638 function"},
{(const void*)w24277, "main.js:837 restage"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
