#include "game.hpp"
// function 9244
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8764 = num(c.fn->held_()[0]); Box* y02_8705 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8708 = num(c.fn->held_()[2]); const Value wood5_8702 = c.fn->held_()[3]; const Value out10_8697 = c.fn->held_()[4]; const double s2_8695 = num(c.fn->held_()[5]); const Value leafy_8701 = c.fn->held_()[6];  Value l_8799 = c[0]; Value n3_8800 = c[1]; 
double left_8801 = 0.0;
{ double e_8802 = 0.0; double j_8803 = (num(lengthOf(l_8799, SITE(211))) - 1.0);
for (; ({ double t394 = e_8802; less(Value(t394), lengthOf(l_8799, SITE(212)), 0); }); (void)(j_8803 = ({ const double t392 = e_8802; e_8802 = (t392 + 1.0); t392; }))) {
{
Value p_8804 = element(l_8799, j_8803); Value q2_8805 = element(l_8799, e_8802); double d_8806 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8805, 0.0); (num(t395) - num(element(p_8804, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8805, 1.0); (num(t396) - num(element(p_8804, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8807 = left_8801;
{ for (; (u_8807 < d_8806); ) {
{
Value x_8808 = ({ const Value t400[] = {element(p_8804, 0.0), element(q2_8805, 0.0), Value((u_8807 / d_8806))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8809 = ({ const Value t401[] = {element(p_8804, 1.0), element(q2_8805, 1.0), Value((u_8807 / d_8806))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8810 = ({ double t403 = ({ double t402 = (num(n3_8800) * 97.0); (t402 + (e_8802 * 13.0)); }); (t403 + double(i32(((u_8807 / r4_8764) * 5.0)) | i32(0.0))); }); double z_8811 = (r4_8764 * (0.1 + (0.15 * num(f20(Value(k_8810), 31.0, s2_8695))))); double w_8812 = (r4_8764 * (0.26 + (0.22 * num(f20(Value(k_8810), 32.0, s2_8695)))));
(void)(u_8807 = ({ double t404 = u_8807; (t404 + (w_8812 * (1.3 + (1.6 * num(f20(Value(k_8810), 33.0, s2_8695)))))); }));
if (less(y_8809, add(y02_8705->v, Value((0.06 * H7_8708))), 0)) {
continue;
}
double ax2_8813 = (({ Value t405 = element(q2_8805, 0.0); (num(t405) - num(element(p_8804, 0.0))); }) / d_8806); double ay2_8814 = (({ Value t406 = element(q2_8805, 1.0); (num(t406) - num(element(p_8804, 1.0))); }) / d_8806);
Box* nx_8815 = box(Value(ay2_8814)); Box* ny_8816 = box(Value((-ax2_8813)));
if (truthy(({ Value t407 = add(x_8808, Value((num(nx_8815->v) * 0.02))); f18(t407, add(y_8809, Value((num(ny_8816->v) * 0.02))), y02_8705, leafy_8701); }))) {
{
(void)(nx_8815->v = Value((-num(nx_8815->v))));
(void)(ny_8816->v = Value((-num(ny_8816->v))));
if (truthy(({ Value t408 = add(x_8808, Value((num(nx_8815->v) * 0.02))); f18(t408, add(y_8809, Value((num(ny_8816->v) * 0.02))), y02_8705, leafy_8701); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8702; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8808, Value(reinterpret_cast<uint64_t>(nx_8815), 0), y_8809, Value(reinterpret_cast<uint64_t>(ny_8816), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8817 = ((num(f20(Value(k_8810), 30.0, s2_8695)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8697, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8808, ax2_8813, w_8812, nx_8815, z_8811, y_8809, ay2_8814, ny_8816), f28(((-0.6) + (t_8817 * 0.3)), 0.8, x_8808, ax2_8813, w_8812, nx_8815, z_8811, y_8809, ay2_8814, ny_8816), f28((0.0 + (t_8817 * 0.4)), 0.72, x_8808, ax2_8813, w_8812, nx_8815, z_8811, y_8809, ay2_8814, ny_8816), f28((0.5 + (t_8817 * 0.4)), 0.95, x_8808, ax2_8813, w_8812, nx_8815, z_8811, y_8809, ay2_8814, ny_8816), f28(1.0, (-0.6), x_8808, ax2_8813, w_8812, nx_8815, z_8811, y_8809, ay2_8814, ny_8816)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8801 = (u_8807 - d_8806));
}
} }
return undefined;
}
// function 10914
Value w83(const Call& c) { (void)c;     Value v_9300 = c[0]; 
return Value((num(v_9300) * 0.85));
}
// folk 11849
Value f108(Value P15_9406, Value x_9407, Value y_9408, double s2_9409, Value coat3_9410, Value skin4_9411, Value hair_9412, Value face7_9413) { Globals& G = *now_; if (missing(s2_9409)) s2_9409 = 1.0; if (missing(coat3_9410)) coat3_9410 = TX(119); if (missing(skin4_9411)) skin4_9411 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9412)) hair_9412 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9413)) face7_9413 = Value(false); 
if (truthy(get(get(P15_9406, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9414 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9407) - (22.0 * s2_9409)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9408) - (38.0 * s2_9409)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9407) - (23.0 * s2_9409)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9408) - (20.0 * s2_9409)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9407) - (12.0 * s2_9409)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9408) - (16.0 * s2_9409)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9407, TX(1), ({ const Value t1214[] = {Value((num(y_9408) - (15.0 * s2_9409)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9407, Value((12.0 * s2_9409)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9408) - (16.0 * s2_9409)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9407, Value((23.0 * s2_9409)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9408) - (20.0 * s2_9409)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9407, Value((22.0 * s2_9409)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9408) - (38.0 * s2_9409)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9406; ({ const Value t1222[] = {d_9414, coat3_9410}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9406; ({ const Value t1224[] = {d_9414, Value((num(y_9408) - (38.0 * s2_9409))), Value((num(y_9408) - (14.0 * s2_9409))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9406; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9407) - (4.0 * s2_9409))), Value((num(y_9408) - (18.0 * s2_9409))), add(x_9407, Value((4.0 * s2_9409))), Value((num(y_9408) - (8.0 * s2_9409))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9411}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9406; ({ const Value t1229[] = {({ const Value t1230[] = {x_9407, y_9408, Value((8.0 * s2_9409)), Value((10.6 * s2_9409))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9413) ? skin4_9411 : hair_9412)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9413)) {
(void)({ const Value t1231 = P15_9406; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9407) - (8.4 * s2_9409)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9408, Value((1.0 * s2_9409)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9407) - (9.0 * s2_9409)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9408, Value((14.0 * s2_9409)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9407, Value((9.0 * s2_9409)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9408, Value((14.0 * s2_9409)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9407, Value((8.4 * s2_9409)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9408, Value((1.0 * s2_9409)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9407, Value((5.0 * s2_9409)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9408, Value((6.0 * s2_9409)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9407) - (5.0 * s2_9409)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9408, Value((6.0 * s2_9409)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9407) - (8.4 * s2_9409)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9408, Value((1.0 * s2_9409)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9412}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9406; ({ const Value t1248[] = {({ const Value t1249[] = {x_9407, Value((num(y_9408) - (8.6 * s2_9409))), Value((4.6 * s2_9409)), Value((3.0 * s2_9409))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9411}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// ball4 19916
Value f211(Value R6_10189, Value m3_10190, Value E2_10191, Value A4_10192, Value col_10193, Value keep4_10194, Value o_10179, Value M7_10183, Value face7_10178, Value J4_10177, double ca_10181, double sa_10182) { 

{ double e_10202 = 0.0;
for (; ({ double t2904 = e_10202; (t2904 < (num(lengthOf(E2_10191, SITE(1373))) - 1.0)); }); (e_10202 = (e_10202 + 1.0))) {
{ double g_10203 = 0.0;
for (; ({ double t2906 = g_10203; less(Value(t2906), lengthOf(A4_10192, SITE(1374)), 0); }); (g_10203 = (g_10203 + 1.0))) {
{
double mid6_10204 = (num(({ Value t2908 = element(A4_10192, g_10203); add(t2908, ({ const Value t2907 = element(A4_10192, (g_10203 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10205 = ((mid6_10204 > 180.0) ? (mid6_10204 - 360.0) : mid6_10204); double v_10206 = (num(({ Value t2909 = element(E2_10191, e_10202); add(t2909, element(E2_10191, (e_10202 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10194; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10205), Value(v_10206)}; call(keep4_10194, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10207 = ({ double t2912 = e_10202; f212(t2912, g_10203, E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value q2_10208 = ({ double t2913 = (e_10202 + 1.0); f212(t2913, g_10203, E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value r4_10209 = ({ double t2914 = (e_10202 + 1.0); f212(t2914, (g_10203 + 1.0), E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value s2_10210 = ({ double t2915 = e_10202; f212(t2915, (g_10203 + 1.0), E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value k_10211 = ({ const Value t2916[] = {Value(h4_10205), Value(v_10206)}; call(col_10193, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10207, 0.0), element(q2_10208, 0.0), element(r4_10209, 0.0), element(p_10207, 1.0), element(q2_10208, 1.0), element(r4_10209, 1.0), k_10211}; call(face7_10178, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10207, 0.0), element(r4_10209, 0.0), element(s2_10210, 0.0), element(p_10207, 1.0), element(r4_10209, 1.0), element(s2_10210, 1.0), k_10211}; call(face7_10178, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// function 19930
Value w213(const Call& c) { (void)c;     Value h4_10212 = c[0]; Value v_10213 = c[1]; 
return ((((std::fabs(num(h4_10212)) < 72.0) && less(v_10213, Value((-14.0)), 1)) && less(v_10213, Value(24.0), 0)) ? TX(207) : TX(206));
}
// function 20251
Value w231(const Call& c) { (void)c;   const double x12_10288 = num(c.fn->held_()[0]); const double yc_10301 = num(c.fn->held_()[1]);  Value e_10319 = c[0]; 
return listed({listed({Value((x12_10288 - 1.5)), Value(yc_10301)}), listed({Value((x12_10288 + (num(e_10319) / 3.0))), Value((yc_10301 + 0.6))}), listed({add(Value(x12_10288), e_10319), Value((yc_10301 + (num(e_10319) / 3.0)))})});
}
// function 25141
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10782 = c.fn->held_()[0]; const Value ctx_10777 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const double fin_10791 = num(c.fn->held_()[3]);  Value w_11152 = c[0]; Value n3_11153 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11153, Value(0.0), 1) && equal(n3_11153, get(o_10782, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10782, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11153}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11154 = (num(get(w_11152, NM(61), SITE(3423))) * 100.0); Value g_11155 = ({ const Value t5678 = ctx_10777; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11154)), Value(0.0), Value((R6_11154 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11155; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11155; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11155; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11155; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10777; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10777; ({ const Value t5690[] = {Value((num(get(w_11152, NM(7), SITE(3430))) * 100.0)), Value(R6_11154), Value(R6_11154), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10805) * fin_10791); set(ctx_10777, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11155; set(ctx_10777, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10805) * fin_10791); (t5693 * (truthy(get(o_10782, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10777, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10777; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// col 38079
Value f422(Value q2_11549, Value mat5_11538) { 
return (equal(Value(kindOf(q2_11549)), TX(495)) ? q2_11549 : ({ const Value t6107[] = {q2_11549}; call(mat5_11538, undefined, t6107, uint32_t(1)); }));
}
Value w422(const Call& c) { (void)c; const Value mat5_11538 = c.fn->held_()[0]; return Value(f422(c[0], mat5_11538)); }
// function 40170
Value w506(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12310 = c.fn->held_()[0];  Value k_12329 = c[0]; 
return Value(!truthy(({ Value t7589; t7589 = ({ const Value t7590 = element(G.KEPT_1139, type_12310); if (t7590.none()) goto L7588; ({ const Value t7591[] = {k_12329}; invoke(t7590, NM(443), SITE(4624), t7591, uint32_t(1)); }); }); L7588: t7589; })));
}
// wordOf 41196
Value f526(Value w_12452, Value i_12453, Value accent_12454) { Globals& G = *now_; 
Value land3_12455 = get(get(w_12452, NM(104), SITE(4812)), NM(80), SITE(4813)); Value k_12456 = ({ const Value t7885[] = {land3_12455, i_12453}; call(G.kindOf2_1242, undefined, t7885, uint32_t(2)); }); Value own9_12457 = element(G.SLABWORD_1259, k_12456); Value t_12458 = ({ const Value t7893 = ({ Value t7887; t7887 = ({ const Value t7888 = own9_12457; if (t7888.none()) goto L7886; get(t7888, NM(174), SITE(4814)); }); L7886: t7887; }); truthy(t7893) ? t7893 : (equal(land3_12455, TX(56)) ? get(i_12453, NM(91), SITE(4815)) : (equal(land3_12455, TX(531)) ? ({ const Value t7889[] = {i_12453}; call(G.larkOf_1254, undefined, t7889, uint32_t(1)); }) : (equal(k_12456, TX(530)) ? TX(518) : (equal(k_12456, TX(529)) ? G.NDEGE_1261 : (equal(land3_12455, TX(48)) ? ({ Value t7891 = G.GAS_1258; element(t7891, Jmod(num(({ const Value t7890 = get(i_12453, NM(516), SITE(4816)); truthy(t7890) ? t7890 : Value(0.0); })), 4.0)); }) : (equal(land3_12455, TX(49)) ? (equal(k_12456, TX(176)) ? TX(519) : (equal(k_12456, TX(25)) ? TX(520) : (equal(get(i_12453, NM(256), SITE(4817)), TX(525)) ? TX(521) : (equal(k_12456, TX(524)) ? TX(522) : TX(523))))) : ((equal(land3_12455, TX(527)) || equal(k_12456, TX(528))) ? ({ const Value t7892[] = {w_12452, get(i_12453, NM(103), SITE(4818)), TX(54)}; call(G.wordAt_1196, undefined, t7892, uint32_t(3)); }) : ((equal(land3_12455, TX(47)) && !equal(k_12456, TX(526))) ? TX(518) : TX(2))))))))); });
if (truthy(({ const bool t7894 = !truthy(t_12458); t7894 ? Value(t7894) : get(get(w_12452, NM(104), SITE(4819)), NM(601), SITE(4820)); }))) {
return null;
}
double h4_12459 = (truthy(own9_12457) ? 0.84 : (equal(land3_12455, TX(56)) ? 1.1 : (equal(k_12456, TX(528)) ? 0.94 : 0.8)));
Value look7_12460 = (truthy(own9_12457) ? ({ Obj* t7895 = object(2); copyInto(t7895, own9_12457); t7895->put(NM(174), ({ 0.0; undefined; })); Value{t7895}; }) : (equal(k_12456, TX(529)) ? made(SHAPE(68), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12456, TX(534)) ? made(SHAPE(69), {null, listed({Value((num(element(accent_12454, 0.0)) * 0.55)), Value((num(element(accent_12454, 1.0)) * 0.55)), Value((num(element(accent_12454, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12456, TX(524)) || equal(k_12456, TX(533))) ? made(SHAPE(70), {G.CREAM3_1222, accent_12454, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land3_12455, TX(56)) ? made(SHAPE(71), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12456, TX(528)) ? made(SHAPE(71), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12456, TX(530)) ? made(SHAPE(68), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land3_12455, TX(48)) ? made(SHAPE(68), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12456, TX(25)) ? made(SHAPE(68), {accent_12454, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land3_12455, TX(47)) ? made(SHAPE(71), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(68), {(equal(k_12456, TX(532)) ? G.LARK_1215 : accent_12454), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t7896 = object(5); t7896->put(NM(174), t_12458); t7896->put(NM(140), Value(h4_12459)); t7896->put(NM(4), Value(Jmax((h4_12459 * 1.8), Jmin(9.0, (((({ Value t7898 = ({ const Value t7897[] = {t_12458}; call(G.wideOf_1204, undefined, t7897, uint32_t(1)); }); (num(t7898) * (equal(land3_12455, TX(531)) ? 1.95 : 1.0)); }) * h4_12459) * 0.82) + (h4_12459 * 0.9)))))); copyInto(t7896, look7_12460); t7896->put(NM(174), t_12458); Value{t7896}; });
}
// Y 41724
double f539(Value b_12557, Value y_12522, Value m3_12523) { 
return (num(y_12522) - (num(b_12557) * num(m3_12523)));
}
// function 48489
Value w795(const Call& c) { (void)c;   const double s2_13963 = num(c.fn->held_()[0]);  Value i_13964 = c[0]; 
return ({ const bool t10741 = ((equal(get(i_13964, NM(83), SITE(6683)), TX(54)) || equal(get(i_13964, NM(83), SITE(6684)), TX(55))) || ((((equal(get(i_13964, NM(83), SITE(6685)), TX(614)) || equal(get(i_13964, NM(83), SITE(6686)), TX(594))) || equal(get(i_13964, NM(83), SITE(6687)), TX(486))) || equal(get(i_13964, NM(83), SITE(6688)), TX(369))) && (std::fabs((num(get(i_13964, NM(103), SITE(6689))) - s2_13963)) < 7.0))); t10741 ? Value(t10741) : ({ const Value t10740 = ({ const Value t10739 = ({ const Value t10738 = get(i_13964, NM(101), SITE(6690)); !truthy(t10738) ? t10738 : Value(!equal(get(i_13964, NM(83), SITE(6691)), TX(587))); }); !truthy(t10739) ? t10739 : Value((s2_13963 > (num(get(i_13964, NM(103), SITE(6692))) - 20.0))); }); !truthy(t10740) ? t10740 : Value(less(Value(s2_13963), add(get(i_13964, NM(101), SITE(6693)), Value(20.0)), 0)); }); });
}
// mastsIn 48515
Value f796(Value w_13965, Value a2_13966, Value b_13967, Value list5_13968) { Globals& G = *now_; 
Value l_13969 = Value(array());
if (!truthy(({ const Value t10742[] = {get(w_13965, NM(104), SITE(6694))}; call(G.decks_1468, undefined, t10742, uint32_t(1)); }))) {
return l_13969;
}
{ double n3_13970 = std::ceil((num(a2_13966) / 20.0));
for (; less(Value((n3_13970 * 20.0)), b_13967, 0); (n3_13970 = (n3_13970 + 1.0))) {
{
double s2_13971 = (n3_13970 * 20.0); double side8_13972 = (truthy(Jmod(n3_13970, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t10744[] = {w_13965, Value(s2_13971), list5_13968, Value(side8_13972)}; call(G.deckOn_1470, undefined, t10744, uint32_t(4)); }))) {
(void)({ const Value t10745 = l_13969; ({ const Value t10746[] = {made(SHAPE(121), {Value(s2_13971), Value(side8_13972), ({ const Value t10747[] = {w_13965, Value(s2_13971)}; call(G.whiteAt_1471, undefined, t10747, uint32_t(2)); })})}; invoke(t10745, NM(2), SITE(6695), t10746, uint32_t(1)); }); });
}
}
} }
return l_13969;
}
// function 48585
Value w810(const Call& c) { (void)c;   const Value lo_14000 = c.fn->held_()[0];  Value p2_14029 = c[0]; 
return Value((f801(p2_14029) + 0.45));
}
// trip 50379
Value f870(Value o_14536, double m3_14537, Value acc_14538, double top3_14539) { 
Value k_14540 = get(o_14536, NM(810), SITE(7367));
if (truthy(({ const Value t11625 = ({ const Value t11624 = ({ const Value t11623 = ({ const Value t11622 = ({ const Value t11620 = ({ const Value t11618 = k_14540; !truthy(t11618) ? t11618 : Value(({ Value t11617 = get(k_14540, NM(7), SITE(7368)); equal(t11617, get(o_14536, NM(81), SITE(7369))); })); }); !truthy(t11620) ? t11620 : Value(({ Value t11619 = get(k_14540, NM(806), SITE(7370)); equal(t11619, get(o_14536, NM(803), SITE(7371))); })); }); !truthy(t11622) ? t11622 : Value(({ Value t11621 = get(k_14540, NM(116), SITE(7372)); equal(t11621, get(o_14536, NM(804), SITE(7373))); })); }); !truthy(t11623) ? t11623 : Value(equal(get(k_14540, NM(302), SITE(7374)), Value(m3_14537))); }); !truthy(t11624) ? t11624 : Value(equal(get(k_14540, NM(60), SITE(7375)), acc_14538)); }); !truthy(t11625) ? t11625 : Value(equal(get(k_14540, NM(13), SITE(7376)), Value(top3_14539))); }))) {
return get(k_14540, NM(811), SITE(7377));
}
Value C7_14541 = f867((({ Value t11626 = get(o_14536, NM(804), SITE(7380)); equal(t11626, ({ 0.0; undefined; })); }) ? made(SHAPE(136), {get(o_14536, NM(152), SITE(7378)), get(o_14536, NM(803), SITE(7379)), Value(0.0), Value(0.0)}) : o_14536), m3_14537, acc_14538, top3_14539, Value(2.0));
(void)({ const Value t11627 = made(SHAPE(137), {get(o_14536, NM(81), SITE(7381)), get(o_14536, NM(803), SITE(7382)), get(o_14536, NM(804), SITE(7383)), Value(m3_14537), acc_14538, Value(top3_14539), C7_14541}); set(o_14536, NM(810), t11627, SITE(7384)); t11627; });
return C7_14541;
}
// wheel 50451
Value f874(Value c2_14572, Value o_14573, Value q2_14574, Value x_14575, Value r4_14576, Value m3_14577, Value w_14578, Value T6_14579, Value metal_14580, Value roll6_14581) { Globals& G = *now_; 
Value al_14582 = get(c2_14572, NM(30), SITE(7412)); double turn8_14583 = ((-num(roll6_14581)) / num(r4_14576)); Value sp_14584 = ({ const Value t11676[] = {Value(1.0), Value(((num(({ const Value t11677 = get(o_14573, NM(412), SITE(7413)); truthy(t11677) ? t11677 : Value(0.0); })) / num(r4_14576)) / 0.75))}; call(G.min_1625, undefined, t11676, uint32_t(2)); });
if (truthy(get(q2_14574, NM(162), SITE(7414)))) {
{
(void)({ const Value t11679 = ({ const Value t11678[] = {TX(661)}; call(T6_14579, undefined, t11678, uint32_t(1)); }); set(c2_14572, NM(289), t11679, SITE(7415)); t11679; });
(void)({ const Value t11681 = ({ const Value t11680[] = {Value(0.035), w_14578}; call(G.max_1626, undefined, t11680, uint32_t(2)); }); set(c2_14572, NM(290), t11681, SITE(7416)); t11681; });
(void)({ const Value t11682 = c2_14572; invoke(t11682, NM(119), SITE(7417), nullptr, uint32_t(0)); });
(void)({ const Value t11683 = c2_14572; ({ const Value t11684[] = {x_14575, r4_14576, Value((num(r4_14576) - 0.018)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11683, NM(275), SITE(7418), t11684, uint32_t(5)); }); });
(void)({ const Value t11685 = c2_14572; invoke(t11685, NM(291), SITE(7419), nullptr, uint32_t(0)); });
if ((less(m3_14577, Value(7.0), 1) && less(sp_14584, Value(1.0), 0))) {
{
(void)({ const Value t11686 = metal_14580; set(c2_14572, NM(289), t11686, SITE(7420)); t11686; });
(void)({ const double t11687 = (num(w_14578) * 0.6); set(c2_14572, NM(290), Value(t11687), SITE(7421)); t11687; });
(void)({ const double t11689 = ({ double t11688 = (num(al_14582) * 0.5); (t11688 * (1.0 - num(sp_14584))); }); set(c2_14572, NM(30), Value(t11689), SITE(7422)); t11689; });
(void)({ const Value t11690 = c2_14572; invoke(t11690, NM(119), SITE(7423), nullptr, uint32_t(0)); });
{ double e_14591 = 0.0;
for (; (e_14591 < 9.0); (e_14591 = (e_14591 + 1.0))) {
{
double t_14592 = ((({ double t11692 = e_14591; (t11692 * G.TAU13_1624); }) / 9.0) + turn8_14583);
(void)({ const Value t11693 = c2_14572; ({ const Value t11694[] = {x_14575, r4_14576}; invoke(t11693, NM(326), SITE(7424), t11694, uint32_t(2)); }); });
(void)({ const Value t11695 = c2_14572; ({ const Value t11696[] = {add(x_14575, Value(((num(({ const Value t11697[] = {Value(t_14592)}; call(G.cos_1630, undefined, t11697, uint32_t(1)); })) * num(r4_14576)) * 0.95))), add(r4_14576, Value(((num(({ const Value t11698[] = {Value(t_14592)}; call(G.sin_1629, undefined, t11698, uint32_t(1)); })) * num(r4_14576)) * 0.95)))}; invoke(t11695, NM(276), SITE(7425), t11696, uint32_t(2)); }); });
}
} }
(void)({ const Value t11699 = c2_14572; invoke(t11699, NM(291), SITE(7426), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11700 = al_14582; set(c2_14572, NM(30), t11700, SITE(7427)); t11700; });
return undefined;
}
}
(void)f875(r4_14576, ({ const Value t11701[] = {TX(413)}; call(T6_14579, undefined, t11701, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(m3_14577, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11703 = (num(r4_14576) * 0.93); f875(Value(t11703), ({ const Value t11702[] = {TX(662)}; call(T6_14579, undefined, t11702, uint32_t(1)); }), c2_14572, x_14575, r4_14576); });
Value deep4_14586 = ({ const Value t11709 = ({ const Value t11707 = ({ const Value t11706 = ({ const Value t11704 = get(q2_14574, NM(812), SITE(7428)); truthy(t11704) ? t11704 : get(q2_14574, NM(815), SITE(7429)); }); truthy(t11706) ? t11706 : Value((less(lengthOf(get(q2_14574, NM(4), SITE(7430)), SITE(7431)), Value(2.0), 1) && !({ Value t11705 = get(o_14573, NM(152), SITE(7432)); isIn(t11705, G.RIDER_1660); }))); }); truthy(t11707) ? t11707 : Value((less(get(q2_14574, NM(227), SITE(7433)), Value(2.9), 1) && less(r4_14576, Value(0.36), 1))); }); truthy(t11709) ? t11709 : Value((less(r4_14576, Value(0.44), 3) && (({ Value t11708 = get(q2_14574, NM(166), SITE(7434)); (num(t11708) - num(get(q2_14574, NM(158), SITE(7435)))); }) > 5.8))); }); Value steel_14587 = ({ const Value t11710 = G.STEEL3_1643; ({ const Value t11711[] = {get(o_14573, NM(152), SITE(7436))}; invoke(t11710, NM(84), SITE(7437), t11711, uint32_t(1)); }); }); Value moto2_14588 = get(q2_14574, NM(294), SITE(7438));
if (truthy(deep4_14586)) {
{
double R6_14593 = (num(r4_14576) * (truthy(get(q2_14574, NM(812), SITE(7439))) ? 0.56 : 0.6));
(void)f875(Value(R6_14593), ({ const Value t11712[] = {(truthy(get(q2_14574, NM(812), SITE(7440))) ? TX(663) : TX(664))}; call(T6_14579, undefined, t11712, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
(void)f875(Value((R6_14593 * 0.8)), ({ const Value t11713[] = {TX(665)}; call(T6_14579, undefined, t11713, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
(void)f875(Value((R6_14593 * 0.52)), ({ const Value t11714[] = {TX(666)}; call(T6_14579, undefined, t11714, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(sp_14584, Value(1.0), 0)) {
{
(void)({ const double t11715 = (num(al_14582) * (1.0 - num(sp_14584))); set(c2_14572, NM(30), Value(t11715), SITE(7441)); t11715; });
(void)({ const Value t11717 = ({ const Value t11716[] = {TX(395)}; call(T6_14579, undefined, t11716, uint32_t(1)); }); set(c2_14572, NM(27), t11717, SITE(7442)); t11717; });
(void)({ const Value t11718 = c2_14572; invoke(t11718, NM(119), SITE(7443), nullptr, uint32_t(0)); });
{ double e_14594 = 0.0;
for (; (e_14594 < 8.0); (e_14594 = (e_14594 + 1.0))) {
{
double t_14595 = ((({ double t11720 = e_14594; (t11720 * G.TAU13_1624); }) / 8.0) + turn8_14583); Value a2_14596 = add(x_14575, Value(((num(({ const Value t11721[] = {Value(t_14595)}; call(G.cos_1630, undefined, t11721, uint32_t(1)); })) * R6_14593) * 0.4))); Value b_14597 = add(r4_14576, Value(((num(({ const Value t11722[] = {Value(t_14595)}; call(G.sin_1629, undefined, t11722, uint32_t(1)); })) * R6_14593) * 0.4)));
(void)({ const Value t11723 = c2_14572; ({ const Value t11724[] = {add(a2_14596, Value((R6_14593 * 0.07))), b_14597}; invoke(t11723, NM(326), SITE(7444), t11724, uint32_t(2)); }); });
(void)({ const Value t11725 = c2_14572; ({ const Value t11726[] = {a2_14596, b_14597, Value((R6_14593 * 0.07)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11725, NM(275), SITE(7445), t11726, uint32_t(5)); }); });
}
} }
(void)({ const Value t11727 = c2_14572; invoke(t11727, NM(204), SITE(7446), nullptr, uint32_t(0)); });
(void)({ const Value t11728 = al_14582; set(c2_14572, NM(30), t11728, SITE(7447)); t11728; });
}
}
(void)f875(Value((R6_14593 * 0.2)), ({ const Value t11729[] = {TX(667)}; call(T6_14579, undefined, t11729, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
} else {
if (truthy(steel_14587)) {
{
double R6_14598 = (num(r4_14576) * 0.64);
(void)f875(Value(R6_14598), ({ const Value t11730[] = {TX(668)}; call(T6_14579, undefined, t11730, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
(void)f875(Value((R6_14598 * 0.86)), ({ const Value t11731[] = {TX(669)}; call(T6_14579, undefined, t11731, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(sp_14584, Value(1.0), 0)) {
{
(void)({ const double t11732 = (num(al_14582) * (1.0 - num(sp_14584))); set(c2_14572, NM(30), Value(t11732), SITE(7448)); t11732; });
(void)({ const Value t11734 = ({ const Value t11733[] = {TX(395)}; call(T6_14579, undefined, t11733, uint32_t(1)); }); set(c2_14572, NM(27), t11734, SITE(7449)); t11734; });
(void)({ const Value t11735 = c2_14572; invoke(t11735, NM(119), SITE(7450), nullptr, uint32_t(0)); });
{ double e_14599 = 0.0;
for (; (e_14599 < 10.0); (e_14599 = (e_14599 + 1.0))) {
{
double t_14600 = ((({ double t11737 = e_14599; (t11737 * G.TAU13_1624); }) / 10.0) + turn8_14583); Value a2_14601 = add(x_14575, Value(((num(({ const Value t11738[] = {Value(t_14600)}; call(G.cos_1630, undefined, t11738, uint32_t(1)); })) * R6_14598) * 0.68))); Value b_14602 = add(r4_14576, Value(((num(({ const Value t11739[] = {Value(t_14600)}; call(G.sin_1629, undefined, t11739, uint32_t(1)); })) * R6_14598) * 0.68)));
(void)({ const Value t11740 = c2_14572; ({ const Value t11741[] = {add(a2_14601, Value((R6_14598 * 0.1))), b_14602}; invoke(t11740, NM(326), SITE(7451), t11741, uint32_t(2)); }); });
(void)({ const Value t11742 = c2_14572; ({ const Value t11743[] = {a2_14601, b_14602, Value((R6_14598 * 0.1)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11742, NM(275), SITE(7452), t11743, uint32_t(5)); }); });
}
} }
(void)({ const Value t11744 = c2_14572; invoke(t11744, NM(204), SITE(7453), nullptr, uint32_t(0)); });
(void)({ const Value t11745 = al_14582; set(c2_14572, NM(30), t11745, SITE(7454)); t11745; });
}
}
(void)f875(Value((R6_14598 * 0.36)), ({ const Value t11746[] = {TX(670)}; call(T6_14579, undefined, t11746, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
} else {
{
double R6_14603 = (num(r4_14576) * (truthy(moto2_14588) ? 0.7 : 0.68)); double n3_14604 = (truthy(moto2_14588) ? 6.0 : (less(({ const Value t11747[] = {Value(double(i32(num(get(o_14573, NM(80), SITE(7455)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11747, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f875(Value(R6_14603), ({ const Value t11748[] = {TX(671)}; call(T6_14579, undefined, t11748, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(sp_14584, Value(0.0), 1)) {
{
(void)({ const double t11749 = (num(al_14582) * num(sp_14584)); set(c2_14572, NM(30), Value(t11749), SITE(7456)); t11749; });
(void)f875(Value(R6_14603), ({ const Value t11750[] = {TX(672)}; call(T6_14579, undefined, t11750, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
}
(void)({ const double t11751 = (num(al_14582) * (1.0 - num(sp_14584))); set(c2_14572, NM(30), Value(t11751), SITE(7457)); t11751; });
(void)({ const Value t11753 = ({ const Value t11752[] = {TX(673)}; call(T6_14579, undefined, t11752, uint32_t(1)); }); set(c2_14572, NM(289), t11753, SITE(7458)); t11753; });
(void)({ const double t11754 = (R6_14603 * ((n3_14604 > 6.0) ? 0.13 : 0.24)); set(c2_14572, NM(290), Value(t11754), SITE(7459)); t11754; });
(void)({ const Value t11755 = c2_14572; invoke(t11755, NM(119), SITE(7460), nullptr, uint32_t(0)); });
if (less(sp_14584, Value(1.0), 0)) {
{ double e_14605 = 0.0;
for (; (e_14605 < n3_14604); (e_14605 = (e_14605 + 1.0))) {
{
double t_14606 = ((({ double t11757 = e_14605; (t11757 * G.TAU13_1624); }) / n3_14604) + turn8_14583);
(void)({ const Value t11758 = c2_14572; ({ const Value t11759[] = {add(x_14575, Value(((num(({ const Value t11760[] = {Value(t_14606)}; call(G.cos_1630, undefined, t11760, uint32_t(1)); })) * R6_14603) * 0.15))), add(r4_14576, Value(((num(({ const Value t11761[] = {Value(t_14606)}; call(G.sin_1629, undefined, t11761, uint32_t(1)); })) * R6_14603) * 0.15)))}; invoke(t11758, NM(326), SITE(7461), t11759, uint32_t(2)); }); });
(void)({ const Value t11762 = c2_14572; ({ const Value t11763[] = {add(x_14575, Value(((num(({ const Value t11764[] = {Value(t_14606)}; call(G.cos_1630, undefined, t11764, uint32_t(1)); })) * R6_14603) * 0.92))), add(r4_14576, Value(((num(({ const Value t11765[] = {Value(t_14606)}; call(G.sin_1629, undefined, t11765, uint32_t(1)); })) * R6_14603) * 0.92)))}; invoke(t11762, NM(276), SITE(7462), t11763, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11766 = c2_14572; invoke(t11766, NM(291), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11767 = al_14582; set(c2_14572, NM(30), t11767, SITE(7464)); t11767; });
(void)({ const double t11768 = (R6_14603 * 0.11); set(c2_14572, NM(290), Value(t11768), SITE(7465)); t11768; });
(void)({ const Value t11769 = c2_14572; invoke(t11769, NM(119), SITE(7466), nullptr, uint32_t(0)); });
(void)({ const Value t11770 = c2_14572; ({ const Value t11771[] = {x_14575, r4_14576, Value((R6_14603 * 0.95)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11770, NM(275), SITE(7467), t11771, uint32_t(5)); }); });
(void)({ const Value t11772 = c2_14572; invoke(t11772, NM(291), SITE(7468), nullptr, uint32_t(0)); });
(void)f875(Value((R6_14603 * 0.2)), ({ const Value t11773[] = {TX(674)}; call(T6_14579, undefined, t11773, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
}
}
return undefined;
}
// steer 52999
Value f923(Value g_15031, Value S44_15032, Value Y_15033, Value dir_15034, double b_15035, Value dt_15036, double pull2_15037, Value a2_15038, Value two11_15039, Value trailer2_15040, Value lean6_15041) { Globals& G = *now_; if (missing(pull2_15037)) pull2_15037 = 0.0; if (missing(a2_15038)) a2_15038 = Value(0.0); if (missing(two11_15039)) two11_15039 = Value(false); if (missing(trailer2_15040)) trailer2_15040 = null; if (missing(lean6_15041)) lean6_15041 = null; 
double ds_15042 = ((num(S44_15032) - num(get(g_15031, NM(863), SITE(8357)))) * num(dir_15034)); double dy_15043 = ((num(Y_15033) - num(get(g_15031, NM(485), SITE(8358)))) * num(dir_15034));
if (!((std::fabs(ds_15042) < 8.0) && (std::fabs(dy_15043) < 1.6))) {
(void)({ const Value t12854 = global(NM(50), SITE(8359)); ({ const Value t12855[] = {g_15031, made(SHAPE(158), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_15039) ? ({ Value t12858 = ({ const Value t12856 = lean6_15041; truthy(t12856) ? t12856 : Value(0.0); }); (num(t12858) - std::atan((num(({ const Value t12857[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12857, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12854, NM(55), SITE(8360), t12855, uint32_t(2)); }); });
} else {
if (less(dt_15036, Value(0.0), 1)) {
{
if ((ds_15042 >= 0.0)) {
(void)({ const Value t12861 = ({ const Value t12859[] = {Value(({ double t12860 = ((b_15035 * std::sin(num(get(g_15031, NM(857), SITE(8361))))) + dy_15043); std::atan2(t12860, ((b_15035 * std::cos(num(get(g_15031, NM(857), SITE(8362))))) + ds_15042)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12859, uint32_t(3)); }); set(g_15031, NM(857), t12861, SITE(8363)); t12861; });
} else {
(void)({ const Value t12862 = g_15031; const Value t12864 = get(t12862, NM(857), SITE(8364)); const double t12865 = (num(t12864) * std::exp((ds_15042 / 2.0))); set(t12862, NM(857), Value(t12865), SITE(8365)); t12865; });
}
Value vy_15044 = ({ const Value t12866[] = {Value((dy_15043 / num(dt_15036))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12866, uint32_t(3)); }); Value v2_15045 = ({ Value t12868 = get(g_15031, NM(866), SITE(8366)); add(t12868, Value(({ double t12867 = (num(vy_15044) - num(get(g_15031, NM(866), SITE(8367)))); (t12867 * Jmin(1.0, (num(dt_15036) * 12.0))); }))); });
(void)({ const Value t12869 = g_15031; const Value t12871 = get(t12869, NM(867), SITE(8368)); const Value t12872 = add(t12871, Value(({ double t12875 = ({ Value t12874 = ({ const Value t12873[] = {Value(((num(v2_15045) - num(get(g_15031, NM(866), SITE(8369)))) / num(dt_15036))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12873, uint32_t(3)); }); (num(t12874) - num(get(g_15031, NM(867), SITE(8370)))); }); (t12875 * Jmin(1.0, (num(dt_15036) * 10.0))); }))); set(t12869, NM(867), t12872, SITE(8371)); t12872; });
(void)({ const Value t12876 = v2_15045; set(g_15031, NM(866), t12876, SITE(8372)); t12876; });
Value side8_15046 = ({ Value t12878 = get(g_15031, NM(867), SITE(8373)); add(t12878, ({ const Value t12877[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12877, uint32_t(3)); })); });
if (!truthy(two11_15039)) {
(void)({ const Value t12879 = g_15031; const Value t12881 = get(t12879, NM(374), SITE(8374)); const Value t12882 = add(t12881, Value(({ double t12885 = ({ Value t12884 = ({ const Value t12883[] = {Value((num(side8_15046) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12883, uint32_t(3)); }); (num(t12884) - num(get(g_15031, NM(374), SITE(8375)))); }); (t12885 * Jmin(1.0, (num(dt_15036) * 7.0))); }))); set(t12879, NM(374), t12882, SITE(8376)); t12882; });
} else {
if (equal(lean6_15041, null)) {
(void)f872(g_15031, (-num(({ const Value t12886[] = {Value(std::atan((num(side8_15046) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12886, uint32_t(3)); }))), dt_15036, MISSING);
} else {
{
Value b2_15047 = ({ const Value t12888 = g_15031; Value t12887 = get(t12888, NM(683), SITE(8377)); if (!truthy(t12887)) { t12887 = made(SHAPE(135), {Value((-std::atan((num(({ const Value t12889[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12889, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12888, NM(683), t12887, SITE(8378)); } t12887; });
(void)f872(b2_15047, (-std::atan((num(({ const Value t12890[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12890, uint32_t(3)); })) / 9.8))), dt_15036, 0.5);
(void)({ const Value t12892 = ({ const Value t12891[] = {add(lean6_15041, get(b2_15047, NM(374), SITE(8379))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12891, uint32_t(3)); }); set(g_15031, NM(374), t12892, SITE(8380)); t12892; });
}
}
}
(void)({ const Value t12893 = g_15031; const Value t12895 = get(t12893, NM(865), SITE(8381)); const Value t12896 = add(t12895, Value(({ double t12900 = ({ double t12899 = ({ Value t12898 = ({ const Value t12897[] = {Value((num(a2_15038) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12897, uint32_t(3)); }); (num(t12898) * (truthy(two11_15039) ? 0.6 : 1.0)); }); (t12899 - num(get(g_15031, NM(865), SITE(8382)))); }); (t12900 * Jmin(1.0, (num(dt_15036) * 6.0))); }))); set(t12893, NM(865), t12896, SITE(8383)); t12896; });
if (truthy(trailer2_15040)) {
{
double h4_15048 = Jmax(1.0, (b_15035 * 1.8)); double L5_15049 = (num(get(trailer2_15040, NM(85), SITE(8384))) * 0.75); double y12_15050 = ((-std::sin(num(get(g_15031, NM(857), SITE(8385))))) * h4_15048); Value y02_15051 = ({ const Value t12901 = get(g_15031, NM(868), SITE(8386)); !t12901.none() ? t12901 : Value(y12_15050); }); double dh_15052 = ((dy_15043 + y12_15050) - num(y02_15051));
(void)({ const double t12902 = y12_15050; set(g_15031, NM(868), Value(t12902), SITE(8387)); t12902; });
if ((ds_15042 >= 0.0)) {
(void)({ const Value t12905 = ({ const Value t12903[] = {Value(({ double t12904 = ((L5_15049 * std::sin(num(get(g_15031, NM(864), SITE(8388))))) + dh_15052); std::atan2(t12904, ((L5_15049 * std::cos(num(get(g_15031, NM(864), SITE(8389))))) + ds_15042)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12903, uint32_t(3)); }); set(g_15031, NM(864), t12905, SITE(8390)); t12905; });
} else {
(void)({ const Value t12906 = g_15031; const Value t12908 = get(t12906, NM(864), SITE(8391)); const double t12909 = (num(t12908) * std::exp((ds_15042 / 4.0))); set(t12906, NM(864), Value(t12909), SITE(8392)); t12909; });
}
(void)({ const double t12911 = (y12_15050 - (({ double t12910 = std::sin(num(get(g_15031, NM(864), SITE(8393)))); (t12910 * num(get(trailer2_15040, NM(85), SITE(8394)))); }) / 2.0)); set(g_15031, NM(394), Value(t12911), SITE(8395)); t12911; });
}
}
}
}
}
(void)({ const Value t12912 = S44_15032; set(g_15031, NM(863), t12912, SITE(8396)); t12912; });
(void)({ const Value t12913 = Y_15033; set(g_15031, NM(485), t12913, SITE(8397)); t12913; });
return g_15031;
}
// function 57774
Value w975(const Call& c) { (void)c;   const Value c2_15417 = c.fn->held_()[0];  Value q2_15511 = c[0]; Value i_15512 = c[1]; 
return ({ const Value t13870 = c2_15417; const Value t13871 = element(t13870, (truthy(i_15512) ? TX(257) : TX(258))); ({ const Value t13872[] = {element(q2_15511, 0.0), element(q2_15511, 1.0)}; call(t13871, t13870, t13872, uint32_t(2)); }); });
}
// fish 58384
Value w1043(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15582 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4];   
(void)({ const Value t14471 = c2_15582; invoke(t14471, NM(119), SITE(9390), nullptr, uint32_t(0)); });
(void)({ const Value t14472 = c2_15582; ({ const Value t14473[] = {add(x_15593, Value(0.02)), Value((num(y_15594) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14472, NM(324), SITE(9391), t14473, uint32_t(7)); }); });
(void)({ const Value t14475 = ({ const Value t14474[] = {TX(852)}; call(tint4_15585, undefined, t14474, uint32_t(1)); }); set(c2_15582, NM(27), t14475, SITE(9392)); t14475; });
(void)({ const Value t14476 = c2_15582; invoke(t14476, NM(204), SITE(9393), nullptr, uint32_t(0)); });
(void)({ const Value t14477[] = {listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.5))}), listed({add(x_15593, Value(0.09)), Value((num(y_15594) - 0.5))}), listed({add(x_15593, Value(0.02)), Value((num(y_15594) - 0.38))})}), ({ const Value t14478[] = {TX(852)}; call(tint4_15585, undefined, t14478, uint32_t(1)); })}; call(area6_15588, undefined, t14477, uint32_t(2)); });
return undefined;
}
// basket 58438
Value w1058(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value disc2_15589 = c.fn->held_()[4];   
(void)({ const Value t14533[] = {listed({listed({Value((num(x_15593) - 0.16)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.14)), Value((num(y_15594) - 0.14))}), listed({Value((num(x_15593) - 0.1)), Value((num(y_15594) - 0.14))})}), ({ const Value t14534[] = {TX(866)}; call(tint4_15585, undefined, t14534, uint32_t(1)); })}; call(area6_15588, undefined, t14533, uint32_t(2)); });
for (Walk t14535(listed({listed({Value((-0.08)), TX(867)}), listed({Value(0.02), TX(868)}), listed({Value(0.12), TX(869)})})); t14535.next();) { const Value t14536 = listOf(t14535.now()); Value a2_15643 = element(t14536, 0.0); Value q2_15644 = element(t14536, 1.0);
(void)({ const Value t14537[] = {add(x_15593, a2_15643), add(y_15594, Value(0.07)), Value(0.055), ({ const Value t14538[] = {q2_15644}; call(tint4_15585, undefined, t14538, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14537, uint32_t(5)); });
}
return undefined;
}
// stinger 58481
Value w1067(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14599 = listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.04))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.02))})}); f992(t14599, 0.045, ({ const Value t14598[] = {TX(649)}; call(tint4_15585, undefined, t14598, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14601 = listed({listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.16)), Value((num(y_15594) - 0.02))})}); f992(t14601, 0.022, ({ const Value t14600[] = {TX(880)}; call(tint4_15585, undefined, t14600, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// at22 60999
Value f1165(double X_16403, double Y_16404, Value N8_16369, double turn8_16370) { Globals& G = *now_; 
return listed({Value(({ Value t17725 = ({ Value t17723 = element(N8_16369, 0.0); add(t17723, Value((X_16403 * num(({ const Value t17722[] = {Value(turn8_16370)}; call(G.cos5_2007, undefined, t17722, uint32_t(1)); }))))); }); (num(t17725) - (Y_16404 * num(({ const Value t17724[] = {Value(turn8_16370)}; call(G.sin6_2006, undefined, t17724, uint32_t(1)); })))); })), ({ Value t17729 = ({ Value t17727 = element(N8_16369, 1.0); add(t17727, Value((X_16403 * num(({ const Value t17726[] = {Value(turn8_16370)}; call(G.sin6_2006, undefined, t17726, uint32_t(1)); }))))); }); add(t17729, Value((Y_16404 * num(({ const Value t17728[] = {Value(turn8_16370)}; call(G.cos5_2007, undefined, t17728, uint32_t(1)); }))))); })});
}
// function 62664
Value w1224(const Call& c) { (void)c;   const Value d_16862 = c.fn->held_()[0];  const Value t19063 = listOf(c[0]); Value V5_16863 = element(t19063, 0.0); Value x_16864 = element(t19063, 1.0); Value y_16865 = element(t19063, 2.0); 
return listed({({ const Value t19064 = V5_16863; ({ const Value t19065[] = {x_16864}; invoke(t19064, NM(481), SITE(12095), t19065, uint32_t(1)); }); }), ({ const Value t19066 = V5_16863; ({ const Value t19067[] = {add(y_16865, d_16862)}; invoke(t19066, NM(485), SITE(12096), t19067, uint32_t(1)); }); })});
}
// X 62868
Value w1254(const Call& c) { (void)c;   const Value PX_17035 = c.fn->held_()[0]; const Value i_17028 = c.fn->held_()[1]; const Value z_17042 = c.fn->held_()[2];  Value x_17044 = c[0]; 
return ({ const Value t19308[] = {add(get(i_17028, NM(103), SITE(12252)), x_17044), z_17042}; call(PX_17035, undefined, t19308, uint32_t(2)); });
}
// function 65125
Value w1512(const Call& c) { (void)c;     Value a2_17837 = c[0]; 
return get(a2_17837, NM(1144), SITE(14362));
}
// function 65219
Value w1526(const Call& c) { (void)c;   const Value S44_17872 = c.fn->held_()[0]; const Value KIMONO_17487 = c.fn->held_()[1];  Value i_17874 = c[0]; 
return ({ const Value t22829 = S44_17872; ({ const Value t22830[] = {({ const Value t22831 = S44_17872; ({ const Value t22832[] = {TX(1346), made(SHAPE(300), {element(KIMONO_17487, Jmod(num(({ double t22835 = (num(i_17874) * 2.0); add(Value(t22835), ({ const Value t22833 = S44_17872; ({ const Value t22834[] = {Value(0.0), Value(1.0)}; invoke(t22833, NM(1137), SITE(14518), t22834, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17487, Jmod(num(({ double t22838 = (num(i_17874) * 2.0); add(Value(t22838), ({ const Value t22836 = S44_17872; ({ const Value t22837[] = {Value(0.0), Value(1.0)}; invoke(t22836, NM(1137), SITE(14519), t22837, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22831, NM(425), SITE(14520), t22832, uint32_t(2)); }); }), TX(13)}; invoke(t22829, NM(1138), SITE(14521), t22830, uint32_t(2)); }); });
}
// function 66757
static Sleeper g1701(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18282 = c[0]; 
Value a2_18283 = ({ const Value t25955 = S44_18282; ({ const Value t25956[] = {TX(1139), TX(9)}; invoke(t25955, NM(1138), SITE(16615), t25956, uint32_t(2)); }); });
(void)({ const Value t25957 = TX(1078); set(a2_18283, NM(84), t25957, SITE(16616)); t25957; });
(void)(co_await Each{({ const Value t25958 = a2_18283; ({ const Value t25959[] = {get(S44_18282, NM(7), SITE(16617)), Value(23.8)}; invoke(t25958, NM(1136), SITE(16618), t25959, uint32_t(2)); }); })});
Value c2_18284 = ({ const Value t25960 = S44_18282; ({ const Value t25961[] = {TX(1464), get(a2_18283, NM(7), SITE(16619)), Value(23.84)}; invoke(t25960, NM(411), SITE(16620), t25961, uint32_t(3)); }); }); Value s2_18285 = ({ const Value t25962 = S44_18282; ({ const Value t25963[] = {TX(1501), add(get(a2_18283, NM(7), SITE(16621)), Value(0.75)), Value(23.8), made(SHAPE(280), {TX(655)})}; invoke(t25962, NM(411), SITE(16622), t25963, uint32_t(4)); }); }); Value b_18286 = ({ const Value t25964 = S44_18282; ({ const Value t25965[] = {TX(1283), add(get(a2_18283, NM(7), SITE(16623)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25964, NM(411), SITE(16624), t25965, uint32_t(4)); }); });
(void)({ const double t25966 = 1.0; set(a2_18283, NM(370), Value(t25966), SITE(16625)); t25966; });
(void)({ const Value t25967 = TX(1324); set(a2_18283, NM(698), t25967, SITE(16626)); t25967; });
(void)({ const Value t25968 = S44_18282; ({ const Value t25969[] = {({ const Value t25970 = Value(function(w1702, "", 0, {S44_18282}, 0)); call(t25970, undefined, nullptr, uint32_t(0)); })}; invoke(t25968, NM(453), SITE(16627), t25969, uint32_t(1)); }); });
{ double i_18287 = 0.0;
for (; ({ double t25974 = i_18287; less(Value(t25974), ({ const Value t25972 = S44_18282; ({ const Value t25973[] = {Value(4.0), Value(6.0)}; invoke(t25972, NM(1137), SITE(16628), t25973, uint32_t(2)); }); }), 0); }); (i_18287 = (i_18287 + 1.0))) {
(void)(co_await Each{({ const Value t25975 = a2_18283; ({ const Value t25976[] = {({ const Value t25977 = S44_18282; ({ const Value t25978[] = {TX(1467), TX(1623), TX(1324), TX(1469)}; invoke(t25977, NM(1137), SITE(16629), t25978, uint32_t(4)); }); }), ({ const Value t25979 = S44_18282; ({ const Value t25980[] = {Value(5.0), Value(11.0)}; invoke(t25979, NM(126), SITE(16630), t25980, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t25981 = S44_18282; ({ const Value t25982[] = {TX(1078), ({ 0.0; undefined; })}; invoke(t25981, NM(1137), SITE(16631), t25982, uint32_t(2)); }); })})}; invoke(t25975, NM(1140), SITE(16632), t25976, uint32_t(3)); }); })});
} }
(void)({ const double t25983 = 0.0; set(a2_18283, NM(698), Value(t25983), SITE(16633)); t25983; });
(void)(co_await Each{({ const Value t25984 = a2_18283; ({ const Value t25985[] = {TX(1511), Value(2.4)}; invoke(t25984, NM(1140), SITE(16634), t25985, uint32_t(2)); }); })});
(void)({ const bool t25988 = ({ const bool t25987 = ({ const bool t25986 = true; set(b_18286, NM(1144), Value(t25986), SITE(16635)); t25986; }); set(s2_18285, NM(1144), Value(t25987), SITE(16636)); t25987; }); set(c2_18284, NM(1144), Value(t25988), SITE(16637)); t25988; });
(void)(co_await Each{({ const Value t25989 = a2_18283; ({ const Value t25990[] = {Value(1.0)}; invoke(t25989, NM(143), SITE(16638), t25990, uint32_t(1)); }); })});
co_return undefined;
}
Value w1701(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1701(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66900
static Sleeper g1727(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18341 = c[0]; 
Value l_18342 = listed({({ const Value t26310 = S44_18341; ({ const Value t26311[] = {TX(1403), TX(13)}; invoke(t26310, NM(1138), SITE(16835), t26311, uint32_t(2)); }); }), ({ const Value t26312 = S44_18341; ({ const Value t26313[] = {TX(1172), TX(13)}; invoke(t26312, NM(1138), SITE(16836), t26313, uint32_t(2)); }); }), ({ const Value t26314 = S44_18341; ({ const Value t26315[] = {TX(1403), TX(13)}; invoke(t26314, NM(1138), SITE(16837), t26315, uint32_t(2)); }); })});
(void)({ const Value t26316 = S44_18341; ({ const Value t26317[] = {TX(1674), Value((-24.0)), element(l_18342, 0.0)}; invoke(t26316, NM(1122), SITE(16838), t26317, uint32_t(3)); }); });
{ double r4_18344 = 0.0;
for (; (r4_18344 < 5.0); (r4_18344 = (r4_18344 + 1.0))) {
{
Value at19_18345 = ({ Value t26321 = get(S44_18341, NM(7), SITE(16839)); add(t26321, ({ const Value t26319 = S44_18341; ({ const Value t26320[] = {Value((-2.5)), Value(2.5)}; invoke(t26319, NM(126), SITE(16840), t26320, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26322 = S44_18341; ({ Arr* t26323 = array(1); spread(t26323, ({ const Value t26324 = l_18342; ({ const Value t26325[] = {Value(function(w1728, "", 2, {at19_18345, S44_18341}, 2))}; invoke(t26324, NM(16), SITE(16841), t26325, uint32_t(1)); }); })); const Value t26323r = invoke(t26322, NM(292), SITE(16842), t26323->a, uint32_t(t26323->n)); keep(t26323); t26323r; }); })});
if (truthy(({ const Value t26326 = S44_18341; ({ const Value t26327[] = {Value(0.5)}; invoke(t26326, NM(124), SITE(16843), t26327, uint32_t(1)); }); }))) {
(void)({ const Value t26328 = S44_18341; ({ const Value t26329[] = {TX(1416), Value((-21.0)), element(l_18342, Jmod(r4_18344, 3.0))}; invoke(t26328, NM(1122), SITE(16844), t26329, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26330 = S44_18341; ({ const Value t26331[] = {({ const Value t26332 = element(l_18342, Jmod(r4_18344, 3.0)); ({ const Value t26333[] = {TX(1408), Value(1.4)}; invoke(t26332, NM(1140), SITE(16845), t26333, uint32_t(2)); }); }), ({ const Value t26334 = element(l_18342, Jmod((r4_18344 + 1.0), 3.0)); ({ const Value t26335[] = {TX(1183), Value(1.4)}; invoke(t26334, NM(1140), SITE(16846), t26335, uint32_t(2)); }); })}; invoke(t26330, NM(292), SITE(16847), t26331, uint32_t(2)); }); })});
}
} }
Value m3_18343 = ({ const Value t26336 = S44_18341; ({ const Value t26337[] = {TX(1346), TX(13)}; invoke(t26336, NM(1138), SITE(16848), t26337, uint32_t(2)); }); });
(void)({ const Value t26338 = TX(1417); set(m3_18343, NM(361), t26338, SITE(16849)); t26338; });
(void)({ const Value t26339 = m3_18343; ({ const Value t26340[] = {TX(1510), Value((-24.0))}; invoke(t26339, NM(1182), SITE(16850), t26340, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26341 = m3_18343; ({ const Value t26342[] = {Value((num(get(S44_18341, NM(7), SITE(16851))) - 4.0)), get(S44_18341, NM(522), SITE(16852))}; invoke(t26341, NM(1136), SITE(16853), t26342, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26343 = m3_18343; ({ const Value t26344[] = {TX(1417), Value(1.6)}; invoke(t26343, NM(1140), SITE(16854), t26344, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26345 = S44_18341; ({ Arr* t26346 = array(2); t26346->push(({ const Value t26347 = m3_18343; ({ const Value t26348[] = {Value((-1.0))}; invoke(t26347, NM(143), SITE(16855), t26348, uint32_t(1)); }); })); spread(t26346, ({ const Value t26349 = l_18342; ({ const Value t26350[] = {Value(function(w1729, "", 1, {}, 2))}; invoke(t26349, NM(16), SITE(16856), t26350, uint32_t(1)); }); })); const Value t26346r = invoke(t26345, NM(292), SITE(16857), t26346->a, uint32_t(t26346->n)); keep(t26346); t26346r; }); })});
co_return undefined;
}
Value w1727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67091
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18404 = c[0]; 
Value a2_18405 = ({ const Value t26720 = S44_18404; ({ const Value t26721[] = {({ const Value t26722 = S44_18404; ({ const Value t26723[] = {TX(53), TX(1122), TX(1123)}; invoke(t26722, NM(1137), SITE(17110), t26723, uint32_t(3)); }); }), ({ const Value t26724 = S44_18404; ({ const Value t26725[] = {TX(13), TX(9)}; invoke(t26724, NM(1137), SITE(17111), t26725, uint32_t(2)); }); })}; invoke(t26720, NM(1138), SITE(17112), t26721, uint32_t(2)); }); });
(void)({ const double t26726 = 2.0; set(a2_18405, NM(297), Value(t26726), SITE(17113)); t26726; });
(void)({ const Value t26727 = TX(1683); set(a2_18405, NM(597), t26727, SITE(17114)); t26727; });
(void)({ const Value t26728 = TX(1684); set(a2_18405, NM(588), t26728, SITE(17115)); t26728; });
(void)(co_await Each{({ const Value t26729 = a2_18405; ({ const Value t26730[] = {get(S44_18404, NM(7), SITE(17116)), get(S44_18404, NM(522), SITE(17117)), made(SHAPE(271), {Value(0.7)})}; invoke(t26729, NM(1136), SITE(17118), t26730, uint32_t(3)); }); })});
{ double i_18407 = 0.0;
for (; (i_18407 < 4.0); (i_18407 = (i_18407 + 1.0))) {
{
(void)(co_await Each{({ const Value t26732 = a2_18405; ({ const Value t26733[] = {TX(1418), ({ const Value t26734 = S44_18404; ({ const Value t26735[] = {Value(5.0), Value(10.0)}; invoke(t26734, NM(126), SITE(17119), t26735, uint32_t(2)); }); }), made(SHAPE(273), {Value((truthy(({ const Value t26736 = S44_18404; ({ const Value t26737[] = {Value(0.5)}; invoke(t26736, NM(124), SITE(17120), t26737, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26732, NM(1140), SITE(17121), t26733, uint32_t(3)); }); })});
if (truthy(({ const Value t26738 = S44_18404; ({ const Value t26739[] = {Value(0.5)}; invoke(t26738, NM(124), SITE(17122), t26739, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26740 = a2_18405; ({ const Value t26741[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1667)})}; invoke(t26740, NM(1140), SITE(17123), t26741, uint32_t(3)); }); })});
}
}
} }
Value b_18406 = ({ const Value t26742 = S44_18404; ({ const Value t26743[] = {TX(1403), TX(13)}; invoke(t26742, NM(1138), SITE(17124), t26743, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26744 = b_18406; ({ const Value t26745[] = {Value((num(get(S44_18404, NM(7), SITE(17125))) - 1.0)), get(S44_18404, NM(522), SITE(17126)), made(SHAPE(282), {Value(true)})}; invoke(t26744, NM(1136), SITE(17127), t26745, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26746 = S44_18404; ({ const Value t26747[] = {({ const Value t26748 = a2_18405; ({ const Value t26749[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26748, NM(1140), SITE(17128), t26749, uint32_t(3)); }); }), ({ const Value t26750 = b_18406; ({ const Value t26751[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26750, NM(1140), SITE(17129), t26751, uint32_t(3)); }); })}; invoke(t26746, NM(292), SITE(17130), t26747, uint32_t(2)); }); })});
(void)({ const Value t26752 = S44_18404; ({ const Value t26753[] = {({ const Value t26754 = b_18406; ({ const Value t26755[] = {Value((-1.0))}; invoke(t26754, NM(143), SITE(17131), t26755, uint32_t(1)); }); })}; invoke(t26752, NM(453), SITE(17132), t26753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26756 = a2_18405; ({ const Value t26757[] = {Value(0.0), made(SHAPE(271), {Value(0.7)})}; invoke(t26756, NM(143), SITE(17133), t26757, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67353
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18504 = c[0]; 
Value o_18505 = ({ const Value t27273 = S44_18504; ({ const Value t27274[] = {({ const Value t27275 = S44_18504; ({ const Value t27276[] = {TX(1169), TX(1123), TX(1172)}; invoke(t27275, NM(1137), SITE(17473), t27276, uint32_t(3)); }); }), TX(13)}; invoke(t27273, NM(1138), SITE(17474), t27274, uint32_t(2)); }); }); Value d_18506 = ({ const Value t27277 = S44_18504; ({ const Value t27278[] = {({ const Value t27279 = S44_18504; ({ const Value t27280[] = {TX(1414), TX(1591), TX(1722)}; invoke(t27279, NM(1137), SITE(17475), t27280, uint32_t(3)); }); }), o_18505, made(SHAPE(274), {Value(false)})}; invoke(t27277, NM(1139), SITE(17476), t27278, uint32_t(3)); }); }); Value b_18507 = ({ const Value t27281 = S44_18504; ({ const Value t27282[] = {TX(1404), Value(0.0), Value((num(get(S44_18504, NM(522), SITE(17477))) - 0.04)), made(SHAPE(280), {TX(1420)})}; invoke(t27281, NM(411), SITE(17478), t27282, uint32_t(4)); }); });
(void)({ const bool t27283 = true; set(b_18507, NM(1167), Value(t27283), SITE(17479)); t27283; });
(void)(co_await Each{({ const Value t27284 = o_18505; ({ const Value t27285[] = {Value((num(get(S44_18504, NM(7), SITE(17480))) - 3.0)), get(S44_18504, NM(522), SITE(17481)), G.slow2_2169}; invoke(t27284, NM(1136), SITE(17482), t27285, uint32_t(3)); }); })});
(void)({ const double t27286 = 1.0; set(o_18505, NM(370), Value(t27286), SITE(17483)); t27286; });
{ double i_18508 = 0.0;
for (; ({ double t27290 = i_18508; less(Value(t27290), ({ const Value t27288 = S44_18504; ({ const Value t27289[] = {Value(2.0), Value(3.0)}; invoke(t27288, NM(1137), SITE(17484), t27289, uint32_t(2)); }); }), 0); }); (i_18508 = (i_18508 + 1.0))) {
{
(void)({ const Value t27291 = add(get(o_18505, NM(7), SITE(17485)), Value(0.3)); set(b_18507, NM(7), t27291, SITE(17486)); t27291; });
(void)({ const double t27292 = 1.1; set(b_18507, NM(145), Value(t27292), SITE(17487)); t27292; });
(void)({ const bool t27293 = false; set(b_18507, NM(1167), Value(t27293), SITE(17488)); t27293; });
Value to2_18509 = ({ Value t27296 = get(S44_18504, NM(7), SITE(17489)); add(t27296, ({ const Value t27294 = S44_18504; ({ const Value t27295[] = {Value(1.6), Value(3.2)}; invoke(t27294, NM(126), SITE(17490), t27295, uint32_t(2)); }); })); }); Value high4_18510 = ({ const Value t27297 = S44_18504; ({ const Value t27298[] = {Value(1.6), Value(2.6)}; invoke(t27297, NM(126), SITE(17491), t27298, uint32_t(2)); }); });
(void)({ const bool t27299 = true; set(d_18506, NM(1141), Value(t27299), SITE(17492)); t27299; });
(void)(co_await Each{({ const Value t27300 = o_18505; ({ const Value t27301[] = {TX(1394), Value(0.5)}; invoke(t27300, NM(1140), SITE(17493), t27301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27302 = S44_18504; ({ const Value t27303[] = {({ const Value t27304[] = {S44_18504, b_18507, to2_18509, Value(0.0), high4_18510}; call(G.lob_7551, undefined, t27304, uint32_t(5)); }), ({ const Value t27305 = d_18506; ({ const Value t27306[] = {Value((num(to2_18509) - 1.0)), Value((num(get(S44_18504, NM(522), SITE(17494))) - 0.1)), made(SHAPE(271), {Value(Jmax(1.2, ({ double t27308 = (num(to2_18509) - num(get(d_18506, NM(7), SITE(17495)))); (t27308 / num(({ const Value t27307[] = {Value(1.1), Value(0.0), high4_18510}; call(G.flight_2172, undefined, t27307, uint32_t(3)); }))); })))})}; invoke(t27305, NM(1136), SITE(17496), t27306, uint32_t(3)); }); })}; invoke(t27302, NM(292), SITE(17497), t27303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27309 = d_18506; ({ const Value t27310[] = {Value((num(to2_18509) - 0.3)), Value((num(get(S44_18504, NM(522), SITE(17498))) - 0.1))}; invoke(t27309, NM(1136), SITE(17499), t27310, uint32_t(2)); }); })});
(void)({ const double t27311 = 0.9; set(d_18506, NM(1006), Value(t27311), SITE(17500)); t27311; });
(void)(co_await Each{({ const Value t27312 = S44_18504; ({ const Value t27313[] = {Value(0.6)}; invoke(t27312, NM(859), SITE(17501), t27313, uint32_t(1)); }); })});
(void)({ const double t27314 = 0.0; set(d_18506, NM(1006), Value(t27314), SITE(17502)); t27314; });
(void)({ const bool t27315 = true; set(b_18507, NM(1167), Value(t27315), SITE(17503)); t27315; });
(void)(co_await Each{({ const Value t27316 = d_18506; ({ const Value t27317[] = {add(get(o_18505, NM(7), SITE(17504)), Value(0.7)), Value((num(get(S44_18504, NM(522), SITE(17505))) - 0.1)), made(SHAPE(271), {Value(2.4)})}; invoke(t27316, NM(1136), SITE(17506), t27317, uint32_t(3)); }); })});
(void)({ const double t27318 = (-1.0); set(d_18506, NM(370), Value(t27318), SITE(17507)); t27318; });
(void)(co_await Each{({ const Value t27319 = o_18505; ({ const Value t27320[] = {TX(1239), Value(1.6)}; invoke(t27319, NM(1140), SITE(17508), t27320, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27321 = true; set(b_18507, NM(1144), Value(t27321), SITE(17509)); t27321; });
(void)({ const bool t27322 = false; set(d_18506, NM(1141), Value(t27322), SITE(17510)); t27322; });
(void)(co_await Each{({ const Value t27323 = o_18505; ({ const Value t27324[] = {Value((-1.0)), G.slow2_2169}; invoke(t27323, NM(143), SITE(17511), t27324, uint32_t(2)); }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69460
static Sleeper g1899(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18883 = c[0]; 
Value a2_18884 = ({ const Value t29633 = S44_18883; ({ const Value t29634[] = {TX(1403), TX(13)}; invoke(t29633, NM(1138), SITE(19009), t29634, uint32_t(2)); }); }); Value b_18885 = ({ const Value t29635 = S44_18883; ({ const Value t29636[] = {TX(1122), TX(13)}; invoke(t29635, NM(1138), SITE(19010), t29636, uint32_t(2)); }); }); Value c2_18886 = ({ const Value t29637 = S44_18883; ({ const Value t29638[] = {TX(1370), null, made(SHAPE(288), {add(element(get(S44_18883, NM(545), SITE(19011)), 1.0), Value(1.0)), get(S44_18883, NM(522), SITE(19012))})}; invoke(t29637, NM(1139), SITE(19013), t29638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29639 = S44_18883; ({ const Value t29640[] = {({ const Value t29641 = a2_18884; ({ const Value t29642[] = {Value((num(get(S44_18883, NM(7), SITE(19014))) - 0.8)), get(S44_18883, NM(522), SITE(19015))}; invoke(t29641, NM(1136), SITE(19016), t29642, uint32_t(2)); }); }), ({ const Value t29643 = b_18885; ({ const Value t29644[] = {Value((num(get(S44_18883, NM(7), SITE(19017))) - 1.9)), get(S44_18883, NM(522), SITE(19018))}; invoke(t29643, NM(1136), SITE(19019), t29644, uint32_t(2)); }); })}; invoke(t29639, NM(292), SITE(19020), t29640, uint32_t(2)); }); })});
(void)({ const double t29646 = ({ const double t29645 = 1.0; set(b_18885, NM(370), Value(t29645), SITE(19021)); t29645; }); set(a2_18884, NM(370), Value(t29646), SITE(19022)); t29646; });
(void)({ const double t29647 = (-1.0); set(c2_18886, NM(370), Value(t29647), SITE(19023)); t29647; });
(void)(co_await Each{({ const Value t29648 = c2_18886; ({ const Value t29649[] = {add(get(S44_18883, NM(7), SITE(19024)), Value(1.6)), get(S44_18883, NM(522), SITE(19025)), made(SHAPE(271), {Value(1.0)})}; invoke(t29648, NM(1136), SITE(19026), t29649, uint32_t(3)); }); })});
double t_18887 = 0.0;
Value x02_18888 = get(c2_18886, NM(7), SITE(19027));
while ((t_18887 < 1.0)) {
{
(void)(t_18887 = Jmin(1.0, ({ double t29650 = t_18887; (t29650 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29651 = (num(x02_18888) - (1.7 * t_18887)); set(c2_18886, NM(7), Value(t29651), SITE(19028)); t29651; });
(void)({ const double t29653 = ({ double t29652 = ((4.0 * 1.35) * t_18887); (t29652 * (1.0 - t_18887)); }); set(c2_18886, NM(145), Value(t29653), SITE(19029)); t29653; });
}
}
(void)({ const double t29654 = 0.0; set(c2_18886, NM(145), Value(t29654), SITE(19030)); t29654; });
(void)({ const Value t29655 = S44_18883; ({ const Value t29656[] = {TX(1444), Value((-22.0)), b_18885}; invoke(t29655, NM(1122), SITE(19031), t29656, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29657 = S44_18883; ({ const Value t29658[] = {({ const Value t29659 = a2_18884; ({ const Value t29660[] = {TX(1432), Value(2.0)}; invoke(t29659, NM(1140), SITE(19032), t29660, uint32_t(2)); }); }), ({ const Value t29661 = b_18885; ({ const Value t29662[] = {TX(1386), Value(2.0)}; invoke(t29661, NM(1140), SITE(19033), t29662, uint32_t(2)); }); })}; invoke(t29657, NM(292), SITE(19034), t29658, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29663 = a2_18884; ({ const Value t29664[] = {TX(1239), Value(4.0)}; invoke(t29663, NM(1140), SITE(19035), t29664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29665 = S44_18883; ({ const Value t29666[] = {({ const Value t29667 = c2_18886; ({ const Value t29668[] = {Value((num(element(get(S44_18883, NM(545), SITE(19036)), 0.0)) - 2.0)), get(S44_18883, NM(522), SITE(19037)), made(SHAPE(271), {Value(2.0)})}; invoke(t29667, NM(1136), SITE(19038), t29668, uint32_t(3)); }); }), ({ const Value t29669 = Value(function(w1900, "", 0, {S44_18883, a2_18884}, 0)); call(t29669, undefined, nullptr, uint32_t(0)); }), ({ const Value t29670 = Value(function(w1901, "", 0, {S44_18883, b_18885}, 0)); call(t29670, undefined, nullptr, uint32_t(0)); })}; invoke(t29665, NM(292), SITE(19039), t29666, uint32_t(3)); }); })});
(void)({ const bool t29671 = true; set(c2_18886, NM(1144), Value(t29671), SITE(19040)); t29671; });
co_return undefined;
}
Value w1899(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1899(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 72118
Value f1943(Value c2_19138, Value name_19139, Value x_19140, Value y_19141, Value m0_19142, Value o_19143) { Globals& G = *now_; if (missing(o_19143)) o_19143 = Value(object()); 
Value q2_19144 = ({ const Value t30274[] = {element(G.WILD3_2254, name_19139)}; call(G.ready3_2255, undefined, t30274, uint32_t(1)); }); Value k_19145 = ({ const Value t30275 = get(o_19143, NM(152), SITE(19567)); truthy(t30275) ? t30275 : Value(1.0); }); double m3_19146 = (num(m0_19142) * num(k_19145)); Value C7_19147 = get(o_19143, NM(1209), SITE(19568)); double w_19148 = (num(({ const Value t30276 = get(o_19143, NM(4), SITE(19569)); truthy(t30276) ? t30276 : Value(0.8); })) / m3_19146); bool big4_19149 = (m3_19146 > 4.4); Value wag_19150 = ({ const Value t30277 = get(o_19143, NM(999), SITE(19570)); truthy(t30277) ? t30277 : Value(0.0); }); bool moving_19151 = (({ Value t30278 = get(o_19143, NM(784), SITE(19571)); !equal(t30278, ({ 0.0; undefined; })); }) && !truthy(get(q2_19144, NM(757), SITE(19572)))); Value run9_19152 = ({ const bool t30279 = moving_19151; !t30279 ? Value(t30279) : get(o_19143, NM(563), SITE(19573)); }); Value gait_19153 = (less(get(o_19143, NM(1211), SITE(19576)), Value(0.02), 1) ? TX(1793) : (truthy(run9_19152) ? ({ const Value t30280 = get(q2_19144, NM(563), SITE(19574)); truthy(t30280) ? t30280 : TX(913); }) : ({ const Value t30281 = get(q2_19144, NM(1210), SITE(19575)); truthy(t30281) ? t30281 : TX(638); }))); double S44_19154 = (num(({ Value t30282 = get(q2_19144, NM(1212), SITE(19577)); element(t30282, (truthy(run9_19152) ? 1.0 : 0.0)); })) * num(k_19145)); double ph_19155 = (moving_19151 ? (num(get(o_19143, NM(784), SITE(19578))) / S44_19154) : 0.0); Value duty_19156 = element(G.DUTY_2250, gait_19153); double bob_19157 = (moving_19151 ? (truthy(run9_19152) ? ({ double t30283 = (num(get(q2_19144, NM(227), SITE(19579))) * 0.035); (t30283 * std::sin(((ph_19155 * G.TAU22_2246) * 1.0))); }) : ({ double t30284 = (num(get(q2_19144, NM(227), SITE(19580))) * 0.008); (t30284 * std::sin(((ph_19155 * G.TAU22_2246) * 2.0))); })) : 0.0); Value lift6_19158 = ({ const Value t30285 = get(o_19143, NM(1211), SITE(19581)); truthy(t30285) ? t30285 : Value(0.0); });
(void)({ const Value t30286 = c2_19138; invoke(t30286, NM(35), SITE(19582), nullptr, uint32_t(0)); });
(void)({ const Value t30287 = c2_19138; ({ const Value t30288[] = {x_19140, y_19141}; invoke(t30287, NM(187), SITE(19583), t30288, uint32_t(2)); }); });
if (truthy(get(o_19143, NM(380), SITE(19584)))) {
(void)({ const Value t30289 = c2_19138; ({ const Value t30290[] = {Value((-num(get(o_19143, NM(380), SITE(19585)))))}; invoke(t30289, NM(279), SITE(19586), t30290, uint32_t(1)); }); });
}
(void)({ const Value t30291 = c2_19138; ({ const Value t30292[] = {Value((num(({ const Value t30293 = get(o_19143, NM(370), SITE(19587)); truthy(t30293) ? t30293 : Value(1.0); })) * m3_19146)), Value((-m3_19146))}; invoke(t30291, NM(188), SITE(19588), t30292, uint32_t(2)); }); });
(void)({ const Value t30295 = ({ const Value t30294 = TX(225); set(c2_19138, NM(325), t30294, SITE(19589)); t30294; }); set(c2_19138, NM(303), t30295, SITE(19590)); t30295; });
Value al_19159 = get(c2_19138, NM(30), SITE(19591));
Value legs_19160 = Value(array());
if (truthy(get(q2_19144, NM(258), SITE(19592)))) {
(void)({ const Value t30296 = get(q2_19144, NM(258), SITE(19593)); ({ const Value t30297[] = {Value(function(w1944, "", 2, {q2_19144, Value(ph_19155), Value(S44_19154), k_19145, duty_19156, Value(moving_19151), run9_19152, legs_19160, gait_19153, lift6_19158}, 2))}; invoke(t30296, NM(21), SITE(19594), t30297, uint32_t(1)); }); });
}

if (truthy(lift6_19158)) {
(void)({ const Value t30298 = c2_19138; ({ const Value t30299[] = {Value(0.0), Value((num(lift6_19158) / num(k_19145)))}; invoke(t30298, NM(187), SITE(19595), t30299, uint32_t(2)); }); });
}
if (truthy(({ const Value t30301 = ({ const Value t30300 = run9_19152; !truthy(t30300) ? t30300 : Value(!truthy(get(q2_19144, NM(1213), SITE(19596)))); }); !truthy(t30301) ? t30301 : Value(equal(gait_19153, TX(913))); }))) {
(void)({ const Value t30302 = c2_19138; ({ const Value t30303[] = {Value((0.07 * std::sin(((ph_19155 * G.TAU22_2246) + 1.0))))}; invoke(t30302, NM(279), SITE(19597), t30303, uint32_t(1)); }); });
}

double turn8_19163 = (truthy(get(q2_19144, NM(124), SITE(19601))) ? ({ double t30311 = ({ double t30309 = ({ double t30306 = (-num(({ const Value t30304 = get(o_19143, NM(1006), SITE(19598)); truthy(t30304) ? t30304 : Value(0.0); }))); (t30306 * num(({ const Value t30305 = get(q2_19144, NM(1006), SITE(19599)); truthy(t30305) ? t30305 : Value(0.0); }))); }); (t30309 + (moving_19151 ? ({ double t30308 = ({ double t30307 = std::sin((((ph_19155 * G.TAU22_2246) * 2.0) + 1.0)); (t30307 * (equal(name_19139, TX(1794)) ? 0.035 : 0.025)); }); (t30308 * (truthy(run9_19152) ? 2.0 : 1.0)); }) : 0.0)); }); (t30311 - (truthy(({ const Value t30310 = run9_19152; !truthy(t30310) ? t30310 : Value(!truthy(get(q2_19144, NM(248), SITE(19600)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19165 = (std::sin((num(wag_19150) * 1.3)) * 0.5);




if (truthy(({ const bool t30312 = big4_19149; !t30312 ? Value(t30312) : get(C7_19147, NM(49), SITE(19602)); }))) {
{
(void)({ const Value t30313 = get(C7_19147, NM(49), SITE(19603)); set(c2_19138, NM(289), t30313, SITE(19604)); t30313; });
double W9_19224 = (w_19148 * 1.5);
(void)({ const double t30314 = (num(al_19159) * 0.75); set(c2_19138, NM(30), Value(t30314), SITE(19605)); t30314; });
for (Walk t30315(legs_19160); t30315.next();) { const Value t30316 = listOf(t30315.now()); Value l_19225 = element(t30316, 1.0);
{
(void)f1945(l_19225, c2_19138);
(void)({ const double t30317 = W9_19224; set(c2_19138, NM(290), Value(t30317), SITE(19606)); t30317; });
(void)({ const Value t30318 = c2_19138; invoke(t30318, NM(291), SITE(19607), nullptr, uint32_t(0)); });
}
}
(void)f1951(W9_19224, q2_19144, c2_19138, swing3_19165, run9_19152, moving_19151, o_19143);
(void)f1946(Value(function(w1953, "", 0, {Value(W9_19224), c2_19138, q2_19144}, 2)), c2_19138, bob_19157);
if (truthy(get(q2_19144, NM(248), SITE(19608)))) {
(void)f1947(Value(function(w1954, "", 0, {q2_19144, Value(W9_19224), o_19143, c2_19138}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
} else {
if (truthy(get(q2_19144, NM(140), SITE(19609)))) {
(void)f1947(Value(function(w1955, "", 0, {Value(W9_19224), c2_19138, q2_19144, o_19143, wag_19150, Value(moving_19151), Value(ph_19155)}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
}
}
(void)({ const Value t30319 = al_19159; set(c2_19138, NM(30), t30319, SITE(19610)); t30319; });
}
}

(void)({ const Value t30320 = get(C7_19147, NM(239), SITE(19611)); set(c2_19138, NM(289), t30320, SITE(19612)); t30320; });
for (Walk t30321(legs_19160); t30321.next();) { const Value t30322 = listOf(t30321.now()); Value i_19232 = element(t30322, 0.0); Value l_19233 = element(t30322, 1.0);
if (!truthy(double(i32(num(i_19232)) & i32(1.0)))) {
(void)f1956(i_19232, l_19233, true, q2_19144, C7_19147, c2_19138, big4_19149);
}
}
(void)({ const Value t30324 = (truthy(({ const Value t30323 = get(q2_19144, NM(174), SITE(19615)); !truthy(t30323) ? t30323 : Value(less(element(get(q2_19144, NM(174), SITE(19616)), 5.0), Value(0.08), 1)); })) ? get(C7_19147, NM(473), SITE(19613)) : get(C7_19147, NM(116), SITE(19614))); set(c2_19138, NM(289), t30324, SITE(19617)); t30324; });
(void)f1951(0.0, q2_19144, c2_19138, swing3_19165, run9_19152, moving_19151, o_19143);
if (truthy(({ const Value t30326 = ({ const Value t30325 = get(q2_19144, NM(174), SITE(19618)); !truthy(t30325) ? t30325 : element(get(q2_19144, NM(174), SITE(19619)), 5.0); }); !truthy(t30326) ? t30326 : Value(!truthy(run9_19152)); }))) {
{
const Value t30327 = listOf(get(q2_19144, NM(174), SITE(19620))); Value X_19234 = element(t30327, 0.0); Value Y_19235 = element(t30327, 1.0); Value dx_19236 = element(t30327, 2.0); Value dy_19237 = element(t30327, 3.0); Value T6_19238 = element(t30327, 5.0);
(void)({ const Value t30328 = get(C7_19147, NM(473), SITE(19621)); set(c2_19138, NM(289), t30328, SITE(19622)); t30328; });
(void)({ const Value t30329 = T6_19238; set(c2_19138, NM(290), t30329, SITE(19623)); t30329; });
(void)({ const Value t30330 = c2_19138; invoke(t30330, NM(119), SITE(19624), nullptr, uint32_t(0)); });
Value ex_19239 = add(add(X_19234, dx_19236), Value(((swing3_19165 * 0.16) * std::fabs(num(dy_19237))))); Value up6_19240 = ({ const Value t30331 = get(q2_19144, NM(145), SITE(19625)); !truthy(t30331) ? t30331 : Value(moving_19151); });
if (truthy(up6_19240)) {
{
(void)({ const Value t30332 = c2_19138; ({ const Value t30333[] = {add(X_19234, element(get(q2_19144, NM(145), SITE(19626)), 0.0)), add(Y_19235, element(get(q2_19144, NM(145), SITE(19627)), 1.0))}; invoke(t30332, NM(326), SITE(19628), t30333, uint32_t(2)); }); });
(void)({ const Value t30334 = c2_19138; ({ const Value t30335[] = {add(add(X_19234, element(get(q2_19144, NM(145), SITE(19629)), 0.0)), Value(0.02)), add(add(Y_19235, element(get(q2_19144, NM(145), SITE(19630)), 1.0)), Value(0.06))}; invoke(t30334, NM(276), SITE(19631), t30335, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30336 = c2_19138; ({ const Value t30337[] = {ex_19239, add(Y_19235, Value((num(dy_19237) * 0.82)))}; invoke(t30336, NM(326), SITE(19632), t30337, uint32_t(2)); }); });
(void)({ const Value t30338 = c2_19138; ({ const Value t30339[] = {ex_19239, add(Y_19235, dy_19237)}; invoke(t30338, NM(276), SITE(19633), t30339, uint32_t(2)); }); });
}
}
(void)({ const Value t30340 = c2_19138; invoke(t30340, NM(291), SITE(19634), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_19144, NM(248), SITE(19635)))) {
(void)f1947(Value(function(w1958, "", 0, {C7_19147, c2_19138, q2_19144, o_19143}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
}
(void)f1946(Value(function(w1959, "", 0, {C7_19147, c2_19138, q2_19144}, 2)), c2_19138, bob_19157);
for (Walk t30341(legs_19160); t30341.next();) { const Value t30342 = listOf(t30341.now()); Value i_19247 = element(t30342, 0.0); Value l_19248 = element(t30342, 1.0);
if (truthy(double(i32(num(i_19247)) & i32(1.0)))) {
(void)f1956(i_19247, l_19248, false, q2_19144, C7_19147, c2_19138, big4_19149);
}
}
(void)f1946(Value(function(w1960, "", 0, {q2_19144, C7_19147, c2_19138, o_19143, Value(big4_19149), name_19139}, 2)), c2_19138, bob_19157);
if (truthy(get(q2_19144, NM(248), SITE(19636)))) {
(void)f1947(Value(function(w1961, "", 0, {c2_19138, C7_19147, q2_19144, o_19143}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
} else {
if (truthy(get(q2_19144, NM(140), SITE(19637)))) {
(void)f1947(Value(function(w1962, "", 0, {q2_19144, o_19143, Value(big4_19149), c2_19138, name_19139, C7_19147, Value(m3_19146), al_19159, Value(w_19148), wag_19150, Value(turn8_19163), Value(moving_19151), Value(ph_19155)}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
}
}
if (truthy(({ const Value t30343 = get(q2_19144, NM(270), SITE(19638)); !truthy(t30343) ? t30343 : Value(big4_19149); }))) {
{
(void)({ const Value t30344 = get(C7_19147, NM(239), SITE(19639)); set(c2_19138, NM(289), t30344, SITE(19640)); t30344; });
(void)({ const double t30345 = (num(get(q2_19144, NM(227), SITE(19641))) * 0.1); set(c2_19138, NM(290), Value(t30345), SITE(19642)); t30345; });
(void)({ const Value t30346 = c2_19138; ({ const Value t30347[] = {get(q2_19144, NM(270), SITE(19643))}; invoke(t30346, NM(291), SITE(19644), t30347, uint32_t(1)); }); });
}
}
(void)({ const Value t30348 = c2_19138; invoke(t30348, NM(40), SITE(19645), nullptr, uint32_t(0)); });
return undefined;
}
// neck 72160
Value f1949(double T6_19196, Value q2_19144, Value o_19143, Value c2_19138) { 
double L5_19197 = (({ Value t30399 = get(q2_19144, NM(226), SITE(19665)); (num(t30399) - num(element(get(q2_19144, NM(124), SITE(19666)), 1.0))); }) * 0.96); Value e_19198 = ({ const Value t30400 = get(o_19143, NM(1006), SITE(19667)); truthy(t30400) ? t30400 : Value(0.0); }); Value a2_19199 = (truthy(get(q2_19144, NM(162), SITE(19668))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19197 * 0.12))}), listed({Value(0.1), Value((L5_19197 * 0.55))}), listed({Value(0.14), Value((L5_19197 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19197 * 0.22))}), listed({Value(0.1), Value((L5_19197 * 0.62))}), listed({Value(0.16), Value(L5_19197)})}));
(void)({ const Value t30401 = c2_19138; invoke(t30401, NM(119), SITE(19669), nullptr, uint32_t(0)); });
(void)({ const Value t30402 = c2_19138; ({ Arr* t30403 = array(1); spread(t30403, element(a2_19199, 0.0)); const Value t30403r = invoke(t30402, NM(326), SITE(19670), t30403->a, uint32_t(t30403->n)); keep(t30403); t30403r; }); });
if (truthy(({ const bool t30404 = less(e_19198, Value(0.5), 1); !t30404 ? Value(t30404) : get(q2_19144, NM(162), SITE(19671)); }))) {
{
(void)({ const Value t30405 = c2_19138; ({ const Value t30406[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_19144, NM(124), SITE(19672)), 1.0))) + 0.14))}; invoke(t30405, NM(338), SITE(19673), t30406, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30407 = c2_19138; ({ const Value t30408[] = {element(element(a2_19199, 1.0), 0.0), element(element(a2_19199, 1.0), 1.0), element(element(a2_19199, 2.0), 0.0), element(element(a2_19199, 2.0), 1.0)}; invoke(t30407, NM(327), SITE(19674), t30408, uint32_t(4)); }); });
(void)({ const Value t30409 = c2_19138; ({ const Value t30410[] = {Value((num(element(element(a2_19199, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19199, 3.0), 1.0)) * 0.86)), element(element(a2_19199, 3.0), 0.0), element(element(a2_19199, 3.0), 1.0)}; invoke(t30409, NM(327), SITE(19675), t30410, uint32_t(4)); }); });
}
}
(void)({ const double t30411 = T6_19196; set(c2_19138, NM(290), Value(t30411), SITE(19676)); t30411; });
(void)({ const Value t30412 = c2_19138; invoke(t30412, NM(291), SITE(19677), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30413 = less(e_19198, Value(0.5), 1); !t30413 ? Value(t30413) : get(q2_19144, NM(162), SITE(19679)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_19144, NM(124), SITE(19678)), 1.0))) + 0.1))}) : element(a2_19199, 3.0));
}
// spot7 74752
Value f2002(Value r4_20058, double gen_20059, Value stay_20034, Value STILL2_20037, Value da_20036, Value dz_20021, Value H7_20028) { Globals& G = *now_; if (missing(gen_20059)) gen_20059 = 0.0; 
if (truthy(({ const bool t32212 = !truthy(stay_20034); t32212 ? Value(t32212) : get(r4_20058, NM(775), SITE(20740)); }))) {
{
(void)({ const Value t32213 = get(r4_20058, NM(522), SITE(20741)); set(STILL2_20037, NM(883), t32213, SITE(20742)); t32213; });
(void)({ const double t32215 = (num(da_20036) * num(add(({ const Value t32214 = get(r4_20058, NM(522), SITE(20743)); truthy(t32214) ? t32214 : Value(0.0); }), dz_20021))); set(STILL2_20037, NM(171), Value(t32215), SITE(20744)); t32215; });
return STILL2_20037;
}
}
double span7_20060 = (num(get(r4_20058, NM(522), SITE(20745))) * 0.5); Value u_20061 = ({ Value t32222 = ({ double t32219 = ({ double t32217 = (num(({ Value t32216 = get(stay_20034, NM(762), SITE(20746)); add(t32216, element(get(H7_20028, NM(1308), SITE(20747)), 2.0)); })) / span7_20060); (t32217 + (num(get(r4_20058, NM(1291), SITE(20748))) * 0.618)); }); add(Value(t32219), ({ const Value t32218[] = {get(H7_20028, NM(516), SITE(20749)), Value(3150.0)}; call(G.hash_268, undefined, t32218, uint32_t(2)); })); }); add(t32222, ({ const Value t32221 = ({ Value t32220 = get(H7_20028, NM(1312), SITE(20750)); element(t32220, get(r4_20058, NM(1291), SITE(20751))); }); truthy(t32221) ? t32221 : Value(0.0); })); }); double n3_20062 = (std::floor(num(u_20061)) + gen_20059); double p_20063 = (num(u_20061) - n3_20062); double Z7_20064 = (num(get(r4_20058, NM(522), SITE(20752))) * (1.25 - (0.5 * p_20063))); double key7_20065 = ((num(get(r4_20058, NM(1291), SITE(20753))) * 4.0) + double(i32(n3_20062) & i32(3.0)));
Value q2_20066 = ({ const Value t32223 = get(stay_20034, NM(871), SITE(20754)); ({ const Value t32224[] = {Value(key7_20065)}; invoke(t32223, NM(75), SITE(20755), t32224, uint32_t(1)); }); });
if ((!truthy(q2_20066) || !equal(get(q2_20066, NM(126), SITE(20756)), Value(n3_20062)))) {
(void)({ const Value t32225 = get(stay_20034, NM(871), SITE(20757)); ({ const Value t32226[] = {Value(key7_20065), (q2_20066 = made(SHAPE(387), {Value(n3_20062), Value(Z7_20064), Value(0.0), Value(span7_20060)}))}; invoke(t32225, NM(76), SITE(20758), t32226, uint32_t(2)); }); });
}
if (!equal(get(q2_20066, NM(883), SITE(20759)), Value(Z7_20064))) {
{
(void)({ const Value t32227 = q2_20066; const Value t32229 = get(t32227, NM(1313), SITE(20760)); const Value t32230 = add(t32229, Value((num(da_20036) * (num(get(q2_20066, NM(883), SITE(20761))) - Z7_20064)))); set(t32227, NM(1313), t32230, SITE(20762)); t32230; });
(void)({ const double t32231 = Z7_20064; set(q2_20066, NM(883), Value(t32231), SITE(20763)); t32231; });
}
}
(void)({ Value t32234 = q2_20066; ({ const Value t32233 = ({ Value t32232 = get(q2_20066, NM(1313), SITE(20764)); add(t32232, Value((num(da_20036) * num(add(Value(Z7_20064), dz_20021))))); }); set(t32234, NM(171), t32233, SITE(20765)); t32233; }); });
(void)({ const double t32235 = p_20063; set(q2_20066, NM(124), Value(t32235), SITE(20766)); t32235; });
return q2_20066;
}
// grey_ 81015
Value f2251(Value v_21883) { Globals& G = *now_; 
(void)(v_21883 = ({ const Value t35517[] = {v_21883, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35517, uint32_t(3)); }));
return element(({ const Value t35518[] = {listed({v_21883, v_21883, v_21883})}; call(G.lab_2589, undefined, t35518, uint32_t(1)); }), 0.0);
}
// H7 84026
Value f2384(Value X_23302, Box* X0_22315, double dX_22314, double M7_22317, Value P15_22318) { Globals& G = *now_; 
Value u_23303 = ({ const Value t39173[] = {Value(((num(X_23302) - num(X0_22315->v)) / dX_22314)), Value(0.0), Value((M7_22317 - 0.001))}; call(G.clamp4_264, undefined, t39173, uint32_t(3)); }); double i_23304 = double(i32(num(u_23303)) | i32(0.0));
return ({ Value t39176 = element(P15_22318, i_23304); add(t39176, Value(({ double t39175 = ({ Value t39174 = element(P15_22318, (i_23304 + 1.0)); (num(t39174) - num(element(P15_22318, i_23304))); }); (t39175 * (num(u_23303) - i_23304)); }))); });
}
// function 84393
Value w2412(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39753 = c2_22179->v; invoke(t39753, NM(204), SITE(25273), nullptr, uint32_t(0)); });
}
// function 84475
Value w2425(const Call& c) { (void)c;     Value w2_23590 = c[0]; 
return get(w2_23590, NM(69), SITE(25332));
}
// stones 85739
Value f2494(Value g_24134, Value zf_24135, Box* X0_22315, Box* X1_22316, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Value world_22181, Box* c2_22179, Box* along4_22411, Box* L5_22237, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double a2_24136 = ({ Value t41554 = get(g_24134, NM(60), SITE(26325)); Jmax(num(t41554), (num(X0_22315->v) - 6.0)); }); double b_24137 = ({ Value t41555 = get(g_24134, NM(129), SITE(26326)); Jmin(num(t41555), num(add(X1_22316->v, Value(6.0)))); });
if ((b_24137 <= a2_24136)) {
return undefined;
}
double m3_24138 = (num(f3_22200->v) / num(add(({ const Value t41556[] = {Value(((a2_24136 + b_24137) / 2.0))}; call(zf_24135, undefined, t41556, uint32_t(1)); }), dz_22192->v))); double fade2_24139 = (1.0 - (0.7 * num(({ const Value t41557[] = {Value(((num(smear_22281->v) * m3_24138) / 16.0))}; call(G.clamp4_264, undefined, t41557, uint32_t(1)); })))); bool wall6_24140 = equal(get(g_24134, NM(83), SITE(26327)), Value(1.0));
(void)({ const Value t41558 = c2_22179->v; invoke(t41558, NM(119), SITE(26328), nullptr, uint32_t(0)); });
if (wall6_24140) {
{
Value XS_24145 = f2476(Value(a2_24136), Value(b_24137), Value(3.0));
(void)({ const Value t41559 = XS_24145; ({ const Value t41560[] = {Value(function(w2497, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), zf_24135, Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), g_24134, Value(m3_24138)}, 2))}; invoke(t41559, NM(21), SITE(26329), t41560, uint32_t(1)); }); });
{ double i_24150 = (num(lengthOf(XS_24145, SITE(26330))) - 1.0);
for (; (i_24150 >= 0.0); (i_24150 = (i_24150 - 1.0))) {
(void)({ const Value t41562 = c2_22179->v; ({ Arr* t41563 = array(1); spread(t41563, f2495(element(XS_24145, i_24150), PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t41563r = invoke(t41562, NM(276), SITE(26331), t41563->a, uint32_t(t41563->n)); keep(t41563); t41563r; }); });
} }
(void)({ const Value t41564 = c2_22179->v; invoke(t41564, NM(277), SITE(26332), nullptr, uint32_t(0)); });
}
} else {
{ double X_24151 = (std::ceil(((a2_24136 + 0.9) / 5.0)) * 5.0);
for (; (X_24151 < (b_24137 - 0.9)); (void)(X_24151 = (X_24151 + 5.0))) {
{
const Value t41566 = listOf(f2495(Value(X_24151), PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24152 = element(t41566, 0.0); Value y_24153 = element(t41566, 1.0); double W9_24154 = ((1.7 * m3_24138) + ((num(smear_22281->v) * m3_24138) * 0.5));
(void)({ const Value t41567 = c2_22179->v; ({ const Value t41568[] = {x_24152, Value((num(y_24153) - (0.55 * m3_24138))), Value(W9_24154), Value(((0.55 * m3_24138) + 1.0))}; invoke(t41567, NM(120), SITE(26333), t41568, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41573 = c2_22179->v; ({ const Value t41572 = ({ const Value t41569[] = {({ const Value t41570 = L5_22237->v; ({ const Value t41571[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41570, NM(193), SITE(26334), t41571, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t41569, uint32_t(1)); }); set(t41573, NM(27), t41572, SITE(26335)); t41572; }); });
(void)({ const Value t41574 = c2_22179->v; invoke(t41574, NM(204), SITE(26336), nullptr, uint32_t(0)); });
(void)({ Value t41580 = c2_22179->v; ({ const Value t41579 = ({ const Value t41575[] = {({ const Value t41576[] = {({ const Value t41577 = L5_22237->v; ({ const Value t41578[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41577, NM(193), SITE(26337), t41578, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.42)}; call(G.mixc3_2579, undefined, t41576, uint32_t(3)); }), Value(0.6)}; call(G.css2_2578, undefined, t41575, uint32_t(2)); }); set(t41580, NM(289), t41579, SITE(26338)); t41579; }); });
(void)({ const double t41581 = 0.9; set(c2_22179->v, NM(290), Value(t41581), SITE(26339)); t41581; });
(void)({ const Value t41582 = c2_22179->v; invoke(t41582, NM(291), SITE(26340), nullptr, uint32_t(0)); });
if ((wall6_24140 && (fade2_24139 > 0.35))) {
{
(void)({ const Value t41583 = c2_22179->v; invoke(t41583, NM(119), SITE(26341), nullptr, uint32_t(0)); });
{ double X_24155 = (std::ceil((a2_24136 / 1.1)) * 1.1);
for (; (X_24155 < b_24137); (void)(X_24155 = (X_24155 + 1.1))) {
{
double j_24156 = Jround((X_24155 / 1.1)); const Value t41585 = listOf(f2495(Value(X_24155), PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24157 = element(t41585, 0.0); Value y_24158 = element(t41585, 1.0); double h5_24159 = (f2496(Value(X_24155), g_24134, m3_24138) / 0.78); double u_24160 = (truthy(double(i32(j_24156) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41586 = c2_22179->v; ({ const Value t41587[] = {x_24157, Value((num(y_24158) - (u_24160 * h5_24159)))}; invoke(t41586, NM(326), SITE(26342), t41587, uint32_t(2)); }); });
(void)({ const Value t41588 = c2_22179->v; ({ const Value t41589[] = {x_24157, Value((num(y_24158) - (Jmin(0.78, (u_24160 + 0.38)) * h5_24159)))}; invoke(t41588, NM(276), SITE(26343), t41589, uint32_t(2)); }); });
}
} }
(void)({ const Value t41590 = f2476(Value(a2_24136), Value(b_24137), Value(3.0)); ({ const Value t41591[] = {Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), zf_24135, Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), g_24134, Value(m3_24138)}, 2))}; invoke(t41590, NM(21), SITE(26344), t41591, uint32_t(1)); }); });
(void)({ Value t41596 = c2_22179->v; ({ const Value t41595 = ({ const Value t41592[] = {({ const Value t41593 = L5_22237->v; ({ const Value t41594[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41593, NM(193), SITE(26345), t41594, uint32_t(1)); }); }), Value((0.8 * fade2_24139))}; call(G.css2_2578, undefined, t41592, uint32_t(2)); }); set(t41596, NM(289), t41595, SITE(26346)); t41595; }); });
(void)({ const double t41597 = 0.7; set(c2_22179->v, NM(290), Value(t41597), SITE(26347)); t41597; });
(void)({ const Value t41598 = c2_22179->v; invoke(t41598, NM(291), SITE(26348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fade 82290
double f2610(Value z_24841, Box* airy2_22278, Box* L5_22237, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ double t43297 = (f2609(z_24841, st6_22182, here3_22207) * 0.92); (t43297 + ({ double t43296 = ({ double t43295 = (0.2 * num(get(L5_22237->v, NM(502), SITE(27352)))); (t43295 * num(({ const Value t43294[] = {z_24841, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43294, uint32_t(3)); }))); }); (t43296 * (1.0 - f2609(z_24841, st6_22182, here3_22207))); })); });
}
// shoreFrom 82927
Value f2661(Value sea2_25035, double N8_25036, Value FAR__25037, Value edge9_25038, Value FAR17_22350) { if (missing(FAR__25037)) FAR__25037 = FAR17_22350; if (missing(edge9_25038)) edge9_25038 = null; 
double P16_25039 = 70.0;
Value d_25040 = Value(1000000000.0);
{ double i_25041 = (-P16_25039);
for (; (i_25041 < N8_25036); (i_25041 = (i_25041 + 1.0))) {
{
(void)(d_25040 = (truthy(({ const Value t43611[] = {Value(i_25041)}; call(sea2_25035, undefined, t43611, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43610 = d_25040; truthy(t43610) ? t43610 : Value(!truthy(edge9_25038)); })) ? add(d_25040, Value(1.0)) : ({ const Value t43609[] = {Value(i_25041), Value(1.0)}; call(edge9_25038, undefined, t43609, uint32_t(2)); }))));
if ((i_25041 >= 0.0)) {
(void)({ double t43613 = i_25041; ({ const Value t43612 = d_25040; put(FAR__25037, Value(t43613), t43612); t43612; }); });
}
}
} }
(void)(d_25040 = Value(1000000000.0));
{ double i_25042 = ((N8_25036 - 1.0) + P16_25039);
for (; (i_25042 >= 0.0); (i_25042 = (i_25042 - 1.0))) {
{
(void)(d_25040 = (truthy(({ const Value t43617[] = {Value(i_25042)}; call(sea2_25035, undefined, t43617, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43616 = d_25040; truthy(t43616) ? t43616 : Value(!truthy(edge9_25038)); })) ? add(d_25040, Value(1.0)) : ({ const Value t43615[] = {Value(i_25042), Value((-1.0))}; call(edge9_25038, undefined, t43615, uint32_t(2)); }))));
if (((i_25042 < N8_25036) && ({ Value t43618 = d_25040; less(t43618, element(FAR__25037, i_25042), 0); }))) {
(void)({ double t43620 = i_25042; ({ const Value t43619 = d_25040; put(FAR__25037, Value(t43620), t43619); t43619; }); });
}
}
} }
return undefined;
}
// Y 86957
double f2722(Value m3_25417, double base11_25383, Box* lo_25378, double span7_25382, Value h4_25365, Value air_25380) { 
return ((base11_25383 - 2.0) - ({ double t44132 = ((num(m3_25417) - num(lo_25378->v)) / span7_25382); (t44132 * (num(h4_25365) - (truthy(air_25380) ? 29.0 : 45.0))); }));
}
// googie 90590
Value f2824(Value K2_25970, Value P15_25971, double a2_25972, Value o_25973) { Globals& G = *now_; 
const Value t45199 = K2_25970; needObject(t45199); Value c2_25974 = get(t45199, NM(186), SITE(28691)); Value L5_25975 = get(t45199, NM(207), SITE(28692)); Value mat5_25976 = ({ const Value t45200[] = {K2_25970}; call(G.near5_2847, undefined, t45200, uint32_t(1)); }); Value n3_25977 = ({ Value t45201 = G.COLS3_2881; element(t45201, Jmod(num(get(o_25973, NM(516), SITE(28693))), 6.0)); }); Value n22_25978 = ({ Value t45202 = G.COLS3_2881; element(t45202, Jmod(num(add(get(o_25973, NM(516), SITE(28694)), Value(3.0))), 6.0)); }); Value on14_25979 = ({ const Value t45203[] = {K2_25970, get(o_25973, NM(516), SITE(28695))}; call(G.flick2_2853, undefined, t45203, uint32_t(2)); }); Value H7_25980 = ({ const Value t45204 = get(o_25973, NM(140), SITE(28696)); truthy(t45204) ? t45204 : Value(13.0); }); Value panel_25981 = ({ const Value t45205[] = {({ Value t45206 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45206, double(i32(num(get(o_25973, NM(516), SITE(28697)))) & i32(3.0))); })}; call(mat5_25976, undefined, t45205, uint32_t(1)); }); Value cream_25982 = ({ const Value t45207[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25976, undefined, t45207, uint32_t(1)); });
(void)({ const Value t45208 = P15_25971; ({ const Value t45209[] = {Value((a2_25972 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25980) - 1.0)), ({ const Value t45210[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25976, undefined, t45210, uint32_t(1)); })}; invoke(t45208, NM(488), SITE(28698), t45209, uint32_t(5)); }); });
(void)({ const Value t45211 = P15_25971; ({ const Value t45212[] = {Value((a2_25972 + 1.0)), Value(0.0), Value(0.34), add(H7_25980, Value(0.6)), ({ const Value t45213[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25976, undefined, t45213, uint32_t(1)); })}; invoke(t45211, NM(488), SITE(28699), t45212, uint32_t(5)); }); });
(void)({ const Value t45214[] = {K2_25970, ({ const Value t45215 = P15_25971; ({ const Value t45216[] = {Value(a2_25972)}; invoke(t45215, NM(481), SITE(28700), t45216, uint32_t(1)); }); }), ({ const Value t45217 = P15_25971; ({ const Value t45218[] = {Value((num(H7_25980) - 2.6))}; invoke(t45217, NM(485), SITE(28701), t45218, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25971, NM(302), SITE(28702))))), element(G.NEON2_2846, n3_25977), Value(((0.34 * num(get(L5_25975, NM(65), SITE(28703)))) * num(on14_25979)))}; call(G.glow2_2850, undefined, t45214, uint32_t(6)); });
(void)({ const Value t45219 = P15_25971; ({ const Value t45220[] = {listed({listed({Value((a2_25972 - 5.2)), Value((num(H7_25980) - 1.5))}), listed({Value((a2_25972 - 4.4)), Value((num(H7_25980) - 0.1))}), listed({Value((a2_25972 + 4.6)), add(H7_25980, Value(1.1))}), listed({Value((a2_25972 + 5.6)), Value((num(H7_25980) - 0.2))}), listed({Value((a2_25972 + 4.9)), Value((num(H7_25980) - 1.5))}), listed({Value((a2_25972 - 1.0)), Value((num(H7_25980) - 2.9))})}), panel_25981}; invoke(t45219, NM(487), SITE(28704), t45220, uint32_t(2)); }); });
(void)({ const Value t45221[] = {K2_25970, P15_25971, get(o_25973, NM(91), SITE(28705)), Value((a2_25972 + 0.1)), Value((num(H7_25980) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25973, NM(91), SITE(28706)), SITE(28707))))))), get(G.NEON2_2846, NM(559), SITE(28708)), on14_25979}; call(G.neonText_2852, undefined, t45221, uint32_t(8)); });
(void)({ const Value t45222 = P15_25971; ({ const Value t45223[] = {Value((a2_25972 - 3.6)), Value((num(H7_25980) - 5.4)), Value(7.2), Value(2.3), cream_25982}; invoke(t45222, NM(488), SITE(28709), t45223, uint32_t(5)); }); });
(void)({ const Value t45224[] = {K2_25970, P15_25971, ({ const Value t45225 = get(o_25973, NM(1642), SITE(28710)); truthy(t45225) ? t45225 : TX(2087); }), Value(a2_25972), Value((num(H7_25980) - 4.95)), Value(1.7), element(G.NEON2_2846, n3_25977), on14_25979}; call(G.neonText_2852, undefined, t45224, uint32_t(8)); });
(void)({ const Value t45226 = P15_25971; ({ const Value t45227[] = {Value((a2_25972 - 2.6)), Value((num(H7_25980) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45228[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25976, undefined, t45228, uint32_t(1)); })}; invoke(t45226, NM(488), SITE(28711), t45227, uint32_t(5)); }); });
(void)({ const Value t45229[] = {K2_25970, P15_25971, ({ const Value t45231 = get(o_25973, NM(1643), SITE(28712)); truthy(t45231) ? t45231 : ({ Value t45230 = listed({TX(2088), TX(2089), TX(2090), TX(2091)}); element(t45230, Jmod(num(get(o_25973, NM(516), SITE(28713))), 4.0)); }); }), Value(a2_25972), Value((num(H7_25980) - 6.7)), Value(0.8), element(G.NEON2_2846, n22_25978)}; call(G.neonText_2852, undefined, t45229, uint32_t(7)); });
Value A3_25983 = listed({listed({Value((a2_25972 + 5.6)), Value((num(H7_25980) - 1.2))}), listed({Value((a2_25972 + 6.6)), Value((num(H7_25980) - 3.6))}), listed({Value((a2_25972 + 5.2)), Value((num(H7_25980) - 6.6))}), listed({Value((a2_25972 + 1.4)), Value((num(H7_25980) - 8.6))}), listed({Value((a2_25972 - 3.0)), Value((num(H7_25980) - 9.4))})});
(void)({ const Value t45232[] = {K2_25970, P15_25971, listed({A3_25983}), get(G.NEON2_2846, NM(1116), SITE(28714)), Value(1.5)}; call(G.tube5_2851, undefined, t45232, uint32_t(5)); });
(void)({ const Value t45233[] = {K2_25970, P15_25971, listed({listed({listed({Value((a2_25972 - 1.6)), Value((num(H7_25980) - 8.4))}), listed({Value((a2_25972 - 3.2)), Value((num(H7_25980) - 9.4))}), listed({Value((a2_25972 - 1.8)), Value((num(H7_25980) - 10.4))})})}), get(G.NEON2_2846, NM(1116), SITE(28715)), Value(1.5)}; call(G.tube5_2851, undefined, t45233, uint32_t(5)); });
if ((less(get(L5_25975, NM(65), SITE(28716)), Value(0.01), 1) && less(get(P15_25971, NM(302), SITE(28717)), Value(3.0), 1))) {
{ double e_25986 = 0.0;
for (; (e_25986 < 12.0); (e_25986 = (e_25986 + 1.0))) {
{
double u_25987 = ((e_25986 / 11.0) * 3.999); double q2_25988 = double(i32(u_25987) | i32(0.0)); Value x_25989 = ({ const Value t45235[] = {element(element(A3_25983, q2_25988), 0.0), element(element(A3_25983, (q2_25988 + 1.0)), 0.0), Value((u_25987 - q2_25988))}; call(G.mix3_265, undefined, t45235, uint32_t(3)); }); Value y_25990 = ({ const Value t45236[] = {element(element(A3_25983, q2_25988), 1.0), element(element(A3_25983, (q2_25988 + 1.0)), 1.0), Value((u_25987 - q2_25988))}; call(G.mix3_265, undefined, t45236, uint32_t(3)); });
if ((Jmod(({ double t45237 = e_25986; (t45237 + std::floor((num(get(K2_25970, NM(507), SITE(28718))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45240 = ({ const Value t45238 = K2_25970; ({ const Value t45239[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25975, NM(65), SITE(28719))}; invoke(t45238, NM(479), SITE(28720), t45239, uint32_t(2)); }); }); set(c2_25974, NM(27), t45240, SITE(28721)); t45240; });
(void)({ const Value t45241 = c2_25974; ({ const Value t45242[] = {Value((num(({ const Value t45243 = P15_25971; ({ const Value t45244[] = {x_25989}; invoke(t45243, NM(481), SITE(28722), t45244, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45245 = P15_25971; ({ const Value t45246[] = {y_25990}; invoke(t45245, NM(485), SITE(28723), t45246, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45241, NM(46), SITE(28724), t45242, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25984 = Value(array()); double S210_25985 = 1.5;
{ double e_25991 = 0.0;
for (; (e_25991 < 8.0); (e_25991 = (e_25991 + 1.0))) {
{
double t_25992 = (({ double t45248 = (e_25991 / 8.0); (t45248 * G.TAU36_2841); }) + 0.2); double r4_25993 = (truthy(double(i32(e_25991) & i32(1.0))) ? 0.8 : S210_25985);
(void)({ const Value t45249 = S44_25984; ({ const Value t45250[] = {listed({listed({Value((a2_25972 + 1.2)), add(H7_25980, Value(2.4))}), listed({Value(((a2_25972 + 1.2) + (std::cos(t_25992) * r4_25993))), add(add(H7_25980, Value(2.4)), Value((std::sin(t_25992) * r4_25993)))})})}; invoke(t45249, NM(2), SITE(28725), t45250, uint32_t(1)); }); });
}
} }
(void)({ const Value t45251[] = {K2_25970, P15_25971, S44_25984, get(G.NEON2_2846, NM(1116), SITE(28726)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45252 = (num(get(K2_25970, NM(507), SITE(28727))) * 2.2); add(Value(t45252), get(o_25973, NM(516), SITE(28728))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2851, undefined, t45251, uint32_t(6)); });
return undefined;
}
// function 92329
Value w2883(const Call& c) { (void)c;   const Value W9_26423 = c.fn->held_()[0]; const Value H7_26424 = c.fn->held_()[1];  Value u_26445 = c[0]; 
return listed({listed({Value((num(W9_26423) * num(u_26445))), Value(0.0)}), listed({Value((num(W9_26423) * num(u_26445))), Value((num(H7_26424) * (0.9 + (0.1 * std::sin((M_PI * num(u_26445)))))))})});
}
// function 92465
Value w2901(const Call& c) { (void)c;   const double a2_26532 = num(c.fn->held_()[0]); const double w_26533 = num(c.fn->held_()[1]);  Value K3_26552 = c[0]; Value P16_26553 = c[1]; 
(void)({ const Value t46363 = P16_26553; ({ const Value t46364[] = {Value(14.0), Value(function(w2902, "", 1, {Value(a2_26532), Value(w_26533), K3_26552}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46363, NM(197), SITE(29379), t46364, uint32_t(4)); }); });
(void)({ const Value t46365 = P16_26553; ({ const Value t46366[] = {Value((a2_26532 + (w_26533 / 2.0))), Value(3.0), Value((w_26533 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46365, NM(498), SITE(29380), t46366, uint32_t(5)); }); });
return undefined;
}
// rocks 93261
Value f2928(Value K2_26668, Value n3_26669, Value z_26670, Value i0_26671, Value N8_26672, Value x02_26673, Value dx_26674, Value SP_26675, Value Y_26676) { Globals& G = *now_; 
Value deep4_26677 = ({ const Value t46725 = get(({ Value t46723 = get(K2_26668, NM(619), SITE(29567)); element(t46723, get(K2_26668, NM(620), SITE(29568))); }), NM(1641), SITE(29569)); truthy(t46725) ? t46725 : get(({ Value t46724 = get(K2_26668, NM(619), SITE(29570)); element(t46724, get(K2_26668, NM(622), SITE(29571))); }), NM(1641), SITE(29572)); });
if (((!truthy(deep4_26677) || less(z_26670, Value(150.0), 0)) || less(z_26670, Value(20000.0), 1))) {
return undefined;
}
const Value t46726 = K2_26668; needObject(t46726); Value c2_26678 = get(t46726, NM(186), SITE(29573)); Value css12_26679 = get(t46726, NM(479), SITE(29574)); Value mixc18_26680 = get(t46726, NM(480), SITE(29575)); Value L5_26681 = get(t46726, NM(207), SITE(29576)); Value world_26682 = get(t46726, NM(515), SITE(29577)); Value tone3_26683 = get(t46726, NM(372), SITE(29578)); Value sd_26684 = get(world_26682, NM(516), SITE(29579)); double m3_26685 = ({ Value t46727 = get(K2_26668, NM(116), SITE(29580)); (num(t46727) / num(add(z_26670, get(K2_26668, NM(517), SITE(29581))))); }); Value on14_26686 = ({ const Value t46728[] = {K2_26668, TX(1975)}; call(G.share4_2983, undefined, t46728, uint32_t(2)); }); double st6_26687 = Jmax(1.0, Jround((3.0 / num(SP_26675)))); bool rim4_26688 = equal(deep4_26677, TX(2140)); Value D11_26689 = ({ const Value t46729[] = {z_26670}; call(G.dip_2979, undefined, t46729, uint32_t(1)); }); double sh4_26690 = (rim4_26688 ? 0.0 : 0.0);

double a2_26692 = (-1.0);
{ double i_26829 = 0.0;
for (; less(Value(i_26829), N8_26672, 2); (i_26829 = (i_26829 + 1.0))) {
{
bool q2_26830 = (less(Value(i_26829), N8_26672, 0) && f2942(i_26829, i0_26671, dx_26674, Y_26676, K2_26668, on14_26686, rim4_26688, z_26670, sd_26684));
if ((q2_26830 && (a2_26692 < 0.0))) {
(void)(a2_26692 = i_26829);
}
if ((q2_26830 || (a2_26692 < 0.0))) {
continue;
}
double b_26831 = (i_26829 - 1.0);
if (((b_26831 - a2_26692) > 2.0)) {
(void)f2929(a2_26692, b_26831, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674, on14_26686, css12_26679, c2_26678, x02_26673, SP_26675, Y_26676, st6_26687, tone3_26683, L5_26681, n3_26669, mixc18_26680);
}
(void)(a2_26692 = (-1.0));
}
} }
return undefined;
}
// function 97341
Value w2973(const Call& c) { Globals& G = *now_; (void)c;   Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_27039 = num(c.fn->held_()[1]); const double W9_27037 = num(c.fn->held_()[2]);  Value K4_27056 = c[0]; Value P16_27057 = c[1]; 
return f2972(K4_27056, P16_27057, ({ const Value t47567[] = {K4_27056, Value(double(i32(num(g_27034->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47567, uint32_t(3)); }), H7_27039, W9_27037);
}
// shrine 103738
Value f3176(Value K2_28638, Value P15_28639, double a2_28640, Value h4_28641, Value kind3_28642, Value mat5_28643, Value r4_28644, double u_28645, bool fine2_28646) { Globals& G = *now_; 
Value br_28647 = ({ const Value t50959[] = {({ Value t50961 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50961, double(i32((num(({ const Value t50960[] = {Value(u_28645)}; call(r4_28644, undefined, t50960, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28643, undefined, t50959, uint32_t(1)); }); Value pale2_28648 = ({ const Value t50962[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28643, undefined, t50962, uint32_t(1)); }); Value gold2_28649 = ({ const Value t50963[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28643, undefined, t50963, uint32_t(1)); }); Value body3_28650 = (equal(kind3_28642, Value(3.0)) ? pale2_28648 : br_28647); double w_28651 = (num(h4_28641) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28642))); Value dk_28653 = ({ const Value t50964[] = {K2_28638, Value(0.5)}; call(G.shade7_3279, undefined, t50964, uint32_t(2)); });
if (equal(kind3_28642, Value(0.0))) {
{
(void)f3177(0.0, 0.1, 1.0, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.1, 0.2, 0.84, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.2, 0.3, 0.7, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3178(0.3, 0.82, 0.52, body3_28650, P15_28639, a2_28640, w_28651, h4_28641, fine2_28646);
(void)({ const Value t50965 = P15_28639; ({ const Value t50966[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.09))), Value((num(h4_28641) * 0.74))}), listed({Value(a2_28640), h4_28641}), listed({Value((a2_28640 + (w_28651 * 0.09))), Value((num(h4_28641) * 0.74))})}), (less(({ const Value t50967[] = {Value((u_28645 + 1.0))}; call(r4_28644, undefined, t50967, uint32_t(1)); }), Value(0.4), 0) ? gold2_28649 : body3_28650), Value(fine2_28646)}; invoke(t50965, NM(487), SITE(32089), t50966, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28642, Value(1.0)) || equal(kind3_28642, Value(3.0)))) {
{
(void)f3177(0.0, 0.34, 0.9, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.34, 0.42, 0.74, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.42, 0.5, 0.58, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)({ const Value t50968 = P15_28639; ({ const Value t50969[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.4))), Value((num(h4_28641) * 0.5))}), listed({Value((a2_28640 - (w_28651 * 0.4))), Value((num(h4_28641) * 0.74)), Value((a2_28640 - (w_28651 * 0.1))), Value((num(h4_28641) * 0.88))}), listed({Value(a2_28640), h4_28641}), listed({Value((a2_28640 + (w_28651 * 0.1))), Value((num(h4_28641) * 0.88))}), listed({Value((a2_28640 + (w_28651 * 0.4))), Value((num(h4_28641) * 0.74)), Value((a2_28640 + (w_28651 * 0.4))), Value((num(h4_28641) * 0.5))})}), (equal(kind3_28642, Value(3.0)) ? gold2_28649 : body3_28650), Value(fine2_28646)}; invoke(t50968, NM(722), SITE(32090), t50969, uint32_t(3)); }); });
for (Walk t50970(listed({Value((-1.0)), Value(1.0)})); t50970.next();) { Value d_28664 = t50970.now();
{
(void)({ const Value t50971 = P15_28639; ({ const Value t50972[] = {listed({listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.86))), Value((num(h4_28641) * 0.34))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.8))), Value((num(h4_28641) * 0.46))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.72))), Value((num(h4_28641) * 0.34))})}), body3_28650, Value(fine2_28646)}; invoke(t50971, NM(487), SITE(32091), t50972, uint32_t(3)); }); });
(void)({ const Value t50973 = P15_28639; ({ const Value t50974[] = {listed({listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.62))), Value((num(h4_28641) * 0.42))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.56))), Value((num(h4_28641) * 0.54))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.5))), Value((num(h4_28641) * 0.42))})}), body3_28650, Value(fine2_28646)}; invoke(t50973, NM(487), SITE(32092), t50974, uint32_t(3)); }); });
}
}
(void)({ const Value t50975 = P15_28639; ({ const Value t50976[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.3))), Value(0.0)}), listed({Value((a2_28640 - (w_28651 * 0.3))), Value((num(h4_28641) * 0.24))}), listed({Value(a2_28640), Value((num(h4_28641) * 0.38))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value((num(h4_28641) * 0.24))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value(0.0)})}), body3_28650, Value(fine2_28646)}; invoke(t50975, NM(487), SITE(32093), t50976, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28642, Value(2.0))) {
{
(void)f3177(0.0, 0.4, 0.8, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)({ const Value t50977 = P15_28639; ({ const Value t50978[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.92))), Value((num(h4_28641) * 0.4))}), listed({Value((a2_28640 - (w_28651 * 0.3))), Value((num(h4_28641) * 0.62))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value((num(h4_28641) * 0.62))}), listed({Value((a2_28640 + (w_28651 * 0.92))), Value((num(h4_28641) * 0.4))})}), body3_28650, Value(fine2_28646)}; invoke(t50977, NM(487), SITE(32094), t50978, uint32_t(3)); }); });
(void)f3178(0.6, 1.0, 0.34, body3_28650, P15_28639, a2_28640, w_28651, h4_28641, fine2_28646);
}
} else {
{
(void)f3177(0.0, 0.3, 1.0, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.3, 0.44, 0.8, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)({ const Value t50979 = P15_28639; ({ const Value t50980[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.66))), Value((num(h4_28641) * 0.44))}), listed({Value((a2_28640 - (w_28651 * 0.6))), Value((num(h4_28641) * 0.78))}), listed({Value((a2_28640 - (w_28651 * 0.3))), Value((num(h4_28641) * 0.7))}), listed({Value((a2_28640 - (w_28651 * 0.1))), Value((num(h4_28641) * 0.9))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value((num(h4_28641) * 0.74))}), listed({Value((a2_28640 + (w_28651 * 0.5))), Value((num(h4_28641) * 0.8))}), listed({Value((a2_28640 + (w_28651 * 0.66))), Value((num(h4_28641) * 0.44))})}), body3_28650, Value(fine2_28646)}; invoke(t50979, NM(487), SITE(32095), t50980, uint32_t(3)); }); });
if (fine2_28646) {
(void)({ const Value t50981 = P15_28639; ({ const Value t50982[] = {({ const Value t50983[] = {Value(((u_28645 * 7.0) + 3.0)), Value(a2_28640), Value((num(h4_28641) * 0.84)), Value((w_28651 * 0.34)), Value((num(h4_28641) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t50983, uint32_t(7)); }), ({ const Value t50984[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28643, undefined, t50984, uint32_t(1)); }), Value(false)}; invoke(t50981, NM(487), SITE(32096), t50982, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28646) {
return undefined;
}
double door5_28655 = (w_28651 * 0.13);
if (!equal(kind3_28642, Value(0.0))) {
{
(void)({ const Value t50985 = P15_28639; ({ const Value t50986[] = {listed({listed({Value((a2_28640 - door5_28655)), Value(0.0)}), listed({Value((a2_28640 - door5_28655)), Value((num(h4_28641) * 0.13))}), listed({Value((a2_28640 - door5_28655)), Value((num(h4_28641) * 0.2)), Value(a2_28640), Value((num(h4_28641) * 0.22))}), listed({Value((a2_28640 + door5_28655)), Value((num(h4_28641) * 0.2)), Value((a2_28640 + door5_28655)), Value((num(h4_28641) * 0.13))}), listed({Value((a2_28640 + door5_28655)), Value(0.0)})}), dk_28653}; invoke(t50985, NM(722), SITE(32097), t50986, uint32_t(2)); }); });
if (!equal(kind3_28642, Value(2.0))) {
for (Walk t50987(listed({Value((-0.58)), Value(0.58)})); t50987.next();) { Value d_28665 = t50987.now();
(void)({ const Value t50988 = P15_28639; ({ const Value t50989[] = {listed({listed({Value(((a2_28640 + (num(d_28665) * w_28651)) - (door5_28655 * 0.6))), Value((num(h4_28641) * 0.06))}), listed({Value(((a2_28640 + (num(d_28665) * w_28651)) - (door5_28655 * 0.6))), Value((num(h4_28641) * 0.14))}), listed({Value((a2_28640 + (num(d_28665) * w_28651))), Value((num(h4_28641) * 0.2)), Value(((a2_28640 + (num(d_28665) * w_28651)) + (door5_28655 * 0.6))), Value((num(h4_28641) * 0.14))}), listed({Value(((a2_28640 + (num(d_28665) * w_28651)) + (door5_28655 * 0.6))), Value((num(h4_28641) * 0.06))})}), dk_28653, Value(false)}; invoke(t50988, NM(722), SITE(32098), t50989, uint32_t(3)); }); });
}
}
}
}
Value l_28656 = Value(array());
{ double e_28666 = 1.0;
for (; ({ double t50991 = e_28666; (t50991 < (((num(h4_28641) * num(get(P15_28639, NM(302), SITE(32099)))) > 90.0) ? 9.0 : 5.0)); }); (e_28666 = (e_28666 + 1.0))) {
{
double y_28667 = ({ double t50993 = ({ double t50992 = (num(h4_28641) * (equal(kind3_28642, Value(0.0)) ? 0.3 : 0.34)); (t50992 * e_28666); }); (t50993 / (((num(h4_28641) * num(get(P15_28639, NM(302), SITE(32100)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50994 = l_28656; ({ const Value t50995[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.84))), Value(y_28667)}), listed({Value((a2_28640 + (w_28651 * 0.84))), Value(y_28667)})})}; invoke(t50994, NM(2), SITE(32101), t50995, uint32_t(1)); }); });
}
} }
(void)({ const Value t50996 = P15_28639; ({ const Value t50997[] = {l_28656, ({ const Value t50998[] = {K2_28638, Value(0.13)}; call(G.shade7_3279, undefined, t50998, uint32_t(2)); }), Value(0.6)}; invoke(t50996, NM(210), SITE(32102), t50997, uint32_t(3)); }); });
if (less(get(get(K2_28638, NM(207), SITE(32103)), NM(501), SITE(32104)), Value(0.1), 1)) {
(void)({ const Value t50999[] = {({ const Value t51000[] = {K2_28638}; call(G.sunSide_1027, undefined, t51000, uint32_t(1)); }), Value(function(w3179, "", 2, {P15_28639, Value(a2_28640), Value(w_28651), h4_28641, K2_28638}, 2))}; call(G.halves_1028, undefined, t50999, uint32_t(2)); });
}
return undefined;
}
// skyline3 103886
Value w3192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28785 = c[0]; Value z_28786 = c[1]; Value i0_28787 = c[2]; Value N8_28788 = c[3]; Value x02_28789 = c[4]; Value dx_28790 = c[5]; Value SP_28791 = c[6]; Value Y_28792 = c[7]; 
const Value t51234 = K2_28785; needObject(t51234); Value c2_28793 = get(t51234, NM(186), SITE(32257)); Value L5_28794 = get(t51234, NM(207), SITE(32258)); Value css12_28795 = get(t51234, NM(479), SITE(32259)); Value mixc18_28796 = get(t51234, NM(480), SITE(32260)); Value tone3_28797 = get(t51234, NM(372), SITE(32261)); Value sd_28798 = get(get(K2_28785, NM(515), SITE(32262)), NM(516), SITE(32263)); double G23_28799 = (less(z_28786, Value(1500.0), 1) ? 46.0 : (less(z_28786, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28800 = ({ Value t51235 = get(K2_28785, NM(116), SITE(32264)); (num(t51235) / num(add(z_28786, get(K2_28785, NM(517), SITE(32265))))); }); Value q0_28801 = ({ const Value t51236 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51237[] = {Value(function(w3193, "", 1, {css12_28795, mixc18_28796, tone3_28797, z_28786, L5_28794}, 2))}; invoke(t51236, NM(16), SITE(32266), t51237, uint32_t(1)); }); }); Value ink2_28802 = ({ const Value t51238[] = {get(K2_28785, NM(49), SITE(32267)), Value((0.4 * (1.0 - num(({ const Value t51239 = K2_28785; ({ const Value t51240[] = {z_28786}; invoke(t51239, NM(519), SITE(32268), t51240, uint32_t(1)); }); })))))}; call(css12_28795, undefined, t51238, uint32_t(2)); });
(void)({ const double t51241 = 0.7; set(c2_28793, NM(290), Value(t51241), SITE(32269)); t51241; });
{ Box* i_28804 = box(Value((std::floor(((num(i0_28787) * num(dx_28790)) / G23_28799)) - 1.0)));
for (bool t51242 = false;; t51242 = true) { if (t51242) { i_28804 = box(i_28804->v); (i_28804->v = Value((num(i_28804->v) + 1.0)));
 } if (!({ Value t51243 = i_28804->v; less(t51243, Value((std::ceil(((num(add(i0_28787, N8_28788)) * num(dx_28790)) / G23_28799)) + 1.0)), 2); })) break;
{
double X_28806 = (num(i_28804->v) * G23_28799); double on14_28807 = ({ Value t51248 = ({ const Value t51244 = get(K2_28785, NM(515), SITE(32270)); ({ const Value t51245[] = {Value(X_28806), Value(function(w3195, "", 1, {}, 2))}; invoke(t51244, NM(267), SITE(32271), t51245, uint32_t(2)); }); }); (num(t51248) * (0.35 + (0.65 * num(({ const Value t51246[] = {({ const Value t51247[] = {sd_28798, add(Value(2341.0), z_28786), Value((X_28806 / 900.0))}; call(G.noise_269, undefined, t51247, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51246, uint32_t(3)); }))))); });
if (((on14_28807 < 0.12) || less(f3194(0.0, sd_28798, z_28786, i_28804), Value(0.82), 1))) {
continue;
}
double h4_28808 = (({ double t51250 = (16.0 + (40.0 * num(f3194(1.0, sd_28798, z_28786, i_28804)))); (t51250 + ({ double t51249 = (less(z_28786, Value(600.0), 1) ? 190.0 : 70.0); (t51249 * Jpow(num(f3194(2.0, sd_28798, z_28786, i_28804)), 4.0)); })); }) * on14_28807); double w_28809 = (16.0 + (18.0 * num(f3194(3.0, sd_28798, z_28786, i_28804)))); Value x_28810 = ({ const Value t51251 = K2_28785; ({ const Value t51252[] = {Value(X_28806), z_28786}; invoke(t51251, NM(523), SITE(32272), t51252, uint32_t(2)); }); }); Value y_28811 = add(element(Y_28792, ({ const Value t51253[] = {Value(Jround(((num(x_28810) - num(x02_28789)) / num(SP_28791)))), Value(0.0), Value((num(N8_28788) - 1.0))}; call(G.clamp4_264, undefined, t51253, uint32_t(3)); })), Value(2.0));
if ((((less(x_28810, get(K2_28785, NM(526), SITE(32273)), 1) || ({ Value t51254 = add(x_28810, Value((w_28809 * m3_28800))); less(t51254, get(get(K2_28785, NM(488), SITE(32274)), NM(7), SITE(32275)), 0); })) || ((h4_28808 * m3_28800) < 2.0)) || (less(({ const Value t51255 = get(K2_28785, NM(104), SITE(32276)); ({ const Value t51256[] = {Value(X_28806), z_28786}; invoke(t51255, NM(81), SITE(32277), t51256, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51257 = get(K2_28785, NM(515), SITE(32278)); ({ const Value t51258[] = {Value(X_28806)}; invoke(t51257, NM(42), SITE(32279), t51258, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51259[] = {K2_28785, glue({TX(1721), z_28786, TX(115), i_28804->v}), x_28810, y_28811, Value(m3_28800), listed({Value(((-3.0) / m3_28800)), Value((h4_28808 + (3.0 / m3_28800))), Value((w_28809 + (3.0 / m3_28800))), Value((3.0 / m3_28800))}), Value(function(w3196, "", 1, {q0_28801, y_28811, Value(h4_28808), Value(m3_28800), x_28810, Value(w_28809), ink2_28802, sd_28798, Value(reinterpret_cast<uint64_t>(i_28804), 0), z_28786, L5_28794, css12_28795}, 2)), Value(function(w3197, "", 0, {}, 2))}; call(G.kept8_2634, undefined, t51259, uint32_t(8)); });
}
} }
return undefined;
}
// function 103890
Value w3195(const Call& c) { (void)c;     Value q2_28813 = c[0]; 
return ({ const Value t51266 = get(q2_28813, NM(1703), SITE(32283)); truthy(t51266) ? t51266 : Value(0.0); });
}
// function 104006
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28871 = num(c.fn->held_()[0]); const double b_28872 = num(c.fn->held_()[1]); const double h4_28873 = num(c.fn->held_()[2]);  Value __28877 = c[0]; Value e_28878 = c[1]; 
return listed({listed({({ const Value t51517[] = {Value(a2_28871), Value(b_28872), Value((num(add(e_28878, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51517, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51518[] = {Value(a2_28871), Value(b_28872), Value((num(add(e_28878, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51518, uint32_t(3)); }), Value((h4_28873 + 0.1))})});
}
// railway 104218
Value f3218(Value K2_29023, Value t_29024) { Globals& G = *now_; 
const Value t51828 = K2_29023; needObject(t51828); Value c2_29025 = get(t51828, NM(186), SITE(32526)); Value L5_29026 = get(t51828, NM(207), SITE(32527)); Value css12_29027 = get(t51828, NM(479), SITE(32528)); Value world_29028 = get(t51828, NM(515), SITE(32529)); Value PX_29029 = get(t51828, NM(523), SITE(32530)); Value PY_29030 = get(t51828, NM(524), SITE(32531)); Value f3_29031 = get(t51828, NM(116), SITE(32532)); Value dz_29032 = get(t51828, NM(517), SITE(32533)); Value time_29033 = get(t51828, NM(507), SITE(32534)); double z_29034 = 57.0; double m3_29035 = (num(f3_29031) / num(add(Value(z_29034), dz_29032))); Value a2_29036 = add(get(t_29024, NM(103), SITE(32535)), Value(170.0)); double b_29037 = (num(get(t_29024, NM(101), SITE(32536))) - 190.0); double len3_29038 = (b_29037 - num(a2_29036)); Value mat5_29039 = ({ const Value t51829[] = {K2_29023}; call(G.near6_3195, undefined, t51829, uint32_t(1)); }); Value ink2_29040 = ({ const Value t51830 = K2_29023; ({ const Value t51831[] = {get(K2_29023, NM(49), SITE(32537)), Value(0.7)}; invoke(t51830, NM(479), SITE(32538), t51831, uint32_t(2)); }); }); Value con_29041 = ({ const Value t51832[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_29039, undefined, t51832, uint32_t(1)); }); Value dk_29042 = ({ const Value t51833[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_29039, undefined, t51833, uint32_t(1)); }); double x02_29044 = Jmax(num(a2_29036), (num(get(K2_29023, NM(613), SITE(32539))) - 40.0)); double x12_29045 = Jmin(b_29037, num(add(get(K2_29023, NM(614), SITE(32540)), Value(40.0))));
if ((x12_29045 < x02_29044)) {
return undefined;
}
(void)({ const double t51834 = 0.9; set(c2_29025, NM(290), Value(t51834), SITE(32541)); t51834; });
{ double i_29053 = std::ceil(((x02_29044 - 30.0) / 30.0));
for (; (i_29053 <= ((x12_29045 + 30.0) / 30.0)); (i_29053 = (i_29053 + 1.0))) {
{
double X_29054 = (i_29053 * 30.0);
if ((less(Value(X_29054), a2_29036, 0) || (X_29054 > b_29037))) {
continue;
}
Value P15_29055 = ({ const Value t51836[] = {K2_29023, ({ const Value t51837[] = {Value(X_29054), Value(z_29034)}; call(PX_29029, undefined, t51837, uint32_t(2)); }), add(({ const Value t51838[] = {({ const Value t51839 = world_29028; ({ const Value t51840[] = {Value(X_29054)}; invoke(t51839, NM(42), SITE(32542), t51840, uint32_t(1)); }); }), Value(z_29034)}; call(PY_29030, undefined, t51838, uint32_t(2)); }), Value(1.0)), Value(m3_29035), ink2_29040}; call(G.pen5_3198, undefined, t51836, uint32_t(5)); });
(void)({ const Value t51841 = P15_29055; ({ const Value t51842[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3298 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3298 - 1.6))}), listed({Value(2.6), Value((G.DECK_3298 - 1.6))}), listed({Value(0.8), Value((G.DECK_3298 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_29041}; invoke(t51841, NM(487), SITE(32543), t51842, uint32_t(2)); }); });
if (less(({ const Value t51843[] = {get(world_29028, NM(516), SITE(32544)), Value(2470.0), Value(i_29053)}; call(G.hash_268, undefined, t51843, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51844 = P15_29055; ({ const Value t51845[] = {({ const Value t51846[] = {Value(double(i32(i_29053) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t51846, uint32_t(7)); }), ({ const Value t51847[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_29039, undefined, t51847, uint32_t(1)); }), Value(false)}; invoke(t51844, NM(487), SITE(32545), t51845, uint32_t(3)); }); });
}
}
} }
double n3_29046 = 4.0; double car3_29047 = 21.6; double cycle_29048 = (2.0 * ((len3_29038 / 14.0) + 26.0)); double way4_29049 = ((len3_29038 - 90.0) / 14.0);
for (Walk t51848(listed({Value(0.0), Value(1.0)})); t51848.next();) { Value k2_29056 = t51848.now();
{
double u_29057 = Jmod((Jmod(num(add(time_29033, Value(((num(k2_29056) * cycle_29048) * 0.47)))), cycle_29048) + cycle_29048), cycle_29048); double half6_29058 = (cycle_29048 / 2.0); double v_29059 = ((u_29057 < half6_29058) ? u_29057 : (u_29057 - half6_29058)); double dir_29060 = ((u_29057 < half6_29058) ? 1.0 : (-1.0)); Value p_29061 = ({ const Value t51849[] = {Value(v_29059), Value(13.0), Value((13.0 + way4_29049))}; call(G.ease_267, undefined, t51849, uint32_t(3)); }); Value X_29062 = ({ Value t51850 = add(a2_29036, Value(45.0)); add(t51850, Value((num(((dir_29060 > 0.0) ? p_29061 : Value((1.0 - num(p_29061))))) * (len3_29038 - 90.0)))); }); Value q2_29063 = (truthy(k2_29056) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_29064 = 0.0;
for (; (e_29064 < n3_29046); (e_29064 = (e_29064 + 1.0))) {
{
Value Xc_29065 = add(X_29062, Value(((dir_29060 * (1.5 - e_29064)) * (car3_29047 + 0.5)))); Value x_29066 = ({ const Value t51852[] = {Xc_29065, Value(z_29034)}; call(PX_29029, undefined, t51852, uint32_t(2)); });
if ((less(x_29066, Value((num(get(get(K2_29023, NM(488), SITE(32546)), NM(7), SITE(32547))) - (car3_29047 * m3_29035))), 0) || less(x_29066, add(get(K2_29023, NM(526), SITE(32548)), Value((car3_29047 * m3_29035))), 1))) {
continue;
}
Value P15_29067 = ({ const Value t51853[] = {K2_29023, x_29066, Value(({ double t51854 = f3219(Xc_29065, PY_29030, world_29028, z_29034, m3_29035); (t51854 - ((0.5 + (num(k2_29056) * 0.2)) * m3_29035)); })), Value(m3_29035), ink2_29040, Value(dir_29060)}; call(G.pen5_3198, undefined, t51853, uint32_t(6)); });
(void)({ const Value t51855 = P15_29067; ({ const Value t51856[] = {Value(((-car3_29047) / 2.0)), Value(0.3), Value(car3_29047), Value(3.1), ({ const Value t51857[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_29039, undefined, t51857, uint32_t(1)); })}; invoke(t51855, NM(488), SITE(32549), t51856, uint32_t(5)); }); });
(void)({ const Value t51858 = P15_29067; ({ const Value t51859[] = {Value(((-car3_29047) / 2.0)), Value(0.5), Value(car3_29047), Value(0.5), ({ const Value t51860[] = {q2_29063}; call(mat5_29039, undefined, t51860, uint32_t(1)); }), Value(false)}; invoke(t51858, NM(488), SITE(32550), t51859, uint32_t(6)); }); });
if (!truthy(e_29064)) {
(void)({ const Value t51861 = P15_29067; ({ const Value t51862[] = {listed({listed({Value(((car3_29047 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_29047 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_29047 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_29047 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51863[] = {q2_29063}; call(mat5_29039, undefined, t51863, uint32_t(1)); })}; invoke(t51861, NM(487), SITE(32551), t51862, uint32_t(2)); }); });
}
Value w_29068 = ({ const Value t51864 = K2_29023; ({ const Value t51865[] = {({ const Value t51866 = K2_29023; ({ const Value t51867[] = {({ const Value t51868 = L5_29026; ({ const Value t51869[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51868, NM(193), SITE(32552), t51869, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_29026, NM(65), SITE(32553)))))}; invoke(t51866, NM(480), SITE(32554), t51867, uint32_t(3)); }); })}; invoke(t51864, NM(479), SITE(32555), t51865, uint32_t(1)); }); });
(void)({ const Value t51870 = c2_29025; invoke(t51870, NM(119), SITE(32556), nullptr, uint32_t(0)); });
{ double j_29069 = 0.0;
for (; (j_29069 < 7.0); (j_29069 = (j_29069 + 1.0))) {
(void)({ const Value t51872 = c2_29025; ({ const Value t51873[] = {Value((num(({ const Value t51874 = P15_29067; ({ const Value t51875[] = {Value(((((-car3_29047) / 2.0) + 1.0) + (j_29069 * 2.9)))}; invoke(t51874, NM(481), SITE(32557), t51875, uint32_t(1)); }); })) - ((dir_29060 < 0.0) ? (2.1 * m3_29035) : 0.0))), ({ const Value t51876 = P15_29067; ({ const Value t51877[] = {Value(2.8)}; invoke(t51876, NM(485), SITE(32558), t51877, uint32_t(1)); }); }), Value((2.1 * m3_29035)), Value((1.35 * m3_29035))}; invoke(t51872, NM(120), SITE(32559), t51873, uint32_t(4)); }); });
} }
(void)({ const Value t51878 = w_29068; set(c2_29025, NM(27), t51878, SITE(32560)); t51878; });
(void)({ const Value t51879 = c2_29025; invoke(t51879, NM(204), SITE(32561), nullptr, uint32_t(0)); });
if ((less(get(L5_29026, NM(65), SITE(32562)), Value(0.01), 1) && !truthy(e_29064))) {
(void)({ const Value t51880[] = {K2_29023, ({ const Value t51881 = P15_29067; ({ const Value t51882[] = {Value((car3_29047 / 2.0))}; invoke(t51881, NM(481), SITE(32563), t51882, uint32_t(1)); }); }), ({ const Value t51883 = P15_29067; ({ const Value t51884[] = {Value(1.0)}; invoke(t51883, NM(485), SITE(32564), t51884, uint32_t(1)); }); }), Value((3.0 * m3_29035)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_29026, NM(65), SITE(32565)))))}; call(G.glow3_3199, undefined, t51880, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51885 = c2_29025; invoke(t51885, NM(119), SITE(32566), nullptr, uint32_t(0)); });
Value l_29050 = Value(array());
{ double X_29070 = x02_29044;
for (; (X_29070 < x12_29045); (void)(X_29070 = (X_29070 + 12.0))) {
(void)({ const Value t51887 = l_29050; ({ const Value t51888[] = {Value(X_29070)}; invoke(t51887, NM(2), SITE(32567), t51888, uint32_t(1)); }); });
} }
(void)({ const Value t51889 = l_29050; ({ const Value t51890[] = {Value(x12_29045)}; invoke(t51889, NM(2), SITE(32568), t51890, uint32_t(1)); }); });
(void)({ const Value t51891 = l_29050; ({ const Value t51892[] = {Value(function(w3220, "", 2, {c2_29025, PX_29029, Value(z_29034), Value(m3_29035), PY_29030, world_29028}, 2))}; invoke(t51891, NM(21), SITE(32569), t51892, uint32_t(1)); }); });
for (Walk t51893(({ const Value t51895 = ({ const Value t51894 = l_29050; invoke(t51894, NM(74), SITE(32570), nullptr, uint32_t(0)); }); invoke(t51895, NM(59), SITE(32571), nullptr, uint32_t(0)); })); t51893.next();) { Value X_29073 = t51893.now();
(void)({ const Value t51896 = c2_29025; ({ const Value t51897[] = {({ const Value t51898[] = {X_29073, Value(z_29034)}; call(PX_29029, undefined, t51898, uint32_t(2)); }), Value((f3219(X_29073, PY_29030, world_29028, z_29034, m3_29035) + (1.7 * m3_29035)))}; invoke(t51896, NM(276), SITE(32572), t51897, uint32_t(2)); }); });
}
(void)({ const Value t51899 = c2_29025; invoke(t51899, NM(277), SITE(32573), nullptr, uint32_t(0)); });
(void)({ const Value t51900 = con_29041; set(c2_29025, NM(27), t51900, SITE(32574)); t51900; });
(void)({ const Value t51901 = c2_29025; invoke(t51901, NM(204), SITE(32575), nullptr, uint32_t(0)); });
(void)({ const Value t51902 = ink2_29040; set(c2_29025, NM(289), t51902, SITE(32576)); t51902; });
(void)({ const Value t51903 = c2_29025; invoke(t51903, NM(291), SITE(32577), nullptr, uint32_t(0)); });
(void)({ const Value t51904 = c2_29025; invoke(t51904, NM(119), SITE(32578), nullptr, uint32_t(0)); });
(void)({ const Value t51905 = l_29050; ({ const Value t51906[] = {Value(function(w3221, "", 2, {c2_29025, PX_29029, Value(z_29034), Value(m3_29035), PY_29030, world_29028}, 2))}; invoke(t51905, NM(21), SITE(32579), t51906, uint32_t(1)); }); });
(void)({ const Value t51908 = ({ const Value t51907[] = {K2_29023, Value(0.3)}; call(G.shade7_3279, undefined, t51907, uint32_t(2)); }); set(c2_29025, NM(289), t51908, SITE(32580)); t51908; });
(void)({ const Value t51909 = c2_29025; invoke(t51909, NM(291), SITE(32581), nullptr, uint32_t(0)); });
double k_29051 = Jmax(2.0, (Jround((len3_29038 / 1100.0)) + 1.0));
{ double i_29076 = 0.0;
for (; (i_29076 < k_29051); (i_29076 = (i_29076 + 1.0))) {
{
Value X_29077 = ({ Value t51912 = add(a2_29036, Value((G.STOPS_3299 / 2.0))); add(t51912, Value((({ double t51911 = (len3_29038 - G.STOPS_3299); (t51911 * i_29076); }) / (k_29051 - 1.0)))); }); Value x_29078 = ({ const Value t51913[] = {X_29077, Value(z_29034)}; call(PX_29029, undefined, t51913, uint32_t(2)); }); double h4_29079 = (G.STOPS_3299 / 2.0);
if ((less(x_29078, Value((num(get(get(K2_29023, NM(488), SITE(32582)), NM(7), SITE(32583))) - (h4_29079 * m3_29035))), 0) || less(x_29078, add(get(K2_29023, NM(526), SITE(32584)), Value((h4_29079 * m3_29035))), 1))) {
continue;
}
Value P15_29080 = ({ const Value t51914[] = {K2_29023, x_29078, ({ const Value t51915[] = {({ const Value t51916 = world_29028; ({ const Value t51917[] = {X_29077}; invoke(t51916, NM(42), SITE(32585), t51917, uint32_t(1)); }); }), Value(z_29034)}; call(PY_29030, undefined, t51915, uint32_t(2)); }), Value(m3_29035), ink2_29040}; call(G.pen5_3198, undefined, t51914, uint32_t(5)); }); double D11_29081 = G.DECK_3298;
(void)({ const Value t51918 = P15_29080; ({ const Value t51919[] = {Value((-h4_29079)), Value((D11_29081 - 1.8)), Value(G.STOPS_3299), Value(3.0), ({ const Value t51920[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_29039, undefined, t51920, uint32_t(1)); })}; invoke(t51918, NM(488), SITE(32586), t51919, uint32_t(5)); }); });
(void)({ const Value t51921 = P15_29080; ({ const Value t51922[] = {listed({listed({Value(((-h4_29079) - 1.0)), Value((D11_29081 + 5.4))}), listed({Value(((-h4_29079) * 0.5)), Value((D11_29081 + 7.6)), Value(0.0), Value((D11_29081 + 7.6))}), listed({Value((h4_29079 * 0.5)), Value((D11_29081 + 7.6)), Value((h4_29079 + 1.0)), Value((D11_29081 + 5.4))}), listed({Value((h4_29079 * 0.5)), Value((D11_29081 + 6.7)), Value(0.0), Value((D11_29081 + 6.7))}), listed({Value(((-h4_29079) * 0.5)), Value((D11_29081 + 6.7)), Value(((-h4_29079) - 1.0)), Value((D11_29081 + 5.4))})}), ({ const Value t51923[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_29039, undefined, t51923, uint32_t(1)); })}; invoke(t51921, NM(722), SITE(32587), t51922, uint32_t(2)); }); });
(void)({ const Value t51924 = P15_29080; ({ const Value t51925[] = {({ const Value t51926 = global(NM(122), SITE(32588)); ({ const Value t51927[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3222, "", 2, {Value(h4_29079), Value(D11_29081)}, 2))}; invoke(t51926, NM(123), SITE(32589), t51927, uint32_t(2)); }); }), ({ const Value t51928[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_29039, undefined, t51928, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_29035)))}; invoke(t51924, NM(210), SITE(32590), t51925, uint32_t(3)); }); });
(void)({ const Value t51929 = P15_29080; ({ const Value t51930[] = {Value((-6.0)), Value((D11_29081 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51931[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_29039, undefined, t51931, uint32_t(1)); })}; invoke(t51929, NM(488), SITE(32591), t51930, uint32_t(5)); }); });
(void)({ const Value t51932 = P15_29080; ({ const Value t51933[] = {({ Value t51935 = listed({TX(2208), TX(2209), TX(2210), TX(2211), TX(2212)}); element(t51935, Jmod(({ double t51934 = i_29076; (t51934 + std::floor((num(get(t_29024, NM(103), SITE(32592))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_29081 - 0.62)), Value(0.85), ({ const Value t51936[] = {G.WHITE15_3274, Value(0.95)}; call(css12_29027, undefined, t51936, uint32_t(2)); })}; invoke(t51932, NM(39), SITE(32593), t51933, uint32_t(5)); }); });
for (Walk t51937(listed({Value((-1.0)), Value(1.0)})); t51937.next();) { Value d_29084 = t51937.now();
{
(void)({ const Value t51938 = P15_29080; ({ const Value t51939[] = {listed({listed({Value(((num(d_29084) * h4_29079) * 0.72)), Value((D11_29081 - 1.8))}), listed({Value((num(d_29084) * ((h4_29079 * 0.72) + 2.4))), Value((D11_29081 - 1.8))}), listed({Value((num(d_29084) * ((h4_29079 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_29084) * ((h4_29079 * 0.72) - 12.4))), Value(0.0)})}), dk_29042}; invoke(t51938, NM(487), SITE(32594), t51939, uint32_t(2)); }); });
}
}
if (less(get(L5_29026, NM(65), SITE(32595)), Value(0.01), 1)) {
(void)({ const Value t51940[] = {K2_29023, P15_29080, ({ const Value t51941 = global(NM(122), SITE(32596)); ({ const Value t51942[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3223, "", 2, {Value(h4_29079), Value(D11_29081)}, 2))}; invoke(t51941, NM(123), SITE(32597), t51942, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t51940, uint32_t(6)); });
}
{ double e_29087 = 0.0;
for (; (e_29087 < 5.0); (e_29087 = (e_29087 + 1.0))) {
if (less(({ const Value t51944[] = {Value(i_29076), Value(e_29087), Value(double(i32(num(get(t_29024, NM(103), SITE(32598)))) | i32(0.0)))}; call(G.hash_268, undefined, t51944, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51945 = P15_29080; ({ const Value t51946[] = {listed({listed({listed({Value((((-h4_29079) + 8.0) + (e_29087 * 10.0))), Value((D11_29081 + 1.2))}), listed({Value((((-h4_29079) + 8.0) + (e_29087 * 10.0))), Value((D11_29081 + 2.4))})})}), ({ const Value t51947[] = {({ Value t51948 = G.FRUIT3_3260; element(t51948, e_29087); })}; call(mat5_29039, undefined, t51947, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_29035)))}; invoke(t51945, NM(210), SITE(32599), t51946, uint32_t(3)); }); });
(void)({ const Value t51949 = P15_29080; ({ const Value t51950[] = {Value((((-h4_29079) + 8.0) + (e_29087 * 10.0))), Value((D11_29081 + 2.6)), Value(0.14), ({ const Value t51951[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_29039, undefined, t51951, uint32_t(1)); }), Value(false)}; invoke(t51949, NM(349), SITE(32600), t51950, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 110917
Value w3306(const Call& c) { (void)c;   const Value c2_29918 = c.fn->held_()[0]; const Value P15_29910 = c.fn->held_()[1]; const Value a2_29911 = c.fn->held_()[2]; const Value h4_29912 = c.fn->held_()[3];  const Value t53579 = listOf(c[0]); Value x_29920 = element(t53579, 0.0); Value y_29921 = element(t53579, 1.0); Value i_29922 = c[1]; 
return ({ const Value t53580 = c2_29918; const Value t53581 = element(t53580, (truthy(i_29922) ? TX(257) : TX(258))); ({ const Value t53582[] = {({ const Value t53583 = P15_29910; ({ const Value t53584[] = {add(a2_29911, Value((num(x_29920) * num(h4_29912))))}; invoke(t53583, NM(481), SITE(33557), t53584, uint32_t(1)); }); }), ({ const Value t53585 = P15_29910; ({ const Value t53586[] = {Value((num(y_29921) * num(h4_29912)))}; invoke(t53585, NM(485), SITE(33558), t53586, uint32_t(1)); }); })}; call(t53581, t53580, t53582, uint32_t(2)); }); });
}
// function 111578
Value w3313(const Call& c) { (void)c;   const Value dim15_29950 = c.fn->held_()[0]; const Value c2_29949 = c.fn->held_()[1];  Value p_29953 = c[0]; Value v_29954 = c[1]; Value t53662 = c[2]; if (t53662.undef()) t53662 = Value(true); Value s2_29955 = t53662; 
(void)({ const Value t53664 = ({ const Value t53663[] = {v_29954}; call(dim15_29950, undefined, t53663, uint32_t(1)); }); set(c2_29949, NM(27), t53664, SITE(33604)); t53664; });
(void)({ const Value t53665 = c2_29949; ({ const Value t53666[] = {p_29953}; invoke(t53665, NM(204), SITE(33605), t53666, uint32_t(1)); }); });
if (truthy(s2_29955)) {
(void)({ const Value t53667 = c2_29949; ({ const Value t53668[] = {p_29953}; invoke(t53667, NM(291), SITE(33606), t53668, uint32_t(1)); }); });
}
return undefined;
}
// ground9 112246
Value f3355(double X_30313, Value PY_30305, Value K2_30287, Value z_30289) { 
return add(({ const Value t54380[] = {({ const Value t54381 = get(K2_30287, NM(104), SITE(34006)); ({ const Value t54382[] = {Value(X_30313), z_30289}; invoke(t54381, NM(81), SITE(34007), t54382, uint32_t(2)); }); }), z_30289}; call(PY_30305, undefined, t54380, uint32_t(2)); }), Value(1.0));
}
// function 112346
Value w3361(const Call& c) { (void)c;   const double a2_30386 = num(c.fn->held_()[0]); const double b_30387 = num(c.fn->held_()[1]); Box* v_30395 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30396 = c[0]; Value e_30397 = c[1]; 
return listed({Value(((a2_30386 + 0.5) + ((num(e_30397) * (b_30387 - 1.0)) / 24.0))), Value(({ double t54616 = (7.0 + (num(v_30395->v) * 3.0)); (t54616 + (1.1 * std::sin(num(({ double t54615 = (num(e_30397) * 0.8); add(Value(t54615), v_30395->v); }))))); }))});
}
// at19 112497
Value f3374(Value X_30514, Value PY_30495, Value world_30501, double z_30502) { 
return add(({ const Value t54965[] = {({ const Value t54966 = world_30501; ({ const Value t54967[] = {X_30514}; invoke(t54966, NM(42), SITE(34213), t54967, uint32_t(1)); }); }), Value(z_30502)}; call(PY_30495, undefined, t54965, uint32_t(2)); }), Value(1.0));
}
// r4 117397
Value f3461(double i_31214, Value id_31208) { Globals& G = *now_; 
return ({ const Value t56600[] = {id_31208, Value((7300.0 + i_31214))}; call(G.hash_268, undefined, t56600, uint32_t(2)); });
}
// function 117624
Value w3486(const Call& c) { (void)c;   const Value q2_31363 = c.fn->held_()[0];  Value e_31368 = c[0]; 
return listed({listed({e_31368, Value((num(element(q2_31363, 2.0)) - 0.13))}), listed({e_31368, add(element(q2_31363, 2.0), Value(0.65))})});
}
// at19 117648
Value f3487(Value z_31376, Value f__31377, Value row9_31321) { 
return ({ const Value t57023 = row9_31321; ({ const Value t57024[] = {listed({z_31376, f__31377})}; invoke(t57023, NM(2), SITE(35607), t57024, uint32_t(1)); }); });
}
Value w3487(const Call& c) { (void)c; const Value row9_31321 = c.fn->held_()[0]; return Value(f3487(c[0], c[1], row9_31321)); }
// dice5 122838
Value f3790(Value world_33492, Value n3_33493, double i_33494, double X_33495) { Globals& G = *now_; 
Value M7_33496 = ({ const Value t61704 = ({ const Value t61707 = world_33492; Value t61706 = get(t61707, NM(1762), SITE(38432)); if (!truthy(t61706)) { t61706 = Value(object()); set(t61707, NM(1762), t61706, SITE(38433)); } t61706; }); const Value t61705 = n3_33493; Value t61703 = element(t61704, t61705); if (!truthy(t61703)) { t61703 = made(SHAPE(411), {({ const Value t61709 = ({ const Value t61708[] = {Value(1024.0)}; construct(global(NM(1411), SITE(38434)), t61708, uint32_t(1)); }); ({ const Value t61710[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61709, NM(204), SITE(38435), t61710, uint32_t(1)); }); }), Value(array())}); put(t61704, t61705, t61703); } t61703; }); double at19_33497 = double(i32(i_33494) & i32(1023.0));
if (equal(element(get(M7_33496, NM(532), SITE(38436)), at19_33497), Value(i_33494))) {
return element(get(M7_33496, NM(296), SITE(38437)), at19_33497);
}
Value sd_33498 = get(world_33492, NM(516), SITE(38438));
(void)({ const double t61711 = i_33494; put(get(M7_33496, NM(532), SITE(38439)), Value(at19_33497), Value(t61711)); t61711; });
return ({ Value t61719 = get(M7_33496, NM(296), SITE(38440)); ({ const Value t61718 = made(SHAPE(606), {Value(({ double t61714 = (num(({ const Value t61712[] = {sd_33498, add(Value(3580.0), n3_33493), Value((X_33495 / 90.0))}; call(G.noise_269, undefined, t61712, uint32_t(3)); })) * 0.7); (t61714 + (num(({ const Value t61713[] = {sd_33498, add(Value(3581.0), n3_33493), Value((X_33495 / 26.0))}; call(G.noise_269, undefined, t61713, uint32_t(3)); })) * 0.3)); })), ({ Value t61717 = ({ const Value t61715[] = {sd_33498, add(Value(3585.0), n3_33493), Value((X_33495 / 130.0))}; call(G.noise_269, undefined, t61715, uint32_t(3)); }); add(t61717, Value((0.3 * num(({ const Value t61716[] = {sd_33498, add(Value(3586.0), n3_33493), Value((X_33495 / 40.0))}; call(G.noise_269, undefined, t61716, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61719, Value(at19_33497), t61718); t61718; }); });
}
// function 123584
Value w3864(const Call& c) { (void)c;     Value v_34079 = c[0]; 
return Value((num(v_34079) * 0.68));
}
// function 124290
Value w3938(const Call& c) { (void)c;   const double x_34536 = num(c.fn->held_()[0]); const double w_34537 = num(c.fn->held_()[1]);  Value y_34545 = c[0]; 
return listed({listed({Value((x_34536 - (w_34537 * 0.165))), y_34545}), listed({Value((x_34536 + (w_34537 * 0.165))), y_34545})});
}
// strollers 126472
Value f4033(Value K2_35356) { Globals& G = *now_; 
Value t_35357 = ({ const Value t66569[] = {K2_35356}; call(G.hourOf_3917, undefined, t66569, uint32_t(1)); }); double G23_35358 = 3.6; const Value t66570 = K2_35356; needObject(t66570); Value c2_35359 = get(t66570, NM(186), SITE(40886)); Value world_35360 = get(t66570, NM(515), SITE(40887)); Value d_35361 = ({ const Value t66571[] = {K2_35356}; call(G.dayOf2_3916, undefined, t66571, uint32_t(1)); }); bool dress9_35362 = less(get(get(K2_35356, NM(504), SITE(40888)), NM(542), SITE(40889)), Value(0.1), 0);
double any2_35363 = 0.0;
for (Walk t66572(listed({get(K2_35356, NM(613), SITE(40890)), get(K2_35356, NM(103), SITE(40891)), get(K2_35356, NM(614), SITE(40892))})); t66572.next();) { Value X_35364 = t66572.now();
if (truthy(({ Value t66577 = G.CROWD_4091; element(t66577, ({ Value t66574; t66574 = ({ const Value t66576 = ({ const Value t66575[] = {K2_35356, X_35364}; call(G.lookAt2_3985, undefined, t66575, uint32_t(2)); }); if (t66576.none()) goto L66573; get(t66576, NM(256), SITE(40893)); }); L66573: t66574; })); }))) {
(void)(any2_35363 = 1.0);
}
}
if (!truthy(any2_35363)) {
return undefined;
}
{ double row9_35365 = 0.0;
for (; (row9_35365 < 3.0); (row9_35365 = (row9_35365 + 1.0))) {
{ double i_35366 = std::floor(((num(get(K2_35356, NM(613), SITE(40894))) - 26.0) / G23_35358)); double e_35367 = std::ceil((num(add(get(K2_35356, NM(614), SITE(40895)), Value(26.0))) / G23_35358));
for (; (i_35366 <= e_35367); (i_35366 = (i_35366 + 1.0))) {
{
double s2_35368 = ({ double t66580 = (i_35366 * 3.0); (t66580 + row9_35365); }); Value h4_35369 = ({ const Value t66581[] = {Value(s2_35368), Value(71.0)}; call(G.hash_268, undefined, t66581, uint32_t(2)); }); double X0_35370 = (num(({ double t66583 = i_35366; add(Value(t66583), ({ const Value t66582[] = {Value(s2_35368), Value(72.0)}; call(G.hash_268, undefined, t66582, uint32_t(2)); })); })) * G23_35358); Value look7_35371 = ({ Value t66585; t66585 = ({ const Value t66587 = ({ const Value t66586[] = {K2_35356, Value(X0_35370)}; call(G.lookAt2_3985, undefined, t66586, uint32_t(2)); }); if (t66587.none()) goto L66584; get(t66587, NM(256), SITE(40896)); }); L66584: t66585; }); Value n3_35372 = element(G.CROWD_4091, look7_35371);
if (!truthy(n3_35372)) {
continue;
}
Value on14_35373 = ({ const Value t66588[] = {Value((((({ double t66593 = (num(n3_35372) * num(({ const Value t66590 = ({ const Value t66589 = element(G.BUSY_4093, look7_35371); truthy(t66589) ? t66589 : G.DAYTIME_4094; }); ({ const Value t66591[] = {t_35357}; call(t66590, undefined, t66591, uint32_t(1)); }); }))); (t66593 * (1.0 - (0.45 * num(({ const Value t66592[] = {Value((num(get(get(K2_35356, NM(504), SITE(40897)), NM(542), SITE(40898))) * 2.0))}; call(G.clamp4_264, undefined, t66592, uint32_t(1)); }))))); }) * 0.62) - num(h4_35369)) * 45.0))}; call(G.clamp4_264, undefined, t66588, uint32_t(1)); });
if ((((((less(on14_35373, Value(0.02), 0) || less(({ const Value t66594 = world_35360; ({ const Value t66595[] = {Value((X0_35370 - 24.0))}; invoke(t66594, NM(659), SITE(40899), t66595, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66596 = world_35360; ({ const Value t66597[] = {Value(X0_35370)}; invoke(t66596, NM(659), SITE(40900), t66597, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66598 = world_35360; ({ const Value t66599[] = {Value((X0_35370 + 24.0))}; invoke(t66598, NM(659), SITE(40901), t66599, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66601; t66601 = ({ const Value t66603 = ({ const Value t66602[] = {K2_35356, Value((X0_35370 - 25.0))}; call(G.lookAt2_3985, undefined, t66602, uint32_t(2)); }); if (t66603.none()) goto L66600; get(t66603, NM(256), SITE(40902)); }); L66600: t66601; }))) || !truthy(({ Value t66605; t66605 = ({ const Value t66607 = ({ const Value t66606[] = {K2_35356, Value((X0_35370 + 25.0))}; call(G.lookAt2_3985, undefined, t66606, uint32_t(2)); }); if (t66607.none()) goto L66604; get(t66607, NM(256), SITE(40903)); }); L66604: t66605; })))) {
continue;
}
double dir_35374 = (less(({ const Value t66608[] = {Value(s2_35368), Value(73.0)}; call(G.hash_268, undefined, t66608, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35375 = less(({ const Value t66609[] = {Value(s2_35368), Value(74.0)}; call(G.hash_268, undefined, t66609, uint32_t(2)); }), Value(0.14), 0); const Value t66613 = listOf((still13_35375 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66610[] = {get(K2_35356, NM(507), SITE(40904)), Value((0.8 + (0.75 * num(({ const Value t66611[] = {Value(s2_35368), Value(75.0)}; call(G.hash_268, undefined, t66611, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66612[] = {Value(s2_35368), Value(76.0)}; call(G.hash_268, undefined, t66612, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3979, undefined, t66610, uint32_t(5)); }))); Value u_35376 = element(t66613, 0.0); Value a2_35377 = element(t66613, 1.0);
if (((num(a2_35377) * num(on14_35373)) < 0.03)) {
continue;
}
Value g_35378 = get(c2_35359, NM(30), SITE(40905)); double z_35379 = ({ double t66615 = (46.2 - (row9_35365 * 1.35)); (t66615 + (0.5 * num(({ const Value t66614[] = {Value(s2_35368), Value(77.0)}; call(G.hash_268, undefined, t66614, uint32_t(2)); })))); }); double X_35380 = (X0_35370 + (dir_35374 * num(u_35376))); bool pair3_35381 = (!still13_35375 && less(({ const Value t66616[] = {Value(s2_35368), Value(78.0)}; call(G.hash_268, undefined, t66616, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66617 = ((num(g_35378) * num(a2_35377)) * num(on14_35373)); set(c2_35359, NM(30), Value(t66617), SITE(40906)); t66617; });

if (pair3_35381) {
(void)f4034((X_35380 - (dir_35374 * 0.75)), (s2_35368 + 50021.0), still13_35375, u_35376, look7_35371, dress9_35362, t_35357, K2_35356, z_35379, d_35361, dir_35374);
}
(void)f4034(X_35380, s2_35368, still13_35375, u_35376, look7_35371, dress9_35362, t_35357, K2_35356, z_35379, d_35361, dir_35374);
(void)({ const Value t66618 = g_35378; set(c2_35359, NM(30), t66618, SITE(40907)); t66618; });
}
} }
} }
return undefined;
}
// ground9 129853
Value f4114(Value t_36045, Value sc_35997, Value X_36027, Value z_36026, Value side8_36023) { 
Value c2_36046 = get(({ const Value t67595 = sc_35997; ({ const Value t67596[] = {X_36027, z_36026, get(t_36045, NM(140), SITE(41444)), side8_36023}; invoke(t67595, NM(1792), SITE(41445), t67596, uint32_t(4)); }); }), NM(186), SITE(41446));
return ({ const Value t67597 = sc_35997; ({ const Value t67598[] = {listed({Value((num(element(c2_36046, 0.0)) * 0.96)), Value((num(element(c2_36046, 1.0)) * 0.96)), Value((num(element(c2_36046, 2.0)) * 0.96))})}; invoke(t67597, NM(512), SITE(41447), t67598, uint32_t(1)); }); });
}
// function 130220
Value w4197(const Call& c) { (void)c;     Value e_36386 = c[0]; 
return get(get(e_36386, NM(1204), SITE(42088)), NM(61), SITE(42089));
}
// tone3 131336
double f4344(Value e_37560) { 
return (0.9 + (0.2 * Jmod((num(e_37560) * 0.618), 1.0)));
}
// function 132195
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37848 = c.fn->held_()[0]; const Value at19_37854 = c.fn->held_()[1]; const Value wall6_37853 = c.fn->held_()[2]; const double l_37859 = num(c.fn->held_()[3]); const Value r4_37860 = c.fn->held_()[4]; const double am_37865 = num(c.fn->held_()[5]); const double side__37867 = num(c.fn->held_()[6]); const double SPRING_37866 = num(c.fn->held_()[7]); const double sd_37852 = num(c.fn->held_()[8]); const Value L5_37842 = c.fn->held_()[9];  const Value t70794 = listOf(c[0]); Value y02_37895 = element(t70794, 0.0); Value y12_37896 = element(t70794, 1.0); Value i_37897 = c[1]; 

if (less(y02_37895, Value((5.7 + (num(get(B14_37848, NM(1830), SITE(43728))) * 0.5))), 3)) {
{
(void)f4381(l_37859, r4_37860, 0.0, B14_37848, i_37897, at19_37854, y02_37895, y12_37896, wall6_37853, sd_37852, L5_37842);
return undefined;
}
}
(void)f4381(l_37859, Value((am_37865 - side__37867)), 0.0, B14_37848, i_37897, at19_37854, y02_37895, y12_37896, wall6_37853, sd_37852, L5_37842);
(void)f4381((am_37865 + side__37867), r4_37860, 40.0, B14_37848, i_37897, at19_37854, y02_37895, y12_37896, wall6_37853, sd_37852, L5_37842);
if (less(y12_37896, Value(SPRING_37866), 2)) {
return undefined;
}
double m4_37899 = Jmax(12.0, (Jround((((2.0 * side__37867) / num(get(B14_37848, NM(1113), SITE(43729)))) / 2.0)) * 2.0));
{ double k_37910 = 0.0;
for (; (k_37910 < m4_37899); (k_37910 = (k_37910 + 1.0))) {
{
Value a2_37911 = f4382(k_37910, m4_37899, am_37865, side__37867, SPRING_37866, B14_37848); Value b_37912 = f4382((k_37910 + 1.0), m4_37899, am_37865, side__37867, SPRING_37866, B14_37848); Value ya_37913 = ({ const Value t70796[] = {element(a2_37911, 1.0), y02_37895, y12_37896}; call(G.clamp4_264, undefined, t70796, uint32_t(3)); }); Value yb_37914 = ({ const Value t70797[] = {element(b_37912, 1.0), y02_37895, y12_37896}; call(G.clamp4_264, undefined, t70797, uint32_t(3)); });
if ((Jmin(num(ya_37913), num(yb_37914)) >= (num(y12_37896) - 0.001))) {
continue;
}
(void)({ Value t70804 = ({ const Value t70798[] = {element(a2_37911, 0.0), ya_37913}; call(at19_37854, undefined, t70798, uint32_t(2)); }); Value t70805 = ({ const Value t70799[] = {element(b_37912, 0.0), yb_37914}; call(at19_37854, undefined, t70799, uint32_t(2)); }); Value t70806 = ({ const Value t70800[] = {element(b_37912, 0.0), y12_37896}; call(at19_37854, undefined, t70800, uint32_t(2)); }); Value t70807 = ({ const Value t70801[] = {element(a2_37911, 0.0), y12_37896}; call(at19_37854, undefined, t70801, uint32_t(2)); }); f4378(t70804, t70805, t70806, t70807, ({ double t70803 = (60.0 + double(i32(({ double t70802 = k_37910; (t70802 + double(i32(num(i_37897)) & i32(1.0))); })) >> (u32(((m4_37899 > 12.0) ? 0.0 : 1.0)) & 31))); f4377(wall6_37853, i_37897, t70803, (num(add(y02_37895, y12_37896)) / 2.0), B14_37848, sd_37852); }), L5_37842); });
}
} }
return undefined;
}
// function 134912
Value w4472(const Call& c) { (void)c;   const Value h4_38654 = c.fn->held_()[0]; const Value j_38657 = c.fn->held_()[1];  Value e_38660 = restArgs(c, 0); 
return ({ Arr* t71966 = array(3); t71966->push(j_38657); t71966->push(Value(7.0)); spread(t71966, e_38660); const Value t71966r = call(h4_38654, undefined, t71966->a, uint32_t(t71966->n)); keep(t71966); t71966r; });
}
// function 134933
Value w4475(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38676 = c[0]; Value X_38677 = c[1]; Value h4_38678 = c[2]; 
if (less(({ const Value t71993[] = {Value(0.0)}; call(h4_38678, undefined, t71993, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38679 = (less(({ const Value t71997[] = {Value(1.0)}; call(h4_38678, undefined, t71997, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71995 = add(L5_38549, Value(0.9)); add(t71995, Value((1.2 * num(({ const Value t71994[] = {Value(2.0)}; call(h4_38678, undefined, t71994, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71996[] = {Value(2.0)}; call(h4_38678, undefined, t71996, uint32_t(1)); })))))); double r4_38680 = (0.3 + (0.3 * num(({ const Value t71998[] = {Value(3.0)}; call(h4_38678, undefined, t71998, uint32_t(1)); })))); Value x_38681 = add(X_38677, Value((9.0 * num(({ const Value t71999[] = {Value(4.0)}; call(h4_38678, undefined, t71999, uint32_t(1)); }))))); bool brick2_38682 = less(({ const Value t72000[] = {Value(5.0)}; call(h4_38678, undefined, t72000, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t72001 = listed({listed({x_38681, Value((num(o_38679) - r4_38680))}), listed({add(x_38681, Value((1.5 * r4_38680))), Value((num(o_38679) - (r4_38680 * 0.7)))}), listed({add(x_38681, Value((1.6 * r4_38680))), add(o_38679, Value(r4_38680))}), listed({Value((num(x_38681) - (0.2 * r4_38680))), add(o_38679, Value((r4_38680 * 0.8)))})}); f4464(t72001, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38548); });
{ double k_38683 = 0.0;
for (; (k_38683 < 4.0); (k_38683 = (k_38683 + 1.0))) {
{
Value u_38684 = ({ Value t72003 = add(x_38681, Value(0.12)); add(t72003, Value(((double(i32(k_38683) & i32(1.0)) * r4_38680) * 0.72))); }); double g_38685 = ({ double t72004 = (num(o_38679) - (r4_38680 * 0.55)); (t72004 + ((double(i32(k_38683) >> (u32(1.0) & 31)) * r4_38680) * 0.68)); });
(void)({ Value t72007 = listed({listed({u_38684, Value(g_38685)}), listed({add(u_38684, Value((r4_38680 * 0.6))), Value((g_38685 + 0.03))}), listed({add(u_38684, Value((r4_38680 * 0.6))), Value((g_38685 + (r4_38680 * 0.5)))}), listed({u_38684, Value((g_38685 + (r4_38680 * 0.52)))})}); f4464(t72007, ({ const Value t72005[] = {(brick2_38682 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t72006[] = {Value(6.0), Value(k_38683)}; call(h4_38678, undefined, t72006, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4391, undefined, t72005, uint32_t(2)); }), 4.0, undefined, out10_38548); });
}
} }
}
}
return undefined;
}
// strips 135137
Value w4497(const Call& c) { (void)c;      
return Value(array());
}
// board6 135480
Value f4544(Value S44_39201, Value L5_39202, Value p_39203, Value at19_39204, double o_39205, Value side8_39206, Value out10_39207, Value big4_39208, Value look7_39209, Value bars7_39210) { if (missing(big4_39208)) big4_39208 = Value(1.0); if (missing(bars7_39210)) bars7_39210 = Value(0.0); 
Value f3_39211 = ({ const Value t72637 = S44_39201; ({ const Value t72638[] = {p_39203, Value(0.05)}; invoke(t72637, NM(158), SITE(44542), t72638, uint32_t(2)); }); }); Value g_39212 = ({ const Value t72639 = S44_39201; ({ const Value t72640[] = {p_39203, Value(0.07)}; invoke(t72639, NM(158), SITE(44543), t72640, uint32_t(2)); }); }); double w_39214 = (0.38 * num(big4_39208)); double y02_39215 = (less(big4_39208, Value(1.0), 1) ? 0.95 : 0.75); double y12_39216 = (y02_39215 + (0.76 * num(big4_39208))); double to2_39217 = (-num(side8_39206));
for (Walk t72641(listed({Value(((-0.22) * num(big4_39208))), Value((0.22 * num(big4_39208)))})); t72641.next();) { Value e_39224 = t72641.now();
(void)({ const Value t72642 = S44_39201; ({ const Value t72643[] = {L5_39202, p_39203, at19_39204, add(Value(o_39205), e_39224), Value(0.06), Value((y12_39216 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72642, NM(766), SITE(44544), t72643, uint32_t(8)); }); });
}
(void)({ const Value t72644 = L5_39202; ({ const Value t72645[] = {f4545(f3_39211, (o_39205 - w_39214), y02_39215, at19_39204, p_39203), f4545(f3_39211, (o_39205 + w_39214), y02_39215, at19_39204, p_39203), f4545(f3_39211, (o_39205 + w_39214), y12_39216, at19_39204, p_39203), f4545(f3_39211, (o_39205 - w_39214), y12_39216, at19_39204, p_39203), (truthy(look7_39209) ? element(look7_39209, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72644, NM(767), SITE(44545), t72645, uint32_t(6)); }); });
Value b_39218 = ({ const Value t72646 = S44_39201; ({ const Value t72647[] = {p_39203, Value(0.04)}; invoke(t72646, NM(158), SITE(44546), t72647, uint32_t(2)); }); });
(void)({ const Value t72648 = L5_39202; ({ const Value t72649[] = {f4545(b_39218, (o_39205 + w_39214), y02_39215, at19_39204, p_39203), f4545(b_39218, (o_39205 - w_39214), y02_39215, at19_39204, p_39203), f4545(b_39218, (o_39205 - w_39214), y12_39216, at19_39204, p_39203), f4545(b_39218, (o_39205 + w_39214), y12_39216, at19_39204, p_39203), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72648, NM(767), SITE(44547), t72649, uint32_t(6)); }); });
double m3_39219 = ((y02_39215 + y12_39216) / 2.0); Value RED22_39220 = (truthy(look7_39209) ? element(look7_39209, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39210)) {
{ double i_39225 = 0.0;
for (; less(Value(i_39225), bars7_39210, 0); (i_39225 = (i_39225 + 1.0))) {
{
double x_39226 = (o_39205 + ((({ double t72651 = i_39225; (t72651 - ((num(bars7_39210) - 1.0) / 2.0)); }) * 0.24) * num(big4_39208))); double t_39227 = (0.07 * num(big4_39208)); double s2_39228 = ((0.1 * num(big4_39208)) * to2_39217); double y_39229 = (0.29 * num(big4_39208));
(void)({ const Value t72652 = L5_39202; ({ const Value t72653[] = {f4545(g_39212, ((x_39226 - t_39227) - s2_39228), (m3_39219 - y_39229), at19_39204, p_39203), f4545(g_39212, ((x_39226 + t_39227) - s2_39228), (m3_39219 - y_39229), at19_39204, p_39203), f4545(g_39212, ((x_39226 + t_39227) + s2_39228), (m3_39219 + y_39229), at19_39204, p_39203), f4545(g_39212, ((x_39226 - t_39227) + s2_39228), (m3_39219 + y_39229), at19_39204, p_39203), RED22_39220, Value(19.0)}; invoke(t72652, NM(767), SITE(44548), t72653, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72654(listed({Value(((-0.36) * num(big4_39208))), Value(0.0)})); t72654.next();) { Value c2_39230 = t72654.now();
for (Walk t72655(listed({Value((-1.0)), Value(1.0)})); t72655.next();) { Value u_39231 = t72655.now();
{
double x02_39232 = (o_39205 + (to2_39217 * num(c2_39230))); double tip2_39233 = (0.2 * num(big4_39208)); double t_39234 = (0.18 * num(big4_39208)); double e_39235 = ((num(u_39231) * (y12_39216 - y02_39215)) / 2.0); Value q2_39236 = listed({f4545(g_39212, x02_39232, (m3_39219 + e_39235), at19_39204, p_39203), f4545(g_39212, (x02_39232 + (to2_39217 * t_39234)), (m3_39219 + e_39235), at19_39204, p_39203), f4545(g_39212, (x02_39232 + (to2_39217 * (t_39234 + tip2_39233))), m3_39219, at19_39204, p_39203), f4545(g_39212, (x02_39232 + (to2_39217 * tip2_39233)), m3_39219, at19_39204, p_39203)});
if (((to2_39217 * num(u_39231)) > 0.0)) {
(void)({ const Value t72656 = L5_39202; ({ const Value t72657[] = {element(q2_39236, 3.0), element(q2_39236, 2.0), element(q2_39236, 1.0), element(q2_39236, 0.0), RED22_39220, Value(19.0)}; invoke(t72656, NM(767), SITE(44549), t72657, uint32_t(6)); }); });
} else {
(void)({ const Value t72658 = L5_39202; ({ Arr* t72659 = array(3); spread(t72659, q2_39236); t72659->push(RED22_39220); t72659->push(Value(19.0)); const Value t72659r = invoke(t72658, NM(767), SITE(44550), t72659->a, uint32_t(t72659->n)); keep(t72659); t72659r; }); });
}
}
}
}
}
(void)({ const Value t72660 = get(out10_39207, NM(1098), SITE(44551)); ({ const Value t72661[] = {made(SHAPE(693), {({ const Value t72662[] = {({ const Value t72663 = S44_39201; ({ const Value t72664[] = {p_39203, Value(0.14)}; invoke(t72663, NM(158), SITE(44552), t72664, uint32_t(2)); }); }), Value(o_39205), add(get(p_39203, NM(552), SITE(44553)), Value(m3_39219))}; call(at19_39204, undefined, t72662, uint32_t(3)); }), side8_39206, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72660, NM(2), SITE(44554), t72661, uint32_t(1)); }); });
return undefined;
}
// function 137558
Value w4585(const Call& c) { (void)c;   const Value base11_39596 = c.fn->held_()[0];  Value s2_39600 = c[0]; 
return Value(!truthy(({ const Value t73545 = base11_39596; ({ const Value t73546[] = {s2_39600}; invoke(t73545, NM(84), SITE(45251), t73546, uint32_t(1)); }); })));
}
// function 137688
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39658 = c.fn->held_()[0]; const double d_39659 = num(c.fn->held_()[1]);  Value q2_39660 = c[0]; 
return (less(({ const Value t73701[] = {Value((num(element(q2_39660, 0.0)) - num(x_39658)))}; call(G.abs10_4509, undefined, t73701, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39660, 0.0), Value(d_39659)), element(q2_39660, 1.0)}) : q2_39660);
}
// function 137690
Value w4596(const Call& c) { (void)c;   const Value l_39648 = c.fn->held_()[0];  Value i_39663 = c[0]; 
return Value(equal(get(element(l_39648, i_39663), NM(83), SITE(45428)), TX(2614)));
}
// function 137908
Value w4614(const Call& c) { (void)c;     Value a2_39731 = c[0]; Value b_39732 = c[1]; 
return Value((num(a2_39731) - num(b_39732)));
}
// function 139181
Value w4793(const Call& c) { (void)c;     Value a2_40773 = c[0]; Value b_40774 = c[1]; 
return Value(({ Value t75534 = element(b_40774, 0.0); (num(t75534) - num(element(a2_40773, 0.0))); }));
}
// bar4 140535
Value f4919(double h4_41589, double t_41590, Value c2_41591, Value L5_41464, Value X0_41583, Value o_41585, double y_41586, Value X1_41584, double e_41587, Value out10_41465, Value cache2_41470, Value sc_41463) { 
return ({ const Value t77124 = L5_41464; ({ const Value t77125[] = {f4904(X0_41583, o_41585, Value((y_41586 + h4_41589)), out10_41465, cache2_41470, sc_41463), f4904(X1_41584, o_41585, Value((e_41587 + h4_41589)), out10_41465, cache2_41470, sc_41463), f4904(X1_41584, o_41585, Value(((e_41587 + h4_41589) + t_41590)), out10_41465, cache2_41470, sc_41463), f4904(X0_41583, o_41585, Value(((y_41586 + h4_41589) + t_41590)), out10_41465, cache2_41470, sc_41463), c2_41591, Value(3.0)}; invoke(t77124, NM(767), SITE(47954), t77125, uint32_t(6)); }); });
}
// big4 144283
bool f5042(Value n3_42359, Value d_42339) { 
return (({ double t78099 = std::fabs(num(element(element(d_42339, 0.0), n3_42359))); double t78100 = std::fabs(num(element(element(d_42339, 1.0), n3_42359))); Jmax(Jmax(t78099, t78100), std::fabs(num(element(element(d_42339, 2.0), n3_42359)))); }) > 1.5);
}
// U2 144744
Value f5119(Value p_42788, double dir_42780, double r4_42779, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return ({ double t79372 = (dir_42780 * num(element(p_42788, 0.0))); f5116(Value(t79372), element(p_42788, 1.0), Value(r4_42779), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 144936
Value w5169(const Call& c) { (void)c;   const Value skin4_42831 = c.fn->held_()[0];  Value p_43006 = c[0]; 
return Value(({ Value t79665 = get(skin4_42831, NM(13), SITE(49447)); (num(t79665) - num(element(p_43006, 1.0))); }));
}
// function 145077
Value w5204(const Call& c) { (void)c;   const Value p_43155 = c.fn->held_()[0]; const Value a2_43163 = c.fn->held_()[1]; const double kS_42564 = num(c.fn->held_()[2]); const double S44_42556 = num(c.fn->held_()[3]); const double sideY_42565 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value v_43205 = c[0]; 
return (truthy(get(p_43155, NM(145), SITE(49501))) ? ({ Value t79796 = add(a2_43163, Value(3.0)); f5115(t79796, element(v_43205, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); }) : listed({Value(0.0), Value(0.0)}));
}
// P15 145218
Value f5224(double t_43397, double f3_43398, Value zz_43399, double X_43388, double N8_43387, Value r4_43382, Value y_43381, Value ry_43383) { 
return listed({Value((X_43388 + ((std::cos((((t_43397 / N8_43387) * 2.0) * M_PI)) * num(r4_43382)) * f3_43398))), add(y_43381, Value(((std::sin((((t_43397 / N8_43387) * 2.0) * M_PI)) * num(ry_43383)) * f3_43398))), zz_43399});
}
// function 145241
Value w5231(const Call& c) { (void)c;   const Value m4_43432 = c.fn->held_()[0]; const Value rim4_43421 = c.fn->held_()[1]; const Value L5_43433 = c.fn->held_()[2]; const Value s2_43431 = c.fn->held_()[3];  const Value t79849 = listOf(c[0]); Value a2_43445 = element(t79849, 0.0); Value b_43446 = element(t79849, 1.0); 
return f5229(({ Arr* t79850 = array(2); spread(t79850, element(L5_43433, b_43446)); t79850->push(a2_43445); const Value t79850r = call(rim4_43421, undefined, t79850->a, uint32_t(t79850->n)); keep(t79850); t79850r; }), s2_43431);
}
// rolled 151717
Value f5359(double x_44339, double t_44340) { Globals& G = *now_; 
double q2_44341 = ((t_44340 > 0.0) ? G.HEEL2_5057 : G.BALL_5061); double C1_44342 = std::cos(t_44340); double S110_44343 = std::sin(t_44340);
(void)({ Value t81425 = G._f_5071; ({ const double t81424 = (((x_44339 + q2_44341) - (q2_44341 * C1_44342)) - (G.AN_5052 * S110_44343)); put(t81425, Value(0.0), Value(t81424)); t81424; }); });
(void)({ Value t81427 = G._f_5071; ({ const double t81426 = ((G.AN_5052 * C1_44342) - (q2_44341 * S110_44343)); put(t81427, Value(1.0), Value(t81426)); t81426; }); });
(void)({ const double t81428 = t_44340; put(G._f_5071, Value(2.0), Value(t81428)); t81428; });
return undefined;
}
// function 154875
Value w5380(const Call& c) { (void)c;   const Value x_44493 = c.fn->held_()[0]; const Value P15_44508 = c.fn->held_()[1];  const Value t81875 = listOf(c[0]); Value X_44532 = element(t81875, 0.0); Value Y_44533 = element(t81875, 1.0); Value n3_44534 = c[1]; 
return ({ const Value t81876 = x_44493; const Value t81877 = element(t81876, (truthy(n3_44534) ? TX(257) : TX(258))); ({ Arr* t81878 = array(1); spread(t81878, ({ const Value t81879[] = {X_44532, Value((num(Y_44533) - 0.5))}; call(P15_44508, undefined, t81879, uint32_t(2)); })); const Value t81878r = call(t81877, t81876, t81878->a, uint32_t(t81878->n)); keep(t81878); t81878r; }); });
}
// long4 165204
bool f5483(Value q2_45263, bool rolls_45253) { 
return (rolls_45253 && (std::fabs(num(get(q2_45263, NM(359), SITE(51968)))) > 30.0));
}
// asking2 172154
Value f5596(Value s2_45888, Value c2_45889, Value k_45890, Value base11_45891, Box* HANDS3_45661, Box* ch2_45679, Box* stamp3_45672) { Globals& G = *now_; 
Value D11_45892 = element(G.DOOMED_131, k_45890); Value d_45893 = get(get(s2_45888, NM(2158), SITE(53178)), NM(2161), SITE(53179)); Value asked6_45894 = ({ const Value t84558 = ({ Value t84556; t84556 = ({ const Value t84557 = d_45893; if (t84557.none()) goto L84555; get(t84557, NM(2193), SITE(53180)); }); L84555: t84556; }); truthy(t84558) ? t84558 : Value(array()); }); bool all6_45895 = less(lengthOf(asked6_45894, SITE(53181)), Value(2.0), 1); Value g_45896 = get(base11_45891, NM(2186), SITE(53182));
for (Walk t84559(listed({TX(3159), TX(3160), TX(3161)})); t84559.next();) { Value w_45897 = t84559.now();
(void)({ const Value t84560 = g_45896; ({ const Value t84561[] = {(truthy(({ const Value t84563 = asked6_45894; ({ const Value t84564[] = {w_45897}; invoke(t84563, NM(443), SITE(53187), t84564, uint32_t(1)); }); })) ? made(SHAPE(850), {get(element(HANDS3_45661->v, w_45897), NM(91), SITE(53183)), element(get(D11_45892, NM(1291), SITE(53184)), w_45897), Value(array())}) : made(SHAPE(847), {TX(2), listed({({ const Value t84562[] = {glue({TX(3162), get(element(HANDS3_45661->v, w_45897), NM(91), SITE(53185))}), listed({TX(191), get(c2_45889, NM(80), SITE(53186)), w_45897}), made(SHAPE(860), {TX(3163), (truthy(f5602(s2_45888, c2_45889, stamp3_45672)) ? TX(2) : TX(3086))})}; call(ch2_45679->v, undefined, t84562, uint32_t(3)); })})}))}; invoke(t84560, NM(2), SITE(53188), t84561, uint32_t(1)); }); });
}
return ({ Obj* t84565 = object(5); copyInto(t84565, base11_45891); t84565->put(NM(107), get(D11_45892, NM(91), SITE(53189))); t84565->put(NM(1459), Value(all6_45895)); t84565->put(NM(158), listed({TX(1567), Value(toStr(get(c2_45889, NM(80), SITE(53190))))})); t84565->put(NM(39), (all6_45895 ? glue({TX(3164), get(D11_45892, NM(2174), SITE(53191))}) : get(D11_45892, NM(751), SITE(53192)))); Value{t84565}; });
}
// function 171865
Value w5636(const Call& c) { (void)c;     Value x_45987 = c[0]; 
return get(x_45987, NM(80), SITE(53398));
}
// function 171975
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_46034 = c[0]; Value x_46035 = c[1]; 
return ({ Value t84967 = add(n3_46034, get(x_46035, NM(718), SITE(53533))); add(t84967, Value(({ double t84966 = ({ Value t84965 = get(x_46035, NM(2188), SITE(53534)); (num(t84965) * G.HOURS3_5706); }); (t84966 * num(get(get(HANDS3_45661->v, NM(2207), SITE(53535)), NM(1723), SITE(53536)))); }))); });
}
// phorn 174194
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46565 = c.fn->held_()[0];   
return (truthy(get(({ const Value t86323[] = {get(car3_46565, NM(1028), SITE(54806))}; call(G.hornAt_5883, undefined, t86323, uint32_t(1)); }), NM(2320), SITE(54807))) ? glue({TX(3420)}) : glue({TX(3421)}));
}
// run7 175490
Value w5868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46789 = c[0]; Value name_46790 = c[1]; Value x_46791 = restArgs(c, 2); 
if (!truthy(element(G.A2_5947, name_46790))) {
(void)({ const Value t87005[] = {add(TX(3546), name_46790)}; call(G.stop_5942, undefined, t87005, uint32_t(1)); });
}
(void)({ const Value t87006 = Value(array()); set(s2_46789, NM(2254), t87006, SITE(55412)); t87006; });
(void)eraseName(s2_46789, NM(233));
(void)({ const Value t87007 = G.A2_5947; const Value t87008 = element(t87007, name_46790); ({ Arr* t87009 = array(2); t87009->push(s2_46789); spread(t87009, x_46791); const Value t87009r = call(t87008, t87007, t87009->a, uint32_t(t87009->n)); keep(t87009); t87009r; }); });
return s2_46789;
}
// close 176161
Value f5929(Value s2_47036) { Globals& G = *now_; 
if (truthy(({ const Value t88095 = get(s2_47036, NM(2090), SITE(56583)); !truthy(t88095) ? t88095 : Value(equal(({ Value t88093; t88093 = ({ const Value t88094 = get(get(s2_47036, NM(2255), SITE(56584)), NM(544), SITE(56585)); if (t88094.none()) goto L88092; get(t88094, NM(542), SITE(56586)); }); L88092: t88093; }), TX(3558))); }))) {
(void)({ Value t88098 = get(s2_47036, NM(2090), SITE(56587)); ({ const Value t88097 = ({ const Value t88096[] = {s2_47036}; call(G.stamp2_5870, undefined, t88096, uint32_t(1)); }); set(t88098, NM(501), t88097, SITE(56588)); t88097; }); });
}
Value e_47037 = get(s2_47036, NM(2255), SITE(56589)); Value car3_47038 = ({ const Value t88100 = ({ const Value t88099[] = {s2_47036}; call(G.carOf2_5967, undefined, t88099, uint32_t(1)); }); truthy(t88100) ? t88100 : made(SHAPE(973), {get(e_47037, NM(532), SITE(56590)), Value((-1.0)), Value(array())}); }); Value lines7_47039 = Value(array()); Value c2_47040 = ({ Value t88101 = G.CARS6_5767; element(t88101, get(car3_47038, NM(532), SITE(56591))); });
Value got_47041 = Value(0.0); Value name_47042 = ({ const Value t88102[] = {get(car3_47038, NM(532), SITE(56592)), ({ const Value t88103[] = {e_47037, car3_47038}; call(G.foreign_5779, undefined, t88103, uint32_t(2)); })}; call(G.ours2_5776, undefined, t88102, uint32_t(2)); });
if ((((equal(get(e_47037, NM(83), SITE(56593)), TX(985)) || equal(get(e_47037, NM(83), SITE(56594)), TX(3492))) || equal(get(e_47037, NM(83), SITE(56595)), TX(3357))) || equal(get(e_47037, NM(83), SITE(56596)), TX(3581)))) {
{
if (equal(get(e_47037, NM(83), SITE(56597)), TX(985))) {
(void)f5940(s2_47036, e_47037);
}
double idx_47043 = (truthy(get(e_47037, NM(2266), SITE(56602))) ? 0.0 : Jmax(1.0, ({ double t88105 = ({ Value t88104 = get(e_47037, NM(1177), SITE(56598)); (num(t88104) - num(get(e_47037, NM(15), SITE(56599)))); }); (t88105 + ((equal(get(e_47037, NM(1913), SITE(56600)), TX(2896)) || equal(get(e_47037, NM(1913), SITE(56601)), TX(3307))) ? 0.0 : 1.0)); }))); Value p_47044 = (truthy(({ const Value t88107 = get(e_47037, NM(2235), SITE(56604)); truthy(t88107) ? t88107 : get(e_47037, NM(2266), SITE(56605)); })) ? ({ const Value t88106 = element(get(e_47037, NM(2248), SITE(56603)), idx_47043); truthy(t88106) ? t88106 : Value(0.0); }) : Value(0.0));
if (truthy(p_47044)) {
(void)(got_47041 = f5775(s2_47036, p_47044, undefined, undefined));
}
if (truthy(get(e_47037, NM(2266), SITE(56606)))) {
{
(void)({ const Value t88108[] = {s2_47036, get(e_47037, NM(145), SITE(56607))}; call(G.known3_5837, undefined, t88108, uint32_t(2)); });
Value w_47045 = ({ const Value t88110 = ({ const Value t88109 = get(e_47037, NM(2310), SITE(56608)); truthy(t88109) ? t88109 : get(e_47037, NM(2342), SITE(56609)); }); truthy(t88110) ? t88110 : (truthy(get(e_47037, NM(1580), SITE(56611))) ? TX(2647) : get(e_47037, NM(83), SITE(56610))); });
if (truthy(({ Value t88112; t88112 = ({ const Value t88113 = get(e_47037, NM(2210), SITE(56612)); if (t88113.none()) goto L88111; get(t88113, NM(203), SITE(56613)); }); L88111: t88112; }))) {
{
if (!truthy(({ const Value t88116 = ({ const Value t88114 = global(NM(50), SITE(56614)); ({ const Value t88115[] = {get(s2_47036, NM(2295), SITE(56615))}; invoke(t88114, NM(1419), SITE(56616), t88115, uint32_t(1)); }); }); ({ const Value t88117[] = {global(NM(332), SITE(56617))}; invoke(t88116, NM(73), SITE(56618), t88117, uint32_t(1)); }); }))) {
(void)({ const double t88118 = 1.0; set(get(s2_47036, NM(2158), SITE(56619)), NM(2387), Value(t88118), SITE(56620)); t88118; });
}
}
} else {
if (truthy(get(get(s2_47036, NM(2158), SITE(56621)), NM(2387), SITE(56622)))) {
(void)({ const double t88119 = 0.0; set(get(s2_47036, NM(2158), SITE(56623)), NM(2387), Value(t88119), SITE(56624)); t88119; });
}
}
(void)({ Value t88122 = get(s2_47036, NM(2295), SITE(56626)); ({ const Value t88121 = add(({ const Value t88120 = element(get(s2_47036, NM(2295), SITE(56625)), w_47045); truthy(t88120) ? t88120 : Value(0.0); }), Value(1.0)); put(t88122, w_47045, t88121); t88121; }); });
(void)f5853(s2_47036, TX(264), undefined);
}
}
if (!truthy(get(e_47037, NM(2162), SITE(56627)))) {
(void)f5853(s2_47036, TX(771), undefined);
}
if (truthy(({ const bool t88123 = equal(get(e_47037, NM(83), SITE(56628)), TX(985)); !t88123 ? Value(t88123) : get(e_47037, NM(2266), SITE(56629)); }))) {
(void)({ const Value t88124[] = {s2_47036, e_47037, TX(3155), Value(5.0)}; call(G.gain_5980, undefined, t88124, uint32_t(4)); });
} else {
if (truthy(({ const bool t88125 = equal(get(e_47037, NM(83), SITE(56630)), TX(985)); !t88125 ? Value(t88125) : get(e_47037, NM(2378), SITE(56631)); }))) {
(void)({ const Value t88126[] = {s2_47036, e_47037, TX(3155), Value(2.0)}; call(G.gain_5980, undefined, t88126, uint32_t(4)); });
}
}
(void)({ const Value t88127[] = {s2_47036, f5941(s2_47036, e_47037, car3_47038, got_47041), (truthy(get(e_47037, NM(2266), SITE(56632))) ? TX(3062) : TX(2))}; call(G.note_5833, undefined, t88127, uint32_t(3)); });
}
}
if (equal(get(e_47037, NM(83), SITE(56633)), TX(3555))) {
{
Value g_47046 = get(e_47037, NM(127), SITE(56634)); Value m3_47047 = ({ Value t88128 = get(s2_47036, NM(2181), SITE(56635)); element(t88128, get(g_47046, NM(1914), SITE(56636))); }); Value r4_47048 = ({ Value t88129 = G.RIVALS_5820; element(t88129, get(g_47046, NM(1914), SITE(56637))); });
if (truthy(({ const Value t88130 = get(e_47037, NM(2388), SITE(56638)); !truthy(t88130) ? t88130 : Value(!truthy(get(e_47037, NM(1320), SITE(56639)))); }))) {
{
(void)({ const Value t88131[] = {s2_47036, Value((-3.0))}; call(G.known3_5837, undefined, t88131, uint32_t(2)); });
(void)({ const Value t88132[] = {s2_47036, glue({TX(3746), get(r4_47048, NM(126), SITE(56640)), TX(3747)}), TX(3031)}; call(G.note_5833, undefined, t88132, uint32_t(3)); });
}
} else {
if (truthy(get(g_47046, NM(1042), SITE(56641)))) {
{
(void)({ Value t88134 = get(s2_47036, NM(2158), SITE(56642)); ({ const double t88133 = 1.0; put(t88134, add(TX(2257), get(s2_47036, NM(652), SITE(56643))), Value(t88133)); t88133; }); });
if (truthy(get(e_47037, NM(2266), SITE(56644)))) {
{
Value n3_47049 = f5776(s2_47036, get(r4_47048, NM(532), SITE(56645)), Value(0.35));
(void)({ const double t88135 = 0.0; set(n3_47049, NM(2165), Value(t88135), SITE(56646)); t88135; });
(void)({ const Value t88141 = ({ const Value t88137 = ({ Value t88136 = G.PAINTS_371; element(t88136, get(r4_47048, NM(532), SITE(56647))); }); ({ const Value t88138[] = {({ const Value t88139[] = {get(r4_47048, NM(532), SITE(56648)), ({ const Value t88140[] = {get(r4_47048, NM(126), SITE(56649))}; call(G.idOf_384, undefined, t88140, uint32_t(1)); }), null}; call(G.other_387, undefined, t88139, uint32_t(3)); })}; invoke(t88137, NM(229), SITE(56650), t88138, uint32_t(1)); }); }); set(n3_47049, NM(1232), t88141, SITE(56651)); t88141; });
(void)({ const Value t88142 = get(s2_47036, NM(1516), SITE(56652)); ({ const Value t88143[] = {n3_47049}; invoke(t88142, NM(2), SITE(56653), t88143, uint32_t(1)); }); });
(void)({ const Value t88145 = add(({ const Value t88144[] = {s2_47036}; call(G.stamp2_5870, undefined, t88144, uint32_t(1)); }), Value(8.0)); set(m3_47047, NM(143), t88145, SITE(56654)); t88145; });
(void)({ const double t88146 = 5.0; set(m3_47047, NM(2297), Value(t88146), SITE(56655)); t88146; });
(void)({ const Value t88147[] = {s2_47036, Value(8.0)}; call(G.known3_5837, undefined, t88147, uint32_t(2)); });
(void)({ const Value t88148[] = {s2_47036, glue({TX(3748), get(r4_47048, NM(126), SITE(56656)), TX(3749), get(e_47037, NM(2374), SITE(56657)), TX(67), ({ const Value t88149[] = {({ const Value t88150[] = {r4_47048}; call(G.he_5828, undefined, t88150, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88149, uint32_t(1)); }), TX(3750), ({ const Value t88151[] = {r4_47048}; call(G.his_5829, undefined, t88151, uint32_t(1)); }), TX(67), ({ const Value t88152[] = {get(r4_47048, NM(532), SITE(56658)), TX(3751), TX(3752)}; call(G.by2_5784, undefined, t88152, uint32_t(3)); }), TX(3753), ({ const Value t88153[] = {get(r4_47048, NM(532), SITE(56659))}; call(G.a_5785, undefined, t88153, uint32_t(1)); }), TX(2884)}), TX(3062)}; call(G.note_5833, undefined, t88148, uint32_t(3)); });
}
} else {
{
(void)({ const Value t88156 = ({ const Value t88154 = get(s2_47036, NM(1516), SITE(56660)); ({ const Value t88155[] = {Value(function(w5930, "", 1, {car3_47038}, 2))}; invoke(t88154, NM(70), SITE(56661), t88155, uint32_t(1)); }); }); set(s2_47036, NM(1516), t88156, SITE(56662)); t88156; });
(void)({ const bool t88157 = true; set(e_47037, NM(1144), Value(t88157), SITE(56663)); t88157; });
(void)({ const Value t88158[] = {s2_47036, Value(3.0)}; call(G.known3_5837, undefined, t88158, uint32_t(2)); });
(void)({ const Value t88159[] = {s2_47036, glue({TX(3748), get(r4_47048, NM(126), SITE(56664)), TX(3749), get(e_47037, NM(2374), SITE(56665)), TX(3754), ({ const Value t88160[] = {get(car3_47038, NM(532), SITE(56666)), TX(3751), TX(3752)}; call(G.by2_5784, undefined, t88160, uint32_t(3)); }), TX(3755)}), TX(3031)}; call(G.note_5833, undefined, t88159, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_47037, NM(2266), SITE(56667)))) {
{
(void)(got_47041 = f5775(s2_47036, get(g_47046, NM(2319), SITE(56668)), TX(3756), Value(false)));
(void)({ const Value t88161 = m3_47047; const Value t88163 = get(t88161, NM(2248), SITE(56669)); const double t88164 = (num(t88163) - num(get(g_47046, NM(2319), SITE(56670)))); set(t88161, NM(2248), Value(t88164), SITE(56671)); t88164; });
(void)({ const Value t88166 = add(({ const Value t88165 = get(m3_47047, NM(2389), SITE(56672)); truthy(t88165) ? t88165 : Value(0.0); }), Value(1.0)); set(m3_47047, NM(2389), t88166, SITE(56673)); t88166; });
(void)({ Value t88170 = get(s2_47036, NM(2158), SITE(56676)); ({ const Value t88169 = ({ const Value t88167[] = {add(({ const Value t88168 = get(get(s2_47036, NM(2158), SITE(56674)), NM(1596), SITE(56675)); truthy(t88168) ? t88168 : Value(0.0); }), Value(1.0))}; call(G.r2_5753, undefined, t88167, uint32_t(1)); }); set(t88170, NM(1596), t88169, SITE(56677)); t88169; }); });
(void)({ const Value t88171[] = {s2_47036, Value(1.5)}; call(G.known3_5837, undefined, t88171, uint32_t(2)); });
(void)({ const Value t88174 = ({ Value t88173 = ({ const Value t88172[] = {s2_47036}; call(G.stamp2_5870, undefined, t88172, uint32_t(1)); }); add(t88173, Value((less(get(m3_47047, NM(2389), SITE(56678)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_47047, NM(2299), t88174, SITE(56679)); t88174; });
if (less(get(m3_47047, NM(2389), SITE(56680)), Value(3.0), 3)) {
(void)({ const double t88175 = 0.0; set(m3_47047, NM(2389), Value(t88175), SITE(56681)); t88175; });
}
(void)({ const Value t88176[] = {s2_47036, ({ Value t88188 = ({ const Value t88177[] = {s2_47036, TX(3757), listed({glue({TX(3475), ({ const Value t88178[] = {got_47041}; call(G.money_5756, undefined, t88178, uint32_t(1)); }), TX(3758), get(r4_47048, NM(126), SITE(56682)), TX(3759), get(e_47037, NM(2374), SITE(56683))}), glue({get(r4_47048, NM(126), SITE(56684)), TX(2835), ({ const Value t88179[] = {get(g_47046, NM(2319), SITE(56685))}; call(G.money_5756, undefined, t88179, uint32_t(1)); }), TX(3760), get(e_47037, NM(2374), SITE(56686)), TX(67), ({ const Value t88180[] = {({ const Value t88181[] = {r4_47048}; call(G.he_5828, undefined, t88181, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88180, uint32_t(1)); }), TX(3761)}), glue({TX(3762), get(r4_47048, NM(126), SITE(56687)), TX(3039), get(e_47037, NM(2374), SITE(56688)), TX(67), ({ const Value t88182[] = {got_47041}; call(G.money_5756, undefined, t88182, uint32_t(1)); }), TX(3763)})})}; call(G.say3_5765, undefined, t88177, uint32_t(3)); }); add(t88188, (({ Value t88187 = get(m3_47047, NM(2299), SITE(56689)); less(t88187, add(({ const Value t88186[] = {s2_47036}; call(G.stamp2_5870, undefined, t88186, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t88183[] = {({ const Value t88184[] = {r4_47048}; call(G.he_5828, undefined, t88184, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88183, uint32_t(1)); }), TX(3764), ({ const Value t88185[] = {r4_47048}; call(G.he_5828, undefined, t88185, uint32_t(1)); }), TX(3765)}) : TX(2))); }), TX(3062)}; call(G.note_5833, undefined, t88176, uint32_t(3)); });
}
} else {
{
(void)f5774(s2_47036, Value((-num(get(g_47046, NM(2319), SITE(56690))))), TX(3756));
(void)({ const Value t88189 = m3_47047; const Value t88191 = get(t88189, NM(2248), SITE(56691)); const Value t88192 = add(t88191, get(g_47046, NM(2319), SITE(56692))); set(t88189, NM(2248), t88192, SITE(56693)); t88192; });
(void)({ const double t88193 = 0.0; set(m3_47047, NM(2389), Value(t88193), SITE(56694)); t88193; });
(void)({ const Value t88195 = add(({ const Value t88194[] = {s2_47036}; call(G.stamp2_5870, undefined, t88194, uint32_t(1)); }), Value(1.0)); set(m3_47047, NM(2299), t88195, SITE(56695)); t88195; });
(void)({ const Value t88196[] = {s2_47036, ({ const Value t88197[] = {s2_47036, TX(3766), listed({glue({TX(3767), ({ const Value t88198[] = {get(g_47046, NM(2319), SITE(56696))}; call(G.money_5756, undefined, t88198, uint32_t(1)); }), TX(3104), get(r4_47048, NM(126), SITE(56697)), TX(3039), get(e_47037, NM(2374), SITE(56698))}), glue({get(r4_47048, NM(126), SITE(56699)), TX(3768), ({ const Value t88199[] = {get(g_47046, NM(2338), SITE(56700))}; call(G.sec5_5758, undefined, t88199, uint32_t(1)); }), TX(3039), (less(get(r4_47048, NM(2336), SITE(56702)), Value(0.05), 1) ? add(add(TX(3769), ({ const Value t88200[] = {get(g_47046, NM(2338), SITE(56701))}; call(G.sec5_5758, undefined, t88200, uint32_t(1)); })), TX(3039)) : TX(3770)), get(e_47037, NM(2374), SITE(56703)), TX(67), ({ const Value t88201[] = {get(g_47046, NM(2319), SITE(56704))}; call(G.money_5756, undefined, t88201, uint32_t(1)); }), TX(3771)}), glue({TX(3772), ({ const Value t88202[] = {get(g_47046, NM(2319), SITE(56705))}; call(G.money_5756, undefined, t88202, uint32_t(1)); }), TX(3039), get(e_47037, NM(2374), SITE(56706)), TX(67), ({ const Value t88203[] = {({ const Value t88204[] = {r4_47048}; call(G.he_5828, undefined, t88204, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88203, uint32_t(1)); }), TX(3773)})})}; call(G.say3_5765, undefined, t88197, uint32_t(3)); }), TX(3031)}; call(G.note_5833, undefined, t88196, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_47037, NM(83), SITE(56707)), TX(3554))) {
{
Value l_47051 = ({ const Value t88207 = ({ const Value t88205 = get(e_47037, NM(2104), SITE(56708)); ({ const Value t88206[] = {Value(function(w5931, "", 1, {}, 2))}; invoke(t88205, NM(70), SITE(56709), t88206, uint32_t(1)); }); }); ({ const Value t88208[] = {Value(function(w5932, "", 1, {}, 2))}; invoke(t88207, NM(16), SITE(56710), t88208, uint32_t(1)); }); });
Value best0_47052 = ({ const Value t88209 = get(e_47037, NM(2346), SITE(56711)); !t88209.none() ? t88209 : Value(99.0); });
if (truthy(({ const Value t88218 = lengthOf(l_47051, SITE(56712)); !truthy(t88218) ? t88218 : Value((({ Value t88212 = ({ const Value t88210 = global(NM(14), SITE(56713)); ({ Arr* t88211 = array(1); spread(t88211, l_47051); const Value t88211r = invoke(t88210, NM(134), SITE(56714), t88211->a, uint32_t(t88211->n)); keep(t88211); t88211r; }); }); less(t88212, Value((num(best0_47052) - 0.03)), 0); }) || (({ Value t88217 = ({ const Value t88213 = global(NM(14), SITE(56715)); ({ Arr* t88214 = array(1); spread(t88214, l_47051); const Value t88214r = invoke(t88213, NM(130), SITE(56716), t88214->a, uint32_t(t88214->n)); keep(t88214); t88214r; }); }); (num(t88217) - num(({ const Value t88215 = global(NM(14), SITE(56717)); ({ Arr* t88216 = array(1); spread(t88216, l_47051); const Value t88216r = invoke(t88215, NM(134), SITE(56718), t88216->a, uint32_t(t88216->n)); keep(t88216); t88216r; }); }))); }) > 0.45))); }))) {
{
double best2_47055 = num(({ const Value t88219 = global(NM(14), SITE(56719)); ({ Arr* t88220 = array(1); spread(t88220, l_47051); const Value t88220r = invoke(t88219, NM(134), SITE(56720), t88220->a, uint32_t(t88220->n)); keep(t88220); t88220r; }); })); double sp_47056 = (num(({ const Value t88221 = global(NM(14), SITE(56721)); ({ Arr* t88222 = array(1); spread(t88222, l_47051); const Value t88222r = invoke(t88221, NM(130), SITE(56722), t88222->a, uint32_t(t88222->n)); keep(t88222); t88222r; }); })) - best2_47055);
(void)({ const Value t88223[] = {s2_47036, ({ const Value t88224[] = {s2_47036, TX(3554), listed({glue({TX(3774), lengthOf(l_47051, SITE(56723)), TX(3775), (less(lengthOf(l_47051, SITE(56724)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3776), name_47042, TX(3777), ({ const Value t88225[] = {Value(best2_47055)}; call(G.sec5_5758, undefined, t88225, uint32_t(1)); }), (less(lengthOf(l_47051, SITE(56725)), Value(2.0), 1) ? glue({TX(3778), ({ const Value t88226[] = {Value(sp_47056)}; call(G.sec5_5758, undefined, t88226, uint32_t(1)); })}) : TX(2)), TX(2884)}), glue({TX(3779), ({ const Value t88227[] = {Value(best2_47055)}; call(G.sec5_5758, undefined, t88227, uint32_t(1)); }), TX(3780), name_47042, TX(3039), (truthy(get(e_47037, NM(2349), SITE(56726))) ? TX(3781) : TX(3782))}), glue({lengthOf(l_47051, SITE(56727)), TX(3775), (less(lengthOf(l_47051, SITE(56728)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2983), ({ const Value t88228[] = {Value(best2_47055)}; call(G.sec5_5758, undefined, t88228, uint32_t(1)); }), TX(3783)})})}; call(G.say3_5765, undefined, t88224, uint32_t(3)); })}; call(G.note_5833, undefined, t88223, uint32_t(2)); });
}
}
if (truthy(({ const Value t88231 = get(e_47037, NM(2162), SITE(56729)); !truthy(t88231) ? t88231 : Value(!truthy(({ const Value t88229 = get(e_47037, NM(2253), SITE(56730)); ({ const Value t88230[] = {Value(function(w5933, "", 1, {}, 2))}; invoke(t88229, NM(73), SITE(56731), t88230, uint32_t(1)); }); }))); }))) {
(void)({ const Value t88232[] = {s2_47036, glue({TX(3210), name_47042, TX(3784), ({ const Value t88236 = ({ Value t88234; t88234 = ({ const Value t88235 = get(e_47037, NM(1884), SITE(56732)); if (t88235.none()) goto L88233; element(t88235, 0.0); }); L88233: t88234; }); truthy(t88236) ? t88236 : TX(2); })}), TX(3031)}; call(G.note_5833, undefined, t88232, uint32_t(3)); });
}
}
}
if (equal(get(e_47037, NM(83), SITE(56733)), TX(3552))) {
{
Value d_47058 = (equal(get(e_47037, NM(1458), SITE(56734)), Value(4.0)) ? TX(3785) : TX(3786));
if (truthy(get(e_47037, NM(2266), SITE(56735)))) {
{
(void)(got_47041 = f5775(s2_47036, Value((750.0 + (num(get(c2_47040, NM(2261), SITE(56736))) * 0.004))), undefined, undefined));
(void)({ const Value t88237[] = {s2_47036, Value(6.0)}; call(G.known3_5837, undefined, t88237, uint32_t(2)); });
(void)({ const Value t88238[] = {s2_47036, glue({TX(3787), d_47058, TX(3788), ({ const Value t88239[] = {get(car3_47038, NM(532), SITE(56737))}; call(G.a_5785, undefined, t88239, uint32_t(1)); }), TX(3789), ({ const Value t88240[] = {get(({ Value t88241 = get(s2_47036, NM(1224), SITE(56738)); element(t88241, glue({get(car3_47038, NM(532), SITE(56739)), TX(2884), get(e_47037, NM(1458), SITE(56740))})); }), NM(2105), SITE(56741)), Value(3.0)}; call(G.sec5_5758, undefined, t88240, uint32_t(2)); }), TX(3039), ({ const Value t88242[] = {got_47041}; call(G.money_5756, undefined, t88242, uint32_t(1)); }), TX(3790)}), TX(3062)}; call(G.note_5833, undefined, t88238, uint32_t(3)); });
}
} else {
(void)({ const Value t88243[] = {s2_47036, glue({TX(3791), d_47058, TX(3039), ({ const Value t88244 = get(e_47037, NM(2374), SITE(56742)); truthy(t88244) ? t88244 : TX(3792); })})}; call(G.note_5833, undefined, t88243, uint32_t(2)); });
}
}
}
if (equal(get(e_47037, NM(83), SITE(56743)), TX(771))) {
{
Value bent2_47059 = ({ const Value t88245 = get(e_47037, NM(2253), SITE(56744)); ({ const Value t88246[] = {Value(function(w5934, "", 1, {}, 2))}; invoke(t88245, NM(73), SITE(56745), t88246, uint32_t(1)); }); });
if (truthy(({ const bool t88247 = !truthy(bent2_47059); !t88247 ? Value(t88247) : get(e_47037, NM(1320), SITE(56746)); }))) {
{
(void)(got_47041 = f5775(s2_47036, ({ Value t88248 = get(e_47037, NM(2248), SITE(56747)); element(t88248, (truthy(get(e_47037, NM(2266), SITE(56748))) ? 0.0 : 1.0)); }), TX(3352), Value(false)));
(void)({ const Value t88249[] = {s2_47036, Value((truthy(get(e_47037, NM(2266), SITE(56749))) ? 8.0 : 5.0))}; call(G.known3_5837, undefined, t88249, uint32_t(2)); });
(void)({ const Value t88250[] = {s2_47036, glue({TX(3793), name_47042, TX(3039), (truthy(get(({ const Value t88254 = get(e_47037, NM(2104), SITE(56753)); ({ const Value t88255[] = {Value((-1.0))}; invoke(t88254, NM(81), SITE(56754), t88255, uint32_t(1)); }); }), NM(2105), SITE(56755))) ? add(({ const Value t88251[] = {get(({ const Value t88252 = get(e_47037, NM(2104), SITE(56750)); ({ const Value t88253[] = {Value((-1.0))}; invoke(t88252, NM(81), SITE(56751), t88253, uint32_t(1)); }); }), NM(2105), SITE(56752))}; call(G.sec5_5758, undefined, t88251, uint32_t(1)); }), TX(3794)) : TX(2)), (truthy(get(e_47037, NM(2266), SITE(56756))) ? TX(3795) : TX(3796)), TX(3797), ({ const Value t88256[] = {get(e_47037, NM(2035), SITE(56757))}; call(G.carName_5773, undefined, t88256, uint32_t(1)); }), TX(3039), ({ const Value t88257[] = {s2_47036, TX(771), listed({TX(3798), TX(3799), TX(3800)})}; call(G.say3_5765, undefined, t88257, uint32_t(3)); })}), TX(3062)}; call(G.note_5833, undefined, t88250, uint32_t(3)); });
}
} else {
(void)({ const Value t88258[] = {s2_47036, glue({TX(3801), name_47042, TX(3802)}), TX(3031)}; call(G.note_5833, undefined, t88258, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88263 = ({ const Value t88262 = ({ const Value t88261 = ({ const Value t88260 = ({ const Value t88259 = get(e_47037, NM(2162), SITE(56758)); !truthy(t88259) ? t88259 : Value(!truthy(get(e_47037, NM(1144), SITE(56759)))); }); !truthy(t88260) ? t88260 : Value(!truthy(get(e_47037, NM(1128), SITE(56760)))); }); !truthy(t88261) ? t88261 : c2_47040; }); !truthy(t88262) ? t88262 : Value(!equal(get(c2_47040, NM(83), SITE(56761)), TX(3356))); }); !truthy(t88263) ? t88263 : Value(!truthy(get(car3_47038, NM(2182), SITE(56762)))); }))) {
{
(void)f5774(s2_47036, Value((-G.TOW3_5816)), TX(3304));
(void)({ const Value t88264 = lines7_47039; ({ const Value t88265[] = {glue({TX(3803), ({ const Value t88266[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t88266, uint32_t(1)); }), TX(2884)})}; invoke(t88264, NM(2), SITE(56763), t88265, uint32_t(1)); }); });
if (!equal(get(e_47037, NM(83), SITE(56764)), TX(3554))) {
(void)({ const Value t88267[] = {s2_47036, ({ const Value t88274 = glue({TX(3804), ({ const Value t88268[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t88268, uint32_t(1)); }), TX(3039), ({ const Value t88273 = ({ Value t88270; t88270 = ({ const Value t88271 = get(e_47037, NM(1884), SITE(56765)); if (t88271.none()) goto L88269; ({ const Value t88272[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88271, NM(208), SITE(56766), t88272, uint32_t(1)); }); }); L88269: t88270; }); truthy(t88273) ? t88273 : TX(2); })}); invoke(t88274, NM(328), SITE(56767), nullptr, uint32_t(0)); }), TX(3031)}; call(G.note_5833, undefined, t88267, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88278 = ({ const Value t88275 = get(e_47037, NM(2162), SITE(56768)); !truthy(t88275) ? t88275 : get(car3_47038, NM(2182), SITE(56769)); }); !truthy(t88278) ? t88278 : Value(!truthy(({ const Value t88276 = get(e_47037, NM(2253), SITE(56770)); ({ const Value t88277[] = {Value(function(w5936, "", 1, {}, 2))}; invoke(t88276, NM(73), SITE(56771), t88277, uint32_t(1)); }); }))); }))) {
{
Value b_47063 = f5921(s2_47036, car3_47038, Value((num(({ const Value t88282 = ({ Value t88280; t88280 = ({ const Value t88281 = c2_47040; if (t88281.none()) goto L88279; get(t88281, NM(2149), SITE(56772)); }); L88279: t88280; }); truthy(t88282) ? t88282 : Value(0.0); })) * 0.25)));
(void)({ const Value t88283[] = {s2_47036, glue({TX(3805), (truthy(get(e_47037, NM(87), SITE(56773))) ? TX(3806) : TX(3686)), TX(67), name_47042, TX(3039), (truthy(b_47063) ? glue({({ const Value t88284[] = {b_47063}; call(G.money_5756, undefined, t88284, uint32_t(1)); }), TX(3807)}) : TX(3690))}), TX(3031)}; call(G.note_5833, undefined, t88283, uint32_t(3)); });
if (truthy(b_47063)) {
(void)({ const Value t88285 = lines7_47039; ({ const Value t88286[] = {glue({({ const Value t88287[] = {b_47063}; call(G.money_5756, undefined, t88287, uint32_t(1)); }), TX(3808)})}; invoke(t88285, NM(2), SITE(56774), t88286, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t88289 = ({ const Value t88288 = get(s2_47036, NM(2212), SITE(56775)); !truthy(t88288) ? t88288 : Value(equal(get(e_47037, NM(1580), SITE(56776)), TX(49))); }); !truthy(t88289) ? t88289 : Value(!truthy(get(e_47037, NM(1903), SITE(56777)))); }))) {
(void)({ Value t88291 = get(get(s2_47036, NM(2212), SITE(56779)), NM(116), SITE(56780)); ({ const Value t88290 = get(e_47037, NM(2235), SITE(56778)); set(t88291, NM(90), t88290, SITE(56781)); t88290; }); });
}
if (truthy(get(e_47037, NM(2376), SITE(56782)))) {
{
Value m3_47064 = get(get(s2_47036, NM(2181), SITE(56783)), NM(2390), SITE(56784));
(void)({ const double t88292 = 5.0; set(m3_47064, NM(2297), Value(t88292), SITE(56785)); t88292; });
(void)({ const Value t88293[] = {s2_47036, TX(3809)}; call(G.note_5833, undefined, t88293, uint32_t(2)); });
}
}
if (truthy(({ const Value t88296 = get(e_47037, NM(1078), SITE(56786)); !truthy(t88296) ? t88296 : Value(!truthy(({ const Value t88294 = get(e_47037, NM(2253), SITE(56787)); ({ const Value t88295[] = {Value(function(w5937, "", 1, {}, 2))}; invoke(t88294, NM(73), SITE(56788), t88295, uint32_t(1)); }); }))); }))) {
{
({ const Value t88297 = s2_47036; const Value t88299 = get(t88297, NM(1970), SITE(56789)); const double t88300 = (num(t88299) + 1.0); set(t88297, NM(1970), Value(t88300), SITE(56790)); t88300; });
if (less(get(s2_47036, NM(1970), SITE(56791)), Value(8.0), 3)) {
{
(void)({ const double t88301 = 0.0; set(s2_47036, NM(1970), Value(t88301), SITE(56792)); t88301; });
(void)({ const double t88302 = Jmax(0.0, (num(get(s2_47036, NM(2286), SITE(56793))) - 1.0)); set(s2_47036, NM(2286), Value(t88302), SITE(56794)); t88302; });
}
}
}
}
if (truthy(({ const Value t88308 = ({ const Value t88306 = ({ const Value t88303 = get(s2_47036, NM(2103), SITE(56795)); !truthy(t88303) ? t88303 : Value(equal(get(e_47037, NM(2252), SITE(56796)), TX(3615))); }); !truthy(t88306) ? t88306 : ({ const Value t88304 = listed({TX(3554), TX(3555)}); ({ const Value t88305[] = {get(e_47037, NM(83), SITE(56797))}; invoke(t88304, NM(443), SITE(56798), t88305, uint32_t(1)); }); }); }); !truthy(t88308) ? t88308 : ({ const Value t88307 = get(e_47037, NM(2162), SITE(56799)); truthy(t88307) ? t88307 : get(e_47037, NM(2210), SITE(56800)); }); }))) {
(void)({ const Value t88309 = lines7_47039; ({ const Value t88310[] = {TX(3810)}; invoke(t88309, NM(2), SITE(56801), t88310, uint32_t(1)); }); });
}
(void)({ const Value t88324 = made(SHAPE(974), {({ const Value t88311 = get(e_47037, NM(2210), SITE(56802)); truthy(t88311) ? t88311 : null; }), (truthy(get(e_47037, NM(1572), SITE(56810))) ? (truthy(get(e_47037, NM(2266), SITE(56803))) ? TX(3811) : TX(3812)) : (truthy(({ const bool t88314 = equal(get(e_47037, NM(83), SITE(56807)), TX(3555)); !t88314 ? Value(t88314) : ({ const Value t88312 = get(e_47037, NM(2104), SITE(56808)); ({ const Value t88313[] = {Value(function(w5938, "", 1, {}, 2))}; invoke(t88312, NM(73), SITE(56809), t88313, uint32_t(1)); }); }); })) ? (truthy(get(e_47037, NM(2266), SITE(56806))) ? TX(2882) : (truthy(get(get(e_47037, NM(127), SITE(56804)), NM(1042), SITE(56805))) ? TX(3813) : TX(3814))) : TX(2))), ({ const Value t88315[] = {get(e_47037, NM(2254), SITE(56811))}; call(G.added_5834, undefined, t88315, uint32_t(1)); }), get(e_47037, NM(91), SITE(56812)), Value(!!truthy(get(e_47037, NM(2266), SITE(56813)))), ({ const Value t88316 = get(e_47037, NM(2374), SITE(56814)); truthy(t88316) ? t88316 : TX(2); }), ({ Arr* t88317 = array(2); spread(t88317, ({ const Value t88318 = get(e_47037, NM(1884), SITE(56815)); truthy(t88318) ? t88318 : Value(array()); })); spread(t88317, lines7_47039); Value{t88317}; }), got_47041, get(e_47037, NM(2235), SITE(56816)), ({ const Value t88321 = ({ const Value t88319 = get(e_47037, NM(2104), SITE(56817)); ({ const Value t88320[] = {Value((-8.0))}; invoke(t88319, NM(74), SITE(56818), t88320, uint32_t(1)); }); }); ({ const Value t88322[] = {Value(function(w5939, "", 1, {e_47037}, 2))}; invoke(t88321, NM(16), SITE(56819), t88322, uint32_t(1)); }); }), ({ const Value t88323 = get(e_47037, NM(1870), SITE(56820)); truthy(t88323) ? t88323 : TX(2); })}); set(s2_47036, NM(2222), t88324, SITE(56821)); t88324; });
if (truthy(({ const Value t88330 = get(s2_47036, NM(2103), SITE(56822)); !truthy(t88330) ? t88330 : ({ const bool t88329 = !truthy(({ const Value t88325 = listed({TX(3554), TX(3555)}); ({ const Value t88326[] = {get(e_47037, NM(83), SITE(56823))}; invoke(t88325, NM(443), SITE(56824), t88326, uint32_t(1)); }); })); t88329 ? Value(t88329) : ({ const bool t88328 = equal(get(e_47037, NM(2252), SITE(56825)), TX(3615)); !t88328 ? Value(t88328) : ({ const Value t88327 = get(e_47037, NM(2162), SITE(56826)); truthy(t88327) ? t88327 : get(e_47037, NM(2210), SITE(56827)); }); }); }); }))) {
(void)({ const Value t88331 = null; set(s2_47036, NM(2103), t88331, SITE(56828)); t88331; });
}
(void)({ const Value t88332 = null; set(s2_47036, NM(2255), t88332, SITE(56829)); t88332; });
return undefined;
}
// function 176554
Value w5987(const Call& c) { (void)c;   const Value can5_47202 = c.fn->held_()[0];  Value r4_47206 = c[0]; 
return Value(!equal(r4_47206, element(can5_47202, 0.0)));
}
// hang3 178249
Value f6102(Value id_47622, Value f3_47623, Value P15_47614, Value p_47620, Value X_47618, Value B14_47619, Value k_47617) { 
Value q2_47624 = element(get(P15_47614, NM(81), SITE(58067)), id_47622);
if (truthy(q2_47624)) {
(void)({ const Value t89907 = p_47620; ({ const Value t89908[] = {({ const Value t89909[] = {get(q2_47624, NM(7), SITE(58068))}; call(X_47618, undefined, t89909, uint32_t(1)); }), Value((num(B14_47619) - (num(get(q2_47624, NM(8), SITE(58069))) * num(k_47617)))), f3_47623}; invoke(t89907, NM(81), SITE(58070), t89908, uint32_t(3)); }); });
}
return undefined;
}
// function 179464
Value w6206(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47980 = c[0]; 
return ({ const Value t90730[] = {p3_47980, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t90730, uint32_t(3)); });
}
// function 180077
Value w6270(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p3_48210 = c[0]; 
return ({ const Value t91472[] = {p3_48210, Value(0.16), ({ const Value t91473[] = {TX(4354)}; call(dim15_48099, undefined, t91473, uint32_t(1)); })}; call(G.spanner_2463, undefined, t91472, uint32_t(3)); });
}
// function 181360
Value w6359(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48465 = c.fn->held_()[0]; const Value i_48472 = c.fn->held_()[1]; const Value j_48473 = c.fn->held_()[2];  Value q2_48475 = c[0]; Value k_48476 = c[1]; 
return (truthy(k_48476) ? ({ Value t92278 = ({ const Value t92277[] = {element(element(Q6_48465, i_48472), 1.0), element(element(Q6_48465, j_48473), 1.0), Value(0.3)}; call(G.mix24_6237, undefined, t92277, uint32_t(3)); }); add(t92278, Value((truthy(i_48472) ? 0.02 : 0.01))); }) : q2_48475);
}
// shedTruck 181833
Value w6368(const Call& c) { Globals& G = *now_; (void)c;     const Value t92350 = c[0]; needObject(t92350); Value P15_48493 = get(t92350, NM(892), SITE(59357)); 
Value X_48494 = add(get(P15_48493, NM(186), SITE(59358)), Value(0.1)); Value r4_48495 = ({ const Value t92351[] = {TX(3052), add(X_48494, Value(1.3))}; construct(G.Way2_6083, t92351, uint32_t(2)); }); Value y_48496 = ({ const Value t92352[] = {TX(3155), Value((num(X_48494) - 2.3))}; construct(G.Way2_6083, t92352, uint32_t(2)); });
(void)({ const Value t92363 = ({ const Value t92361 = ({ const Value t92359 = ({ const Value t92357 = ({ const Value t92355 = ({ const Value t92353 = r4_48495; ({ const Value t92354[] = {Value((-1.0))}; invoke(t92353, NM(169), SITE(59359), t92354, uint32_t(1)); }); }); ({ const Value t92356[] = {TX(1213), Value(3.0)}; invoke(t92355, NM(1140), SITE(59360), t92356, uint32_t(2)); }); }); ({ const Value t92358[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92357, NM(1140), SITE(59361), t92358, uint32_t(3)); }); }); ({ const Value t92360[] = {TX(1379), Value(9.0)}; invoke(t92359, NM(1140), SITE(59362), t92360, uint32_t(2)); }); }); ({ const Value t92362[] = {TX(1241), Value(40.0)}; invoke(t92361, NM(1140), SITE(59363), t92362, uint32_t(2)); }); }); invoke(t92363, NM(101), SITE(59364), nullptr, uint32_t(0)); });
(void)({ const Value t92374 = ({ const Value t92372 = ({ const Value t92370 = ({ const Value t92368 = ({ const Value t92366 = ({ const Value t92364 = y_48496; ({ const Value t92365[] = {Value((num(X_48494) - 1.42)), Value(0.9)}; invoke(t92364, NM(1136), SITE(59365), t92365, uint32_t(2)); }); }); ({ const Value t92367[] = {Value(1.0)}; invoke(t92366, NM(169), SITE(59366), t92367, uint32_t(1)); }); }); ({ const Value t92369[] = {TX(509), Value(4.0)}; invoke(t92368, NM(1140), SITE(59367), t92369, uint32_t(2)); }); }); ({ const Value t92371[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92370, NM(1140), SITE(59368), t92371, uint32_t(3)); }); }); ({ const Value t92373[] = {TX(4670), Value(40.0)}; invoke(t92372, NM(1140), SITE(59369), t92373, uint32_t(2)); }); }); invoke(t92374, NM(101), SITE(59370), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6369, "view", 1, {X_48494}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4677)}), listed({Value(12.2), TX(3052), TX(4678)})}), listed({listed({Value(3.02), TX(1081), Value(5.0)}), listed({Value(11.73), TX(1474), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(910), Value(0.0), Value(0.1)})}), Value(function(w6370, "at", 1, {r4_48495, y_48496, X_48494}, 0))});
}
// function 181926
Value w6397(const Call& c) { (void)c;   const Value G23_48538 = c.fn->held_()[0]; const double dx_48553 = num(c.fn->held_()[1]);  Value m3_48556 = c[0]; Value n3_48557 = c[1]; 
(void)({ const double t92585 = (({ Value t92584 = get(G23_48538, NM(394), SITE(59473)); (num(t92584) - (truthy(n3_48557) ? 0.28 : 0.62)); }) + dx_48553); set(m3_48556, NM(7), Value(t92585), SITE(59474)); t92585; });
(void)({ const double t92586 = 1.0; set(m3_48556, NM(370), Value(t92586), SITE(59475)); t92586; });
(void)({ const double t92587 = (((dx_48553 / 0.42) * 1.0) + (num(n3_48557) * 1.3)); set(m3_48556, NM(784), Value(t92587), SITE(59476)); t92587; });
(void)({ const Value t92588 = made(SHAPE(1048), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48556, NM(892), t92588, SITE(59477)); t92588; });
(void)({ const double t92589 = 1.0; set(m3_48556, NM(400), Value(t92589), SITE(59478)); t92589; });
(void)({ const Value t92590 = TX(1604); set(m3_48556, NM(361), t92590, SITE(59479)); t92590; });
(void)({ const double t92591 = (truthy(n3_48557) ? 0.0 : 1.0); set(m3_48556, NM(522), Value(t92591), SITE(59480)); t92591; });
return undefined;
}
// function 182110
Value w6437(const Call& c) { (void)c;     Value p2_48694 = c[0]; 
for (Walk t92774(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92774.next();) { Value a2_48695 = t92774.now();
(void)({ const Value t92775 = p2_48694; ({ const Value t92776[] = {listed({listed({Value((std::sin(num(a2_48695)) * 0.1)), Value((std::cos(num(a2_48695)) * 0.1))}), listed({Value((std::sin(num(a2_48695)) * 0.19)), Value((std::cos(num(a2_48695)) * 0.19))})}), TX(1880), Value(0.016)}; invoke(t92775, NM(117), SITE(59623), t92776, uint32_t(3)); }); });
}
return undefined;
}
// function 182220
Value w6481(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48816 = c.fn->held_()[0]; const Value up6_48820 = c.fn->held_()[1]; const bool off3_48821 = truthy(c.fn->held_()[2]);  Value p2_48828 = c[0]; 
return ({ const Value t92988[] = {p2_48828, t_48816, up6_48820, Value(off3_48821), Value(function(w6482, "", 1, {}, 2))}; call(G.loader_6256, undefined, t92988, uint32_t(5)); });
}
// at 182392
Value w6530(const Call& c) { Globals& G = *now_; (void)c;   const double b_48958 = num(c.fn->held_()[0]); const double a2_48957 = num(c.fn->held_()[1]); const Value from4_48968 = c.fn->held_()[2]; const double go4_48963 = num(c.fn->held_()[3]); const double top3_48964 = num(c.fn->held_()[4]); const Value G23_48956 = c.fn->held_()[5]; const Value x02_48961 = c.fn->held_()[6]; const Value x12_48962 = c.fn->held_()[7]; const Value tall2_48967 = c.fn->held_()[8]; const double m3_48966 = num(c.fn->held_()[9]); const double c2_48959 = num(c.fn->held_()[10]); const double d_48960 = num(c.fn->held_()[11]); const double back6_48969 = num(c.fn->held_()[12]); const double low9_48965 = num(c.fn->held_()[13]);  Value t_48970 = c[0]; 
if (less(t_48970, Value(b_48958), 0)) {
{
Value u2_48973 = ({ const Value t93298[] = {Value(((num(t_48970) - a2_48957) / (b_48958 - a2_48957)))}; call(G.clamp53_6285, undefined, t93298, uint32_t(1)); }); Value x2_48974 = add(from4_48968, Value((go4_48963 * num(u2_48973))));
return made(SHAPE(1098), {x2_48974, Value(top3_48964), Value(1.0), (less(t_48970, Value(a2_48957), 0) ? (less(get(G23_48956, NM(227), SITE(59993)), Value(2.1), 1) ? listed({listed({Value((num(x02_48961) - 0.3)), add(x12_48962, Value(0.3)), tall2_48967, add(get(G23_48956, NM(227), SITE(59992)), Value(0.3))})}) : Value(array())) : ({ Arr* t93299 = array(2); spread(t93299, (less(get(G23_48956, NM(227), SITE(59995)), Value(2.1), 1) ? listed({listed({Value((num(x02_48961) - 0.3)), add(x12_48962, Value(0.3)), tall2_48967, add(get(G23_48956, NM(227), SITE(59994)), Value(0.3))})}) : Value(array()))); t93299->push(listed({Value((num(x02_48961) - 0.3)), x2_48974, Value((m3_48966 - 0.08)), tall2_48967})); Value{t93299}; }))});
}
}
Value u_48971 = ({ const Value t93300[] = {Value(((num(t_48970) - c2_48959) / (d_48960 - c2_48959)))}; call(G.clamp53_6285, undefined, t93300, uint32_t(1)); }); double x_48972 = (back6_48969 + (go4_48963 * num(u_48971)));
return made(SHAPE(1098), {Value(x_48972), Value(low9_48965), Value(0.0), (less(t_48970, Value(d_48960), 0) ? listed({listed({Value((num(x02_48961) - 0.3)), add(x12_48962, Value(0.3)), Value((m3_48966 - 0.08)), add(get(G23_48956, NM(227), SITE(59996)), Value(0.3))}), listed({Value((num(x02_48961) - 0.3)), Value(x_48972), Value((-0.2)), Value((m3_48966 + 0.06))})}) : null)});
}
// function 183685
Value w6660(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49501 = c.fn->held_()[0]; const Value told6_49503 = c.fn->held_()[1]; const Value q2_49500 = c.fn->held_()[2];  Value k_49510 = c[0]; 
return ({ const bool t94256 = ((num(n3_49501) - num(({ const Value t94251 = element(told6_49503, k_49510); !t94251.none() ? t94251 : Value((-99.0)); }))) > 5.0); !t94256 ? Value(t94256) : ({ const bool t94255 = !truthy(element(element(G.STORIES3_6331, k_49510), 2.0)); t94255 ? Value(t94255) : ({ const Value t94252 = element(G.STORIES3_6331, k_49510); const Value t94253 = element(t94252, Value(2.0)); ({ const Value t94254[] = {q2_49500}; call(t94253, t94252, t94254, uint32_t(1)); }); }); }); });
}
// party 185646
Value f6748(Value c2_49899, Value d_49900) { Globals& G = *now_; 
const Value t94881 = c2_49899; needObject(t94881); Value P15_49901 = get(t94881, NM(892), SITE(61042)); Value G23_49902 = get(t94881, NM(678), SITE(61043)); Value a2_49903 = ({ const Value t94882[] = {P15_49901, Value(2.2)}; call(G.spot6_6418, undefined, t94882, uint32_t(2)); }); double tall2_49904 = (((less(get(G23_49902, NM(2419), SITE(61044)), Value(1.3), 1) || less(get(G23_49902, NM(227), SITE(61045)), Value(1.6), 1)) || equal(get(G23_49902, NM(227), SITE(61046)), Value(true))) ? 0.0 : 1.0); double len3_49905 = 13.8; double A3_49906 = 5.3; double B14_49907 = 8.3; Value table11_49908 = add(a2_49903, Value(0.98)); Value view10_49909 = listed({Value((num(add(add(get(G23_49902, NM(394), SITE(61047)), a2_49903), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1043), {Value(len3_49905), listed({Value(A3_49906), Value(B14_49907)}), Value(function(w6749, "view", 1, {Value(A3_49906), Value(B14_49907), P15_49901, view10_49909}, 2)), listed({listed({Value(0.6), TX(3159), TX(4903)}), listed({Value(2.2), TX(3161), TX(4910)}), listed({Value((B14_49907 + 0.8)), TX(3160), TX(4911)})}), listed({listed({Value(0.2), TX(4898), Value((-2.0))}), listed({Value((B14_49907 + 0.9)), TX(1661), Value(3.0), Value(0.7), Value((B14_49907 + 3.0))}), listed({Value(11.8), TX(1184), Value(0.0), Value(0.6)})}), Value(function(w6750, "at", 1, {Value(B14_49907), G23_49902, Value(tall2_49904), a2_49903, Value(A3_49906), table11_49908, P15_49901, d_49900}, 0))});
}
// function 190038
Value w6784(const Call& c) { (void)c;   const Value f3_50064 = c.fn->held_()[0]; const Value o_50063 = c.fn->held_()[1]; const Value old3_50068 = c.fn->held_()[2]; const double sway2_50073 = num(c.fn->held_()[3]);  Value p3_50085 = c[0]; 
return ({ const Value t95356 = p3_50085; ({ const Value t95357[] = {Value(0.0), Value(0.0), Value(function(w6785, "", 1, {f3_50064, o_50063}, 2)), Value((({ double t95359 = (-num(({ const Value t95358 = get(o_50063, NM(865), SITE(61451)); truthy(t95358) ? t95358 : Value(0.0); }))); (t95359 - (0.05 * num(old3_50068))); }) + sway2_50073)), Value(0.245), Value(0.245)}; invoke(t95356, NM(638), SITE(61452), t95357, uint32_t(6)); }); });
}
// function 197079
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     Value b_50375 = c[0]; 
return ({ const Value t96498 = get(b_50375, NM(18), SITE(62596)); ({ const Value t96499[] = {TX(2613), Value(({ Value t96500 = get(get(b_50375, NM(105), SITE(62597)), NM(1136), SITE(62598)); equal(t96500, call(G.lit7_7164, undefined, nullptr, uint32_t(0))); }))}; invoke(t96498, NM(19), SITE(62599), t96499, uint32_t(2)); }); });
}
// nook 703
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50819 = c[0]; Value y_50820 = c[1]; 
Value o_50821 = ({ const Value t98625 = G.nk_72; ({ const Value t98626[] = {get(c2_50819, NM(80), SITE(64903))}; invoke(t98625, NM(75), SITE(64904), t98626, uint32_t(1)); }); }); Value key7_50822 = glue({y_50820, TX(1), get(c2_50819, NM(29), SITE(64905)), TX(1), get(c2_50819, NM(42), SITE(64906)), TX(1), global(NM(9), SITE(64907)), TX(1), global(NM(10), SITE(64908)), TX(1), get(G.HUD_71, NM(474), SITE(64909)), TX(1), get(get(global(NM(5), SITE(64910)), NM(6), SITE(64911)), NM(2566), SITE(64912))});
if ((equal(({ Value t98628; t98628 = ({ const Value t98629 = o_50821; if (t98629.none()) goto L98627; get(t98629, NM(221), SITE(64913)); }); L98627: t98628; }), key7_50822) && (({ const Value t98630 = o_50821; const Value t98632 = get(t98630, NM(12), SITE(64914)); const double t98633 = (num(t98632) - 1.0); set(t98630, NM(12), Value(t98633), SITE(64915)); t98633; }) > 0.0))) {
return get(o_50821, NM(296), SITE(64916));
}
Value R6_50823 = ({ const Value t98634 = c2_50819; invoke(t98634, NM(11), SITE(64917), nullptr, uint32_t(0)); }); double e_50824 = (({ Value t98635 = global(NM(10), SITE(64918)); (num(t98635) - num(get(R6_50823, NM(13), SITE(64919)))); }) - num(y_50820)); bool round14_50825 = (less(({ const Value t98636[] = {get(({ const Value t98637[] = {get(global(NM(5), SITE(64922)), NM(6), SITE(64923))}; call(global(NM(2659), SITE(64921)), undefined, t98637, uint32_t(1)); }), NM(2709), SITE(64924))}; call(global(NM(352), SITE(64920)), undefined, t98636, uint32_t(1)); }), Value(0.0), 1) && (e_50824 < 62.0)); double bite_50826 = (round14_50825 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50824)), 2.0)))) + 3.0) : 0.0);
Value v_50827 = listed({Value(Jmax(0.0, (bite_50826 - num(get(R6_50823, NM(12), SITE(64925)))))), Value(Jmax(0.0, (bite_50826 - ({ Value t98638 = global(NM(9), SITE(64926)); (num(t98638) - num(get(R6_50823, NM(526), SITE(64927)))); }))))});
(void)({ const Value t98639 = G.nk_72; ({ const Value t98640[] = {get(c2_50819, NM(80), SITE(64928)), made(SHAPE(1263), {key7_50822, v_50827, Value(90.0)})}; invoke(t98639, NM(76), SITE(64929), t98640, uint32_t(2)); }); });
return v_50827;
}
// roomy 712
Value w7023(const Call& c) { (void)c;      
return ({ const Value t98641 = get(get(global(NM(5), SITE(64932)), NM(6), SITE(64933)), NM(18), SITE(64934)); ({ const Value t98642[] = {TX(5120)}; invoke(t98641, NM(2097), SITE(64935), t98642, uint32_t(1)); }); });
}
// block 716
Value w7027(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98652 = get(get(global(NM(5), SITE(64950)), NM(6), SITE(64951)), NM(18), SITE(64952)); ({ const Value t98653[] = {TX(5117)}; invoke(t98652, NM(2097), SITE(64953), t98653, uint32_t(1)); }); })) ? ({ const Value t98646[] = {Value((num(global(NM(9), SITE(64942))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98646, uint32_t(3)); }) : Value(({ Value t98651 = (truthy(get(G.EYE_113, NM(654), SITE(64945))) ? ({ const Value t98647[] = {Value((num(global(NM(9), SITE(64943))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98647, uint32_t(3)); }) : ({ const Value t98648[] = {Value((num(global(NM(9), SITE(64944))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98648, uint32_t(3)); })); (num(t98651) - (truthy(({ const Value t98649 = get(get(global(NM(5), SITE(64946)), NM(6), SITE(64947)), NM(18), SITE(64948)); ({ const Value t98650[] = {TX(5119)}; invoke(t98649, NM(2097), SITE(64949), t98650, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// thirsty 750
Value w7040(const Call& c) { (void)c;     Value t_50847 = c[0]; Value car3_50848 = c[1]; 
return Value(!!truthy(({ const Value t98718 = get(t_50847, NM(2712), SITE(65001)); !t98718.none() ? t98718 : Value(({ Value t98717 = get(t_50847, NM(2596), SITE(65002)); less(t98717, Value(Jmax(0.4, (num(({ const Value t98716 = ({ Value t98714; t98714 = ({ const Value t98715 = get(car3_50848, NM(752), SITE(65003)); if (t98715.none()) goto L98713; get(t98715, NM(130), SITE(65004)); }); L98713: t98714; }); truthy(t98716) ? t98716 : Value(60.0); })) * 0.04))), 0); })); })));
}
// told 985
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51027 = c[0]; Value n3_51028 = c[1]; Value l_51029 = c[2]; Value y_51030 = c[3]; Value v_51031 = c[4]; Value grey2_51032 = c[5]; Value close3_51033 = c[6]; 
(void)({ const Value t99088[] = {x_51027, n3_51028, l_51029, y_51030, Value(11.5), grey2_51032}; call(G.label_60, undefined, t99088, uint32_t(6)); });
(void)({ Value t99090 = add(l_51029, Value((truthy(close3_51033) ? 19.0 : 25.0))); Value t99091 = ({ const Value t99089[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99089, uint32_t(2)); }); f4(x_51027, Value(std::ceil(num(v_51031))), t99090, y_51030, t99091, (less(v_51031, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65271)) : (less(v_51031, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65272)) : get(G.C_30, NM(24), SITE(65273)))), TX(13)); });
return undefined;
}
// function 1143
Value w7112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_51123 = num(c.fn->held_()[0]); const double foot8_51127 = num(c.fn->held_()[1]); const Value t_51115 = c.fn->held_()[2]; const Value cw_51122 = c.fn->held_()[3]; const Value x_51116 = c.fn->held_()[4]; const Value row9_51121 = c.fn->held_()[5]; const Value h4_51119 = c.fn->held_()[6]; const double L5_51120 = num(c.fn->held_()[7]); const Value w_51118 = c.fn->held_()[8]; const double y02_51124 = num(c.fn->held_()[9]);  const Value t99341 = listOf(c[0]); Value k_51154 = element(t99341, 0.0); Value unit5_51155 = element(t99341, 2.0); Value dec_51156 = element(t99341, 3.0); Value top3_51157 = element(t99341, 4.0); Value warn_51158 = element(t99341, 5.0); Value alarm_51159 = element(t99341, 6.0); Value t99342 = element(t99341, 7.0); if (t99342.undef()) t99342 = Value(0.0); Value low9_51160 = t99342; Value t99343 = element(t99341, 8.0); if (t99343.undef()) t99343 = Value(1.0); Value mul3_51161 = t99343; Value t99344 = element(t99341, 9.0); if (t99344.undef()) t99344 = Value(0.0); Value plus2_51162 = t99344; Value i_51163 = c[1]; 
const Value t99345 = listOf(f7105(i_51163, row9_51121, cw_51122, h4_51119, ch2_51123, L5_51120, w_51118, y02_51124)); Value px3_51164 = element(t99345, 0.0); Value py2_51165 = element(t99345, 1.0); double y_51166 = (num(add(py2_51165, Value(ch2_51123))) - foot8_51127); Value v_51167 = add(Value((num(({ const Value t99346 = element(t_51115, k_51154); !t99346.none() ? t99346 : Value(0.0); })) * num(mul3_51161))), plus2_51162); double p_51169 = f7113(v_51167, low9_51160, top3_51157, cw_51122); double z_51170 = f7113((less(low9_51160, Value(0.0), 0) ? Value(0.0) : low9_51160), low9_51160, top3_51157, cw_51122); Value c2_51171 = ({ const Value t99347[] = {k_51154, v_51167, warn_51158, alarm_51159}; call(G.worry_119, undefined, t99347, uint32_t(4)); });
(void)({ const Value t99351 = (truthy(({ const Value t99349 = G.RUN_91; ({ const Value t99350[] = {k_51154}; invoke(t99349, NM(443), SITE(65567), t99350, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99348[] = {c2_51171}; call(G.still_115, undefined, t99348, uint32_t(1)); })); set(x_51116, NM(30), t99351, SITE(65568)); t99351; });
(void)({ const Value t99352 = c2_51171; set(x_51116, NM(27), t99352, SITE(65569)); t99352; });
(void)({ const Value t99353 = x_51116; ({ const Value t99354[] = {add(px3_51164, Value(Jmin(p_51169, z_51170))), Value(y_51166), Value(std::fabs((p_51169 - z_51170))), Value(2.0)}; invoke(t99353, NM(46), SITE(65570), t99354, uint32_t(4)); }); });
(void)({ const Value t99355 = get(G.C_30, NM(39), SITE(65571)); set(x_51116, NM(27), t99355, SITE(65572)); t99355; });
(void)({ const Value t99356 = x_51116; ({ const Value t99357[] = {Value((num(add(px3_51164, Value(p_51169))) - 1.0)), Value((y_51166 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99356, NM(46), SITE(65573), t99357, uint32_t(4)); }); });
(void)({ Value t99362 = ({ const Value t99358[] = {({ const Value t99359 = get(self, NM(1005), SITE(65574)); ({ const Value t99360[] = {k_51154, v_51167, Value((num(top3_51157) - num(low9_51160))), dec_51156}; invoke(t99359, NM(81), SITE(65575), t99360, uint32_t(4)); }); }), dec_51156}; call(G.fix_32, undefined, t99358, uint32_t(2)); }); Value t99363 = add(px3_51164, Value(1.2)); Value t99364 = ({ const Value t99361[] = {element(get(self, NM(2716), SITE(65576)), i_51163), Value(600.0)}; call(G.F_31, undefined, t99361, uint32_t(2)); }); f4(x_51116, t99362, t99363, Value((y_51166 - 5.0)), t99364, (equal(c2_51171, get(G.C_30, NM(211), SITE(65578))) ? get(G.C_30, NM(39), SITE(65577)) : c2_51171), TX(13)); });
return undefined;
}
// back 1754
Value w7190(const Call& c) { (void)c;   const Value TALL10_51417 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value TOP17_51424 = c.fn->held_()[2]; const Value bodyOf3_51414 = c.fn->held_()[3]; const Value figured_51432 = c.fn->held_()[4]; const Value LEAN0_51422 = c.fn->held_()[5];  Value p_51599 = c[0]; Value S44_51600 = c[1]; Value D11_51601 = c[2]; 
(void)({ const Value t100266 = p_51599; ({ const Value t100267[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t100268 = p_51599; ({ const Value t100269[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5616), TX(5617), TX(5618)}; invoke(t100268, NM(335), SITE(66267), t100269, uint32_t(7)); }); }), TX(5619), Value(1.6)}; invoke(t100266, NM(509), SITE(66268), t100267, uint32_t(5)); }); });
(void)({ const Value t100270 = p_51599; ({ const Value t100271[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5620), TX(15)}; invoke(t100270, NM(509), SITE(66269), t100271, uint32_t(4)); }); });
for (Walk t100272(listed({Value((-1.0)), Value(1.0)})); t100272.next();) { Value m3_51602 = t100272.now();
{
(void)({ const Value t100273 = p_51599; ({ const Value t100274[] = {Value(((num(m3_51602) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5621), TX(5622), Value(1.2)}; invoke(t100273, NM(488), SITE(66270), t100274, uint32_t(8)); }); });
(void)({ const Value t100275 = p_51599; ({ const Value t100276[] = {Value((num(m3_51602) * 68.0)), Value((-12.0)), Value(63.0), TX(685), TX(5623)}; invoke(t100275, NM(930), SITE(66271), t100276, uint32_t(5)); }); });
}
}
(void)({ const Value t100277 = p_51599; ({ const Value t100278[] = {S44_51600, get(S44_51600, NM(24), SITE(66272)), get(S44_51600, NM(130), SITE(66273)), Value(58.0), Value(6.0), TX(5624)}; invoke(t100277, NM(1121), SITE(66274), t100278, uint32_t(6)); }); });
(void)({ const Value t100279 = p_51599; ({ const Value t100280[] = {S44_51600, Value(61.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5625), TX(5625), TX(5626)})})}; invoke(t100279, NM(2748), SITE(66275), t100280, uint32_t(3)); }); });
(void)({ const Value t100281 = p_51599; ({ const Value t100282[] = {S44_51600, Value(42.0), Value(13.0), TX(5625), made(SHAPE(1298), {TALL10_51417, TX(5627)})}; invoke(t100281, NM(2749), SITE(66276), t100282, uint32_t(5)); }); });
(void)({ const Value t100283 = p_51599; ({ const Value t100284[] = {add(TX(5628), get(S44_51600, NM(2750), SITE(66277))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5629)}; invoke(t100283, NM(440), SITE(66278), t100284, uint32_t(5)); }); });
(void)({ Value t100285 = f7161(D11_51601, TOP17_51424, bodyOf3_51414); f7172(p_51599, 68.0, (-12.0), 66.0, t100285, made(SHAPE(647), {TX(5625)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100286 = p_51599; ({ const Value t100287[] = {get(U2_51413, NM(126), SITE(66279)), Value(68.0), Value((-31.0)), Value(8.0), TX(5629)}; invoke(t100286, NM(440), SITE(66280), t100287, uint32_t(5)); }); });
(void)({ const Value t100288 = listed({TX(5630), TX(5631), TX(5632), TX(5633)}); ({ const Value t100289[] = {Value(function(w7191, "", 2, {p_51599}, 2))}; invoke(t100288, NM(21), SITE(66281), t100289, uint32_t(1)); }); });
return undefined;
}
// max 1993
Value w7206(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 3347
Value w7318(const Call& c) { (void)c;   const Value p_52516 = c.fn->held_()[0];  const Value t102679 = listOf(c[0]); Value c2_52527 = element(t102679, 0.0); Value on14_52528 = element(t102679, 1.0); Value i_52529 = c[1]; 
return ({ const Value t102680 = p_52516; ({ const Value t102681[] = {Value((-4.6)), Value((6.0 + (num(i_52529) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52528) ? c2_52527 : TX(6069))}; invoke(t102680, NM(488), SITE(67662), t102681, uint32_t(6)); }); });
}
// function 4312
Value w7354(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52755 = c.fn->held_()[0];  Value k_52756 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52756), NM(1145), SITE(67997)), place9_52755) || equal(get(element(G.KITS_130, k_52756), NM(1316), SITE(67998)), place9_52755)));
}
// function 6522
Value w7578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53949 = c.fn->held_()[0]; const Value S44_53950 = c.fn->held_()[1];  Value i_53954 = c[0]; Value f3_53955 = c[1]; 
return ({ const Value t106413 = self; ({ const Value t106414[] = {p_53949, f3_53955, (({ double t106415 = (num(f3_53955) * num(get(S44_53950, NM(130), SITE(70049)))); less(Value(t106415), get(S44_53950, NM(24), SITE(70050)), 3); }) ? TX(6601) : TX(6602))}; invoke(t106413, NM(1734), SITE(70051), t106414, uint32_t(3)); }); });
}
// squat 6981
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t107032 = less(get(get(self, NM(103), SITE(70482)), NM(140), SITE(70483)), Value(140.0), 0); t107032 ? Value(t107032) : ({ const Value t107031 = ({ const bool t107030 = !truthy(get(self, NM(34), SITE(70484))); !t107030 ? Value(t107030) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t107031) ? t107031 : Value(!truthy(get(G.EYE_113, NM(654), SITE(70485)))); }); });
}
// place 7002
Value w7633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_54165 = c[0]; 
if (truthy(({ const bool t107055 = !truthy(get(self, NM(34), SITE(70523))); !t107055 ? Value(t107055) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t107056 = self; invoke(t107056, NM(589), SITE(70524), nullptr, uint32_t(0)); });
}
const Value t107057 = get(self, NM(103), SITE(70525)); needObject(t107057); Value w_54166 = get(t107057, NM(4), SITE(70526)); double h4_54167 = ({ Value t107059 = get(get(self, NM(103), SITE(70527)), NM(140), SITE(70528)); (num(t107059) - num(({ const Value t107058 = get(self, NM(34), SITE(70529)); truthy(t107058) ? t107058 : Value(0.0); }))); }); Value D11_54168 = get(self, NM(473), SITE(70530)); Value S44_54169 = get(self, NM(863), SITE(70531)); const Value t107061 = listOf((truthy(get(self, NM(34), SITE(70532))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t107060[] = {w_54166}; call(G.berth_111, undefined, t107060, uint32_t(1)); }))); Value sl_54170 = element(t107061, 0.0); Value sr_54171 = element(t107061, 1.0); Value eight_54172 = (truthy(get(self, NM(34), SITE(70533))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_54173 = ((((!truthy(get(self, NM(34), SITE(70534))) && less(get(G.HUD_71, NM(474), SITE(70535)), Value(0.0), 1)) && less(global(NM(9), SITE(70536)), Value(760.0), 2)) && less(global(NM(10), SITE(70537)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_54166) * 0.185)))) + 8.0) : 0.0); double W9_54174 = (({ double t107063 = ((num(w_54166) - num(sl_54170)) - num(sr_54171)); (t107063 - (truthy(eight_54172) ? 0.0 : (truthy(({ const Value t107062 = get(self, NM(34), SITE(70538)); truthy(t107062) ? t107062 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_54170) ? 16.0 : 8.0) : 0.0))); }) - tight2_54173); double small11_54175 = (truthy(({ const Value t107066 = ({ const Value t107065 = sl_54170; !truthy(t107065) ? t107065 : Value(less(w_54166, Value(380.0), 0)); }); !truthy(t107066) ? t107066 : Value((h4_54167 < 220.0)); })) ? (truthy(({ const Value t107064 = get(G.EYE_113, NM(654), SITE(70540)); !truthy(t107064) ? t107064 : Value(less(get(G.HUD_71, NM(452), SITE(70541)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70539))) / 2.0)) : 80.0) : 118.0); double T6_54176 = 17.0; double B14_54177 = 16.0; Value ar_54178 = get(D11_54168, NM(2743), SITE(70542)); Value bar4_54179 = ({ const Value t107067 = get(D11_54168, NM(259), SITE(70543)); !t107067.none() ? t107067 : Value((less(ar_54178, Value(1.02), 2) ? 62.0 : (num(ar_54178) * 100.0))); });
double H7_54180 = Jmin((((h4_54167 - T6_54176) - B14_54177) - 2.0), (W9_54174 / num(ar_54178)));
Value edge8_54181 = ({ const Value t107069 = ({ const Value t107068 = get(G.EYE_113, NM(654), SITE(70544)); !truthy(t107068) ? t107068 : Value(less(get(G.HUD_71, NM(452), SITE(70545)), Value(0.0), 1)); }); !truthy(t107069) ? t107069 : Value(!truthy(get(self, NM(34), SITE(70546)))); });
if (truthy(edge8_54181)) {
(void)(H7_54180 = ({ double t107070 = H7_54180; Jmin(t107070, (num(get(G.HUD_71, NM(452), SITE(70547))) / num(ar_54178))); }));
}
double up6_54183 = 0.0;
if ((((!truthy(row9_54165) && !truthy(get(self, NM(1007), SITE(70548)))) && !truthy(({ const Value t107071 = edge8_54181; !truthy(t107071) ? t107071 : Value(less(get(G.HUD_71, NM(452), SITE(70549)), Value(W9_54174), 0)); }))) && ({ double t107072 = H7_54180; (t107072 < (W9_54174 / num(ar_54178))); }))) {
{
double G23_54191 = Jmin(((h4_54167 - B14_54177) - 3.0), (W9_54174 / num(ar_54178)));
if (({ double t107073 = (((num(bar4_54179) * G23_54191) / 200.0) + 48.0); (t107073 < Jmin(((W9_54174 / 2.0) + 2.0), Jmax(((G23_54191 * num(ar_54178)) / 2.0), small11_54175))); })) {
{
(void)(up6_54183 = 1.0);
(void)(H7_54180 = G23_54191);
}
}
}
}
if (((!truthy(get(D11_54168, NM(1912), SITE(70550))) && !truthy(get(D11_54168, NM(2185), SITE(70551)))) && !truthy(get(D11_54168, NM(80), SITE(70552))))) {
{
Value i_54192 = ({ const Value t107074[] = {get(get(self, NM(1146), SITE(70553)), NM(532), SITE(70554))}; call(G.bodyOf_127, undefined, t107074, uint32_t(1)); }); Value P15_54193 = element(G.PAIR_181, i_54192); Value R6_54194 = (truthy(P15_54193) ? element(P15_54193, 2.0) : Value(({ double t107076 = (num(get(S44_54169, NM(61), SITE(70555))) * 1.17); (t107076 * num(({ const Value t107075 = element(G.CLEAN_180, i_54192); truthy(t107075) ? t107075 : Value(1.0); }))); }))); Value least_54195 = ({ Value t107077 = G.LEAST_183; element(t107077, (less(global(NM(10), SITE(70556)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_54196 = std::floor(Jmin(Jmin((((h4_54167 - T6_54176) - B14_54177) - 2.0), W9_54174), num((truthy(edge8_54181) ? get(G.HUD_71, NM(452), SITE(70557)) : Value(W9_54174))))); Value both2_54197 = (less(global(NM(10), SITE(70558)), Value(520.0), 2) ? Value(120.0) : least_54195); double two11_54198 = (truthy(P15_54193) ? Jmin(room9_54196, std::floor(((W9_54174 - 6.0) / 2.0))) : 0.0); double was_54199 = (({ double t107078 = (2.0 * num(R6_54194)); (t107078 * std::floor(H7_54180)); }) / 200.0); Value small__54200 = add(least_54195, Value((less(least_54195, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_54199), small__54200, 0) || (less(Value(two11_54198), both2_54197, 3) && (two11_54198 > (was_54199 * 1.12))))) {
{
double d_54201 = Jmax(24.0, ({ double t107087 = Jmin(210.0, (less(Value(two11_54198), both2_54197, 3) ? two11_54198 : room9_54196)); (t107087 - (truthy(({ const Value t107086 = ({ const Value t107083 = ({ const Value t107079 = get(G.EYE_113, NM(654), SITE(70559)); !truthy(t107079) ? t107079 : Value(less(global(NM(9), SITE(70560)), Value(380.0), 0)); }); !truthy(t107083) ? t107083 : ({ Value t107081; t107081 = ({ const Value t107082 = get(self, NM(2768), SITE(70561)); if (t107082.none()) goto L107080; element(t107082, 1.0); }); L107080: t107081; }); }); !truthy(t107086) ? t107086 : ({ const Value t107084 = get(get(global(NM(5), SITE(70562)), NM(6), SITE(70563)), NM(18), SITE(70564)); ({ const Value t107085[] = {TX(1952)}; invoke(t107084, NM(2097), SITE(70565), t107085, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_54202 = (less(Value(two11_54198), both2_54197, 3) ? 2.0 : 1.0); double wide4_54203 = ((d_54201 * n3_54202) + ((n3_54202 - 1.0) * 6.0)); double half7_54204 = ({ double t107088 = (truthy(eight_54172) ? 80.0 : ((W9_54174 / 2.0) + 2.0)); Jmin(t107088, (truthy(get(self, NM(1007), SITE(70566))) ? small11_54175 : Jmax((wide4_54203 / 2.0), small11_54175))); }); double cx2_54205 = f7634(half7_54204, edge8_54181, sl_54170, w_54166, sr_54171); double top4_54206 = Jmax(0.0, Jround(((((h4_54167 - d_54201) - T6_54176) - B14_54177) / 2.0))); double cy2_54207 = ((top4_54206 + T6_54176) + (d_54201 / 2.0)); Value faces3_54208 = Value(array()); Value q2_54209 = ({ const Value t107089 = P15_54193; truthy(t107089) ? t107089 : listed({get(S44_54169, NM(7), SITE(70567)), get(S44_54169, NM(8), SITE(70568)), R6_54194}); });
{ double f3_54210 = 0.0;
for (; (f3_54210 < n3_54202); (f3_54210 = (f3_54210 + 1.0))) {
{
const Value t107093 = listOf(({ const Value t107091 = q2_54209; ({ const Value t107092[] = {Value((f3_54210 * 3.0))}; invoke(t107091, NM(74), SITE(70569), t107092, uint32_t(1)); }); })); Value a2_54211 = element(t107093, 0.0); Value b_54212 = element(t107093, 1.0); Value r4_54213 = element(t107093, 2.0); double k2_54214 = ((d_54201 / 2.0) / num(r4_54213)); double m3_54215 = (cx2_54205 + ((n3_54202 < 2.0) ? 0.0 : (((({ bool t107095 = ({ Value t107094 = element(q2_54209, 0.0); less(t107094, element(q2_54209, 3.0), 0); }); (t107095 == (f3_54210 == 0.0)); }) ? (-1.0) : 1.0) * (d_54201 + 6.0)) / 2.0)));
(void)({ const Value t107096 = faces3_54208; ({ const Value t107097[] = {made(SHAPE(1382), {Value((m3_54215 - (num(a2_54211) * k2_54214))), Value((cy2_54207 - (num(b_54212) * k2_54214))), Value(k2_54214), Value(m3_54215), Value(cy2_54207), Value((d_54201 / 2.0))})}; invoke(t107096, NM(2), SITE(70570), t107097, uint32_t(1)); }); });
}
} }
return made(SHAPE(1383), {Value(cx2_54205), Value(cy2_54207), get(element(faces3_54208, 0.0), NM(152), SITE(70571)), faces3_54208, Value(d_54201), Value(half7_54204), Value((truthy(get(self, NM(1007), SITE(70572))) ? 0.0 : top4_54206)), Value((truthy(eight_54172) ? h4_54167 : (((top4_54206 + T6_54176) + d_54201) + B14_54177))), Value(W9_54174)});
}
}
}
}
(void)(H7_54180 = std::floor(H7_54180));
double all6_54184 = ({ double t107098 = (H7_54180 + B14_54177); (t107098 + (truthy(up6_54183) ? 1.0 : T6_54176)); }); double top3_54185 = Jmax(0.0, Jround(((h4_54167 - all6_54184) / 2.0))); double k_54186 = (H7_54180 / 200.0); double half6_54187 = ({ double t107099 = (truthy(eight_54172) ? 80.0 : ((W9_54174 / 2.0) + 2.0)); Jmin(t107099, (truthy(get(self, NM(1007), SITE(70573))) ? small11_54175 : Jmax(((H7_54180 * num(ar_54178)) / 2.0), small11_54175))); });
double cx_54188 = f7634(half6_54187, edge8_54181, sl_54170, w_54166, sr_54171); double cy_54189 = ({ double t107100 = (top3_54185 + (truthy(up6_54183) ? 1.0 : T6_54176)); (t107100 + (H7_54180 / 2.0)); });
return made(SHAPE(1383), {Value(cx_54188), Value(cy_54189), Value(k_54186), listed({made(SHAPE(1381), {Value(cx_54188), Value(cy_54189), Value(k_54186)})}), Value(H7_54180), Value(half6_54187), Value((truthy(get(self, NM(1007), SITE(70574))) ? 0.0 : (truthy(up6_54183) ? Jmax(0.0, top3_54185) : top3_54185))), Value((truthy(eight_54172) ? h4_54167 : (({ double t107101 = (top3_54185 + (truthy(up6_54183) ? 1.0 : T6_54176)); (t107101 + H7_54180); }) + B14_54177))), Value(W9_54174)});
}
// M 7514
Value w7686(const Call& c) { (void)c;     Value x_54478 = c[0]; Value y_54479 = c[1]; Value r4_54480 = c[2]; Value o_54481 = c[3]; 
return ({ Obj* t107774 = object(5); t107774->put(NM(152), TX(5463)); t107774->put(NM(7), x_54478); t107774->put(NM(8), y_54479); t107774->put(NM(61), r4_54480); copyInto(t107774, o_54481); Value{t107774}; });
}
// clock 8119
Value w7760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54773 = Jmod((Jmod(num(get(self, NM(633), SITE(71812))), 24.0) + 24.0), 24.0); double m3_54774 = std::floor(Jmod((h4_54773 * 60.0), 60.0));
return glue({Value(std::floor(h4_54773)), ({ const Value t108295 = Value(toStr(Value(m3_54774))); ({ const Value t108296[] = {Value(2.0), TX(10)}; invoke(t108295, NM(1203), SITE(71813), t108296, uint32_t(2)); }); })});
}
// function 8393
Value w7792(const Call& c) { (void)c;   const Value v_54982 = c.fn->held_()[0];  Value q2_54985 = c[0]; 
return Value(equal(element(q2_54985, 0.0), v_54982));
}
// function 8786
Value w7838(const Call& c) { (void)c;     Value a2_55144 = c[0]; Value b_55145 = c[1]; 
return add(a2_55144, b_55145);
}
// span 8897
Value w7854(const Call& c) { (void)c;     Value map_55178 = c[0]; Value from4_55179 = c[1]; Value to2_55180 = c[2]; Value size2_55181 = c[3]; Value f3_55182 = c[4]; 
double n3_55183 = 0.0; Value a2_55184 = Value(0.0);
{ double k_55185 = std::floor((num(from4_55179) / num(size2_55181)));
for (; ({ double t109500 = k_55185; (t109500 < std::floor((num(to2_55180) / num(size2_55181)))); }); (k_55185 = (k_55185 + 1.0))) {
{
(n3_55183 = (n3_55183 + 1.0));
Value q2_55186 = ({ const Value t109501 = map_55178; ({ const Value t109502[] = {Value(k_55185)}; invoke(t109501, NM(75), SITE(72983), t109502, uint32_t(1)); }); });
if (truthy(q2_55186)) {
(void)(a2_55184 = ({ Value t109504 = a2_55184; add(t109504, (truthy(f3_55182) ? ({ const Value t109503[] = {q2_55186}; call(f3_55182, undefined, t109503, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_55183) ? ({ Value t109505 = a2_55184; (num(t109505) / n3_55183); }) : 1.0));
}
// known 9561
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55365 = c[0]; 
if (truthy(get(land3_55365, NM(2869), SITE(73163)))) {
return undefined;
}
(void)({ const bool t109827 = true; set(land3_55365, NM(2869), Value(t109827), SITE(73164)); t109827; });
for (Walk t109828(({ const Value t109830 = global(NM(50), SITE(73165)); ({ const Value t109831[] = {({ const Value t109833 = ({ Value t109832 = G.TOWNS_304; element(t109832, get(land3_55365, NM(80), SITE(73166))); }); truthy(t109833) ? t109833 : Value(object()); })}; invoke(t109830, NM(71), SITE(73167), t109831, uint32_t(1)); }); })); t109828.next();) { const Value t109829 = listOf(t109828.now()); Value id_55366 = element(t109829, 0.0); Value q2_55367 = element(t109829, 1.0);
{
Value R6_55368 = ({ Value t109835; t109835 = ({ const Value t109836 = get(land3_55365, NM(649), SITE(73168)); if (t109836.none()) goto L109834; element(t109836, id_55366); }); L109834: t109835; });
if (!truthy(R6_55368)) {
continue;
}
(void)({ const Value t109838 = R6_55368; Value t109837 = get(t109838, NM(98), SITE(73169)); if (t109837.none()) { t109837 = get(q2_55367, NM(98), SITE(73171)); set(t109838, NM(98), t109837, SITE(73170)); } t109837; });
if (truthy(({ const Value t109839 = get(q2_55367, NM(2870), SITE(73172)); !truthy(t109839) ? t109839 : Value(!truthy(get(R6_55368, NM(666), SITE(73173)))); }))) {
(void)({ const Value t109841 = R6_55368; Value t109840 = get(t109841, NM(2870), SITE(73174)); if (t109840.none()) { t109840 = get(q2_55367, NM(2870), SITE(73176)); set(t109841, NM(2870), t109840, SITE(73175)); } t109840; });
}
}
}
return undefined;
}
// constructor 9727
Value w7916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109920 = null; set(self, NM(152), t109920, SITE(73214)); t109920; });
(void)({ const Value t109921 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(892), t109921, SITE(73215)); t109921; });
(void)({ const Value t109922 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(365), t109922, SITE(73216)); t109922; });
(void)({ const Value t109923 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(207), t109923, SITE(73217)); t109923; });
(void)({ const Value t109924 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(556), t109924, SITE(73218)); t109924; });
(void)({ const Value t109925 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(863), t109925, SITE(73219)); t109925; });
(void)({ const Value t109926 = Value(array()); set(self, NM(117), t109926, SITE(73220)); t109926; });
(void)({ const Value t109927 = self; invoke(t109927, NM(2873), SITE(73221), nullptr, uint32_t(0)); });
return self;
}
// over 12016
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56472 = c[0]; 
(void)({ Arr* t112177 = array(5); t112177->push(P15_56472); t112177->push(Value(56.0)); t112177->push(Value(151.0)); t112177->push(Value(160.0)); spread(t112177, get(G.LTS_482, NM(2888), SITE(74380))); const Value t112177r = call(G.beam_479, undefined, t112177->a, uint32_t(t112177->n)); keep(t112177); t112177r; });
return undefined;
}
// nose 12359
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56543 = c[0]; 
Value roof6_56544 = ({ const Value t112516[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112516, uint32_t(7)); });
(void)({ const Value t112517 = P15_56543; ({ const Value t112518[] = {roof6_56544, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112517, NM(127), SITE(74482), t112518, uint32_t(4)); }); });
(void)({ const Value t112519[] = {P15_56543, ({ const Value t112520[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112520, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112519, uint32_t(5)); });
Value c2_56545 = ({ const Value t112521[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112521, uint32_t(8)); });
(void)({ const Value t112522 = P15_56543; ({ const Value t112523[] = {TX(7003), Value(1.4), TX(70), Value(0.35)}; invoke(t112522, NM(128), SITE(74483), t112523, uint32_t(4)); }); });
(void)({ const Value t112524 = P15_56543; ({ const Value t112525[] = {c2_56545, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112524, NM(127), SITE(74484), t112525, uint32_t(4)); }); });
(void)f115(P15_56543, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112526 = P15_56543; ({ const Value t112527[] = {({ const Value t112528[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112528, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112526, NM(127), SITE(74485), t112527, uint32_t(4)); }); });
(void)({ const Value t112529[] = {P15_56543, TX(7004), TX(7005)}; call(G.line_468, undefined, t112529, uint32_t(3)); });
(void)({ const Value t112530[] = {P15_56543, Value(90.0)}; call(G.vanface_498, undefined, t112530, uint32_t(2)); });
(void)({ const Value t112531[] = {P15_56543, ({ const Value t112532[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112532, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112531, uint32_t(4)); });
(void)({ const Value t112533[] = {P15_56543, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112533, uint32_t(9)); });
(void)({ const Value t112534[] = {P15_56543, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112534, uint32_t(7)); });
(void)({ const Value t112535[] = {P15_56543, Value(56.0), TX(121)}; call(G.plate_7287, undefined, t112535, uint32_t(3)); });
return undefined;
}
// LOG 13528
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56733 = c[0]; Value x_56734 = c[1]; Value y_56735 = c[2]; Value r4_56736 = c[3]; Value i_56737 = c[4]; 
Value c2_56738 = ({ Value t113841 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113841, Jmod(num(i_56737), 3.0)); });
(void)({ const Value t113842 = P15_56733; ({ const Value t113843[] = {({ const Value t113844[] = {x_56734, y_56735, r4_56736}; call(G.ov3_446, undefined, t113844, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113842, NM(116), SITE(74847), t113843, uint32_t(2)); }); });
(void)({ const Value t113845 = P15_56733; ({ const Value t113846[] = {({ const Value t113847[] = {x_56734, y_56735, Value((num(r4_56736) * 0.86))}; call(G.ov3_446, undefined, t113847, uint32_t(3)); }), c2_56738}; invoke(t113845, NM(116), SITE(74848), t113846, uint32_t(2)); }); });
for (Walk t113848(listed({Value(0.64), Value(0.42), Value(0.22)})); t113848.next();) { Value q2_56739 = t113848.now();
(void)({ const Value t113849 = P15_56733; ({ const Value t113850[] = {({ const Value t113851[] = {add(x_56734, Value((num(r4_56736) * 0.06))), Value((num(y_56735) - (num(r4_56736) * 0.05))), Value((num(r4_56736) * num(q2_56739)))}; call(G.ov3_446, undefined, t113851, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113849, NM(117), SITE(74849), t113850, uint32_t(4)); }); });
}
(void)({ const Value t113852 = P15_56733; ({ const Value t113853[] = {glue({TX(89), ({ const Value t113854[] = {x_56734}; call(G.N2_442, undefined, t113854, uint32_t(1)); }), TX(1), ({ const Value t113855[] = {y_56735}; call(G.N2_442, undefined, t113855, uint32_t(1)); }), TX(69), ({ const Value t113856[] = {add(x_56734, Value(({ double t113857 = (num(r4_56736) * 0.7); (t113857 * std::cos((num(i_56737) * 2.1))); })))}; call(G.N2_442, undefined, t113856, uint32_t(1)); }), TX(1), ({ const Value t113858[] = {add(y_56735, Value(({ double t113859 = (num(r4_56736) * 0.7); (t113859 * std::sin((num(i_56737) * 2.1))); })))}; call(G.N2_442, undefined, t113858, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113852, NM(117), SITE(74850), t113853, uint32_t(4)); }); });
(void)({ const Value t113860 = P15_56733; ({ const Value t113861[] = {({ const Value t113862[] = {x_56734, y_56735, r4_56736}; call(G.ov3_446, undefined, t113862, uint32_t(3)); }), Value((num(y_56735) - num(r4_56736))), add(y_56735, r4_56736), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113860, NM(127), SITE(74851), t113861, uint32_t(4)); }); });
return undefined;
}
// bare 14364
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56886 = c[0]; Value t114591 = c[1]; if (t114591.undef()) t114591 = Value(96.0); Value h4_56887 = t114591; 
(void)({ const Value t114592 = P15_56886; ({ const Value t114593[] = {({ const Value t114594[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114594, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114592, NM(116), SITE(75085), t114593, uint32_t(2)); }); });
(void)({ const Value t114595 = P15_56886; ({ const Value t114596[] = {({ const Value t114597[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114597, uint32_t(5)); }), TX(129)}; invoke(t114595, NM(129), SITE(75086), t114596, uint32_t(2)); }); });
(void)({ const Value t114598 = P15_56886; ({ const Value t114599[] = {({ const Value t114600[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114600, uint32_t(4)); }), TX(129)}; invoke(t114598, NM(116), SITE(75087), t114599, uint32_t(2)); }); });
(void)({ const Value t114601 = P15_56886; ({ const Value t114602[] = {({ const Value t114603[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114603, uint32_t(4)); }), TX(70)}; invoke(t114601, NM(116), SITE(75088), t114602, uint32_t(2)); }); });
(void)f134(P15_56886, h4_56887, 118.0);
return undefined;
}
// nose 14476
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56916 = c[0]; 
{ double x_56917 = 14.0;
for (; (x_56917 < 116.0); (void)(x_56917 = (x_56917 + 25.0))) {
(void)({ const Value t114726 = P15_56916; ({ const Value t114727[] = {glue({TX(89), Value(x_56917), TX(7127), ({ const Value t114728[] = {Value((x_56917 * 1.07))}; call(G.N2_442, undefined, t114728, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114726, NM(128), SITE(75124), t114727, uint32_t(4)); }); });
} }
(void)({ const Value t114729 = P15_56916; ({ const Value t114730[] = {({ const Value t114731[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114731, uint32_t(5)); }), TX(113)}; invoke(t114729, NM(116), SITE(75125), t114730, uint32_t(2)); }); });
return undefined;
}
// function 15388
Value w8383(const Call& c) { (void)c;     Value __57115 = c[0]; Value i_57116 = c[1]; 
return Value(double(i32(num(i_57116)) & i32(1.0)));
}
// nose 16187
Value w8455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57257 = c[0]; 
for (Walk t116758(listed({Value(0.0), Value(46.0), Value(92.0)})); t116758.next();) { Value x_57258 = t116758.now();
(void)({ const Value t116759 = P15_57257; ({ const Value t116760[] = {({ const Value t116761[] = {listed({Value((num(x_57258) - (truthy(x_57258) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57258, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57258) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116762 = (num(x_57258) * 1.24); (t116762 - (truthy(x_57258) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116761, uint32_t(4)); }), TX(281)}; invoke(t116759, NM(129), SITE(75822), t116760, uint32_t(2)); }); });
}
(void)({ const Value t116763 = P15_57257; ({ const Value t116764[] = {({ const Value t116765[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116765, uint32_t(5)); }), TX(113)}; invoke(t116763, NM(116), SITE(75823), t116764, uint32_t(2)); }); });
(void)({ const Value t116766 = P15_57257; ({ const Value t116767[] = {({ const Value t116768[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116768, uint32_t(4)); }), TX(119)}; invoke(t116766, NM(129), SITE(75824), t116767, uint32_t(2)); }); });
return undefined;
}
// nums 20214
Value w8632(const Call& c) { (void)c;     Value t_58109 = c[0]; 
return ({ const Value t121787 = ({ const Value t121786 = ({ const Value t121784 = t_58109; ({ const Value t121785[] = {regex(TX(256), "g")}; invoke(t121784, NM(309), SITE(77700), t121785, uint32_t(1)); }); }); truthy(t121786) ? t121786 : Value(array()); }); ({ const Value t121788[] = {Value(function(w8633, "", 1, {}, 2))}; invoke(t121787, NM(16), SITE(77701), t121788, uint32_t(1)); }); });
}
// function 23375
Value w8636(const Call& c) { (void)c;     Value p_58117 = c[0]; Value q2_58118 = c[1]; Value from4_58119 = c[2]; Value to2_58120 = c[3]; Value H7_58121 = c[4]; 
double n3_58122 = (num(lengthOf(q2_58118, SITE(77709))) - 1.0); Value h4_58123 = ({ const Value t121806 = H7_58121; truthy(t121806) ? t121806 : ({ const Value t121804 = ({ const Value t121802 = q2_58118; ({ const Value t121803[] = {Value(1.0)}; invoke(t121802, NM(74), SITE(77710), t121803, uint32_t(1)); }); }); ({ const Value t121805[] = {Value(function(w8637, "", 2, {q2_58118}, 2))}; invoke(t121804, NM(16), SITE(77711), t121805, uint32_t(1)); }); }); }); Value T6_58124 = Value(object());
for (Walk t121807(listed({TX(2687), TX(6148)})); t121807.next();) { Value k_58127 = t121807.now();
{
Value s2_58128 = ({ const Value t121808 = h4_58123; ({ const Value t121809[] = {Value(function(w8638, "", 2, {q2_58118, k_58127}, 2))}; invoke(t121808, NM(16), SITE(77712), t121809, uint32_t(1)); }); }); Value A3_58129 = listed({Value(0.0)}); Value B14_58130 = listed({Value(1.0)}); Value C7_58131 = listed({Value(1.0)}); Value R6_58132 = listed({Value((2.0 * num(element(s2_58128, 0.0))))});
{ double i_58136 = 1.0;
for (; (i_58136 < n3_58122); (i_58136 = (i_58136 + 1.0))) {
{
(void)({ const Value t121811 = A3_58129; ({ const Value t121812[] = {element(h4_58123, i_58136)}; invoke(t121811, NM(2), SITE(77713), t121812, uint32_t(1)); }); });
(void)({ const Value t121813 = B14_58130; ({ const Value t121814[] = {Value((2.0 * num(({ Value t121815 = element(h4_58123, (i_58136 - 1.0)); add(t121815, element(h4_58123, i_58136)); }))))}; invoke(t121813, NM(2), SITE(77714), t121814, uint32_t(1)); }); });
(void)({ const Value t121816 = C7_58131; ({ const Value t121817[] = {element(h4_58123, (i_58136 - 1.0))}; invoke(t121816, NM(2), SITE(77715), t121817, uint32_t(1)); }); });
(void)({ const Value t121818 = R6_58132; ({ const Value t121819[] = {Value((3.0 * ({ double t121822 = ({ Value t121820 = element(h4_58123, i_58136); (num(t121820) * num(element(s2_58128, (i_58136 - 1.0)))); }); (t121822 + ({ Value t121821 = element(h4_58123, (i_58136 - 1.0)); (num(t121821) * num(element(s2_58128, i_58136))); })); })))}; invoke(t121818, NM(2), SITE(77716), t121819, uint32_t(1)); }); });
}
} }
(void)({ const Value t121823 = A3_58129; ({ const Value t121824[] = {Value(1.0)}; invoke(t121823, NM(2), SITE(77717), t121824, uint32_t(1)); }); });
(void)({ const Value t121825 = B14_58130; ({ const Value t121826[] = {Value(1.0)}; invoke(t121825, NM(2), SITE(77718), t121826, uint32_t(1)); }); });
(void)({ const Value t121827 = C7_58131; ({ const Value t121828[] = {Value(0.0)}; invoke(t121827, NM(2), SITE(77719), t121828, uint32_t(1)); }); });
(void)({ const Value t121829 = R6_58132; ({ const Value t121830[] = {Value((2.0 * num(element(s2_58128, (n3_58122 - 1.0)))))}; invoke(t121829, NM(2), SITE(77720), t121830, uint32_t(1)); }); });
if ((n3_58122 == 1.0)) {
{
(void)({ const Value t121831 = listed({element(s2_58128, 0.0), element(s2_58128, 0.0)}); put(T6_58124, k_58127, t121831); t121831; });
continue;
}
}
if ((n3_58122 > 1.0)) {
{ double i_58137 = 1.0;
for (; (i_58137 <= n3_58122); (i_58137 = (i_58137 + 1.0))) {
{
double w_58138 = ({ Value t121833 = element(A3_58129, i_58137); (num(t121833) / num(element(B14_58130, (i_58137 - 1.0)))); });
(void)({ const Value t121834 = B14_58130; const Value t121835 = Value(i_58137); const Value t121836 = element(t121834, t121835); const double t121837 = (num(t121836) - (w_58138 * num(element(C7_58131, (i_58137 - 1.0))))); put(t121834, t121835, Value(t121837)); t121837; });
(void)({ const Value t121838 = R6_58132; const Value t121839 = Value(i_58137); const Value t121840 = element(t121838, t121839); const double t121841 = (num(t121840) - (w_58138 * num(element(R6_58132, (i_58137 - 1.0))))); put(t121838, t121839, Value(t121841)); t121841; });
}
} }
}
Value t_58133 = ({ const Value t121842 = Value(array()); put(T6_58124, k_58127, t121842); t121842; });
(void)({ const double t121844 = ({ Value t121843 = element(R6_58132, n3_58122); (num(t121843) / num(element(B14_58130, n3_58122))); }); put(t_58133, Value(n3_58122), Value(t121844)); t121844; });
{ double i_58139 = (n3_58122 - 1.0);
for (; (i_58139 >= 0.0); (i_58139 = (i_58139 - 1.0))) {
(void)({ double t121850 = i_58139; ({ const double t121849 = ({ double t121848 = ({ Value t121847 = element(R6_58132, i_58139); (num(t121847) - ({ Value t121846 = element(C7_58131, i_58139); (num(t121846) * num(element(t_58133, (i_58139 + 1.0)))); })); }); (t121848 / num(element(B14_58130, i_58139))); }); put(t_58133, Value(t121850), Value(t121849)); t121849; }); });
} }
}
}
{ Value i_58140 = from4_58119;
for (; less(i_58140, to2_58120, 0); (i_58140 = Value((num(i_58140) + 1.0)))) {
{
Value a2_58141 = element(q2_58118, i_58140); Value b_58142 = element(q2_58118, add(i_58140, Value(1.0))); double d_58143 = (num(element(h4_58123, i_58140)) / 3.0);
(void)({ const Value t121852 = p_58117; ({ const Value t121853[] = {({ Value t121855 = get(a2_58141, NM(7), SITE(77721)); add(t121855, Value((num(({ Value t121854 = get(T6_58124, NM(7), SITE(77722)); element(t121854, i_58140); })) * d_58143))); }), ({ Value t121857 = get(a2_58141, NM(8), SITE(77723)); add(t121857, Value((num(({ Value t121856 = get(T6_58124, NM(8), SITE(77724)); element(t121856, i_58140); })) * d_58143))); }), Value(({ Value t121859 = get(b_58142, NM(7), SITE(77725)); (num(t121859) - (num(({ Value t121858 = get(T6_58124, NM(7), SITE(77726)); element(t121858, add(i_58140, Value(1.0))); })) * d_58143)); })), Value(({ Value t121861 = get(b_58142, NM(8), SITE(77727)); (num(t121861) - (num(({ Value t121860 = get(T6_58124, NM(8), SITE(77728)); element(t121860, add(i_58140, Value(1.0))); })) * d_58143)); })), get(b_58142, NM(7), SITE(77729)), get(b_58142, NM(8), SITE(77730))}; invoke(t121852, NM(338), SITE(77731), t121853, uint32_t(6)); }); });
}
} }
return undefined;
}
// lineTo 23777
Value w8644(const Call& c) { (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value x_58177 = c[0]; Value y_58178 = c[1]; 
(void)({ Value t121913 = add(x_58177, ox_58158->v); f8642(t121913, add(y_58178, oy_58159->v), B14_58156, P15_58157); });
(void)({ const Value t121914 = p_58154; ({ const Value t121915[] = {add(x_58177, ox_58158->v), add(y_58178, oy_58159->v)}; invoke(t121914, NM(276), SITE(77756), t121915, uint32_t(2)); }); });
return undefined;
}
// racer 24047
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value i_58300 = c[0]; Value coat3_58301 = c[1]; Value bare6_58302 = c[2]; 
return ({ Obj* t122214 = object(4); t122214->put(NM(284), TX(8177)); t122214->put(NM(283), TX(8178)); t122214->put(NM(297), (truthy(bare6_58302) ? null : TX(438))); copyInto(t122214, ({ const Value t122215[] = {i_58300, coat3_58301}; call(G.dress_726, undefined, t122215, uint32_t(2)); })); Value{t122214}; });
}
// function 28240
Value w8854(const Call& c) { (void)c;   const Value p_58970 = c.fn->held_()[0]; const Value j_58977 = c.fn->held_()[1];  Value a2_58978 = c[0]; Value v_58979 = c[1]; Value m3_58980 = c[2]; 
return add(a2_58978, Value((num(v_58979) * num(element(p_58970, add(Value((num(m3_58980) * 2.0)), j_58977))))));
}
// glassRound 29799
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59422 = c[0]; Value x_59423 = c[1]; Value y_59424 = c[2]; Value r4_59425 = c[3]; Value kind3_59426 = c[4]; Value t129524 = c[5]; if (t129524.undef()) t129524 = TX(116); Value ring7_59427 = t129524; 
(void)({ const Value t129525 = P15_59422; ({ const Value t129526[] = {({ const Value t129527[] = {x_59423, y_59424, Value((num(r4_59425) * 1.2))}; call(G.el_838, undefined, t129527, uint32_t(3)); }), TX(70)}; invoke(t129525, NM(129), SITE(80591), t129526, uint32_t(2)); }); });
(void)({ const Value t129528 = P15_59422; ({ const Value t129529[] = {({ const Value t129530[] = {x_59423, y_59424, Value((num(r4_59425) * 1.12))}; call(G.el_838, undefined, t129530, uint32_t(3)); }), ring7_59427}; invoke(t129528, NM(129), SITE(80592), t129529, uint32_t(2)); }); });
(void)({ const Value t129531 = P15_59422; ({ const Value t129532[] = {({ const Value t129533[] = {x_59423, y_59424, Value((num(r4_59425) * 1.12))}; call(G.el_838, undefined, t129533, uint32_t(3)); }), Value((num(y_59424) - num(r4_59425))), add(y_59424, r4_59425), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59427, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129531, NM(135), SITE(80593), t129532, uint32_t(4)); }); });
if (truthy(kind3_59426)) {
(void)({ const Value t129534 = P15_59422; ({ const Value t129535[] = {kind3_59426, ({ const Value t129536[] = {x_59423, y_59424, r4_59425}; call(G.el_838, undefined, t129536, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129534, NM(133), SITE(80594), t129535, uint32_t(3)); }); });
} else {
(void)({ const Value t129537 = P15_59422; ({ const Value t129538[] = {({ const Value t129539[] = {x_59423, y_59424, r4_59425}; call(G.el_838, undefined, t129539, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129537, NM(129), SITE(80595), t129538, uint32_t(2)); }); });
}
if (truthy(({ const Value t129541 = kind3_59426; !truthy(t129541) ? t129541 : ({ const Value t129540[] = {P15_59422, kind3_59426}; call(G.on_841, undefined, t129540, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129542 = P15_59422; ({ const Value t129543[] = {({ const Value t129544[] = {x_59423, y_59424, r4_59425}; call(G.el_838, undefined, t129544, uint32_t(3)); }), Value((num(y_59424) - num(r4_59425))), add(y_59424, r4_59425), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129542, NM(135), SITE(80596), t129543, uint32_t(4)); }); });
(void)({ const Value t129545 = P15_59422; ({ const Value t129546[] = {({ const Value t129547[] = {x_59423, Value((num(y_59424) - (num(r4_59425) * 0.06))), Value((num(r4_59425) * 0.42))}; call(G.el_838, undefined, t129547, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129545, NM(129), SITE(80597), t129546, uint32_t(3)); }); });
(void)({ const Value t129548 = P15_59422; ({ const Value t129549[] = {({ const Value t129550[] = {x_59423, y_59424, Value((num(r4_59425) * 0.17))}; call(G.el_838, undefined, t129550, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129548, NM(129), SITE(80598), t129549, uint32_t(3)); }); });
{ double i_59428 = (-3.0);
for (; (i_59428 < 4.0); (i_59428 = (i_59428 + 1.0))) {
{
double h4_59429 = ((num(r4_59425) * std::sqrt((1.0 - Jpow((i_59428 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129552 = P15_59422; ({ const Value t129553[] = {glue({TX(89), add(x_59423, Value(((i_59428 * num(r4_59425)) / 4.0))), TX(1), Value((num(y_59424) - h4_59429)), TX(69), add(x_59423, Value(((i_59428 * num(r4_59425)) / 4.0))), TX(1), add(y_59424, Value(h4_59429))}), Value((num(r4_59425) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129552, NM(128), SITE(80599), t129553, uint32_t(4)); }); });
}
} }
(void)({ const Value t129554 = P15_59422; ({ const Value t129555[] = {glue({TX(89), Value((num(x_59423) - (num(r4_59425) * 0.72))), TX(1), add(y_59424, Value((num(r4_59425) * 0.2))), TX(90), Value((num(x_59423) - (num(r4_59425) * 0.5))), TX(1), add(y_59424, Value((num(r4_59425) * 0.74))), TX(67), add(x_59423, Value((num(r4_59425) * 0.1))), TX(1), add(y_59424, Value((num(r4_59425) * 0.82))), TX(90), Value((num(x_59423) - (num(r4_59425) * 0.3))), TX(1), add(y_59424, Value((num(r4_59425) * 0.5))), TX(67), Value((num(x_59423) - (num(r4_59425) * 0.72))), TX(1), add(y_59424, Value((num(r4_59425) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129554, NM(129), SITE(80600), t129555, uint32_t(3)); }); });
return undefined;
}
// front 31881
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59947 = c[0]; 
Value D11_59948 = ({ const Value t133043[] = {G.F37_874}; call(G.sym_803, undefined, t133043, uint32_t(1)); });
(void)({ const Value t133044 = P15_59947; ({ const Value t133045[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t133044, NM(150), SITE(81955), t133045, uint32_t(3)); }); });
(void)({ const Value t133046[] = {P15_59947, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133046, uint32_t(4)); });
(void)({ const Value t133047 = P15_59947; ({ const Value t133048[] = {D11_59948}; invoke(t133047, NM(116), SITE(81956), t133048, uint32_t(1)); }); });
(void)({ const Value t133049[] = {P15_59947, D11_59948, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t133049, uint32_t(5)); });
Value W9_59949 = TX(10236);
(void)({ const Value t133050[] = {P15_59947, W9_59949, TX(10237), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t133050, uint32_t(5)); });
(void)({ const Value t133051 = P15_59947; ({ const Value t133052[] = {W9_59949, Value(0.5), TX(119), Value(0.9)}; invoke(t133051, NM(117), SITE(81957), t133052, uint32_t(4)); }); });
Value N8_59950 = TX(10238);
(void)({ const Value t133053 = P15_59947; ({ const Value t133054[] = {N8_59950, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133053, NM(127), SITE(81958), t133054, uint32_t(4)); }); });
(void)({ const Value t133055 = P15_59947; ({ const Value t133056[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t133055, NM(127), SITE(81959), t133056, uint32_t(4)); }); });
(void)({ const Value t133057 = P15_59947; ({ const Value t133058[] = {TX(10240), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133057, NM(135), SITE(81960), t133058, uint32_t(4)); }); });
(void)({ const Value t133059 = P15_59947; ({ const Value t133060[] = {TX(10241), Value(0.3), TX(113), Value(0.7)}; invoke(t133059, NM(128), SITE(81961), t133060, uint32_t(4)); }); });
(void)({ const Value t133061 = P15_59947; ({ const Value t133062[] = {TX(10242), Value(0.5), TX(123), Value(0.85)}; invoke(t133061, NM(117), SITE(81962), t133062, uint32_t(4)); }); });
(void)({ const Value t133063 = P15_59947; ({ const Value t133064[] = {TX(10243), Value(0.5), TX(123), Value(0.8)}; invoke(t133063, NM(128), SITE(81963), t133064, uint32_t(4)); }); });
Value G23_59951 = TX(10244);
(void)({ const Value t133065 = P15_59947; ({ const Value t133066[] = {G23_59951, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t133065, NM(116), SITE(81964), t133066, uint32_t(2)); }); });
(void)({ const Value t133067 = P15_59947; ({ const Value t133068[] = {G23_59951, Value(0.5), TX(123), Value(0.8)}; invoke(t133067, NM(117), SITE(81965), t133068, uint32_t(4)); }); });
{ double x_59956 = (-13.0);
for (; (x_59956 < 14.0); (void)(x_59956 = (x_59956 + 1.6))) {
(void)({ const Value t133070 = P15_59947; ({ const Value t133071[] = {glue({TX(89), Value(x_59956), TX(10245), Value((x_59956 * 0.97)), TX(10246)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t133070, NM(117), SITE(81966), t133071, uint32_t(4)); }); });
} }
Value K2_59952 = TX(10247);
(void)({ const Value t133072 = P15_59947; ({ const Value t133073[] = {K2_59952, TX(70)}; invoke(t133072, NM(116), SITE(81967), t133073, uint32_t(2)); }); });
{ double x_59957 = (-45.0);
for (; (x_59957 < 46.0); (void)(x_59957 = (x_59957 + 1.7))) {
(void)({ const Value t133075 = P15_59947; ({ const Value t133076[] = {glue({TX(89), Value(x_59957), TX(10248)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t133075, NM(117), SITE(81968), t133076, uint32_t(4)); }); });
} }
(void)({ const Value t133077 = P15_59947; ({ const Value t133078[] = {TX(10249), Value(0.9), TX(70)}; invoke(t133077, NM(117), SITE(81969), t133078, uint32_t(3)); }); });
(void)({ const Value t133079 = P15_59947; ({ const Value t133080[] = {TX(10250), Value(0.9), TX(70)}; invoke(t133079, NM(117), SITE(81970), t133080, uint32_t(3)); }); });
(void)({ const Value t133081 = P15_59947; ({ const Value t133082[] = {({ const Value t133083[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t133083, uint32_t(3)); }), TX(70)}; invoke(t133081, NM(116), SITE(81971), t133082, uint32_t(2)); }); });
(void)({ const Value t133084 = P15_59947; ({ const Value t133085[] = {({ const Value t133086[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133086, uint32_t(3)); }), TX(70)}; invoke(t133084, NM(116), SITE(81972), t133085, uint32_t(2)); }); });
(void)({ const Value t133087 = P15_59947; ({ const Value t133088[] = {TX(10251), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t133087, NM(127), SITE(81973), t133088, uint32_t(4)); }); });
Value Z7_59953 = ({ const Value t133089[] = {TX(10252)}; call(G.sym_803, undefined, t133089, uint32_t(1)); });
(void)({ const Value t133090 = P15_59947; ({ const Value t133091[] = {Z7_59953, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133090, NM(116), SITE(81974), t133091, uint32_t(2)); }); });
(void)({ const Value t133092 = P15_59947; ({ const Value t133093[] = {Z7_59953, Value(0.4), TX(123), Value(0.7)}; invoke(t133092, NM(117), SITE(81975), t133093, uint32_t(4)); }); });
{ double y_59958 = 51.6;
for (; (y_59958 < 65.0); (void)(y_59958 = (y_59958 + 1.85))) {
(void)({ const Value t133095 = P15_59947; ({ const Value t133096[] = {glue({TX(10253), Value(y_59958), TX(10254), Value(y_59958)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t133095, NM(117), SITE(81976), t133096, uint32_t(4)); }); });
} }
for (Walk t133097(listed({Value(16.6), Value(27.4)})); t133097.next();) { Value x_59959 = t133097.now();
(void)({ const Value t133098 = P15_59947; ({ const Value t133099[] = {glue({TX(89), x_59959, TX(10255), x_59959, TX(10256)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133098, NM(128), SITE(81977), t133099, uint32_t(4)); }); });
}
for (Walk t133100(listed({Value(45.0), Value(60.8)})); t133100.next();) { Value x_59960 = t133100.now();
{
(void)({ const Value t133101 = P15_59947; ({ const Value t133102[] = {({ const Value t133103[] = {x_59960, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t133103, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t133101, NM(129), SITE(81978), t133102, uint32_t(2)); }); });
(void)({ const Value t133104 = P15_59947; ({ const Value t133105[] = {({ const Value t133106[] = {x_59960, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133106, uint32_t(3)); }), TX(116)}; invoke(t133104, NM(129), SITE(81979), t133105, uint32_t(2)); }); });
(void)({ const Value t133107 = P15_59947; ({ const Value t133108[] = {({ const Value t133109[] = {x_59960, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133109, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133107, NM(128), SITE(81980), t133108, uint32_t(4)); }); });
(void)({ const Value t133110 = P15_59947; ({ const Value t133111[] = {TX(117), ({ const Value t133112[] = {x_59960, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133112, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t133110, NM(133), SITE(81981), t133111, uint32_t(3)); }); });
(void)({ const Value t133113 = P15_59947; ({ const Value t133114[] = {({ const Value t133115[] = {x_59960, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133115, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t133113, NM(135), SITE(81982), t133114, uint32_t(4)); }); });
{ double k_59961 = (-4.5);
for (; (k_59961 < 5.0); (void)(k_59961 = (k_59961 + 1.5))) {
(void)({ const Value t133117 = P15_59947; ({ const Value t133118[] = {glue({TX(89), add(x_59960, Value(k_59961)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t133119 = k_59961; (t133119 * k_59961); }))))), TX(69), add(x_59960, Value(k_59961)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t133120 = k_59961; (t133120 * k_59961); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t133117, NM(128), SITE(81983), t133118, uint32_t(4)); }); });
} }
(void)({ const Value t133121 = P15_59947; ({ const Value t133122[] = {glue({TX(89), Value((num(x_59960) - 5.8)), TX(10257), add(x_59960, Value(5.8)), TX(10258)}), Value(0.2), TX(129), Value(0.5)}; invoke(t133121, NM(128), SITE(81984), t133122, uint32_t(4)); }); });
}
}

(void)({ const Value t133123 = P15_59947; ({ const Value t133124[] = {f9025(1.06), TX(116)}; invoke(t133123, NM(116), SITE(81985), t133124, uint32_t(2)); }); });
(void)({ const Value t133125 = P15_59947; ({ const Value t133126[] = {f9025(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t133125, NM(117), SITE(81986), t133126, uint32_t(4)); }); });
(void)({ const Value t133127 = P15_59947; ({ const Value t133128[] = {f9025(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133127, NM(116), SITE(81987), t133128, uint32_t(2)); }); });
{ double y_59963 = 53.6;
for (; (y_59963 < 64.0); (void)(y_59963 = (y_59963 + 1.85))) {
(void)({ const Value t133130 = P15_59947; ({ const Value t133131[] = {glue({TX(89), Value(((-(y_59963 - 50.0)) * 0.62)), TX(1), Value(y_59963), TX(69), Value(((y_59963 - 50.0) * 0.62)), TX(1), Value(y_59963)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t133130, NM(117), SITE(81988), t133131, uint32_t(4)); }); });
} }
(void)({ const Value t133132 = P15_59947; ({ const Value t133133[] = {({ const Value t133134[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t133134, uint32_t(3)); }), TX(152)}; invoke(t133132, NM(116), SITE(81989), t133133, uint32_t(2)); }); });
(void)({ const Value t133135 = P15_59947; ({ const Value t133136[] = {({ const Value t133137[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t133137, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t133135, NM(116), SITE(81990), t133136, uint32_t(2)); }); });
(void)({ const Value t133138 = P15_59947; ({ const Value t133139[] = {TX(10259), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t133138, NM(117), SITE(81991), t133139, uint32_t(4)); }); });
Value U2_59955 = ({ const Value t133140[] = {TX(10260)}; call(G.sym_803, undefined, t133140, uint32_t(1)); });
(void)({ const Value t133141 = P15_59947; ({ const Value t133142[] = {U2_59955, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133141, NM(116), SITE(81992), t133142, uint32_t(2)); }); });
(void)({ const Value t133143 = P15_59947; ({ const Value t133144[] = {U2_59955, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t133143, NM(127), SITE(81993), t133144, uint32_t(4)); }); });
(void)({ const Value t133145 = P15_59947; ({ const Value t133146[] = {TX(10261), Value(0.6), TX(70), Value(0.9)}; invoke(t133145, NM(117), SITE(81994), t133146, uint32_t(4)); }); });
(void)({ const Value t133147 = P15_59947; ({ const Value t133148[] = {TX(10262), Value(0.35), TX(152), Value(0.5)}; invoke(t133147, NM(117), SITE(81995), t133148, uint32_t(4)); }); });
(void)({ const Value t133149 = P15_59947; ({ const Value t133150[] = {TX(10263), Value(0.9), TX(70), Value(0.95)}; invoke(t133149, NM(117), SITE(81996), t133150, uint32_t(4)); }); });
(void)({ const Value t133151 = P15_59947; ({ const Value t133152[] = {TX(10264), Value(0.4), TX(129), Value(0.8)}; invoke(t133151, NM(117), SITE(81997), t133152, uint32_t(4)); }); });
(void)({ const Value t133153 = P15_59947; ({ const Value t133154[] = {({ const Value t133155[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t133155, uint32_t(5)); }), TX(70)}; invoke(t133153, NM(129), SITE(81998), t133154, uint32_t(2)); }); });
(void)({ const Value t133156 = P15_59947; ({ const Value t133157[] = {TX(143), ({ const Value t133158[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t133158, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t133156, NM(133), SITE(81999), t133157, uint32_t(3)); }); });
{ double x_59964 = 54.6;
for (; (x_59964 < 69.0); (void)(x_59964 = (x_59964 + 1.4))) {
(void)({ const Value t133160 = P15_59947; ({ const Value t133161[] = {glue({TX(89), Value(x_59964), TX(10265), Value(x_59964), TX(10266)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t133160, NM(128), SITE(82000), t133161, uint32_t(4)); }); });
} }
(void)({ const Value t133162 = P15_59947; ({ const Value t133163[] = {TX(10267), TX(70)}; invoke(t133162, NM(129), SITE(82001), t133163, uint32_t(2)); }); });
{ double y_59965 = 26.6;
for (; (y_59965 < 35.0); (void)(y_59965 = (y_59965 + 1.3))) {
(void)({ const Value t133165 = P15_59947; ({ const Value t133166[] = {glue({TX(10268), Value(y_59965), TX(10269), Value(y_59965)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t133165, NM(128), SITE(82002), t133166, uint32_t(4)); }); });
} }
{ double x_59966 = 5.0;
for (; (x_59966 < 36.0); (void)(x_59966 = (x_59966 + 3.8))) {
(void)({ const Value t133168 = P15_59947; ({ const Value t133169[] = {glue({TX(89), Value(x_59966), TX(10270), Value(x_59966), TX(9811)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t133168, NM(128), SITE(82003), t133169, uint32_t(4)); }); });
} }
(void)({ const Value t133170 = P15_59947; ({ const Value t133171[] = {TX(10271), Value(0.4), TX(129), Value(0.5)}; invoke(t133170, NM(117), SITE(82004), t133171, uint32_t(4)); }); });
(void)({ const Value t133172 = P15_59947; ({ const Value t133173[] = {TX(10272), Value(0.4), TX(129), Value(0.6)}; invoke(t133172, NM(128), SITE(82005), t133173, uint32_t(4)); }); });
(void)({ const Value t133174 = P15_59947; ({ const Value t133175[] = {U2_59955, Value(0.35), TX(123), Value(0.8)}; invoke(t133174, NM(117), SITE(82006), t133175, uint32_t(4)); }); });
(void)({ const Value t133176 = P15_59947; ({ const Value t133177[] = {({ const Value t133178[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t133178, uint32_t(5)); }), TX(70)}; invoke(t133176, NM(116), SITE(82007), t133177, uint32_t(2)); }); });
(void)({ const Value t133179 = P15_59947; ({ const Value t133180[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t133179, NM(136), SITE(82008), t133180, uint32_t(4)); }); });
(void)({ const Value t133181 = P15_59947; ({ const Value t133182[] = {({ const Value t133183[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t133183, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t133181, NM(129), SITE(82009), t133182, uint32_t(2)); }); });
return undefined;
}
// draw 32911
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60239 = c[0]; 
(void)({ const Value t134874 = P15_60239; ({ const Value t134875[] = {({ const Value t134876[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134876, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134874, NM(117), SITE(82675), t134875, uint32_t(4)); }); });
(void)({ const Value t134877 = P15_60239; ({ const Value t134878[] = {({ const Value t134879[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134879, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134877, NM(117), SITE(82676), t134878, uint32_t(4)); }); });
(void)({ const Value t134880 = P15_60239; ({ const Value t134881[] = {({ const Value t134882[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134882, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134880, NM(117), SITE(82677), t134881, uint32_t(4)); }); });
{ double i_60240 = 0.0;
for (; (i_60240 < 52.0); (i_60240 = (i_60240 + 1.0))) {
{
double a2_60241 = (i_60240 * 0.1208);
(void)({ const Value t134884 = P15_60239; ({ const Value t134885[] = {glue({TX(89), ({ const Value t134886 = Value((14.9 * std::cos(a2_60241))); ({ const Value t134887[] = {Value(2.0)}; invoke(t134886, NM(437), SITE(82678), t134887, uint32_t(1)); }); }), TX(1), ({ const Value t134888 = Value((14.9 * std::sin(a2_60241))); ({ const Value t134889[] = {Value(2.0)}; invoke(t134888, NM(437), SITE(82679), t134889, uint32_t(1)); }); }), TX(69), ({ const Value t134890 = Value((15.5 * std::cos(a2_60241))); ({ const Value t134891[] = {Value(2.0)}; invoke(t134890, NM(437), SITE(82680), t134891, uint32_t(1)); }); }), TX(1), ({ const Value t134892 = Value((15.5 * std::sin(a2_60241))); ({ const Value t134893[] = {Value(2.0)}; invoke(t134892, NM(437), SITE(82681), t134893, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134884, NM(117), SITE(82682), t134885, uint32_t(4)); }); });
}
} }
for (Walk t134894(listed({Value(4.0), Value(176.0), Value(270.0)})); t134894.next();) { Value a2_60242 = t134894.now();
{
double c2_60243 = std::cos(((num(a2_60242) * M_PI) / 180.0)); double s2_60244 = std::sin(((num(a2_60242) * M_PI) / 180.0)); Value S44_60246 = glue({TX(89), f9055(4.0, 3.4, c2_60243, s2_60244), TX(69), f9055(10.0, 2.3, c2_60243, s2_60244), TX(69), f9055(15.0, 2.8, c2_60243, s2_60244), TX(69), f9055(15.0, (-2.8), c2_60243, s2_60244), TX(69), f9055(10.0, (-2.3), c2_60243, s2_60244), TX(69), f9055(4.0, (-3.4), c2_60243, s2_60244), TX(91)});
(void)({ const Value t134895 = P15_60239; ({ const Value t134896[] = {S44_60246, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134895, NM(116), SITE(82683), t134896, uint32_t(2)); }); });
(void)({ const Value t134897 = P15_60239; ({ const Value t134898[] = {S44_60246, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134897, NM(117), SITE(82684), t134898, uint32_t(4)); }); });
(void)({ const Value t134899 = P15_60239; ({ const Value t134900[] = {glue({TX(89), f9055(8.0, 1.0, c2_60243, s2_60244), TX(69), f9055(13.4, 1.3, c2_60243, s2_60244), TX(69), f9055(13.4, (-1.3), c2_60243, s2_60244), TX(69), f9055(8.0, (-1.0), c2_60243, s2_60244), TX(91)}), TX(70)}; invoke(t134899, NM(116), SITE(82685), t134900, uint32_t(2)); }); });
}
}
(void)({ const Value t134901 = P15_60239; ({ const Value t134902[] = {({ const Value t134903[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134903, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134901, NM(116), SITE(82686), t134902, uint32_t(2)); }); });
(void)({ const Value t134904 = P15_60239; ({ const Value t134905[] = {({ const Value t134906[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134906, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134904, NM(127), SITE(82687), t134905, uint32_t(4)); }); });
(void)({ const Value t134907 = P15_60239; ({ const Value t134908[] = {({ const Value t134909[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134909, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134907, NM(117), SITE(82688), t134908, uint32_t(4)); }); });
(void)({ const Value t134910 = P15_60239; ({ const Value t134911[] = {({ const Value t134912[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134912, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134910, NM(116), SITE(82689), t134911, uint32_t(2)); }); });
(void)({ const Value t134913 = P15_60239; ({ const Value t134914[] = {({ const Value t134915[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134915, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134913, NM(117), SITE(82690), t134914, uint32_t(4)); }); });
return undefined;
}
// bonnet 33061
Value w9058(const Call& c) { (void)c;     Value P15_60273 = c[0]; 
Value N8_60274 = TX(10639); Value T6_60275 = ({ const Value t135121 = N8_60274; ({ const Value t135122[] = {Value(0.0), Value((-2.0))}; invoke(t135121, NM(74), SITE(82779), t135122, uint32_t(2)); }); });
(void)({ const Value t135123 = P15_60273; ({ const Value t135124[] = {N8_60274, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135123, NM(127), SITE(82780), t135124, uint32_t(4)); }); });
(void)({ const Value t135125 = P15_60273; ({ const Value t135126[] = {T6_60275, Value(0.4), TX(123), Value(0.6)}; invoke(t135125, NM(117), SITE(82781), t135126, uint32_t(4)); }); });
for (Walk t135127(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t135127.next();) { const Value t135128 = listOf(t135127.now()); Value a2_60276 = element(t135128, 0.0); Value b_60277 = element(t135128, 1.0);
{
Value V5_60278 = glue({TX(89), Value((num(a2_60276) - (7.0 * num(b_60277)))), TX(10640), add(a2_60276, Value((7.0 * num(b_60277)))), TX(10641), add(a2_60276, Value((9.0 * num(b_60277)))), TX(10642), Value((num(a2_60276) - (6.0 * num(b_60277)))), TX(10643)});
(void)({ const Value t135129 = P15_60273; ({ const Value t135130[] = {V5_60278, TX(70), Value(0.9)}; invoke(t135129, NM(116), SITE(82782), t135130, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 33118
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60292 = c[0]; 
for (Walk t135224(listed({Value((-1.0)), Value(1.0)})); t135224.next();) { Value s2_60295 = t135224.now();
{
Value d_60296 = glue({TX(89), Value((num(s2_60295) * 9.6)), TX(10661), Value((num(s2_60295) * 13.4)), TX(10662), Value((num(s2_60295) * 14.4)), TX(10663), Value((num(s2_60295) * 11.6)), TX(10664)});
(void)({ const Value t135225 = P15_60292; ({ const Value t135226[] = {d_60296, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t135225, NM(116), SITE(82816), t135226, uint32_t(2)); }); });
(void)({ const Value t135227 = P15_60292; ({ const Value t135228[] = {d_60296, Value(0.3), TX(123), Value(0.8)}; invoke(t135227, NM(117), SITE(82817), t135228, uint32_t(4)); }); });
}
}
Value R6_60293 = TX(10665);
(void)({ const Value t135229 = P15_60292; ({ const Value t135230[] = {R6_60293, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t135229, NM(117), SITE(82818), t135230, uint32_t(4)); }); });
{
Value c2_60297 = get(P15_60292, NM(186), SITE(82819));
(void)({ const Value t135231 = c2_60297; invoke(t135231, NM(35), SITE(82820), nullptr, uint32_t(0)); });
(void)({ Value t135233; t135233 = ({ const Value t135234 = c2_60297; const Value t135235 = get(t135234, NM(445), SITE(82821)); if (t135235.none()) goto L135232; ({ const Value t135236[] = {listed({Value(0.55), Value(0.55)})}; call(t135235, t135234, t135236, uint32_t(1)); }); }); L135232: t135233; });
(void)({ const Value t135237 = P15_60292; ({ const Value t135238[] = {R6_60293, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t135237, NM(117), SITE(82822), t135238, uint32_t(4)); }); });
(void)({ const Value t135239 = c2_60297; invoke(t135239, NM(40), SITE(82823), nullptr, uint32_t(0)); });
}
(void)({ const Value t135240 = P15_60292; ({ const Value t135241[] = {TX(10666), Value(0.5), TX(92), Value(0.5)}; invoke(t135240, NM(117), SITE(82824), t135241, uint32_t(4)); }); });
for (Walk t135242(listed({Value((-1.0)), Value(1.0)})); t135242.next();) { Value s2_60298 = t135242.now();
{
Value G23_60300 = glue({TX(89), f9061(listed({listed({Value(11.0), Value(11.0)})}), s2_60298), TX(124), f9061(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60298), TX(124), f9061(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60298), TX(69), f9061(listed({listed({Value(12.6), Value((-7.4))})}), s2_60298), TX(124), f9061(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60298), TX(124), f9061(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60298), TX(124), f9061(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60298), TX(91)});
(void)({ const Value t135243 = P15_60292; ({ const Value t135244[] = {G23_60300, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t135243, NM(116), SITE(82825), t135244, uint32_t(2)); }); });
(void)({ const Value t135245 = P15_60292; ({ const Value t135246[] = {G23_60300, Value(({ double t135247 = (num(s2_60298) * 8.0); Jmin(t135247, (num(s2_60298) * 18.5)); })), Value(({ double t135248 = (num(s2_60298) * 8.0); Jmax(t135248, (num(s2_60298) * 18.5)); })), (less(s2_60298, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t135245, NM(131), SITE(82826), t135246, uint32_t(4)); }); });
(void)({ const Value t135249 = P15_60292; ({ const Value t135250[] = {G23_60300, Value(0.3), TX(70), Value(0.7)}; invoke(t135249, NM(117), SITE(82827), t135250, uint32_t(4)); }); });
}
}
Value F6_60294 = TX(10667);
(void)({ const Value t135251 = P15_60292; ({ const Value t135252[] = {F6_60294, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t135251, NM(127), SITE(82828), t135252, uint32_t(4)); }); });
(void)({ const Value t135253 = P15_60292; ({ const Value t135254[] = {F6_60294, Value(0.3), TX(123), Value(0.7)}; invoke(t135253, NM(117), SITE(82829), t135254, uint32_t(4)); }); });
(void)({ const Value t135255 = P15_60292; ({ const Value t135256[] = {({ const Value t135257[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t135257, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t135255, NM(116), SITE(82830), t135256, uint32_t(2)); }); });
(void)({ const Value t135258 = P15_60292; ({ const Value t135259[] = {({ const Value t135260[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t135260, uint32_t(3)); }), TX(70)}; invoke(t135258, NM(116), SITE(82831), t135259, uint32_t(2)); }); });
(void)({ const Value t135261 = P15_60292; ({ const Value t135262[] = {({ const Value t135263[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135263, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135261, NM(116), SITE(82832), t135262, uint32_t(2)); }); });
(void)({ const Value t135264 = P15_60292; ({ const Value t135265[] = {({ const Value t135266[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135266, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t135264, NM(127), SITE(82833), t135265, uint32_t(4)); }); });
(void)({ const Value t135267 = P15_60292; ({ const Value t135268[] = {({ const Value t135269[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t135269, uint32_t(4)); }), TX(116)}; invoke(t135267, NM(116), SITE(82834), t135268, uint32_t(2)); }); });
(void)({ const Value t135270 = P15_60292; ({ const Value t135271[] = {({ const Value t135272[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t135272, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135270, NM(116), SITE(82835), t135271, uint32_t(2)); }); });
for (Walk t135273(listed({Value((-8.9)), Value(8.9)})); t135273.next();) { Value x_60304 = t135273.now();
{
(void)({ const Value t135274 = P15_60292; ({ const Value t135275[] = {({ const Value t135276[] = {x_60304, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135276, uint32_t(3)); }), TX(70)}; invoke(t135274, NM(116), SITE(82836), t135275, uint32_t(2)); }); });
(void)({ const Value t135277 = P15_60292; ({ const Value t135278[] = {({ const Value t135279[] = {x_60304, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135279, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t135277, NM(117), SITE(82837), t135278, uint32_t(4)); }); });
}
}
return undefined;
}
// function 33135
Value w9062(const Call& c) { (void)c;   const Value s2_60298 = c.fn->held_()[0];  const Value t135284 = listOf(c[0]); Value x_60302 = element(t135284, 0.0); Value y_60303 = element(t135284, 1.0); 
return glue({Value((num(s2_60298) * num(x_60302))), TX(1), y_60303});
}
// function 34429
Value w9109(const Call& c) { (void)c;     Value v_60568 = c[0]; 
return Value((num(v_60568) * 0.5));
}
// COLOUR 35600
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value i_61185 = c[0]; Value v_61186 = c[1]; 
Value p_61187 = ({ const Value t139866 = ({ const Value t139865[] = {i_61185, v_61186}; call(G.paintOf_378, undefined, t139865, uint32_t(2)); }); truthy(t139866) ? t139866 : Value(object()); }); Value t_61188 = ({ const Value t139867[] = {p_61187, Value(!!truthy(({ Value t139869; t139869 = ({ const Value t139870 = element(G.ENDS_940, i_61185); if (t139870.none()) goto L139868; get(t139870, NM(212), SITE(84268)); }); L139868: t139869; })))}; call(G.second2_942, undefined, t139867, uint32_t(2)); });
return listed({({ const Value t139871[] = {(truthy(({ const Value t139872 = regex(TX(11337), ""); ({ const Value t139873[] = {({ const Value t139874 = get(p_61187, NM(186), SITE(84270)); truthy(t139874) ? t139874 : TX(2); })}; invoke(t139872, NM(72), SITE(84271), t139873, uint32_t(1)); }); })) ? get(p_61187, NM(186), SITE(84269)) : TX(11336))}; call(G.hex2_941, undefined, t139871, uint32_t(1)); }), (truthy(t_61188) ? ({ const Value t139875[] = {t_61188}; call(G.hex2_941, undefined, t139875, uint32_t(1)); }) : null)});
}
// r4 38916
Value f9449(double n3_62104, Value sd_62097, Value i_62094, Value t_62095) { Globals& G = *now_; 
return ({ const Value t142760[] = {sd_62097, Value((2600.0 + n3_62104)), i_62094, t_62095}; call(G.hash_268, undefined, t142760, uint32_t(4)); });
}
// VINES 39622
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62434 = c[0]; 
Value go4_62435 = ({ const Value t143632[] = {doy_62434, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t143632, uint32_t(3)); }); Value off3_62436 = ({ const Value t143633[] = {doy_62434, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t143633, uint32_t(3)); }); double up6_62437 = ({ Value t143635 = ({ const Value t143634[] = {doy_62434, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t143634, uint32_t(3)); }); (num(t143635) * (1.0 - num(off3_62436))); }); Value l_62438 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62439 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9499, "", 1, {l_62438, g_62439, go4_62435, Value(up6_62437)}, 2));
}
// fill 39649
Value w9510(const Call& c) { (void)c;   const Value K2_62458 = c.fn->held_()[0];  Value q2_62499 = c[0]; 
return ({ const Value t143830 = K2_62458; ({ const Value t143831[] = {({ const Value t143832 = K2_62458; ({ const Value t143833[] = {({ const Value t143834 = get(K2_62458, NM(207), SITE(86633)); ({ const Value t143835[] = {q2_62499}; invoke(t143834, NM(193), SITE(86634), t143835, uint32_t(1)); }); }), get(get(K2_62458, NM(207), SITE(86635)), NM(104), SITE(86636)), Value((0.35 * num(get(get(K2_62458, NM(207), SITE(86637)), NM(65), SITE(86638)))))}; invoke(t143832, NM(480), SITE(86639), t143833, uint32_t(3)); }); })}; invoke(t143830, NM(479), SITE(86640), t143831, uint32_t(1)); }); });
}
// far3 39822
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value w_62557 = c[0]; Value X_62558 = c[1]; 
const Value t143858 = listOf(({ const Value t143856 = w_62557; ({ const Value t143857[] = {X_62558}; invoke(t143856, NM(658), SITE(86647), t143857, uint32_t(1)); }); })); Value a2_62559 = element(t143858, 0.0); Value b_62560 = element(t143858, 1.0); Value t_62561 = element(t143858, 2.0); double A3_62562 = (truthy(get(element(get(get(w_62557, NM(104), SITE(86648)), NM(649), SITE(86649)), a2_62559), NM(676), SITE(86650))) ? (1.0 - num(t_62561)) : 0.0); Value B14_62563 = (truthy(get(element(get(get(w_62557, NM(104), SITE(86651)), NM(649), SITE(86652)), b_62560), NM(676), SITE(86653))) ? t_62561 : Value(0.0));
Value o_62564 = (truthy(get(element(get(get(w_62557, NM(104), SITE(86658)), NM(649), SITE(86659)), a2_62559), NM(676), SITE(86660))) ? element(get(get(w_62557, NM(104), SITE(86654)), NM(649), SITE(86655)), a2_62559) : element(get(get(w_62557, NM(104), SITE(86656)), NM(649), SITE(86657)), b_62560));
return ({ const Value t143859[] = {Value(60.0), (truthy(get(o_62564, NM(567), SITE(86664))) ? ({ const Value t143860 = o_62564; ({ const Value t143861[] = {get(w_62557, NM(516), SITE(86661)), X_62558}; invoke(t143860, NM(567), SITE(86662), t143861, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t143862[] = {get(w_62557, NM(516), SITE(86663)), Value(1420.0), Value((num(X_62558) / 2600.0))}; call(G.noise_269, undefined, t143862, uint32_t(3)); })))))), ({ const Value t143863[] = {add(Value(A3_62562), B14_62563), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t143863, uint32_t(3)); })}; call(G.mix3_265, undefined, t143859, uint32_t(3)); });
}
// function 41178
Value w9684(const Call& c) { (void)c;      
return Value(4.97);
}
// word 41302
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63306 = c[0]; Value B14_63307 = c[1]; Value T6_63308 = c[2]; Value t_63309 = c[3]; Value x_63310 = c[4]; Value y_63311 = c[5]; Value h4_63312 = c[6]; Value c2_63313 = c[7]; Value t145692 = c[8]; if (t145692.undef()) t145692 = G.WARM5_1266; Value lit8_63314 = t145692; 
return ({ const Value t145693 = B14_63307; ({ const Value t145694[] = {t_63309, x_63310, y_63311, h4_63312, ({ const Value t145695 = K2_63306; ({ const Value t145696[] = {(less(get(get(K2_63306, NM(207), SITE(87799)), NM(65), SITE(87800)), Value(0.01), 1) ? ({ const Value t145697 = K2_63306; ({ const Value t145698[] = {({ const Value t145699 = T6_63308; ({ const Value t145700[] = {c2_63313}; invoke(t145699, NM(892), SITE(87794), t145700, uint32_t(1)); }); }), lit8_63314, Value((0.85 * num(get(get(K2_63306, NM(207), SITE(87795)), NM(65), SITE(87796)))))}; invoke(t145697, NM(480), SITE(87797), t145698, uint32_t(3)); }); }) : ({ const Value t145701 = T6_63308; ({ const Value t145702[] = {c2_63313}; invoke(t145701, NM(892), SITE(87798), t145702, uint32_t(1)); }); })), Value(0.97)}; invoke(t145695, NM(479), SITE(87801), t145696, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t145693, NM(39), SITE(87802), t145694, uint32_t(7)); }); });
}
// function 41564
Value w9745(const Call& c) { (void)c;   const Value L5_63502 = c.fn->held_()[0];  Value v_63523 = c[0]; 
return (less(get(L5_63502, NM(65), SITE(88186)), Value(0.1), 1) ? add(v_63523, Value(((255.0 - num(v_63523)) * 0.45))) : Value((num(v_63523) * 0.55)));
}
// wedding 43002
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64158 = c[0]; Value q2_64159 = c[1]; Value T6_64160 = c[2]; 
const Value t148127 = K2_64158; needObject(t148127); Value c2_64161 = get(t148127, NM(186), SITE(89441));
double n3_64162 = 7.0;
(void)({ const Value t148128 = K2_64158; ({ const Value t148129[] = {get(q2_64159, NM(103), SITE(89442)), get(q2_64159, NM(522), SITE(89443)), made(SHAPE(1547), {TX(11699), TX(11699), TX(653), Value(1.0)})}; invoke(t148128, NM(579), SITE(89444), t148129, uint32_t(3)); }); });
const Value t148132 = listOf(({ const Value t148130 = T6_64160; ({ const Value t148131[] = {add(get(q2_64159, NM(103), SITE(89445)), Value(0.8))}; invoke(t148130, NM(81), SITE(89446), t148131, uint32_t(1)); }); })); Value x_64163 = element(t148132, 0.0); Value y_64164 = element(t148132, 1.0); Value m3_64165 = get(T6_64160, NM(302), SITE(89447));
(void)({ const Value t148135 = ({ const Value t148133 = T6_64160; ({ const Value t148134[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148133, NM(204), SITE(89448), t148134, uint32_t(1)); }); }); set(c2_64161, NM(27), t148135, SITE(89449)); t148135; });
(void)({ const Value t148136 = get(T6_64160, NM(190), SITE(89450)); set(c2_64161, NM(289), t148136, SITE(89451)); t148136; });
(void)({ const double t148137 = 0.8; set(c2_64161, NM(290), Value(t148137), SITE(89452)); t148137; });
(void)({ const Value t148138 = c2_64161; invoke(t148138, NM(119), SITE(89453), nullptr, uint32_t(0)); });
(void)({ const Value t148139 = c2_64161; ({ const Value t148140[] = {Value((num(x_64163) - (0.14 * num(m3_64165)))), Value((num(y_64164) - (1.4 * num(m3_64165))))}; invoke(t148139, NM(326), SITE(89454), t148140, uint32_t(2)); }); });
(void)({ const Value t148141 = c2_64161; ({ const Value t148142[] = {add(x_64163, Value((0.14 * num(m3_64165)))), Value((num(y_64164) - (1.4 * num(m3_64165))))}; invoke(t148141, NM(276), SITE(89455), t148142, uint32_t(2)); }); });
(void)({ const Value t148143 = c2_64161; ({ const Value t148144[] = {add(x_64163, Value((0.55 * num(m3_64165)))), y_64164}; invoke(t148143, NM(276), SITE(89456), t148144, uint32_t(2)); }); });
(void)({ const Value t148145 = c2_64161; ({ const Value t148146[] = {Value((num(x_64163) - (0.55 * num(m3_64165)))), y_64164}; invoke(t148145, NM(276), SITE(89457), t148146, uint32_t(2)); }); });
(void)({ const Value t148147 = c2_64161; invoke(t148147, NM(277), SITE(89458), nullptr, uint32_t(0)); });
(void)({ const Value t148148 = c2_64161; invoke(t148148, NM(204), SITE(89459), nullptr, uint32_t(0)); });
(void)({ const Value t148149 = c2_64161; invoke(t148149, NM(291), SITE(89460), nullptr, uint32_t(0)); });
(void)({ const Value t148152 = ({ const Value t148150 = T6_64160; ({ const Value t148151[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148150, NM(204), SITE(89461), t148151, uint32_t(1)); }); }); set(c2_64161, NM(27), t148152, SITE(89462)); t148152; });
(void)({ const Value t148153 = c2_64161; invoke(t148153, NM(119), SITE(89463), nullptr, uint32_t(0)); });
(void)({ const Value t148154 = c2_64161; ({ const Value t148155[] = {x_64163, Value((num(y_64164) - (1.58 * num(m3_64165)))), Value((0.13 * num(m3_64165))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148154, NM(275), SITE(89464), t148155, uint32_t(5)); }); });
(void)({ const Value t148156 = c2_64161; invoke(t148156, NM(204), SITE(89465), nullptr, uint32_t(0)); });
{ double j_64166 = 0.0;
for (; (j_64166 < n3_64162); (j_64166 = (j_64166 + 1.0))) {
(void)({ const Value t148158 = K2_64158; ({ const Value t148159[] = {({ Value t148160 = get(q2_64159, NM(103), SITE(89466)); add(t148160, Value(((j_64166 < 3.0) ? ((-2.0) - (j_64166 * 0.9)) : (1.0 + (j_64166 * 0.8))))); }), get(q2_64159, NM(522), SITE(89467)), ({ Obj* t148161 = object(5); copyInto(t148161, ({ const Value t148162 = K2_64158; ({ const Value t148163[] = {({ Value t148164 = get(q2_64159, NM(532), SITE(89468)); add(t148164, Value(j_64166)); })}; invoke(t148162, NM(578), SITE(89469), t148163, uint32_t(1)); }); })); t148161->put(NM(361), ((Jmod(j_64166, 3.0) == 1.0) ? TX(1417) : TX(509))); t148161->put(NM(84), ((Jmod(j_64166, 3.0) == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); t148161->put(NM(370), Value(((j_64166 < 3.0) ? 1.0 : (-1.0)))); t148161->put(NM(152), Value(((j_64166 == 5.0) ? 0.65 : 1.0))); Value{t148161}; })}; invoke(t148158, NM(579), SITE(89470), t148159, uint32_t(3)); }); });
} }
(void)({ const Value t148165 = K2_64158; ({ const Value t148166[] = {made(SHAPE(1548), {TX(265), Value((num(get(q2_64159, NM(103), SITE(89471))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11700), Value(0.0), Value(1.0)}), get(q2_64159, NM(522), SITE(89472)), get(T6_64160, NM(1567), SITE(89473))}; invoke(t148165, NM(1604), SITE(89474), t148166, uint32_t(3)); }); });
return undefined;
}
// busstop 43106
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64213 = c[0]; Value q2_64214 = c[1]; Value T6_64215 = c[2]; 
const Value t148342 = K2_64213; needObject(t148342); Value c2_64216 = get(t148342, NM(186), SITE(89609)); Value css12_64217 = get(t148342, NM(479), SITE(89610)); Value L5_64218 = get(t148342, NM(207), SITE(89611)); const Value t148343 = T6_64215; needObject(t148343); Value x_64219 = get(t148343, NM(7), SITE(89612)); Value y_64220 = get(t148343, NM(8), SITE(89613)); Value m3_64221 = get(t148343, NM(302), SITE(89614)); Value ink2_64222 = get(t148343, NM(190), SITE(89615));
(void)({ const Value t148344 = ink2_64222; set(c2_64216, NM(289), t148344, SITE(89616)); t148344; });
(void)({ const double t148345 = 1.0; set(c2_64216, NM(290), Value(t148345), SITE(89617)); t148345; });
(void)({ const Value t148348 = ({ const Value t148346 = T6_64215; ({ const Value t148347[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148346, NM(204), SITE(89618), t148347, uint32_t(1)); }); }); set(c2_64216, NM(27), t148348, SITE(89619)); t148348; });
(void)({ const Value t148349 = c2_64216; invoke(t148349, NM(119), SITE(89620), nullptr, uint32_t(0)); });
(void)({ const Value t148350 = c2_64216; ({ const Value t148351[] = {Value((num(x_64219) - (1.8 * num(m3_64221)))), Value((num(y_64220) - (2.3 * num(m3_64221)))), Value((3.4 * num(m3_64221))), Value((2.3 * num(m3_64221)))}; invoke(t148350, NM(120), SITE(89621), t148351, uint32_t(4)); }); });
(void)({ const Value t148352 = c2_64216; invoke(t148352, NM(204), SITE(89622), nullptr, uint32_t(0)); });
(void)({ const Value t148353 = c2_64216; invoke(t148353, NM(291), SITE(89623), nullptr, uint32_t(0)); });
(void)({ const Value t148359 = ({ const Value t148354[] = {({ const Value t148355 = K2_64213; ({ const Value t148356[] = {({ const Value t148357 = L5_64218; ({ const Value t148358[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148357, NM(193), SITE(89624), t148358, uint32_t(1)); }); }), G.WARM6_1283, Value((0.3 * num(get(L5_64218, NM(65), SITE(89625)))))}; invoke(t148355, NM(480), SITE(89626), t148356, uint32_t(3)); }); })}; call(css12_64217, undefined, t148354, uint32_t(1)); }); set(c2_64216, NM(27), t148359, SITE(89627)); t148359; });
(void)({ const Value t148360 = c2_64216; ({ const Value t148361[] = {Value((num(x_64219) - (1.6 * num(m3_64221)))), Value((num(y_64220) - (2.0 * num(m3_64221)))), Value((3.0 * num(m3_64221))), Value((1.9 * num(m3_64221)))}; invoke(t148360, NM(46), SITE(89628), t148361, uint32_t(4)); }); });
(void)({ const Value t148362 = c2_64216; invoke(t148362, NM(119), SITE(89629), nullptr, uint32_t(0)); });
(void)({ const Value t148363 = c2_64216; ({ const Value t148364[] = {Value((num(x_64219) - (2.2 * num(m3_64221)))), Value((num(y_64220) - (2.25 * num(m3_64221))))}; invoke(t148363, NM(326), SITE(89630), t148364, uint32_t(2)); }); });
(void)({ const Value t148365 = c2_64216; ({ const Value t148366[] = {add(x_64219, Value((2.0 * num(m3_64221)))), Value((num(y_64220) - (2.25 * num(m3_64221))))}; invoke(t148365, NM(276), SITE(89631), t148366, uint32_t(2)); }); });
(void)({ const Value t148367 = c2_64216; ({ const Value t148368[] = {add(x_64219, Value((1.6 * num(m3_64221)))), Value((num(y_64220) - (3.0 * num(m3_64221))))}; invoke(t148367, NM(276), SITE(89632), t148368, uint32_t(2)); }); });
(void)({ const Value t148369 = c2_64216; ({ const Value t148370[] = {Value((num(x_64219) - (1.8 * num(m3_64221)))), Value((num(y_64220) - (3.0 * num(m3_64221))))}; invoke(t148369, NM(276), SITE(89633), t148370, uint32_t(2)); }); });
(void)({ const Value t148371 = c2_64216; invoke(t148371, NM(277), SITE(89634), nullptr, uint32_t(0)); });
(void)({ const Value t148374 = ({ const Value t148372 = T6_64215; ({ const Value t148373[] = {(less(get(K2_64213, NM(559), SITE(89635)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148372, NM(204), SITE(89636), t148373, uint32_t(1)); }); }); set(c2_64216, NM(27), t148374, SITE(89637)); t148374; });
(void)({ const Value t148375 = c2_64216; invoke(t148375, NM(204), SITE(89638), nullptr, uint32_t(0)); });
(void)({ const Value t148376 = c2_64216; invoke(t148376, NM(291), SITE(89639), nullptr, uint32_t(0)); });
(void)({ const Value t148377 = c2_64216; invoke(t148377, NM(119), SITE(89640), nullptr, uint32_t(0)); });
(void)({ const Value t148378 = c2_64216; ({ const Value t148379[] = {add(x_64219, Value((2.8 * num(m3_64221)))), y_64220}; invoke(t148378, NM(326), SITE(89641), t148379, uint32_t(2)); }); });
(void)({ const Value t148380 = c2_64216; ({ const Value t148381[] = {add(x_64219, Value((2.8 * num(m3_64221)))), Value((num(y_64220) - (2.4 * num(m3_64221))))}; invoke(t148380, NM(276), SITE(89642), t148381, uint32_t(2)); }); });
(void)({ const Value t148382 = c2_64216; invoke(t148382, NM(291), SITE(89643), nullptr, uint32_t(0)); });
(void)({ const Value t148383 = c2_64216; invoke(t148383, NM(119), SITE(89644), nullptr, uint32_t(0)); });
(void)({ const Value t148384 = c2_64216; ({ const Value t148385[] = {add(x_64219, Value((2.8 * num(m3_64221)))), Value((num(y_64220) - (2.7 * num(m3_64221)))), Value((0.34 * num(m3_64221))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148384, NM(275), SITE(89645), t148385, uint32_t(5)); }); });
(void)({ const Value t148388 = ({ const Value t148386 = T6_64215; ({ const Value t148387[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148386, NM(204), SITE(89646), t148387, uint32_t(1)); }); }); set(c2_64216, NM(27), t148388, SITE(89647)); t148388; });
(void)({ const Value t148389 = c2_64216; invoke(t148389, NM(204), SITE(89648), nullptr, uint32_t(0)); });
(void)({ const Value t148390 = c2_64216; invoke(t148390, NM(291), SITE(89649), nullptr, uint32_t(0)); });
(void)({ const Value t148393 = ({ const Value t148391 = T6_64215; ({ const Value t148392[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148391, NM(204), SITE(89650), t148392, uint32_t(1)); }); }); set(c2_64216, NM(27), t148393, SITE(89651)); t148393; });
(void)({ const Value t148394 = c2_64216; ({ const Value t148395[] = {Value((num(x_64219) - (1.5 * num(m3_64221)))), Value((num(y_64220) - (0.46 * num(m3_64221)))), Value((2.8 * num(m3_64221))), Value((0.09 * num(m3_64221)))}; invoke(t148394, NM(46), SITE(89652), t148395, uint32_t(4)); }); });
for (Walk t148396(listed({Value((-1.35)), Value(1.05)})); t148396.next();) { Value a2_64223 = t148396.now();
(void)({ const Value t148397 = c2_64216; ({ const Value t148398[] = {add(x_64219, Value((num(a2_64223) * num(m3_64221)))), Value((num(y_64220) - (0.4 * num(m3_64221)))), Value((0.1 * num(m3_64221))), Value((0.4 * num(m3_64221)))}; invoke(t148397, NM(46), SITE(89653), t148398, uint32_t(4)); }); });
}
if (less(get(L5_64218, NM(577), SITE(89654)), Value((-4.0)), 1)) {
{
(void)({ const Value t148399 = K2_64213; ({ const Value t148400[] = {Value((num(get(q2_64214, NM(103), SITE(89655))) - 0.8)), get(q2_64214, NM(522), SITE(89656)), ({ Obj* t148401 = object(2); copyInto(t148401, ({ const Value t148402 = K2_64213; ({ const Value t148403[] = {get(q2_64214, NM(532), SITE(89657))}; invoke(t148402, NM(578), SITE(89658), t148403, uint32_t(1)); }); })); t148401->put(NM(361), TX(1324)); Value{t148401}; })}; invoke(t148399, NM(579), SITE(89659), t148400, uint32_t(3)); }); });
if (less(({ const Value t148404 = T6_64215; ({ const Value t148405[] = {Value(1.0)}; invoke(t148404, NM(61), SITE(89660), t148405, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148406 = K2_64213; ({ const Value t148407[] = {add(get(q2_64214, NM(103), SITE(89661)), Value(0.9)), get(q2_64214, NM(522), SITE(89662)), ({ Obj* t148408 = object(3); copyInto(t148408, ({ const Value t148409 = K2_64213; ({ const Value t148410[] = {add(get(q2_64214, NM(532), SITE(89663)), Value(2.0))}; invoke(t148409, NM(578), SITE(89664), t148410, uint32_t(1)); }); })); t148408->put(NM(361), TX(636)); t148408->put(NM(84), ({ 0.0; undefined; })); Value{t148408}; })}; invoke(t148406, NM(579), SITE(89665), t148407, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pil 44371
Value f9927(double a2_64809, double w_64810, double h4_64811, double s2_64812, Value P15_64806, Value rock3_64807, Value K2_64803) { Globals& G = *now_; 
Value l_64813 = listed({listed({Value((a2_64809 - (w_64810 * 0.55))), Value((-10.0))})}); double n3_64814 = 7.0;
{ double e_64816 = 0.0;
for (; (e_64816 <= n3_64814); (e_64816 = (e_64816 + 1.0))) {
(void)({ const Value t150185 = l_64813; ({ const Value t150186[] = {listed({Value((a2_64809 - (w_64810 * (0.42 + (0.1 * num(({ const Value t150187[] = {Value(s2_64812), Value(e_64816)}; call(G.hash_268, undefined, t150187, uint32_t(2)); }))))))), Value(((h4_64811 * e_64816) / n3_64814))})}; invoke(t150185, NM(2), SITE(90821), t150186, uint32_t(1)); }); });
} }
(void)({ const Value t150188 = l_64813; ({ const Value t150189[] = {listed({Value((a2_64809 - (w_64810 * 0.28))), Value((h4_64811 + 2.0))}), listed({Value((a2_64809 + (w_64810 * 0.2))), Value((h4_64811 + 3.0))})}; invoke(t150188, NM(2), SITE(90822), t150189, uint32_t(2)); }); });
{ double e_64817 = n3_64814;
for (; (e_64817 >= 0.0); (e_64817 = (e_64817 - 1.0))) {
(void)({ const Value t150191 = l_64813; ({ const Value t150192[] = {listed({Value((a2_64809 + (w_64810 * (0.4 + (0.12 * num(({ const Value t150193[] = {Value(s2_64812), Value(e_64817), Value(1.0)}; call(G.hash_268, undefined, t150193, uint32_t(3)); }))))))), Value(((h4_64811 * e_64817) / n3_64814))})}; invoke(t150191, NM(2), SITE(90823), t150192, uint32_t(1)); }); });
} }
(void)({ const Value t150194 = l_64813; ({ const Value t150195[] = {listed({Value((a2_64809 + (w_64810 * 0.6))), Value((-10.0))})}; invoke(t150194, NM(2), SITE(90824), t150195, uint32_t(1)); }); });
(void)({ const Value t150196 = P15_64806; ({ const Value t150197[] = {l_64813, rock3_64807}; invoke(t150196, NM(487), SITE(90825), t150197, uint32_t(2)); }); });
Value q2_64815 = Value(array());
{ double e_64818 = 1.0;
for (; (e_64818 < 6.0); (e_64818 = (e_64818 + 1.0))) {
(void)({ const Value t150199 = q2_64815; ({ const Value t150200[] = {listed({listed({Value((a2_64809 - (w_64810 * 0.42))), Value(((h4_64811 * e_64818) / 6.0))}), listed({Value((a2_64809 + (w_64810 * (0.1 + (0.3 * num(({ const Value t150201[] = {Value(s2_64812), Value(e_64818), Value(2.0)}; call(G.hash_268, undefined, t150201, uint32_t(3)); }))))))), Value((((h4_64811 * e_64818) / 6.0) + 0.6))})})}; invoke(t150199, NM(2), SITE(90826), t150200, uint32_t(1)); }); });
} }
for (Walk t150202(listed({Value((-0.12)), Value(0.16)})); t150202.next();) { Value u_64819 = t150202.now();
(void)({ const Value t150203 = q2_64815; ({ const Value t150204[] = {listed({listed({Value((a2_64809 + (w_64810 * num(u_64819)))), Value((h4_64811 * 0.96))}), listed({Value((a2_64809 + ((w_64810 * num(u_64819)) * 1.2))), Value((h4_64811 * 0.2))})})}; invoke(t150203, NM(2), SITE(90827), t150204, uint32_t(1)); }); });
}
(void)({ const Value t150205 = P15_64806; ({ const Value t150206[] = {q2_64815, ({ const Value t150207 = K2_64803; ({ const Value t150208[] = {G.BLACK3_1032, Value(0.3)}; invoke(t150207, NM(479), SITE(90828), t150208, uint32_t(2)); }); }), Value(0.8)}; invoke(t150205, NM(210), SITE(90829), t150206, uint32_t(3)); }); });
(void)({ const Value t150209 = P15_64806; ({ const Value t150210[] = {listed({listed({Value((a2_64809 + (w_64810 * 0.16))), Value((h4_64811 + 2.0))}), listed({Value((a2_64809 + (w_64810 * 0.4))), Value(h4_64811)}), listed({Value((a2_64809 + (w_64810 * 0.5))), Value(0.0)}), listed({Value((a2_64809 + (w_64810 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150209, NM(215), SITE(90830), t150210, uint32_t(2)); }); });
(void)({ const Value t150211 = P15_64806; ({ const Value t150212[] = {Value((a2_64809 - (w_64810 * 0.1))), Value((h4_64811 + 1.0)), Value(7.0), TX(499), Value(double(i32(s2_64812) & i32(3.0)))}; invoke(t150211, NM(500), SITE(90831), t150212, uint32_t(5)); }); });
return undefined;
}
// glass 45239
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65362 = c[0]; Value r4_65363 = c[1]; Value s2_65364 = c[2]; 
{ double e_65365 = 0.0;
for (; (e_65365 < 3.0); (e_65365 = (e_65365 + 1.0))) {
{
double a2_65366 = ((-34.0) + (e_65365 * 24.0)); double f3_65367 = (5.0 + double(i32((num(({ const Value t151751[] = {s2_65364, Value(e_65365)}; call(G.hash_268, undefined, t151751, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65368 = (17.0 + (4.0 * num(({ const Value t151752[] = {s2_65364, Value(e_65365), Value(2.0)}; call(G.hash_268, undefined, t151752, uint32_t(3)); })))); Value q2_65369 = ({ Value t151753 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t151753, Jmod(num(add(Value(e_65365), s2_65364)), 3.0)); });
(void)({ const Value t151754 = P15_65362; ({ const Value t151755[] = {Value(a2_65366), Value((-1.0)), Value(w_65368), Value(((f3_65367 * 3.6) + 1.0)), q2_65369}; invoke(t151754, NM(488), SITE(91726), t151755, uint32_t(5)); }); });
(void)({ const Value t151756 = P15_65362; ({ const Value t151757[] = {Value((a2_65366 + 0.8)), Value(1.0), Value(5.0), Value(f3_65367), Value((w_65368 / 5.0)), Value(3.6), Value(((w_65368 / 5.0) - 0.9)), Value(2.5), add(s2_65364, Value(e_65365)), made(SHAPE(519), {Value(0.8)})}; invoke(t151756, NM(495), SITE(91727), t151757, uint32_t(10)); }); });
}
} }
return undefined;
}
// move 45778
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65548 = c[0]; Value i_65549 = c[1]; Value T6_65550 = c[2]; Value z_65551 = c[3]; 
double m3_65552 = ({ Value t152118 = get(K2_65548, NM(116), SITE(91973)); (num(t152118) / num(add(z_65551, get(K2_65548, NM(517), SITE(91974))))); });
return listed({({ Obj* t152119 = object(2); copyInto(t152119, i_65549); t152119->put(NM(522), z_65551); Value{t152119}; }), ({ Obj* t152120 = object(5); copyInto(t152120, T6_65550); t152120->put(NM(481), ({ const Value t152121 = K2_65548; ({ const Value t152122[] = {get(i_65549, NM(103), SITE(91975)), z_65551}; invoke(t152121, NM(523), SITE(91976), t152122, uint32_t(2)); }); })); t152120->put(NM(8), ({ const Value t152123 = K2_65548; ({ const Value t152124[] = {({ const Value t152125 = get(K2_65548, NM(104), SITE(91977)); ({ const Value t152126[] = {get(i_65549, NM(103), SITE(91978)), z_65551}; invoke(t152125, NM(81), SITE(91979), t152126, uint32_t(2)); }); }), z_65551}; invoke(t152123, NM(524), SITE(91980), t152124, uint32_t(2)); }); })); t152120->put(NM(302), Value(m3_65552)); t152120->put(NM(484), ({ const Value t152127[] = {K2_65548, z_65551}; call(G.near22_1344, undefined, t152127, uint32_t(2)); })); Value{t152120}; })});
}
// mast 47481
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value i_66159 = c[0]; 
return Value(equal(({ const Value t153626[] = {TX(49), i_66159}; call(G.kindOf2_1242, undefined, t153626, uint32_t(2)); }), TX(176)));
}
// ends4 49775
Value f10336(Value X_66907, Value d0_66908, double d1_66909, Value edge8_66849, Value high4_66850, Value c2_66842, Value PX_66847, Value PY_66848, Value zb_66835) { 
Value z_66910 = ({ const Value t155021[] = {X_66907}; call(edge8_66849, undefined, t155021, uint32_t(1)); }); Value y_66911 = ({ const Value t155022[] = {X_66907}; call(high4_66850, undefined, t155022, uint32_t(1)); });
(void)({ const Value t155023 = c2_66842; ({ const Value t155024[] = {({ const Value t155025[] = {X_66907, Value((num(z_66910) - num(d0_66908)))}; call(PX_66847, undefined, t155025, uint32_t(2)); }), ({ const Value t155026[] = {y_66911, Value((num(z_66910) - num(d0_66908)))}; call(PY_66848, undefined, t155026, uint32_t(2)); })}; invoke(t155023, NM(326), SITE(93858), t155024, uint32_t(2)); }); });
(void)({ const Value t155027 = c2_66842; ({ const Value t155028[] = {({ const Value t155029[] = {X_66907, Value(Jmax(num(zb_66835), (num(z_66910) - d1_66909)))}; call(PX_66847, undefined, t155029, uint32_t(2)); }), ({ const Value t155030[] = {y_66911, Value(Jmax(num(zb_66835), (num(z_66910) - d1_66909)))}; call(PY_66848, undefined, t155030, uint32_t(2)); })}; invoke(t155027, NM(276), SITE(93859), t155028, uint32_t(2)); }); });
return undefined;
}
// seats 50600
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67179 = c[0]; Value ride6_67180 = c[1]; Value bench2_67181 = c[2]; 
(void)({ const Value t155376 = ride6_67180; put(G.RIDER_1660, key7_67179, t155376); t155376; });
(void)eraseAt(G.RODE_1661, add(key7_67179, Value(0.0)));
(void)({ Value t155378 = G.BENCH_1651; ({ const Value t155377 = made(SHAPE(336), {bench2_67181}); put(t155378, key7_67179, t155377); t155377; }); });
return undefined;
}
// function 50652
Value w10406(const Call& c) { (void)c;   const Value a2_67200 = c.fn->held_()[0]; const Value b_67201 = c.fn->held_()[1]; const Value n3_67202 = c.fn->held_()[2]; const Value y_67203 = c.fn->held_()[3];  Value __67204 = c[0]; Value i_67205 = c[1]; 
return listed({add(a2_67200, Value(({ double t155424 = ((num(b_67201) - num(a2_67200)) * num(i_67205)); (t155424 / (num(n3_67202) - 1.0)); }))), y_67203});
}
// lorry 50822
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67260 = c[0]; 
return listed({G.CAB_1673, element(G.TRAILER_1680, r4_67260)});
}
// free 52445
Value w10557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67714 = c[0]; Value U2_67715 = c[1]; Value mid6_67716 = c[2]; Value things21_67717 = c[3]; Value V5_67718 = c[4]; 
Value q2_67719 = f920(o_67714, U2_67715, mid6_67716, things21_67717, ({ const Value t156761[] = {Value(150.0), Value((24.0 + (num(V5_67718) * 5.0)))}; call(G.min2_1738, undefined, t156761, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t156762 = get(q2_67719, NM(862), SITE(95359)); !equal(t156762, ({ 0.0; undefined; })); }) && (!truthy(get(q2_67719, NM(860), SITE(95360))) || ({ Value t156766 = get(q2_67719, NM(710), SITE(95361)); less(t156766, ({ Value t156765 = ({ Value t156764 = get(q2_67719, NM(862), SITE(95362)); add(t156764, ({ const Value t156763[] = {get(o_67714, NM(85), SITE(95363)), Value(1.9)}; call(G.need_1770, undefined, t156763, uint32_t(2)); })); }); add(t156765, Value((num(V5_67718) * 0.8))); }), 1); }))));
}
// rail 53767
Value w10687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68424 = c[0]; Value far8_68425 = c[1]; 
Value w_68426 = get(get(self, NM(807), SITE(97043)), NM(4), SITE(97044));
{ double i_68427 = std::floor(({ double t158404 = (num(s2_68424) - 4.0); (t158404 / G.CELL7_1813); })); double e_68428 = std::floor(({ Value t158405 = add(s2_68424, far8_68425); (num(t158405) / G.CELL7_1813); }));
for (; (i_68427 <= e_68428); (i_68427 = (i_68427 + 1.0))) {
{
Value r4_68429 = ({ const Value t158406 = get(self, NM(1848), SITE(97045)); ({ const Value t158407[] = {Value(i_68427)}; invoke(t158406, NM(75), SITE(97046), t158407, uint32_t(1)); }); });
if (({ Value t158408 = r4_68429; equal(t158408, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1848), SITE(97047)), NM(111), SITE(97048)), Value(900.0), 1)) {
(void)({ const Value t158409 = get(self, NM(1848), SITE(97049)); invoke(t158409, NM(478), SITE(97050), nullptr, uint32_t(0)); });
}
(void)(r4_68429 = Value((less(get(({ const Value t158410 = w_68426; ({ const Value t158411[] = {Value(({ double t158412 = i_68427; (t158412 * G.CELL7_1813); }))}; invoke(t158410, NM(661), SITE(97051), t158411, uint32_t(1)); }); }), NM(740), SITE(97052)), Value(0.02), 1) || less(get(({ const Value t158413 = w_68426; ({ const Value t158414[] = {Value((({ double t158416 = ({ double t158415 = i_68427; (t158415 * G.CELL7_1813); }); (t158416 + G.CELL7_1813); }) - 1.0))}; invoke(t158413, NM(661), SITE(97053), t158414, uint32_t(1)); }); }), NM(740), SITE(97054)), Value(0.02), 1))));
(void)({ const Value t158417 = get(self, NM(1848), SITE(97055)); ({ const Value t158418[] = {Value(i_68427), r4_68429}; invoke(t158417, NM(76), SITE(97056), t158418, uint32_t(2)); }); });
}
}
if (truthy(r4_68429)) {
return Value(Jmax(0.0, (({ double t158419 = i_68427; (t158419 * G.CELL7_1813); }) - num(s2_68424))));
}
}
} }
return null;
}
// within2 55017
Value w10771(const Call& c) { (void)c;     Value d_68993 = c[0]; Value l_68994 = c[1]; 
return Value((({ Value t160252 = element(l_68994, 0.0); less(t160252, element(l_68994, 1.0), 2); }) ? (less(d_68993, element(l_68994, 0.0), 3) && less(d_68993, element(l_68994, 1.0), 2)) : (less(d_68993, element(l_68994, 0.0), 3) || less(d_68993, element(l_68994, 1.0), 2))));
}
// pick 55149
Value w10783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69017 = c[0]; 
Value e_69018 = ({ const Value t160364 = self; ({ const Value t160365[] = {p_69017}; invoke(t160364, NM(3092), SITE(99105), t160365, uint32_t(1)); }); });
if (truthy(({ const bool t160366 = equal(element(e_69018, 0.0), TX(766)); !t160366 ? Value(t160366) : get(get(self, NM(807), SITE(99106)), NM(846), SITE(99107)); }))) {
(void)(e_69018 = ({ Arr* t160367 = array(2); t160367->push(element(({ const Value t160368[] = {({ const Value t160369 = get(get(get(self, NM(807), SITE(99108)), NM(846), SITE(99109)), NM(1516), SITE(99110)); ({ const Value t160370[] = {Value(function(w10784, "", 1, {self}, 2))}; invoke(t160369, NM(70), SITE(99111), t160370, uint32_t(1)); }); }), ({ const Value t160371 = self; invoke(t160371, NM(1391), SITE(99112), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t160368, uint32_t(2)); }), 0.0)); spread(t160367, ({ const Value t160372 = e_69018; ({ const Value t160373[] = {Value(1.0)}; invoke(t160372, NM(74), SITE(99113), t160373, uint32_t(1)); }); })); Value{t160367}; }));
}
return (truthy(({ const bool t160380 = equal(Value(kindOf(element(e_69018, 0.0))), TX(1963)); t160380 ? Value(t160380) : ({ const Value t160379[] = {element(e_69018, 0.0)}; call(G.isCar_1686, undefined, t160379, uint32_t(1)); }); })) ? e_69018 : ({ Arr* t160374 = array(2); t160374->push(({ const Value t160376 = ({ Value t160375 = G.STAND_1722; element(t160375, element(e_69018, 0.0)); }); truthy(t160376) ? t160376 : TX(139); })); spread(t160374, ({ const Value t160377 = e_69018; ({ const Value t160378[] = {Value(1.0)}; invoke(t160377, NM(74), SITE(99114), t160378, uint32_t(1)); }); })); Value{t160374}; }));
}
// function 57195
Value w10942(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value j_69738 = c.fn->held_()[3]; const Value line10_69749 = c.fn->held_()[4]; const double wide4_69863 = num(c.fn->held_()[5]); const Value w_69740 = c.fn->held_()[6]; const Value free4_69750 = c.fn->held_()[7]; const Value N8_69743 = c.fn->held_()[8]; const Value out10_69739 = c.fn->held_()[9];  Value h4_69922 = c[0]; 
double X0_69923 = (S03_69742 + ({ Value t163043 = ({ const Value t163042[] = {Value(0.0)}; call(h4_69922, undefined, t163042, uint32_t(1)); }); (num(t163043) * G.CELL8_1903); })); double l_69924 = (9.0 + (30.0 * Jpow(num(({ const Value t163044[] = {Value(1.0)}; call(h4_69922, undefined, t163044, uint32_t(1)); })), 1.3))); double c2_69925 = f10923(Value(X0_69923), ({ const Value t163045[] = {Value(2.0)}; call(h4_69922, undefined, t163045, uint32_t(1)); }), w_69740); double o0_69926 = (c2_69925 + (less(({ const Value t163049[] = {Value(3.0)}; call(h4_69922, undefined, t163049, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t163048 = (less(({ const Value t163046[] = {Value(4.0)}; call(h4_69922, undefined, t163046, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t163048 * (1.0 + (0.25 * num(({ const Value t163047[] = {Value(5.0)}; call(h4_69922, undefined, t163047, uint32_t(1)); }))))); })));
if (!truthy(f10930(Value(X0_69923), Value((X0_69923 + l_69924)), free4_69750, N8_69743))) {
return undefined;
}
Value p_69927 = Value(array());
double o_69928 = o0_69926;
{ double s2_69929 = 0.0;
for (; (s2_69929 <= l_69924); (void)(s2_69929 = ({ double t163055 = s2_69929; (t163055 + (1.6 + (1.4 * num(({ const Value t163050 = self; ({ const Value t163051[] = {Value(202.0), ({ double t163052 = (num(j_69738) * 8.0); add(Value(t163052), lengthOf(p_69927, SITE(101939))); }), ({ const Value t163053[] = {Value((num(({ const Value t163054[] = {Value(6.0)}; call(h4_69922, undefined, t163054, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163053, uint32_t(1)); })}; invoke(t163050, NM(140), SITE(101940), t163051, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t163057 = p_69927; ({ const Value t163058[] = {listed({Value((X0_69923 + s2_69929)), Value(o_69928)})}; invoke(t163057, NM(2), SITE(101941), t163058, uint32_t(1)); }); });
(void)(o_69928 = (o0_69926 + ({ double t163065 = (num(({ const Value t163059 = self; ({ const Value t163060[] = {Value(203.0), ({ double t163061 = (num(j_69738) * 8.0); add(Value(t163061), lengthOf(p_69927, SITE(101942))); }), ({ const Value t163062[] = {Value((num(({ const Value t163063[] = {Value(6.0)}; call(h4_69922, undefined, t163063, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163062, uint32_t(1)); })}; invoke(t163059, NM(140), SITE(101943), t163060, uint32_t(3)); }); })) - 0.5); (t163065 * (less(({ const Value t163064[] = {Value(3.0)}; call(h4_69922, undefined, t163064, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10914(p_69927, Value(wide4_69863), Value(0.5), undefined, out10_69739);
return undefined;
}
// function 57346
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value v_70102 = c[0]; Value i_70103 = c[1]; 
return ({ const Value t163333[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_70103)) / num(v_70102))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t163333, uint32_t(3)); });
}
// function 57401
Value w10980(const Call& c) { (void)c;     Value m3_70154 = c[0]; 
return get(m3_70154, NM(2201), SITE(102077));
}
// function 63951
Value w11350(const Call& c) { (void)c;   const Value S44_71357 = c.fn->held_()[0]; const Value v_71363 = c.fn->held_()[1];  Value c2_71373 = c[0]; 
return ({ const Value t166745 = Value(function(w11351, "", 0, {S44_71357, c2_71373, v_71363}, 0)); call(t166745, undefined, nullptr, uint32_t(0)); });
}
// function 67736
static Sleeper g11407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71515 = c.fn->held_()[0]; const Value a2_71513 = c.fn->held_()[1]; const Value b_71514 = c.fn->held_()[2];  
while (truthy(({ const Value t167394 = get(q2_71515, NM(220), SITE(104720)); !truthy(t167394) ? t167394 : Value(!truthy(get(a2_71513, NM(1144), SITE(104721)))); }))) {
{
(void)({ const bool t167396 = !!truthy(({ const Value t167395 = get(a2_71513, NM(1167), SITE(104722)); truthy(t167395) ? t167395 : get(a2_71513, NM(638), SITE(104723)); })); set(b_71514, NM(1167), Value(t167396), SITE(104724)); t167396; });
(void)({ const Value t167398 = ({ Value t167397 = get(a2_71513, NM(7), SITE(104725)); add(t167397, Value((num(get(a2_71513, NM(370), SITE(104726))) * 0.5))); }); set(b_71514, NM(7), t167398, SITE(104727)); t167398; });
(void)({ const double t167399 = (num(get(a2_71513, NM(522), SITE(104728))) - 0.05); set(b_71514, NM(522), Value(t167399), SITE(104729)); t167399; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71513, NM(1144), SITE(104730)))) {
(void)({ const bool t167400 = true; set(b_71514, NM(1144), Value(t167400), SITE(104731)); t167400; });
}
co_return undefined;
}
Value w11407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68934
static Sleeper g11486(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71748 = c[0]; 
Value v_71749 = (co_await Each{({ const Value t169130 = S44_71748; ({ const Value t169131[] = {made(SHAPE(279), {TX(1391), (equal(get(get(S44_71748, NM(219), SITE(105955)), NM(104), SITE(105956)), TX(487)) ? TX(1738) : (equal(get(get(S44_71748, NM(219), SITE(105953)), NM(104), SITE(105954)), TX(527)) ? TX(2192) : TX(772))), Value((num(get(get(S44_71748, NM(1145), SITE(105957)), NM(1083), SITE(105958))) - 4.0))})}; invoke(t169130, NM(1146), SITE(105959), t169131, uint32_t(1)); }); })});
if (!truthy(v_71749)) {
co_return undefined;
}
Value a2_71750 = ({ const Value t169132 = v_71749; ({ const Value t169133[] = {TX(1130)}; invoke(t169132, NM(143), SITE(105960), t169133, uint32_t(1)); }); });
(void)({ const Value t169134 = S44_71748; ({ const Value t169135[] = {TX(1509), Value((-16.0)), a2_71750}; invoke(t169134, NM(1122), SITE(105961), t169135, uint32_t(3)); }); });
{ double i_71751 = 0.0;
for (; ({ double t169139 = i_71751; less(Value(t169139), ({ const Value t169137 = S44_71748; ({ const Value t169138[] = {Value(2.0), Value(3.0)}; invoke(t169137, NM(1137), SITE(105962), t169138, uint32_t(2)); }); }), 0); }); (i_71751 = (i_71751 + 1.0))) {
{
(void)(co_await Each{({ const Value t169140 = a2_71750; ({ const Value t169141[] = {Value((num(get(v_71749, NM(158), SITE(105963))) - 0.4)), get(v_71749, NM(271), SITE(105964))}; invoke(t169140, NM(1136), SITE(105965), t169141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169142 = a2_71750; ({ const Value t169143[] = {TX(117), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t169142, NM(1140), SITE(105966), t169143, uint32_t(3)); }); })});
(void)({ const Value t169146 = ({ const Value t169144 = S44_71748; ({ const Value t169145[] = {TX(178), TX(1388), TX(11937)}; invoke(t169144, NM(1137), SITE(105967), t169145, uint32_t(3)); }); }); set(a2_71750, NM(84), t169146, SITE(105968)); t169146; });
(void)({ const Value t169148 = ({ const Value t169147 = (equal(get(a2_71750, NM(84), SITE(105969)), TX(11937)) ? TX(2331) : TX(1389)); set(a2_71750, NM(361), t169147, SITE(105970)); t169147; }); set(a2_71750, NM(698), t169148, SITE(105971)); t169148; });
(void)(co_await Each{({ const Value t169149 = a2_71750; ({ const Value t169150[] = {get(get(S44_71748, NM(1145), SITE(105972)), NM(1083), SITE(105973)), get(G.Z_2175, NM(568), SITE(105974)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t169149, NM(1136), SITE(105975), t169150, uint32_t(3)); }); })});
(void)({ const Value t169151 = ({ 0.0; undefined; }); set(a2_71750, NM(84), t169151, SITE(105976)); t169151; });
(void)({ const double t169152 = 0.0; set(a2_71750, NM(698), Value(t169152), SITE(105977)); t169152; });
(void)(co_await Each{({ const Value t169153 = a2_71750; ({ const Value t169154[] = {({ const Value t169155 = S44_71748; ({ const Value t169156[] = {Value(5.0), Value(9.0)}; invoke(t169155, NM(126), SITE(105978), t169156, uint32_t(2)); }); })}; invoke(t169153, NM(606), SITE(105979), t169154, uint32_t(1)); }); })});
if (truthy(({ const Value t169157 = S44_71748; ({ const Value t169158[] = {Value(0.3)}; invoke(t169157, NM(124), SITE(105980), t169158, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169159 = a2_71750; ({ const Value t169160[] = {TX(1133), Value(2.4)}; invoke(t169159, NM(1140), SITE(105981), t169160, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t169161 = a2_71750; ({ const Value t169162[] = {TX(1380), Value(3.0), made(SHAPE(182), {TX(1143)})}; invoke(t169161, NM(1140), SITE(105982), t169162, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169163 = v_71749; ({ const Value t169164[] = {a2_71750}; invoke(t169163, NM(1147), SITE(105983), t169164, uint32_t(1)); }); })});
(void)({ const Value t169165 = v_71749; invoke(t169165, NM(1148), SITE(105984), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169166 = S44_71748; ({ const Value t169167[] = {Value(1.5)}; invoke(t169166, NM(859), SITE(105985), t169167, uint32_t(1)); }); })});
(void)({ const Value t169168 = v_71749; invoke(t169168, NM(1149), SITE(105986), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 69864
static Sleeper g11518(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71868 = c[0]; Value z_71869 = c[1]; 
while (less(({ const Value t169635[] = {Value((num(get(a2_71868, NM(522), SITE(106345))) - num(z_71869)))}; call(G.abs8_2214, undefined, t169635, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71870 = ({ const Value t169636[] = {({ const Value t169637[] = {Value((num(get(a2_71868, NM(522), SITE(106346))) - num(z_71869)))}; call(G.abs8_2214, undefined, t169637, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2212, undefined, t169636, uint32_t(2)); });
(void)({ const Value t169638 = a2_71868; const Value t169640 = get(t169638, NM(522), SITE(106347)); const Value t169641 = add(t169640, Value((Jsign((num(z_71869) - num(get(a2_71868, NM(522), SITE(106348))))) * num(q2_71870)))); set(t169638, NM(522), t169641, SITE(106349)); t169641; });
(void)({ const Value t169642 = a2_71868; ({ const Value t169643[] = {q2_71870, Value(0.9)}; invoke(t169642, NM(1878), SITE(106350), t169643, uint32_t(2)); }); });
}
}
(void)({ const Value t169644 = a2_71868; invoke(t169644, NM(757), SITE(106351), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 70201
Value w11554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71999 = c[0]; 
Value q2_72000 = made(SHAPE(1789), {gen_71999, Value(false)});
(void)({ const Value t170066 = get(self, NM(1623), SITE(106702)); ({ const Value t170067[] = {q2_72000}; invoke(t170066, NM(2), SITE(106703), t170067, uint32_t(1)); }); });
if (truthy(get(({ const Value t170068 = get(q2_72000, NM(1157), SITE(106704)); invoke(t170068, NM(113), SITE(106705), nullptr, uint32_t(0)); }), NM(862), SITE(106706)))) {
(void)({ const bool t170069 = true; set(q2_72000, NM(862), Value(t170069), SITE(106707)); t170069; });
}
return q2_72000;
}
// all 70208
static Sleeper g11555(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_72001 = restArgs(c, 0); 
Value l_72002 = ({ const Value t170070 = gens_72001; ({ const Value t170071[] = {Value(function(w11556, "", 1, {self}, 2))}; invoke(t170070, NM(16), SITE(106708), t170071, uint32_t(1)); }); });
while (truthy(({ const Value t170072 = l_72002; ({ const Value t170073[] = {Value(function(w11557, "", 1, {}, 2))}; invoke(t170072, NM(73), SITE(106709), t170073, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70623
Value w11628(const Call& c) { (void)c;   const Value late3_72177 = c.fn->held_()[0];  Value q2_72192 = c[0]; 
return Value(!truthy(({ const Value t170787 = late3_72177; ({ const Value t170788[] = {q2_72192}; invoke(t170787, NM(84), SITE(107418), t170788, uint32_t(1)); }); })));
}
// stool 71045
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72550 = c[0]; Value a2_72551 = c[1]; Value x_72552 = c[2]; Value y_72553 = c[3]; Value m3_72554 = c[4]; Value t_72555 = c[5]; Value line10_72556 = c[6]; 
Value P15_72557 = ({ const Value t171444[] = {K2_72550, a2_72551, x_72552, y_72553, m3_72554, line10_72556}; call(G.pen2_2236, undefined, t171444, uint32_t(6)); });
(void)({ const Value t171445 = P15_72557; ({ const Value t171446[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t171447[] = {({ const Value t171448 = get(a2_72551, NM(792), SITE(107900)); truthy(t171448) ? t171448 : TX(1281); })}; call(t_72555, undefined, t171447, uint32_t(1)); })}; invoke(t171445, NM(509), SITE(107901), t171446, uint32_t(2)); }); });
return undefined;
}
// cart 71197
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72787 = c[0]; Value a2_72788 = c[1]; Value x_72789 = c[2]; Value y_72790 = c[3]; Value m3_72791 = c[4]; Value t_72792 = c[5]; Value line10_72793 = c[6]; 
Value P15_72794 = ({ const Value t171724[] = {K2_72787, a2_72788, x_72789, y_72790, m3_72791, line10_72793}; call(G.pen2_2236, undefined, t171724, uint32_t(6)); }); Value q2_72795 = ({ const Value t171725[] = {({ const Value t171726 = get(a2_72788, NM(792), SITE(108022)); truthy(t171726) ? t171726 : TX(1288); })}; call(t_72792, undefined, t171725, uint32_t(1)); });
(void)({ const Value t171727[] = {P15_72794, t_72792, Value((-0.6)), Value(0.24)}; call(G.wheel3_2237, undefined, t171727, uint32_t(4)); });
(void)({ const Value t171728[] = {P15_72794, t_72792, Value(0.6), Value(0.24)}; call(G.wheel3_2237, undefined, t171728, uint32_t(4)); });
(void)({ const Value t171729 = P15_72794; ({ const Value t171730[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t171731[] = {TX(865)}; call(t_72792, undefined, t171731, uint32_t(1)); })}; invoke(t171729, NM(488), SITE(108023), t171730, uint32_t(5)); }); });
(void)({ const Value t171732 = P15_72794; ({ const Value t171733[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72795, Value(false)}; invoke(t171732, NM(488), SITE(108024), t171733, uint32_t(6)); }); });
(void)({ const Value t171734 = P15_72794; ({ const Value t171735[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t171736[] = {TX(655)}; call(t_72792, undefined, t171736, uint32_t(1)); })}; invoke(t171734, NM(49), SITE(108025), t171735, uint32_t(2)); }); });
(void)({ const Value t171737 = P15_72794; ({ const Value t171738[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t171739[] = {TX(655)}; call(t_72792, undefined, t171739, uint32_t(1)); })}; invoke(t171737, NM(49), SITE(108026), t171738, uint32_t(2)); }); });
(void)({ const Value t171740 = P15_72794; ({ const Value t171741[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72795}; invoke(t171740, NM(509), SITE(108027), t171741, uint32_t(2)); }); });
{ double i_72796 = 0.0;
for (; (i_72796 < 4.0); (i_72796 = (i_72796 + 1.0))) {
(void)({ const Value t171743 = P15_72794; ({ const Value t171744[] = {Value(((-0.92) + (i_72796 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t171745[] = {TX(1451)}; call(t_72792, undefined, t171745, uint32_t(1)); }), Value(false)}; invoke(t171743, NM(488), SITE(108028), t171744, uint32_t(6)); }); });
} }
{ double i_72797 = 0.0;
for (; (i_72797 < 6.0); (i_72797 = (i_72797 + 1.0))) {
(void)({ const Value t171747 = P15_72794; ({ const Value t171748[] = {Value(((-0.65) + (i_72797 * 0.22))), Value(1.0), Value(0.07), ({ const Value t171749[] = {(truthy(get(a2_72788, NM(1130), SITE(108032))) ? ({ Value t171751 = get(a2_72788, NM(1130), SITE(108029)); element(t171751, ({ double t171750 = i_72797; Jmod(t171750, num(lengthOf(get(a2_72788, NM(1130), SITE(108030)), SITE(108031)))); })); }) : ({ Value t171752 = listed({TX(867), TX(869)}); element(t171752, double(i32(i_72797) & i32(1.0))); }))}; call(t_72792, undefined, t171749, uint32_t(1)); }), Value(false)}; invoke(t171747, NM(349), SITE(108033), t171748, uint32_t(5)); }); });
} }
if (truthy(get(a2_72788, NM(1129), SITE(108034)))) {
{
(void)({ const Value t171753 = get(K2_72787, NM(186), SITE(108035)); invoke(t171753, NM(35), SITE(108036), nullptr, uint32_t(0)); });
{ double i_72798 = 0.0;
for (; (i_72798 < 4.0); (i_72798 = (i_72798 + 1.0))) {
{
Value u_72799 = ({ Value t171755 = get(K2_72787, NM(507), SITE(108037)); f379(t171755, 0.35, i_72798, Value(4.0), undefined); });
(void)({ Value t171757 = get(K2_72787, NM(186), SITE(108038)); ({ const double t171756 = (0.28 * (1.0 - num(u_72799))); set(t171757, NM(30), Value(t171756), SITE(108039)); t171756; }); });
(void)({ const Value t171758 = P15_72794; ({ const Value t171759[] = {Value((0.1 + (0.15 * std::sin(({ double t171760 = (num(u_72799) * 6.0); (t171760 + i_72798); }))))), Value((1.1 + (num(u_72799) * 1.1))), Value((0.08 + (0.16 * num(u_72799)))), ({ const Value t171761[] = {TX(12005)}; call(t_72792, undefined, t171761, uint32_t(1)); }), Value(false)}; invoke(t171758, NM(349), SITE(108040), t171759, uint32_t(5)); }); });
}
} }
(void)({ const Value t171762 = get(K2_72787, NM(186), SITE(108041)); invoke(t171762, NM(40), SITE(108042), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72788, NM(39), SITE(108043)))) {
{
(void)({ Value t171768 = get(P15_72794, NM(186), SITE(108046)); ({ const Value t171767 = ({ const Value t171763 = K2_72787; ({ const Value t171764[] = {({ const Value t171765[] = {Value(7.0), Value((num(({ const Value t171766[] = {get(a2_72788, NM(39), SITE(108044)), Value(1.5), Value(0.22)}; call(G.fitOf_1205, undefined, t171766, uint32_t(3)); })) * num(m3_72791)))}; call(G.max9_2213, undefined, t171765, uint32_t(2)); }), Value(700.0)}; invoke(t171763, NM(514), SITE(108045), t171764, uint32_t(2)); }); }); set(t171768, NM(26), t171767, SITE(108047)); t171767; }); });
(void)({ const Value t171769 = TX(11); set(get(P15_72794, NM(186), SITE(108048)), NM(31), t171769, SITE(108049)); t171769; });
(void)({ Value t171772 = get(P15_72794, NM(186), SITE(108050)); ({ const Value t171771 = ({ const Value t171770[] = {TX(1428)}; call(t_72792, undefined, t171770, uint32_t(1)); }); set(t171772, NM(27), t171771, SITE(108051)); t171771; }); });
(void)({ const Value t171773 = get(P15_72794, NM(186), SITE(108052)); ({ const Value t171774[] = {get(a2_72788, NM(39), SITE(108053)), ({ const Value t171775 = P15_72794; ({ const Value t171776[] = {Value(0.0)}; invoke(t171775, NM(481), SITE(108054), t171776, uint32_t(1)); }); }), ({ const Value t171777 = P15_72794; ({ const Value t171778[] = {Value(0.62)}; invoke(t171777, NM(485), SITE(108055), t171778, uint32_t(1)); }); })}; invoke(t171773, NM(33), SITE(108056), t171774, uint32_t(3)); }); });
(void)({ const Value t171779 = TX(13); set(get(P15_72794, NM(186), SITE(108057)), NM(31), t171779, SITE(108058)); t171779; });
}
}
return undefined;
}
// function 72525
Value w11783(const Call& c) { (void)c;   const Value w_73093 = c.fn->held_()[0]; const double s2_73099 = num(c.fn->held_()[1]);  Value d_73102 = c[0]; 
Value q3_73103 = ({ const Value t172675 = w_73093; ({ const Value t172676[] = {add(Value(s2_73099), d_73102)}; invoke(t172675, NM(661), SITE(108728), t172676, uint32_t(1)); }); });
return Value(((equal(get(q3_73103, NM(126), SITE(108729)), Value(1.0)) && equal(get(q3_73103, NM(302), SITE(108730)), Value(1.0))) && less(get(q3_73103, NM(1430), SITE(108731)), Value(0.1), 0)));
}
// herds 72671
Value w11800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73206 = c[0]; Value b_73207 = c[1]; 
Value l_73208 = Value(array());
for (Walk t172891(({ const Value t172892 = get(self, NM(780), SITE(108955)); invoke(t172892, NM(1419), SITE(108956), nullptr, uint32_t(0)); })); t172891.next();) { Value g_73209 = t172891.now();
if (truthy(({ const Value t172897 = ({ const Value t172895 = ({ const Value t172893 = get(g_73209, NM(783), SITE(108957)); truthy(t172893) ? t172893 : get(g_73209, NM(1727), SITE(108958)); }); !truthy(t172895) ? t172895 : Value(less(({ Value t172894 = get(g_73209, NM(103), SITE(108959)); add(t172894, get(g_73209, NM(295), SITE(108960))); }), a2_73206, 1)); }); !truthy(t172897) ? t172897 : Value(less(Value(({ Value t172896 = get(g_73209, NM(103), SITE(108961)); (num(t172896) - num(get(g_73209, NM(295), SITE(108962)))); })), b_73207, 0)); }))) {
(void)({ const Value t172898 = l_73208; ({ const Value t172899[] = {made(SHAPE(1822), {get(g_73209, NM(103), SITE(108963)), get(g_73209, NM(295), SITE(108964)), get(g_73209, NM(783), SITE(108965)), get(g_73209, NM(1727), SITE(108966)), Value(true)})}; invoke(t172898, NM(2), SITE(108967), t172899, uint32_t(1)); }); });
}
}
return l_73208;
}
// word 72677
Value w11801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73210 = c[0]; Value far8_73211 = c[1]; 
for (Walk t172900(({ const Value t172901 = get(self, NM(780), SITE(108968)); invoke(t172901, NM(1419), SITE(108969), nullptr, uint32_t(0)); })); t172900.next();) { Value g_73212 = t172900.now();
{
double d_73213 = (({ Value t172902 = get(g_73212, NM(103), SITE(108970)); (num(t172902) - num(get(g_73212, NM(295), SITE(108971)))); }) - num(s2_73210));
if (((d_73213 < (((-num(get(g_73212, NM(295), SITE(108972)))) * 2.0) - 6.0)) || less(Value(d_73213), get(self, NM(214), SITE(108973)), 1))) {
continue;
}
Value N8_73214 = get(get(g_73212, NM(1204), SITE(108974)), NM(91), SITE(108975)); Value one11_73215 = get(get(g_73212, NM(1204), SITE(108976)), NM(764), SITE(108977));
if ((!truthy(get(g_73212, NM(783), SITE(108978))) && !truthy(get(g_73212, NM(1785), SITE(108979))))) {
{
if (truthy(({ const Value t172903 = get(g_73212, NM(710), SITE(108980)); truthy(t172903) ? t172903 : Value(less(get(g_73212, NM(174), SITE(108981)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172905 = get(g_73212, NM(710), SITE(108982)); truthy(t172905) ? t172905 : ({ const bool t172904 = !truthy(get(g_73212, NM(783), SITE(108983))); !t172904 ? Value(t172904) : get(g_73212, NM(2226), SITE(108984)); }); }))) {
return (((d_73213 > (-4.0)) && (d_73213 < 60.0)) ? listed({TX(12021), TX(3062)}) : null);
}
if ((d_73213 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108987)))) < 2.0) ? listed({(truthy(get(g_73212, NM(1233), SITE(108985))) ? glue({N8_73214, TX(67), (truthy(one11_73215) ? TX(3277) : TX(12022)), TX(12023)}) : glue({N8_73214, TX(12024)})), TX(3062)}) : listed({glue({TX(12025), ({ const Value t172906 = N8_73214; invoke(t172906, NM(2208), SITE(108986), nullptr, uint32_t(0)); }), TX(12026)}), TX(3031)}));
}
return listed({glue({N8_73214, TX(12027), ({ const Value t172907[] = {Value(d_73213)}; call(far8_73211, undefined, t172907, uint32_t(1)); })}), ((d_73213 < ({ double t172909 = (std::fabs(num(get(self, NM(296), SITE(108988)))) * 5.0); (t172909 + (({ Value t172908 = get(self, NM(296), SITE(108989)); (num(t172908) * num(get(self, NM(296), SITE(108990)))); }) / 9.0)); })) ? TX(3031) : TX(5299))});
}
}
return null;
}
// spanner 72967
Value w11871(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2463;
}
// small 74361
Value w11973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73979 = c[0]; Value want_73980 = c[1]; Value in__73981 = c[2]; Value swift_73982 = c[3]; 
if ((less(want_73980, Value(0.0), 2) && !truthy(({ const Value t174061 = get(self, NM(1317), SITE(109315)); ({ const Value t174062[] = {id_73979}; invoke(t174061, NM(84), SITE(109316), t174062, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73983 = ({ const Value t174063 = self; ({ const Value t174064[] = {id_73979}; invoke(t174063, NM(1318), SITE(109317), t174064, uint32_t(1)); }); });
if (truthy(({ const Value t174067 = ({ const Value t174065 = get(self, NM(460), SITE(109318)); truthy(t174065) ? t174065 : Value(!truthy(in__73981)); }); truthy(t174067) ? t174067 : ({ const bool t174066 = less(get(q2_73983, NM(296), SITE(109319)), Value(0.0), 0); !t174066 ? Value(t174066) : get(self, NM(3045), SITE(109320)); }); }))) {
(void)({ const Value t174068 = want_73980; set(q2_73983, NM(296), t174068, SITE(109321)); t174068; });
} else {
{
double e_73984 = ({ Value t174070 = get(self, NM(1315), SITE(109322)); (num(t174070) / num(get(({ Value t174069 = G.PACE2_2352; element(t174069, (truthy(swift_73982) ? TX(761) : TX(5064))); }), NM(589), SITE(109323)))); });
(void)({ const double t174071 = Jmax(0.0, num(get(q2_73983, NM(296), SITE(109324)))); set(q2_73983, NM(296), Value(t174071), SITE(109325)); t174071; });
(void)({ const Value t174072 = q2_73983; const Value t174074 = get(t174072, NM(296), SITE(109326)); const Value t174075 = add(t174074, ({ const Value t174076[] = {Value((num(want_73980) - num(get(q2_73983, NM(296), SITE(109327))))), Value((-e_73984)), Value(e_73984)}; call(G.clamp4_264, undefined, t174076, uint32_t(3)); })); set(t174072, NM(296), t174075, SITE(109328)); t174075; });
}
}
return get(q2_73983, NM(296), SITE(109329));
}
// due 75224
Value w11999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109956))) && less(get(self, NM(2600), SITE(109957)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109958)), Value(1.0), 0)) && less(get(self, NM(604), SITE(109959)), Value(30.0), 0)));
}
// chair 76086
Value w12071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74474 = c[0]; Value e_74475 = c[1]; Value c2_74476 = c[2]; Value P15_74477 = c[3]; Value t_74478 = c[4]; 
(void)({ const Value t175847 = c2_74476; ({ const Value t175848[] = {Value((num(t_74478) * num(get(e_74475, NM(412), SITE(111050)))))}; invoke(t175847, NM(279), SITE(111051), t175848, uint32_t(1)); }); });
(void)({ const Value t175849 = self; ({ const Value t175850[] = {c2_74476, ({ const Value t175851[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74477, undefined, t175851, uint32_t(1)); }), Value((-0.45))}; invoke(t175849, NM(818), SITE(111052), t175850, uint32_t(3)); }); });
return undefined;
}
// paper 76148
Value w12075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74497 = c[0]; Value e_74498 = c[1]; Value c2_74499 = c[2]; Value P15_74500 = c[3]; Value t_74501 = c[4]; 
(void)({ const Value t175936 = ({ const Value t175935[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74500, undefined, t175935, uint32_t(1)); }); set(c2_74499, NM(27), t175936, SITE(111101)); t175936; });
{ double i_74502 = 0.0;
for (; (i_74502 < 3.0); (i_74502 = (i_74502 + 1.0))) {
{
double a2_74503 = ({ double t175938 = (num(t_74501) * (5.0 + i_74502)); (t175938 + (i_74502 * 2.0)); }); double x_74504 = (((-i_74502) * 1.1) + (0.4 * std::sin((a2_74503 * 0.5)))); double y_74505 = (0.5 * std::sin(((a2_74503 * 0.7) + i_74502)));
(void)({ const Value t175939 = c2_74499; invoke(t175939, NM(119), SITE(111102), nullptr, uint32_t(0)); });
(void)({ const Value t175940 = c2_74499; ({ const Value t175941[] = {Value((x_74504 - (0.24 * std::cos(a2_74503)))), Value((y_74505 - 0.15))}; invoke(t175940, NM(326), SITE(111103), t175941, uint32_t(2)); }); });
(void)({ const Value t175942 = c2_74499; ({ const Value t175943[] = {Value((x_74504 + (0.24 * std::cos(a2_74503)))), Value(((y_74505 - 0.15) + (0.2 * std::sin(a2_74503))))}; invoke(t175942, NM(276), SITE(111104), t175943, uint32_t(2)); }); });
(void)({ const Value t175944 = c2_74499; ({ const Value t175945[] = {Value((x_74504 + (0.2 * std::cos(a2_74503)))), Value((y_74505 + 0.2))}; invoke(t175944, NM(276), SITE(111105), t175945, uint32_t(2)); }); });
(void)({ const Value t175946 = c2_74499; ({ const Value t175947[] = {Value((x_74504 - (0.24 * std::cos(a2_74503)))), Value(((y_74505 + 0.16) - (0.2 * std::sin(a2_74503))))}; invoke(t175946, NM(276), SITE(111106), t175947, uint32_t(2)); }); });
(void)({ const Value t175948 = c2_74499; invoke(t175948, NM(277), SITE(111107), nullptr, uint32_t(0)); });
(void)({ const Value t175949 = c2_74499; invoke(t175949, NM(204), SITE(111108), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lay5 77226
Value f12163(Value z0_75062, Value z1_75063, Value k_75064, Value c2_75021, Value K2_75019, Value dX_75059, Value n3_75058, Value PX_75028, Value PY_75029, Value world_75030) { Globals& G = *now_; 
bool on14_75065 = false;
(void)({ const Value t177563 = c2_75021; invoke(t177563, NM(119), SITE(112429), nullptr, uint32_t(0)); });
{ double X_75066 = (std::floor((num(get(K2_75019, NM(613), SITE(112430))) / 10.0)) * 10.0);
for (; ({ double t177565 = X_75066; less(Value(t177565), get(K2_75019, NM(614), SITE(112431)), 0); }); (void)(X_75066 = (X_75066 + 10.0))) {
{
Value q3_75067 = ({ const Value t177566[] = {Value((X_75066 + 5.0))}; call(k_75064, undefined, t177566, uint32_t(1)); });
if (less(q3_75067, Value(0.3), 0)) {
continue;
}
(void)(on14_75065 = true);
Value i0_75068 = ({ const Value t177567[] = {Value(Jround((({ double t177568 = X_75066; (t177568 - num(get(K2_75019, NM(613), SITE(112432)))); }) / num(dX_75059)))), Value(0.0), n3_75058}; call(G.clamp4_264, undefined, t177567, uint32_t(3)); }); Value i1_75069 = ({ const Value t177569[] = {Value(Jround((({ double t177570 = (X_75066 + 10.0); (t177570 - num(get(K2_75019, NM(613), SITE(112433)))); }) / num(dX_75059)))), Value(0.0), n3_75058}; call(G.clamp4_264, undefined, t177569, uint32_t(3)); }); Value a2_75070 = ({ Value t177571 = get(K2_75019, NM(613), SITE(112434)); add(t177571, Value((num(i0_75068) * num(dX_75059)))); }); Value b_75071 = ({ Value t177572 = get(K2_75019, NM(613), SITE(112435)); add(t177572, Value((num(i1_75069) * num(dX_75059)))); });
(void)({ const Value t177573 = c2_75021; ({ const Value t177574[] = {({ const Value t177575[] = {a2_75070, ({ const Value t177576[] = {i0_75068}; call(z0_75062, undefined, t177576, uint32_t(1)); })}; call(PX_75028, undefined, t177575, uint32_t(2)); }), ({ const Value t177577[] = {({ const Value t177578 = world_75030; ({ const Value t177579[] = {a2_75070}; invoke(t177578, NM(42), SITE(112436), t177579, uint32_t(1)); }); }), ({ const Value t177580[] = {i0_75068}; call(z0_75062, undefined, t177580, uint32_t(1)); })}; call(PY_75029, undefined, t177577, uint32_t(2)); })}; invoke(t177573, NM(326), SITE(112437), t177574, uint32_t(2)); }); });
(void)({ const Value t177581 = c2_75021; ({ const Value t177582[] = {({ const Value t177583[] = {b_75071, ({ const Value t177584[] = {i1_75069}; call(z0_75062, undefined, t177584, uint32_t(1)); })}; call(PX_75028, undefined, t177583, uint32_t(2)); }), ({ const Value t177585[] = {({ const Value t177586 = world_75030; ({ const Value t177587[] = {b_75071}; invoke(t177586, NM(42), SITE(112438), t177587, uint32_t(1)); }); }), ({ const Value t177588[] = {i1_75069}; call(z0_75062, undefined, t177588, uint32_t(1)); })}; call(PY_75029, undefined, t177585, uint32_t(2)); })}; invoke(t177581, NM(276), SITE(112439), t177582, uint32_t(2)); }); });
(void)({ const Value t177589 = c2_75021; ({ const Value t177590[] = {({ const Value t177591[] = {b_75071, ({ const Value t177592[] = {i1_75069}; call(z1_75063, undefined, t177592, uint32_t(1)); })}; call(PX_75028, undefined, t177591, uint32_t(2)); }), ({ const Value t177593[] = {({ const Value t177594 = world_75030; ({ const Value t177595[] = {b_75071}; invoke(t177594, NM(42), SITE(112440), t177595, uint32_t(1)); }); }), ({ const Value t177596[] = {i1_75069}; call(z1_75063, undefined, t177596, uint32_t(1)); })}; call(PY_75029, undefined, t177593, uint32_t(2)); })}; invoke(t177589, NM(276), SITE(112441), t177590, uint32_t(2)); }); });
(void)({ const Value t177597 = c2_75021; ({ const Value t177598[] = {({ const Value t177599[] = {a2_75070, ({ const Value t177600[] = {i0_75068}; call(z1_75063, undefined, t177600, uint32_t(1)); })}; call(PX_75028, undefined, t177599, uint32_t(2)); }), ({ const Value t177601[] = {({ const Value t177602 = world_75030; ({ const Value t177603[] = {a2_75070}; invoke(t177602, NM(42), SITE(112442), t177603, uint32_t(1)); }); }), ({ const Value t177604[] = {i0_75068}; call(z1_75063, undefined, t177604, uint32_t(1)); })}; call(PY_75029, undefined, t177601, uint32_t(2)); })}; invoke(t177597, NM(276), SITE(112443), t177598, uint32_t(2)); }); });
}
} }
if (on14_75065) {
(void)({ const Value t177605 = c2_75021; invoke(t177605, NM(204), SITE(112444), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 77246
Value w12170(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75078 = c[0]; 
return element(get(R6_75020, NM(1510), SITE(112451)), i_75078);
}
// high4 77588
double f12188(Value z_75418, Value box11_75402, double E2_75408, Value f3_75403) { 
return ((({ Value t178161 = get(box11_75402, NM(140), SITE(112979)); (num(t178161) * num(add(z_75418, Value(E2_75408)))); }) / num(f3_75403)) + 4.0);
}
// drops 77602
Value w12193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75440 = c[0]; Value A3_75441 = c[1]; 
const Value t178182 = K2_75440; needObject(t178182); Value c2_75442 = get(t178182, NM(186), SITE(112997)); Value box11_75443 = get(t178182, NM(488), SITE(112998)); Value t178183 = get(t178182, NM(4), SITE(112999)); if (t178183.undef()) t178183 = get(box11_75443, NM(4), SITE(113000)); Value w_75444 = t178183; Value css12_75445 = get(t178182, NM(479), SITE(113001)); Value mixc18_75446 = get(t178182, NM(480), SITE(113002)); Value L5_75447 = get(t178182, NM(207), SITE(113003)); Value here3_75448 = get(t178182, NM(504), SITE(113004)); Value f3_75449 = get(t178182, NM(116), SITE(113005)); Value dz_75450 = get(t178182, NM(517), SITE(113006)); Value vel_75451 = get(t178182, NM(1527), SITE(113007)); Value WHITE36_75452 = get(t178182, NM(1234), SITE(113008)); Value LAMP11_75453 = get(t178182, NM(1451), SITE(113009)); Value PX_75454 = get(t178182, NM(523), SITE(113010)); Value PY_75455 = get(t178182, NM(524), SITE(113011)); Value world_75456 = get(t178182, NM(515), SITE(113012)); Value time_75457 = get(t178182, NM(507), SITE(113013)); Value v_75458 = get(t178182, NM(296), SITE(113014)); Value r4_75459 = get(here3_75448, NM(542), SITE(113015)); Value q2_75460 = get(here3_75448, NM(1111), SITE(113016)); Value W_2_75461 = get(box11_75443, NM(4), SITE(113017)); Value H7_75462 = get(box11_75443, NM(140), SITE(113018)); double big4_75463 = ({ double t178184 = std::sqrt(((num(W_2_75461) * num(H7_75462)) / 100000.0)); (t178184 * num(get(self, NM(819), SITE(113019)))); });
(void)({ w_75444; undefined; });
(void)({ v_75458; undefined; });
Value own9_75464 = ({ const Value t178185 = get(get(K2_75440, NM(268), SITE(113020)), NM(296), SITE(113021)); truthy(t178185) ? t178185 : Value(0.0); }); Value speed_75465 = ({ Value t178188 = ({ const Value t178186 = self; ({ const Value t178187[] = {own9_75464}; invoke(t178186, NM(446), SITE(113022), t178187, uint32_t(1)); }); }); add(t178188, get(here3_75448, NM(505), SITE(113023))); }); double climb_75466 = (num(own9_75464) * num(({ const Value t178189 = get(here3_75448, NM(648), SITE(113024)); truthy(t178189) ? t178189 : Value(0.0); }))); Value sky3_75467 = ({ const Value t178190 = self; ({ const Value t178191[] = {K2_75440}; invoke(t178190, NM(3252), SITE(113025), t178191, uint32_t(1)); }); });
(void)({ vel_75451; undefined; });
(void)({ W_2_75461; undefined; });
if (less(q2_75460, Value(0.97), 0)) {
{
double a2_75471 = (num(r4_75459) * (1.0 - num(q2_75460))); double fall3_75472 = 8.5; Value expo_75473 = ({ const Value t178194 = ({ const Value t178192[] = {Value((1.15 * num(({ const Value t178193 = get(self, NM(1173), SITE(113026)); truthy(t178193) ? t178193 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t178192, uint32_t(3)); }); set(self, NM(3253), t178194, SITE(113027)); t178194; });
for (Walk t178195(listed({listed({Value(((40.0 + (200.0 * a2_75471)) * big4_75463)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75471)) * big4_75463) * num(({ const Value t178197[] = {Value(a2_75471), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t178197, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75471))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75471)) * big4_75463) * num(({ const Value t178198[] = {Value(a2_75471), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t178198, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75471))), Value(1.3)})})); t178195.next();) { const Value t178196 = listOf(t178195.now()); Value n4_75476 = element(t178196, 0.0); Value z0_75477 = element(t178196, 1.0); Value z1_75478 = element(t178196, 2.0); Value al_75479 = element(t178196, 3.0); Value lw_75480 = element(t178196, 4.0);
{
(void)({ const Value t178199 = c2_75442; invoke(t178199, NM(119), SITE(113028), nullptr, uint32_t(0)); });
double N8_75481 = Jround((num(n4_75476) * num(({ const Value t178200 = sky3_75467; ({ const Value t178201[] = {Value((num(add(z0_75477, z1_75478)) / 2.0))}; invoke(t178200, NM(147), SITE(113029), t178201, uint32_t(1)); }); }))));
{ double i_75482 = 0.0;
for (; (i_75482 < N8_75481); (i_75482 = (i_75482 + 1.0))) {
{
double k_75483 = (0.78 + (0.44 * num(({ const Value t178203[] = {Value(14.0), Value(i_75482), z0_75477}; call(G.hash_268, undefined, t178203, uint32_t(3)); })))); Value p_75484 = ({ const Value t178204 = sky3_75467; ({ const Value t178205[] = {add(z0_75477, Value(({ double t178207 = (num(z1_75478) - num(z0_75477)); (t178207 * num(({ const Value t178206[] = {Value(12.0), Value(i_75482), z0_75477}; call(G.hash_268, undefined, t178206, uint32_t(3)); }))); }))), ({ const Value t178208[] = {Value(13.0), Value(i_75482), z0_75477}; call(G.hash_268, undefined, t178208, uint32_t(3)); }), add(Value((i_75482 * 200.0)), z0_75477), Value(k_75483), Value(0.0), Value(0.0)}; invoke(t178204, NM(81), SITE(113030), t178205, uint32_t(6)); }); });
if (!truthy(p_75484)) {
continue;
}
double dx_75485 = ({ double t178209 = (num(speed_75465) * num(expo_75473)); (t178209 * num(get(p_75484, NM(302), SITE(113031)))); }); double dy_75486 = ({ double t178210 = (((fall3_75472 * k_75483) + climb_75466) * num(expo_75473)); (t178210 * num(get(p_75484, NM(302), SITE(113032)))); }); Value q3_75487 = ({ const Value t178211[] = {Value(dx_75485), Value(dy_75486), Value(84.0)}; call(G.cut2_2412, undefined, t178211, uint32_t(3)); });
(void)({ const Value t178212 = c2_75442; ({ const Value t178213[] = {get(p_75484, NM(7), SITE(113033)), get(p_75484, NM(8), SITE(113034))}; invoke(t178212, NM(326), SITE(113035), t178213, uint32_t(2)); }); });
(void)({ const Value t178214 = c2_75442; ({ const Value t178215[] = {({ Value t178216 = get(p_75484, NM(7), SITE(113036)); add(t178216, Value((dx_75485 * num(q3_75487)))); }), Value(({ Value t178217 = get(p_75484, NM(8), SITE(113037)); (num(t178217) - (dy_75486 * num(q3_75487))); }))}; invoke(t178214, NM(276), SITE(113038), t178215, uint32_t(2)); }); });
}
} }
(void)({ const Value t178220 = ({ const Value t178218[] = {({ const Value t178219[] = {get(L5_75447, NM(49), SITE(113039)), WHITE36_75452, Value(0.4)}; call(mixc18_75446, undefined, t178219, uint32_t(3)); }), Value((num(al_75479) * (0.65 + (0.5 * a2_75471))))}; call(css12_75445, undefined, t178218, uint32_t(2)); }); set(c2_75442, NM(289), t178220, SITE(113040)); t178220; });
(void)({ const Value t178221 = lw_75480; set(c2_75442, NM(290), t178221, SITE(113041)); t178221; });
(void)({ const Value t178222 = c2_75442; invoke(t178222, NM(291), SITE(113042), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75441, NM(197), SITE(113043)), Value(0.02), 1) && less(get(L5_75447, NM(65), SITE(113044)), Value(0.02), 1))) {
{
double n4_75488 = Jround((230.0 * a2_75471)); Value X_75489 = ({ Value t178223 = get(K2_75440, NM(1077), SITE(113045)); add(t178223, Value((num(get(A3_75441, NM(85), SITE(113046))) * 0.5))); }); double G23_75490 = 22.0; double U2_75491 = 3.2;
(void)({ const Value t178224 = c2_75442; invoke(t178224, NM(119), SITE(113047), nullptr, uint32_t(0)); });
{ double i_75492 = 0.0;
for (; (i_75492 < n4_75488); (i_75492 = (i_75492 + 1.0))) {
{
const Value t178228 = listOf(({ const Value t178226[] = {({ const Value t178227[] = {Value(15.0), Value(i_75492)}; call(G.hash_268, undefined, t178227, uint32_t(2)); }), Value(G23_75490), add(get(self, NM(1308), SITE(113048)), X_75489)}; call(G.pass_2410, undefined, t178226, uint32_t(3)); })); Value d_75493 = element(t178228, 0.0); Value j_75494 = element(t178228, 1.0); double k_75495 = (0.78 + (0.44 * num(({ const Value t178229[] = {Value(16.0), Value(i_75492)}; call(G.hash_268, undefined, t178229, uint32_t(2)); })))); const Value t178232 = listOf(({ const Value t178230[] = {({ const Value t178231[] = {Value(17.0), Value(i_75492), j_75494}; call(G.hash_268, undefined, t178231, uint32_t(3)); }), Value(U2_75491), Value((num(get(self, NM(1800), SITE(113049))) * k_75495))}; call(G.pass_2410, undefined, t178230, uint32_t(3)); })); Value u_75496 = element(t178232, 0.0);
if (((less(d_75493, Value(0.3), 0) || ({ Value t178235 = ({ const Value t178233[] = {Value(19.0), Value(i_75492)}; call(G.hash_268, undefined, t178233, uint32_t(2)); }); less(t178235, ({ const Value t178234[] = {d_75493, Value(5.0), Value(G23_75490)}; call(G.ease_267, undefined, t178234, uint32_t(3)); }), 0); })) || less(u_75496, Value((0.7 + (0.1 * num(d_75493)))), 1))) {
continue;
}
Value z_75497 = ({ Value t178237 = get(A3_75441, NM(1526), SITE(113050)); add(t178237, Value((3.0 * (num(({ const Value t178236[] = {Value(18.0), Value(i_75492)}; call(G.hash_268, undefined, t178236, uint32_t(2)); })) - 0.5)))); }); double m3_75498 = (num(f3_75449) / num(add(z_75497, dz_75450))); Value x_75499 = ({ const Value t178238[] = {add(X_75489, d_75493), z_75497}; call(PX_75454, undefined, t178238, uint32_t(2)); }); Value y_75500 = ({ const Value t178239[] = {add(({ const Value t178240 = world_75456; ({ const Value t178241[] = {add(X_75489, d_75493)}; invoke(t178240, NM(42), SITE(113051), t178241, uint32_t(1)); }); }), u_75496), z_75497}; call(PY_75455, undefined, t178239, uint32_t(2)); }); double dx_75501 = ((num(speed_75465) * 0.014) * m3_75498); double dy_75502 = (((fall3_75472 * k_75495) * 0.014) * m3_75498); Value q3_75503 = ({ const Value t178242[] = {Value(dx_75501), Value(dy_75502), Value(15.0)}; call(G.cut2_2412, undefined, t178242, uint32_t(3)); });
(void)({ const Value t178243 = c2_75442; ({ const Value t178244[] = {x_75499, y_75500}; invoke(t178243, NM(326), SITE(113052), t178244, uint32_t(2)); }); });
(void)({ const Value t178245 = c2_75442; ({ const Value t178246[] = {add(x_75499, Value((dx_75501 * num(q3_75503)))), Value((num(y_75500) - (dy_75502 * num(q3_75503))))}; invoke(t178245, NM(276), SITE(113053), t178246, uint32_t(2)); }); });
}
} }
(void)({ const Value t178249 = ({ const Value t178247[] = {LAMP11_75453, Value(({ double t178248 = (0.5 * num(get(L5_75447, NM(65), SITE(113054)))); (t178248 * Jmin(1.0, num(get(A3_75441, NM(197), SITE(113055))))); }))}; call(css12_75445, undefined, t178247, uint32_t(2)); }); set(c2_75442, NM(289), t178249, SITE(113056)); t178249; });
(void)({ const double t178250 = 1.0; set(c2_75442, NM(290), Value(t178250), SITE(113057)); t178250; });
(void)({ const Value t178251 = c2_75442; invoke(t178251, NM(291), SITE(113058), nullptr, uint32_t(0)); });
}
}
double P15_75474 = (((num(w_75444) * 62.0) / num(f3_75449)) + 6.0); double n3_75475 = Jround((((74.0 * a2_75471) * big4_75463) * Jmax(1.0, (P15_75474 / ({ Value t178252 = get(K2_75440, NM(614), SITE(113059)); (num(t178252) - num(get(K2_75440, NM(613), SITE(113060)))); })))));
if ((n3_75475 > 2.0)) {
{
(void)({ const Value t178253 = c2_75442; invoke(t178253, NM(119), SITE(113061), nullptr, uint32_t(0)); });
{ double i_75504 = 0.0;
for (; (i_75504 < n3_75475); (i_75504 = (i_75504 + 1.0))) {
{
Value u_75505 = ({ double t178256 = (num(time_75457) * 7.0); add(Value(t178256), ({ const Value t178255[] = {Value(18.0), Value(i_75504)}; call(G.hash_268, undefined, t178255, uint32_t(2)); })); }); double j_75506 = std::floor(num(u_75505)); double e_75507 = (num(u_75505) - j_75506); double z_75508 = (27.0 + (8.4 * num(({ const Value t178257[] = {Value(19.0), Value(i_75504), Value(j_75506)}; call(G.hash_268, undefined, t178257, uint32_t(3)); })))); Value X_75509 = ({ Value t178260 = get(K2_75440, NM(613), SITE(113062)); add(t178260, Value(Jmod((Jmod(({ double t178259 = (num(({ const Value t178258[] = {Value(20.0), Value(i_75504), Value(j_75506)}; call(G.hash_268, undefined, t178258, uint32_t(3)); })) * P15_75474); (t178259 - num(get(K2_75440, NM(613), SITE(113063)))); }), P15_75474) + P15_75474), P15_75474))); }); Value x_75510 = ({ const Value t178261[] = {X_75509, Value(z_75508)}; call(PX_75454, undefined, t178261, uint32_t(2)); }); Value y_75511 = (truthy(get(K2_75440, NM(175), SITE(113067))) ? ({ const Value t178262[] = {element(get(K2_75440, NM(175), SITE(113064)), 1.0), element(get(K2_75440, NM(175), SITE(113065)), 0.0), Value(((z_75508 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t178262, uint32_t(3)); }) : ({ const Value t178263[] = {({ const Value t178264 = world_75456; ({ const Value t178265[] = {X_75509}; invoke(t178264, NM(42), SITE(113066), t178265, uint32_t(1)); }); }), Value(z_75508)}; call(PY_75455, undefined, t178263, uint32_t(2)); }));
(void)({ const Value t178266 = c2_75442; ({ const Value t178267[] = {Value((num(x_75510) - (1.6 * e_75507))), Value((num(y_75511) - (1.8 * e_75507)))}; invoke(t178266, NM(326), SITE(113068), t178267, uint32_t(2)); }); });
(void)({ const Value t178268 = c2_75442; ({ const Value t178269[] = {Value((num(x_75510) - 0.4)), y_75511}; invoke(t178268, NM(276), SITE(113069), t178269, uint32_t(2)); }); });
(void)({ const Value t178270 = c2_75442; ({ const Value t178271[] = {add(x_75510, Value((1.6 * e_75507))), Value((num(y_75511) - (1.8 * e_75507)))}; invoke(t178270, NM(276), SITE(113070), t178271, uint32_t(2)); }); });
}
} }
(void)({ const Value t178274 = ({ const Value t178272[] = {({ const Value t178273[] = {get(L5_75447, NM(49), SITE(113071)), WHITE36_75452, Value(0.5)}; call(mixc18_75446, undefined, t178273, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75471))))}; call(css12_75445, undefined, t178272, uint32_t(2)); }); set(c2_75442, NM(289), t178274, SITE(113072)); t178274; });
(void)({ const double t178275 = 0.7; set(c2_75442, NM(290), Value(t178275), SITE(113073)); t178275; });
(void)({ const Value t178276 = c2_75442; invoke(t178276, NM(291), SITE(113074), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75460, Value(0.03), 1)) {
{
double a2_75512 = (num(r4_75459) * num(q2_75460)); Value st6_75513 = get(here3_75448, NM(1286), SITE(113075)); Value expo_75514 = ({ const Value t178279 = ({ const Value t178277[] = {Value((1.05 * num(({ const Value t178278 = get(self, NM(1173), SITE(113076)); truthy(t178278) ? t178278 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75513)))), Value(0.036)}; call(G.clamp4_264, undefined, t178277, uint32_t(3)); }); set(self, NM(3253), t178279, SITE(113077)); t178279; }); double fall3_75515 = (less(q2_75460, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75460)) * num(st6_75513))) : 8.5);
Value snow2_75516 = ({ const Value t178280[] = {({ const Value t178281[] = {get(L5_75447, NM(506), SITE(113078)), WHITE36_75452, Value(0.5)}; call(mixc18_75446, undefined, t178281, uint32_t(3)); }), WHITE36_75452, Value((0.3 + (0.5 * num(get(L5_75447, NM(502), SITE(113079))))))}; call(mixc18_75446, undefined, t178280, uint32_t(3)); }); double lit8_75517 = (0.55 + (0.45 * Jmax(num(get(L5_75447, NM(502), SITE(113080))), 0.4)));
(void)({ const Value t178282 = TX(225); set(c2_75442, NM(325), t178282, SITE(113081)); t178282; });
for (Walk t178283(listed({listed({Value(((60.0 + (270.0 * a2_75512)) * big4_75463)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75512)) * big4_75463)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75512)) * big4_75463)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t178283.next();) { const Value t178284 = listOf(t178283.now()); Value n3_75518 = element(t178284, 0.0); Value z0_75519 = element(t178284, 1.0); Value z1_75520 = element(t178284, 2.0); Value size2_75521 = element(t178284, 3.0); Value al_75522 = element(t178284, 4.0);
{
double N8_75523 = Jround((num(n3_75518) * num(({ const Value t178285 = sky3_75467; ({ const Value t178286[] = {Value((num(add(z0_75519, z1_75520)) / 2.0))}; invoke(t178285, NM(147), SITE(113082), t178286, uint32_t(1)); }); })))); double len3_75524 = ({ double t178287 = ((Jhypot(num(speed_75465), (fall3_75515 + climb_75466)) * num(expo_75514)) * num(f3_75449)); (t178287 / num(add(Value((num(add(z0_75519, z1_75520)) / 2.0)), dz_75450))); });
{ double e_75525 = 0.0;
for (; (e_75525 < 3.0); (e_75525 = (e_75525 + 1.0))) {
{
double w2_75526 = (num(size2_75521) * num(({ Value t178289 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t178289, e_75525); })));
(void)({ const Value t178290 = c2_75442; invoke(t178290, NM(119), SITE(113083), nullptr, uint32_t(0)); });
{ double i_75527 = e_75525;
for (; (i_75527 < N8_75523); (void)(i_75527 = (i_75527 + 3.0))) {
{
Value k_75528 = ({ Value t178294 = ({ Value t178292 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t178292, e_75525); }); add(t178294, Value((0.2 * (num(({ const Value t178293[] = {Value(35.0), Value(i_75527)}; call(G.hash_268, undefined, t178293, uint32_t(2)); })) - 0.5)))); }); Value p_75529 = ({ const Value t178295 = sky3_75467; ({ const Value t178296[] = {add(z0_75519, Value(({ double t178298 = (num(z1_75520) - num(z0_75519)); (t178298 * num(({ const Value t178297[] = {Value(32.0), Value(i_75527), z0_75519}; call(G.hash_268, undefined, t178297, uint32_t(3)); }))); }))), ({ const Value t178299[] = {Value(33.0), Value(i_75527), z0_75519}; call(G.hash_268, undefined, t178299, uint32_t(3)); }), add(add(Value((i_75527 * 200.0)), z0_75519), Value(7.0)), k_75528, Value((std::sin(({ double t178301 = (num(time_75457) * (0.8 + (0.6 * num(({ const Value t178300[] = {Value(36.0), Value(i_75527)}; call(G.hash_268, undefined, t178300, uint32_t(2)); }))))); (t178301 + i_75527); })) * 0.5)), Value((std::sin(({ double t178303 = (num(time_75457) * (0.7 + (0.5 * num(({ const Value t178302[] = {Value(37.0), Value(i_75527)}; call(G.hash_268, undefined, t178302, uint32_t(2)); }))))); (t178303 + (i_75527 * 1.7)); })) * 0.3))}; invoke(t178295, NM(81), SITE(113084), t178296, uint32_t(6)); }); });
if (!truthy(p_75529)) {
continue;
}
double dx_75530 = ({ double t178304 = (num(speed_75465) * num(expo_75514)); (t178304 * num(get(p_75529, NM(302), SITE(113085)))); }); double dy_75531 = ({ double t178305 = (((fall3_75515 * num(k_75528)) + climb_75466) * num(expo_75514)); (t178305 * num(get(p_75529, NM(302), SITE(113086)))); }); Value l_75532 = ({ const Value t178306[] = {Value(dx_75530), Value(dy_75531), Value(42.0)}; call(G.cut2_2412, undefined, t178306, uint32_t(3)); });
(void)({ const Value t178307 = c2_75442; ({ const Value t178308[] = {Value((num(get(p_75529, NM(7), SITE(113087))) - 0.01)), get(p_75529, NM(8), SITE(113088))}; invoke(t178307, NM(326), SITE(113089), t178308, uint32_t(2)); }); });
(void)({ const Value t178309 = c2_75442; ({ const Value t178310[] = {({ Value t178311 = get(p_75529, NM(7), SITE(113090)); add(t178311, Value((dx_75530 * num(l_75532)))); }), Value(({ Value t178312 = get(p_75529, NM(8), SITE(113091)); (num(t178312) - (dy_75531 * num(l_75532))); }))}; invoke(t178309, NM(276), SITE(113092), t178310, uint32_t(2)); }); });
}
} }
(void)({ const Value t178315 = ({ const Value t178313[] = {snow2_75516, Value(({ double t178314 = (num(al_75522) * lit8_75517); (t178314 * f12194(w2_75526, len3_75524)); }))}; call(css12_75445, undefined, t178313, uint32_t(2)); }); set(c2_75442, NM(289), t178315, SITE(113093)); t178315; });
(void)({ const double t178316 = w2_75526; set(c2_75442, NM(290), Value(t178316), SITE(113094)); t178316; });
(void)({ const Value t178317 = c2_75442; invoke(t178317, NM(291), SITE(113095), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t178318 = TX(241); set(c2_75442, NM(325), t178318, SITE(113096)); t178318; });
if ((less(get(A3_75441, NM(197), SITE(113097)), Value(0.02), 1) && less(get(L5_75447, NM(65), SITE(113098)), Value(0.02), 1))) {
{
double n3_75533 = Jround((260.0 * a2_75512)); Value X0_75534 = ({ Value t178319 = get(K2_75440, NM(1077), SITE(113099)); add(t178319, Value((num(get(A3_75441, NM(85), SITE(113100))) * 0.5))); }); double G23_75535 = 26.0; double U2_75536 = 3.4; double trail2_75537 = ({ double t178320 = (num(speed_75465) * num(expo_75514)); (t178320 * num(get(A3_75441, NM(1077), SITE(113101)))); });
(void)({ const Value t178321 = TX(225); set(c2_75442, NM(325), t178321, SITE(113102)); t178321; });
for (Walk t178322(listed({Value(0.0), Value(1.0)})); t178322.next();) { Value far8_75538 = t178322.now();
{
(void)({ const Value t178323 = c2_75442; invoke(t178323, NM(119), SITE(113103), nullptr, uint32_t(0)); });
{ double i_75540 = 0.0;
for (; (i_75540 < n3_75533); (i_75540 = (i_75540 + 1.0))) {
{
const Value t178329 = listOf(({ const Value t178325[] = {({ const Value t178326[] = {Value(15.0), Value(i_75540)}; call(G.hash_268, undefined, t178326, uint32_t(2)); }), Value(G23_75535), add(Value(({ Value t178328 = get(self, NM(1308), SITE(113104)); (num(t178328) - (std::sin(({ double t178327 = (num(time_75457) * 1.1); (t178327 + i_75540); })) * 0.3)); })), X0_75534)}; call(G.pass_2410, undefined, t178325, uint32_t(3)); })); Value d_75541 = element(t178329, 0.0); Value j_75542 = element(t178329, 1.0);
if ((({ bool t178330 = less(d_75541, Value(11.0), 1); !(t178330 == !!truthy(far8_75538)); }) || less(d_75541, Value(0.3), 0))) {
continue;
}
if (({ Value t178333 = ({ const Value t178331[] = {Value(19.0), Value(i_75540)}; call(G.hash_268, undefined, t178331, uint32_t(2)); }); less(t178333, Value((0.5 * num(({ const Value t178332[] = {d_75541, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t178332, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75543 = (0.8 + (0.4 * num(({ const Value t178334[] = {Value(18.0), Value(i_75540)}; call(G.hash_268, undefined, t178334, uint32_t(2)); })))); const Value t178337 = listOf(({ const Value t178335[] = {({ const Value t178336[] = {Value(17.0), Value(i_75540), j_75542}; call(G.hash_268, undefined, t178336, uint32_t(3)); }), Value(U2_75536), Value((num(get(self, NM(1800), SITE(113105))) * k_75543))}; call(G.pass_2410, undefined, t178335, uint32_t(3)); })); Value u_75544 = element(t178337, 0.0);
if (less(u_75544, Value((0.75 + (0.1 * num(d_75541)))), 1)) {
continue;
}
Value z_75545 = ({ Value t178339 = get(A3_75441, NM(1526), SITE(113106)); add(t178339, Value((3.0 * (num(({ const Value t178338[] = {Value(16.0), Value(i_75540)}; call(G.hash_268, undefined, t178338, uint32_t(2)); })) - 0.5)))); }); double m3_75546 = (num(f3_75449) / num(add(z_75545, dz_75450))); Value x_75547 = ({ const Value t178340[] = {add(X0_75534, d_75541), z_75545}; call(PX_75454, undefined, t178340, uint32_t(2)); }); Value y_75548 = ({ const Value t178341[] = {add(({ const Value t178342 = world_75456; ({ const Value t178343[] = {add(X0_75534, d_75541)}; invoke(t178342, NM(42), SITE(113107), t178343, uint32_t(1)); }); }), u_75544), z_75545}; call(PY_75455, undefined, t178341, uint32_t(2)); });
double dx_75549 = ((num(speed_75465) * num(expo_75514)) * m3_75546); double dy_75550 = (((fall3_75515 * k_75543) * num(expo_75514)) * m3_75546); Value l_75551 = ({ const Value t178344[] = {Value(dx_75549), Value(dy_75550), Value(26.0)}; call(G.cut2_2412, undefined, t178344, uint32_t(3)); });
(void)({ const Value t178345 = c2_75442; ({ const Value t178346[] = {Value((num(x_75547) - 0.01)), y_75548}; invoke(t178345, NM(326), SITE(113108), t178346, uint32_t(2)); }); });
(void)({ const Value t178347 = c2_75442; ({ const Value t178348[] = {add(x_75547, Value((dx_75549 * num(l_75551)))), Value((num(y_75548) - (dy_75550 * num(l_75551))))}; invoke(t178347, NM(276), SITE(113109), t178348, uint32_t(2)); }); });
}
} }
double w2_75539 = (truthy(far8_75538) ? 0.8 : 1.15);
(void)({ const Value t178354 = ({ const Value t178349[] = {({ const Value t178350[] = {LAMP11_75453, WHITE36_75452, Value(0.35)}; call(mixc18_75446, undefined, t178350, uint32_t(3)); }), Value(({ double t178353 = ({ double t178352 = ({ double t178351 = (truthy(far8_75538) ? 0.55 : 0.95); (t178351 * num(get(L5_75447, NM(65), SITE(113110)))); }); (t178352 * Jmin(1.0, num(get(A3_75441, NM(197), SITE(113111))))); }); (t178353 * f12194(w2_75539, trail2_75537)); }))}; call(css12_75445, undefined, t178349, uint32_t(2)); }); set(c2_75442, NM(289), t178354, SITE(113112)); t178354; });
(void)({ const double t178355 = w2_75539; set(c2_75442, NM(290), Value(t178355), SITE(113113)); t178355; });
(void)({ const Value t178356 = c2_75442; invoke(t178356, NM(291), SITE(113114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178357 = TX(241); set(c2_75442, NM(325), t178357, SITE(113115)); t178357; });
}
}
if (less(st6_75513, Value(0.25), 1)) {
{
Value col_75552 = ({ const Value t178358[] = {get(L5_75447, NM(506), SITE(113116)), WHITE36_75452, Value((0.35 * num(get(L5_75447, NM(502), SITE(113117)))))}; call(mixc18_75446, undefined, t178358, uint32_t(3)); }); double a22_75553 = (a2_75512 * num(({ const Value t178359[] = {st6_75513, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t178359, uint32_t(3)); })));
{ double i_75554 = 0.0;
for (; (i_75554 < 6.0); (i_75554 = (i_75554 + 1.0))) {
{
double G23_75555 = (70.0 + (40.0 * num(({ const Value t178361[] = {Value(43.0), Value(i_75554)}; call(G.hash_268, undefined, t178361, uint32_t(2)); })))); const Value t178365 = listOf(({ const Value t178362[] = {({ const Value t178363[] = {Value(42.0), Value(i_75554)}; call(G.hash_268, undefined, t178363, uint32_t(2)); }), Value(G23_75555), ({ Value t178364 = get(self, NM(103), SITE(113118)); add(t178364, get(self, NM(1308), SITE(113119))); })}; call(G.pass_2410, undefined, t178362, uint32_t(3)); })); Value d_75556 = element(t178365, 0.0); Value j_75557 = element(t178365, 1.0); double X_75558 = (num(d_75556) - (G23_75555 * 0.4)); double z_75559 = (24.0 + (18.0 * num(({ const Value t178366[] = {Value(41.0), Value(i_75554), j_75557}; call(G.hash_268, undefined, t178366, uint32_t(3)); })))); double m3_75560 = (num(f3_75449) / num(add(Value(z_75559), dz_75450))); Value q3_75561 = ({ const Value t178367[] = {Value(44.0), Value(i_75554), j_75557}; call(G.hash_268, undefined, t178367, uint32_t(3)); });
(void)({ Value t178371 = add(get(A3_75441, NM(1292), SITE(113120)), Value((X_75558 * m3_75560))); Value t178372 = ({ const Value t178368[] = {({ Value t178369 = add(get(here3_75448, NM(42), SITE(113121)), Value(0.3)); add(t178369, Value((0.5 * num(q3_75561)))); }), Value(z_75559)}; call(PY_75455, undefined, t178368, uint32_t(2)); }); double t178373 = ((7.0 + (11.0 * num(q3_75561))) * m3_75560); f2046(c2_75442, t178371, t178372, Value(t178373), Value(((0.6 + (0.8 * num(({ const Value t178370[] = {Value(45.0), Value(i_75554), j_75557}; call(G.hash_268, undefined, t178370, uint32_t(3)); })))) * m3_75560)), col_75552, Value((0.5 * a22_75553))); });
}
} }
}
}
}
}
return undefined;
}
// field 77884
Value w12203(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// shade 78021
Value w12222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75823 = c[0]; Value l_75824 = c[1]; Value t178754 = c[2]; if (t178754.undef()) t178754 = Value(0.45); Value al_75825 = t178754; Value t178755 = c[3]; if (t178755.undef()) t178755 = Value(0.035); Value b_75826 = t178755; 
(void)({ Value t178756 = get(self, NM(7), SITE(113406)); double t178757 = Jmax(num(b_75826), (2.0 / num(get(self, NM(152), SITE(113407))))); f2046(t178756, a2_75823, Value(0.0), l_75824, Value(t178757), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75825); });
return undefined;
}
// function 78621
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76072 = c[0]; 
return ({ const Value t179554[] = {p2_76072, Value(0.14), TX(4069)}; call(G.spanner_2463, undefined, t179554, uint32_t(3)); });
}
// ease1 79666
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value x_76369 = c[0]; Value a2_76370 = c[1]; Value b_76371 = c[2]; 
Value t_76372 = ({ const Value t180122[] = {Value(({ double t180123 = (num(x_76369) - num(a2_76370)); (t180123 / (num(b_76371) - num(a2_76370))); }))}; call(G.clamp4_264, undefined, t180122, uint32_t(1)); });
return Value(({ double t180124 = (num(t_76372) * num(t_76372)); (t180124 * (3.0 - (2.0 * num(t_76372)))); }));
}
// g 79997
Value f12429(Value z_76672, Value X_76673) { 
return (equal(Value(kindOf(z_76672)), TX(1963)) ? z_76672 : ({ const Value t180748[] = {X_76673}; call(z_76672, undefined, t180748, uint32_t(1)); }));
}
// squeeze 81233
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value d_76857 = c[0]; 
(void)(d_76857 = Value(({ Value t181063 = d_76857; (num(t181063) - ({ double t181062 = G.TAU33_2580; (t181062 * Jround(({ Value t181061 = d_76857; (num(t181061) / G.TAU33_2580); }))); })); })));
double a2_76858 = ({ double t181064 = std::fabs(num(d_76857)); (t181064 / G.RAD7_2581); });
return Value(({ double t181067 = (({ double t181065 = Jsign(num(d_76857)); (t181065 * G.RAD7_2581); }) * a2_76858); (t181067 * (0.27 + (0.73 * num(({ const Value t181066[] = {Value(a2_76858), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t181066, uint32_t(3)); }))))); }));
}
// lakeferry 87345
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77576 = c[0]; Value i_77577 = c[1]; Value T6_77578 = c[2]; 
for (Walk t182566(listed({Value(0.0), Value(1.0)})); t182566.next();) { Value e_77579 = t182566.now();
{
(void)({ const Value t182567 = get(K2_77576, NM(186), SITE(115650)); invoke(t182567, NM(35), SITE(115651), nullptr, uint32_t(0)); });
Value A3_77580 = ({ const Value t182568[] = {K2_77576, i_77577, ({ Obj* t182569 = object(2); copyInto(t182569, T6_77578); t182569->put(NM(61), Value(function(w12586, "r", 1, {T6_77578, e_77579}, 2))); Value{t182569}; }), Value((truthy(e_77579) ? 5.0 : 5.4)), Value(680.0), Value(({ double t182570 = Jmax(150.0, num(get(i_77577, NM(522), SITE(115652)))); (t182570 + (num(e_77579) * 34.0)); }))}; call(G.afloat2_2724, undefined, t182568, uint32_t(6)); });
if (truthy(A3_77580)) {
{
Value P15_77582 = ({ Value t182572 = get(A3_77580, NM(807), SITE(115653)); f419(K2_77576, t182572, made(SHAPE(273), {Value(({ Value t182571 = get(A3_77580, NM(370), SITE(115654)); (num(t182571) * (truthy(e_77579) ? (-1.0) : 1.0)); }))})); }); Value w_77583 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77579)) {
{
(void)({ const Value t182573 = P15_77582; ({ const Value t182574[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t182573, NM(487), SITE(115655), t182574, uint32_t(2)); }); });
(void)({ const Value t182575 = P15_77582; ({ const Value t182576[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t182575, NM(210), SITE(115656), t182576, uint32_t(3)); }); });
(void)({ const Value t182577 = P15_77582; ({ const Value t182578[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77583}; invoke(t182577, NM(487), SITE(115657), t182578, uint32_t(2)); }); });
(void)({ const Value t182579 = P15_77582; ({ const Value t182580[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77577, NM(516), SITE(115658)), Value(4.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182579, NM(495), SITE(115659), t182580, uint32_t(10)); }); });
(void)({ const Value t182581 = get(K2_77576, NM(186), SITE(115660)); invoke(t182581, NM(40), SITE(115661), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t182582[] = {K2_77576, P15_77582, Value((-26.0)), Value(40.0)}; call(G.wake3_2725, undefined, t182582, uint32_t(4)); });
(void)({ const Value t182583 = P15_77582; ({ const Value t182584[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77583}; invoke(t182583, NM(487), SITE(115662), t182584, uint32_t(2)); }); });
(void)({ const Value t182585 = P15_77582; ({ const Value t182586[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77580, NM(302), SITE(115663))))))}; invoke(t182585, NM(210), SITE(115664), t182586, uint32_t(3)); }); });
(void)({ const Value t182587 = P15_77582; ({ const Value t182588[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77583}; invoke(t182587, NM(488), SITE(115665), t182588, uint32_t(5)); }); });
(void)({ const Value t182589 = P15_77582; ({ const Value t182590[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77577, NM(516), SITE(115666)), made(SHAPE(514), {Value(1.0)})}; invoke(t182589, NM(495), SITE(115667), t182590, uint32_t(10)); }); });
(void)({ const Value t182591 = P15_77582; ({ const Value t182592[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77583}; invoke(t182591, NM(488), SITE(115668), t182592, uint32_t(5)); }); });
(void)({ const Value t182593 = P15_77582; ({ const Value t182594[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77577, NM(516), SITE(115669)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182593, NM(495), SITE(115670), t182594, uint32_t(10)); }); });
(void)({ const Value t182595 = P15_77582; ({ const Value t182596[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77583}; invoke(t182595, NM(487), SITE(115671), t182596, uint32_t(2)); }); });
(void)({ const Value t182597 = P15_77582; ({ const Value t182598[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t182597, NM(488), SITE(115672), t182598, uint32_t(5)); }); });
(void)({ const Value t182599 = P15_77582; ({ const Value t182600[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77582, NM(190), SITE(115673)), Value(0.9)}; invoke(t182599, NM(210), SITE(115674), t182600, uint32_t(3)); }); });
if ((less(get(get(K2_77576, NM(207), SITE(115675)), NM(577), SITE(115676)), Value((-2.0)), 1) && less(get(get(K2_77576, NM(504), SITE(115677)), NM(542), SITE(115678)), Value(0.2), 0))) {
{ double q2_77584 = 0.0;
for (; (q2_77584 < 8.0); (q2_77584 = (q2_77584 + 1.0))) {
(void)({ const Value t182602 = P15_77582; ({ const Value t182603[] = {Value(((-16.0) + (q2_77584 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t182604 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t182604, Jmod(q2_77584, 3.0)); }), Value(false)}; invoke(t182602, NM(488), SITE(115679), t182603, uint32_t(6)); }); });
} }
}
(void)({ const Value t182605[] = {K2_77576, P15_77582, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1042, undefined, t182605, uint32_t(5)); });
}
}
(void)({ const Value t182606 = get(K2_77576, NM(186), SITE(115680)); invoke(t182606, NM(40), SITE(115681), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88462
Value w12704(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78286 = c.fn->held_()[0];  Value K2_78287 = c[0]; Value l_78288 = c[1]; Value T6_78289 = c[2]; 
for (Walk t184504(l_78288); t184504.next();) { Value p_78290 = t184504.now();
{
Value P15_78291 = ({ const Value t184505 = global(NM(50), SITE(116840)); ({ const Value t184506[] = {f419(K2_78287, made(SHAPE(76), {get(p_78290, NM(7), SITE(116841)), get(p_78290, NM(8), SITE(116842)), get(T6_78289, NM(302), SITE(116843)), ({ const Value t184507[] = {K2_78287, get(T6_78289, NM(522), SITE(116844))}; call(G.near23_2780, undefined, t184507, uint32_t(2)); }), get(T6_78289, NM(190), SITE(116845)), get(T6_78289, NM(61), SITE(116846))}), undefined), made(SHAPE(508), {K2_78287})}; invoke(t184505, NM(55), SITE(116847), t184506, uint32_t(2)); }); });
(void)({ const Value t184508[] = {P15_78291, p_78290, T6_78289}; call(f3_78286, undefined, t184508, uint32_t(3)); });
}
}
return undefined;
}
// share 88501
Value w12710(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78313 = c.fn->held_()[0]; const Value sd_78322 = c.fn->held_()[1]; const Value n3_78314 = c.fn->held_()[2];  Value X_78326 = c[0]; Value zz_78327 = c[1]; 
Value o_78328 = ({ const Value t184689 = get(K2_78313, NM(515), SITE(116961)); ({ const Value t184690[] = {X_78326, Value(function(w12711, "", 1, {}, 2))}; invoke(t184689, NM(267), SITE(116962), t184690, uint32_t(2)); }); });
return Value((less(o_78328, Value(0.5), 0) ? 0.0 : ({ double t184698 = ({ Value t184693 = ({ const Value t184691[] = {sd_78322, X_78326, zz_78327}; call(G.crag_2773, undefined, t184691, uint32_t(3)); }); (num(t184693) * num(({ const Value t184692[] = {o_78328, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t184692, uint32_t(3)); }))); }); (t184698 * num(({ const Value t184694[] = {({ const Value t184695[] = {({ const Value t184696[] = {sd_78322, add(Value(700.0), n3_78314), X_78326, zz_78327}; call(G.jags_2772, undefined, t184696, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t184695, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t184697[] = {o_78328, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t184697, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t184694, uint32_t(3)); }))); })));
}
// function 89018
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value e_78498 = c[0]; 
return ({ const Value t184881 = ({ const Value t184880[] = {e_78498}; call(G.open3_2799, undefined, t184880, uint32_t(1)); }); !truthy(t184881) ? t184881 : Value(less(get(get(e_78498, NM(504), SITE(117121)), NM(42), SITE(117122)), Value(1450.0), 1)); });
}
// function 90061
Value w12873(const Call& c) { (void)c;   const Value f3_78980 = c.fn->held_()[0];  Value __78981 = c[0]; Value i_78982 = c[1]; 
return ({ const Value t185934[] = {add(i_78982, Value(1.0))}; call(f3_78980, undefined, t185934, uint32_t(1)); });
}
// mat5 91786
Value f13023(Value q2_79845, Value K2_79833, Value T6_79836) { 
return ({ const Value t188505 = K2_79833; ({ const Value t188506[] = {({ const Value t188507 = T6_79836; ({ const Value t188508[] = {q2_79845}; invoke(t188507, NM(892), SITE(119369), t188508, uint32_t(1)); }); })}; invoke(t188505, NM(479), SITE(119370), t188506, uint32_t(1)); }); });
}
// species 93046
Value w13119(const Call& c) { (void)c;     Value r4_80176 = c[0]; 
return (less(r4_80176, Value(0.8), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : listed({TX(12809), Value(3.0), Value(6.0)}));
}
// function 93799
Value w13163(const Call& c) { (void)c;     Value p_80349 = c[0]; 
return element(p_80349, 1.0);
}
// feedlot 95113
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81165 = c[0]; Value i_81166 = c[1]; Value T6_81167 = c[2]; 
Value P15_81168 = ({ const Value t191503[] = {K2_81165, T6_81167}; call(G.kit3_3002, undefined, t191503, uint32_t(2)); });
(void)({ const Value t191504 = P15_81168; ({ const Value t191505[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t191506 = K2_81165; ({ const Value t191507[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t191506, NM(512), SITE(121088), t191507, uint32_t(2)); }); }), Value(false)}; invoke(t191504, NM(487), SITE(121089), t191505, uint32_t(3)); }); });
(void)({ const Value t191508 = P15_81168; ({ const Value t191509[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t191508, NM(488), SITE(121090), t191509, uint32_t(5)); }); });
(void)({ const Value t191510 = P15_81168; ({ const Value t191511[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t191510, NM(488), SITE(121091), t191511, uint32_t(5)); }); });
{ double e_81170 = 0.0;
for (; (e_81170 < 3.0); (e_81170 = (e_81170 + 1.0))) {
{
(void)({ const Value t191513 = P15_81168; ({ const Value t191514[] = {Value((20.0 + (e_81170 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t191513, NM(496), SITE(121092), t191514, uint32_t(5)); }); });
(void)({ const Value t191515 = P15_81168; ({ const Value t191516[] = {listed({listed({Value((20.0 + (e_81170 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_81170 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_81170 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t191515, NM(487), SITE(121093), t191516, uint32_t(2)); }); });
}
} }
(void)({ const Value t191517 = P15_81168; ({ const Value t191518[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t191517, NM(210), SITE(121094), t191518, uint32_t(3)); }); });
(void)({ const Value t191519 = K2_81165; ({ const Value t191520[] = {({ Obj* t191521 = object(4); copyInto(t191521, i_81166); t191521->put(NM(103), Value((num(get(i_81166, NM(103), SITE(121095))) - 22.0))); t191521->put(NM(532), get(i_81166, NM(516), SITE(121096))); t191521->put(NM(61), get(T6_81167, NM(61), SITE(121097))); Value{t191521}; }), TX(11680), made(SHAPE(1516), {Value(16.0), Value(30.0), listed({listed({TX(1437)}), listed({TX(12871)}), listed({TX(1411), TX(12540)}), listed({TX(12872)})})})}; invoke(t191519, NM(1579), SITE(121098), t191520, uint32_t(3)); }); });
Value l_81169 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_81171 = (-56.0);
for (; (a2_81171 <= 18.0); (void)(a2_81171 = (a2_81171 + 5.0))) {
(void)({ const Value t191523 = l_81169; ({ const Value t191524[] = {listed({listed({Value(a2_81171), Value(0.0)}), listed({Value(a2_81171), Value(1.7)})})}; invoke(t191523, NM(2), SITE(121099), t191524, uint32_t(1)); }); });
} }
(void)({ const Value t191525 = P15_81168; ({ const Value t191526[] = {l_81169, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t191525, NM(210), SITE(121100), t191526, uint32_t(3)); }); });
(void)({ const Value t191527 = P15_81168; ({ const Value t191528[] = {({ const Value t191529 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t191530[] = {Value(function(w13289, "", 1, {}, 2))}; invoke(t191529, NM(16), SITE(121101), t191530, uint32_t(1)); }); }), get(P15_81168, NM(190), SITE(121102)), Value(1.2)}; invoke(t191527, NM(210), SITE(121103), t191528, uint32_t(3)); }); });
for (Walk t191531(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t191531.next();) { Value a2_81173 = t191531.now();
{
(void)({ const Value t191532 = P15_81168; ({ const Value t191533[] = {a2_81173, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t191532, NM(133), SITE(121104), t191533, uint32_t(4)); }); });
(void)({ const Value t191534 = P15_81168; ({ const Value t191535[] = {a2_81173, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t191534, NM(498), SITE(121105), t191535, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t191536[] = {K2_81165}; call(G.day6_3003, undefined, t191536, uint32_t(1)); }))) {
{ double e_81174 = 0.0;
for (; (e_81174 < 5.0); (e_81174 = (e_81174 + 1.0))) {
(void)({ Value t191548 = get(K2_81165, NM(186), SITE(121106)); Value t191549 = ({ const Value t191538 = P15_81168; ({ const Value t191539[] = {Value(({ double t191541 = ((-44.0) + (e_81174 * 16.0)); (t191541 + (4.0 * std::sin(({ double t191540 = (num(get(K2_81165, NM(507), SITE(121107))) * 0.1); (t191540 + e_81174); })))); }))}; invoke(t191538, NM(481), SITE(121108), t191539, uint32_t(1)); }); }); Value t191550 = ({ const Value t191542 = P15_81168; ({ const Value t191543[] = {Value((2.0 + double(i32(e_81174) & i32(1.0))))}; invoke(t191542, NM(485), SITE(121109), t191543, uint32_t(1)); }); }); double t191551 = (6.0 * num(get(P15_81168, NM(302), SITE(121110)))); Value t191552 = ({ const Value t191544 = K2_81165; ({ const Value t191545[] = {get(get(K2_81165, NM(207), SITE(121111)), NM(506), SITE(121112)), ({ const Value t191546 = get(K2_81165, NM(207), SITE(121113)); ({ const Value t191547[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t191546, NM(193), SITE(121114), t191547, uint32_t(1)); }); }), Value(0.5)}; invoke(t191544, NM(480), SITE(121115), t191545, uint32_t(3)); }); }); f417(t191548, t191549, t191550, t191551, t191552, Value(0.1), Value(e_81174)); });
} }
}
return undefined;
}
// shore3 95253
Value w13303(const Call& c) { (void)c;     Value K2_81238 = c[0]; Value X_81239 = c[1]; Value T6_81240 = c[2]; Value P15_81241 = c[3]; 
Value R6_81242 = ({ const Value t191751 = get(({ Value t191749 = get(K2_81238, NM(619), SITE(121239)); element(t191749, get(K2_81238, NM(620), SITE(121240))); }), NM(676), SITE(121241)); truthy(t191751) ? t191751 : get(({ Value t191750 = get(K2_81238, NM(619), SITE(121242)); element(t191750, get(K2_81238, NM(622), SITE(121243))); }), NM(676), SITE(121244)); });
double low9_81243 = 1000000000.0;
if (truthy(R6_81242)) {
{ double z_81244 = 40.0;
for (; (z_81244 < 260.0); (void)(z_81244 = (z_81244 + 6.0))) {
{
Value h4_81245 = ({ const Value t191753 = get(K2_81238, NM(104), SITE(121245)); ({ const Value t191754[] = {X_81239, Value(z_81244)}; invoke(t191753, NM(81), SITE(121246), t191754, uint32_t(2)); }); });
if (less(h4_81245, get(R6_81242, NM(677), SITE(121247)), 1)) {
(void)(low9_81243 = ({ double t191757 = low9_81243; Jmin(t191757, num(({ const Value t191755 = K2_81238; ({ const Value t191756[] = {h4_81245, Value(z_81244)}; invoke(t191755, NM(524), SITE(121248), t191756, uint32_t(2)); }); }))); }));
} else {
if (({ Value t191760 = ({ const Value t191758 = K2_81238; ({ const Value t191759[] = {get(R6_81242, NM(677), SITE(121249)), Value(z_81244)}; invoke(t191758, NM(524), SITE(121250), t191759, uint32_t(2)); }); }); less(t191760, Value((low9_81243 - 5.0)), 0); })) {
return listed({Value(({ double t191764 = ({ Value t191763 = ({ const Value t191761 = K2_81238; ({ const Value t191762[] = {X_81239, Value(z_81244)}; invoke(t191761, NM(523), SITE(121251), t191762, uint32_t(2)); }); }); (num(t191763) - num(get(T6_81240, NM(7), SITE(121252)))); }); (t191764 / num(get(T6_81240, NM(302), SITE(121253)))); })), Value(({ double t191768 = ({ Value t191767 = get(T6_81240, NM(8), SITE(121254)); (num(t191767) - num(({ const Value t191765 = K2_81238; ({ const Value t191766[] = {get(R6_81242, NM(677), SITE(121255)), Value(z_81244)}; invoke(t191765, NM(524), SITE(121256), t191766, uint32_t(2)); }); }))); }); (t191768 / num(get(T6_81240, NM(302), SITE(121257)))); }))});
}
}
}
} }
}
return null;
}
// function 95758
Value w13368(const Call& c) { (void)c;   const Value d_81595 = c.fn->held_()[0];  const Value t192530 = listOf(c[0]); Value a2_81596 = element(t192530, 0.0); Value b_81597 = element(t192530, 1.0); 
return listed({Value((num(a2_81596) * num(d_81595))), b_81597});
}
// roadcrew 96459
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82035 = c[0]; Value q2_82036 = c[1]; Value T6_82037 = c[2]; 
Value P15_82038 = f419(K2_82035, T6_82037, undefined); bool stop2_82039 = (std::sin(num(({ double t193670 = (num(get(K2_82035, NM(507), SITE(122481))) * 0.12); add(Value(t193670), get(q2_82036, NM(532), SITE(122482))); }))) > 0.0);
(void)({ const Value t193671[] = {K2_82035, q2_82036, Value((-7.0)), TX(12971), Value(7.6), TX(12972)}; call(G.lying2_3033, undefined, t193671, uint32_t(6)); });
{ double e_82040 = 0.0;
for (; (e_82040 < 4.0); (e_82040 = (e_82040 + 1.0))) {
(void)({ const Value t193673 = P15_82038; ({ const Value t193674[] = {listed({listed({Value(((-2.0) + (e_82040 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_82040 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_82040 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t193673, NM(487), SITE(122483), t193674, uint32_t(2)); }); });
} }
(void)({ const Value t193675[] = {K2_82035, q2_82036, Value(5.0), made(SHAPE(2000), {Value(1.0), Value(4.0), TX(12931), TX(12973)})}; call(G.one7_3028, undefined, t193675, uint32_t(4)); });
(void)({ const Value t193676 = P15_82038; ({ const Value t193677[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_82038, NM(190), SITE(122484)), Value(1.1)}; invoke(t193676, NM(210), SITE(122485), t193677, uint32_t(3)); }); });
(void)({ const Value t193678 = P15_82038; ({ const Value t193679[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_82039 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t193678, NM(349), SITE(122486), t193679, uint32_t(4)); }); });
(void)({ const Value t193680[] = {K2_82035, q2_82036, Value(0.4), made(SHAPE(2014), {TX(1080), TX(1081), Value((-1.0)), Value(4.0), TX(12931), TX(12973)}), Value(1.0)}; call(G.one7_3028, undefined, t193680, uint32_t(5)); });
(void)({ const Value t193681[] = {K2_82035, q2_82036, Value(2.0), made(SHAPE(1999), {Value((-1.0)), TX(1078), Value(4.0), TX(12931), TX(12973)}), Value(2.0)}; call(G.one7_3028, undefined, t193681, uint32_t(5)); });
return undefined;
}
// species 97645
Value w13530(const Call& c) { (void)c;     Value r4_82529 = c[0]; 
return (less(r4_82529, Value(0.4), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82529, Value(0.6), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : (less(r4_82529, Value(0.74), 0) ? listed({TX(12993), Value(2.2), Value(4.0)}) : (less(r4_82529, Value(0.86), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// thorn 97874
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82633 = c[0]; 
Value L5_82635 = Value(array()); Value W9_82636 = Value(array()); double n3_82637 = (3.0 + double(i32((num(f13549(1.0, s2_82633)) * 2.0)) | i32(0.0)));
{ double i_82639 = 0.0;
for (; (i_82639 < n3_82637); (i_82639 = (i_82639 + 1.0))) {
{
double a2_82640 = ({ double t195052 = ((i_82639 - ((n3_82637 - 1.0) / 2.0)) * 0.5); (t195052 + (0.3 * (num(f13549((2.0 + i_82639), s2_82633)) - 0.5))); }); double l_82641 = (0.62 + (0.22 * num(f13549((8.0 + i_82639), s2_82633)))); double x_82642 = ((std::sin(a2_82640) * l_82641) * 0.8); double y_82643 = (std::cos(a2_82640) * l_82641);
(void)({ const Value t195053 = W9_82636; ({ const Value t195054[] = {({ const Value t195055[] = {Value(0.0), Value(0.0), Value((x_82642 * 0.5)), Value((y_82643 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3079, undefined, t195055, uint32_t(6)); }), ({ const Value t195056[] = {Value((x_82642 * 0.5)), Value((y_82643 * 0.62)), Value(x_82642), Value(y_82643), Value(0.015), Value(0.006)}; call(G.stick2_3079, undefined, t195056, uint32_t(6)); })}; invoke(t195053, NM(2), SITE(123291), t195054, uint32_t(2)); }); });
{ double e_82644 = 0.0;
for (; (e_82644 < 2.0); (e_82644 = (e_82644 + 1.0))) {
(void)({ const Value t195058 = L5_82635; ({ const Value t195059[] = {({ const Value t195060[] = {Value(({ double t195062 = ({ double t195061 = (num(s2_82633) * 5.0); (t195061 + (i_82639 * 3.0)); }); (t195062 + e_82644); })), Value((x_82642 + (0.16 * (num(f13549(({ double t195063 = (20.0 + (i_82639 * 2.0)); (t195063 + e_82644); }), s2_82633)) - 0.5)))), Value(((y_82643 + 0.06) + (0.12 * (num(f13549(({ double t195064 = (40.0 + (i_82639 * 2.0)); (t195064 + e_82644); }), s2_82633)) - 0.3)))), Value((0.2 + (0.07 * num(f13549((60.0 + i_82639), s2_82633))))), Value((0.1 + (0.05 * num(f13549((70.0 + i_82639), s2_82633))))), Value(11.0), Value(0.22)}; call(G.lobe_3080, undefined, t195060, uint32_t(7)); })}; invoke(t195058, NM(2), SITE(123292), t195059, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t195065[] = {({ const Value t195066[] = {L5_82635, W9_82636}; call(G.many2_3078, undefined, t195066, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195065, uint32_t(2)); });
}
// h4 97884
Value f13551(double n4_82650, Value s2_82645) { Globals& G = *now_; 
return ({ const Value t195080[] = {s2_82645, Value(n4_82650)}; call(G.hash_268, undefined, t195080, uint32_t(2)); });
}
// marula 98028
Value w13577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195239[] = {Value(5.0), Value(function(w13578, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195239, uint32_t(2)); });
}
// function 98407
Value w13642(const Call& c) { (void)c;   const Value q2_82994 = c.fn->held_()[0]; const Value K2_82993 = c.fn->held_()[1];  Value X1_82998 = c[0]; 
return (less(get(q2_82994, NM(522), SITE(123462)), Value(52.0), 0) ? ({ const Value t195513 = get(K2_82993, NM(515), SITE(123457)); ({ const Value t195514[] = {X1_82998}; invoke(t195513, NM(42), SITE(123458), t195514, uint32_t(1)); }); }) : ({ const Value t195515 = get(K2_82993, NM(104), SITE(123459)); ({ const Value t195516[] = {X1_82998, get(q2_82994, NM(522), SITE(123460))}; invoke(t195515, NM(81), SITE(123461), t195516, uint32_t(2)); }); }));
}
// leopard 98481
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83068 = c[0]; Value q2_83069 = c[1]; Value T6_83070 = c[2]; 
Value P15_83071 = ({ const Value t195644[] = {K2_83068, q2_83069, T6_83070}; call(G.straight3_3121, undefined, t195644, uint32_t(3)); }); Value wood5_83072 = ({ const Value t195645 = T6_83070; ({ const Value t195646[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t195645, NM(204), SITE(123538), t195646, uint32_t(1)); }); });
(void)({ const Value t195647 = P15_83071; ({ const Value t195648[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_83072, Value(Jmax(2.4, (0.3 * num(get(P15_83071, NM(302), SITE(123539))))))}; invoke(t195647, NM(210), SITE(123540), t195648, uint32_t(3)); }); });
(void)({ Value t195649 = get(q2_83069, NM(103), SITE(123541)); Value t195650 = add(get(q2_83069, NM(522), SITE(123542)), Value(0.5)); Value t195651 = get(q2_83069, NM(532), SITE(123543)); f3001(K2_83068, TX(647), t195649, t195650, Value(6.6), t195651, Value(function(w13661, "", 1, {T6_83070}, 2)), undefined, undefined); });
(void)({ const Value t195652 = K2_83068; ({ const Value t195653[] = {TX(13041), Value((num(get(q2_83069, NM(103), SITE(123544))) - 1.2)), get(q2_83069, NM(522), SITE(123545)), made(SHAPE(2039), {Value((-1.0)), ({ const Value t195654 = P15_83071; ({ const Value t195655[] = {Value(2.45)}; invoke(t195654, NM(485), SITE(123546), t195655, uint32_t(1)); }); }), Value((num(get(K2_83068, NM(507), SITE(123547))) * 0.7))})}; invoke(t195652, NM(1161), SITE(123548), t195653, uint32_t(4)); }); });
return undefined;
}
// donkeycart 98608
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83183 = c[0]; Value q2_83184 = c[1]; Value T6_83185 = c[2]; 
double v_83186 = 1.5; double far8_83187 = 110.0; double u_83188 = Jmod(num(({ double t195944 = ((num(get(K2_83183, NM(507), SITE(123722))) * v_83186) / far8_83187); add(Value(t195944), ({ const Value t195942 = T6_83185; ({ const Value t195943[] = {Value(1.0)}; invoke(t195942, NM(61), SITE(123723), t195943, uint32_t(1)); }); })); })), 2.0); double dir_83189 = ((u_83188 < 1.0) ? 1.0 : (-1.0)); double a2_83190 = (((u_83188 < 1.0) ? u_83188 : (2.0 - u_83188)) * far8_83187); double X_83191 = (num(add(get(q2_83184, NM(103), SITE(123724)), Value(a2_83190))) - (far8_83187 / 2.0)); Value P15_83192 = ({ const Value t195945[] = {K2_83183, Value(X_83191), get(q2_83184, NM(522), SITE(123725)), get(T6_83185, NM(190), SITE(123726)), Value(dir_83189)}; call(G.spot_3115, undefined, t195945, uint32_t(5)); }); Value wood5_83193 = ({ const Value t195946 = T6_83185; ({ const Value t195947[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195946, NM(204), SITE(123727), t195947, uint32_t(1)); }); });
(void)({ const Value t195948 = T6_83185; ({ const Value t195949[] = {({ const Value t195950 = P15_83192; ({ const Value t195951[] = {Value(0.0)}; invoke(t195950, NM(481), SITE(123728), t195951, uint32_t(1)); }); }), ({ const Value t195952 = P15_83192; ({ const Value t195953[] = {Value(0.0)}; invoke(t195952, NM(485), SITE(123729), t195953, uint32_t(1)); }); }), Value(1.6)}; invoke(t195948, NM(239), SITE(123730), t195949, uint32_t(3)); }); });
(void)({ const Value t195954 = K2_83183; ({ const Value t195955[] = {TX(13054), Value((X_83191 + (dir_83189 * 2.7))), add(get(q2_83184, NM(522), SITE(123731)), Value(0.5)), made(SHAPE(2046), {Value(dir_83189), Value((a2_83190 + 0.6)), Value((num(get(K2_83183, NM(507), SITE(123732))) * 2.0))})}; invoke(t195954, NM(1161), SITE(123733), t195955, uint32_t(4)); }); });
(void)({ const Value t195956 = P15_83192; ({ const Value t195957[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_83193, Value(Jmax(1.4, (0.08 * num(get(P15_83192, NM(302), SITE(123734))))))}; invoke(t195956, NM(210), SITE(123735), t195957, uint32_t(3)); }); });
(void)({ const Value t195958 = P15_83192; ({ const Value t195959[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_83193}; invoke(t195958, NM(487), SITE(123736), t195959, uint32_t(2)); }); });
(void)({ const Value t195960 = P15_83192; ({ const Value t195961[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195962 = K2_83183; ({ const Value t195963[] = {G.BLACK10_3111, Value(0.25)}; invoke(t195962, NM(479), SITE(123737), t195963, uint32_t(2)); }); }), Value(0.7)}; invoke(t195960, NM(210), SITE(123738), t195961, uint32_t(3)); }); });
if (less(({ const Value t195964 = T6_83185; ({ const Value t195965[] = {Value(2.0)}; invoke(t195964, NM(61), SITE(123739), t195965, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_83195 = 0.0;
for (; (e_83195 < 3.0); (e_83195 = (e_83195 + 1.0))) {
(void)({ const Value t195967 = P15_83192; ({ const Value t195968[] = {listed({listed({Value(((-1.4) + (e_83195 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_83195 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_83195 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_83195 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_83195 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_83195 * 0.5))), Value(1.12)})}), ({ const Value t195969 = T6_83185; ({ const Value t195970[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195969, NM(204), SITE(123740), t195970, uint32_t(1)); }); })}; invoke(t195967, NM(487), SITE(123741), t195968, uint32_t(2)); }); });
} }
} else {
{ double e_83196 = 0.0;
for (; (e_83196 < 5.0); (e_83196 = (e_83196 + 1.0))) {
(void)({ const Value t195972 = P15_83192; ({ const Value t195973[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_83196 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_83196 * 0.08)))})})}), ({ const Value t195974 = T6_83185; ({ const Value t195975[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195974, NM(204), SITE(123742), t195975, uint32_t(1)); }); }), Value(1.6)}; invoke(t195972, NM(210), SITE(123743), t195973, uint32_t(3)); }); });
} }
}
Value S44_83194 = ({ const Value t195976[] = {K2_83183, Value((X_83191 + (dir_83189 * 0.7))), get(q2_83184, NM(522), SITE(123744)), get(T6_83185, NM(190), SITE(123745)), Value(dir_83189), ({ const Value t195977 = P15_83192; ({ const Value t195978[] = {Value(0.72)}; invoke(t195977, NM(485), SITE(123746), t195978, uint32_t(1)); }); })}; call(G.spot_3115, undefined, t195976, uint32_t(6)); });
(void)({ const Value t195979 = K2_83183; ({ const Value t195980[] = {get(K2_83183, NM(186), SITE(123747)), ({ const Value t195981 = S44_83194; ({ const Value t195982[] = {Value(0.0)}; invoke(t195981, NM(481), SITE(123748), t195982, uint32_t(1)); }); }), ({ const Value t195983 = S44_83194; ({ const Value t195984[] = {Value(0.0)}; invoke(t195983, NM(485), SITE(123749), t195984, uint32_t(1)); }); }), get(S44_83194, NM(302), SITE(123750)), ({ Obj* t195985 = object(5); copyInto(t195985, ({ const Value t195986 = K2_83183; ({ const Value t195987[] = {get(q2_83184, NM(532), SITE(123751))}; invoke(t195986, NM(578), SITE(123752), t195987, uint32_t(1)); }); })); t195985->put(NM(370), Value(dir_83189)); t195985->put(NM(49), get(T6_83185, NM(190), SITE(123753))); t195985->put(NM(507), get(K2_83183, NM(507), SITE(123754))); t195985->put(NM(361), TX(1324)); Value{t195985}; })}; invoke(t195979, NM(1614), SITE(123755), t195980, uint32_t(5)); }); });
(void)({ const Value t195988 = P15_83192; ({ const Value t195989[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195990 = T6_83185; ({ const Value t195991[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195990, NM(204), SITE(123756), t195991, uint32_t(1)); }); }), Value(true)}; invoke(t195988, NM(349), SITE(123757), t195989, uint32_t(5)); }); });
(void)({ const Value t195992 = P15_83192; ({ const Value t195993[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195994 = T6_83185; ({ const Value t195995[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195994, NM(204), SITE(123758), t195995, uint32_t(1)); }); })}; invoke(t195992, NM(349), SITE(123759), t195993, uint32_t(4)); }); });
(void)({ const Value t195996 = K2_83183; ({ const Value t195997[] = {TX(13054), Value((X_83191 + (dir_83189 * 2.6))), Value((num(get(q2_83184, NM(522), SITE(123760))) - 0.5)), made(SHAPE(2047), {Value(dir_83189), Value(a2_83190), Value((num(get(K2_83183, NM(507), SITE(123761))) * 2.2)), made(SHAPE(1373), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195996, NM(1161), SITE(123762), t195997, uint32_t(4)); }); });
if (less(({ const Value t195998 = T6_83185; ({ const Value t195999[] = {Value(3.0)}; invoke(t195998, NM(61), SITE(123763), t195999, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196000 = K2_83183; ({ const Value t196001[] = {TX(970), Value((X_83191 - (dir_83189 * 3.0))), get(q2_83184, NM(522), SITE(123764)), made(SHAPE(482), {Value(dir_83189), Value((a2_83190 / 0.3)), TX(13055), Value((num(get(K2_83183, NM(507), SITE(123765))) * 5.0))})}; invoke(t196000, NM(1161), SITE(123766), t196001, uint32_t(4)); }); });
}
return undefined;
}
// function 99143
Value w13750(const Call& c) { (void)c;     Value a2_83548 = c[0]; 
return listed({listed({Value((num(a2_83548) * 0.6)), Value(8.0)}), listed({Value((num(a2_83548) * 1.15)), Value(3.2)})});
}
// function 99672
Value w13800(const Call& c) { (void)c;     Value a2_83882 = c[0]; 
return listed({listed({a2_83882, Value(0.4)}), listed({add(a2_83882, Value(0.4)), Value(4.6)})});
}
// function 100104
Value w13812(const Call& c) { (void)c;     Value a2_83941 = c[0]; 
return listed({listed({a2_83941, Value(0.0)}), listed({a2_83941, Value(2.8)})});
}
// bamboo 101093
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84471 = c[0]; 
Value m3_84472 = Value(array());
{ double i_84474 = 0.0;
for (; (i_84474 < 9.0); (i_84474 = (i_84474 + 1.0))) {
{
double u_84475 = (((i_84474 / 8.0) * 2.0) - 1.0); double a2_84476 = ((u_84475 * 0.34) + (0.1 * (num(({ const Value t199766[] = {s2_84471, Value(i_84474)}; call(G.hash_268, undefined, t199766, uint32_t(2)); })) - 0.5))); double L5_84477 = (0.78 + (0.22 * num(({ const Value t199767[] = {s2_84471, Value(i_84474), Value(2.0)}; call(G.hash_268, undefined, t199767, uint32_t(3)); })))); double x12_84478 = ((std::sin(a2_84476) * L5_84477) * 0.7); double y12_84479 = ((std::cos(a2_84476) * L5_84477) * 0.78); double x2_84480 = ((x12_84478 + (u_84475 * 0.17)) + (0.06 * (num(({ const Value t199768[] = {s2_84471, Value(i_84474), Value(5.0)}; call(G.hash_268, undefined, t199768, uint32_t(3)); })) - 0.5))); double y2_84481 = (y12_84479 + 0.1);
(void)({ const Value t199769 = m3_84472; ({ const Value t199770[] = {({ const Value t199771[] = {Value((u_84475 * 0.06)), Value(0.0), Value(x12_84478), Value(y12_84479), Value(0.008), Value(0.006)}; call(G.stick3_3208, undefined, t199771, uint32_t(6)); }), ({ const Value t199772[] = {Value(x12_84478), Value(y12_84479), Value(x2_84480), Value(y2_84481), Value(0.006), Value(0.003)}; call(G.stick3_3208, undefined, t199772, uint32_t(6)); })}; invoke(t199769, NM(2), SITE(126171), t199770, uint32_t(2)); }); });
{ double e_84482 = 0.0;
for (; (e_84482 < 4.0); (e_84482 = (e_84482 + 1.0))) {
{
double v_84483 = (0.45 + (0.18 * e_84482)); Value px3_84484 = ({ const Value t199774[] = {Value((u_84475 * 0.06)), Value(x12_84478), Value(v_84483)}; call(G.mix3_265, undefined, t199774, uint32_t(3)); }); double py2_84485 = (y12_84479 * v_84483);
(void)({ const Value t199775 = m3_84472; ({ const Value t199776[] = {({ const Value t199777[] = {Value(({ double t199779 = ({ double t199778 = (num(s2_84471) * 9.0); (t199778 + (i_84474 * 5.0)); }); (t199779 + e_84482); })), add(px3_84484, Value((0.06 * (num(({ const Value t199780[] = {s2_84471, Value(i_84474), Value((e_84482 + 9.0))}; call(G.hash_268, undefined, t199780, uint32_t(3)); })) - 0.5)))), Value((py2_84485 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3211, undefined, t199777, uint32_t(7)); })}; invoke(t199775, NM(2), SITE(126172), t199776, uint32_t(1)); }); });
}
} }
(void)({ const Value t199781 = m3_84472; ({ const Value t199782[] = {({ const Value t199783[] = {Value(({ double t199784 = (num(s2_84471) * 7.0); (t199784 + i_84474); })), Value((x2_84480 * 0.95)), Value((y2_84481 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t199783, uint32_t(7)); })}; invoke(t199781, NM(2), SITE(126173), t199782, uint32_t(1)); }); });
}
} }
Value g_84473 = ({ const Value t199785[] = {m3_84472}; call(G.many3_3207, undefined, t199785, uint32_t(1)); });
(void)({ const double t199786 = 14.0; set(g_84473, NM(56), Value(t199786), SITE(126174)); t199786; });
(void)({ const Value t199787 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84473, NM(57), t199787, SITE(126175)); t199787; });
return g_84473;
}
// areca 101264
Value w13974(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199997[] = {Value(4.0), ({ const Value t199998[] = {G.areca_3214}; call(G.mid3_3228, undefined, t199998, uint32_t(1)); })}; call(G.set7_3205, undefined, t199997, uint32_t(2)); });
}
// stilts 102146
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84839 = c[0]; Value i_84840 = c[1]; Value T6_84841 = c[2]; 
const Value t200504 = T6_84841; needObject(t200504); Value r4_84842 = get(t200504, NM(61), SITE(126546)); Value P15_84843 = ({ const Value t200505[] = {K2_84839, get(T6_84841, NM(481), SITE(126547)), add(get(T6_84841, NM(8), SITE(126548)), Value(1.0)), get(T6_84841, NM(302), SITE(126549)), get(T6_84841, NM(49), SITE(126550))}; call(G.pen5_3198, undefined, t200505, uint32_t(5)); }); double n3_84844 = (2.0 + double(i32((num(({ const Value t200506[] = {Value(1.0)}; call(r4_84842, undefined, t200506, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t200507 = 0.9; set(get(K2_84839, NM(186), SITE(126551)), NM(290), Value(t200507), SITE(126552)); t200507; });
double a2_84845 = ((-n3_84844) * 6.0);
(void)({ const Value t200508[] = {K2_84839, P15_84843, Value((a2_84845 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t200509[] = {Value(3.0)}; call(r4_84842, undefined, t200509, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84840, NM(516), SITE(126553)))) & i32(3.0)))), ({ const Value t200510 = T6_84841; ({ const Value t200511[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t200510, NM(484), SITE(126554), t200511, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200508, uint32_t(6)); });
{ double j_84848 = 0.0;
for (; (j_84848 < n3_84844); (j_84848 = (j_84848 + 1.0))) {
{
double w_84849 = (6.0 + (2.4 * num(({ const Value t200513[] = {Value((10.0 + j_84848))}; call(r4_84842, undefined, t200513, uint32_t(1)); }))));
(void)({ double t200515 = a2_84845; double t200516 = (1.8 + (0.7 * num(({ const Value t200514[] = {Value((14.0 + j_84848))}; call(r4_84842, undefined, t200514, uint32_t(1)); })))); double t200517 = (30.0 + (j_84848 * 20.0)); f3158(K2_84839, P15_84843, t200515, w_84849, t200516, r4_84842, t200517, get(T6_84841, NM(484), SITE(126555)), undefined); });
if ((j_84848 == 1.0)) {
(void)({ const Value t200518[] = {K2_84839, P15_84843, Value(((a2_84845 + w_84849) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t200519[] = {Value(4.0)}; call(r4_84842, undefined, t200519, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84840, NM(516), SITE(126556)))) & i32(1.0)))), ({ const Value t200520 = T6_84841; ({ const Value t200521[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t200520, NM(484), SITE(126557), t200521, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200518, uint32_t(6)); });
}
(void)(a2_84845 = ({ double t200523 = a2_84845; (t200523 + ((w_84849 + 3.0) + (3.0 * num(({ const Value t200522[] = {Value((18.0 + j_84848))}; call(r4_84842, undefined, t200522, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84841, NM(302), SITE(126558)), Value(2.4), 1)) {
{
{ double e_84850 = 0.0;
for (; (e_84850 < 3.0); (e_84850 = (e_84850 + 1.0))) {
(void)({ const Value t200525 = P15_84843; ({ const Value t200526[] = {listed({listed({Value(((((-n3_84844) * 6.0) + 1.0) + (e_84850 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84844) * 6.0) + 0.5) + (e_84850 * 0.9))), Value(0.5), Value(((((-n3_84844) * 6.0) + 1.1) + (e_84850 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84844) * 6.0) + 1.5) + (e_84850 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84844) * 6.0) + 2.0) + (e_84850 * 0.9))), Value(0.5), Value(((((-n3_84844) * 6.0) + 1.5) + (e_84850 * 0.9))), Value(0.0)})}), ({ const Value t200527 = T6_84841; ({ const Value t200528[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t200527, NM(484), SITE(126559), t200528, uint32_t(1)); }); })}; invoke(t200525, NM(722), SITE(126560), t200526, uint32_t(2)); }); });
} }
(void)({ const Value t200529[] = {K2_84839, P15_84843, Value(a2_84845), Value((a2_84845 + 5.0)), Value(1.9), get(i_84840, NM(516), SITE(126561)), get(T6_84841, NM(484), SITE(126562))}; call(G.washing_3253, undefined, t200529, uint32_t(7)); });
if (less(get(get(K2_84839, NM(504), SITE(126563)), NM(542), SITE(126564)), Value(0.4), 0)) {
(void)({ const Value t200530[] = {K2_84839, Value(((num(get(i_84840, NM(103), SITE(126565))) - (n3_84844 * 6.0)) - 1.5)), Value((num(get(i_84840, NM(522), SITE(126566))) - 1.0)), Value(Jmod(num(get(i_84840, NM(516), SITE(126567))), 91.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.farmer_3251, undefined, t200530, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84839, NM(207), SITE(126568)), NM(65), SITE(126569)), Value(0.01), 1)) {
(void)({ const Value t200531[] = {K2_84839, P15_84843, listed({listed({Value((((-n3_84844) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84845 - 6.0)), Value(2.6)})}), G.KEROSENE_3243, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t200531, uint32_t(6)); });
}
const Value t200532 = K2_84839; needObject(t200532); Value c2_84846 = get(t200532, NM(186), SITE(126570)); Value time_84847 = get(t200532, NM(507), SITE(126571));
if (less(({ const Value t200533[] = {Value(6.0)}; call(r4_84842, undefined, t200533, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84851 = 0.0;
for (; (e_84851 < 5.0); (e_84851 = (e_84851 + 1.0))) {
{
Value u_84852 = f379(time_84847, 0.07, e_84851, Value(5.0), undefined);
(void)({ const Value t200539 = ({ const Value t200535 = K2_84839; ({ const Value t200536[] = {({ const Value t200537 = K2_84839; ({ const Value t200538[] = {get(get(K2_84839, NM(207), SITE(126572)), NM(506), SITE(126573)), get(get(K2_84839, NM(207), SITE(126574)), NM(49), SITE(126575)), Value(0.3)}; invoke(t200537, NM(480), SITE(126576), t200538, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84852))))}; invoke(t200535, NM(479), SITE(126577), t200536, uint32_t(2)); }); }); set(c2_84846, NM(27), t200539, SITE(126578)); t200539; });
(void)({ const Value t200540 = c2_84846; invoke(t200540, NM(119), SITE(126579), nullptr, uint32_t(0)); });
(void)({ const Value t200541 = c2_84846; ({ const Value t200542[] = {({ const Value t200543 = P15_84843; ({ const Value t200544[] = {Value(((((-n3_84844) * 6.0) + 5.0) + (num(u_84852) * 5.0)))}; invoke(t200543, NM(481), SITE(126580), t200544, uint32_t(1)); }); }), ({ const Value t200545 = P15_84843; ({ const Value t200546[] = {Value((5.6 + (num(u_84852) * 7.0)))}; invoke(t200545, NM(485), SITE(126581), t200546, uint32_t(1)); }); }), Value(({ double t200547 = (0.4 + (num(u_84852) * 1.7)); (t200547 * num(get(T6_84841, NM(302), SITE(126582)))); })), Value(0.0), Value(G.TAU41_3187)}; invoke(t200541, NM(275), SITE(126583), t200542, uint32_t(5)); }); });
(void)({ const Value t200548 = c2_84846; invoke(t200548, NM(204), SITE(126584), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 102464
Value w14041(const Call& c) { (void)c;   const double a2_85074 = num(c.fn->held_()[0]); const double w_85076 = num(c.fn->held_()[1]); const double h4_85075 = num(c.fn->held_()[2]);  Value u2_85077 = c[0]; 
return listed({listed({Value((a2_85074 - (w_85076 * 0.56))), Value((4.0 + ((h4_85075 - 4.0) * num(u2_85077))))}), listed({Value((a2_85074 + (w_85076 * 0.56))), Value((4.6 + ((h4_85075 - 4.0) * num(u2_85077))))})});
}
// islandferry 104435
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85929 = c[0]; Value i_85930 = c[1]; Value T6_85931 = c[2]; 
const Value t203753 = T6_85931; needObject(t203753); Value r4_85932 = get(t203753, NM(61), SITE(128711)); const Value t203757 = listOf(({ const Value t203754[] = {({ Value t203756 = get(K2_85929, NM(507), SITE(128712)); add(t203756, Value((400.0 * num(({ const Value t203755[] = {Value(2.0)}; call(r4_85932, undefined, t203755, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2996, undefined, t203754, uint32_t(4)); })); Value u_85933 = element(t203757, 0.0); Value off3_85934 = element(t203757, 1.0); Value h4_85935 = element(t203757, 2.0); Value z_85936 = add(get(i_85930, NM(522), SITE(128713)), off3_85934); double m3_85937 = ({ Value t203758 = get(K2_85929, NM(116), SITE(128714)); (num(t203758) / num(add(z_85936, get(K2_85929, NM(517), SITE(128715))))); }); Value x_85938 = ({ const Value t203759 = K2_85929; ({ const Value t203760[] = {add(get(i_85930, NM(103), SITE(128716)), u_85933), z_85936}; invoke(t203759, NM(523), SITE(128717), t203760, uint32_t(2)); }); }); Value y_85939 = ({ const Value t203761 = K2_85929; ({ const Value t203762[] = {Value(0.0), z_85936}; invoke(t203761, NM(524), SITE(128718), t203762, uint32_t(2)); }); }); Value P15_85940 = ({ const Value t203763[] = {K2_85929, x_85938, y_85939, Value(m3_85937), get(T6_85931, NM(49), SITE(128719)), ({ const Value t203764[] = {h4_85935, Value(0.28)}; call(G.broad_2998, undefined, t203764, uint32_t(2)); })}; call(G.pen5_3198, undefined, t203763, uint32_t(6)); }); const Value t203765 = K2_85929; needObject(t203765); Value c2_85941 = get(t203765, NM(186), SITE(128720)); Value L5_85942 = get(t203765, NM(207), SITE(128721));
if ((less(x_85938, Value((num(get(get(K2_85929, NM(488), SITE(128722)), NM(7), SITE(128723))) - (30.0 * m3_85937))), 0) || less(x_85938, add(get(K2_85929, NM(526), SITE(128724)), Value((30.0 * m3_85937))), 1))) {
return undefined;
}
(void)({ const Value t203766 = c2_85941; invoke(t203766, NM(35), SITE(128725), nullptr, uint32_t(0)); });
(void)({ const double t203767 = 0.9; set(c2_85941, NM(290), Value(t203767), SITE(128726)); t203767; });
(void)({ const Value t203768[] = {K2_85929, x_85938, y_85939, Value((34.0 * m3_85937)), Value((2.6 * m3_85937)), Value(0.24)}; call(G.mirrorOf_3255, undefined, t203768, uint32_t(6)); });
(void)({ const Value t203769 = P15_85940; ({ const Value t203770[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t203771 = T6_85931; ({ const Value t203772[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t203771, NM(484), SITE(128727), t203772, uint32_t(1)); }); })}; invoke(t203769, NM(722), SITE(128728), t203770, uint32_t(2)); }); });
(void)({ const Value t203773 = P15_85940; ({ const Value t203774[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t203775 = T6_85931; ({ const Value t203776[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203775, NM(484), SITE(128729), t203776, uint32_t(1)); }); })}; invoke(t203773, NM(488), SITE(128730), t203774, uint32_t(5)); }); });
(void)({ const Value t203777 = P15_85940; ({ const Value t203778[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t203779 = T6_85931; ({ const Value t203780[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203779, NM(484), SITE(128731), t203780, uint32_t(1)); }); })}; invoke(t203777, NM(488), SITE(128732), t203778, uint32_t(5)); }); });
(void)({ const Value t203781 = P15_85940; ({ const Value t203782[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t203783 = T6_85931; ({ const Value t203784[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t203783, NM(484), SITE(128733), t203784, uint32_t(1)); }); })}; invoke(t203781, NM(487), SITE(128734), t203782, uint32_t(2)); }); });
(void)({ const Value t203785 = P15_85940; ({ const Value t203786[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t203787 = T6_85931; ({ const Value t203788[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t203787, NM(484), SITE(128735), t203788, uint32_t(1)); }); })}; invoke(t203785, NM(488), SITE(128736), t203786, uint32_t(5)); }); });
{ double e_85943 = 0.0;
for (; (e_85943 < 10.0); (e_85943 = (e_85943 + 1.0))) {
{
(void)({ const Value t203790 = P15_85940; ({ const Value t203791[] = {Value(((-14.0) + (e_85943 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t203792[] = {K2_85929, ({ const Value t203793[] = {Value((20.0 + e_85943))}; call(r4_85932, undefined, t203793, uint32_t(1)); })}; call(G.pane7_3197, undefined, t203792, uint32_t(2)); }), Value(false)}; invoke(t203790, NM(488), SITE(128737), t203791, uint32_t(6)); }); });
if ((e_85943 < 8.0)) {
(void)({ const Value t203794 = P15_85940; ({ const Value t203795[] = {Value(((-12.4) + (e_85943 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t203796[] = {K2_85929, ({ const Value t203797[] = {Value((30.0 + e_85943))}; call(r4_85932, undefined, t203797, uint32_t(1)); })}; call(G.pane7_3197, undefined, t203796, uint32_t(2)); }), Value(false)}; invoke(t203794, NM(488), SITE(128738), t203795, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t203798 = P15_85940; ({ const Value t203799[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t203800 = T6_85931; ({ const Value t203801[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t203800, NM(484), SITE(128739), t203801, uint32_t(1)); }); })}; invoke(t203798, NM(488), SITE(128740), t203799, uint32_t(5)); }); });
(void)({ const Value t203802 = P15_85940; ({ const Value t203803[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85931, NM(49), SITE(128741)), Value(0.9)}; invoke(t203802, NM(210), SITE(128742), t203803, uint32_t(3)); }); });
{ double e_85944 = 0.0;
for (; (e_85944 < 4.0); (e_85944 = (e_85944 + 1.0))) {
{
Value v_85945 = ({ Value t203805 = get(K2_85929, NM(507), SITE(128743)); f379(t203805, 0.16, e_85944, Value(4.0), undefined); });
(void)({ Value t203812 = ({ const Value t203806 = P15_85940; ({ const Value t203807[] = {Value(((-7.0) - (num(v_85945) * 9.0)))}; invoke(t203806, NM(481), SITE(128744), t203807, uint32_t(1)); }); }); Value t203813 = ({ const Value t203808 = P15_85940; ({ const Value t203809[] = {Value((10.6 + (num(v_85945) * 3.0)))}; invoke(t203808, NM(485), SITE(128745), t203809, uint32_t(1)); }); }); double t203814 = ((0.5 + (1.8 * num(v_85945))) * m3_85937); Value t203815 = ({ const Value t203810 = K2_85929; ({ const Value t203811[] = {get(L5_85942, NM(506), SITE(128746)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t203810, NM(480), SITE(128747), t203811, uint32_t(3)); }); }); double t203816 = (0.4 * (1.0 - num(v_85945))); f417(c2_85941, t203812, t203813, t203814, t203815, Value(t203816), Value(e_85944)); });
}
} }
(void)({ const Value t203817 = P15_85940; ({ const Value t203818[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203819 = K2_85929; ({ const Value t203820[] = {({ const Value t203821 = K2_85929; ({ const Value t203822[] = {get(L5_85942, NM(49), SITE(128748)), G.WHITE15_3274, Value((0.4 * num(get(L5_85942, NM(502), SITE(128749)))))}; invoke(t203821, NM(480), SITE(128750), t203822, uint32_t(3)); }); }), Value(0.5)}; invoke(t203819, NM(479), SITE(128751), t203820, uint32_t(2)); }); }), Value(1.0)}; invoke(t203817, NM(210), SITE(128752), t203818, uint32_t(3)); }); });
if (less(get(L5_85942, NM(65), SITE(128753)), Value(0.01), 1)) {
{
(void)({ const Value t203823[] = {K2_85929, P15_85940, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t203823, uint32_t(6)); });
}
}
(void)({ const Value t203824 = c2_85941; invoke(t203824, NM(40), SITE(128754), nullptr, uint32_t(0)); });
return undefined;
}
// function 104795
Value w14186(const Call& c) { (void)c;   const double a2_86206 = num(c.fn->held_()[0]); const double w2_86207 = num(c.fn->held_()[1]); const double y2_86208 = num(c.fn->held_()[2]);  Value __86211 = c[0]; Value e_86212 = c[1]; 
return listed({Value(((a2_86206 - w2_86207) + ((num(e_86212) * w2_86207) / 12.0))), Value((y2_86208 - (truthy(double(i32(num(e_86212)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 105456
Value w14250(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86684 = c.fn->held_()[0]; const double G23_86686 = num(c.fn->held_()[1]);  Value j_86689 = c[0]; 
return listed({Value((num(({ Value t205927 = add(j_86689, Value(0.5)); add(t205927, Value((0.3 * (num(({ const Value t205926[] = {sd_86684, Value(2511.0), j_86689}; call(G.hash_268, undefined, t205926, uint32_t(3)); })) - 0.5)))); })) * G23_86686)), Value((2500.0 + (1300.0 * num(({ const Value t205928[] = {sd_86684, Value(2512.0), j_86689}; call(G.hash_268, undefined, t205928, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205929[] = {sd_86684, Value(2513.0), j_86689}; call(G.hash_268, undefined, t205929, uint32_t(3)); })))))});
}
// function 106352
Value w14303(const Call& c) { (void)c;   const Value K2_87075 = c.fn->held_()[0]; const Value i_87076 = c.fn->held_()[1];   
{ double e_87088 = 0.0;
for (; (e_87088 < 3.0); (e_87088 = (e_87088 + 1.0))) {
(void)({ const Value t207081 = K2_87075; ({ const Value t207082[] = {Value(({ double t207083 = (num(get(i_87076, NM(103), SITE(130627))) - 8.0); (t207083 + (e_87088 * 1.6)); })), Value((num(get(i_87076, NM(522), SITE(130628))) - 1.6)), ({ Obj* t207084 = object(3); copyInto(t207084, ({ const Value t207085 = K2_87075; ({ const Value t207086[] = {({ Value t207087 = get(i_87076, NM(516), SITE(130629)); add(t207087, Value(e_87088)); })}; invoke(t207085, NM(578), SITE(130630), t207086, uint32_t(1)); }); })); t207084->put(NM(361), ((e_87088 == 1.0) ? TX(1080) : TX(509))); t207084->put(NM(370), Value((truthy(double(i32(e_87088) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t207084}; })}; invoke(t207081, NM(579), SITE(130631), t207082, uint32_t(3)); }); });
} }
return undefined;
}
// seller2 108189
Value w14427(const Call& c) { (void)c;     Value S44_87635 = c[0]; Value t208372 = c[1]; if (t208372.undef()) t208372 = Value(0.0); Value x_87636 = t208372; Value t208373 = c[2]; if (t208373.undef()) t208373 = Value(0.0); Value e_87637 = t208373; 
return ({ const Value t208374 = S44_87635; ({ const Value t208375[] = {Value(function(w14428, "", 0, {S44_87635, x_87636, e_87637}, 2))}; invoke(t208374, NM(233), SITE(131429), t208375, uint32_t(1)); }); });
}
// villa 110410
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88434 = c[0]; Value i_88435 = c[1]; Value T6_88436 = c[2]; 
Value P15_88437 = ({ const Value t210276[] = {K2_88434, i_88435, T6_88436}; call(G.begin_3445, undefined, t210276, uint32_t(3)); }); Value mat5_88438 = ({ const Value t210277[] = {K2_88434}; call(G.near6_3195, undefined, t210277, uint32_t(1)); }); Value q2_88439 = ({ const Value t210278[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88438, undefined, t210278, uint32_t(1)); }); Value tile2_88440 = ({ const Value t210279[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88438, undefined, t210279, uint32_t(1)); }); Value dark5_88441 = ({ const Value t210280 = K2_88434; ({ const Value t210281[] = {({ const Value t210282 = K2_88434; ({ const Value t210283[] = {({ const Value t210284 = get(K2_88434, NM(207), SITE(132504)); ({ const Value t210285[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t210284, NM(193), SITE(132505), t210285, uint32_t(1)); }); }), G.WARM18_3435, Value((0.8 * num(({ const Value t210286 = get(K2_88434, NM(207), SITE(132506)); ({ const Value t210287[] = {Value(0.4), Value(0.5)}; invoke(t210286, NM(154), SITE(132507), t210287, uint32_t(2)); }); }))))}; invoke(t210282, NM(480), SITE(132508), t210283, uint32_t(3)); }); })}; invoke(t210280, NM(479), SITE(132509), t210281, uint32_t(1)); }); });
(void)({ const Value t210288 = P15_88437; ({ const Value t210289[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88439}; invoke(t210288, NM(488), SITE(132510), t210289, uint32_t(5)); }); });
(void)({ const Value t210290 = P15_88437; ({ const Value t210291[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88440}; invoke(t210290, NM(487), SITE(132511), t210291, uint32_t(2)); }); });
(void)({ const Value t210292 = P15_88437; ({ const Value t210293[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88439}; invoke(t210292, NM(488), SITE(132512), t210293, uint32_t(5)); }); });
(void)({ const Value t210294 = P15_88437; ({ const Value t210295[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88440}; invoke(t210294, NM(487), SITE(132513), t210295, uint32_t(2)); }); });
{ double e_88442 = 0.0;
for (; (e_88442 < 5.0); (e_88442 = (e_88442 + 1.0))) {
{
double x_88443 = ((-11.6) + (e_88442 * 3.4));
(void)({ const Value t210297 = P15_88437; ({ const Value t210298[] = {listed({listed({Value(x_88443), Value(0.0)}), listed({Value(x_88443), Value(2.6)}), listed({Value(x_88443), Value(4.0), Value((x_88443 + 1.2)), Value(4.0)}), listed({Value((x_88443 + 2.4)), Value(4.0), Value((x_88443 + 2.4)), Value(2.6)}), listed({Value((x_88443 + 2.4)), Value(0.0)})}), dark5_88441}; invoke(t210297, NM(722), SITE(132514), t210298, uint32_t(2)); }); });
(void)({ const Value t210299 = P15_88437; ({ const Value t210300[] = {Value((x_88443 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t210301[] = {K2_88434, ({ const Value t210302[] = {get(i_88435, NM(516), SITE(132515)), Value(e_88442)}; call(G.hash_268, undefined, t210302, uint32_t(2)); })}; call(G.pane7_3197, undefined, t210301, uint32_t(2)); })}; invoke(t210299, NM(488), SITE(132516), t210300, uint32_t(5)); }); });
}
} }
(void)({ const Value t210303 = P15_88437; ({ const Value t210304[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t210305[] = {K2_88434, Value(0.3)}; call(G.pane7_3197, undefined, t210305, uint32_t(2)); })}; invoke(t210303, NM(722), SITE(132517), t210304, uint32_t(2)); }); });
(void)({ const Value t210306 = P15_88437; ({ const Value t210307[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t210308[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88438, undefined, t210308, uint32_t(1)); })}; invoke(t210306, NM(488), SITE(132518), t210307, uint32_t(5)); }); });
for (Walk t210309(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t210309.next();) { const Value t210310 = listOf(t210309.now()); Value x_88444 = element(t210310, 0.0); Value h4_88445 = element(t210310, 1.0);
(void)({ double t210312 = double(i32(num(add(get(i_88435, NM(516), SITE(132519)), x_88444))) | i32(0.0)); f3305(K2_88434, P15_88437, x_88444, h4_88445, Value(t210312), ({ const Value t210311[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88438, undefined, t210311, uint32_t(1)); }), TX(2242)); });
}
(void)({ const Value t210313[] = {K2_88434, P15_88437, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210313, uint32_t(4)); });
return undefined;
}
// funpark 110759
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88652 = c[0]; Value i_88653 = c[1]; Value T6_88654 = c[2]; 
const Value t211217 = T6_88654; needObject(t211217); Value r4_88655 = get(t211217, NM(61), SITE(133063)); const Value t211218 = K2_88652; needObject(t211218); Value c2_88656 = get(t211218, NM(186), SITE(133064)); Value css12_88657 = get(t211218, NM(479), SITE(133065)); Value L5_88658 = get(t211218, NM(207), SITE(133066)); Value time_88659 = get(t211218, NM(507), SITE(133067)); Value P15_88660 = ({ const Value t211219[] = {K2_88652, i_88653, T6_88654}; call(G.begin_3445, undefined, t211219, uint32_t(3)); }); Value l_88662 = Value(array()); Value q2_88663 = ({ const Value t211220 = T6_88654; ({ const Value t211221[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t211220, NM(484), SITE(133068), t211221, uint32_t(1)); }); }); Value lat__88664 = Value(array());
{ double x_88672 = (-62.0);
for (; (x_88672 <= 22.0); (void)(x_88672 = (x_88672 + 2.0))) {
(void)({ const Value t211223 = l_88662; ({ const Value t211224[] = {listed({Value(x_88672), Value(f14650(x_88672))})}; invoke(t211223, NM(2), SITE(133069), t211224, uint32_t(1)); }); });
} }
{ double x_88673 = (-62.0);
for (; (x_88673 <= 22.0); (void)(x_88673 = (x_88673 + 6.0))) {
(void)({ const Value t211226 = lat__88664; ({ const Value t211227[] = {listed({listed({Value(x_88673), Value(0.0)}), listed({Value(x_88673), Value(f14650(x_88673))})}), listed({listed({Value(x_88673), Value(0.0)}), listed({Value((x_88673 + 6.0)), Value(Jmin(f14650((x_88673 + 6.0)), 8.0))})})}; invoke(t211226, NM(2), SITE(133070), t211227, uint32_t(2)); }); });
} }
(void)({ const Value t211228 = P15_88660; ({ const Value t211229[] = {lat__88664, ({ const Value t211230[] = {({ const Value t211231 = K2_88652; ({ const Value t211232[] = {({ const Value t211233 = L5_88658; ({ const Value t211234[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t211233, NM(193), SITE(133071), t211234, uint32_t(1)); }); }), get(L5_88658, NM(104), SITE(133072)), Value(0.1)}; invoke(t211231, NM(480), SITE(133073), t211232, uint32_t(3)); }); }), Value(0.8)}; call(css12_88657, undefined, t211230, uint32_t(2)); }), Value(0.8)}; invoke(t211228, NM(210), SITE(133074), t211229, uint32_t(3)); }); });
(void)({ const Value t211235 = P15_88660; ({ const Value t211236[] = {listed({l_88662}), ({ const Value t211237 = T6_88654; ({ const Value t211238[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t211237, NM(484), SITE(133075), t211238, uint32_t(1)); }); }), Value(1.6)}; invoke(t211235, NM(210), SITE(133076), t211236, uint32_t(3)); }); });
double u_88665 = Jmod(num(({ double t211240 = (num(time_88659) * 0.16); add(Value(t211240), ({ const Value t211239[] = {Value(1.0)}; call(r4_88655, undefined, t211239, uint32_t(1)); })); })), 1.0); double X_88666 = ((-62.0) + (84.0 * u_88665));
{ double e_88674 = 0.0;
for (; (e_88674 < 5.0); (e_88674 = (e_88674 + 1.0))) {
{
double x_88675 = (X_88666 - (e_88674 * 2.4));
if ((x_88675 > (-62.0))) {
(void)({ const Value t211242 = P15_88660; ({ const Value t211243[] = {Value((x_88675 - 1.0)), Value((f14650(x_88675) + 0.3)), Value(2.0), Value(1.3), ({ const Value t211244 = T6_88654; ({ const Value t211245[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t211244, NM(484), SITE(133077), t211245, uint32_t(1)); }); })}; invoke(t211242, NM(488), SITE(133078), t211243, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t211246 = P15_88660; ({ const Value t211247[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88663, Value(1.3)}; invoke(t211246, NM(210), SITE(133079), t211247, uint32_t(3)); }); });
double R6_88667 = 24.0; Value rim4_88668 = Value(array());
{ double e_88676 = 0.0;
for (; (e_88676 <= 32.0); (e_88676 = (e_88676 + 1.0))) {
(void)({ const Value t211249 = rim4_88668; ({ const Value t211250[] = {listed({Value((50.0 + (R6_88667 * std::cos(({ double t211251 = (e_88676 / 32.0); (t211251 * G.TAU44_3433); }))))), Value((27.0 + (R6_88667 * std::sin(({ double t211252 = (e_88676 / 32.0); (t211252 * G.TAU44_3433); })))))})}; invoke(t211249, NM(2), SITE(133080), t211250, uint32_t(1)); }); });
} }
(void)({ const Value t211253 = P15_88660; ({ const Value t211254[] = {({ Arr* t211255 = array(2); t211255->push(rim4_88668); spread(t211255, ({ const Value t211256 = global(NM(122), SITE(133081)); ({ const Value t211257[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14651, "", 2, {time_88659, Value(R6_88667)}, 2))}; invoke(t211256, NM(123), SITE(133082), t211257, uint32_t(2)); }); })); Value{t211255}; }), ({ const Value t211258[] = {({ const Value t211259 = K2_88652; ({ const Value t211260[] = {({ const Value t211261 = L5_88658; ({ const Value t211262[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t211261, NM(193), SITE(133083), t211262, uint32_t(1)); }); }), get(K2_88652, NM(49), SITE(133084)), Value(0.2)}; invoke(t211259, NM(480), SITE(133085), t211260, uint32_t(3)); }); }), Value(0.9)}; call(css12_88657, undefined, t211258, uint32_t(2)); }), Value(0.9)}; invoke(t211253, NM(210), SITE(133086), t211254, uint32_t(3)); }); });
{ double e_88680 = 0.0;
for (; (e_88680 < 16.0); (e_88680 = (e_88680 + 1.0))) {
{
double a2_88681 = ({ double t211265 = ({ double t211264 = (e_88680 / 16.0); (t211264 * G.TAU44_3433); }); (t211265 + (num(time_88659) * 0.06)); }); double x_88682 = (50.0 + (R6_88667 * std::cos(a2_88681))); double y_88683 = (27.0 + (R6_88667 * std::sin(a2_88681)));
(void)({ const Value t211266 = P15_88660; ({ const Value t211267[] = {Value((x_88682 - 1.2)), Value((y_88683 - 2.6)), Value(2.4), Value(2.0), ({ const Value t211268 = T6_88654; ({ const Value t211269[] = {({ Value t211270 = G.SHADE_3441; element(t211270, Jmod(e_88680, 6.0)); })}; invoke(t211268, NM(484), SITE(133087), t211269, uint32_t(1)); }); }), Value(false)}; invoke(t211266, NM(488), SITE(133088), t211267, uint32_t(6)); }); });
if (less(get(L5_88658, NM(65), SITE(133089)), Value(0.02), 1)) {
{
(void)({ const Value t211275 = ({ const Value t211271[] = {({ Value t211274 = G.NEON3_3193; element(t211274, ({ Value t211273 = G.TUBES_3440; element(t211273, Jmod(({ double t211272 = e_88680; (t211272 + double(i32((num(time_88659) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88658, NM(65), SITE(133090)))))}; call(css12_88657, undefined, t211271, uint32_t(2)); }); set(c2_88656, NM(27), t211275, SITE(133091)); t211275; });
(void)({ const Value t211276 = c2_88656; ({ const Value t211277[] = {Value((num(({ const Value t211278 = P15_88660; ({ const Value t211279[] = {Value(x_88682)}; invoke(t211278, NM(481), SITE(133092), t211279, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t211280 = P15_88660; ({ const Value t211281[] = {Value(y_88683)}; invoke(t211280, NM(485), SITE(133093), t211281, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t211276, NM(46), SITE(133094), t211277, uint32_t(4)); }); });
}
}
}
} }
for (Walk t211282(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t211282.next();) { const Value t211283 = listOf(t211282.now()); Value x_88684 = element(t211283, 0.0); Value w_88685 = element(t211283, 1.0); Value h5_88686 = element(t211283, 2.0);
{
(void)({ const Value t211284 = P15_88660; ({ const Value t211285[] = {x_88684, Value(0.0), w_88685, h5_88686, ({ const Value t211286 = T6_88654; ({ const Value t211287[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t211286, NM(484), SITE(133095), t211287, uint32_t(1)); }); })}; invoke(t211284, NM(488), SITE(133096), t211285, uint32_t(5)); }); });
(void)({ const Value t211288 = P15_88660; ({ const Value t211289[] = {listed({listed({Value((num(x_88684) - 1.0)), h5_88686}), listed({add(x_88684, Value((num(w_88685) / 2.0))), add(h5_88686, Value(12.0))}), listed({add(add(x_88684, w_88685), Value(1.0)), h5_88686})}), ({ const Value t211290 = T6_88654; ({ const Value t211291[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t211290, NM(484), SITE(133097), t211291, uint32_t(1)); }); })}; invoke(t211288, NM(487), SITE(133098), t211289, uint32_t(2)); }); });
(void)({ const Value t211292 = P15_88660; ({ const Value t211293[] = {add(x_88684, Value((num(w_88685) * 0.35))), Value((num(h5_88686) * 0.6)), Value((num(w_88685) * 0.3)), Value(3.0), ({ const Value t211294[] = {K2_88652, ({ const Value t211295[] = {x_88684, Value(3.0)}; call(G.hash_268, undefined, t211295, uint32_t(2)); })}; call(G.pane7_3197, undefined, t211294, uint32_t(2)); }), Value(false)}; invoke(t211292, NM(488), SITE(133099), t211293, uint32_t(6)); }); });
}
}
(void)({ const Value t211296 = P15_88660; ({ const Value t211297[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t211298 = T6_88654; ({ const Value t211299[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211298, NM(484), SITE(133100), t211299, uint32_t(1)); }); })}; invoke(t211296, NM(488), SITE(133101), t211297, uint32_t(5)); }); });
{ double e_88687 = 0.0;
for (; (e_88687 < 7.0); (e_88687 = (e_88687 + 1.0))) {
(void)({ const Value t211301 = P15_88660; ({ const Value t211302[] = {Value(((-8.0) + (e_88687 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t211303 = T6_88654; ({ const Value t211304[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211303, NM(484), SITE(133102), t211304, uint32_t(1)); }); }), Value(false)}; invoke(t211301, NM(488), SITE(133103), t211302, uint32_t(6)); }); });
} }
if (less(get(L5_88658, NM(65), SITE(133104)), Value(0.05), 1)) {
{
(void)({ const Value t211305[] = {K2_88652, P15_88660, listed({l_88662}), get(G.NEON3_3193, NM(1042), SITE(133105)), Value(1.2)}; call(G.tube6_3200, undefined, t211305, uint32_t(5)); });
(void)({ const Value t211306[] = {K2_88652, P15_88660, listed({rim4_88668}), get(G.NEON3_3193, NM(1663), SITE(133106)), Value(1.2)}; call(G.tube6_3200, undefined, t211306, uint32_t(5)); });
(void)({ const Value t211307[] = {K2_88652, ({ const Value t211308 = P15_88660; ({ const Value t211309[] = {Value(6.0)}; invoke(t211308, NM(481), SITE(133107), t211309, uint32_t(1)); }); }), ({ const Value t211310 = P15_88660; ({ const Value t211311[] = {Value(16.0)}; invoke(t211310, NM(485), SITE(133108), t211311, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88660, NM(302), SITE(133109))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88658, NM(65), SITE(133110)))))}; call(G.glow3_3199, undefined, t211307, uint32_t(6)); });
}
}
double h4_88669 = Jmod(num(get(get(K2_88652, NM(268), SITE(133111)), NM(174), SITE(133112))), 24.0); double show4_88670 = ({ Value t211314 = ({ const Value t211312[] = {Value(h4_88669), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t211312, uint32_t(3)); }); (num(t211314) * (1.0 - num(({ const Value t211313[] = {Value(h4_88669), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t211313, uint32_t(3)); })))); });
if (((show4_88670 > 0.01) && less(get(get(K2_88652, NM(504), SITE(133113)), NM(542), SITE(133114)), Value(0.3), 0))) {
{ double e_88688 = 0.0;
for (; (e_88688 < 4.0); (e_88688 = (e_88688 + 1.0))) {
{
const Value t211316 = listOf(f380(time_88659, Value(0.45), Value(e_88688), Value(17.0))); Value t_88689 = element(t211316, 0.0); Value r5_88690 = element(t211316, 1.0); double n3_88691 = double(i32((num(({ const Value t211317[] = {Value(4.0)}; call(r5_88690, undefined, t211317, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88692 = ((num(({ const Value t211318[] = {Value(1.0)}; call(r5_88690, undefined, t211318, uint32_t(1)); })) - 0.5) * 90.0); double b_88693 = (62.0 + (34.0 * num(({ const Value t211319[] = {Value(2.0)}; call(r5_88690, undefined, t211319, uint32_t(1)); })))); Value col_88694 = ({ Value t211322 = G.NEON3_3193; element(t211322, ({ Value t211321 = G.TUBES_3440; element(t211321, double(i32((num(({ const Value t211320[] = {Value(3.0)}; call(r5_88690, undefined, t211320, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88695 = (22.0 * num(({ const Value t211323[] = {t_88689, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t211323, uint32_t(3)); })));
{ double v_88696 = 0.0;
for (; (v_88696 < 22.0); (v_88696 = (v_88696 + 1.0))) {
{
double g_88697 = (v_88696 * 2.4); double R22_88698 = (R1_88695 * (0.35 + (0.65 * std::sqrt(num(({ const Value t211325[] = {Value(n3_88691), Value(v_88696), Value(e_88688)}; call(G.hash_268, undefined, t211325, uint32_t(3)); })))))); Value x_88699 = ({ const Value t211326 = P15_88660; ({ const Value t211327[] = {Value((a2_88692 + (std::cos(g_88697) * R22_88698)))}; invoke(t211326, NM(481), SITE(133115), t211327, uint32_t(1)); }); }); Value y_88700 = ({ const Value t211328 = P15_88660; ({ const Value t211329[] = {Value(((b_88693 + (std::sin(g_88697) * R22_88698)) - ((12.0 * num(t_88689)) * num(t_88689))))}; invoke(t211328, NM(485), SITE(133116), t211329, uint32_t(1)); }); });
(void)({ const Value t211331 = ({ const Value t211330[] = {col_88694, Value(((show4_88670 * (1.0 - num(t_88689))) * 0.95))}; call(css12_88657, undefined, t211330, uint32_t(2)); }); set(c2_88656, NM(27), t211331, SITE(133117)); t211331; });
(void)({ const Value t211332 = c2_88656; ({ const Value t211333[] = {x_88699, y_88700, Value(1.5), Value(1.5)}; invoke(t211332, NM(46), SITE(133118), t211333, uint32_t(4)); }); });
}
} }
if (less(t_88689, Value(0.12), 0)) {
(void)({ const Value t211334[] = {K2_88652, ({ const Value t211335 = P15_88660; ({ const Value t211336[] = {Value(a2_88692)}; invoke(t211335, NM(481), SITE(133119), t211336, uint32_t(1)); }); }), ({ const Value t211337 = P15_88660; ({ const Value t211338[] = {Value(b_88693)}; invoke(t211337, NM(485), SITE(133120), t211338, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88660, NM(302), SITE(133121))))), col_88694, Value((0.6 * show4_88670))}; call(G.glow3_3199, undefined, t211334, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// turtlenest 111095
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88886 = c[0]; Value q2_88887 = c[1]; Value T6_88888 = c[2]; 
Value P15_88889 = ({ const Value t211906[] = {K2_88886, T6_88888}; call(G.small6_3446, undefined, t211906, uint32_t(2)); });
for (Walk t211907(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211907.next();) { Value a2_88890 = t211907.now();
(void)({ const Value t211908 = P15_88889; ({ const Value t211909[] = {listed({listed({listed({a2_88890, Value(0.0)}), listed({a2_88890, Value(1.1)})})}), ({ const Value t211910 = T6_88888; ({ const Value t211911[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211910, NM(204), SITE(133454), t211911, uint32_t(1)); }); }), Value(1.4)}; invoke(t211908, NM(210), SITE(133455), t211909, uint32_t(3)); }); });
}
(void)({ const Value t211912 = P15_88889; ({ const Value t211913[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211914 = T6_88888; ({ const Value t211915[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211914, NM(204), SITE(133456), t211915, uint32_t(1)); }); }), Value(1.2)}; invoke(t211912, NM(210), SITE(133457), t211913, uint32_t(3)); }); });
(void)({ const Value t211916 = P15_88889; ({ const Value t211917[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211918 = T6_88888; ({ const Value t211919[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211918, NM(204), SITE(133458), t211919, uint32_t(1)); }); })}; invoke(t211916, NM(488), SITE(133459), t211917, uint32_t(5)); }); });
(void)({ const Value t211920 = P15_88889; ({ const Value t211921[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211922 = T6_88888; ({ const Value t211923[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211922, NM(204), SITE(133460), t211923, uint32_t(1)); }); }), Value(false)}; invoke(t211920, NM(349), SITE(133461), t211921, uint32_t(5)); }); });
(void)({ const Value t211924 = P15_88889; ({ const Value t211925[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211926 = T6_88888; ({ const Value t211927[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211926, NM(204), SITE(133462), t211927, uint32_t(1)); }); }), Value(false)}; invoke(t211924, NM(349), SITE(133463), t211925, uint32_t(5)); }); });
(void)({ const Value t211928 = P15_88889; ({ const Value t211929[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211930 = T6_88888; ({ const Value t211931[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211930, NM(204), SITE(133464), t211931, uint32_t(1)); }); }), Value(1.2)}; invoke(t211928, NM(210), SITE(133465), t211929, uint32_t(3)); }); });
return undefined;
}
// boatforsale 111292
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89051 = c[0]; Value q2_89052 = c[1]; Value T6_89053 = c[2]; 
Value P15_89054 = ({ const Value t212345[] = {K2_89051, T6_89053}; call(G.small6_3446, undefined, t212345, uint32_t(2)); }); Value f3_89055 = get(T6_89053, NM(204), SITE(133775));
Value steel_89056 = ({ const Value t212346[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_89055, undefined, t212346, uint32_t(1)); });
(void)({ const Value t212347 = P15_89054; ({ const Value t212348[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_89056}; invoke(t212347, NM(488), SITE(133776), t212348, uint32_t(5)); }); });
(void)({ const Value t212349 = P15_89054; ({ const Value t212350[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_89056, Value(Jmax(1.4, (0.07 * num(get(P15_89054, NM(302), SITE(133777))))))}; invoke(t212349, NM(210), SITE(133778), t212350, uint32_t(3)); }); });
(void)({ const Value t212351[] = {K2_89051, ({ const Value t212352[] = {K2_89051, ({ const Value t212353 = P15_89054; ({ const Value t212354[] = {Value(0.0)}; invoke(t212353, NM(481), SITE(133779), t212354, uint32_t(1)); }); }), ({ const Value t212355 = P15_89054; ({ const Value t212356[] = {Value(0.62)}; invoke(t212355, NM(485), SITE(133780), t212356, uint32_t(1)); }); }), get(P15_89054, NM(302), SITE(133781)), get(P15_89054, NM(190), SITE(133782))}; call(G.pen5_3198, undefined, t212352, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t212357[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_89055, undefined, t212357, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3432, undefined, t212351, uint32_t(6)); });
(void)({ const Value t212358 = P15_89054; ({ const Value t212359[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t212360[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_89055, undefined, t212360, uint32_t(1)); })}; invoke(t212358, NM(349), SITE(133783), t212359, uint32_t(4)); }); });
(void)({ const Value t212361 = P15_89054; ({ const Value t212362[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t212363[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_89055, undefined, t212363, uint32_t(1)); })}; invoke(t212361, NM(349), SITE(133784), t212362, uint32_t(4)); }); });
(void)({ const Value t212364 = P15_89054; ({ const Value t212365[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_89056}; invoke(t212364, NM(487), SITE(133785), t212365, uint32_t(2)); }); });
(void)({ const Value t212366 = P15_89054; ({ const Value t212367[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t212368[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_89055, undefined, t212368, uint32_t(1)); })}; invoke(t212366, NM(487), SITE(133786), t212367, uint32_t(2)); }); });
(void)({ const Value t212369 = P15_89054; ({ const Value t212370[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t212371[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_89055, undefined, t212371, uint32_t(1)); })}; invoke(t212369, NM(488), SITE(133787), t212370, uint32_t(5)); }); });
(void)({ const Value t212372 = P15_89054; ({ const Value t212373[] = {TX(13421), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t212374 = K2_89051; ({ const Value t212375[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t212374, NM(479), SITE(133788), t212375, uint32_t(1)); }); })}; invoke(t212372, NM(39), SITE(133789), t212373, uint32_t(5)); }); });
return undefined;
}
// S15 111818
Value w14745(const Call& c) { (void)c;     Value w_89311 = c[0]; Value d_89312 = c[1]; Value h4_89313 = c[2]; Value at19_89314 = c[3]; Value m3_89315 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_89311, d_89312, h4_89313}), at19_89314, m3_89315});
}
// folkAt 111947
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89337 = c[0]; Value P15_89338 = c[1]; Value X_89339 = c[2]; Value z_89340 = c[3]; Value o_89341 = c[4]; 
const Value t213216 = K2_89337; needObject(t213216); Value c2_89342 = get(t213216, NM(186), SITE(134388));
(void)({ const Value t213217 = c2_89342; invoke(t213217, NM(35), SITE(134389), nullptr, uint32_t(0)); });
(void)({ const Value t213218 = c2_89342; ({ const Value t213219[] = {Value(0.0), Value(({ Value t213223 = ({ const Value t213220 = P15_89338; ({ const Value t213221[] = {Value(0.0)}; invoke(t213220, NM(485), SITE(134390), t213221, uint32_t(1)); }); }); (num(t213223) - num(element(({ const Value t213222[] = {K2_89337, X_89339, z_89340}; call(G.foot4_3249, undefined, t213222, uint32_t(3)); }), 1.0))); }))}; invoke(t213218, NM(187), SITE(134391), t213219, uint32_t(2)); }); });
(void)({ const Value t213224 = K2_89337; ({ const Value t213225[] = {X_89339, z_89340, o_89341}; invoke(t213224, NM(579), SITE(134392), t213225, uint32_t(3)); }); });
(void)({ const Value t213226 = c2_89342; invoke(t213226, NM(40), SITE(134393), nullptr, uint32_t(0)); });
return undefined;
}
// pirateship 113335
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90016 = c[0]; Value i_90017 = c[1]; Value T6_90018 = c[2]; 
const Value t215198 = T6_90018; needObject(t215198); Value mat5_90019 = get(t215198, NM(484), SITE(135415)); Value r4_90020 = get(t215198, NM(61), SITE(135416)); const Value t215202 = listOf(({ const Value t215199[] = {({ Value t215201 = get(K2_90016, NM(507), SITE(135417)); add(t215201, Value((num(({ const Value t215200[] = {Value(1.0)}; call(r4_90020, undefined, t215200, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3477, undefined, t215199, uint32_t(3)); })); Value u_90021 = element(t215202, 0.0); Value dir_90022 = element(t215202, 1.0); Value P15_90023 = ({ const Value t215203[] = {K2_90016, ({ const Value t215204 = K2_90016; ({ const Value t215205[] = {add(get(i_90017, NM(103), SITE(135418)), u_90021), get(i_90017, NM(522), SITE(135419))}; invoke(t215204, NM(523), SITE(135420), t215205, uint32_t(2)); }); }), ({ const Value t215206 = K2_90016; ({ const Value t215207[] = {Value((0.15 * std::sin((num(get(K2_90016, NM(507), SITE(135421))) * 0.6)))), get(i_90017, NM(522), SITE(135422))}; invoke(t215206, NM(524), SITE(135423), t215207, uint32_t(2)); }); }), get(T6_90018, NM(302), SITE(135424)), get(T6_90018, NM(49), SITE(135425)), dir_90022}; call(G.pen5_3198, undefined, t215203, uint32_t(6)); }); Value h4_90024 = ({ const Value t215208[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_90019, undefined, t215208, uint32_t(1)); }); Value g_90025 = ({ const Value t215209[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_90019, undefined, t215209, uint32_t(1)); });
(void)({ const Value t215210 = P15_90023; ({ const Value t215211[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_90024}; invoke(t215210, NM(722), SITE(135426), t215211, uint32_t(2)); }); });
(void)({ const Value t215212 = P15_90023; ({ const Value t215213[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_90025, Value(Jmax(1.2, (0.5 * num(get(P15_90023, NM(302), SITE(135427))))))}; invoke(t215212, NM(210), SITE(135428), t215213, uint32_t(3)); }); });
{ double e_90026 = 0.0;
for (; (e_90026 < 7.0); (e_90026 = (e_90026 + 1.0))) {
(void)({ const Value t215215 = P15_90023; ({ const Value t215216[] = {Value(((-10.0) + (e_90026 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t215217[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_90019, undefined, t215217, uint32_t(1)); })}; invoke(t215215, NM(488), SITE(135429), t215216, uint32_t(5)); }); });
} }
for (Walk t215218(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t215218.next();) { const Value t215219 = listOf(t215218.now()); Value x_90027 = element(t215219, 0.0); Value H7_90028 = element(t215219, 1.0);
{
(void)({ const Value t215220 = P15_90023; ({ const Value t215221[] = {listed({listed({listed({x_90027, Value(5.0)}), listed({x_90027, H7_90028})})}), h4_90024, Value(Jmax(1.4, (0.5 * num(get(P15_90023, NM(302), SITE(135430))))))}; invoke(t215220, NM(210), SITE(135431), t215221, uint32_t(3)); }); });
for (Walk t215222(listed({Value(0.42), Value(0.7)})); t215222.next();) { Value y_90030 = t215222.now();
{
double w_90031 = (less(y_90030, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t215223 = P15_90023; ({ const Value t215224[] = {listed({listed({Value((num(x_90027) - w_90031)), Value((num(H7_90028) * num(y_90030)))}), listed({Value((num(x_90027) - (w_90031 * 0.8))), Value((num(H7_90028) * num(add(y_90030, Value(0.22)))))}), listed({add(x_90027, Value((w_90031 * 0.8))), Value((num(H7_90028) * num(add(y_90030, Value(0.22)))))}), listed({add(x_90027, Value(w_90031)), Value((num(H7_90028) * num(y_90030)))}), listed({add(x_90027, Value(0.8)), Value(((num(H7_90028) * num(y_90030)) - 1.4)), Value((num(x_90027) - w_90031)), Value((num(H7_90028) * num(y_90030)))})}), ({ const Value t215225[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_90019, undefined, t215225, uint32_t(1)); })}; invoke(t215223, NM(722), SITE(135432), t215224, uint32_t(2)); }); });
}
}
double s2_90029 = (0.5 * std::sin(num(add(Value((num(get(K2_90016, NM(507), SITE(135433))) * 2.0)), x_90027))));
(void)({ const Value t215226 = P15_90023; ({ const Value t215227[] = {listed({listed({x_90027, add(H7_90028, Value(2.0))}), listed({Value((num(x_90027) - 3.6)), add(add(H7_90028, Value(1.6)), Value(s2_90029))}), listed({Value((num(x_90027) - 3.6)), add(add(H7_90028, Value(0.2)), Value(s2_90029))}), listed({x_90027, H7_90028})}), ({ const Value t215228[] = {(less(x_90027, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_90019, undefined, t215228, uint32_t(1)); })}; invoke(t215226, NM(487), SITE(135434), t215227, uint32_t(2)); }); });
}
}
(void)({ const Value t215229 = P15_90023; ({ const Value t215230[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t215231[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_90019, undefined, t215231, uint32_t(1)); }), Value(0.9)}; invoke(t215229, NM(210), SITE(135435), t215230, uint32_t(3)); }); });
{ double e_90032 = 0.0;
for (; (e_90032 < 30.0); (e_90032 = (e_90032 + 1.0))) {
{
double x_90033 = ((-9.0) + (e_90032 * 0.9)); double y_90034 = (23.6 - (Jmod(e_90032, 9.0) * 0.3));
(void)({ const Value t215233 = P15_90023; ({ const Value t215234[] = {listed({listed({Value(x_90033), Value(y_90034)}), listed({Value((x_90033 + 0.3)), Value((y_90034 - 0.9))}), listed({Value((x_90033 + 0.6)), Value(y_90034)})}), ({ const Value t215235[] = {({ Value t215236 = G.LOUD_3542; element(t215236, Jmod(e_90032, 8.0)); })}; call(mat5_90019, undefined, t215235, uint32_t(1)); }), Value(false)}; invoke(t215233, NM(487), SITE(135436), t215234, uint32_t(3)); }); });
}
} }
{ double e_90035 = 0.0;
for (; (e_90035 < 6.0); (e_90035 = (e_90035 + 1.0))) {
(void)({ const Value t215238[] = {K2_90016, P15_90023, Value(((-9.0) + (e_90035 * 3.4))), Value(5.4), ({ const Value t215239[] = {({ Value t215241 = G.LOUD_3542; element(t215241, Jmod(num(({ double t215240 = e_90035; add(Value(t215240), get(i_90017, NM(516), SITE(135437))); })), 8.0)); })}; call(mat5_90019, undefined, t215239, uint32_t(1)); }), ({ const Value t215242[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90019, undefined, t215242, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t215238, uint32_t(7)); });
} }
{ double e_90036 = 0.0;
for (; (e_90036 < 5.0); (e_90036 = (e_90036 + 1.0))) {
{
double z_90037 = ({ Value t215244 = add(get(i_90017, NM(522), SITE(135438)), Value(20.0)); (num(t215244) - (e_90036 * 12.0)); }); double X_90038 = ({ double t215246 = (num(({ Value t215245 = get(i_90017, NM(103), SITE(135439)); add(t215245, Value((num(u_90021) * 0.8))); })) - 50.0); (t215246 + (e_90036 * 26.0)); }); Value Q6_90039 = ({ const Value t215247[] = {K2_90016, ({ const Value t215248 = K2_90016; ({ const Value t215249[] = {Value(X_90038), Value(z_90037)}; invoke(t215248, NM(523), SITE(135440), t215249, uint32_t(2)); }); }), ({ const Value t215250 = K2_90016; ({ const Value t215251[] = {Value(0.0), Value(z_90037)}; invoke(t215250, NM(524), SITE(135441), t215251, uint32_t(2)); }); }), Value(({ Value t215252 = get(K2_90016, NM(116), SITE(135442)); (num(t215252) / num(add(Value(z_90037), get(K2_90016, NM(517), SITE(135443))))); })), get(T6_90018, NM(49), SITE(135444)), dir_90022}; call(G.pen5_3198, undefined, t215247, uint32_t(6)); });
(void)({ const Value t215253[] = {K2_90016, Q6_90039, Value(0.0), Value(6.4), ({ const Value t215254[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_90019, undefined, t215254, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3432, undefined, t215253, uint32_t(6)); });
(void)({ const Value t215255[] = {K2_90016, Q6_90039, Value((-0.6)), Value(0.9), ({ const Value t215256[] = {({ Value t215257 = G.SHADE_3441; element(t215257, e_90036); })}; call(mat5_90019, undefined, t215256, uint32_t(1)); }), ({ const Value t215258[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_90019, undefined, t215258, uint32_t(1)); })}; call(G.body_3518, undefined, t215255, uint32_t(6)); });
(void)({ const Value t215259 = Q6_90039; ({ const Value t215260[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t215261[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_90019, undefined, t215261, uint32_t(1)); }), Value(0.9)}; invoke(t215259, NM(210), SITE(135445), t215260, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t215262[] = {K2_90016}; call(G.day13_3513, undefined, t215262, uint32_t(1)); }))) {
{
double t_90040 = Jmod(num(({ Value t215263 = get(K2_90016, NM(507), SITE(135446)); add(t215263, Value(Jmod(num(get(i_90017, NM(516), SITE(135447))), 13.0))); })), 13.0);
if ((t_90040 < 3.0)) {
{ double e_90041 = 0.0;
for (; (e_90041 < 4.0); (e_90041 = (e_90041 + 1.0))) {
(void)({ Value t215271 = get(K2_90016, NM(186), SITE(135448)); Value t215272 = ({ const Value t215265 = P15_90023; ({ const Value t215266[] = {Value(((-9.0) + (Jmod(e_90041, 2.0) * 12.0)))}; invoke(t215265, NM(481), SITE(135449), t215266, uint32_t(1)); }); }); Value t215273 = ({ const Value t215267 = P15_90023; ({ const Value t215268[] = {Value(((4.0 + (t_90040 * 1.6)) + e_90041))}; invoke(t215267, NM(485), SITE(135450), t215268, uint32_t(1)); }); }); double t215274 = ((1.6 + (t_90040 * 1.8)) * num(get(P15_90023, NM(302), SITE(135451)))); Value t215275 = ({ const Value t215269 = K2_90016; ({ const Value t215270[] = {get(get(K2_90016, NM(207), SITE(135452)), NM(506), SITE(135453)), G.WHITE18_3500, Value((0.6 * num(get(get(K2_90016, NM(207), SITE(135454)), NM(502), SITE(135455)))))}; invoke(t215269, NM(480), SITE(135456), t215270, uint32_t(3)); }); }); f417(t215271, t215272, t215273, t215274, t215275, Value((0.5 * (1.0 - (t_90040 / 3.0)))), Value(e_90041)); });
} }
}
}
}
(void)({ const Value t215276[] = {K2_90016, P15_90023, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t215276, uint32_t(6)); });
return undefined;
}
// canoes 113755
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90306 = c[0]; Value q2_90307 = c[1]; Value T6_90308 = c[2]; 
Value f3_90309 = get(T6_90308, NM(204), SITE(135943)); const Value t216202 = listOf(({ const Value t216201[] = {K2_90306, T6_90308, Value(1.1), Value(34.0)}; call(G.pace3_3551, undefined, t216201, uint32_t(4)); })); Value u_90310 = element(t216202, 0.0); Value a2_90311 = element(t216202, 1.0); double dir_90312 = (less(({ const Value t216203 = T6_90308; ({ const Value t216204[] = {Value(1.0)}; invoke(t216203, NM(61), SITE(135944), t216204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216205[] = {K2_90306, a2_90311, Value(function(w14893, "", 0, {q2_90307, Value(dir_90312), u_90310, K2_90306, T6_90308, f3_90309}, 2))}; call(G.faded2_3552, undefined, t216205, uint32_t(3)); });
return undefined;
}
// castnet 113859
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90388 = c[0]; Value q2_90389 = c[1]; Value T6_90390 = c[2]; 
Value f3_90391 = get(T6_90390, NM(204), SITE(136059)); double t_90392 = Jmod(num(({ double t216419 = (num(get(K2_90388, NM(507), SITE(136060))) * 0.16); add(Value(t216419), ({ const Value t216417 = T6_90390; ({ const Value t216418[] = {Value(1.0)}; invoke(t216417, NM(61), SITE(136061), t216418, uint32_t(1)); }); })); })), 1.0); Value P15_90393 = ({ const Value t216420[] = {K2_90388, T6_90390}; call(G.S02_3550, undefined, t216420, uint32_t(2)); }); double d_90394 = (less(({ const Value t216421 = T6_90390; ({ const Value t216422[] = {Value(2.0)}; invoke(t216421, NM(61), SITE(136062), t216422, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_90396 = (less(get(q2_90389, NM(522), SITE(136063)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_90397 = less(({ const Value t216423 = get(K2_90388, NM(104), SITE(136064)); ({ const Value t216424[] = {add(get(q2_90389, NM(103), SITE(136065)), Value((5.0 * d_90394))), Value(far8_90396)}; invoke(t216423, NM(81), SITE(136066), t216424, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t216425 = K2_90388; ({ const Value t216426[] = {get(q2_90389, NM(103), SITE(136067)), get(q2_90389, NM(522), SITE(136068)), ({ Obj* t216427 = object(4); copyInto(t216427, ({ const Value t216428 = K2_90388; ({ const Value t216429[] = {get(q2_90389, NM(532), SITE(136069))}; invoke(t216428, NM(578), SITE(136070), t216429, uint32_t(1)); }); })); t216427->put(NM(361), ((t_90392 < 0.2) ? TX(1080) : ((t_90392 < 0.34) ? TX(1417) : TX(509)))); t216427->put(NM(370), Value(d_90394)); t216427->put(NM(297), Value(1.0)); Value{t216427}; })}; invoke(t216425, NM(579), SITE(136071), t216426, uint32_t(3)); }); });
Value u_90398 = ({ const Value t216430[] = {Value(t_90392), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t216430, uint32_t(3)); });
if (((wet7_90397 && (t_90392 > 0.14)) && (t_90392 < 0.5))) {
{
Value zz_90400 = ({ const Value t216431[] = {get(q2_90389, NM(522), SITE(136072)), Value(far8_90396), u_90398}; call(G.mix3_265, undefined, t216431, uint32_t(3)); }); Value Q6_90401 = ({ const Value t216432[] = {K2_90388, ({ const Value t216433 = K2_90388; ({ const Value t216434[] = {get(q2_90389, NM(103), SITE(136073)), zz_90400}; invoke(t216433, NM(523), SITE(136074), t216434, uint32_t(2)); }); }), ({ const Value t216435[] = {get(T6_90390, NM(8), SITE(136075)), ({ const Value t216436 = K2_90388; ({ const Value t216437[] = {Value(0.0), Value(far8_90396)}; invoke(t216436, NM(524), SITE(136076), t216437, uint32_t(2)); }); }), u_90398}; call(G.mix3_265, undefined, t216435, uint32_t(3)); }), Value(({ Value t216438 = get(K2_90388, NM(116), SITE(136077)); (num(t216438) / num(add(zz_90400, get(K2_90388, NM(517), SITE(136078))))); })), get(T6_90390, NM(190), SITE(136079))}; call(G.pen5_3198, undefined, t216432, uint32_t(5)); }); double r4_90402 = (0.3 + (1.7 * num(u_90398))); double h4_90403 = (({ double t216439 = (1.6 * (1.0 - num(u_90398))); (t216439 + (2.4 * std::sin((M_PI * num(u_90398))))); }) + 0.1); double g_90404 = (1.0 - num(({ const Value t216440[] = {Value(t_90392), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t216440, uint32_t(3)); }))); double cx_90405 = (1.0 + (4.0 * num(u_90398))); Value l_90406 = ({ const Value t216441 = global(NM(122), SITE(136080)); ({ const Value t216442[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14905, "", 2, {Value(cx_90405), Value(r4_90402), Value(h4_90403), Value(d_90394)}, 2))}; invoke(t216441, NM(123), SITE(136081), t216442, uint32_t(2)); }); });
(void)({ const Value t216443 = Q6_90401; ({ const Value t216444[] = {({ Arr* t216445 = array(2); t216445->push(l_90406); spread(t216445, ({ const Value t216446 = global(NM(122), SITE(136082)); ({ const Value t216447[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14906, "", 2, {Value(cx_90405), Value(h4_90403), Value(r4_90402), Value(d_90394)}, 2))}; invoke(t216446, NM(123), SITE(136083), t216447, uint32_t(2)); }); })); Value{t216445}; }), ({ const Value t216448 = K2_90388; ({ const Value t216449[] = {({ const Value t216450 = K2_90388; ({ const Value t216451[] = {({ const Value t216452 = get(K2_90388, NM(207), SITE(136084)); ({ const Value t216453[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t216452, NM(193), SITE(136085), t216453, uint32_t(1)); }); }), get(get(K2_90388, NM(207), SITE(136086)), NM(104), SITE(136087)), Value((0.2 * num(get(get(K2_90388, NM(207), SITE(136088)), NM(65), SITE(136089)))))}; invoke(t216450, NM(480), SITE(136090), t216451, uint32_t(3)); }); }), Value((0.8 * g_90404))}; invoke(t216448, NM(479), SITE(136091), t216449, uint32_t(2)); }); }), Value(0.9)}; invoke(t216443, NM(210), SITE(136092), t216444, uint32_t(3)); }); });
}
}
(void)({ const Value t216454 = P15_90393; ({ const Value t216455[] = {listed({listed({Value(f14904((-1.3), d_90394)), Value(0.0)}), listed({Value(f14904((-1.38), d_90394)), Value(0.42)}), listed({Value(f14904((-0.9), d_90394)), Value(0.42)}), listed({Value(f14904((-0.98), d_90394)), Value(0.0)})}), ({ const Value t216456[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90391, undefined, t216456, uint32_t(1)); })}; invoke(t216454, NM(487), SITE(136093), t216455, uint32_t(2)); }); });
return undefined;
}
// species 114917
Value w14998(const Call& c) { (void)c;     Value r4_90738 = c[0]; 
return (less(r4_90738, Value(0.74), 0) ? listed({TX(13482), Value(13.0), Value(26.0)}) : (less(r4_90738, Value(0.88), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : listed({TX(13512), Value(1.2), Value(2.2)})));
}
// function 115307
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90776 = c[0]; Value n3_90777 = c[1]; Value z_90778 = c[2]; Value l_90779 = restArgs(c, 3); 
(void)({ const Value t217284 = G.more6_3555; ({ Arr* t217285 = array(4); t217285->push(K2_90776); t217285->push(n3_90777); t217285->push(z_90778); spread(t217285, l_90779); const Value t217285r = invoke(t217284, NM(159), SITE(136594), t217285->a, uint32_t(t217285->n)); keep(t217285); t217285r; }); });
if (truthy(({ const Value t217288 = get(({ Value t217286 = get(K2_90776, NM(619), SITE(136595)); element(t217286, get(K2_90776, NM(620), SITE(136596))); }), NM(3347), SITE(136597)); truthy(t217288) ? t217288 : get(({ Value t217287 = get(K2_90776, NM(619), SITE(136598)); element(t217287, get(K2_90776, NM(622), SITE(136599))); }), NM(3347), SITE(136600)); }))) {
(void)({ const Value t217289[] = {K2_90776, z_90778}; call(G.back3_3571, undefined, t217289, uint32_t(2)); });
}
return undefined;
}
// r4 116102
Value f15108(double i_91146, Value sd_91140) { Globals& G = *now_; 
return ({ const Value t217916[] = {sd_91140, Value(8.0), Value(i_91146)}; call(G.hash_268, undefined, t217916, uint32_t(3)); });
}
// function 117125
Value w15229(const Call& c) { (void)c;   const double q2_91724 = num(c.fn->held_()[0]); const Value h4_91722 = c.fn->held_()[1];  Value z_91725 = c[0]; 
return (truthy(q2_91724) ? Value(({ double t219215 = (num(get(h4_91722, NM(129), SITE(137671))) - 5.0); (t219215 - (less(z_91725, Value(40.0), 1) ? (num(z_91725) * 0.02) : 0.0)); })) : ({ Value t219216 = add(get(h4_91722, NM(60), SITE(137672)), Value(5.0)); add(t219216, Value((less(z_91725, Value(40.0), 1) ? (num(z_91725) * 0.02) : 0.0))); }));
}
// half6 117129
double f15236(Value z_91735, Value d_91733) { 
return std::sqrt(Jmax(0.0, ({ double t219223 = ({ Value t219222 = get(d_91733, NM(329), SITE(137683)); (num(t219222) * num(get(d_91733, NM(329), SITE(137684)))); }); (t219223 - Jpow((num(z_91735) - num(get(d_91733, NM(1753), SITE(137685)))), 2.0)); })));
}
// b 118756
Value w15286(const Call& c) { (void)c;   const Value q2_91847 = c.fn->held_()[0];  Value z_91865 = c[0]; 
return Value((num(({ Value t219453 = get(q2_91847, NM(331), SITE(137867)); add(t219453, Value(f15284(z_91865, q2_91847))); })) - 14.0));
}
// glass 120517
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92389 = c[0]; Value i_92390 = c[1]; Value B14_92391 = c[2]; Value T6_92392 = c[3]; Value P15_92393 = c[4]; Value mat5_92394 = c[5]; 
const Value t220945 = K2_92389; needObject(t220945); Value L5_92395 = get(t220945, NM(207), SITE(138697)); Value c2_92396 = get(t220945, NM(186), SITE(138698)); Value sd_92397 = ({ const Value t220946 = get(i_92390, NM(516), SITE(138699)); truthy(t220946) ? t220946 : Value(1.0); }); Value WOOD8_92398 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220947(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220949[] = {sd_92397, Value(1.0)}; call(G.hash_268, undefined, t220949, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220950[] = {sd_92397, Value(2.0)}; call(G.hash_268, undefined, t220950, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220947.next();) { const Value t220948 = listOf(t220947.now()); Value x_92399 = element(t220948, 0.0); Value h4_92400 = element(t220948, 1.0); Value r4_92401 = element(t220948, 2.0);
{
(void)({ const Value t220951 = P15_92393; ({ const Value t220952[] = {listed({listed({listed({x_92399, Value(4.8)}), listed({add(x_92399, Value(0.1)), Value((num(h4_92400) - num(r4_92401)))})}), listed({listed({x_92399, Value(6.0)}), listed({Value((num(x_92399) - (num(r4_92401) * 0.5))), Value((num(h4_92400) - (num(r4_92401) * 0.7)))})}), listed({listed({x_92399, Value(6.3)}), listed({add(x_92399, Value((num(r4_92401) * 0.5))), Value((num(h4_92400) - (num(r4_92401) * 0.5)))})})}), ({ const Value t220953[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_92394, undefined, t220953, uint32_t(1)); }), Value((0.16 * num(get(P15_92393, NM(302), SITE(138700)))))}; invoke(t220951, NM(210), SITE(138701), t220952, uint32_t(3)); }); });
{ double e_92402 = 0.0;
for (; (e_92402 < 3.0); (e_92402 = (e_92402 + 1.0))) {
{
(void)({ const Value t220955 = c2_92396; invoke(t220955, NM(119), SITE(138702), nullptr, uint32_t(0)); });
{ double q2_92403 = 0.0;
for (; (q2_92403 < 6.0); (q2_92403 = (q2_92403 + 1.0))) {
{
double a2_92404 = ({ double t220957 = (q2_92403 * 1.05); (t220957 + e_92402); }); double R6_92405 = (num(r4_92401) * (0.42 + (0.16 * num(({ const Value t220958[] = {sd_92397, Value(q2_92403), Value(e_92402)}; call(G.hash_268, undefined, t220958, uint32_t(3)); }))))); Value u_92406 = add(x_92399, Value(((std::cos(a2_92404) * num(r4_92401)) * 0.72))); double v_92407 = ({ double t220959 = (num(h4_92400) - 0.3); (t220959 + ((std::sin(a2_92404) * num(r4_92401)) * 0.5)); });
(void)({ const Value t220960 = c2_92396; ({ const Value t220961[] = {({ Value t220964 = ({ const Value t220962 = P15_92393; ({ const Value t220963[] = {u_92406}; invoke(t220962, NM(481), SITE(138703), t220963, uint32_t(1)); }); }); add(t220964, Value((R6_92405 * num(get(P15_92393, NM(302), SITE(138704)))))); }), ({ const Value t220965 = P15_92393; ({ const Value t220966[] = {Value(v_92407)}; invoke(t220965, NM(485), SITE(138705), t220966, uint32_t(1)); }); })}; invoke(t220960, NM(326), SITE(138706), t220961, uint32_t(2)); }); });
(void)({ const Value t220967 = c2_92396; ({ const Value t220968[] = {({ const Value t220969 = P15_92393; ({ const Value t220970[] = {u_92406}; invoke(t220969, NM(481), SITE(138707), t220970, uint32_t(1)); }); }), ({ const Value t220971 = P15_92393; ({ const Value t220972[] = {Value(v_92407)}; invoke(t220971, NM(485), SITE(138708), t220972, uint32_t(1)); }); }), Value((R6_92405 * num(get(P15_92393, NM(302), SITE(138709))))), Value(0.0), Value(G.TAU52_3817)}; invoke(t220967, NM(275), SITE(138710), t220968, uint32_t(5)); }); });
}
} }
(void)({ const Value t220975 = ({ const Value t220973[] = {({ Value t220974 = G.LEAF4_3825; element(t220974, e_92402); })}; call(mat5_92394, undefined, t220973, uint32_t(1)); }); set(c2_92396, NM(27), t220975, SITE(138711)); t220975; });
(void)({ const Value t220976 = c2_92396; invoke(t220976, NM(204), SITE(138712), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220977[] = {K2_92389, P15_92393, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_92397, mat5_92394, Value(34.0)}; call(G.leaves2_3832, undefined, t220977, uint32_t(9)); });
(void)({ const Value t220978 = P15_92393; ({ const Value t220979[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220980[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_92394, undefined, t220980, uint32_t(1)); })}; invoke(t220978, NM(488), SITE(138713), t220979, uint32_t(5)); }); });
(void)({ const Value t220981 = T6_92392; ({ const Value t220982[] = {B14_92391}; invoke(t220981, NM(647), SITE(138714), t220982, uint32_t(1)); }); });
(void)({ const Value t220983 = P15_92393; ({ const Value t220984[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220985[] = {WOOD8_92398}; call(mat5_92394, undefined, t220985, uint32_t(1)); })}; invoke(t220983, NM(488), SITE(138715), t220984, uint32_t(5)); }); });
(void)({ const Value t220986 = P15_92393; ({ const Value t220987[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220986, NM(210), SITE(138716), t220987, uint32_t(3)); }); });
for (Walk t220988(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220988.next();) { Value x_92408 = t220988.now();
(void)({ const Value t220989 = P15_92393; ({ const Value t220990[] = {Value((num(x_92408) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220991[] = {({ const Value t220992 = WOOD8_92398; ({ const Value t220993[] = {Value(function(w15390, "", 1, {}, 2))}; invoke(t220992, NM(16), SITE(138717), t220993, uint32_t(1)); }); })}; call(mat5_92394, undefined, t220991, uint32_t(1)); })}; invoke(t220989, NM(488), SITE(138718), t220990, uint32_t(5)); }); });
}
{ double e_92410 = 0.0;
for (; (e_92410 < 7.0); (e_92410 = (e_92410 + 1.0))) {
(void)({ const Value t220995[] = {K2_92389, P15_92393, ({ double t220997 = ((-10.2) + (e_92410 * 3.4)); add(Value(t220997), ({ const Value t220996[] = {sd_92397, Value(e_92410), Value(6.0)}; call(G.hash_268, undefined, t220996, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220998[] = {sd_92397, Value(e_92410), Value(7.0)}; call(G.hash_268, undefined, t220998, uint32_t(3)); }))))), add(sd_92397, Value(e_92410)), mat5_92394}; call(G.vine_3833, undefined, t220995, uint32_t(7)); });
} }
(void)({ const Value t220999 = P15_92393; ({ const Value t221000[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t221001[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92394, undefined, t221001, uint32_t(1)); })}; invoke(t220999, NM(488), SITE(138719), t221000, uint32_t(5)); }); });
(void)({ const Value t221002[] = {K2_92389, P15_92393, ({ const Value t221003[] = {i_92390, get(G.NAMES8_3829, NM(228), SITE(138720))}; call(G.pickOf2_3828, undefined, t221003, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t221004[] = {i_92390, listed({G.MINT_3822, G.AMBER2_3821, G.CYAN_3820}), Value(2.0)}; call(G.pickOf2_3828, undefined, t221004, uint32_t(3)); })}; call(G.neonText2_3201, undefined, t221002, uint32_t(7)); });
(void)({ const Value t221005 = P15_92393; ({ const Value t221006[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t221007[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92394, undefined, t221007, uint32_t(1)); })}; invoke(t221005, NM(488), SITE(138721), t221006, uint32_t(5)); }); });
(void)({ const Value t221008[] = {K2_92389, P15_92393, TX(13653), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3818}; call(G.neonText2_3201, undefined, t221008, uint32_t(7)); });
{ double e_92411 = 0.0;
for (; (e_92411 < 8.0); (e_92411 = (e_92411 + 1.0))) {
(void)({ const Value t221010 = P15_92393; ({ const Value t221011[] = {listed({listed({Value((10.4 + (e_92411 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92411 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92411 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92411 * 0.8))), Value(2.7)})}), ({ const Value t221012[] = {(truthy(double(i32(e_92411) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_92392, NM(1089), SITE(138722)))}; call(mat5_92394, undefined, t221012, uint32_t(1)); })}; invoke(t221010, NM(487), SITE(138723), t221011, uint32_t(2)); }); });
} }
for (Walk t221013(listed({Value(10.5), Value(16.3)})); t221013.next();) { Value x_92412 = t221013.now();
(void)({ const Value t221014 = P15_92393; ({ const Value t221015[] = {x_92412, Value(0.0), Value(0.12), Value(3.5), ({ const Value t221016[] = {WOOD8_92398}; call(mat5_92394, undefined, t221016, uint32_t(1)); })}; invoke(t221014, NM(488), SITE(138724), t221015, uint32_t(5)); }); });
}
(void)({ const Value t221017 = P15_92393; ({ const Value t221018[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t221019[] = {WOOD8_92398}; call(mat5_92394, undefined, t221019, uint32_t(1)); })}; invoke(t221017, NM(488), SITE(138725), t221018, uint32_t(5)); }); });
(void)({ const Value t221020 = P15_92393; ({ const Value t221021[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t221022[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92394, undefined, t221022, uint32_t(1)); })}; invoke(t221020, NM(488), SITE(138726), t221021, uint32_t(5)); }); });
(void)({ const Value t221023 = P15_92393; ({ const Value t221024[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t221025[] = {WOOD8_92398}; call(mat5_92394, undefined, t221025, uint32_t(1)); })}; invoke(t221023, NM(488), SITE(138727), t221024, uint32_t(5)); }); });
(void)({ const Value t221026 = P15_92393; ({ const Value t221027[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t221028[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92394, undefined, t221028, uint32_t(1)); })}; invoke(t221026, NM(488), SITE(138728), t221027, uint32_t(5)); }); });
(void)({ const Value t221029[] = {K2_92389, P15_92393, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_92397, Value(3.0)), mat5_92394, Value(14.0)}; call(G.leaves2_3832, undefined, t221029, uint32_t(9)); });
{
double x_92413 = (-13.6);
(void)({ const Value t221030 = P15_92393; ({ const Value t221031[] = {Value((x_92413 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t221032[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_92394, undefined, t221032, uint32_t(1)); })}; invoke(t221030, NM(488), SITE(138729), t221031, uint32_t(5)); }); });
(void)({ const Value t221035 = ({ const Value t221033 = K2_92389; ({ const Value t221034[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t221033, NM(479), SITE(138730), t221034, uint32_t(2)); }); }); set(c2_92396, NM(289), t221035, SITE(138731)); t221035; });
(void)({ const double t221036 = Jmax(1.0, (0.05 * num(get(P15_92393, NM(302), SITE(138732))))); set(c2_92396, NM(290), Value(t221036), SITE(138733)); t221036; });
(void)({ const Value t221037 = c2_92396; invoke(t221037, NM(119), SITE(138734), nullptr, uint32_t(0)); });
for (Walk t221038(listed({Value((-1.0)), Value(1.0)})); t221038.next();) { Value s2_92414 = t221038.now();
for (Walk t221039(listed({Value(0.5), Value(1.1)})); t221039.next();) { Value w_92415 = t221039.now();
{
(void)({ const Value t221040 = c2_92396; ({ const Value t221041[] = {({ const Value t221042 = P15_92393; ({ const Value t221043[] = {Value(x_92413)}; invoke(t221042, NM(481), SITE(138735), t221043, uint32_t(1)); }); }), ({ const Value t221044 = P15_92393; ({ const Value t221045[] = {Value(1.9)}; invoke(t221044, NM(485), SITE(138736), t221045, uint32_t(1)); }); })}; invoke(t221040, NM(326), SITE(138737), t221041, uint32_t(2)); }); });
(void)({ const Value t221046 = c2_92396; ({ const Value t221047[] = {({ const Value t221048 = P15_92393; ({ const Value t221049[] = {Value((x_92413 + ((num(s2_92414) * num(w_92415)) * 0.6)))}; invoke(t221048, NM(481), SITE(138738), t221049, uint32_t(1)); }); }), ({ const Value t221050 = P15_92393; ({ const Value t221051[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_92389, NM(507), SITE(138739))) * 5.0)), w_92415))))))}; invoke(t221050, NM(485), SITE(138740), t221051, uint32_t(1)); }); }), ({ const Value t221052 = P15_92393; ({ const Value t221053[] = {Value((x_92413 + (num(s2_92414) * num(w_92415))))}; invoke(t221052, NM(481), SITE(138741), t221053, uint32_t(1)); }); }), ({ const Value t221054 = P15_92393; ({ const Value t221055[] = {Value(0.6)}; invoke(t221054, NM(485), SITE(138742), t221055, uint32_t(1)); }); })}; invoke(t221046, NM(327), SITE(138743), t221047, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221056 = c2_92396; invoke(t221056, NM(291), SITE(138744), nullptr, uint32_t(0)); });
}
(void)({ const Value t221057[] = {K2_92389, P15_92393, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3818, Value(1.0), Value(1.5)}; call(G.lampRow_3258, undefined, t221057, uint32_t(6)); });
return undefined;
}
// function 120841
Value w15414(const Call& c) { (void)c;   const Value s2_92539 = c.fn->held_()[0];  Value h4_92543 = c[0]; 
return Value((({ double t221350 = (num(s2_92539) - 170.0); less(Value(t221350), get(h4_92543, NM(60), SITE(138919)), 1); }) && ({ Value t221351 = add(s2_92539, Value(170.0)); less(t221351, get(h4_92543, NM(129), SITE(138920)), 0); })));
}
// N34 121840
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92962 = c[0]; Value k_92963 = c[1]; Value X_92964 = c[2]; Value a2_92965 = c[3]; Value b_92966 = c[4]; Value c2_92967 = c[5]; 
return Value(({ double t222430 = ({ double t222428 = (num(({ const Value t222426[] = {sd_92962, k_92963, Value((num(X_92964) / num(a2_92965)))}; call(G.noise_269, undefined, t222426, uint32_t(3)); })) * 0.6); (t222428 + (num(({ const Value t222427[] = {sd_92962, add(k_92963, Value(40.0)), Value((num(X_92964) / num(b_92966)))}; call(G.noise_269, undefined, t222427, uint32_t(3)); })) * 0.27)); }); (t222430 + (num(({ const Value t222429[] = {sd_92962, add(k_92963, Value(80.0)), Value((num(X_92964) / num(c2_92967)))}; call(G.noise_269, undefined, t222429, uint32_t(3)); })) * 0.13)); }));
}
// chigi 122296
Value w15546(const Call& c) { (void)c;     Value K2_93206 = c[0]; Value P15_93207 = c[1]; Value x_93208 = c[2]; Value R6_93209 = c[3]; Value y_93210 = c[4]; Value col_93211 = c[5]; Value t222828 = c[6]; if (t222828.undef()) t222828 = Value(1.0); Value k_93212 = t222828; 
(void)({ const Value t222829 = P15_93207; ({ const Value t222830[] = {({ const Value t222831 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222832[] = {Value(function(w15547, "", 1, {x_93208, R6_93209, k_93212, y_93210}, 2))}; invoke(t222831, NM(206), SITE(139797), t222832, uint32_t(1)); }); }), col_93211, Value(Jmax(1.0, ({ double t222833 = (0.16 * num(k_93212)); (t222833 * num(get(P15_93207, NM(302), SITE(139798)))); })))}; invoke(t222829, NM(210), SITE(139799), t222830, uint32_t(3)); }); });
double n3_93213 = 5.0;
{ double i_93215 = 0.0;
for (; (i_93215 < n3_93213); (i_93215 = (i_93215 + 1.0))) {
(void)({ const Value t222835 = P15_93207; ({ const Value t222836[] = {Value(({ Value t222837 = add(x_93208, Value((((i_93215 - ((n3_93213 - 1.0) / 2.0)) * num(R6_93209)) * 0.34))); (num(t222837) - (0.3 * num(k_93212))); })), add(y_93210, Value(0.22)), Value((0.6 * num(k_93212))), Value((0.28 * num(k_93212))), col_93211, Value(less(get(P15_93207, NM(302), SITE(139800)), Value(8.0), 1))}; invoke(t222835, NM(488), SITE(139801), t222836, uint32_t(6)); }); });
} }
return undefined;
}
// sw 122345
double f15556(double i_93277, Value K2_93266, Value a2_93268) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_93266, NM(507), SITE(139857))) * 1.3) + (i_93277 * 0.8))), a2_93268))));
}
// deckAt 124077
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93714 = c[0]; Value X_93715 = c[1]; 
Value q2_93716 = ({ const Value t223614[] = {K2_93714, X_93715}; call(G.lookAt2_3985, undefined, t223614, uint32_t(2)); });
return ({ const Value t223619 = ({ const bool t223616 = ((!!truthy(q2_93716) && equal(get(q2_93716, NM(256), SITE(140130)), TX(777))) && (std::fabs((num(X_93715) - num(get(q2_93716, NM(58), SITE(140131))))) > 130.0)); !t223616 ? Value(t223616) : ({ const Value t223615[] = {K2_93714, X_93715}; call(G.stretch_4017, undefined, t223615, uint32_t(2)); }); }); !truthy(t223619) ? t223619 : ({ const Value t223617 = K2_93714; ({ const Value t223618[] = {X_93715, Value(40.0)}; invoke(t223617, NM(530), SITE(140132), t223618, uint32_t(2)); }); }); });
}
// bamboogrove 125601
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94196 = c[0]; Value i_94197 = c[1]; Value T6_94198 = c[2]; 
Value P15_94199 = ({ const Value t224794[] = {K2_94196, T6_94198}; call(G.at10_4036, undefined, t224794, uint32_t(2)); }); Value f3_94200 = ({ const Value t224795[] = {K2_94196}; call(G.near6_3195, undefined, t224795, uint32_t(1)); }); Value s2_94201 = get(i_94197, NM(516), SITE(140730)); Value dim15_94202 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_94204 = 0.0;
for (; (e_94204 <= 28.0); (e_94204 = (e_94204 + 1.0))) {
{
double u_94205 = (((e_94204 / 28.0) * 2.0) - 1.0);
(void)({ const Value t224797 = dim15_94202; ({ const Value t224798[] = {listed({Value(((u_94205 * 21.4) + ((std::fabs(u_94205) > 0.9) ? (0.5 * num(({ const Value t224799[] = {s2_94201, Value(3.0), Value(e_94204)}; call(G.noise_269, undefined, t224799, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_94205), 7.0))) + (1.1 * num(({ const Value t224800[] = {s2_94201, Value(5.0), Value((e_94204 * 0.8))}; call(G.noise_269, undefined, t224800, uint32_t(3)); })))))})}; invoke(t224797, NM(2), SITE(140731), t224798, uint32_t(1)); }); });
}
} }
(void)({ const Value t224801 = dim15_94202; ({ const Value t224802[] = {listed({Value(21.6), Value(0.0)})}; invoke(t224801, NM(2), SITE(140732), t224802, uint32_t(1)); }); });
(void)({ const Value t224803 = P15_94199; ({ const Value t224804[] = {dim15_94202, ({ const Value t224805 = K2_94196; ({ const Value t224806[] = {({ const Value t224807 = K2_94196; ({ const Value t224808[] = {({ const Value t224809 = get(K2_94196, NM(207), SITE(140733)); ({ const Value t224810[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t224809, NM(193), SITE(140734), t224810, uint32_t(1)); }); }), G.BLACK21_3911, Value(0.3)}; invoke(t224807, NM(480), SITE(140735), t224808, uint32_t(3)); }); })}; invoke(t224805, NM(479), SITE(140736), t224806, uint32_t(1)); }); }), Value(false)}; invoke(t224803, NM(487), SITE(140737), t224804, uint32_t(3)); }); });
{ double q2_94206 = 0.0;
for (; (q2_94206 < 3.0); (q2_94206 = (q2_94206 + 1.0))) {
{
Value l_94207 = Value(array()); Value n3_94208 = ({ Value t224812 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224812, q2_94206); });
{ double e_94209 = 0.0;
for (; less(Value(e_94209), n3_94208, 0); (e_94209 = (e_94209 + 1.0))) {
{
double x_94210 = ((-21.0) + ((42.0 * ({ double t224815 = e_94209; (t224815 + (0.8 * num(({ const Value t224814[] = {s2_94201, Value(e_94209), Value(q2_94206)}; call(G.hash_268, undefined, t224814, uint32_t(3)); })))); })) / num(n3_94208))); double sw_94211 = ({ double t224820 = (({ double t224818 = (0.5 + (0.5 * q2_94206)); (t224818 * std::sin(({ double t224817 = ({ double t224816 = (num(get(K2_94196, NM(507), SITE(140738))) * 0.5); (t224816 + (e_94209 * 0.7)); }); (t224817 + q2_94206); }))); }) * 0.22); (t224820 * (1.0 + (num(({ const Value t224819 = get(get(K2_94196, NM(504), SITE(140739)), NM(505), SITE(140740)); truthy(t224819) ? t224819 : Value(0.0); })) * 0.1))); }); double h4_94212 = (15.0 + (4.0 * num(({ const Value t224821[] = {s2_94201, Value(e_94209), Value((q2_94206 + 5.0))}; call(G.hash_268, undefined, t224821, uint32_t(3)); }))));
(void)({ const Value t224822 = l_94207; ({ const Value t224823[] = {listed({listed({Value(x_94210), Value(0.0)}), listed({Value((x_94210 + (sw_94211 * 0.3))), Value((h4_94212 * 0.5))}), listed({Value(((x_94210 + sw_94211) + (0.6 * (num(({ const Value t224824[] = {s2_94201, Value(e_94209), Value(9.0)}; call(G.hash_268, undefined, t224824, uint32_t(3)); })) - 0.5)))), Value(h4_94212)})})}; invoke(t224822, NM(2), SITE(140741), t224823, uint32_t(1)); }); });
}
} }
(void)({ const Value t224825 = P15_94199; ({ const Value t224826[] = {l_94207, ({ const Value t224827 = K2_94196; ({ const Value t224828[] = {({ const Value t224829 = K2_94196; ({ const Value t224830[] = {({ const Value t224831 = get(K2_94196, NM(207), SITE(140742)); ({ const Value t224832[] = {({ Value t224833 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224833, q2_94206); })}; invoke(t224831, NM(193), SITE(140743), t224832, uint32_t(1)); }); }), get(get(K2_94196, NM(207), SITE(140744)), NM(104), SITE(140745)), Value(0.14)}; invoke(t224829, NM(480), SITE(140746), t224830, uint32_t(3)); }); })}; invoke(t224827, NM(479), SITE(140747), t224828, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224834 = (0.09 + (0.045 * q2_94206)); (t224834 * num(get(P15_94199, NM(302), SITE(140748)))); })))}; invoke(t224825, NM(210), SITE(140749), t224826, uint32_t(3)); }); });
}
} }
{ double e_94213 = 0.0;
for (; (e_94213 < 18.0); (e_94213 = (e_94213 + 1.0))) {
(void)({ const Value t224836 = P15_94199; ({ const Value t224837[] = {({ const Value t224838[] = {add(s2_94201, Value(e_94213)), Value(((-21.0) + ((42.0 * (e_94213 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224839[] = {s2_94201, Value(e_94213), Value(3.0)}; call(G.hash_268, undefined, t224839, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3211, undefined, t224838, uint32_t(7)); }), ({ const Value t224840[] = {({ Value t224841 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224841, Jmod(e_94213, 3.0)); })}; call(f3_94200, undefined, t224840, uint32_t(1)); }), Value(false)}; invoke(t224836, NM(487), SITE(140750), t224837, uint32_t(3)); }); });
} }
if (!truthy(get(K2_94196, NM(757), SITE(140751)))) {
(void)({ const Value t224842 = P15_94199; ({ const Value t224843[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224844[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_94200, undefined, t224844, uint32_t(1)); }), Value(false)}; invoke(t224842, NM(487), SITE(140752), t224843, uint32_t(3)); }); });
}
Value fe_94203 = Value(array());
{ double e_94214 = 0.0;
for (; (e_94214 < 42.0); (e_94214 = (e_94214 + 1.0))) {
if ((std::fabs(((-21.0) + e_94214)) > 3.0)) {
(void)({ const Value t224846 = fe_94203; ({ const Value t224847[] = {listed({listed({Value(((-21.0) + e_94214)), Value(0.0)}), listed({Value(((-20.8) + e_94214)), Value(1.5)})})}; invoke(t224846, NM(2), SITE(140753), t224847, uint32_t(1)); }); });
}
} }
(void)({ const Value t224848 = P15_94199; ({ const Value t224849[] = {fe_94203, ({ const Value t224850[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_94200, undefined, t224850, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_94199, NM(302), SITE(140754))))))}; invoke(t224848, NM(210), SITE(140755), t224849, uint32_t(3)); }); });
(void)({ const Value t224851 = P15_94199; ({ const Value t224852[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224853[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_94200, undefined, t224853, uint32_t(1)); }), Value(1.2)}; invoke(t224851, NM(210), SITE(140756), t224852, uint32_t(3)); }); });
if (less(get(get(K2_94196, NM(207), SITE(140757)), NM(502), SITE(140758)), Value(0.3), 1)) {
{
(void)({ const Value t224854[] = {K2_94196, get(i_94197, NM(103), SITE(140759)), get(i_94197, NM(522), SITE(140760)), Value(1.0), s2_94201, Value(1.0)}; call(G.crowd3_4038, undefined, t224854, uint32_t(6)); });
(void)({ const Value t224855[] = {K2_94196, get(i_94197, NM(103), SITE(140761)), Value((num(get(i_94197, NM(522), SITE(140762))) - 0.8)), s2_94201, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4040, undefined, t224855, uint32_t(7)); });
}
}
return undefined;
}
// blue 126454
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94718 = c[0]; Value P15_94719 = c[1]; Value a2_94720 = c[2]; Value b_94721 = c[3]; Value w_94722 = c[4]; Value h4_94723 = c[5]; Value t226257 = c[6]; if (t226257.undef()) t226257 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94724 = t226257; 
(void)({ const Value t226258 = P15_94719; ({ const Value t226259[] = {a2_94720, b_94721, w_94722, h4_94723, ({ const Value t226261 = ({ const Value t226260[] = {K2_94718}; call(G.near6_3195, undefined, t226260, uint32_t(1)); }); ({ const Value t226262[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t226261, undefined, t226262, uint32_t(1)); }); })}; invoke(t226258, NM(488), SITE(141483), t226259, uint32_t(5)); }); });
(void)({ const Value t226263 = P15_94719; ({ const Value t226264[] = {add(a2_94720, Value(0.05)), add(b_94721, Value(0.05)), Value((num(w_94722) - 0.1)), Value((num(h4_94723) - 0.1)), ({ const Value t226265 = K2_94718; ({ const Value t226266[] = {({ const Value t226267 = K2_94718; ({ const Value t226268[] = {({ const Value t226269 = get(K2_94718, NM(207), SITE(141484)); ({ const Value t226270[] = {q2_94724}; invoke(t226269, NM(193), SITE(141485), t226270, uint32_t(1)); }); }), q2_94724, Value(({ double t226273 = (0.5 * Jmax(0.0, num(({ const Value t226271 = get(K2_94718, NM(197), SITE(141486)); truthy(t226271) ? t226271 : Value(0.0); })))); (t226273 * num(({ const Value t226272[] = {K2_94718}; call(G.eve3_3928, undefined, t226272, uint32_t(1)); }))); }))}; invoke(t226267, NM(480), SITE(141487), t226268, uint32_t(3)); }); })}; invoke(t226265, NM(479), SITE(141488), t226266, uint32_t(1)); }); }), Value(false)}; invoke(t226263, NM(488), SITE(141489), t226264, uint32_t(6)); }); });
return undefined;
}
// mirror 126544
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94763 = c[0]; Value q2_94764 = c[1]; Value T6_94765 = c[2]; 
Value P15_94766 = ({ const Value t226404[] = {K2_94763, T6_94765}; call(G.at11_4075, undefined, t226404, uint32_t(2)); }); Value f3_94767 = ({ const Value t226405[] = {K2_94763}; call(G.near6_3195, undefined, t226405, uint32_t(1)); }); Value o_94768 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94769 = (less(({ const Value t226406 = T6_94765; ({ const Value t226407[] = {Value(1.0)}; invoke(t226406, NM(61), SITE(141558), t226407, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t226408 = P15_94766; ({ const Value t226409[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t226410[] = {o_94768}; call(f3_94767, undefined, t226410, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94766, NM(302), SITE(141559))))))}; invoke(t226408, NM(210), SITE(141560), t226409, uint32_t(3)); }); });
{ double e_94770 = 0.0;
for (; (e_94770 < two11_94769); (e_94770 = (e_94770 + 1.0))) {
{
double a2_94771 = ((two11_94769 == 1.0) ? 0.0 : (truthy(e_94770) ? 0.42 : (-0.42)));
(void)({ const Value t226412 = P15_94766; ({ const Value t226413[] = {Value(a2_94771), Value(2.9), Value(0.42), ({ const Value t226414[] = {o_94768}; call(f3_94767, undefined, t226414, uint32_t(1)); })}; invoke(t226412, NM(349), SITE(141561), t226413, uint32_t(4)); }); });
(void)({ const Value t226415 = P15_94766; ({ const Value t226416[] = {Value(a2_94771), Value(2.9), Value(0.35), ({ const Value t226417 = K2_94763; ({ const Value t226418[] = {({ const Value t226419 = K2_94763; ({ const Value t226420[] = {get(get(K2_94763, NM(207), SITE(141562)), NM(506), SITE(141563)), ({ const Value t226421 = get(K2_94763, NM(207), SITE(141564)); ({ const Value t226422[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t226421, NM(193), SITE(141565), t226422, uint32_t(1)); }); }), Value(0.4)}; invoke(t226419, NM(480), SITE(141566), t226420, uint32_t(3)); }); })}; invoke(t226417, NM(479), SITE(141567), t226418, uint32_t(1)); }); }), Value(false)}; invoke(t226415, NM(349), SITE(141568), t226416, uint32_t(5)); }); });
(void)({ const Value t226423 = P15_94766; ({ const Value t226424[] = {listed({listed({Value((a2_94771 - 0.33)), Value(2.8)}), listed({Value((a2_94771 + 0.33)), Value(2.86)}), listed({Value((a2_94771 + 0.2)), Value(2.62)}), listed({Value((a2_94771 - 0.2)), Value(2.6)})}), ({ const Value t226425 = K2_94763; ({ const Value t226426[] = {({ const Value t226427 = K2_94763; ({ const Value t226428[] = {get(get(K2_94763, NM(207), SITE(141569)), NM(104), SITE(141570)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t226427, NM(480), SITE(141571), t226428, uint32_t(3)); }); })}; invoke(t226425, NM(479), SITE(141572), t226426, uint32_t(1)); }); }), Value(false)}; invoke(t226423, NM(487), SITE(141573), t226424, uint32_t(3)); }); });
}
} }
(void)({ const Value t226429 = P15_94766; ({ const Value t226430[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t226431[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94767, undefined, t226431, uint32_t(1)); })}; invoke(t226429, NM(488), SITE(141574), t226430, uint32_t(5)); }); });
return undefined;
}
// stopsign 127449
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95450 = c[0]; Value q2_95451 = c[1]; Value T6_95452 = c[2]; 
Value P15_95453 = ({ const Value t228453[] = {K2_95450, T6_95452}; call(G.at11_4075, undefined, t228453, uint32_t(2)); }); Value f3_95454 = ({ const Value t228454[] = {K2_95450}; call(G.near6_3195, undefined, t228454, uint32_t(1)); });
(void)({ const Value t228455[] = {K2_95450, P15_95453, Value(0.0), Value(2.7)}; call(G.mast3_4084, undefined, t228455, uint32_t(4)); });
(void)({ const Value t228456 = P15_95453; ({ const Value t228457[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t228458[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95454, undefined, t228458, uint32_t(1)); })}; invoke(t228456, NM(487), SITE(142745), t228457, uint32_t(2)); }); });
(void)({ const Value t228459 = P15_95453; ({ const Value t228460[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t228461[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95454, undefined, t228461, uint32_t(1)); }), Value(1.0)}; invoke(t228459, NM(210), SITE(142746), t228460, uint32_t(3)); }); });
(void)({ const Value t228462 = P15_95453; ({ const Value t228463[] = {TX(13813), Value(0.0), Value(2.62), Value(0.19), ({ const Value t228464[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95454, undefined, t228464, uint32_t(1)); })}; invoke(t228462, NM(39), SITE(142747), t228463, uint32_t(5)); }); });
if (less(({ const Value t228465 = T6_95452; ({ const Value t228466[] = {Value(1.0)}; invoke(t228465, NM(61), SITE(142748), t228466, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t228467[] = {K2_95450, P15_95453, Value(0.0), Value(1.5), Value(0.36), Value(function(w15898, "", 0, {P15_95453, f3_95454}, 2))}; call(G.diamond_4085, undefined, t228467, uint32_t(6)); });
}
return undefined;
}
// P29 127485
Value w15900(const Call& c) { (void)c;     Value t_95475 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95475 : ({ const Value t228507[] = {t_95475}; construct(global(NM(274), SITE(142770)), t228507, uint32_t(1)); }));
}
// glide 128635
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value d_95736 = c[0]; 
return Value((less(d_95736, Value(G.PLAIN4_4162), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95736) - G.PLAIN4_4162)))));
}
// room 128747
Value w15986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95788 = c[0]; Value after_95789 = c[1]; 
for (Walk t229132((truthy(get(self, NM(1754), SITE(143080))) ? listed({TX(11912), TX(4008), TX(11838), TX(13823), TX(304), TX(393), TX(13822), TX(1829)}) : listed({TX(11912), TX(4008), TX(11838), TX(13823)}))); t229132.next();) { Value k_95790 = t229132.now();
{
Value b_95791 = ({ const Value t229133[] = {add(add(lengthOf(element(self, k_95790), SITE(143081)), before2_95788), after_95789)}; construct(global(NM(213), SITE(143082)), t229133, uint32_t(1)); });
(void)({ const Value t229134 = b_95791; ({ const Value t229135[] = {element(self, k_95790), before2_95788}; invoke(t229134, NM(76), SITE(143083), t229135, uint32_t(2)); }); });
(void)({ const Value t229136 = b_95791; put(self, k_95790, t229136); t229136; });
}
}
(void)({ const Value t229137 = self; const Value t229139 = get(t229137, NM(171), SITE(143084)); const Value t229140 = add(t229139, before2_95788); set(t229137, NM(171), t229140, SITE(143085)); t229140; });
return undefined;
}
// mid4 130895
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96334 = c[0]; Value b_96335 = c[1]; Value t_96336 = c[2]; 
return listed({({ const Value t229999[] = {element(a2_96334, 0.0), element(b_96335, 0.0), t_96336}; call(G.mix3_265, undefined, t229999, uint32_t(3)); }), ({ const Value t230000[] = {element(a2_96334, 1.0), element(b_96335, 1.0), t_96336}; call(G.mix3_265, undefined, t230000, uint32_t(3)); }), ({ const Value t230001[] = {element(a2_96334, 2.0), element(b_96335, 2.0), t_96336}; call(G.mix3_265, undefined, t230001, uint32_t(3)); })});
}
// tube 131447
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value l_96776 = c[0]; 
double s2_96777 = (-2.6);
(void)({ const Value t230627[] = {l_96776, Value(s2_96777), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4310, undefined, t230627, uint32_t(7)); });
for (Walk t230628(listed({Value(6.5), Value(9.5)})); t230628.next();) { Value y_96778 = t230628.now();
(void)({ const Value t230629[] = {l_96776, Value(s2_96777), Value(27.6), y_96778, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4310, undefined, t230629, uint32_t(8)); });
}
(void)({ const Value t230630[] = {l_96776, Value(s2_96777), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4310, undefined, t230630, uint32_t(8)); });
return undefined;
}
// car 133046
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97327 = c[0]; Value d_97328 = c[1]; Value c2_97329 = c[2]; Value t231319 = c[3]; if (t231319.undef()) t231319 = Value(0.0); Value kind3_97330 = t231319; 
(void)({ const Value t231320 = self; ({ const Value t231321[] = {X_97327, d_97328}; invoke(t231320, NM(81), SITE(144547), t231321, uint32_t(2)); }); });
Value D11_97331 = add(d_97328, Value(1.75)); double L5_97332 = 4.3; double y_97333 = 0.88; double h4_97334 = 1.42; double a2_97335 = (truthy(kind3_97330) ? 0.15 : 0.75); double b_97336 = (truthy(kind3_97330) ? 2.9 : 3.15);
(void)({ const Value t231322 = self; ({ const Value t231323[] = {X_97327, add(X_97327, Value(L5_97332)), d_97328, D11_97331, Value(0.3), Value(y_97333), c2_97329}; invoke(t231322, NM(488), SITE(144548), t231323, uint32_t(7)); }); });
(void)({ const Value t231324 = self; ({ const Value t231325[] = {listed({listed({add(X_97327, Value(a2_97335)), Value(y_97333), add(d_97328, Value(0.08))}), listed({add(X_97327, Value(b_97336)), Value(y_97333), add(d_97328, Value(0.08))}), listed({Value((num(add(X_97327, Value(b_97336))) - 0.75)), Value(h4_97334), add(d_97328, Value(0.2))}), listed({add(add(X_97327, Value(a2_97335)), Value(0.45)), Value(h4_97334), add(d_97328, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144549))}; invoke(t231324, NM(169), SITE(144550), t231325, uint32_t(2)); }); });
(void)({ const Value t231326 = self; ({ const Value t231327[] = {add(add(X_97327, Value(a2_97335)), Value(0.45)), Value((num(add(X_97327, Value(b_97336))) - 0.75)), add(d_97328, Value(0.2)), Value((num(D11_97331) - 0.2)), Value(h4_97334), Value(h4_97334), c2_97329}; invoke(t231326, NM(675), SITE(144551), t231327, uint32_t(7)); }); });
(void)({ const Value t231328 = self; ({ const Value t231329[] = {listed({listed({add(X_97327, Value(b_97336)), Value(y_97333), add(d_97328, Value(0.08))}), listed({add(X_97327, Value(b_97336)), Value(y_97333), Value((num(D11_97331) - 0.08))}), listed({Value((num(add(X_97327, Value(b_97336))) - 0.75)), Value(h4_97334), Value((num(D11_97331) - 0.2))}), listed({Value((num(add(X_97327, Value(b_97336))) - 0.75)), Value(h4_97334), add(d_97328, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144552))}; invoke(t231328, NM(169), SITE(144553), t231329, uint32_t(2)); }); });
(void)({ const Value t231330 = self; ({ const Value t231331[] = {listed({listed({add(X_97327, Value(a2_97335)), Value(y_97333), add(d_97328, Value(0.08))}), listed({add(X_97327, Value(a2_97335)), Value(y_97333), Value((num(D11_97331) - 0.08))}), listed({add(add(X_97327, Value(a2_97335)), Value(0.45)), Value(h4_97334), Value((num(D11_97331) - 0.2))}), listed({add(add(X_97327, Value(a2_97335)), Value(0.45)), Value(h4_97334), add(d_97328, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144554))}; invoke(t231330, NM(169), SITE(144555), t231331, uint32_t(2)); }); });
(void)({ const Value t231332 = self; ({ const Value t231333[] = {listed({add(X_97327, Value(0.85)), Value((num(add(X_97327, Value(L5_97332))) - 0.85))}), Value((num(d_97328) - 0.03)), Value(0.32)}; invoke(t231332, NM(1564), SITE(144556), t231333, uint32_t(3)); }); });
return undefined;
}
// function 133751
Value w16351(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0];  Value X_97884 = c[0]; Value i_97885 = c[1]; Value h4_97886 = c[2]; 
double rows6_97887 = (less(({ const Value t232465[] = {Value(9.0)}; call(h4_97886, undefined, t232465, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t232464[] = {Value(9.0)}; call(h4_97886, undefined, t232464, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97888 = 0.0;
for (; (y_97888 < rows6_97887); (y_97888 = (y_97888 + 1.0))) {
{
double e_97889 = (truthy(double(i32(y_97888) & i32(1.0))) ? 0.5 : 0.0); Value c2_97890 = ({ const Value t232467[] = {get(G.C2_4392, NM(3412), SITE(145076)), Value((0.82 + (0.3 * num(({ const Value t232468[] = {Value(y_97888)}; call(h4_97886, undefined, t232468, uint32_t(1)); })))))}; call(G.dim10_4391, undefined, t232467, uint32_t(2)); }); double k_97891 = (0.12 * (num(({ const Value t232469[] = {Value(y_97888), Value(1.0)}; call(h4_97886, undefined, t232469, uint32_t(2)); })) - 0.5));
(void)({ Value t232470 = add(X_97884, Value(e_97889)); Value t232471 = add(add(X_97884, Value(e_97889)), Value(1.05)); double t232472 = (y_97888 * 0.45); double t232473 = ((y_97888 * 0.45) + 0.43); f16347(t232470, t232471, (0.06 + k_97891), (0.54 + k_97891), t232472, t232473, c2_97890, Value((y_97888 == (rows6_97887 - 1.0))), K2_97841); });
for (Walk t232474(listed({Value(0.12), Value(0.3)})); t232474.next();) { Value q2_97892 = t232474.now();
(void)({ const Value t232475 = K2_97841; ({ const Value t232476[] = {add(X_97884, Value(e_97889)), add(add(X_97884, Value(e_97889)), Value(1.05)), add(Value((y_97888 * 0.45)), q2_97892), add(add(Value((y_97888 * 0.45)), q2_97892), Value(0.025)), Value((0.045 + k_97891)), ({ const Value t232477[] = {c2_97890, Value(0.66)}; call(G.dim10_4391, undefined, t232477, uint32_t(2)); })}; invoke(t232475, NM(568), SITE(145077), t232476, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// up 133972
Value w16378(const Call& c) { (void)c;     Value X_98049 = c[0]; 
return (less(X_98049, Value(100.0), 0) ? TX(13860) : TX(2600));
}
// put7 134329
Value f16395(double w_98164, Value fn_98165, Box* x_98147, Value g_98144) { 
while (!({ Value t233556 = x_98147->v; f16392(t233556, add(x_98147->v, Value(w_98164)), g_98144); })) {
(void)(x_98147->v = add(x_98147->v, Value(1.5)));
}
(void)({ const Value t233557[] = {x_98147->v}; call(fn_98165, undefined, t233557, uint32_t(1)); });
(void)(x_98147->v = add(x_98147->v, Value((w_98164 + 1.0))));
return undefined;
}
// function 134835
Value w16422(const Call& c) { (void)c;   const double s2_98287 = num(c.fn->held_()[0]); const double c2_98288 = num(c.fn->held_()[1]);  const Value t233905 = listOf(c[0]); Value t_98289 = element(t233905, 0.0); Value e_98290 = element(t233905, 1.0); 
return listed({Value(({ double t233906 = (s2_98287 * num(t_98289)); (t233906 + (c2_98288 * num(e_98290))); })), Value(({ double t233907 = (c2_98288 * num(t_98289)); (t233907 - (s2_98287 * num(e_98290))); }))});
}
// function 136128
Value w16497(const Call& c) { (void)c;   Box* k_98636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98637 = c[0]; 
(void)(k_98636->v = made(SHAPE(2279), {get(K2_98637, NM(508), SITE(146267)), get(K2_98637, NM(509), SITE(146268)), get(K2_98637, NM(1497), SITE(146269)), get(K2_98637, NM(294), SITE(146270)), get(K2_98637, NM(511), SITE(146271))}));
return Value(1.0);
}
// field 136362
Value w16541(const Call& c) { (void)c; Value self = c.self;    Value f3_98839 = c[0]; Value u_98840 = c[1]; Value t234862 = c[2]; if (t234862.undef()) t234862 = Value(0.0); Value d_98841 = t234862; 
return Value(function(w16542, "ARC", 2, {}, 2));
}
// lp 136715
Value f16628(Value a3_99332, Value b2_99333, Value t_99334) { Globals& G = *now_; 
return listed({({ const Value t235618[] = {element(a3_99332, 0.0), element(b2_99333, 0.0), t_99334}; call(G.mix3_265, undefined, t235618, uint32_t(3)); }), ({ const Value t235619[] = {element(a3_99332, 1.0), element(b2_99333, 1.0), t_99334}; call(G.mix3_265, undefined, t235619, uint32_t(3)); }), ({ const Value t235620[] = {element(a3_99332, 2.0), element(b2_99333, 2.0), t_99334}; call(G.mix3_265, undefined, t235620, uint32_t(3)); })});
}
// front 136793
Value w16644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99427 = c[0]; Value i_99428 = c[1]; Value out10_99429 = c[2]; Value paint4_99430 = c[3]; 
Value Q6_99431 = ({ const Value t235717[] = {get(get(self, NM(268), SITE(146916)), NM(4), SITE(146917)), get(i_99428, NM(779), SITE(146918)), get(i_99428, NM(271), SITE(146919))}; call(G.place32_3747, undefined, t235717, uint32_t(3)); }); Value sum5_99432 = (({ Value t235719 = get(get(i_99428, NM(779), SITE(146926)), NM(60), SITE(146927)); !equal(t235719, ({ 0.0; undefined; })); }) ? ({ Value t235718 = get(get(i_99428, NM(779), SITE(146920)), NM(60), SITE(146921)); add(t235718, get(get(i_99428, NM(779), SITE(146922)), NM(129), SITE(146923))); }) : Value((2.0 * num(get(get(i_99428, NM(779), SITE(146924)), NM(331), SITE(146925)))))); Value X2_99433 = add((less(get(i_99428, NM(271), SITE(146930)), Value(0.0), 0) ? get(i_99428, NM(481), SITE(146928)) : Value(((num(sum5_99432) - num(get(i_99428, NM(481), SITE(146929)))) - 50.0))), Value(25.0)); Value g_99434 = ({ const Value t235720 = get(get(self, NM(268), SITE(146931)), NM(4), SITE(146932)); ({ const Value t235721[] = {({ const Value t235722 = Q6_99431; ({ const Value t235723[] = {X2_99433}; invoke(t235722, NM(103), SITE(146933), t235723, uint32_t(1)); }); })}; invoke(t235720, NM(42), SITE(146934), t235721, uint32_t(1)); }); }); Value flat12_99435 = ({ const Value t235724 = global(NM(50), SITE(146935)); ({ const Value t235725[] = {({ const Value t235726 = global(NM(50), SITE(146936)); ({ const Value t235727[] = {Q6_99431}; invoke(t235726, NM(1616), SITE(146937), t235727, uint32_t(1)); }); }), made(SHAPE(2290), {Value(function(w16645, "ground", 0, {g_99434}, 2))})}; invoke(t235724, NM(55), SITE(146938), t235725, uint32_t(2)); }); });
(void)({ const Value t235729 = ({ const Value t235728[] = {made(SHAPE(2291), {X2_99433, Value(60.0), add(g_99434, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_99428, NM(1986), SITE(146939)))), Value(25.2)}), Value(function(w16646, "", 1, {g_99434, flat12_99435, X2_99433, self}, 2))}; call(paint4_99430, undefined, t235728, uint32_t(2)); }); set(i_99428, NM(778), t235729, SITE(146940)); t235729; });
if (!truthy(get(i_99428, NM(778), SITE(146941)))) {
return undefined;
}
Value T6_99436 = ({ const Value t235736 = ({ Value t235731; t235731 = ({ const Value t235732 = get(get(i_99428, NM(778), SITE(146942)), NM(568), SITE(146943)); if (t235732.none()) goto L235730; get(t235732, NM(663), SITE(146944)); }); L235730: t235731; }); truthy(t235736) ? t235736 : ({ Value t235734; t235734 = ({ const Value t235735 = get(i_99428, NM(1986), SITE(146945)); if (t235735.none()) goto L235733; get(t235735, NM(663), SITE(146946)); }); L235733: t235734; }); });
if (truthy(({ const Value t235741 = ({ const Value t235737 = T6_99436; !truthy(t235737) ? t235737 : Value(!truthy(lengthOf(get(T6_99436, NM(162), SITE(146947)), SITE(146948)))); }); !truthy(t235741) ? t235741 : Value((({ Value t235740 = lengthOf(({ const Value t235738 = get(T6_99436, NM(140), SITE(146949)); ({ const Value t235739[] = {Value(function(w16648, "", 1, {}, 2))}; invoke(t235738, NM(70), SITE(146950), t235739, uint32_t(1)); }); }), SITE(146951)); (num(t235740) * num(get(T6_99436, NM(655), SITE(146952)))); }) < 3.0)); }))) {
{
(void)({ const Value t235742 = get(i_99428, NM(778), SITE(146953)); invoke(t235742, NM(710), SITE(146954), nullptr, uint32_t(0)); });
(void)({ const Value t235743 = null; set(i_99428, NM(778), t235743, SITE(146955)); t235743; });
(void)({ const bool t235744 = true; set(i_99428, NM(1891), Value(t235744), SITE(146956)); t235744; });
return undefined;
}
}
(void)({ const Value t235745 = get(self, NM(65), SITE(146957)); set(i_99428, NM(126), t235745, SITE(146958)); t235745; });
(void)({ Value t235747 = get(i_99428, NM(778), SITE(146959)); ({ const Value t235746 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t235747, NM(66), t235746, SITE(146960)); t235746; }); });
if (truthy(get(get(i_99428, NM(778), SITE(146961)), NM(568), SITE(146962)))) {
(void)({ const Value t235748 = get(get(i_99428, NM(778), SITE(146963)), NM(568), SITE(146964)); set(i_99428, NM(1986), t235748, SITE(146965)); t235748; });
}
(void)({ Value t235750 = get(i_99428, NM(778), SITE(146967)); ({ const Value t235749 = get(i_99428, NM(1986), SITE(146966)); set(t235750, NM(568), t235749, SITE(146968)); t235749; }); });
(void)({ const Value t235751 = sc_99427; ({ const Value t235752[] = {i_99428, out10_99429}; invoke(t235751, NM(1502), SITE(146969), t235752, uint32_t(2)); }); });
return undefined;
}
// rails 136898
Value w16700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99613 = c[0]; Value h4_99614 = c[1]; Value Q6_99615 = c[2]; Value l_99616 = c[3]; const Value t235949 = c[4]; needObject(t235949); Value z_99617 = get(t235949, NM(522), SITE(147092)); 
const Value t235950 = k_99613; needObject(t235950); Value band7_99618 = get(t235950, NM(417), SITE(147093)); Value fine2_99619 = get(t235950, NM(285), SITE(147094)); Value m3_99620 = ({ const Value t235951 = l_99616; ({ const Value t235952[] = {Value(function(w16701, "", 1, {h4_99614}, 2))}; invoke(t235951, NM(70), SITE(147095), t235952, uint32_t(1)); }); });
if ((!truthy(fine2_99619) || less(lengthOf(m3_99620, SITE(147096)), Value(2.0), 0))) {
return undefined;
}
Value o_99621 = Value(function(w16702, "o", 1, {Q6_99615, z_99617, self}, 2));
for (Walk t235953(listed({Value(0.85), Value(1.35)})); t235953.next();) { Value u_99625 = t235953.now();
(void)({ const Value t235954[] = {m3_99620, o_99621, u_99625, o_99621, add(u_99625, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3449), SITE(147097))}; call(band7_99618, undefined, t235954, uint32_t(7)); });
}
(void)({ const Value t235955[] = {m3_99620, o_99621, Value(0.1), o_99621, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3449), SITE(147098))}; call(band7_99618, undefined, t235955, uint32_t(7)); });
double s0_99622 = (std::ceil((num(element(m3_99620, 0.0)) / 5.0)) * 5.0);
{ Value s2_99626 = (less(Value(s0_99622), ({ const Value t235957 = m3_99620; ({ const Value t235958[] = {Value((-1.0))}; invoke(t235957, NM(81), SITE(147099), t235958, uint32_t(1)); }); }), 0) ? Value(s0_99622) : element(m3_99620, 0.0));
for (; ({ Value t235961 = s2_99626; less(t235961, ({ const Value t235959 = m3_99620; ({ const Value t235960[] = {Value((-1.0))}; invoke(t235959, NM(81), SITE(147100), t235960, uint32_t(1)); }); }), 0); }); (void)(s2_99626 = add(s2_99626, Value(5.0)))) {
(void)({ const Value t235962 = get(k_99613, NM(1254), SITE(147101)); ({ const Value t235963[] = {get(k_99613, NM(207), SITE(147102)), ({ const Value t235964 = k_99613; ({ const Value t235965[] = {s2_99626}; invoke(t235964, NM(514), SITE(147103), t235965, uint32_t(1)); }); }), Value(function(w16703, "", 3, {k_99613}, 2)), ({ const Value t235966[] = {({ const Value t235967 = k_99613; ({ const Value t235968[] = {s2_99626}; invoke(t235967, NM(514), SITE(147104), t235968, uint32_t(1)); }); })}; call(o_99621, undefined, t235966, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3449), SITE(147105))}; invoke(t235962, NM(766), SITE(147106), t235963, uint32_t(10)); }); });
} }
return undefined;
}
// inside10 137402
Value w16780(const Call& c) { (void)c;     Value p_100073 = c[0]; Value x_100074 = c[1]; Value y_100075 = c[2]; 
bool q2_100076 = false;
{ double i_100077 = 0.0; double j_100078 = (num(lengthOf(p_100073, SITE(147727))) - 1.0);
for (; ({ double t236608 = i_100077; less(Value(t236608), lengthOf(p_100073, SITE(147728)), 0); }); (void)(j_100078 = ({ const double t236606 = i_100077; i_100077 = (t236606 + 1.0); t236606; }))) {
if ((({ bool t236609 = less(element(element(p_100073, i_100077), 1.0), y_100075, 1); !(t236609 == less(element(element(p_100073, j_100078), 1.0), y_100075, 1)); }) && less(x_100074, ({ double t236614 = ({ double t236613 = ({ double t236611 = ({ Value t236610 = element(element(p_100073, j_100078), 0.0); (num(t236610) - num(element(element(p_100073, i_100077), 0.0))); }); (t236611 * (num(y_100075) - num(element(element(p_100073, i_100077), 1.0)))); }); (t236613 / ({ Value t236612 = element(element(p_100073, j_100078), 1.0); (num(t236612) - num(element(element(p_100073, i_100077), 1.0))); })); }); add(Value(t236614), element(element(p_100073, i_100077), 0.0)); }), 0))) {
(void)(q2_100076 = !q2_100076);
}
} }
return Value(q2_100076);
}
// step 138968
Value w16855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_100241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_100247 = c[0]; Value pos_100248 = c[1]; Value phase2_100249 = c[2]; 
if ((less(pos_100248, Value((num(get(self, NM(1313), SITE(147972))) - 3.0)), 0) || less(phase2_100249, get(self, NM(2875), SITE(147973)), 0))) {
(void)({ const Value t236922 = self; invoke(t236922, NM(1136), SITE(147974), nullptr, uint32_t(0)); });
}
(void)({ const Value t236923 = pos_100248; set(self, NM(1313), t236923, SITE(147975)); t236923; });
(void)({ const Value t236924 = phase2_100249; set(self, NM(2875), t236924, SITE(147976)); t236924; });
(void)({ const Value t236925 = self; const Value t236927 = get(t236925, NM(174), SITE(147977)); const Value t236928 = add(t236927, dt_100247); set(t236925, NM(174), t236928, SITE(147978)); t236928; });
Value what_100250 = ({ const Value t236930 = ({ const Value t236929[] = {pos_100248, phase2_100249}; call(G.call_4563, undefined, t236929, uint32_t(2)); }); set(self, NM(603), t236930, SITE(147979)); t236930; }); Value Q6_100252 = ({ const Value t236931 = _Helper_100241->v; ({ const Value t236932[] = {what_100250, get(self, NM(174), SITE(147980)), pos_100248}; invoke(t236931, NM(737), SITE(147981), t236932, uint32_t(3)); }); }); Value P15_100253 = ({ const Value t236934 = self; Value t236933 = get(t236934, NM(892), SITE(147982)); if (!truthy(t236933)) { t236933 = Q6_100252; set(t236934, NM(892), t236933, SITE(147983)); } t236933; });
(void)({ const Value t236935 = get(Q6_100252, NM(116), SITE(147984)); set(self, NM(116), t236935, SITE(147985)); t236935; });
(void)({ const Value t236941 = made(SHAPE(2301), {({ const Value t236936 = listed({Value(0.0), Value(1.0)}); ({ const Value t236937[] = {Value(function(w16857, "", 1, {P15_100253, Q6_100252, dt_100247}, 2))}; invoke(t236936, NM(16), SITE(147986), t236937, uint32_t(1)); }); }), ({ const Value t236938 = listed({Value(0.0), Value(1.0)}); ({ const Value t236939[] = {Value(function(w16858, "", 1, {P15_100253, Q6_100252, dt_100247}, 2))}; invoke(t236938, NM(16), SITE(147987), t236939, uint32_t(1)); }); }), ({ const Value t236940[] = {get(P15_100253, NM(473), SITE(147988)), get(Q6_100252, NM(473), SITE(147989)), Value(f16856(8.0, dt_100247))}; call(G.mix9_4554, undefined, t236940, uint32_t(3)); })}); set(self, NM(892), t236941, SITE(147990)); t236941; });
bool flee_100254 = less(pos_100248, Value((num(get(self, NM(103), SITE(147991))) - 1.9)), 1); double so_100255 = ((equal(what_100250, TX(2647)) || flee_100254) ? 2.75 : 1.5); double ss_100256 = Jmax(3.4, num(add(pos_100248, Value(2.9)))); Value mo_100257 = ({ const Value t236942[] = {Value((so_100255 - num(get(self, NM(171), SITE(147992))))), Value(((-1.5) * num(dt_100247))), Value(((flee_100254 ? 3.4 : 1.5) * num(dt_100247)))}; call(G.clamp13_4553, undefined, t236942, uint32_t(3)); }); Value ms_100258 = ({ const Value t236943[] = {Value((ss_100256 - num(get(self, NM(103), SITE(147993))))), Value(((-1.2) * num(dt_100247))), Value((1.8 * num(dt_100247)))}; call(G.clamp13_4553, undefined, t236943, uint32_t(3)); });
(void)({ const Value t236944 = self; const Value t236946 = get(t236944, NM(171), SITE(147994)); const Value t236947 = add(t236946, mo_100257); set(t236944, NM(171), t236947, SITE(147995)); t236947; });
(void)({ const Value t236948 = self; const Value t236950 = get(t236948, NM(103), SITE(147996)); const Value t236951 = add(t236950, ms_100258); set(t236948, NM(103), t236951, SITE(147997)); t236951; });
(void)({ const Value t236954 = (((std::fabs(num(mo_100257)) + std::fabs(num(ms_100258))) > (0.3 * num(dt_100247))) ? ({ Value t236953 = ({ const Value t236952 = get(self, NM(784), SITE(147998)); truthy(t236952) ? t236952 : Value(0.0); }); add(t236953, Value((num(dt_100247) * 8.5))); }) : Value(0.0)); set(self, NM(784), t236954, SITE(147999)); t236954; });
(void)({ const bool t236955 = (std::fabs(num(mo_100257)) > (0.3 * num(dt_100247))); set(self, NM(271), Value(t236955), SITE(148000)); t236955; });
return undefined;
}
// leafy 141772
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101074 = c[0]; Value z_101075 = c[1]; Value side8_101076 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(149329)), NM(104), SITE(149330)), NM(80), SITE(149331)), TX(531)) || equal(get(get(get(self, NM(4), SITE(149332)), NM(104), SITE(149333)), NM(80), SITE(149334)), TX(56))) && less(({ const Value t238776 = get(self, NM(4), SITE(149335)); ({ const Value t238777[] = {X_101074, Value(function(w17019, "", 1, {}, 2))}; invoke(t238776, NM(267), SITE(149336), t238777, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4058(self, X_101074, z_101075, side8_101076);
}
const Value t238780 = listOf(({ const Value t238778 = get(self, NM(4), SITE(149337)); ({ const Value t238779[] = {X_101074}; invoke(t238778, NM(658), SITE(149338), t238779, uint32_t(1)); }); })); Value a2_101077 = element(t238780, 0.0); Value b_101078 = element(t238780, 1.0); Value t_101079 = element(t238780, 2.0); Value A3_101080 = get(element(get(get(self, NM(104), SITE(149339)), NM(619), SITE(149340)), a2_101077), NM(138), SITE(149341)); Value B14_101081 = get(element(get(get(self, NM(104), SITE(149342)), NM(619), SITE(149343)), b_101078), NM(138), SITE(149344)); Value F6_101082 = (less(t_101079, Value(0.5), 0) ? ({ const Value t238781 = A3_101080; truthy(t238781) ? t238781 : B14_101081; }) : ({ const Value t238782 = B14_101081; truthy(t238782) ? t238782 : A3_101080; }));
return (truthy(F6_101082) ? ({ const Value t238783 = self; ({ const Value t238784[] = {element(F6_101082, 2.0)}; invoke(t238783, NM(219), SITE(149345), t238784, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(149346)), NM(104), SITE(149347)), NM(80), SITE(149348)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// yard 142310
Value w17120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101512 = c[0]; Value s2_101513 = c[1]; Value e_101514 = c[2]; 
return Value(({ double t239749 = Jmax(0.0, (num(({ const Value t239747[] = {i_101512, s2_101513}; call(G.tar4_4463, undefined, t239747, uint32_t(2)); })) - num(e_101514))); (t239749 * (1.0 - num(({ const Value t239748[] = {Value(std::fabs((num(s2_101513) - num(get(i_101512, NM(103), SITE(150297)))))), add(get(G.STOP_1423, NM(123), SITE(150298)), Value(26.0)), add(get(G.STOP_1423, NM(123), SITE(150299)), Value(38.0))}; call(G.ease_267, undefined, t239748, uint32_t(3)); })))); }));
}
// P15 142521
Value w17165(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101754 = c.fn->held_()[0]; const Value X_101752 = c.fn->held_()[1]; const Value out10_101668 = c.fn->held_()[2]; const Value at19_101667 = c.fn->held_()[3]; const Value side8_101687 = c.fn->held_()[4];  Value o_101758 = c[0]; Value d_101759 = c[1]; 
double w_101760 = (num(d_101759) * (1.35 + (1.6 * (1.0 - num(({ const Value t240236[] = {o_101758, e_101754, add(e_101754, Value(5.0))}; call(G.ease_267, undefined, t240236, uint32_t(3)); })))))); Value c2_101761 = ({ const Value t240237 = self; ({ const Value t240238[] = {add(X_101752, Value(w_101760)), out10_101668}; invoke(t240237, NM(178), SITE(150643), t240238, uint32_t(2)); }); });
return ({ const Value t240239[] = {c2_101761, Value((num(side8_101687) * num(o_101758))), add((less(o_101758, add(e_101754, Value(0.7)), 0) ? get(c2_101761, NM(552), SITE(150644)) : ({ const Value t240240 = self; ({ const Value t240241[] = {c2_101761, side8_101687, o_101758, add(X_101752, Value(w_101760))}; invoke(t240240, NM(775), SITE(150645), t240241, uint32_t(4)); }); })), Value(0.06))}; call(at19_101667, undefined, t240239, uint32_t(3)); });
}
// function 142580
Value w17179(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0]; const Value side8_101816 = c.fn->held_()[1]; const Value zt_101834 = c.fn->held_()[2];  Value q3_101858 = c[0]; 
return Value((std::fabs(({ double t240405 = ({ double t240404 = (num(X_101829) - num(get(q3_101858, NM(331), SITE(150804)))); Jhypot(t240404, ({ Value t240403 = (less(side8_101816, Value(0.0), 0) ? zt_101834 : Value((63.7 - num(zt_101834)))); (num(t240403) - num(get(q3_101858, NM(1753), SITE(150805)))); })); }); (t240405 - num(get(q3_101858, NM(329), SITE(150806)))); })) < 16.0));
}
// function 142654
Value w17188(const Call& c) { (void)c;   const double X_101933 = num(c.fn->held_()[0]);  Value q3_101957 = c[0]; 
return Value(((X_101933 > (num(get(q3_101957, NM(103), SITE(150909))) - 14.0)) && less(Value(X_101933), add(get(q3_101957, NM(101), SITE(150910)), Value(14.0)), 0)));
}
// function 142763
Value w17202(const Call& c) { Globals& G = *now_; (void)c;   const Value g_102054 = c.fn->held_()[0]; const Value ch2_102013 = c.fn->held_()[1];  Value e_102055 = c[0]; 
return Value(({ double t240788 = std::fabs(({ Value t240787 = get(e_102055, NM(103), SITE(151141)); (num(t240787) - f17200(g_102054, ch2_102013)); })); less(Value(t240788), add(get(G.STOP_1423, NM(123), SITE(151142)), Value(30.0)), 0); }));
}
// at19 143141
Value w17242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_102272 = c.fn->held_()[0]; const Value c2_102270 = c.fn->held_()[1]; const Value i_102267 = c.fn->held_()[2]; const Value out10_102268 = c.fn->held_()[3]; const Value q2_102271 = c.fn->held_()[4]; const Value ground9_102269 = c.fn->held_()[5];  Value e_102276 = c[0]; 
double u_102277 = (num(e_102276) / num(n3_102272)); Value x_102278 = ({ const Value t241423[] = {get(c2_102270, NM(321), SITE(152017)), get(c2_102270, NM(322), SITE(152018)), Value(u_102277)}; call(G.mix3_265, undefined, t241423, uint32_t(3)); }); double X_102279 = ({ Value t241424 = get(i_102267, NM(481), SITE(152019)); (num(t241424) - (num(get(i_102267, NM(271), SITE(152020))) * num(x_102278))); }); Value p_102280 = ({ const Value t241425 = self; ({ const Value t241426[] = {Value(X_102279), out10_102268}; invoke(t241425, NM(178), SITE(152021), t241426, uint32_t(2)); }); }); double lat2_102281 = ({ Value t241428 = get(i_102267, NM(271), SITE(152022)); (num(t241428) * ({ double t241427 = std::fabs(num(get(i_102267, NM(651), SITE(152023)))); Jmax(t241427, num(add((less(get(i_102267, NM(271), SITE(152026)), Value(0.0), 0) ? get(p_102280, NM(768), SITE(152024)) : get(p_102280, NM(774), SITE(152025))), Value(12.0)))); })); }); Value o_102282 = ({ const Value t241429[] = {p_102280, Value(lat2_102281)}; call(G.lay3_4171, undefined, t241429, uint32_t(2)); }); Value s2_102283 = add(get(q2_102271, NM(103), SITE(152027)), x_102278);
return listed({({ Value t241430 = get(p_102280, NM(7), SITE(152028)); add(t241430, element(o_102282, 0.0)); }), add(Value(({ double t241438 = ({ Value t241433 = ({ const Value t241431 = self; ({ const Value t241432[] = {p_102280, get(i_102267, NM(271), SITE(152029)), Value(std::fabs(lat2_102281)), Value(X_102279)}; invoke(t241431, NM(775), SITE(152030), t241432, uint32_t(4)); }); }); (num(t241433) - num(get(out10_102268, NM(8), SITE(152031)))); }); (t241438 - num((truthy(get(i_102267, NM(212), SITE(152039))) ? add(ground9_102269, Value((equal(get(i_102267, NM(83), SITE(152032)), TX(4498)) ? 0.25 : 0.15))) : (less(get(q2_102271, NM(522), SITE(152038)), Value(53.0), 0) ? ({ const Value t241434 = get(self, NM(4), SITE(152033)); ({ const Value t241435[] = {s2_102283}; invoke(t241434, NM(42), SITE(152034), t241435, uint32_t(1)); }); }) : ({ const Value t241436 = get(self, NM(3404), SITE(152035)); ({ const Value t241437[] = {s2_102283, get(q2_102271, NM(522), SITE(152036))}; invoke(t241436, NM(81), SITE(152037), t241437, uint32_t(2)); }); }))))); })), ground9_102269), ({ Value t241439 = get(p_102280, NM(522), SITE(152040)); add(t241439, element(o_102282, 1.0)); }), Value(u_102277)});
}
// band7 143345
Value f17275(Value y02_102603, Value y12_102604, Value c3_102605, Value i_102548, Value L5_102560, Value o2_102593, Value o_102592, Value kw_102556, Value p_102591, Value out10_102549) { 
return (less(get(i_102548, NM(271), SITE(152437)), Value(0.0), 0) ? ({ const Value t241876 = L5_102560; ({ const Value t241877[] = {f17273(o2_102593, y02_102603, p_102591, out10_102549), f17273(o_102592, y02_102603, p_102591, out10_102549), f17273(o_102592, y12_102604, p_102591, out10_102549), f17273(o2_102593, y12_102604, p_102591, out10_102549), c3_102605, kw_102556}; invoke(t241876, NM(767), SITE(152435), t241877, uint32_t(6)); }); }) : ({ const Value t241878 = L5_102560; ({ const Value t241879[] = {f17273(o_102592, y02_102603, p_102591, out10_102549), f17273(o2_102593, y02_102603, p_102591, out10_102549), f17273(o2_102593, y12_102604, p_102591, out10_102549), f17273(o_102592, y12_102604, p_102591, out10_102549), c3_102605, kw_102556}; invoke(t241878, NM(767), SITE(152436), t241879, uint32_t(6)); }); }));
}
// function 143470
Value w17288(const Call& c) { (void)c;   const Value g_102674 = c.fn->held_()[0];  Value K2_102677 = c[0]; 
return ({ const Value t242108 = K2_102677; ({ const Value t242109[] = {g_102674}; invoke(t242108, NM(1152), SITE(152673), t242109, uint32_t(1)); }); });
}
// function 145836
Value w17459(const Call& c) { (void)c;     Value o_103366 = c[0]; 
return made(SHAPE(2378), {get(get(o_103366, NM(532), SITE(154120)), NM(103), SITE(154121)), get(o_103366, NM(124), SITE(154122))});
}
// function 145851
Value w17460(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* e_103364 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_103360 = c.fn->held_()[1]; const Value k_103361 = c.fn->held_()[2]; const Value sc_103355 = c.fn->held_()[3]; const Value q2_103362 = c.fn->held_()[4];  Value i_103367 = c[0]; Value n3_103368 = c[1]; 
Value mine7_103369 = ({ const Value t243707 = ({ const Value t243706 = get(i_103367, NM(688), SITE(154123)); truthy(t243706) ? t243706 : get(i_103367, NM(302), SITE(154124)); }); truthy(t243707) ? t243707 : Value(0.0); });
if (truthy(({ const Value t243710 = get(i_103367, NM(862), SITE(154125)); !truthy(t243710) ? t243710 : Value(!equal(({ const Value t243708 = get(e_103364->v, NM(637), SITE(154126)); ({ const Value t243709[] = {n3_103368}; invoke(t243708, NM(75), SITE(154127), t243709, uint32_t(1)); }); }), mine7_103369)); }))) {
{
(void)({ const Value t243711 = get(e_103364->v, NM(637), SITE(154128)); ({ const Value t243712[] = {n3_103368, mine7_103369}; invoke(t243711, NM(76), SITE(154129), t243712, uint32_t(2)); }); });
(void)({ const Value t243713 = self; ({ const Value t243714[] = {TX(13945), get(self, NM(1974), SITE(154130)), map_103360, k_103361, n3_103368, (truthy(({ const Value t243725 = get(i_103367, NM(302), SITE(154155)); truthy(t243725) ? t243725 : get(i_103367, NM(688), SITE(154156)); })) ? made(SHAPE(2379), {f17457(get(i_103367, NM(302), SITE(154131))), f17457(get(i_103367, NM(234), SITE(154132))), f17457(({ Value t243716; t243716 = ({ const Value t243717 = get(i_103367, NM(778), SITE(154133)); if (t243717.none()) goto L243715; get(t243717, NM(174), SITE(154134)); }); L243715: t243716; })), Value((truthy(get(i_103367, NM(778), SITE(154143))) ? ({ const double t243721 = ({ double t243720 = ({ Value t243718 = get(get(i_103367, NM(778), SITE(154135)), NM(369), SITE(154136)); (num(t243718) - num(get(get(i_103367, NM(778), SITE(154137)), NM(368), SITE(154138)))); }); Jmax(t243720, (({ Value t243719 = get(get(i_103367, NM(778), SITE(154139)), NM(322), SITE(154140)); (num(t243719) - num(get(get(i_103367, NM(778), SITE(154141)), NM(321), SITE(154142)))); }) / 2.0)); }); truthy(t243721) ? t243721 : 0.0; }) : 0.0)), f17457(get(i_103367, NM(688), SITE(154144))), f17457(get(i_103367, NM(494), SITE(154145))), get(i_103367, NM(3528), SITE(154146)), get(i_103367, NM(481), SITE(154147)), (equal(map_103360, TX(1129)) ? f819(sc_103355, i_103367, q2_103362) : null), ({ Value t243723; t243723 = ({ const Value t243724 = get(i_103367, NM(778), SITE(154148)); if (t243724.none()) goto L243722; get(t243724, NM(66), SITE(154149)); }); L243722: t243723; }), get(i_103367, NM(1822), SITE(154150)), get(i_103367, NM(1888), SITE(154151))}) : (truthy(get(i_103367, NM(780), SITE(154154))) ? made(SHAPE(2380), {get(i_103367, NM(780), SITE(154152)), get(i_103367, NM(481), SITE(154153))}) : null))}; invoke(t243713, NM(1182), SITE(154157), t243714, uint32_t(6)); }); });
}
}
return undefined;
}
// function 145895
Value w17466(const Call& c) { (void)c;   const Value n3_103380 = c.fn->held_()[0]; Box* on14_103383 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_103382 = c.fn->held_()[2]; const Value q2_103381 = c.fn->held_()[3];  Value e_103384 = c[0]; 
for (Walk t243741(get(e_103384, NM(235), SITE(154174))); t243741.next();) { Value m3_103385 = t243741.now();
{
if (equal(element(m3_103385, 0.0), TX(265))) {
(void)(on14_103383->v = Value(equal(element(m3_103385, 1.0), n3_103380)));
} else {
if (truthy(on14_103383->v)) {
{
if (truthy(up6_103382)) {
(void)({ const bool t243742 = true; set(m3_103385, NM(145), Value(t243742), SITE(154175)); t243742; });
}
(void)({ const Value t243743 = q2_103381; ({ const Value t243744[] = {m3_103385}; invoke(t243743, NM(2), SITE(154176), t243744, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// sheet 146355
Value w17519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103537 = c[0]; 
Value i_103538 = ({ const Value t244253 = get(self, NM(710), SITE(154669)); ({ const Value t244254[] = {Value(function(w17520, "", 1, {size2_103537}, 2))}; invoke(t244253, NM(686), SITE(154670), t244254, uint32_t(1)); }); });
return (less(i_103538, Value(0.0), 0) ? ({ const Value t244255 = get(self, NM(537), SITE(154671)); ({ const Value t244256[] = {size2_103537, size2_103537}; invoke(t244255, NM(1442), SITE(154672), t244256, uint32_t(2)); }); }) : element(({ const Value t244257 = get(self, NM(710), SITE(154673)); ({ const Value t244258[] = {i_103538, Value(1.0)}; invoke(t244257, NM(540), SITE(154674), t244258, uint32_t(2)); }); }), 0.0));
}
// sh3 146535
Value w17538(const Call& c) { (void)c;     Value c2_103650 = c[0]; Value k_103651 = c[1]; 
return ({ const Value t244545 = c2_103650; ({ const Value t244546[] = {Value(function(w17539, "", 1, {k_103651}, 2))}; invoke(t244545, NM(16), SITE(154946), t244546, uint32_t(1)); }); });
}
// function 148510
Value w17683(const Call& c) { (void)c;     Value s2_104674 = c[0]; 
return Value((num(s2_104674) - std::floor(num(s2_104674))));
}
// bare6 148555
Value f17689(double X_104699, Value shut3_104691) { 
return ({ const Value t247160 = shut3_104691; ({ const Value t247161[] = {Value(function(w17690, "", 1, {Value(X_104699)}, 2))}; invoke(t247160, NM(73), SITE(157163), t247161, uint32_t(1)); }); });
}
// function 149374
Value w17748(const Call& c) { (void)c;     Value a2_105048 = c[0]; Value b_105049 = c[1]; 
return Value(({ Value t248463 = get(b_105049, NM(103), SITE(158317)); (num(t248463) - num(get(a2_105048, NM(103), SITE(158318)))); }));
}
// function 149436
Value w17752(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104942 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value back6_104958 = c.fn->held_()[2]; const Value wet__104990 = c.fn->held_()[3];   
return f5309(self, st6_104942, (({ Value t248469 = get(st6_104942, NM(3652), SITE(158324)); !equal(t248469, ({ 0.0; undefined; })); }) ? (num(s2_104946) - 300.0) : ((num(s2_104946) - num(back6_104958)) - 4.0)), wet__104990);
}
// blank2 150191
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105577 = c[0]; 
Value c2_105578 = ({ const Value t249617 = el2_105577; ({ const Value t249618[] = {TX(20), G.LIVE4_4985}; invoke(t249617, NM(43), SITE(159300), t249618, uint32_t(2)); }); });
(void)({ const Value t249619 = c2_105578; invoke(t249619, NM(35), SITE(159301), nullptr, uint32_t(0)); });
(void)({ const Value t249620 = c2_105578; ({ const Value t249621[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t249620, NM(118), SITE(159302), t249621, uint32_t(6)); }); });
(void)({ const Value t249622 = c2_105578; ({ const Value t249623[] = {Value(0.0), Value(0.0), get(el2_105577, NM(29), SITE(159303)), get(el2_105577, NM(42), SITE(159304))}; invoke(t249622, NM(1928), SITE(159305), t249623, uint32_t(4)); }); });
return c2_105578;
}
// quiet 150262
Value w17846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t249689 = G.ADDED_235; element(t249689, ({ Value t249687; t249687 = ({ const Value t249688 = get(self, NM(1146), SITE(159351)); if (t249688.none()) goto L249686; get(t249688, NM(532), SITE(159352)); }); L249686: t249687; })); })));
}
// spraying 153174
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106900 = c[0]; Value dt_106901 = c[1]; 
Value e_106902 = ({ Value t253275 = get(self, NM(321), SITE(162250)); add(t253275, get(get(self, NM(186), SITE(162251)), NM(2149), SITE(162252))); }); double d_106903 = ((std::cos(num(get(a2_106900, NM(169), SITE(162253)))) < 0.0) ? (-1.0) : 1.0); Value from4_106904 = add(get(a2_106900, NM(7), SITE(162254)), Value((d_106903 * 0.62)));
if ((less(get(a2_106900, NM(174), SITE(162255)), Value(0.4), 2) || less(get(a2_106900, NM(174), SITE(162256)), Value(7.0), 3))) {
return undefined;
}
double high4_106905 = (equal(get(self, NM(83), SITE(162260)), TX(529)) ? 1.5 : (0.8 - (truthy(get(self, NM(2210), SITE(162259))) ? (num(get(get(self, NM(2210), SITE(162257)), NM(2954), SITE(162258))) * 0.5) : 0.0))); double to2_106906 = ((d_106903 > 0.0) ? Jmax(num(add(from4_106904, Value(0.45))), num(e_106902)) : Jmin((num(from4_106904) - 0.45), num(e_106902)));
(void)({ const Value t253276 = listed({from4_106904, Value(1.12), Value(to2_106906), Value(high4_106905)}); set(self, NM(1531), t253276, SITE(162261)); t253276; });
{ Value n3_106907 = ({ const Value t253278 = self; ({ const Value t253279[] = {Value(4.0), Value(34.0), dt_106901}; invoke(t253278, NM(643), SITE(162262), t253279, uint32_t(3)); }); });
for (; truthy(({ const double t253280 = num(n3_106907); n3_106907 = Value((t253280 - 1.0)); t253280; })); ) {
{
Value f3_106908 = (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4576, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t253281 = self; ({ const Value t253282[] = {Value(6.0), ({ Value t253284 = ({ const Value t253283[] = {from4_106904, Value(to2_106906), f3_106908}; call(G.mix12_5038, undefined, t253283, uint32_t(3)); }); add(t253284, Value(((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106908)))); }), ({ Value t253286 = ({ const Value t253285[] = {Value(1.12), Value(high4_106905), f3_106908}; call(G.mix12_5038, undefined, t253285, uint32_t(3)); }); add(t253286, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t253288 = (d_106903 * num(({ const Value t253287[] = {Value(0.2), Value(1.5)}; call(G.between4_4578, undefined, t253287, uint32_t(2)); }))); (t253288 * (1.3 - (num(f3_106908) * 0.5))); })), ({ const Value t253289[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4578, undefined, t253289, uint32_t(2)); }), ({ const Value t253290[] = {Value(0.9), Value(2.2)}; call(G.between4_4578, undefined, t253290, uint32_t(2)); }), ({ const Value t253291[] = {Value(0.35), ({ const Value t253292[] = {Value(0.7), Value(1.3)}; call(G.between4_4578, undefined, t253292, uint32_t(2)); }), f3_106908}; call(G.mix12_5038, undefined, t253291, uint32_t(3)); })}; invoke(t253281, NM(1033), SITE(162263), t253282, uint32_t(7)); }); });
}
} }
(void)({ const double t253294 = Jmin(1.0, num(({ Value t253293 = get(self, NM(3776), SITE(162264)); add(t253293, Value((num(dt_106901) / 5.5))); }))); set(self, NM(3776), Value(t253294), SITE(162265)); t253294; });
(void)({ const double t253295 = 1.0; set(self, NM(1804), Value(t253295), SITE(162266)); t253295; });
return undefined;
}
// function 153359
Value w18072(const Call& c) { (void)c;     Value h4_106991 = c[0]; 
return h4_106991;
}
// mood 155422
Value w18228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108093 = c[0]; Value dt_108094 = c[1]; 
double u_108095 = Jmin(1.0, ({ Value t256475 = ({ const Value t256470 = get(t_108093, NM(1912), SITE(165289)); truthy(t256470) ? t256470 : Value(0.0); }); (num(t256475) / num(({ const Value t256474 = ({ Value t256472; t256472 = ({ const Value t256473 = get(self, NM(1565), SITE(165290)); if (t256473.none()) goto L256471; get(t256473, NM(1853), SITE(165291)); }); L256471: t256472; }); truthy(t256474) ? t256474 : Value(402.0); }))); })); double to2_108096 = ((less(get(t_108093, NM(1913), SITE(165294)), Value(4.0), 3) || equal(get(t_108093, NM(1913), SITE(165295)), Value(3.0))) ? 0.95 : (equal(get(t_108093, NM(1913), SITE(165293)), Value(2.0)) ? (0.45 + (0.4 * u_108095)) : (equal(get(t_108093, NM(1913), SITE(165292)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t256482 = ({ Value t256481 = ({ const Value t256476 = get(self, NM(403), SITE(165296)); !t256476.none() ? t256476 : Value(0.16); }); add(t256481, Value(({ double t256480 = (to2_108096 - num(({ const Value t256477 = get(self, NM(403), SITE(165297)); !t256477.none() ? t256477 : Value(0.16); }))); (t256480 * (1.0 - std::exp(({ double t256479 = (-num(dt_108094)); (t256479 * (less(Value(to2_108096), ({ const Value t256478 = get(self, NM(403), SITE(165298)); !t256478.none() ? t256478 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t256482, SITE(165299)); t256482; });
return get(self, NM(403), SITE(165300));
}
// function 156469
Value w18340(const Call& c) { (void)c;     Value o_108538 = c[0]; 
return ({ const Value t258098 = get(o_108538, NM(2105), SITE(166915)); ({ const Value t258099[] = {Value(3.0)}; invoke(t258098, NM(437), SITE(166916), t258099, uint32_t(1)); }); });
}
// function 156637
Value w18361(const Call& c) { (void)c;   const double out10_108590 = num(c.fn->held_()[0]);  Value b_108602 = c[0]; 
bool on14_108603 = (num(get(get(b_108602, NM(105), SITE(167178)), NM(460), SITE(167179))) == out10_108590);
(void)({ const Value t258335 = get(b_108602, NM(18), SITE(167180)); ({ const Value t258336[] = {TX(2613), Value(on14_108603)}; invoke(t258335, NM(19), SITE(167181), t258336, uint32_t(2)); }); });
(void)({ const Value t258337 = b_108602; ({ const Value t258338[] = {TX(5170), Value(on14_108603)}; invoke(t258337, NM(106), SITE(167182), t258338, uint32_t(2)); }); });
return undefined;
}
// back4 156883
Value w18385(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108660 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t258432 = n3_108660; !truthy(t258432) ? t258432 : Value(!G.coming_5200); }))) {
(void)({ const Value t258433 = n3_108660; invoke(t258433, NM(3921), SITE(167257), nullptr, uint32_t(0)); });
}
return undefined;
}
// rpm 158164
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t259534 = get(get(self, NM(302), SITE(168226)), NM(0), SITE(168227)); Jmax(num(t259534), num(get(self, NM(1162), SITE(168228)))); }));
}
// skyBack 158951
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_109373 = get(self, NM(459), SITE(169244)); Value t_109374 = get(get(self, NM(60), SITE(169245)), NM(3870), SITE(169246));
(void)({ const Value t260498 = ({ const Value t260497 = null; set(self, NM(459), t260497, SITE(169247)); t260497; }); set(self, NM(544), t260498, SITE(169248)); t260498; });
if (!truthy(o_109373)) {
return undefined;
}
if (({ Value t260499 = get(o_109373, NM(515), SITE(169249)); !equal(t260499, get(t_109374, NM(515), SITE(169250))); })) {
{
(void)({ const Value t260500 = null; set(t_109374, NM(633), t260500, SITE(169251)); t260500; });
return undefined;
}
}
(void)({ const Value t260501 = get(o_109373, NM(140), SITE(169252)); set(t_109374, NM(633), t260501, SITE(169253)); t260501; });
(void)({ const Value t260502 = get(t_109374, NM(2475), SITE(169254)); ({ const Value t260503[] = {get(get(t_109374, NM(76), SITE(169255)), NM(668), SITE(169256)), Value(true)}; invoke(t260502, NM(691), SITE(169257), t260503, uint32_t(2)); }); });
return undefined;
}
// word 159099
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109456 = c[0]; 
if ((!truthy(get(self, NM(2537), SITE(169570))) || !truthy(get(self, NM(736), SITE(169571))))) {
return null;
}
Value n3_109457 = get(self, NM(1400), SITE(169572)); Value who3_109458 = get(self, NM(424), SITE(169573));
if (less(get(n3_109457, NM(2349), SITE(169574)), Value(1000.0), 1)) {
return listed({glue({TX(5144), who3_109458}), TX(5299)});
}
if (truthy(get(n3_109457, NM(3956), SITE(169575)))) {
return listed({glue({who3_109458, TX(14396)}), TX(5299)});
}
if (truthy(({ const bool t260734 = (equal(get(t_109456, NM(1913), SITE(169576)), Value(0.0)) && !equal(get(n3_109457, NM(2235), SITE(169577)), null)); !t260734 ? Value(t260734) : get(n3_109457, NM(3986), SITE(169578)); }))) {
return listed({glue({TX(5144), who3_109458}), TX(2)});
}
if (truthy(({ const bool t260735 = equal(get(t_109456, NM(1913), SITE(169579)), Value(1.0)); !t260735 ? Value(t260735) : get(n3_109457, NM(65), SITE(169580)); }))) {
return listed({((!truthy(get(n3_109457, NM(15), SITE(169582))) && !truthy(get(n3_109457, NM(3982), SITE(169583)))) ? glue({who3_109458, TX(14378)}) : (equal(get(n3_109457, NM(1913), SITE(169581)), Value(1.0)) ? TX(14397) : glue({TX(5144), who3_109458, TX(5289)}))), TX(2)});
}
return null;
}
// moods 159765
Value w18607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109588 = c[0]; Value dt_109589 = c[1]; Value ph_109590 = c[2]; 

(void)({ const Value t261519 = ({ Value t261517 = get(self, NM(4006), SITE(170354)); double t261518 = (0.15 + (0.15 * num(get(self, NM(4018), SITE(170355))))); f18608(t261517, t261518, (equal(ph_109590, Value(G.RUN5_5345)) ? 14.0 : 7.0), dt_109589); }); set(self, NM(4006), t261519, SITE(170356)); t261519; });
if (truthy(({ const Value t261521 = ({ const Value t261520 = get(self, NM(4007), SITE(170357)); !truthy(t261520) ? t261520 : Value(!equal(ph_109590, Value(G.TREE3_5344))); }); !truthy(t261521) ? t261521 : Value(!equal(ph_109590, Value(G.READY2_5343))); }))) {
(void)({ const double t261522 = 0.0; set(self, NM(4007), Value(t261522), SITE(170358)); t261522; });
}
if (truthy(({ const Value t261526 = ({ const Value t261523 = get(self, NM(4007), SITE(170359)); !truthy(t261523) ? t261523 : Value(equal(ph_109590, Value(G.READY2_5343))); }); !truthy(t261526) ? t261526 : Value((({ Value t261525 = get(self, NM(174), SITE(170360)); (num(t261525) - num(({ const Value t261524 = get(self, NM(4019), SITE(170361)); truthy(t261524) ? t261524 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t261527 = 0.0; set(self, NM(4007), Value(t261527), SITE(170362)); t261527; });
}
if (truthy(get(self, NM(2379), SITE(170363)))) {
{
(void)({ const Value t261529 = add(({ const Value t261528 = get(self, NM(4008), SITE(170364)); truthy(t261528) ? t261528 : Value(0.0); }), dt_109589); set(self, NM(4008), t261529, SITE(170365)); t261529; });
(void)({ const Value t261530 = self; const Value t261532 = get(t261530, NM(1576), SITE(170366)); const double t261533 = (num(t261532) - num(dt_109589)); set(t261530, NM(1576), Value(t261533), SITE(170367)); t261533; });
if (less(get(self, NM(1576), SITE(170368)), Value(0.0), 2)) {
(void)({ const double t261535 = Jmax(0.0, ({ Value t261534 = get(self, NM(2379), SITE(170369)); (num(t261534) - (num(dt_109589) / 5.0)); })); set(self, NM(2379), Value(t261535), SITE(170370)); t261535; });
}
}
}
return undefined;
}
// function 160355
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value e_109949 = c[0]; 
return Value((({ Value t263256 = ({ Value t263254 = ({ const Value t263250 = e_109949; ({ const Value t263251[] = {Value(700.0)}; invoke(t263250, NM(450), SITE(171581), t263251, uint32_t(1)); }); }); add(t263254, Value((0.4 * num(({ const Value t263252 = e_109949; ({ const Value t263253[] = {TX(486)}; invoke(t263252, NM(81), SITE(171582), t263253, uint32_t(1)); }); }))))); }); (num(t263256) * num(({ const Value t263255[] = {e_109949, Value(1.4), Value(3.0)}; call(G.airy_5372, undefined, t263255, uint32_t(3)); }))); }) * 0.5));
}
// function 160374
Value w18826(const Call& c) { Globals& G = *now_; (void)c;     Value e_109967 = c[0]; 
return Value((({ double t263451 = ({ double t263448 = ({ Value t263444 = ({ Value t263442 = ({ Value t263439 = ({ const Value t263435 = e_109967; ({ const Value t263436[] = {Value(1500.0)}; invoke(t263435, NM(450), SITE(171657), t263436, uint32_t(1)); }); }); add(t263439, Value((0.5 * num(({ const Value t263437 = e_109967; ({ const Value t263438[] = {TX(486)}; invoke(t263437, NM(81), SITE(171658), t263438, uint32_t(1)); }); }))))); }); add(t263442, ({ const Value t263440 = e_109967; ({ const Value t263441[] = {TX(769), Value(1000.0)}; invoke(t263440, NM(2429), SITE(171659), t263441, uint32_t(2)); }); })); }); (num(t263444) * num(({ const Value t263443[] = {e_109967}; call(G.week_5369, undefined, t263443, uint32_t(1)); }))); }); (t263448 * num(({ Value t263447 = ({ const Value t263445[] = {e_109967, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5368, undefined, t263445, uint32_t(4)); }); add(t263447, ({ const Value t263446[] = {e_109967, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5368, undefined, t263446, uint32_t(4)); })); }))); }); (t263451 * ((equal(get(e_109967, NM(104), SITE(171661)), TX(49)) || equal(get(e_109967, NM(104), SITE(171662)), TX(56))) ? (1.0 - num(({ const Value t263449 = e_109967; ({ const Value t263450[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t263449, NM(652), SITE(171660), t263450, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 160621
Value w19006(const Call& c) { (void)c;     Value e_110155 = c[0]; 
return Value((({ Value t264510 = ({ const Value t264506 = e_110155; ({ const Value t264507[] = {TX(618)}; invoke(t264506, NM(81), SITE(172220), t264507, uint32_t(1)); }); }); (num(t264510) * num(({ const Value t264508 = e_110155; ({ const Value t264509[] = {Value((-3.0)), Value(1.0)}; invoke(t264508, NM(624), SITE(172221), t264509, uint32_t(2)); }); }))); }) * 1.6));
}
// dim15 161844
Value f19187(Value v2_110738) { 
return ({ Value t266850; t266850 = ({ const Value t266851 = get(v2_110738, NM(296), SITE(174315)); if (t266851.none()) goto L266849; ({ const Value t266852[] = {TX(252)}; invoke(t266851, NM(202), SITE(174316), t266852, uint32_t(1)); }); }); L266849: t266850; });
}
// function 162979
Value w19353(const Call& c) { (void)c;     Value c2_111316 = c[0]; 
return (equal(Value(kindOf(c2_111316)), TX(1963)) ? c2_111316 : get(c2_111316, NM(80), SITE(175935)));
}
// function 163320
Value w19394(const Call& c) { (void)c;     Value a2_111447 = c[0]; 
return get(a2_111447, NM(1964), SITE(176408));
}
// dry 164464
Value w19482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111940 = get(self, NM(504), SITE(177634));
return ({ const Value t270682 = ({ const Value t270681 = get(self, NM(1268), SITE(177635)); truthy(t270681) ? t270681 : Value(!truthy(h4_111940)); }); truthy(t270682) ? t270682 : Value(!((((((less(get(h4_111940, NM(542), SITE(177636)), Value(0.02), 1) || less(get(h4_111940, NM(729), SITE(177637)), Value(0.13), 1)) || less(get(h4_111940, NM(1393), SITE(177638)), Value(0.02), 1)) || less(get(h4_111940, NM(3189), SITE(177639)), Value(0.02), 1)) || less(get(h4_111940, NM(1376), SITE(177640)), Value(0.02), 1)) || less(get(h4_111940, NM(1286), SITE(177641)), Value(0.1), 1)) || less(get(h4_111940, NM(505), SITE(177642)), Value((-4.0)), 0))); });
}
// back 164492
Value w19488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111949 = c[0]; Value b_111950 = c[1]; const Value t270707 = c[2]; needObject(t270707); Value ground9_111951 = get(t270707, NM(611), SITE(177665)); Box* yh_111952 = box(get(t270707, NM(872), SITE(177666))); Value k_111953 = get(t270707, NM(152), SITE(177667)); Value eye5_111954 = get(t270707, NM(287), SITE(177668)); Value t270708 = get(t270707, NM(81), SITE(177669)); if (t270708.undef()) t270708 = Value(0.36); Value at19_111955 = t270708; Value t270709 = get(t270707, NM(456), SITE(177670)); if (t270709.undef()) t270709 = k_111953; Value base11_111956 = t270709; 
Value h4_111957 = get(self, NM(504), SITE(177671)); Value w_111958 = get(self, NM(446), SITE(177672));
if (!truthy(h4_111957)) {
return Value(false);
}
Value S44_111959 = ({ const Value t270710[] = {w_111958}; call(G.siteOf_4415, undefined, t270710, uint32_t(1)); }); bool strip6_111960 = !equal(get(self, NM(1274), SITE(177673)), Value(false)); Value foot8_111961 = ({ Value t270711 = yh_111952->v; add(t270711, Value((0.25 * num(k_111953)))); });
if (strip6_111960) {
(void)(yh_111952->v = Value(({ Value t270713 = ({ Value t270712 = get(b_111950, NM(8), SITE(177674)); add(t270712, Value(((num(foot8_111961) - num(get(b_111950, NM(8), SITE(177675)))) * 0.55))); }); Jmax(num(t270713), (num(foot8_111961) - ((equal(S44_111959, get(G.SITES_4406, NM(690), SITE(177676))) ? 0.9 : 1.2) * num(k_111953)))); })));
}
Value t_111962 = get(get(self, NM(3870), SITE(177677)), NM(633), SITE(177678)); Value sky3_111963 = ({ const Value t270714 = w_111958; ({ const Value t270715[] = {t_111962}; invoke(t270714, NM(544), SITE(177679), t270715, uint32_t(1)); }); }); double f3_111964 = (num(base11_111956) * G.D9_5460); double dz_111965 = Jmax((-8.0), ({ double t270716 = (f3_111964 / num(k_111953)); (t270716 - G.D9_5460); })); Value right3_111966 = ({ Value t270717 = get(b_111950, NM(7), SITE(177680)); add(t270717, get(b_111950, NM(4), SITE(177681))); }); Value own9_111967 = add(eye5_111954, Value(((num(get(b_111950, NM(4), SITE(177682))) * num(at19_111955)) / num(k_111953)))); double up6_111968 = ((num(ground9_111951) - num(yh_111952->v)) / num(k_111953)); double wide4_111969 = ((num(get(b_111950, NM(4), SITE(177683))) / 2.0) / f3_111964); double lift6_111970 = (({ Value t270718 = yh_111952->v; (num(t270718) - num(get(b_111950, NM(8), SITE(177684)))); }) / f3_111964); double az_111971 = ({ Value t270721 = get(get(sky3_111963, NM(501), SITE(177685)), NM(550), SITE(177686)); (num(t270721) - (num(({ const Value t270719 = w_111958; ({ const Value t270720[] = {get(self, NM(103), SITE(177687))}; invoke(t270719, NM(669), SITE(177688), t270720, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111972 = ({ const Value t270722 = get(self, NM(133), SITE(177689)); ({ const Value t270723[] = {made(SHAPE(2686), {Value(({ Value t270724 = get(get(sky3_111963, NM(501), SITE(177690)), NM(547), SITE(177691)); (num(t270724) / G.RAD10_5455); })), Value((az_111971 - ({ double t270725 = G.TAU67_5456; (t270725 * Jround((az_111971 / G.TAU67_5456))); }))), Value((-std::sin(num(get(get(sky3_111963, NM(501), SITE(177692)), NM(550), SITE(177693)))))), Value((less(get(get(sky3_111963, NM(548), SITE(177698)), NM(547), SITE(177699)), Value(0.0), 1) ? ({ Value t270727 = get(get(sky3_111963, NM(548), SITE(177694)), NM(66), SITE(177695)); (num(t270727) * num(({ const Value t270726[] = {get(get(sky3_111963, NM(548), SITE(177696)), NM(547), SITE(177697)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t270726, uint32_t(3)); }))); }) : 0.0)), t_111962, get(w_111958, NM(516), SITE(177700)), get(h4_111957, NM(551), SITE(177701)), get(h4_111957, NM(612), SITE(177702)), get(h4_111957, NM(542), SITE(177703)), get(h4_111957, NM(564), SITE(177704)), get(h4_111957, NM(729), SITE(177705)), get(h4_111957, NM(730), SITE(177706)), get(h4_111957, NM(795), SITE(177707)), get(h4_111957, NM(359), SITE(177708)), ({ const Value t270728[] = {h4_111957}; call(G.heavyOf_2419, undefined, t270728, uint32_t(1)); }), get(h4_111957, NM(1111), SITE(177709)), ({ const Value t270729 = get(h4_111957, NM(1078), SITE(177710)); truthy(t270729) ? t270729 : Value(0.0); }), Value(wide4_111969), Value(lift6_111970), get(get(w_111958, NM(104), SITE(177711)), NM(189), SITE(177712))})}; invoke(t270722, NM(75), SITE(177713), t270723, uint32_t(1)); }); });
(void)({ const Value t270732 = ({ const Value t270731 = self; Value t270730 = get(t270731, NM(1144), SITE(177714)); if (!truthy(t270730)) { t270730 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270731, NM(1144), t270730, SITE(177715)); } t270730; }); ({ const Value t270733[] = {get(self, NM(507), SITE(177716))}; invoke(t270732, NM(428), SITE(177717), t270733, uint32_t(1)); }); });
Value V5_111973 = get(self, NM(545), SITE(177718));
(void)({ const Value t270734 = V5_111973; ({ const Value t270735[] = {h4_111957, L5_111972, get(self, NM(507), SITE(177719)), own9_111967}; invoke(t270734, NM(1293), SITE(177720), t270735, uint32_t(4)); }); });
Value PX_111974 = Value(function(w19489, "PX", 2, {b_111950, at19_111955, own9_111967, Value(f3_111964), Value(dz_111965)}, 2)); Value PY_111975 = Value(function(w19490, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111952), 0), Value(up6_111968), Value(f3_111964), Value(dz_111965)}, 2)); Value cover3_111976 = ({ const Value t270736[] = {({ const Value t270737 = get(h4_111957, NM(1078), SITE(177721)); truthy(t270737) ? t270737 : Value(0.0); })}; call(G.clamp4_264, undefined, t270736, uint32_t(1)); }); Value snow2_111977 = ({ const Value t270738[] = {get(L5_111972, NM(104), SITE(177722)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t270739 = (0.22 + (0.16 * num(get(L5_111972, NM(548), SITE(177723))))); (t270739 + (0.62 * num(get(L5_111972, NM(502), SITE(177724))))); }))}; call(G.mixc3_2579, undefined, t270738, uint32_t(3)); }); Value day17_111979 = get(L5_111972, NM(502), SITE(177725)); double lit8_111980 = ({ Value t270744 = ({ const Value t270740[] = {get(L5_111972, NM(577), SITE(177726)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2614, undefined, t270740, uint32_t(5)); }); Jmax(num(t270744), (truthy(({ const bool t270743 = strip6_111960; !t270743 ? Value(t270743) : get(S44_111959, NM(549), SITE(177729)); })) ? ({ Value t270742 = ({ const Value t270741[] = {Value((9.0 - num(get(L5_111972, NM(577), SITE(177727))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t270741, uint32_t(3)); }); (num(t270742) * (1.0 - (0.5 * num(get(L5_111972, NM(502), SITE(177728)))))); }) : 0.0)); }); double need3_111981 = ({ double t270747 = (num(({ const Value t270745[] = {get(h4_111957, NM(542), SITE(177730)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t270745, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111980, t270747), (num(({ const Value t270746[] = {get(h4_111957, NM(1255), SITE(177731)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t270746, uint32_t(3)); })) * 0.6)); });
Value R6_111982 = ({ const Value t270751 = ({ Value t270749; t270749 = ({ const Value t270750 = get(get(w_111958, NM(104), SITE(177732)), NM(649), SITE(177733)); if (t270750.none()) goto L270748; element(t270750, get(h4_111957, NM(623), SITE(177734))); }); L270748: t270749; }); truthy(t270751) ? t270751 : Value(object()); }); Value g0_111983 = (equal(Value(kindOf(get(R6_111982, NM(611), SITE(177738)))), TX(505)) ? ({ const Value t270752 = R6_111982; ({ const Value t270753[] = {Value(Jmod(num(({ Value t270754 = get(w_111958, NM(576), SITE(177735)); add(t270754, Value((num(t_111962) / 24.0))); })), 365.0))}; invoke(t270752, NM(611), SITE(177736), t270753, uint32_t(1)); }); }) : get(R6_111982, NM(611), SITE(177737))); Value soil_111984 = f19491(({ const Value t270755 = L5_111972; ({ const Value t270756[] = {(truthy(({ const Value t270757 = global(NM(122), SITE(177739)); ({ const Value t270758[] = {g0_111983}; invoke(t270757, NM(773), SITE(177740), t270758, uint32_t(1)); }); })) ? g0_111983 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t270755, NM(193), SITE(177741), t270756, uint32_t(1)); }); }), cover3_111976, snow2_111977); Value pale2_111985 = ({ const Value t270759[] = {get(L5_111972, NM(49), SITE(177742)), G.WHITE34_5457, Value((0.12 * num(day17_111979)))}; call(G.mixc3_2579, undefined, t270759, uint32_t(3)); }); Value line10_111986 = ({ const Value t270760[] = {({ const Value t270761[] = {soil_111984, ({ const Value t270762 = L5_111972; ({ const Value t270763[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t270762, NM(193), SITE(177743), t270763, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2579, undefined, t270761, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t270760, uint32_t(3)); }); Value K2_111987 = ({ const Value t270770 = made(SHAPE(2687), {c2_111949, b_111950, right3_111966, ({ Value t270764 = get(b_111950, NM(8), SITE(177744)); add(t270764, get(b_111950, NM(140), SITE(177745))); }), get(self, NM(212), SITE(177746)), get(w_111958, NM(104), SITE(177747)), made(SHAPE(2688), {({ const Value t270765 = get(self, NM(296), SITE(177748)); truthy(t270765) ? t270765 : Value(0.0); }), t_111962, own9_111967}), own9_111967, Value(std::fabs(num(({ const Value t270766 = get(self, NM(296), SITE(177749)); truthy(t270766) ? t270766 : Value(0.0); })))), ({ const Value t270767 = get(self, NM(296), SITE(177750)); truthy(t270767) ? t270767 : Value(0.0); }), Value(f3_111964), k_111953, Value(dz_111965), PX_111974, PY_111975, Value(up6_111968), yh_111952->v, Value((num(own9_111967) - ((num(get(b_111950, NM(4), SITE(177751))) * num(at19_111955)) / num(k_111953)))), add(own9_111967, Value((({ Value t270768 = get(b_111950, NM(4), SITE(177752)); (num(t270768) * (1.0 - num(at19_111955))); }) / num(k_111953)))), L5_111972, line10_111986, pale2_111985, cover3_111976, h4_111957, get(self, NM(507), SITE(177753)), G.css2_2578, G.mixc3_2579, G.WHITE34_5457, G.LAMP9_5458, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t270769 = get(self, NM(296), SITE(177754)); truthy(t270769) ? t270769 : Value(0.0); }))) * 0.03)), own9_111967, get(get(w_111958, NM(104), SITE(177755)), NM(649), SITE(177756)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111957, NM(730), SITE(177757))))) * 55.0)))), Value(need3_111981), Value(need3_111981)}); set(self, NM(1204), t270770, SITE(177758)); t270770; });
(void)({ const Value t270771 = global(NM(50), SITE(177759)); ({ const Value t270772[] = {K2_111987, made(SHAPE(2689), {at19_111955, foot8_111961, S44_111959, snow2_111977, k_111953})}; invoke(t270771, NM(55), SITE(177760), t270772, uint32_t(2)); }); });
if (truthy(({ const bool t270773 = strip6_111960; !t270773 ? Value(t270773) : get(S44_111959, NM(491), SITE(177761)); }))) {
{
(void)({ const Value t270775 = ({ const Value t270774[] = {get(L5_111972, NM(13), SITE(177762))}; call(G.css2_2578, undefined, t270774, uint32_t(1)); }); set(c2_111949, NM(27), t270775, SITE(177763)); t270775; });
(void)({ const Value t270776 = c2_111949; ({ const Value t270777[] = {get(b_111950, NM(7), SITE(177764)), get(b_111950, NM(8), SITE(177765)), get(b_111950, NM(4), SITE(177766)), get(b_111950, NM(140), SITE(177767))}; invoke(t270776, NM(46), SITE(177768), t270777, uint32_t(4)); }); });
(void)({ const Value t270778 = self; ({ const Value t270779[] = {K2_111987, ({ const Value t270780 = L5_111972; ({ const Value t270781[] = {get(S44_111959, NM(1565), SITE(177769))}; invoke(t270780, NM(193), SITE(177770), t270781, uint32_t(1)); }); }), Value(need3_111981), snow2_111977, soil_111984}; invoke(t270778, NM(1512), SITE(177771), t270779, uint32_t(5)); }); });
return K2_111987;
}
}
if (strip6_111960) {
{
Value e_111995 = ({ const Value t270785 = ({ Value t270783; t270783 = ({ const Value t270784 = get(get(w_111958, NM(104), SITE(177772)), NM(1464), SITE(177773)); if (t270784.none()) goto L270782; get(t270784, NM(287), SITE(177774)); }); L270782: t270783; }); truthy(t270785) ? t270785 : Value(1.9); });
(void)({ Value t270787 = get(self, NM(212), SITE(177776)); ({ const Value t270786 = get(self, NM(507), SITE(177775)); set(t270787, NM(507), t270786, SITE(177777)); t270786; }); });
Value B14_111996 = ({ Obj* t270788 = object(2); copyInto(t270788, b_111950); t270788->put(NM(140), Value(((num(foot8_111961) - num(get(b_111950, NM(8), SITE(177778)))) + 3.0))); Value{t270788}; });
(void)({ Value t270793 = get(self, NM(212), SITE(177779)); f2279(c2_111949, B14_111996, t270793, made(SHAPE(2690), {add(get(self, NM(103), SITE(177780)), own9_111967), ({ const Value t270789 = get(self, NM(296), SITE(177781)); truthy(t270789) ? t270789 : Value(0.0); }), t_111962, get(self, NM(507), SITE(177782)), at19_111955, base11_111956, Value((-dz_111965)), Value(({ double t270792 = ({ Value t270791 = ({ Value t270790 = yh_111952->v; add(t270790, Value((num(base11_111956) * num(e_111995)))); }); (num(t270791) - num(get(b_111950, NM(8), SITE(177783)))); }); (t270792 / num(get(B14_111996, NM(140), SITE(177784)))); })), TX(1971), Value(0.0), Value((truthy(get(S44_111959, NM(1520), SITE(177785))) ? 200.0 : 0.0))})); });
(void)({ const Value t270794 = V5_111973; ({ const Value t270795[] = {K2_111987}; invoke(t270794, NM(544), SITE(177786), t270795, uint32_t(1)); }); });
Value as_111997 = ({ const Value t270796 = L5_111972; ({ const Value t270797[] = {({ const Value t270798 = get(S44_111959, NM(1565), SITE(177787)); truthy(t270798) ? t270798 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270796, NM(193), SITE(177788), t270797, uint32_t(1)); }); });
(void)({ const Value t270799 = self; ({ const Value t270800[] = {K2_111987, as_111997, Value(need3_111981), snow2_111977, soil_111984}; invoke(t270799, NM(1512), SITE(177789), t270800, uint32_t(5)); }); });
return K2_111987;
}
}
(void)({ const Value t270802 = ({ const Value t270801[] = {get(L5_111972, NM(506), SITE(177790))}; call(G.css2_2578, undefined, t270801, uint32_t(1)); }); set(c2_111949, NM(27), t270802, SITE(177791)); t270802; });
(void)({ const Value t270803 = c2_111949; ({ const Value t270804[] = {get(b_111950, NM(7), SITE(177792)), Value((num(yh_111952->v) - 1.0)), get(b_111950, NM(4), SITE(177793)), Value((({ Value t270806 = ({ Value t270805 = get(b_111950, NM(8), SITE(177794)); add(t270805, get(b_111950, NM(140), SITE(177795))); }); (num(t270806) - num(yh_111952->v)); }) + 1.0))}; invoke(t270803, NM(46), SITE(177796), t270804, uint32_t(4)); }); });
(void)({ Value t270808 = get(b_111950, NM(7), SITE(177797)); Value t270809 = get(b_111950, NM(8), SITE(177798)); Value t270810 = get(b_111950, NM(4), SITE(177799)); f2264(c2_111949, L5_111972, t270808, t270809, t270810, (({ Value t270807 = yh_111952->v; (num(t270807) - num(get(b_111950, NM(8), SITE(177800)))); }) + 1.0), undefined); });
(void)({ const Value t270811 = self; ({ const Value t270812[] = {K2_111987}; invoke(t270811, NM(3181), SITE(177801), t270812, uint32_t(1)); }); });
(void)({ const Value t270813 = V5_111973; ({ const Value t270814[] = {K2_111987}; invoke(t270813, NM(544), SITE(177802), t270814, uint32_t(1)); }); });
Value tall2_111988 = ({ const Value t270816 = ({ Value t270815 = made(SHAPE(2691), {Value(3.4), Value(1.6)}); element(t270815, get(get(w_111958, NM(104), SITE(177803)), NM(80), SITE(177804))); }); truthy(t270816) ? t270816 : Value(1.0); }); double H7_111989 = ({ Value t270817 = yh_111952->v; (num(t270817) - num(get(b_111950, NM(8), SITE(177805)))); });
for (Walk t270818(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t270818.next();) { const Value t270819 = listOf(t270818.now()); Value e_111998 = element(t270819, 0.0); Value a2_111999 = element(t270819, 1.0); Value sp_112000 = element(t270819, 2.0); Value far8_112001 = element(t270819, 3.0);
{
double veil4_112002 = (1.0 - std::exp(({ double t270820 = ((-3.912) * (truthy(e_111998) ? 1500.0 : 9000.0)); (t270820 / num(get(h4_111957, NM(730), SITE(177806)))); }))); Value col_112003 = ({ const Value t270821[] = {soil_111984, get(L5_111972, NM(506), SITE(177807)), Value(Jmax(num(far8_112001), veil4_112002))}; call(G.mixc3_2579, undefined, t270821, uint32_t(3)); }); double seen4_112004 = (1.0 - num(({ const Value t270822[] = {Value(veil4_112002), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270822, uint32_t(3)); })));
if ((seen4_112004 < 0.02)) {
continue;
}
(void)({ const Value t270824 = ({ const Value t270823[] = {col_112003, Value(seen4_112004)}; call(G.css2_2578, undefined, t270823, uint32_t(2)); }); set(c2_111949, NM(27), t270824, SITE(177808)); t270824; });
(void)({ const Value t270825 = c2_111949; invoke(t270825, NM(119), SITE(177809), nullptr, uint32_t(0)); });
(void)({ const Value t270826 = c2_111949; ({ const Value t270827[] = {get(b_111950, NM(7), SITE(177810)), add(yh_111952->v, Value(1.0))}; invoke(t270826, NM(326), SITE(177811), t270827, uint32_t(2)); }); });
double sc_112005 = (60.0 * (truthy(e_111998) ? 0.8 : 1.0)); double off3_112006 = ((num(own9_111967) * num(sp_112000)) * sc_112005);
{ double x_112007 = ({ double t270829 = (num(get(b_111950, NM(7), SITE(177812))) - 8.0); (t270829 - Jmod((Jmod(num(add(get(b_111950, NM(7), SITE(177813)), Value(off3_112006))), 8.0) + 8.0), 8.0)); });
for (; ({ double t270830 = x_112007; less(Value(t270830), add(right3_111966, Value(8.0)), 2); }); (void)(x_112007 = (x_112007 + 8.0))) {
{
double u_112008 = ((x_112007 + off3_112006) / sc_112005);
(void)({ const Value t270831 = c2_111949; ({ const Value t270832[] = {Value(x_112007), Value(({ Value t270838 = yh_111952->v; (num(t270838) - Jmin((H7_111989 * 0.7), ({ double t270837 = ({ double t270833 = (H7_111989 * num(a2_111999)); (t270833 * num((truthy(e_111998) ? Value(1.0) : tall2_111988))); }); (t270837 * ({ double t270836 = (0.75 + (0.5 * num(({ const Value t270834[] = {get(w_111958, NM(516), SITE(177814)), add(Value(1501.0), e_111998), Value((u_112008 * 0.5))}; call(G.noise_269, undefined, t270834, uint32_t(3)); })))); (t270836 + (0.25 * num(({ const Value t270835[] = {get(w_111958, NM(516), SITE(177815)), add(Value(1503.0), e_111998), Value((u_112008 * 1.7))}; call(G.noise_269, undefined, t270835, uint32_t(3)); })))); })); }))); }))}; invoke(t270831, NM(276), SITE(177816), t270832, uint32_t(2)); }); });
}
} }
(void)({ const Value t270839 = c2_111949; ({ const Value t270840[] = {right3_111966, add(yh_111952->v, Value(1.0))}; invoke(t270839, NM(276), SITE(177817), t270840, uint32_t(2)); }); });
(void)({ const Value t270841 = c2_111949; invoke(t270841, NM(204), SITE(177818), nullptr, uint32_t(0)); });
}
}
{
Value q2_112009 = ({ const Value t270842 = c2_111949; ({ const Value t270843[] = {Value(0.0), yh_111952->v, Value(0.0), ground9_111951}; invoke(t270842, NM(301), SITE(177819), t270843, uint32_t(4)); }); });
(void)({ const Value t270844 = q2_112009; ({ const Value t270845[] = {Value(0.0), ({ const Value t270846[] = {({ const Value t270847[] = {soil_111984, get(L5_111972, NM(506), SITE(177820)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111957, NM(730), SITE(177821)))))))))}; call(G.mixc3_2579, undefined, t270847, uint32_t(3)); })}; call(G.css2_2578, undefined, t270846, uint32_t(1)); })}; invoke(t270844, NM(45), SITE(177822), t270845, uint32_t(2)); }); });
(void)({ const Value t270848 = q2_112009; ({ const Value t270849[] = {Value(1.0), ({ const Value t270850[] = {soil_111984}; call(G.css2_2578, undefined, t270850, uint32_t(1)); })}; invoke(t270848, NM(45), SITE(177823), t270849, uint32_t(2)); }); });
(void)({ const Value t270851 = q2_112009; set(c2_111949, NM(27), t270851, SITE(177824)); t270851; });
(void)({ const Value t270852 = c2_111949; ({ const Value t270853[] = {get(b_111950, NM(7), SITE(177825)), yh_111952->v, get(b_111950, NM(4), SITE(177826)), Value(({ Value t270855 = ({ Value t270854 = get(b_111950, NM(8), SITE(177827)); add(t270854, get(b_111950, NM(140), SITE(177828))); }); (num(t270855) - num(yh_111952->v)); }))}; invoke(t270852, NM(46), SITE(177829), t270853, uint32_t(4)); }); });
}
(void)({ const Value t270856 = self; ({ const Value t270857[] = {K2_111987, ({ const Value t270858 = L5_111972; ({ const Value t270859[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t270858, NM(193), SITE(177830), t270859, uint32_t(1)); }); }), Value(need3_111981), snow2_111977, soil_111984}; invoke(t270856, NM(1512), SITE(177831), t270857, uint32_t(5)); }); });
return K2_111987;
}
// function 164748
Value w19514(const Call& c) { (void)c;     Value a2_112175 = c[0]; Value b_112176 = c[1]; 
return Value(({ const double t271212 = ({ Value t271210 = get(b_112176, NM(473), SITE(178105)); (num(t271210) - num(get(a2_112175, NM(473), SITE(178106)))); }); truthy(t271212) ? t271212 : ({ Value t271211 = get(a2_112175, NM(532), SITE(178107)); (num(t271211) - num(get(b_112176, NM(532), SITE(178108)))); }); }));
}
// word 167231
Value w19729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_113317 = c[0]; 
Value S44_113318 = get(self, NM(626), SITE(180829));
if (truthy(get(get(self, NM(150), SITE(180830)), NM(610), SITE(180831)))) {
return listed({TX(14678), TX(5299)});
}
if (!truthy(S44_113318)) {
return null;
}
double v_113319 = (std::floor((({ double t274085 = (num(get(S44_113318, NM(296), SITE(180832))) * 3.6); (t274085 * num(get(U2_113317, NM(152), SITE(180833)))); }) / 5.0)) * 5.0); Value d_113320 = (less(get(U2_113317, NM(152), SITE(180836)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_113318, NM(473), SITE(180834))) * 1.0936) / 10.0))) * 10.0)), TX(14646)) : add(Value((Jmax(1.0, Jround((num(get(S44_113318, NM(473), SITE(180835))) / 10.0))) * 10.0)), TX(1967))); bool right3_113321 = ({ bool t274086 = less(get(S44_113318, NM(271), SITE(180837)), Value(0.0), 1); !(t274086 == !!truthy(get(get(self, NM(3870), SITE(180838)), NM(2641), SITE(180839)))); });
return listed({glue({(right3_113321 ? TX(14679) : TX(14680)), TX(14681), d_113320, TX(2954), Value(v_113319), TX(67), get(U2_113317, NM(126), SITE(180840))}), ((({ Value t274087 = get(get(self, NM(1077), SITE(180841)), NM(296), SITE(180842)); less(t274087, Value((num(get(S44_113318, NM(296), SITE(180843))) * 1.25)), 1); }) && ({ Value t274088 = get(S44_113318, NM(473), SITE(180844)); less(t274088, Value((num(get(get(self, NM(1077), SITE(180845)), NM(296), SITE(180846))) * 3.0)), 0); })) ? TX(5299) : TX(3062))});
}
// ground7 167393
Value w19736(const Call& c) { (void)c;     Value x_113381 = c[0]; Value t274515 = c[1]; if (t274515.undef()) t274515 = Value(0.0); Value fast_113382 = t274515; 
double a2_113383 = (0.5 + (0.5 * std::sin(({ double t274516 = (num(x_113381) * 0.113); (t274516 + (2.0 * std::sin((num(x_113381) * 0.031)))); }))));
return Value((({ double t274520 = ({ double t274518 = (0.55 * std::sin((num(x_113381) * 0.8976))); (t274518 + ((0.5 + (0.5 * a2_113383)) * std::sin(({ double t274517 = (num(x_113381) * 1.698); (t274517 + (0.8 * std::sin((num(x_113381) * 0.21)))); })))); }); (t274520 + ({ double t274519 = (((1.0 - num(fast_113382)) * 0.45) * a2_113383); (t274519 * std::sin(((num(x_113381) * 5.712) + 1.3))); })); }) * 0.55));
}
// fresh 167402
Value w19738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274533 = ({ const double t274532 = ({ const double t274531 = ({ const double t274530 = ({ const double t274529 = ({ const double t274528 = ({ const double t274527 = ({ const double t274526 = ({ const double t274525 = ({ const double t274524 = ({ const double t274523 = ({ const double t274522 = 0.0; set(self, NM(762), Value(t274522), SITE(181253)); t274522; }); set(self, NM(3646), Value(t274523), SITE(181254)); t274523; }); set(self, NM(2537), Value(t274524), SITE(181255)); t274524; }); set(self, NM(2450), Value(t274525), SITE(181256)); t274525; }); set(self, NM(1852), Value(t274526), SITE(181257)); t274526; }); set(self, NM(4228), Value(t274527), SITE(181258)); t274527; }); set(self, NM(866), Value(t274528), SITE(181259)); t274528; }); set(self, NM(857), Value(t274529), SITE(181260)); t274529; }); set(self, NM(374), Value(t274530), SITE(181261)); t274530; }); set(self, NM(865), Value(t274531), SITE(181262)); t274531; }); set(self, NM(898), Value(t274532), SITE(181263)); t274532; }); set(self, NM(143), Value(t274533), SITE(181264)); t274533; });
(void)({ const Value t274534 = null; set(self, NM(1313), t274534, SITE(181265)); t274534; });
(void)({ const Value t274535 = null; set(self, NM(522), t274535, SITE(181266)); t274535; });
(void)({ const double t274536 = 0.0; set(self, NM(125), Value(t274536), SITE(181267)); t274536; });
return undefined;
}
// strike 167505
Value w19748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113432 = c[0]; Value side8_113433 = c[1]; const Value t274690 = c[2]; needObject(t274690); Value v_113434 = get(t274690, NM(296), SITE(181375)); Value t274691 = get(t274690, NM(2706), SITE(181376)); if (t274691.undef()) t274691 = Value(1.7); Value hz_113435 = t274691; Value t274692 = get(t274690, NM(435), SITE(181377)); if (t274692.undef()) t274692 = Value(2.6); Value wb_113436 = t274692; Value t274693 = get(t274690, NM(2907), SITE(181378)); if (t274693.undef()) t274693 = Value(true); Value felt_113437 = t274693; 
Value soft9_113438 = ({ const Value t274694[] = {hz_113435, Value(0.9), Value(5.0)}; call(G.clamp36_5562, undefined, t274694, uint32_t(3)); }); double g_113439 = (less(get(self, NM(2055), SITE(181379)), Value(1.0), 0) ? 0.5 : 1.0); double a2_113440 = (({ double t274699 = ({ double t274697 = ({ double t274695 = G.SINK2_5577; (t274695 * Jpow((1.7 / num(soft9_113438)), 0.45)); }); (t274697 * num(({ const Value t274696[] = {d_113432}; call(G.clamp36_5562, undefined, t274696, uint32_t(1)); }))); }); (t274699 * num(({ const Value t274698[] = {Value(std::fabs(num(v_113434)))}; call(G.force_5580, undefined, t274698, uint32_t(1)); }))); }) * g_113439);
(void)({ const double t274700 = 0.0; set(self, NM(2055), Value(t274700), SITE(181380)); t274700; });
(void)({ const Value t274702 = ({ const Value t274701[] = {Value(1.2), wb_113436}; call(G.max12_5568, undefined, t274701, uint32_t(2)); }); set(self, NM(435), t274702, SITE(181381)); t274702; });
(void)({ const double t274706 = ({ double t274705 = ({ double t274703 = ((2.0 * num(G.PI10_5572)) * 2.6); (t274703 * Jpow((num(soft9_113438) / 1.7), 0.55)); }); (t274705 * (1.0 + (0.8 * num(({ const Value t274704[] = {Value(std::fabs(num(v_113434))), Value(25.0), Value(41.7)}; call(G.ease16_5563, undefined, t274704, uint32_t(3)); }))))); }); set(self, NM(4), Value(t274706), SITE(181382)); t274706; });
(void)({ const Value t274707 = get(self, NM(113), SITE(181383)); ({ const Value t274708[] = {made(SHAPE(2732), {Value(0.0), Value(a2_113440), side8_113433, get(self, NM(116), SITE(181384)), Value((truthy(felt_113437) ? ((0.35 + (0.45 * num(({ const Value t274709[] = {d_113432}; call(G.clamp36_5562, undefined, t274709, uint32_t(1)); })))) * (0.6 + (0.4 * g_113439))) : 0.0))}), made(SHAPE(2732), {get(self, NM(435), SITE(181385)), Value((a2_113440 * 0.85)), side8_113433, get(self, NM(61), SITE(181386)), Value((truthy(felt_113437) ? (((0.35 + (0.45 * num(({ const Value t274710[] = {d_113432}; call(G.clamp36_5562, undefined, t274710, uint32_t(1)); })))) * (0.6 + (0.4 * g_113439))) * 0.75) : 0.0))})}; invoke(t274707, NM(2), SITE(181387), t274708, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(181388)), SITE(181389)), Value(24.0), 1)) {
(void)({ const Value t274711 = get(self, NM(113), SITE(181390)); ({ const Value t274712[] = {Value(0.0), Value(2.0)}; invoke(t274711, NM(540), SITE(181391), t274712, uint32_t(2)); }); });
}
return undefined;
}
// three 167974
Value w19787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t275280 = get(self, NM(2540), SITE(182064)); truthy(t275280) ? t275280 : get(get(self, NM(76), SITE(182065)), NM(1850), SITE(182066)); })) && !truthy(get(self, NM(2604), SITE(182067)))) && !truthy(get(self, NM(1771), SITE(182068)))));
}
// warm 168007
Value w19793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_113573 = c[0]; 
if (!truthy(get(self, NM(2604), SITE(182098)))) {
(void)({ const Value t275315 = ({ const Value t275313 = global(NM(3257), SITE(182099)); ({ const Value t275314[] = {G.ride_exports_4816}; invoke(t275313, NM(3258), SITE(182100), t275314, uint32_t(1)); }); }); ({ const Value t275316[] = {Value(function(w19794, "", 1, {race2_113573, self}, 2)), Value(function(w19795, "", 0, {}, 2))}; invoke(t275315, NM(1340), SITE(182101), t275316, uint32_t(2)); }); });
}
return undefined;
}
// pull 171529
Value w20120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_115047 = c[0]; 
double t_115048 = 0.0;
{ double i_115049 = 0.0;
for (; ({ double t280181 = i_115049; less(Value(t280181), get(self, NM(126), SITE(187345)), 0); }); (i_115049 = (i_115049 + 1.0))) {
{
Value b_115050 = ({ Value t280182 = get(self, NM(292), SITE(187346)); element(t280182, i_115049); });
if (equal(b_115050, m3_115047)) {
continue;
}
double g_115051 = ({ double t280185 = ({ Value t280183 = get(b_115050, NM(103), SITE(187347)); (num(t280183) - num(get(m3_115047, NM(103), SITE(187348)))); }); (t280185 - (num(({ Value t280184 = get(b_115050, NM(85), SITE(187349)); add(t280184, get(m3_115047, NM(85), SITE(187350))); })) / 2.0)); }); double d_115052 = std::fabs(({ Value t280186 = get(b_115050, NM(8), SITE(187351)); (num(t280186) - num(get(m3_115047, NM(8), SITE(187352)))); }));
if ((((g_115051 > 0.0) && (g_115051 < 60.0)) && (d_115052 < 1.6))) {
(void)(t_115048 = ({ double t280193 = t_115048; Jmax(t280193, (({ double t280192 = ({ double t280190 = ({ double t280188 = (less(get(b_115050, NM(2011), SITE(187353)), Value(6000.0), 1) ? 0.42 : 0.3); (t280188 * num(({ const Value t280187[] = {Value((1.6 - d_115052))}; call(G.clamp4_264, undefined, t280187, uint32_t(1)); }))); }); (t280190 * Jmin(1.0, (({ Value t280189 = get(b_115050, NM(4), SITE(187354)); (num(t280189) * num(get(b_115050, NM(85), SITE(187355)))); }) / 7.5))); }); (t280192 * num(({ const Value t280191[] = {Value((num(get(b_115050, NM(296), SITE(187356))) / 30.0))}; call(G.clamp4_264, undefined, t280191, uint32_t(1)); }))); }) * (1.0 - (g_115051 / 62.0)))); }));
}
}
} }
(void)({ const Value t280194 = m3_115047; const Value t280196 = get(t280194, NM(2270), SITE(187357)); const Value t280197 = add(t280196, Value((({ double t280198 = t_115048; (t280198 - num(get(m3_115047, NM(2270), SITE(187358)))); }) * 0.08))); set(t280194, NM(2270), t280197, SITE(187359)); t280197; });
return undefined;
}
// log 173003
Value w20382(const Call& c) { (void)c;      
return TX(15887);
}
// function 173096
Value w20418(const Call& c) { (void)c;     Value x_115375 = c[0]; 
return Value((less(get(x_115375, NM(126), SITE(187919)), Value(9.0), 1) && less(get(x_115375, NM(126), SITE(187920)), Value(19.0), 0)));
}
// function 173956
Value w20523(const Call& c) { (void)c;     Value x_115569 = c[0]; Value y_115570 = c[1]; 
return Value((num(x_115569) - num(y_115570)));
}
// function 174536
Value w20664(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115758 = c.fn->held_()[0];  Value c2_115759 = c[0]; 
return ({ const Value t281157 = ({ const Value t281156[] = {s2_115758, c2_115759}; call(G.fit2_5935, undefined, t281156, uint32_t(2)); }); !truthy(t281157) ? t281157 : Value(!truthy(get(c2_115759, NM(2153), SITE(188375)))); });
}
// function 174883
Value w20739(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115885 = c.fn->held_()[0]; const Value c2_115887 = c.fn->held_()[1];  Value x_115891 = c[0]; 
return ({ const Value t281602[] = {s2_115885, c2_115887, x_115891}; call(G.spell3_5900, undefined, t281602, uint32_t(3)); });
}
// scenelater 175113
Value w20765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115984 = c[0]; Value id_115985 = c[1]; 
(void)({ const Value t281959[] = {s2_115984}; call(G.free2_5944, undefined, t281959, uint32_t(1)); });
if (truthy(get(s2_115984, NM(2212), SITE(188943)))) {
(void)({ const Value t281960 = id_115985; set(get(s2_115984, NM(2212), SITE(188944)), NM(2177), t281960, SITE(188945)); t281960; });
}
return undefined;
}
// net4 175482
Value w20814(const Call& c) { (void)c;     Value v_116100 = c[0]; 
return (less(v_116100, Value(0.0), 0) ? made(SHAPE(2842), {Value((-num(v_116100))), Value(true)}) : made(SHAPE(2843), {v_116100}));
}
// premiumOf 175532
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116121 = c[0]; Value car3_116122 = c[1]; 
return ({ const Value t282490[] = {Value(Jmax(35.0, ({ double t282491 = (f5778(car3_116122) * 0.006); (t282491 * Jpow(1.45, num(get(s2_116121, NM(2286), SITE(189403))))); })))}; call(G.round52_5757, undefined, t282490, uint32_t(1)); });
}
// function 176717
Value w20926(const Call& c) { (void)c;   const Value c2_116325 = c.fn->held_()[0];  Value x_116346 = c[0]; 
return Value(!equal(x_116346, c2_116325));
}
// wayResult 176942
Value w21059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116579 = c[0]; Value t_116580 = c[1]; 
Value h4_116581 = get(({ const Value t284211 = get(self, NM(3876), SITE(191196)); invoke(t284211, NM(3870), SITE(191197), nullptr, uint32_t(0)); }), NM(2540), SITE(191198)); Value N8_116582 = ({ Value t284213; t284213 = ({ const Value t284214 = h4_116581; if (t284214.none()) goto L284212; get(t284214, NM(219), SITE(191199)); }); L284212: t284213; });
if ((!truthy(N8_116582) || !truthy(({ const Value t284215 = listed({TX(2897), TX(2896)}); ({ const Value t284216[] = {get(N8_116582, NM(1913), SITE(191200))}; invoke(t284215, NM(443), SITE(191201), t284216, uint32_t(1)); }); })))) {
return null;
}
Value q2_116583 = get(N8_116582, NM(2087), SITE(191202)); Value ids2_116584 = ({ const Value t284218 = ({ const Value t284217 = get(r4_116579, NM(2601), SITE(191203)); truthy(t284217) ? t284217 : Value(array()); }); ({ const Value t284219[] = {Value(function(w21060, "", 2, {h4_116581}, 2))}; invoke(t284218, NM(16), SITE(191204), t284219, uint32_t(1)); }); });
Value rows6_116586 = (truthy(q2_116583) ? ({ const Value t284220 = get(q2_116583, NM(871), SITE(191205)); ({ const Value t284221[] = {Value(function(w21063, "", 1, {ids2_116584}, 2))}; invoke(t284220, NM(16), SITE(191206), t284221, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2918), {(truthy(q2_116583) ? get(q2_116583, NM(1145), SITE(191207)) : get(N8_116582, NM(267), SITE(191208))), get(N8_116582, NM(267), SITE(191209)), (truthy(q2_116583) ? get(q2_116583, NM(143), SITE(191210)) : TX(3302)), (truthy(q2_116583) ? get(q2_116583, NM(507), SITE(191211)) : null), (truthy(q2_116583) ? get(q2_116583, NM(13), SITE(191212)) : Value(0.0)), (truthy(q2_116583) ? get(q2_116583, NM(2034), SITE(191213)) : get(N8_116582, NM(2034), SITE(191214))), (truthy(q2_116583) ? get(q2_116583, NM(1985), SITE(191215)) : Value(0.0)), get(N8_116582, NM(2268), SITE(191216)), Value((Jmax(0.0, ({ Value t284222 = get(get(h4_116581, NM(1831), SITE(191217)), NM(85), SITE(191218)); (num(t284222) - num(get(N8_116582, NM(12), SITE(191219)))); })) / 1000.0)), get(r4_116579, NM(2263), SITE(191220)), get(t_116580, NM(2001), SITE(191221)), get(t_116580, NM(2008), SITE(191222)), get(t_116580, NM(1845), SITE(191223)), Value((less(get(t_116580, NM(2154), SITE(191224)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116580, NM(2260), SITE(191225)), Value(0.0), 1)), get(r4_116579, NM(488), SITE(191226)), rows6_116586});
}
// wear 177162
Value w21088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_116670 = get(get(get(get(self, NM(3876), SITE(191648)), NM(863), SITE(191649)), NM(654), SITE(191650)), NM(1146), SITE(191651));
return listed({get(c2_116670, NM(2001), SITE(191652)), get(c2_116670, NM(2008), SITE(191653)), get(c2_116670, NM(1845), SITE(191654)), get(c2_116670, NM(2154), SITE(191655))});
}
// off3 177232
Value f21103(Value e_116731, Value d_116732) { 
return (looseEqual(e_116731, null) ? TX(2921) : glue({(less(e_116731, d_116732, 0) ? TX(5096) : TX(2974)), ({ const Value t284721 = Value(std::fabs((num(e_116731) - num(d_116732)))); ({ const Value t284722[] = {Value(3.0)}; invoke(t284721, NM(437), SITE(191877), t284722, uint32_t(1)); }); })}));
}
// blip 177275
Value w21110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_116744 = c[0]; 
if (truthy(({ Value t284763; t284763 = ({ const Value t284764 = get(get(get(self, NM(3876), SITE(191928)), NM(863), SITE(191929)), NM(654), SITE(191930)); if (t284764.none()) goto L284762; get(t284764, NM(2194), SITE(191931)); }); L284762: t284763; }))) {
(void)({ const Value t284765 = get(get(self, NM(3876), SITE(191932)), NM(2428), SITE(191933)); ({ const Value t284766[] = {TX(5054), made(SHAPE(1217), {Value((truthy(on14_116744) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t284765, NM(2539), SITE(191934), t284766, uint32_t(2)); }); });
}
return undefined;
}
// function 177857
Value w21144(const Call& c) { (void)c;     Value c2_116791 = c[0]; 
return ({ const Value t284868 = c2_116791; ({ const Value t284869[] = {TX(1246), Value(function(w21145, "", 1, {c2_116791}, 2))}; invoke(t284868, NM(2445), SITE(192039), t284869, uint32_t(2)); }); });
}
// longest 178500
Value w21242(const Call& c) { (void)c;     Value w_117064 = restArgs(c, 0); 
return ({ const Value t285541 = global(NM(14), SITE(192716)); ({ Arr* t285542 = array(1); spread(t285542, ({ const Value t285543 = w_117064; ({ const Value t285544[] = {Value(function(w21243, "", 1, {}, 2))}; invoke(t285543, NM(16), SITE(192717), t285544, uint32_t(1)); }); })); const Value t285542r = invoke(t285541, NM(130), SITE(192718), t285542->a, uint32_t(t285542->n)); keep(t285542); t285542r; }); });
}
// highFor 178646
Value w21289(const Call& c) { (void)c;     Value G23_117100 = c[0]; Value t285576 = c[1]; if (t285576.undef()) t285576 = get(G23_117100, NM(552), SITE(192734)); Value H7_117101 = t285576; 
return Value(Jmax(0.42, ({ Value t285577 = add(H7_117101, Value(0.27)); (num(t285577) - num(get(G23_117100, NM(813), SITE(192735)))); })));
}
// stands3 179190
Value w21326(const Call& c) { Globals& G = *now_; (void)c;     Value p_117223 = c[0]; Value G23_117224 = c[1]; Value up6_117225 = c[2]; Value a2_117226 = c[3]; 
Value deck4_117227 = ({ Value t285981; t285981 = ({ const Value t285982 = a2_117226; if (t285982.none()) goto L285980; get(t285982, NM(1253), SITE(192944)); }); L285980: t285981; });
if (truthy(({ const Value t285985 = ({ const Value t285984 = ({ const Value t285983[] = {G23_117224}; call(G.fits_6121, undefined, t285983, uint32_t(1)); }); !truthy(t285984) ? t285984 : Value(!equal(deck4_117227, ({ 0.0; undefined; }))); }); !truthy(t285985) ? t285985 : Value(((num(up6_117225) - num(deck4_117227)) > 0.04)); }))) {
for (Walk t285986(get(G23_117224, NM(1851), SITE(192945))); t285986.next();) { Value m3_117228 = t285986.now();
(void)({ const Value t285987 = p_117223; ({ const Value t285988[] = {m3_117228, deck4_117227, Value(function(w21327, "", 1, {up6_117225, deck4_117227, G23_117224}, 2))}; invoke(t285987, NM(638), SITE(192946), t285988, uint32_t(3)); }); });
}
} else {
if (equal(get(G23_117224, NM(83), SITE(192947)), TX(776))) {
(void)({ const Value t285989 = p_117223; ({ const Value t285990[] = {get(G23_117224, NM(2149), SITE(192948)), Value(0.0), Value(function(w21328, "", 1, {up6_117225, G23_117224}, 2))}; invoke(t285989, NM(638), SITE(192949), t285990, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t285991[] = {G23_117224}; call(G.fits_6121, undefined, t285991, uint32_t(1)); }))) {
for (Walk t285992(get(G23_117224, NM(1851), SITE(192950))); t285992.next();) { Value m3_117232 = t285992.now();
(void)({ const Value t285993 = p_117223; ({ const Value t285994[] = {m3_117232, Value(0.0), Value(function(w21329, "", 1, {up6_117225, G23_117224}, 2))}; invoke(t285993, NM(638), SITE(192951), t285994, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 180364
Value w21538(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117653 = c[0]; 
return ({ const Value t287052[] = {p3_117653, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t287052, uint32_t(3)); });
}
// function 180906
Value w21578(const Call& c) { (void)c;   const double o_117763 = num(c.fn->held_()[0]);  Value p2_117767 = c[0]; 
(void)({ const Value t287442 = p2_117767; ({ const Value t287443[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17087), Value(0.012)}; invoke(t287442, NM(117), SITE(194048), t287443, uint32_t(3)); }); });
(void)({ const Value t287444 = p2_117767; ({ const Value t287445[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4446)}; invoke(t287444, NM(61), SITE(194049), t287445, uint32_t(5)); }); });
(void)({ const Value t287446 = p2_117767; ({ const Value t287447[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_117763 > 0.3) ? TX(16928) : TX(16783))}; invoke(t287446, NM(171), SITE(194050), t287447, uint32_t(4)); }); });
(void)({ const Value t287448 = p2_117767; ({ const Value t287449[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17088), Value(0.005)}; invoke(t287448, NM(117), SITE(194051), t287449, uint32_t(3)); }); });
(void)({ const Value t287450 = p2_117767; ({ const Value t287451[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4206)}; invoke(t287450, NM(171), SITE(194052), t287451, uint32_t(4)); }); });
if ((o_117763 > 0.3)) {
{
(void)({ const Value t287452 = p2_117767; ({ const Value t287453[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_117763))}; invoke(t287452, NM(470), SITE(194053), t287453, uint32_t(5)); }); });
(void)({ const Value t287454 = p2_117767; ({ const Value t287455[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_117763)), Value(1.6)}; invoke(t287454, NM(470), SITE(194054), t287455, uint32_t(6)); }); });
}
}
return undefined;
}
// function 181550
Value w21697(const Call& c) { (void)c;     Value c2_118046 = c[0]; 
double a2_118047 = (std::sin((num(get(c2_118046, NM(174), SITE(194640))) * 0.9)) * 0.05);
(void)({ const Value t288308 = get(c2_118046, NM(124), SITE(194641)); ({ const Value t288309[] = {({ const Value t288310 = c2_118046; ({ const Value t288311[] = {Value((num(get(get(c2_118046, NM(892), SITE(194642)), NM(186), SITE(194643))) - 0.1))}; invoke(t288310, NM(481), SITE(194644), t288311, uint32_t(1)); }); }), Value(({ Value t288312 = get(get(c2_118046, NM(806), SITE(194645)), NM(456), SITE(194646)); (num(t288312) - (2.6 * num(get(get(c2_118046, NM(806), SITE(194647)), NM(152), SITE(194648))))); })), Value(function(w21698, "", 1, {c2_118046, Value(a2_118047)}, 2))}; invoke(t288308, NM(81), SITE(194649), t288309, uint32_t(3)); }); });
return undefined;
}
// glitter 182009
Value w21783(const Call& c) { (void)c;     Value p_118281 = c[0]; Value x_118282 = c[1]; Value u_118283 = c[2]; Value t_118284 = c[3]; 
(void)({ const Value t288874 = p_118281; ({ const Value t288875[] = {glue({TX(89), Value((num(x_118282) - (0.16 * num(u_118283)))), TX(17231), x_118282, TX(67), Value(0.03), TX(67), add(x_118282, Value((0.2 * num(u_118283)))), TX(17231), add(x_118282, Value(0.05)), TX(17245), Value((num(x_118282) - (0.16 * num(u_118283)))), TX(17233)}), TX(4706), Value(0.0)}; invoke(t288874, NM(473), SITE(194982), t288875, uint32_t(3)); }); });
{ double n3_118285 = 0.0;
for (; (n3_118285 < 16.0); (n3_118285 = (n3_118285 + 1.0))) {
{
Value a2_118286 = add(x_118282, Value(((((Jmod((n3_118285 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_118283))));
if ((std::sin(({ double t288877 = (num(t_118284) * 3.0); (t288877 + (n3_118285 * 2.0)); })) > (-0.2))) {
(void)({ const Value t288878 = p_118281; ({ const Value t288879[] = {a2_118286, Value((0.012 + ((Jmod((n3_118285 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_118285) & i32(1.0))) ? TX(17246) : TX(4069)), Value(0.0)}; invoke(t288878, NM(171), SITE(194983), t288879, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 183413
Value w21872(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118515 = c.fn->held_()[0]; const double x_118527 = num(c.fn->held_()[1]); const Value a2_118517 = c.fn->held_()[2]; const Value r4_118516 = c.fn->held_()[3]; const Value c2_118513 = c.fn->held_()[4];  Value p2_118531 = c[0]; 
return ({ const Value t289278[] = {p2_118531, get(G23_118515, NM(532), SITE(195283)), get(G23_118515, NM(150), SITE(195284)), Value(((-(x_118527 - num(a2_118517))) / num(r4_118516))), get(c2_118513, NM(1232), SITE(195285))}; call(G.wheel4_2437, undefined, t289278, uint32_t(5)); });
}
// due2 184223
Value w22024(const Call& c) { (void)c;      
return Value(0.0);
}
// function 184266
Value w22027(const Call& c) { (void)c;   const Value v_118942 = c.fn->held_()[0]; const Value s2_118947 = c.fn->held_()[1]; const Value g_118945 = c.fn->held_()[2]; const Value p_118946 = c.fn->held_()[3];   
(void)({ const bool t290460 = true; set(v_118942, NM(1144), Value(t290460), SITE(196286)); t290460; });
for (Walk t290461(listed({s2_118947, g_118945, p_118946})); t290461.next();) { Value q2_118953 = t290461.now();
{ try {
(void)({ Value t290464; t290464 = ({ const Value t290465 = q2_118953; if (t290465.none()) goto L290463; invoke(t290465, NM(3908), SITE(196287), nullptr, uint32_t(0)); }); L290463: t290464; });
}
 catch (Thrown& t290462) { (void)t290462; 
} }
}
return undefined;
}
// floor8 185235
Value w22196(const Call& c) { Globals& G = *now_; (void)c;     Value p_119417 = c[0]; Value G23_119418 = c[1]; Value m3_119419 = c[2]; Value t292202 = c[3]; if (t292202.undef()) t292202 = Value(1.0); Value u_119420 = t292202; 
if (less(get(m3_119419, NM(2431), SITE(198054)), Value(0.05), 1)) {
{
double r4_119421 = (0.06 + (0.15 * num(get(m3_119419, NM(2431), SITE(198055)))));
(void)({ const Value t292203 = p_119417; ({ const Value t292204[] = {get(G23_119418, NM(2149), SITE(198056)), Value(0.012), Value((r4_119421 * num(u_119420))), Value(((0.02 * num(u_119420)) + 0.004)), TX(17358), Value(0.0)}; invoke(t292203, NM(472), SITE(198057), t292204, uint32_t(6)); }); });
(void)({ const Value t292205 = p_119417; ({ const Value t292206[] = {Value((num(get(G23_119418, NM(2149), SITE(198058))) - (r4_119421 * 0.3))), Value(0.018), Value((r4_119421 * 0.3)), Value(0.005), TX(17359), Value(0.0)}; invoke(t292205, NM(472), SITE(198059), t292206, uint32_t(6)); }); });
if (less(get(m3_119419, NM(2431), SITE(198060)), Value(0.4), 1)) {
(void)({ const Value t292207 = p_119417; ({ const Value t292208[] = {add(get(G23_119418, NM(2149), SITE(198061)), Value((r4_119421 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17360), Value(0.0)}; invoke(t292207, NM(472), SITE(198062), t292208, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_119419, NM(777), SITE(198063)))) {
{
Value x_119422 = (equal(get(G23_119418, NM(83), SITE(198066)), TX(776)) ? add(get(G23_119418, NM(2149), SITE(198064)), Value(0.1)) : Value((num(get(G23_119418, NM(166), SITE(198065))) - 0.42)));
(void)({ const Value t292209 = p_119417; ({ const Value t292210[] = {x_119422, Value(0.01), Value(0.19), Value(0.02), TX(17361), Value(0.0)}; invoke(t292209, NM(472), SITE(198067), t292210, uint32_t(6)); }); });
(void)({ const Value t292211 = p_119417; ({ const Value t292212[] = {add(x_119422, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17362), Value(0.0)}; invoke(t292211, NM(472), SITE(198068), t292212, uint32_t(6)); }); });
(void)({ const Value t292213 = p_119417; ({ const Value t292214[] = {Value((num(x_119422) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17363), Value(0.0)}; invoke(t292213, NM(472), SITE(198069), t292214, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119419, NM(38), SITE(198070)))) {
{
(void)({ const Value t292215 = p_119417; ({ const Value t292216[] = {get(G23_119418, NM(488), SITE(198071)), Value(0.01), Value(0.06), Value(0.011), TX(17364), Value(0.0)}; invoke(t292215, NM(472), SITE(198072), t292216, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119419, NM(1512), SITE(198073)))) {
for (Walk t292217(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t292217.next();) { const Value t292218 = listOf(t292217.now()); Value a2_119423 = element(t292218, 0.0); Value r4_119424 = element(t292218, 1.0);
(void)({ const Value t292219 = p_119417; ({ const Value t292220[] = {({ const Value t292221[] = {({ Value t292222 = get(get(G23_119418, NM(158), SITE(198074)), NM(7), SITE(198075)); add(t292222, get(get(G23_119418, NM(158), SITE(198076)), NM(61), SITE(198077))); }), Value(({ Value t292223 = get(get(G23_119418, NM(149), SITE(198078)), NM(7), SITE(198079)); (num(t292223) - num(get(get(G23_119418, NM(149), SITE(198080)), NM(61), SITE(198081)))); })), a2_119423}; call(G.mix29_6383, undefined, t292221, uint32_t(3)); }), Value(0.008), r4_119424, Value(0.008), TX(5527), Value(0.0)}; invoke(t292219, NM(472), SITE(198082), t292220, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119419, NM(2056), SITE(198083)))) {
(void)({ const Value t292224 = p_119417; ({ const Value t292225[] = {Value((num(get(({ const Value t292226[] = {G23_119418}; call(G.pipe5_6389, undefined, t292226, uint32_t(1)); }), NM(7), SITE(198084))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17365), Value(0.0)}; invoke(t292224, NM(472), SITE(198085), t292225, uint32_t(6)); }); });
}
return undefined;
}
// function 185333
Value w22209(const Call& c) { (void)c;     Value p2_119461 = c[0]; 
(void)({ const Value t292277 = p2_119461; ({ const Value t292278[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4448)}; invoke(t292277, NM(124), SITE(198117), t292278, uint32_t(2)); }); });
(void)({ const Value t292279 = p2_119461; ({ const Value t292280[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4887), Value(0.02)}; invoke(t292279, NM(117), SITE(198118), t292280, uint32_t(3)); }); });
(void)({ const Value t292281 = p2_119461; ({ const Value t292282[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4887), Value(0.02)}; invoke(t292281, NM(275), SITE(198119), t292282, uint32_t(7)); }); });
return undefined;
}
// function 185436
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119528 = c[0]; 
(void)({ const Value t292373 = p2_119528; ({ const Value t292374[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1838), Value(0.012)}; invoke(t292373, NM(171), SITE(198195), t292374, uint32_t(6)); }); });
(void)({ const Value t292375 = p2_119528; ({ const Value t292376[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4162), Value(0.02)}; invoke(t292375, NM(117), SITE(198196), t292376, uint32_t(3)); }); });
(void)({ const Value t292377 = p2_119528; ({ const Value t292378[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1838), Value(0.016)}; invoke(t292377, NM(117), SITE(198197), t292378, uint32_t(3)); }); });
(void)({ const Value t292379 = p2_119528; ({ const Value t292380[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4448), G.INK15_6385, Value(0.01)}; invoke(t292379, NM(61), SITE(198198), t292380, uint32_t(7)); }); });
return undefined;
}
// way 186608
Value w22391(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120096 = c[0]; 
Value t_120097 = get(c2_120096, NM(174), SITE(199064)); Value A3_120098 = ({ Value t293814 = G.ART2_708; element(t293814, get(get(get(c2_120096, NM(473), SITE(199065)), NM(2190), SITE(199066)), NM(532), SITE(199067))); }); double wb_120099 = ({ Value t293815 = get(element(get(A3_120098, NM(236), SITE(199068)), 1.0), NM(7), SITE(199069)); (num(t293815) - num(get(element(get(A3_120098, NM(236), SITE(199070)), 0.0), NM(7), SITE(199071)))); }); double X1_120100 = ({ Value t293818 = ({ Value t293816 = add(get(G.TRUCK2_6486, NM(270), SITE(199072)), Value(wb_120099)); add(t293816, get(element(get(A3_120098, NM(236), SITE(199073)), 0.0), NM(7), SITE(199074))); }); (num(t293818) - (num(({ Value t293817 = get(A3_120098, NM(394), SITE(199075)); add(t293817, get(A3_120098, NM(166), SITE(199076))); })) / 2.0)); }); double X0_120101 = ((X1_120100 - (num(get(c2_120096, NM(296), SITE(199077))) / 2.0)) - 9.0); Value u_120102 = ({ const Value t293819[] = {Value(({ double t293821 = (num(t_120097) - G.COME_6481); (t293821 / ({ double t293820 = G.STOP2_6482; (t293820 - G.COME_6481); })); }))}; call(G.clamp60_6439, undefined, t293819, uint32_t(1)); }); Value v_120103 = ({ const Value t293822[] = {Value(({ double t293824 = (num(t_120097) - G.GO4_6484); (t293824 / ({ double t293823 = G.OFF4_6485; (t293823 - G.GO4_6484); })); }))}; call(G.clamp60_6439, undefined, t293822, uint32_t(1)); }); Value X_120104 = (less(t_120097, Value(G.GO4_6484), 0) ? ({ const Value t293825[] = {Value(X0_120101), Value(X1_120100), Value((1.0 - Jpow((1.0 - num(u_120102)), 2.3)))}; call(G.mix31_6440, undefined, t293825, uint32_t(3)); }) : Value((X1_120100 + ({ double t293826 = ((num(get(c2_120096, NM(296), SITE(199078))) / 2.0) + 6.0); (t293826 * Jpow(num(v_120103), 2.1)); })))); double lift6_120105 = ((0.34 * (1.0 - num(({ const Value t293827[] = {t_120097, Value((G.STOP2_6482 + 0.35)), Value(G.DOWN2_6483)}; call(G.st3_6442, undefined, t293827, uint32_t(3)); })))) + 0.09); double arm3_120106 = ({ double t293829 = (lift6_120105 * (less(t_120097, Value(G.DOWN2_6483), 0) ? 1.0 : 1.0)); (t293829 + (0.12 * num(({ const Value t293828[] = {t_120097, Value((G.GO4_6484 - 0.5)), Value((G.GO4_6484 + 0.3))}; call(G.st3_6442, undefined, t293828, uint32_t(3)); })))); });
return made(SHAPE(3067), {A3_120098, Value(wb_120099), X_120104, Value(X1_120100), Value(X0_120101), Value(arm3_120106), Value(Jmax(0.0, (lift6_120105 - 0.09))), Value(less(t_120097, Value(G.DOWN2_6483), 1)), Value((less(t_120097, Value(G.COME_6481), 1) && less(t_120097, Value((G.OFF4_6485 + 0.2)), 0)))});
}
// rng8 186665
Value w22405(const Call& c) { (void)c;     Box* s2_120143 = box(c[0]); 
return Value(function(w22406, "", 0, {Value(reinterpret_cast<uint64_t>(s2_120143), 0)}, 2));
}
// function 187347
Value w22469(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120455 = c.fn->held_()[0];  Value p2_120459 = c[0]; 
(void)({ const Value t294903 = p2_120459; ({ const Value t294904[] = {Value(0.0), Value(0.0), Value(1.0), TX(17667)}; invoke(t294903, NM(171), SITE(200133), t294904, uint32_t(4)); }); });
(void)({ const Value t294905 = p2_120459; ({ const Value t294906[] = {Value(0.0), Value(0.0), Value(0.86), TX(4349), G.INK18_6494, Value(0.02)}; invoke(t294905, NM(171), SITE(200134), t294906, uint32_t(6)); }); });
{ double n3_120464 = 0.0;
for (; (n3_120464 < 12.0); (n3_120464 = (n3_120464 + 1.0))) {
{
double a2_120465 = (({ double t294908 = n3_120464; (t294908 * num(G.TAU84_6493)); }) / 12.0); double l_120466 = (truthy(Jmod(n3_120464, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t294909 = p2_120459; ({ const Value t294910[] = {listed({listed({Value((std::sin(a2_120465) * 0.8)), Value((std::cos(a2_120465) * 0.8))}), listed({Value((std::sin(a2_120465) * (0.8 - l_120466))), Value((std::cos(a2_120465) * (0.8 - l_120466)))})}), TX(17668), Value((truthy(Jmod(n3_120464, 3.0)) ? 0.04 : 0.07))}; invoke(t294909, NM(117), SITE(200135), t294910, uint32_t(3)); }); });
}
} }
double sec7_120460 = std::floor(num(T6_120455)); double f3_120461 = (num(T6_120455) - sec7_120460); double m3_120462 = (47.0 + (sec7_120460 / 60.0));
(void)f22470(((9.0 + (m3_120462 / 60.0)) / 12.0), 0.46, 0.1, TX(17669), MISSING, p2_120459);
(void)f22470((m3_120462 / 60.0), 0.7, 0.07, TX(17669), MISSING, p2_120459);
(void)f22470(((sec7_120460 + ((f3_120461 < 0.12) ? ((f3_120461 / 0.12) + (0.25 * std::sin(((f3_120461 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4448), 0.16, p2_120459);
(void)({ const Value t294911 = p2_120459; ({ const Value t294912[] = {Value(0.0), Value(0.0), Value(0.055), TX(17669), Value(0.0)}; invoke(t294911, NM(171), SITE(200136), t294912, uint32_t(5)); }); });
return undefined;
}
// make6 187800
Value f22547(Value w_120736, double d_120735, double h4_120737) { 
Value c2_120739 = ({ const Value t295489 = global(NM(5), SITE(200524)); ({ const Value t295490[] = {TX(19)}; invoke(t295489, NM(41), SITE(200525), t295490, uint32_t(1)); }); });
(void)({ const double t295491 = Jround((num(w_120736) * d_120735)); set(c2_120739, NM(29), Value(t295491), SITE(200526)); t295491; });
(void)({ const double t295492 = Jround((h4_120737 * d_120735)); set(c2_120739, NM(42), Value(t295492), SITE(200527)); t295492; });
return c2_120739;
}
// long3 188490
Value w22635(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121124 = c[0]; 
return lengthOf(({ Value t296475 = G.ART2_708; element(t296475, get(q2_121124, NM(532), SITE(201196))); }), SITE(201197));
}
// function 189342
Value w22767(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121563 = c[0]; 
(void)({ const Value t297568 = p2_121563; ({ const Value t297569[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12121), G.INK21_6567, Value(0.01)}; invoke(t297568, NM(61), SITE(201638), t297569, uint32_t(7)); }); });
{ Box* i_121564 = box(Value(0.0));
for (bool t297570 = false;; t297570 = true) { if (t297570) { i_121564 = box(i_121564->v); (i_121564->v = Value((num(i_121564->v) + 1.0)));
 } if (!less(i_121564->v, Value(7.0), 0)) break;
(void)({ const Value t297571 = p2_121563; ({ const Value t297572[] = {Value((0.12 + (num(i_121564->v) * 0.15))), Value(0.16), Value(function(w22768, "", 1, {Value(reinterpret_cast<uint64_t>(i_121564), 0)}, 2)), Value(0.0)}; invoke(t297571, NM(638), SITE(201639), t297572, uint32_t(4)); }); });
} }
return undefined;
}
// sleeve 189890
Value w22864(const Call& c) { (void)c;     Value p_121806 = c[0]; Value q2_121807 = c[1]; Value c2_121808 = c[2]; Value w_121809 = c[3]; 
return ({ const Value t298307 = p_121806; ({ const Value t298308[] = {q2_121807, c2_121808, w_121809}; invoke(t298307, NM(496), SITE(202000), t298308, uint32_t(3)); }); });
}
// under11 190418
Value w22920(const Call& c) { Globals& G = *now_; (void)c;     Value p_122056 = c[0]; Value q2_122057 = c[1]; Value i_122058 = c[2]; 
Value c2_122059 = ({ const Value t298800[] = {q2_122057, made(SHAPE(1222), {i_122058}), get(p_122056, NM(152), SITE(202220))}; call(G.sheeted_6602, undefined, t298800, uint32_t(3)); });
(void)({ const Value t298801 = p_122056; ({ const Value t298802[] = {Value(0.0), Value((num(({ const Value t298803[] = {made(SHAPE(1222), {i_122058})}; call(G.long3_6579, undefined, t298803, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t298801, NM(239), SITE(202221), t298802, uint32_t(4)); }); });
(void)({ const Value t298804 = get(p_122056, NM(7), SITE(202222)); invoke(t298804, NM(35), SITE(202223), nullptr, uint32_t(0)); });
(void)({ const Value t298805 = get(p_122056, NM(7), SITE(202224)); ({ const Value t298806[] = {Value((1.0 / num(get(p_122056, NM(152), SITE(202225))))), Value(((-1.0) / num(get(p_122056, NM(152), SITE(202226)))))}; invoke(t298805, NM(188), SITE(202227), t298806, uint32_t(2)); }); });
(void)({ const Value t298807 = get(p_122056, NM(7), SITE(202228)); ({ const Value t298808[] = {c2_122059, Value(((-num(get(c2_122059, NM(29), SITE(202229)))) / 2.0)), Value(({ double t298809 = (-num(get(c2_122059, NM(42), SITE(202230)))); (t298809 + (0.06 * num(get(p_122056, NM(152), SITE(202231))))); }))}; invoke(t298807, NM(47), SITE(202232), t298808, uint32_t(3)); }); });
(void)({ const Value t298810 = get(p_122056, NM(7), SITE(202233)); invoke(t298810, NM(40), SITE(202234), nullptr, uint32_t(0)); });
return undefined;
}
// since2 191441
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122455 = c[0]; Value t_122456 = c[1]; Value t300107 = c[2]; if (t300107.undef()) t300107 = Value(0.0); Value a2_122457 = t300107; Value t300108 = c[3]; if (t300108.undef()) t300108 = Value(1.0); Value b_122458 = t300108; 
return (truthy(({ const Value t300110 = get(q2_122455, NM(757), SITE(202801)); truthy(t300110) ? t300110 : get(q2_122455, NM(778), SITE(202802)); })) ? Value(1.0) : ({ const Value t300109[] = {t_122456, a2_122457, add(a2_122457, b_122458)}; call(G.st5_6524, undefined, t300109, uint32_t(3)); }));
}
// function 191654
Value w23136(const Call& c) { Globals& G = *now_; (void)c;   const double x_122627 = num(c.fn->held_()[0]); const double y_122625 = num(c.fn->held_()[1]);  Value p2_122628 = c[0]; 
return f6786(p2_122628, TX(929), Value(x_122627), Value((y_122625 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6675, NM(2232), SITE(202984)));
}
// live 191806
Value w23168(const Call& c) { Globals& G = *now_; (void)c;     Value p_122729 = c[0]; Value t_122730 = c[1]; Value q3_122731 = c[2]; 
double y_122732 = 0.16; double v_122733 = (truthy(get(q3_122731, NM(757), SITE(203108))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_122730) / 7.0))))); double spin_122734 = (less(t_122730, Value(7.0), 0) ? ({ double t300759 = (9.0 * num(t_122730)); (t300759 - (((9.0 * num(t_122730)) * num(t_122730)) / 14.0)); }) : 31.5);
(void)({ const Value t300760 = p_122729; ({ const Value t300761[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t300760, NM(239), SITE(203109), t300761, uint32_t(4)); }); });
(void)({ const Value t300762 = p_122729; ({ const Value t300763[] = {Value(0.98), Value((y_122732 - 0.04)), Value(function(w23169, "", 1, {Value(spin_122734)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t300762, NM(638), SITE(203110), t300763, uint32_t(6)); }); });
{ double i_122736 = 0.0;
for (; (i_122736 < 9.0); (i_122736 = (i_122736 + 1.0))) {
{
double a2_122737 = (0.2 + (i_122736 * 0.2));
(void)({ const Value t300765 = p_122729; ({ const Value t300766[] = {listed({listed({Value(a2_122737), Value((-0.05))}), listed({Value(((a2_122737 + 0.03) + (0.01 * num(({ const Value t300767[] = {add(t_122730, Value(i_122736))}; call(G.sin12_6625, undefined, t300767, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t300768[] = {Value(i_122736), Value(2.0)}; call(G.hash_268, undefined, t300768, uint32_t(2)); })))))})}), (truthy(Jmod(i_122736, 2.0)) ? TX(18531) : TX(18526)), Value(0.012)}; invoke(t300765, NM(117), SITE(203111), t300766, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 191912
Value w23194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122808 = c[0]; 
(void)({ const Value t300929 = p2_122808; ({ const Value t300930[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4382), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300929, NM(61), SITE(203195), t300930, uint32_t(8)); }); });
(void)({ const Value t300931 = p2_122808; ({ const Value t300932[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6575), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t300931, NM(61), SITE(203196), t300932, uint32_t(8)); }); });
(void)({ const Value t300933 = p2_122808; ({ const Value t300934[] = {TX(18212), Value(0.0), Value(0.06), Value(0.09), TX(18213)}; invoke(t300933, NM(174), SITE(203197), t300934, uint32_t(5)); }); });
return undefined;
}
// function 192092
Value w23228(const Call& c) { Globals& G = *now_; (void)c;     Value p_122920 = c[0]; Value w_122921 = c[1]; Value h4_122922 = c[2]; 
(void)({ const Value t301204[] = {p_122920, w_122921, h4_122922, TX(18196), TX(18590)}; call(G.night10_6586, undefined, t301204, uint32_t(5)); });
(void)({ const Value t301205 = p_122920; ({ const Value t301206[] = {Value(0.13), Value(((num(h4_122922) / 2.0) - 0.15)), Value(function(w23229, "", 1, {}, 2)), Value(0.03)}; invoke(t301205, NM(638), SITE(203327), t301206, uint32_t(4)); }); });
return undefined;
}
// function 192159
Value w23245(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122969 = c[0]; 
(void)({ const Value t301307 = p3_122969; ({ const Value t301308[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18614), G.INK22_6622, Value(0.004), Value(0.0016)}; invoke(t301307, NM(61), SITE(203363), t301308, uint32_t(8)); }); });
(void)({ const Value t301309 = p3_122969; ({ const Value t301310[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18484), G.INK22_6622, Value(0.0016)}; invoke(t301309, NM(171), SITE(203364), t301310, uint32_t(6)); }); });
(void)({ const Value t301311 = p3_122969; ({ const Value t301312[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18483), Value(0.0)}; invoke(t301311, NM(171), SITE(203365), t301312, uint32_t(5)); }); });
(void)({ const Value t301313 = p3_122969; ({ const Value t301314[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18615), G.INK22_6622, Value(0.002), Value(0.0012)}; invoke(t301313, NM(61), SITE(203366), t301314, uint32_t(8)); }); });
return undefined;
}
// back 193454
Value w23479(const Call& c) { Globals& G = *now_; (void)c;     Value p_123711 = c[0]; Value w_123712 = c[1]; Value h4_123713 = c[2]; 
(void)({ const Value t303211[] = {p_123711, Value((-0.1)), add(w_123712, Value(0.2)), add(h4_123713, Value(0.2)), TX(18873)}; call(G.block7_6589, undefined, t303211, uint32_t(5)); });
(void)({ const Value t303212 = p_123711; ({ const Value t303213[] = {Value((-0.1)), Value((-2.0)), add(w_123712, Value(0.2)), Value(2.0), ({ const Value t303214 = p_123711; ({ const Value t303215[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18874)}), listed({Value(1.0), TX(18875)})}; invoke(t303214, NM(127), SITE(204749), t303215, uint32_t(6)); }); }), Value(0.0)}; invoke(t303212, NM(61), SITE(204750), t303213, uint32_t(6)); }); });
(void)({ const Value t303216 = p_123711; ({ const Value t303217[] = {Value((-0.1)), Value(0.0), add(w_123712, Value(0.2)), Value(0.1), TX(18175), Value(0.0)}; invoke(t303216, NM(61), SITE(204751), t303217, uint32_t(6)); }); });
for (Walk t303218(listed({Value(1.95), Value(5.45)})); t303218.next();) { Value a2_123714 = t303218.now();
(void)({ const Value t303219 = p_123711; ({ const Value t303220[] = {a2_123714, Value((-0.5)), Value(0.05), Value(0.5), TX(18876), Value(0.0)}; invoke(t303219, NM(61), SITE(204752), t303220, uint32_t(6)); }); });
}
(void)({ const Value t303221 = p_123711; ({ const Value t303222[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18877), Value(0.0)}; invoke(t303221, NM(472), SITE(204753), t303222, uint32_t(6)); }); });
(void)({ const Value t303223 = p_123711; ({ const Value t303224[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18878), Value(0.0)}; invoke(t303223, NM(472), SITE(204754), t303224, uint32_t(6)); }); });
(void)({ const Value t303225 = p_123711; ({ const Value t303226[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18879), Value(0.0)}; invoke(t303225, NM(472), SITE(204755), t303226, uint32_t(6)); }); });
(void)({ const Value t303227 = p_123711; ({ const Value t303228[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17869), G.INK23_6705, Value(0.01)}; invoke(t303227, NM(61), SITE(204756), t303228, uint32_t(7)); }); });
for (Walk t303229(listed({listed({Value(0.45), TX(17856)}), listed({Value(0.75), TX(18836)}), listed({Value(1.05), TX(4162)}), listed({Value(1.4), TX(1843)})})); t303229.next();) { const Value t303230 = listOf(t303229.now()); Value a2_123715 = element(t303230, 0.0); Value c2_123716 = element(t303230, 1.0);
(void)({ const Value t303231 = p_123711; ({ const Value t303232[] = {a2_123715, Value(1.4), Value(0.2), Value(0.28), c2_123716, G.INK23_6705, Value(0.01)}; invoke(t303231, NM(61), SITE(204757), t303232, uint32_t(7)); }); });
}
if (truthy(G.lying_2438)) { (void)({ const Value t303233 = p_123711; ({ const Value t303234[] = {Value(0.95), Value(0.0), Value(function(w23480, "", 1, {}, 2))}; invoke(t303233, NM(638), SITE(204758), t303234, uint32_t(3)); }); });
 }
(void)({ const Value t303235 = p_123711; ({ const Value t303236[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17879), G.INK23_6705, Value(0.016)}; invoke(t303235, NM(61), SITE(204759), t303236, uint32_t(7)); }); });
for (Walk t303237(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t303237.next();) { const Value t303238 = listOf(t303237.now()); Value a2_123718 = element(t303238, 0.0); Value b_123719 = element(t303238, 1.0);
(void)({ const Value t303239 = p_123711; ({ const Value t303240[] = {listed({listed({a2_123718, b_123719}), listed({a2_123718, add(b_123719, Value(0.55))})}), TX(12079), Value(0.04)}; invoke(t303239, NM(117), SITE(204760), t303240, uint32_t(3)); }); });
}
(void)({ const Value t303241 = p_123711; ({ const Value t303242[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17879), G.INK23_6705, Value(0.012)}; invoke(t303241, NM(61), SITE(204761), t303242, uint32_t(7)); }); });
(void)({ const Value t303243 = p_123711; ({ const Value t303244[] = {TX(4565), Value(3.21), Value(1.64), Value(0.07), TX(18142)}; invoke(t303243, NM(174), SITE(204762), t303244, uint32_t(5)); }); });
for (Walk t303245(listed({Value(3.0), Value(3.2), Value(3.4)})); t303245.next();) { Value a2_123720 = t303245.now();
(void)({ const Value t303246 = p_123711; ({ const Value t303247[] = {listed({listed({a2_123720, Value(1.58)}), listed({a2_123720, Value(1.52)}), listed({add(a2_123720, Value(0.03)), Value(1.53)})}), TX(4162), Value(0.014)}; invoke(t303246, NM(117), SITE(204763), t303247, uint32_t(3)); }); });
}
return undefined;
}
// function 193535
Value w23502(const Call& c) { (void)c;     Value __123765 = c[0]; Value n3_123766 = c[1]; 
return glue({Value(Jround((num(n3_123766) / 2.54))), TX(18890)});
}
// function 193937
Value w23561(const Call& c) { (void)c;   const Value e_123852 = c.fn->held_()[0];  Value c3_123854 = c[0]; 
return Value(({ Value t303881 = get(c3_123854, NM(80), SITE(205415)); equal(t303881, get(e_123852, NM(2252), SITE(205416))); }));
}
// draw 193957
Value w23564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123857 = c[0]; 
Value y_123858 = (truthy(stay_123857) ? ({ Value t303904; t303904 = ({ const Value t303907 = ({ const Value t303905 = get(self, NM(547), SITE(205449)); ({ const Value t303906[] = {TX(18917)}; invoke(t303905, NM(2586), SITE(205450), t303906, uint32_t(1)); }); }); if (t303907.none()) goto L303903; get(t303907, NM(2587), SITE(205451)); }); L303903: t303904; }) : Value(0.0));
(void)({ const Value t303908 = Value(array()); set(self, NM(100), t303908, SITE(205452)); t303908; });
Value s2_123859 = get(self, NM(103), SITE(205453));
Value p_123860 = undefined;
if (!truthy(s2_123859)) {
{
(void)({ const Value t303909 = null; set(self, NM(1642), t303909, SITE(205454)); t303909; });
(void)({ const Value t303910 = get(self, NM(606), SITE(205455)); invoke(t303910, NM(1149), SITE(205456), nullptr, uint32_t(0)); });
(void)({ const Value t303911 = get(get(self, NM(547), SITE(205457)), NM(18), SITE(205458)); ({ const Value t303912[] = {TX(1593)}; invoke(t303911, NM(2593), SITE(205459), t303912, uint32_t(1)); }); });
(void)({ const Value t303913 = get(get(self, NM(547), SITE(205460)), NM(18), SITE(205461)); ({ const Value t303914[] = {TX(18918)}; invoke(t303913, NM(307), SITE(205462), t303914, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4493), SITE(205463)), NM(488), SITE(205464)), NM(2017), SITE(205465)))) {
(void)({ const Value t303915 = get(self, NM(547), SITE(205466)); ({ const Value t303916[] = {get(get(self, NM(4493), SITE(205467)), NM(488), SITE(205468))}; invoke(t303915, NM(4504), SITE(205469), t303916, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205470)), NM(220), SITE(205471)))) {
(void)({ const Value t303917 = get(self, NM(547), SITE(205472)); ({ const Value t303918[] = {get(get(self, NM(744), SITE(205473)), NM(488), SITE(205474))}; invoke(t303917, NM(2565), SITE(205475), t303918, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t303919 = get(get(self, NM(547), SITE(205476)), NM(18), SITE(205477)); ({ const Value t303920[] = {TX(18918)}; invoke(t303919, NM(2593), SITE(205478), t303920, uint32_t(1)); }); });
{
Value v_123862 = ({ const Value t303922 = ({ Arr* t303921 = array(2); t303921->push(s2_123859); spread(t303921, get(self, NM(81), SITE(205479))); const Value t303921r = call(G.view9_8367, undefined, t303921->a, uint32_t(t303921->n)); keep(t303921); t303921r; }); set(self, NM(296), t303922, SITE(205480)); t303922; });
if (!equal(get(v_123862, NM(2185), SITE(205481)), TX(3638))) {
(void)({ const Value t303923 = null; set(self, NM(2306), t303923, SITE(205482)); t303923; });
}
(void)(p_123860 = ({ const Value t303926 = ({ const Value t303925 = element(self, ({ Value t303924 = made(SHAPE(3261), {TX(3336), TX(18919), TX(18919), TX(18919), TX(3933), TX(3638), TX(969), TX(3025), TX(14687), TX(3932), TX(1113)}); element(t303924, get(v_123862, NM(2185), SITE(205483))); })); truthy(t303925) ? t303925 : get(self, NM(424), SITE(205484)); }); ({ const Value t303927[] = {self, v_123862}; invoke(t303926, NM(467), SITE(205485), t303927, uint32_t(2)); }); }));
}
Value word5_123861 = (truthy(get(self, NM(1642), SITE(205487))) ? glue({TX(18920), ({ const Value t303928[] = {get(self, NM(1642), SITE(205486))}; call(G.h3_6769, undefined, t303928, uint32_t(1)); }), TX(2804)}) : TX(2));
(void)({ const Value t303929 = null; set(self, NM(1642), t303929, SITE(205488)); t303929; });
(void)({ Value t303937 = get(self, NM(547), SITE(205503)); ({ const Value t303936 = glue({TX(18921), (truthy(get(p_123860, NM(158), SITE(205489))) ? TX(2) : TX(3336)), TX(5098), (truthy(get(p_123860, NM(158), SITE(205493))) ? glue({TX(18922), ({ const Value t303930 = global(NM(2616), SITE(205490)); ({ const Value t303931[] = {get(p_123860, NM(158), SITE(205491))}; invoke(t303930, NM(2617), SITE(205492), t303931, uint32_t(1)); }); }), TX(18923)}) : TX(2)), TX(2945), (truthy(get(p_123860, NM(1459), SITE(205496))) ? glue({TX(18924), ({ const Value t303932[] = {get(p_123860, NM(107), SITE(205494))}; call(G.h3_6769, undefined, t303932, uint32_t(1)); }), TX(18925)}) : ({ const Value t303933[] = {get(p_123860, NM(107), SITE(205495))}; call(G.h3_6769, undefined, t303933, uint32_t(1)); })), (truthy(get(p_123860, NM(1643), SITE(205498))) ? glue({TX(2964), ({ const Value t303934[] = {get(p_123860, NM(1643), SITE(205497))}; call(G.h3_6769, undefined, t303934, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2802), (truthy(s2_123859) ? ({ const Value t303935 = self; invoke(t303935, NM(2248), SITE(205499), nullptr, uint32_t(0)); }) : TX(2)), TX(18926), word5_123861, get(p_123860, NM(6), SITE(205500)), TX(14832), (truthy(get(p_123860, NM(191), SITE(205502))) ? glue({TX(18927), get(p_123860, NM(191), SITE(205501)), TX(2849)}) : TX(2))}); set(t303937, NM(108), t303936, SITE(205504)); t303936; }); });
{
Value t_123863 = ({ const Value t303938 = get(self, NM(547), SITE(205505)); ({ const Value t303939[] = {TX(18928)}; invoke(t303938, NM(2586), SITE(205506), t303939, uint32_t(1)); }); });
if (truthy(t_123863)) {
{
(void)({ const Value t303940 = t_123863; ({ const Value t303941[] = {get(get(self, NM(1899), SITE(205507)), NM(488), SITE(205508))}; invoke(t303940, NM(2702), SITE(205509), t303941, uint32_t(1)); }); });
(void)({ const Value t303942 = get(self, NM(1899), SITE(205510)); ({ const Value t303943[] = {Value(true)}; invoke(t303942, NM(1973), SITE(205511), t303943, uint32_t(1)); }); });
}
}
}
{
Value t_123864 = ({ const Value t303944 = get(self, NM(547), SITE(205512)); ({ const Value t303945[] = {TX(18929)}; invoke(t303944, NM(2586), SITE(205513), t303945, uint32_t(1)); }); });
if (truthy(t_123864)) {
(void)({ const Value t303946 = t_123864; ({ const Value t303947[] = {get(get(self, NM(101), SITE(205514)), NM(488), SITE(205515))}; invoke(t303946, NM(2702), SITE(205516), t303947, uint32_t(1)); }); });
}
}
{
Value t_123865 = ({ const Value t303948 = get(self, NM(547), SITE(205517)); ({ const Value t303949[] = {TX(18930)}; invoke(t303948, NM(2586), SITE(205518), t303949, uint32_t(1)); }); });
if (truthy(t_123865)) {
(void)({ const Value t303950 = t_123865; ({ const Value t303951[] = {get(get(self, NM(219), SITE(205519)), NM(488), SITE(205520))}; invoke(t303950, NM(2702), SITE(205521), t303951, uint32_t(1)); }); });
}
}
{
Value t_123866 = ({ const Value t303952 = get(self, NM(547), SITE(205522)); ({ const Value t303953[] = {TX(18931)}; invoke(t303952, NM(2586), SITE(205523), t303953, uint32_t(1)); }); });
if (truthy(t_123866)) {
(void)({ const Value t303954 = t_123866; ({ const Value t303955[] = {get(get(self, NM(778), SITE(205524)), NM(488), SITE(205525))}; invoke(t303954, NM(2702), SITE(205526), t303955, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t303956 = equal(element(get(self, NM(81), SITE(205527)), 0.0), TX(3167)); !t303956 ? Value(t303956) : get(s2_123859, NM(2212), SITE(205528)); }))) {
{
Value g_123867 = ({ const Value t303957 = G.tale_6026; ({ const Value t303958[] = {s2_123859}; invoke(t303957, NM(2216), SITE(205529), t303958, uint32_t(1)); }); });
if (truthy(g_123867)) {
(void)({ const Value t303959 = get(self, NM(2251), SITE(205530)); ({ const Value t303960[] = {made(SHAPE(584), {g_123867})}; invoke(t303959, NM(2445), SITE(205531), t303960, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2251), SITE(205532)), NM(220), SITE(205533)))) {
(void)({ const Value t303961 = get(self, NM(547), SITE(205534)); ({ const Value t303962[] = {get(get(self, NM(2251), SITE(205535)), NM(488), SITE(205536))}; invoke(t303961, NM(2565), SITE(205537), t303962, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205538)), NM(220), SITE(205539)))) {
(void)({ const Value t303963 = get(self, NM(547), SITE(205540)); ({ const Value t303964[] = {get(get(self, NM(744), SITE(205541)), NM(488), SITE(205542))}; invoke(t303963, NM(2565), SITE(205543), t303964, uint32_t(1)); }); });
}
if (truthy(get(p_123860, NM(606), SITE(205544)))) {
(void)({ const Value t303967 = ({ const Value t303965 = get(self, NM(547), SITE(205545)); ({ const Value t303966[] = {TX(18932)}; invoke(t303965, NM(2586), SITE(205546), t303966, uint32_t(1)); }); }); ({ const Value t303968[] = {get(get(self, NM(606), SITE(205547)), NM(488), SITE(205548))}; invoke(t303967, NM(1449), SITE(205549), t303968, uint32_t(1)); }); });
} else {
(void)({ const Value t303969 = get(self, NM(606), SITE(205550)); invoke(t303969, NM(1149), SITE(205551), nullptr, uint32_t(0)); });
}
(void)({ const Value t303970 = get(get(self, NM(547), SITE(205552)), NM(18), SITE(205553)); ({ const Value t303971[] = {TX(1593), Value(!!truthy(get(p_123860, NM(606), SITE(205554))))}; invoke(t303970, NM(19), SITE(205555), t303971, uint32_t(2)); }); });
(void)({ Value t303976 = ({ const Value t303973 = get(self, NM(547), SITE(205556)); ({ const Value t303974[] = {TX(18917)}; invoke(t303973, NM(2586), SITE(205557), t303974, uint32_t(1)); }); }); ({ const Value t303975 = ({ const Value t303972 = y_123858; truthy(t303972) ? t303972 : Value(0.0); }); set(t303976, NM(2587), t303975, SITE(205558)); t303975; }); });
(void)({ const Value t303977 = self; invoke(t303977, NM(4292), SITE(205559), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(205560)))) {
(void)({ const Value t303978 = self; invoke(t303978, NM(1112), SITE(205561), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 194048
Value w23582(const Call& c) { (void)c;   const Value j_123907 = c.fn->held_()[0];  Value p_123908 = c[0]; 
return element(p_123908, j_123907);
}
// back_ 194233
Value w23670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124112 = c[0]; 
Value p_124113 = get(get(self, NM(103), SITE(206344)), NM(2222), SITE(206345)); const Value t304756 = listOf(({ const Value t304754 = self; ({ const Value t304755[] = {v_124112}; invoke(t304754, NM(4512), SITE(206346), t304755, uint32_t(1)); }); })); Value tin_124114 = element(t304756, 0.0); Value facts_124115 = element(t304756, 1.0);
return made(SHAPE(3233), {get(v_124112, NM(107), SITE(206347)), ({ const Value t304757[] = {get(p_124113, NM(532), SITE(206348))}; call(G.ours2_5776, undefined, t304757, uint32_t(1)); }), glue({(truthy(get(p_124113, NM(2329), SITE(206351))) ? glue({TX(19000), ({ const Value t304758[] = {get(get(p_124113, NM(2329), SITE(206349)), NM(174), SITE(206350))}; call(G.h3_6769, undefined, t304758, uint32_t(1)); }), TX(19102)}) : TX(2)), (truthy(get(v_124112, NM(2201), SITE(206354))) ? ({ const Value t304759 = self; ({ const Value t304760[] = {get(v_124112, NM(2201), SITE(206352))}; invoke(t304759, NM(2201), SITE(206353), t304760, uint32_t(1)); }); }) : TX(2)), ({ const Value t304763 = ({ const Value t304761 = get(p_124113, NM(1339), SITE(206355)); ({ const Value t304762[] = {Value(function(w23671, "", 1, {}, 2))}; invoke(t304761, NM(16), SITE(206356), t304762, uint32_t(1)); }); }); ({ const Value t304764[] = {TX(2)}; invoke(t304763, NM(17), SITE(206357), t304764, uint32_t(1)); }); }), tin_124114, ({ const Value t304767 = ({ const Value t304765 = get(p_124113, NM(210), SITE(206358)); ({ const Value t304766[] = {Value(function(w23672, "", 1, {}, 2))}; invoke(t304765, NM(16), SITE(206359), t304766, uint32_t(1)); }); }); ({ const Value t304768[] = {TX(2)}; invoke(t304767, NM(17), SITE(206360), t304768, uint32_t(1)); }); }), ({ const Value t304769 = self; ({ const Value t304770[] = {facts_124115}; invoke(t304769, NM(1998), SITE(206361), t304770, uint32_t(1)); }); }), (looseEqual(get(p_124113, NM(2201), SITE(206366)), null) ? TX(2) : glue({TX(19103), ({ const Value t304771 = self; ({ const Value t304772[] = {get(v_124112, NM(2138), SITE(206362))}; invoke(t304771, NM(2818), SITE(206363), t304772, uint32_t(1)); }); }), (less(lengthOf(get(p_124113, NM(2138), SITE(206364)), SITE(206365)), Value(6.0), 0) ? TX(19104) : TX(2))}))}), ({ const Value t304773 = self; ({ const Value t304774[] = {element(get(element(get(v_124112, NM(2186), SITE(206367)), 0.0), NM(2183), SITE(206368)), 0.0)}; invoke(t304773, NM(2191), SITE(206369), t304774, uint32_t(1)); }); })});
}
// function 194258
Value w23688(const Call& c) { (void)c;     Value g_124148 = c[0]; 
return ({ Value t304855; t304855 = ({ const Value t304856 = get(g_124148, NM(100), SITE(206465)); if (t304856.none()) goto L304854; lengthOf(t304856, SITE(206466)); }); L304854: t304855; });
}
// function 194281
Value w23707(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_124169 = c.fn->held_()[0];   
return ({ const Value t304969 = ({ const Value t304967 = more8_124169; ({ const Value t304968[] = {Value(function(w23708, "", 1, {self}, 2))}; invoke(t304967, NM(16), SITE(206573), t304968, uint32_t(1)); }); }); ({ const Value t304970[] = {TX(2)}; invoke(t304969, NM(17), SITE(206574), t304970, uint32_t(1)); }); });
}
// function 195469
Value w23824(const Call& c) { Globals& G = *now_; (void)c;     Value e_124376 = c[0]; 
if (truthy(({ const Value t305936 = ({ const Value t305932 = get(e_124376, NM(3895), SITE(207483)); ({ const Value t305933[] = {TX(19252)}; invoke(t305932, NM(2615), SITE(207484), t305933, uint32_t(1)); }); }); truthy(t305936) ? t305936 : Value((({ Value t305935 = ({ const Value t305934 = global(NM(218), SITE(207485)); invoke(t305934, NM(219), SITE(207486), nullptr, uint32_t(0)); }); (num(t305935) - num(G.tapped_6859)); }) < 50.0)); }))) {
return undefined;
}
Value to2_124377 = null; double d_124378 = 26.0;
for (Walk t305937(({ const Value t305938 = global(NM(5), SITE(207487)); ({ const Value t305939[] = {TX(19253)}; invoke(t305938, NM(2590), SITE(207488), t305939, uint32_t(1)); }); })); t305937.next();) { Value c2_124379 = t305937.now();
{
if (truthy(({ const Value t305940 = get(c2_124379, NM(1167), SITE(207489)); truthy(t305940) ? t305940 : get(c2_124379, NM(2613), SITE(207490)); }))) {
continue;
}
Value r4_124380 = ({ const Value t305941 = c2_124379; invoke(t305941, NM(11), SITE(207491), nullptr, uint32_t(0)); }); double q2_124381 = ({ double t305948 = ({ double t305944 = ({ Value t305942 = get(r4_124380, NM(12), SITE(207492)); (num(t305942) - num(get(e_124376, NM(2570), SITE(207493)))); }); Jmax(Jmax(t305944, 0.0), ({ Value t305943 = get(e_124376, NM(2570), SITE(207494)); (num(t305943) - num(get(r4_124380, NM(526), SITE(207495)))); })); }); Jhypot(t305948, ({ double t305947 = ({ Value t305945 = get(r4_124380, NM(13), SITE(207496)); (num(t305945) - num(get(e_124376, NM(2571), SITE(207497)))); }); Jmax(Jmax(t305947, 0.0), ({ Value t305946 = get(e_124376, NM(2571), SITE(207498)); (num(t305946) - num(get(r4_124380, NM(2096), SITE(207499)))); })); })); });
if ((q2_124381 < d_124378)) {
{
(void)(d_124378 = q2_124381);
(void)(to2_124377 = c2_124379);
}
}
}
}
if (truthy(to2_124377)) {
{
(void)({ const Value t305949 = e_124376; invoke(t305949, NM(2574), SITE(207500), nullptr, uint32_t(0)); });
(void)({ const Value t305950 = to2_124377; ({ const Value t305951[] = {({ const Value t305952[] = {TX(5109), made(SHAPE(3285), {get(e_124376, NM(2575), SITE(207501)), get(e_124376, NM(2570), SITE(207502)), get(e_124376, NM(2571), SITE(207503)), get(e_124376, NM(2692), SITE(207504)), Value(true)})}; construct(global(NM(2696), SITE(207505)), t305952, uint32_t(2)); })}; invoke(t305950, NM(2620), SITE(207506), t305951, uint32_t(1)); }); });
}
}
return undefined;
}
// function 195534
Value w23835(const Call& c) { Globals& G = *now_; (void)c;     Value v_124385 = c[0]; 
if (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6899 = ((!truthy(v_124385) && less(get(get(G.host4_6791, NM(219), SITE(207543)), NM(38), SITE(207544)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// hand6 195547
Value w23838(const Call& c) { Globals& G = *now_; (void)c;     Value v_124386 = c[0]; 
if (equal(v_124386, G.handOn_6909)) {
return undefined;
}
(void)(G.handOn_6909 = v_124386);
(void)({ const Value t305977 = G.host4_6791; ({ const Value t305978[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(num(v_124386))})}; invoke(t305977, NM(2539), SITE(207551), t305978, uint32_t(2)); }); });
(void)({ const Value t305979[] = {Value(10.0)}; call(G.buzz_6849, undefined, t305979, uint32_t(1)); });
return undefined;
}
// cycMic 196188
Value w23941(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306518 = G.S43_6810; ({ const double t306517 = Jmod(num(add(get(G.S43_6810, NM(972), SITE(208062)), Value(1.0))), 3.0); set(t306518, NM(972), Value(t306517), SITE(208063)); t306517; }); });
(void)({ const Value t306519 = G.store4_5170; ({ const Value t306520[] = {TX(1452), get(G.S43_6810, NM(972), SITE(208064))}; invoke(t306519, NM(76), SITE(208065), t306520, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
(void)call(G.showEar_6998, undefined, nullptr, uint32_t(0));
return undefined;
}
// padPart 196502
Value w24038(const Call& c) { (void)c;     const Value t307044 = listOf(c[0]); Value n3_124628 = element(t307044, 0.0); Value x_124629 = element(t307044, 1.0); Value y_124630 = element(t307044, 2.0); Value i_124631 = c[1]; Value side8_124632 = c[2]; 
Value c2_124633 = add(TX(74), n3_124628); bool r4_124634 = equal(side8_124632, TX(9)); double ly2_124635 = ((-229.0) + ((19.0 + (42.0 * num(i_124631))) * 1.875)); double ex_124636 = (r4_124634 ? 330.0 : 0.0); double bend4_124637 = (r4_124634 ? (312.0 - (num((less(i_124631, Value(3.0), 1) ? Value((7.0 - num(i_124631))) : i_124631)) * 5.0)) : (18.0 + (num((less(i_124631, Value(3.0), 1) ? Value((7.0 - num(i_124631))) : i_124631)) * 5.0)));
return glue({TX(19586), Value(ex_124636), TX(1), Value(ly2_124635), TX(67), Value(bend4_124637), TX(1), Value(ly2_124635), TX(67), x_124629, TX(1), y_124630, TX(19587), x_124629, TX(2986), y_124630, TX(19588)});
}
// function 196649
Value w24084(const Call& c) { Globals& G = *now_; (void)c;     Value k_124693 = c[0]; 
return Value(({ Value t307317 = element(get(G.tour_7129, NM(76), SITE(208721)), k_124693); equal(t307317, element(G.TOUR_5588, k_124693)); }));
}
// function 197192
Value w24150(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3299), {get(G.S43_6810, NM(972), SITE(209161))});
}
// named 197268
Value w24155(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t307836 = ({ const Value t307834[] = {TX(5047)}; call(G.__6783, undefined, t307834, uint32_t(1)); }); ({ const Value t307835 = ({ const Value t307832[] = {({ Value t307833 = G.cars5_6788; element(t307833, get(G.S43_6810, NM(532), SITE(209171))); })}; call(G.called_5178, undefined, t307832, uint32_t(1)); }); set(t307836, NM(109), t307835, SITE(209172)); t307835; }); });
return undefined;
}
// close 197298
Value w24182(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307890 = G.host4_6791; ({ const Value t307891[] = {null}; invoke(t307890, NM(1507), SITE(209233), t307891, uint32_t(1)); }); });
(void)({ const Value t307892 = G.runs4_7137; ({ const Value t307893[] = {null}; invoke(t307892, NM(2198), SITE(209234), t307893, uint32_t(1)); }); });
return undefined;
}
// again3 197761
Value w24260(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7129, NM(2540), SITE(209583)))) {
return undefined;
}
if (truthy(({ const Value t308346 = get(G.body2_6784, NM(18), SITE(209584)); ({ const Value t308347[] = {TX(5261)}; invoke(t308346, NM(2097), SITE(209585), t308347, uint32_t(1)); }); }))) {
(void)({ const Value t308349 = ({ const Value t308348[] = {TX(5234)}; call(G.__6783, undefined, t308348, uint32_t(1)); }); invoke(t308349, NM(4495), SITE(209586), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6810, NM(1230), SITE(209587)), TX(52))) {
(void)f6850();
}
}
return undefined;
}
// function 197810
Value w24290(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308380 = G.host4_6791; ({ const Value t308381[] = {TX(3366)}; invoke(t308380, NM(2539), SITE(209606), t308381, uint32_t(1)); }); });
}
// function 197825
Value w24295(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
}
// spoken 197979
Value w24316(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124922 = c[0]; 
for (Walk t308558(G.KEYS3_7203); t308558.next();) { const Value t308559 = listOf(t308558.now()); Value q2_124923 = element(t308559, 0.0); Value a2_124924 = element(t308559, 1.0); Value w_124925 = element(t308559, 2.0); Value t308560 = element(t308559, 3.0); if (t308560.undef()) t308560 = TX(2); Value z_124926 = t308560;
if (truthy(({ const Value t308561 = q2_124923; ({ const Value t308562[] = {s2_124922}; invoke(t308561, NM(72), SITE(209703), t308562, uint32_t(1)); }); }))) {
{
Value n3_124927 = ({ const Value t308563 = G.pad2_7200; ({ const Value t308564[] = {element(({ const Value t308565[] = {element(get(G.pad2_7200, NM(16), SITE(209704)), a2_124924)}; call(G.codes_5630, undefined, t308565, uint32_t(1)); }), 0.0)}; invoke(t308563, NM(91), SITE(209705), t308564, uint32_t(1)); }); });
return (truthy(n3_124927) ? ({ const Value t308566 = s2_124922; ({ const Value t308567[] = {q2_124923, add(add(w_124925, n3_124927), z_124926)}; invoke(t308566, NM(1662), SITE(209706), t308567, uint32_t(2)); }); }) : s2_124922);
}
}
}
return s2_124922;
}
// topped 198170
Value w24326(const Call& c) { Globals& G = *now_; (void)c;     Value t_124947 = c[0]; 
Value now5_124948 = ({ const Value t308617 = global(NM(218), SITE(209802)); invoke(t308617, NM(219), SITE(209803), nullptr, uint32_t(0)); }); Value on14_124949 = ({ const Value t308625 = ({ const Value t308624 = ({ const Value t308622 = ({ const Value t308621 = ({ const Value t308620 = ({ const Value t308619 = ({ const Value t308618 = get(get(G.S43_6810, NM(2548), SITE(209804)), NM(63), SITE(209805)); !truthy(t308618) ? t308618 : Value(!equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t308619) ? t308619 : Value(!truthy(get(get(G.S43_6810, NM(1146), SITE(209806)), NM(411), SITE(209807)))); }); !truthy(t308620) ? t308620 : Value(less(get(t_124947, NM(2007), SITE(209808)), Value(0.0), 1)); }); !truthy(t308621) ? t308621 : Value(less(get(G.S43_6810, NM(2027), SITE(209809)), Value(0.5), 1)); }); !truthy(t308622) ? t308622 : Value(less(get(t_124947, NM(38), SITE(209810)), Value(0.0), 1)); }); !truthy(t308624) ? t308624 : Value(({ Value t308623 = get(t_124947, NM(38), SITE(209811)); less(t308623, lengthOf(get(get(G.S43_6810, NM(1146), SITE(209812)), NM(2026), SITE(209813)), SITE(209814)), 0); })); }); !truthy(t308625) ? t308625 : Value(!truthy(get(t_124947, NM(2608), SITE(209815)))); });
if (!truthy(on14_124949)) {
{
if ((((num(now5_124948) - num(G.topAt2_7227)) > 400.0) && !less(get(t_124947, NM(2007), SITE(209816)), Value(0.0), 1))) {
(void)(G.topAt2_7227 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t308626 = G.topAt2_7227; if (!truthy(t308626)) { t308626 = now5_124948; G.topAt2_7227 = t308626; } t308626; });
return Value(((num(now5_124948) - num(G.topAt2_7227)) > 700.0));
}
// restage 198974
Value w24366(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308809 = equal(get(G.S43_6810, NM(1230), SITE(210029)), TX(52)); !t308809 ? Value(t308809) : f6850(); });
}
// hello 198975
Value w24368(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_7031;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w26, "leafwork.js:46 function"},
{(const void*)w83, "loads.js:63 function"},
{(const void*)f108, "traffic.js:110 folk"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)f422, "germanykit.js:7 col"}, {(const void*)w422, "germanykit.js:7 col"},
{(const void*)w506, "germanchurches.js:49 function"},
{(const void*)f526, "pumproofs.js:48 wordOf"},
{(const void*)f539, "alpsview.js:14 Y"},
{(const void*)w795, "roadkit.js:86 function"},
{(const void*)f796, "roadlamps.js:18 mastsIn"},
{(const void*)w810, "gallery.js:17 function"},
{(const void*)f870, "roadlean.js:36 trip"},
{(const void*)f874, "roadfine.js:19 wheel"},
{(const void*)f923, "roadsolid.js:9 steer"},
{(const void*)w975, "figure.js:159 function"},
{(const void*)w1043, "figure.js:212 fish"},
{(const void*)w1058, "figure.js:212 basket"},
{(const void*)w1067, "figure.js:214 stinger"},
{(const void*)f1165, "wildkin.js:104 at22"},
{(const void*)w1224, "stationkinds.js:138 function"},
{(const void*)w1254, "roadstop.js:34 X"},
{(const void*)w1512, "stationlocal.js:151 function"},
{(const void*)w1526, "stationlocal.js:162 function"},
{(const void*)g1701, "stationrest.js:49 function"}, {(const void*)w1701, "stationrest.js:49 function"},
{(const void*)g1727, "stationrest.js:59 function"}, {(const void*)w1727, "stationrest.js:59 function"},
{(const void*)g1748, "stationrest.js:67 function"}, {(const void*)w1748, "stationrest.js:67 function"},
{(const void*)g1776, "stationmoonrest.js:17 function"}, {(const void*)w1776, "stationmoonrest.js:17 function"},
{(const void*)g1899, "stationmoon.js:34 function"}, {(const void*)w1899, "stationmoon.js:34 function"},
{(const void*)f1943, "africabeasts.js:83 wild2"},
{(const void*)f1949, "africabeasts.js:97 neck"},
{(const void*)f2002, "clouds.js:219 spot7"},
{(const void*)f2251, "light.js:122 grey_"},
{(const void*)f2384, "roadview.js:505 H7"},
{(const void*)w2412, "roadview.js:563 function"},
{(const void*)w2425, "roadview.js:571 function"},
{(const void*)f2494, "roadview.js:732 stones"},
{(const void*)f2610, "roadview.js:208 fade"},
{(const void*)f2661, "roadview.js:327 shoreFrom"},
{(const void*)f2722, "roadview.js:939 Y"},
{(const void*)f2824, "nevadaview.js:147 googie"},
{(const void*)w2883, "nevadaland.js:110 function"},
{(const void*)w2901, "nevadaland.js:139 function"},
{(const void*)f2928, "nevadacanyon.js:31 rocks"},
{(const void*)w2973, "nevadacity.js:155 function"},
{(const void*)f3176, "asiaplaces.js:38 shrine"},
{(const void*)w3192, "asiaplaces.js:67 skyline3"},
{(const void*)w3195, "asiaplaces.js:69 function"},
{(const void*)w3203, "asiaplaces.js:87 function"},
{(const void*)f3218, "asiaplaces.js:126 railway"},
{(const void*)w3306, "floridaview.js:216 function"},
{(const void*)w3313, "floridaview.js:304 function"},
{(const void*)f3355, "floridaplaces.js:79 ground9"},
{(const void*)w3361, "floridaplaces.js:96 function"},
{(const void*)f3374, "floridaplaces.js:126 at19"},
{(const void*)f3461, "mooncity.js:62 r4"},
{(const void*)w3486, "mooncity.js:100 function"},
{(const void*)f3487, "mooncity.js:104 at19"}, {(const void*)w3487, "mooncity.js:104 at19"},
{(const void*)f3790, "japankit.js:164 dice5"},
{(const void*)w3864, "japantokyo.js:138 function"},
{(const void*)w3938, "japantowns.js:16 function"},
{(const void*)f4033, "japanlittles.js:41 strollers"},
{(const void*)f4114, "bridges.js:48 ground9"},
{(const void*)w4197, "earth.js:93 function"},
{(const void*)f4344, "roofs.js:87 tone3"},
{(const void*)w4380, "portal.js:37 function"},
{(const void*)w4472, "sites.js:320 function"},
{(const void*)w4475, "sites.js:325 function"},
{(const void*)w4497, "mend.js:12 strips"},
{(const void*)f4544, "stakes.js:20 board6"},
{(const void*)w4585, "form3.js:39 function"},
{(const void*)w4594, "form3.js:68 function"},
{(const void*)w4596, "form3.js:69 function"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)w4793, "loose.js:34 function"},
{(const void*)f4919, "gate.js:41 bar4"},
{(const void*)f5042, "skin.js:30 big4"},
{(const void*)f5119, "solid.js:61 U2"},
{(const void*)w5169, "solid.js:81 function"},
{(const void*)w5204, "solid.js:106 function"},
{(const void*)f5224, "solid.js:137 P15"},
{(const void*)w5231, "solid.js:141 function"},
{(const void*)f5359, "scene.js:111 rolled"},
{(const void*)w5380, "crash.js:132 function"},
{(const void*)f5483, "board.js:27 long4"},
{(const void*)f5596, "builder.js:129 asking2"},
{(const void*)w5636, "builder.js:46 function"},
{(const void*)w5651, "builder.js:59 function"},
{(const void*)w5814, "career.js:365 phorn"},
{(const void*)w5868, "career.js:656 run7"},
{(const void*)f5929, "career.js:830 close"},
{(const void*)w5987, "career.js:930 function"},
{(const void*)f6102, "shopmarta.js:16 hang3"},
{(const void*)w6206, "shopollie.js:129 function"},
{(const void*)w6270, "shopdrive.js:49 function"},
{(const void*)w6359, "shopshed.js:31 function"},
{(const void*)w6368, "shopshed.js:126 shedTruck"},
{(const void*)w6397, "shopshed.js:165 function"},
{(const void*)w6437, "shopshed.js:219 function"},
{(const void*)w6481, "shopshed.js:263 function"},
{(const void*)w6530, "shoppaint.js:12 at"},
{(const void*)w6660, "shoplife.js:72 function"},
{(const void*)f6748, "shopbig.js:50 party"},
{(const void*)w6784, "storynear.js:75 function"},
{(const void*)w6874, "main.js:526 function"},
{(const void*)w7021, "draw.js:177 nook"},
{(const void*)w7023, "draw.js:179 roomy"},
{(const void*)w7027, "draw.js:179 block"},
{(const void*)w7040, "draw.js:199 thirsty"},
{(const void*)w7088, "draw.js:261 told"},
{(const void*)w7112, "draw.js:296 function"},
{(const void*)w7190, "dials2.js:60 back"},
{(const void*)w7206, "dials2.js:104 max"},
{(const void*)w7318, "dials2.js:389 function"},
{(const void*)w7354, "swaps.js:420 function"},
{(const void*)w7578, "dials.js:419 function"},
{(const void*)w7630, "dials.js:500 squat"},
{(const void*)w7633, "dials.js:509 place"},
{(const void*)w7686, "clocks.js:27 M"},
{(const void*)w7760, "clocks.js:241 clock"},
{(const void*)w7792, "clocks.js:308 function"},
{(const void*)w7838, "report.js:41 function"},
{(const void*)w7854, "ready.js:8 span"},
{(const void*)w7900, "roadshape.js:37 known"},
{(const void*)w7916, "motion.js:38 constructor"},
{(const void*)w8139, "traffic.js:138 over"},
{(const void*)w8164, "traffic.js:192 nose"},
{(const void*)w8250, "traffic.js:348 LOG"},
{(const void*)w8304, "traffic.js:458 bare"},
{(const void*)w8322, "traffic.js:471 nose"},
{(const void*)w8383, "traffic.js:585 function"},
{(const void*)w8455, "traffic.js:672 nose"},
{(const void*)w8632, "carpipes.js:18 nums"},
{(const void*)w8636, "carart.js:1324 function"},
{(const void*)w8644, "carart.js:1429 lineTo"},
{(const void*)w8700, "carart.js:1507 racer"},
{(const void*)w8854, "street.js:5 function"},
{(const void*)w8935, "icons.js:19 glassRound"},
{(const void*)w9024, "cars3.js:125 front"},
{(const void*)w9054, "cars3.js:396 draw"},
{(const void*)w9058, "cars3.js:440 bonnet"},
{(const void*)w9060, "cars3.js:456 draw"},
{(const void*)w9062, "cars3.js:459 function"},
{(const void*)w9109, "groupc.js:5 function"},
{(const void*)w9216, "ends.js:7 COLOUR"},
{(const void*)f9449, "water.js:52 r4"},
{(const void*)w9498, "germanyview.js:86 VINES"},
{(const void*)w9510, "germanyview.js:89 fill"},
{(const void*)w9520, "germanyview.js:116 far3"},
{(const void*)w9684, "pumproofs.js:40 function"},
{(const void*)w9700, "germanystation.js:14 word"},
{(const void*)w9745, "germanystation.js:97 function"},
{(const void*)w9851, "alpsview.js:149 wedding"},
{(const void*)w9859, "alpsview.js:156 busstop"},
{(const void*)f9927, "germanysights.js:102 pil"},
{(const void*)w9997, "germanyland.js:49 glass"},
{(const void*)w10040, "germanyland.js:169 move"},
{(const void*)w10166, "europe.js:97 mast"},
{(const void*)f10336, "townside.js:65 ends4"},
{(const void*)w10393, "roadfine.js:45 seats"},
{(const void*)w10406, "roadfine.js:56 function"},
{(const void*)w10428, "roadcars.js:68 lorry"},
{(const void*)w10557, "roadyard.js:75 free"},
{(const void*)w10687, "roadhand.js:54 rail"},
{(const void*)w10771, "roadcount.js:30 within2"},
{(const void*)w10783, "traffic.js:27 pick"},
{(const void*)w10942, "roadage.js:124 function"},
{(const void*)w10966, "roadage.js:161 function"},
{(const void*)w10980, "roadage.js:174 function"},
{(const void*)w11350, "stationlocal.js:10 function"},
{(const void*)g11407, "stationplays.js:20 function"}, {(const void*)w11407, "stationplays.js:20 function"},
{(const void*)g11486, "stationplays.js:122 function"}, {(const void*)w11486, "stationplays.js:122 function"},
{(const void*)g11518, "stationlife.js:45 step5"}, {(const void*)w11518, "stationlife.js:45 step5"},
{(const void*)w11554, "stationlife.js:101 also"},
{(const void*)g11555, "stationlife.js:102 all"}, {(const void*)w11555, "stationlife.js:102 all"},
{(const void*)w11628, "stationlife.js:178 function"},
{(const void*)w11703, "stationlife.js:262 stool"},
{(const void*)w11733, "stationlife.js:266 cart"},
{(const void*)w11783, "roadherd.js:17 function"},
{(const void*)w11800, "roadherd.js:56 herds"},
{(const void*)w11801, "roadherd.js:58 word"},
{(const void*)w11871, "shopthings.js:1 spanner"},
{(const void*)w11973, "clouds.js:148 small"},
{(const void*)w11999, "weather.js:72 due"},
{(const void*)w12071, "wild.js:56 chair"},
{(const void*)w12075, "wild.js:65 paper"},
{(const void*)f12163, "weatherview.js:89 lay5"},
{(const void*)w12170, "weatherview.js:89 function"},
{(const void*)f12188, "weatherview.js:152 high4"},
{(const void*)w12193, "weatherview.js:159 drops"},
{(const void*)w12203, "shopthings.js:18 field"},
{(const void*)w12222, "shopthings.js:35 shade"},
{(const void*)w12289, "shopthings.js:130 function"},
{(const void*)w12390, "groundwork.js:28 ease1"},
{(const void*)f12429, "roadpaint.js:9 g"},
{(const void*)w12473, "light.js:193 squeeze"},
{(const void*)w12585, "alpssights.js:35 lakeferry"},
{(const void*)w12704, "alpsland.js:23 function"},
{(const void*)w12710, "alpsland.js:29 share"},
{(const void*)w12760, "alpsregions.js:41 function"},
{(const void*)w12873, "nevadaview.js:25 function"},
{(const void*)f13023, "nevadaview.js:352 mat5"},
{(const void*)w13119, "nevadaregions.js:50 species"},
{(const void*)w13163, "nevadasights.js:17 function"},
{(const void*)w13288, "nevadasights.js:157 feedlot"},
{(const void*)w13303, "nevadalittles.js:11 shore3"},
{(const void*)w13368, "nevadalittles.js:93 function"},
{(const void*)w13449, "nevadalittles.js:189 roadcrew"},
{(const void*)w13530, "nevada.js:47 species"},
{(const void*)w13548, "africaplants.js:16 thorn"},
{(const void*)f13551, "africaplants.js:17 h4"},
{(const void*)w13577, "africaplants.js:35 marula"},
{(const void*)w13642, "africalittles.js:38 function"},
{(const void*)w13660, "africalittles.js:48 leopard"},
{(const void*)w13682, "africalittles.js:67 donkeycart"},
{(const void*)w13750, "africaview.js:33 function"},
{(const void*)w13800, "africaview.js:79 function"},
{(const void*)w13812, "africaview.js:158 function"},
{(const void*)w13951, "asiaview.js:45 bamboo"},
{(const void*)w13974, "asiaview.js:65 areca"},
{(const void*)w14021, "asiaview.js:265 stilts"},
{(const void*)w14041, "asiaview.js:314 function"},
{(const void*)w14151, "asiaplaces.js:164 islandferry"},
{(const void*)w14186, "asiaplaces.js:197 function"},
{(const void*)w14250, "africaplaces.js:24 function"},
{(const void*)w14303, "africaplaces.js:166 function"},
{(const void*)w14427, "asiabazaar.js:8 seller2"},
{(const void*)w14620, "floridaview.js:168 villa"},
{(const void*)w14649, "floridaview.js:203 funpark"},
{(const void*)w14675, "floridaview.js:235 turtlenest"},
{(const void*)w14699, "floridaview.js:259 boatforsale"},
{(const void*)w14745, "floridaview.js:358 S15"},
{(const void*)w14754, "floridaplaces.js:13 folkAt"},
{(const void*)w14852, "floridaplaces.js:215 pirateship"},
{(const void*)w14892, "floridaplaces.js:256 canoes"},
{(const void*)w14903, "floridaplaces.js:272 castnet"},
{(const void*)w14998, "florida.js:75 species"},
{(const void*)w15023, "florida.js:154 function"},
{(const void*)f15108, "moonstamp.js:68 r4"},
{(const void*)w15229, "mooncity.js:15 function"},
{(const void*)f15236, "mooncity.js:16 half6"},
{(const void*)w15286, "mooncity.js:242 b"},
{(const void*)w15389, "moonstation.js:48 glass"},
{(const void*)w15414, "moonrest.js:48 function"},
{(const void*)w15488, "dream.js:6 N34"},
{(const void*)w15546, "japankit.js:71 chigi"},
{(const void*)f15556, "japankit.js:85 sw"},
{(const void*)w15643, "japantokyo.js:210 deckAt"},
{(const void*)w15711, "japanplaces.js:47 bamboogrove"},
{(const void*)w15784, "japanlittles.js:32 blue"},
{(const void*)w15795, "japanlittles.js:53 mirror"},
{(const void*)w15897, "japanlittles.js:152 stopsign"},
{(const void*)w15900, "japancars.js:6 P29"},
{(const void*)w15977, "track.js:9 glide"},
{(const void*)w15986, "track.js:31 room"},
{(const void*)w16121, "terraces.js:4 mid4"},
{(const void*)w16182, "roofs.js:120 tube"},
{(const void*)w16279, "sites.js:42 car"},
{(const void*)w16351, "sites.js:140 function"},
{(const void*)w16378, "sites.js:178 up"},
{(const void*)f16395, "sites.js:219 put7"},
{(const void*)w16422, "sites.js:306 function"},
{(const void*)w16497, "close.js:45 function"},
{(const void*)w16541, "moon.js:65 field"},
{(const void*)f16628, "moon.js:133 lp"},
{(const void*)w16644, "moon.js:150 front"},
{(const void*)w16700, "moon.js:162 rails"},
{(const void*)w16780, "form3.js:10 inside10"},
{(const void*)w16855, "lineup.js:34 step"},
{(const void*)w17018, "scene.js:180 leafy"},
{(const void*)w17120, "scene.js:265 yard"},
{(const void*)w17165, "scene.js:303 P15"},
{(const void*)w17179, "scene.js:313 function"},
{(const void*)w17188, "scene.js:335 function"},
{(const void*)w17202, "scene.js:356 function"},
{(const void*)w17242, "scene.js:407 at19"},
{(const void*)f17275, "scene.js:458 band7"},
{(const void*)w17288, "scene.js:480 function"},
{(const void*)w17459, "maker.js:31 function"},
{(const void*)w17460, "maker.js:33 function"},
{(const void*)w17466, "mirror.js:5 function"},
{(const void*)w17519, "herd.js:10 sheet"},
{(const void*)w17538, "moonview.js:5 sh3"},
{(const void*)w17683, "fall.js:38 function"},
{(const void*)f17689, "rear.js:13 bare6"},
{(const void*)w17748, "view.js:62 function"},
{(const void*)w17752, "view.js:69 function"},
{(const void*)w17832, "cab.js:6 blank2"},
{(const void*)w17846, "cab.js:26 quiet"},
{(const void*)w18063, "scene.js:483 spraying"},
{(const void*)w18072, "scene.js:534 function"},
{(const void*)w18228, "strip.js:35 mood"},
{(const void*)w18340, "garage.js:62 function"},
{(const void*)w18361, "garage.js:87 function"},
{(const void*)w18385, "together.js:18 back4"},
{(const void*)w18474, "rivals.js:76 rpm"},
{(const void*)w18544, "evening.js:53 skyBack"},
{(const void*)w18560, "evening.js:109 word"},
{(const void*)w18607, "crowd.js:202 moods"},
{(const void*)w18808, "surroundlife.js:146 function"},
{(const void*)w18826, "surroundlife.js:165 function"},
{(const void*)w19006, "surround.js:144 function"},
{(const void*)f19187, "station.js:145 dim15"},
{(const void*)w19353, "announcer.js:104 function"},
{(const void*)w19394, "stage.js:60 function"},
{(const void*)w19482, "venue.js:64 dry"},
{(const void*)w19488, "venue.js:73 back"},
{(const void*)w19514, "venue.js:119 function"},
{(const void*)w19729, "reins.js:100 word"},
{(const void*)w19736, "offroad.js:7 ground7"},
{(const void*)w19738, "offroad.js:11 fresh"},
{(const void*)w19748, "jolt.js:18 strike"},
{(const void*)w19787, "tour.js:64 three"},
{(const void*)w19793, "tour.js:75 warm"},
{(const void*)w20120, "heat.js:83 pull"},
{(const void*)w20382, "story.js:437 log"},
{(const void*)w20418, "story.js:510 function"},
{(const void*)w20523, "career.js:242 function"},
{(const void*)w20664, "career.js:499 function"},
{(const void*)w20739, "career.js:571 function"},
{(const void*)w20765, "career.js:598 scenelater"},
{(const void*)w20814, "career.js:652 net4"},
{(const void*)w20826, "career.js:676 premiumOf"},
{(const void*)w20926, "career.js:1011 function"},
{(const void*)w21059, "careerrun.js:35 wayResult"},
{(const void*)w21088, "careerrun.js:95 wear"},
{(const void*)f21103, "careerrun.js:119 off3"},
{(const void*)w21110, "careerrun.js:130 blip"},
{(const void*)w21144, "shoprudy.js:67 function"},
{(const void*)w21242, "shopway.js:28 longest"},
{(const void*)w21289, "shopunder.js:43 highFor"},
{(const void*)w21326, "shopollie.js:85 stands3"},
{(const void*)w21538, "shophome.js:25 function"},
{(const void*)w21578, "shophome.js:89 function"},
{(const void*)w21697, "shopshed.js:57 function"},
{(const void*)w21783, "shopshed.js:181 glitter"},
{(const void*)w21872, "shoplife.js:28 function"},
{(const void*)w22024, "shopsound.js:45 due2"},
{(const void*)w22027, "shopsound.js:51 function"},
{(const void*)w22196, "shopdeal.js:19 floor8"},
{(const void*)w22209, "shopdeal.js:47 function"},
{(const void*)w22235, "shopdeal.js:83 function"},
{(const void*)w22391, "firstplaces.js:154 way"},
{(const void*)w22405, "firstevening.js:7 rng8"},
{(const void*)w22469, "firstevening.js:145 function"},
{(const void*)f22547, "tin.js:54 make6"},
{(const void*)w22635, "weekcard.js:27 long3"},
{(const void*)w22767, "weekcard.js:146 function"},
{(const void*)w22864, "storynear.js:23 sleeve"},
{(const void*)w22920, "storyart.js:66 under11"},
{(const void*)w23085, "storyart.js:158 since2"},
{(const void*)w23136, "storyart.js:186 function"},
{(const void*)w23168, "storyart.js:196 live"},
{(const void*)w23194, "storyart.js:205 function"},
{(const void*)w23228, "storyart.js:217 function"},
{(const void*)w23245, "storyart.js:222 function"},
{(const void*)w23479, "roadcards.js:105 back"},
{(const void*)w23502, "careerview.js:12 function"},
{(const void*)w23561, "careerview.js:129 function"},
{(const void*)w23564, "careerview.js:134 draw"},
{(const void*)w23582, "careerview.js:152 function"},
{(const void*)w23670, "careerview.js:251 back_"},
{(const void*)w23688, "careerview.js:264 function"},
{(const void*)w23707, "careerview.js:272 function"},
{(const void*)w23824, "main.js:254 function"},
{(const void*)w23835, "main.js:268 function"},
{(const void*)w23838, "main.js:271 hand6"},
{(const void*)w23941, "main.js:348 cycMic"},
{(const void*)w24038, "main.js:436 padPart"},
{(const void*)w24084, "main.js:474 function"},
{(const void*)w24150, "main.js:539 function"},
{(const void*)w24155, "main.js:548 named"},
{(const void*)w24182, "main.js:553 close"},
{(const void*)w24260, "main.js:631 again3"},
{(const void*)w24290, "main.js:634 function"},
{(const void*)w24295, "main.js:636 function"},
{(const void*)w24316, "main.js:651 spoken"},
{(const void*)w24326, "main.js:690 topped"},
{(const void*)w24366, "main.js:833 restage"},
{(const void*)w24368, "main.js:834 hello"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
