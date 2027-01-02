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
// lightAt 9656
Value f58(Value i_9101, Value t_9102, Value land3_9103) { 
Value C7_9104 = get(i_9101, NM(95), SITE(340)); double u_9105 = Jmod(num(add(Value(Jmod((num(t_9102) - num(get(i_9101, NM(96), SITE(341)))), num(C7_9104))), C7_9104)), num(C7_9104)); double g_9106 = (num(C7_9104) * num(get(i_9101, NM(97), SITE(342)))); double both2_9107 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land3_9103; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land3_9103; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land3_9103; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9105 < g_9106) ? listed({TX(57), Value((g_9106 - u_9105))}) : ((u_9105 < (g_9106 + 3.0)) ? listed({TX(58), Value(((g_9106 + 3.0) - u_9105))}) : ((u_9105 < (num(C7_9104) - both2_9107)) ? listed({TX(59), Value(((num(C7_9104) - both2_9107) - u_9105))}) : listed({TX(60), Value((num(C7_9104) - u_9105))}))));
}
// rl 11396
Value f96(Value P15_9346, Value kind3_9347, Value x_9348, double y_9349, double r4_9350, Value rim4_9351, Value col_9352) { Globals& G = *now_; if (missing(rim4_9351)) rim4_9351 = TX(116); 
(void)({ const Value t994 = P15_9346; ({ const Value t995[] = {({ const Value t996[] = {x_9348, Value(y_9349), Value((r4_9350 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9351}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9346; ({ const Value t998[] = {({ const Value t999[] = {x_9348, Value(y_9349), Value((r4_9350 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9353 = ({ const Value t1000[] = {x_9348, Value(y_9349), Value(r4_9350)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9346; ({ const Value t1002[] = {kind3_9347, e_9353, col_9352}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9346}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9346; ({ const Value t1005[] = {e_9353, Value((y_9349 - r4_9350)), Value((y_9349 + r4_9350)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// d 16239
double f151(Value a2_9632, Value b_9633) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9633, NM(7), SITE(923)); (num(t2040) - num(get(a2_9632, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9633, NM(8), SITE(925)); (num(t2041) - num(get(a2_9632, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// make6 19389
Value f172(Value at19_9831, Value d_9822, Value p_9823, Value foot8_9824, double s2_9825, Value gloss_9827, Value key7_9828) { Globals& G = *now_; 
Value q2_9832 = null;
{ try {
(void)(q2_9832 = f175(d_9822, p_9823, foot8_9824, s2_9825, gloss_9827));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9832 = null);
} }
if (truthy(q2_9832)) {
{
(void)({ Value t2305 = q2_9832; ({ const Value t2304 = (truthy(at19_9831) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9832; ({ const double t2306 = (truthy(at19_9831) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9828, q2_9832}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9832;
}
Value w172(const Call& c) { (void)c; const Value d_9822 = c.fn->held_()[0]; const Value p_9823 = c.fn->held_()[1]; const Value foot8_9824 = c.fn->held_()[2]; const double s2_9825 = num(c.fn->held_()[3]); const Value gloss_9827 = c.fn->held_()[4]; const Value key7_9828 = c.fn->held_()[5]; return Value(f172(c[0], d_9822, p_9823, foot8_9824, s2_9825, gloss_9827, key7_9828)); }
// lorry 24912
Value f346(bool deep4_11098, double l_11099, double turn8_11100, Value blur3_11101, Value ctx_10777, Value tone3_10795, Value base11_10805) { 

(void)({ const Value t5383 = base11_10805; set(ctx_10777, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10777, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11099); set(ctx_10777, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11104 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11104, ctx_10777, turn8_11100, tone3_10795);
if (deep4_11098) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10777, turn8_11100, tone3_10795);
(void)f347(0.2, C7_11104, ctx_10777, turn8_11100, tone3_10795);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.29, C7_11104, ctx_10777, turn8_11100, tone3_10795);
}
}
return undefined;
}
// art 38078
Value f419(Value K2_11525, Value T6_11526, Value o_11527) { Globals& G = *now_; if (missing(o_11527)) o_11527 = Value(object()); 
Box* ox_11545 = box();
Box* P15_11546 = box();
const Value t6096 = K2_11525; needObject(t6096); Value c2_11528 = get(t6096, NM(186), SITE(3674)); Value css12_11529 = get(t6096, NM(479), SITE(3675)); Value mixc18_11530 = get(t6096, NM(480), SITE(3676)); Value L5_11531 = get(t6096, NM(207), SITE(3677)); bool small11_11532 = !!truthy(get(T6_11526, NM(81), SITE(3678))); double m3_11533 = ({ Value t6098 = get(T6_11526, NM(302), SITE(3679)); (num(t6098) * num(({ const Value t6097 = get(o_11527, NM(127), SITE(3680)); truthy(t6097) ? t6097 : Value(1.0); }))); }); Value dir_11534 = ({ const Value t6099 = get(o_11527, NM(370), SITE(3681)); truthy(t6099) ? t6099 : Value(1.0); }); Value x_11535 = ({ Value t6101 = (small11_11532 ? get(T6_11526, NM(7), SITE(3682)) : get(T6_11526, NM(481), SITE(3683))); add(t6101, Value(((num(({ const Value t6100 = get(o_11527, NM(482), SITE(3684)); truthy(t6100) ? t6100 : Value(0.0); })) * m3_11533) * num(dir_11534)))); }); double y_11536 = ({ Value t6103 = get(T6_11526, NM(8), SITE(3685)); (num(t6103) - (num(({ const Value t6102 = get(o_11527, NM(483), SITE(3686)); truthy(t6102) ? t6102 : Value(0.0); })) * m3_11533)); }); Value ink2_11537 = ({ const Value t6104 = get(T6_11526, NM(49), SITE(3687)); truthy(t6104) ? t6104 : get(T6_11526, NM(190), SITE(3688)); }); Value mat5_11538 = (small11_11532 ? get(T6_11526, NM(204), SITE(3689)) : get(T6_11526, NM(484), SITE(3690))); Value X_11539 = Value(function(w420, "X", 1, {x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534}, 2)); Value Y_11540 = Value(function(w421, "Y", 1, {Value(y_11536), Value(m3_11533)}, 2)); double w0_11541 = ((m3_11533 > 2.5) ? 1.0 : 0.7); bool edge8_11542 = (m3_11533 > 0.5); Value snow2_11543 = ({ const Value t6105[] = {K2_11525}; call(G.snowOn_1036, undefined, t6105, uint32_t(1)); }); Value col_11544 = Value(function(w422, "col", 1, {mat5_11538}, 2));
ox_11545->v = Value(0.0);
P15_11546->v = made(SHAPE(57), {Value(m3_11533), X_11539, Y_11540, dir_11534, col_11544, Value(function(w423, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11545), 0)}, 0)), ({ const Value t6106[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11538, undefined, t6106, uint32_t(1)); }), snow2_11543, get(T6_11526, NM(61), SITE(3691)), c2_11528, Value(function(w424, "path", 1, {c2_11528, X_11539, Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536)}, 0)), Value(function(w425, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), col_11544, c2_11528, Value(edge8_11542), ink2_11537, Value(w0_11541), mat5_11538}, 0)), Value(function(w426, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w427, "lines", 1, {ink2_11537, Value(w0_11541), c2_11528, X_11539, Y_11540, col_11544, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536), mat5_11538}, 0)), Value(function(w428, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), Value(m3_11533)}, 0)), Value(function(w429, "disc", 4, {c2_11528, X_11539, Y_11540, Value(m3_11533), col_11544, Value(edge8_11542), ink2_11537, Value(w0_11541), x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536), mat5_11538}, 0)), Value(function(w430, "oval", 5, {c2_11528, X_11539, Y_11540, Value(m3_11533), col_11544, Value(edge8_11542), ink2_11537, Value(w0_11541), x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536), mat5_11538}, 0)), Value(function(w431, "roof", 1, {snow2_11543, mat5_11538}, 2)), Value(function(w432, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), css12_11529, L5_11531, c2_11528}, 0)), Value(function(w433, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w434, "flood", 1, {L5_11531, Value(reinterpret_cast<uint64_t>(P15_11546), 0), c2_11528, Y_11540, css12_11529, Value(y_11536), Value(m3_11533)}, 0)), Value(function(w435, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), Value(m3_11533)}, 0)), Value(function(w436, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w437, "panes", 8, {Value(m3_11533), X_11539, dir_11534, Y_11540, c2_11528, css12_11529, mixc18_11530, L5_11531, col_11544, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(y_11536), mat5_11538}, 0)), Value(function(w438, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), Value(m3_11533), css12_11529, L5_11531, c2_11528}, 0)), Value(function(w440, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w442, "lamp", 2, {L5_11531, css12_11529, c2_11528, X_11539, Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536)}, 0)), Value(function(w443, "lamps", 2, {L5_11531, X_11539, Y_11540, c2_11528, css12_11529, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536)}, 0)), Value(function(w445, "shine", 3, {L5_11531, c2_11528, X_11539, Y_11540, Value(m3_11533), css12_11529, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0)), Value(function(w446, "smoke", 5, {K2_11525, mixc18_11530, L5_11531, c2_11528, X_11539, Value(m3_11533), Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0)), Value(function(w447, "tree", 3, {Value(m3_11533), K2_11525, c2_11528, X_11539, Y_11540, mat5_11538, col_11544, mixc18_11530, ink2_11537, L5_11531, css12_11529, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0)), Value(function(w450, "text", 4, {Value(m3_11533), c2_11528, K2_11525, css12_11529, mixc18_11530, L5_11531, X_11539, Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0))});
return P15_11546->v;
}
Value w419(const Call& c) { (void)c;  return Value(f419(c[0], c[1], c[2])); }
// truss 38227
Value w440(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_11656 = c[0]; Value q2_11657 = c[1]; Value n3_11658 = c[2]; Value colour2_11659 = c[3]; Value t6277 = c[4]; if (t6277.undef()) t6277 = Value(0.8); Value w_11660 = t6277; 
Value l_11661 = listed({p_11656, q2_11657});
{ double e_11667 = 0.0;
for (; less(Value(e_11667), n3_11658, 0); (e_11667 = (e_11667 + 1.0))) {
(void)({ const Value t6279 = l_11661; ({ const Value t6280[] = {listed({f441(p_11656, (e_11667 / num(n3_11658))), f441(q2_11657, ((e_11667 + 1.0) / num(n3_11658)))}), listed({f441(q2_11657, (e_11667 / num(n3_11658))), f441(p_11656, ((e_11667 + 1.0) / num(n3_11658)))})}; invoke(t6279, NM(2), SITE(3776), t6280, uint32_t(2)); }); });
} }
(void)({ const Value t6281 = P15_11546->v; ({ const Value t6282[] = {l_11661, colour2_11659, w_11660}; invoke(t6281, NM(210), SITE(3777), t6282, uint32_t(3)); }); });
return undefined;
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
// gallery 43459
Value f557(Value K2_12707, Value g_12708, Value after_12709) { Globals& G = *now_; 
const Value t8567 = K2_12707; needObject(t8567); Value c2_12710 = get(t8567, NM(186), SITE(5270)); Value css12_12711 = get(t8567, NM(479), SITE(5271)); Value mixc18_12712 = get(t8567, NM(480), SITE(5272)); Value L5_12713 = get(t8567, NM(207), SITE(5273)); Value world_12714 = get(t8567, NM(515), SITE(5274)); Value PX_12715 = get(t8567, NM(523), SITE(5275)); Value PY_12716 = get(t8567, NM(524), SITE(5276)); Value f3_12717 = get(t8567, NM(116), SITE(5277)); Value dz_12718 = get(t8567, NM(517), SITE(5278)); double a2_12719 = ({ Value t8568 = get(g_12708, NM(103), SITE(5279)); Jmax(num(t8568), num(get(K2_12707, NM(613), SITE(5280)))); }); double b_12720 = ({ Value t8569 = get(g_12708, NM(101), SITE(5281)); Jmin(num(t8569), num(get(K2_12707, NM(614), SITE(5282)))); }); Value XS_12721 = ((b_12720 > a2_12719) ? ({ const Value t8570 = K2_12707; ({ const Value t8571[] = {Value(a2_12719), Value(b_12720), Value(4.0)}; invoke(t8570, NM(615), SITE(5283), t8571, uint32_t(3)); }); }) : Value(array())); double n3_12722 = (num(lengthOf(XS_12721, SITE(5284))) - 1.0); Value con_12724 = ({ const Value t8572 = L5_12713; ({ const Value t8573[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t8572, NM(193), SITE(5285), t8573, uint32_t(1)); }); });
if (truthy(({ const bool t8574 = (b_12720 <= a2_12719); !t8574 ? Value(t8574) : after_12709; }))) {
return undefined;
}

if (!truthy(after_12709)) {
{
double z_12739 = 80.0; double m4_12740 = (num(f3_12717) / num(add(Value(z_12739), dz_12718))); double A3_12741 = (num(get(g_12708, NM(103), SITE(5286))) - 110.0); Value B14_12742 = add(get(g_12708, NM(101), SITE(5287)), Value(110.0)); Value sd_12743 = get(world_12714, NM(516), SITE(5288)); double xa_12745 = Jmax(A3_12741, (({ Value t8576 = get(K2_12707, NM(103), SITE(5289)); (num(t8576) - (({ Value t8575 = get(K2_12707, NM(103), SITE(5290)); (num(t8575) - num(get(K2_12707, NM(613), SITE(5291)))); }) * 1.7)); }) - 30.0)); double xb_12746 = Jmin(num(B14_12742), num(add(({ Value t8578 = get(K2_12707, NM(103), SITE(5292)); add(t8578, Value((({ Value t8577 = get(K2_12707, NM(614), SITE(5293)); (num(t8577) - num(get(K2_12707, NM(103), SITE(5294)))); }) * 1.7))); }), Value(30.0)))); double nn_12747 = Jmax(4.0, std::ceil(((xb_12746 - xa_12745) / 5.0)));
if ((xb_12746 <= xa_12745)) {
return undefined;
}
(void)({ const Value t8579 = c2_12710; invoke(t8579, NM(119), SITE(5295), nullptr, uint32_t(0)); });
{ double i_12751 = 0.0;
for (; (i_12751 <= nn_12747); (i_12751 = (i_12751 + 1.0))) {
{
double X_12752 = (xa_12745 + (((xb_12746 - xa_12745) * i_12751) / nn_12747));
(void)({ const Value t8581 = c2_12710; ({ const Value t8582[] = {({ const Value t8583[] = {Value(X_12752), Value(z_12739)}; call(PX_12715, undefined, t8583, uint32_t(2)); }), ({ const Value t8584[] = {({ Value t8585 = f558(Value(X_12752), world_12714); add(t8585, Value(f560(X_12752, A3_12741, g_12708, B14_12742, sd_12743))); }), Value(z_12739)}; call(PY_12716, undefined, t8584, uint32_t(2)); })}; invoke(t8581, NM(276), SITE(5296), t8582, uint32_t(2)); }); });
}
} }
for (Walk t8586(listed({Value(xb_12746), Value(xa_12745)})); t8586.next();) { Value X_12753 = t8586.now();
(void)({ const Value t8587 = c2_12710; ({ const Value t8588[] = {({ const Value t8589[] = {X_12753, Value(z_12739)}; call(PX_12715, undefined, t8589, uint32_t(2)); }), ({ const Value t8590[] = {Value((num(f558(X_12753, world_12714)) - 4.4)), Value(z_12739)}; call(PY_12716, undefined, t8590, uint32_t(2)); })}; invoke(t8587, NM(276), SITE(5297), t8588, uint32_t(2)); }); });
}
(void)({ const Value t8591 = c2_12710; invoke(t8591, NM(277), SITE(5298), nullptr, uint32_t(0)); });
(void)({ const Value t8593 = ({ const Value t8592[] = {get(K2_12707, NM(611), SITE(5299))}; call(css12_12711, undefined, t8592, uint32_t(1)); }); set(c2_12710, NM(27), t8593, SITE(5300)); t8593; });
(void)({ const Value t8594 = c2_12710; invoke(t8594, NM(204), SITE(5301), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = ({ const Value t8595[] = {({ const Value t8596[] = {get(K2_12707, NM(49), SITE(5302)), get(K2_12707, NM(611), SITE(5303)), Value(0.35)}; call(mixc18_12712, undefined, t8596, uint32_t(3)); }), Value(0.8)}; call(css12_12711, undefined, t8595, uint32_t(2)); }); set(c2_12710, NM(289), t8597, SITE(5304)); t8597; });
(void)({ const double t8598 = 0.9; set(c2_12710, NM(290), Value(t8598), SITE(5305)); t8598; });
(void)({ const Value t8599 = c2_12710; invoke(t8599, NM(291), SITE(5306), nullptr, uint32_t(0)); });
Value S44_12748 = made(SHAPE(75), {listed({construct(global(NM(274), SITE(5307)), nullptr, uint32_t(0)), (less(get(K2_12707, NM(559), SITE(5308)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5309)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G23_12749 = 6.5;
{ double i_12754 = std::floor((xa_12745 / G23_12749));
for (; ((i_12754 * G23_12749) < xb_12746); (i_12754 = (i_12754 + 1.0))) {
{
double X_12755 = (({ double t8602 = i_12754; (t8602 + (0.7 * num(({ const Value t8601[] = {sd_12743, Value(852.0), Value(i_12754)}; call(G.hash_268, undefined, t8601, uint32_t(3)); })))); }) * G23_12749); double up6_12756 = f560(X_12755, A3_12741, g_12708, B14_12742, sd_12743); Value q2_12757 = ({ const Value t8603[] = {sd_12743, Value(853.0), Value(i_12754)}; call(G.hash_268, undefined, t8603, uint32_t(3)); });
if (((up6_12756 < 5.0) || less(q2_12757, Value(0.62), 1))) {
continue;
}
Value k_12758 = (less(q2_12757, Value(0.42), 0) ? TX(499) : TX(504)); Value l_12759 = ({ Value t8605 = ({ Value t8604 = get(K2_12707, NM(508), SITE(5310)); element(t8604, (equal(k_12758, TX(499)) ? TX(566) : k_12758)); }); element(t8605, double(i32(i_12754) & i32(3.0))); }); double T6_12760 = ((equal(k_12758, TX(499)) ? (5.0 + (5.0 * num(({ const Value t8606[] = {sd_12743, Value(854.0), Value(i_12754)}; call(G.hash_268, undefined, t8606, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t8607[] = {sd_12743, Value(854.0), Value(i_12754)}; call(G.hash_268, undefined, t8607, uint32_t(3)); }))))) * m4_12740); double u_12761 = (0.45 + (0.55 * num(({ const Value t8608[] = {sd_12743, Value(855.0), Value(i_12754)}; call(G.hash_268, undefined, t8608, uint32_t(3)); }))));
(void)({ const Value t8609 = K2_12707; ({ const Value t8610[] = {element(element(S44_12748, k_12758), 0.0), l_12759, ({ const Value t8611[] = {Value(X_12755), Value(z_12739)}; call(PX_12715, undefined, t8611, uint32_t(2)); }), add(({ const Value t8612[] = {add(f558(Value(X_12755), world_12714), Value((up6_12756 * u_12761))), Value(z_12739)}; call(PY_12716, undefined, t8612, uint32_t(2)); }), Value(2.0)), Value(T6_12760)}; invoke(t8609, NM(509), SITE(5311), t8610, uint32_t(5)); }); });
}
} }
for (Keys t8613(S44_12748); t8613.next();) { Value k_12762 = t8613.now();
{
(void)({ const Value t8618 = ({ const Value t8614[] = {({ const Value t8615[] = {({ const Value t8616 = L5_12713; ({ const Value t8617[] = {element(element(S44_12748, k_12762), 1.0)}; invoke(t8616, NM(193), SITE(5312), t8617, uint32_t(1)); }); }), get(L5_12713, NM(104), SITE(5313)), Value((0.5 * (1.0 - num(get(L5_12713, NM(502), SITE(5314))))))}; call(mixc18_12712, undefined, t8615, uint32_t(3)); })}; call(css12_12711, undefined, t8614, uint32_t(1)); }); set(c2_12710, NM(27), t8618, SITE(5315)); t8618; });
(void)({ const Value t8619 = c2_12710; ({ const Value t8620[] = {element(element(S44_12748, k_12762), 0.0)}; invoke(t8619, NM(204), SITE(5316), t8620, uint32_t(1)); }); });
(void)({ const double t8621 = 0.7; set(c2_12710, NM(290), Value(t8621), SITE(5317)); t8621; });
(void)({ const Value t8623 = ({ const Value t8622[] = {get(K2_12707, NM(49), SITE(5318)), Value(0.3)}; call(css12_12711, undefined, t8622, uint32_t(2)); }); set(c2_12710, NM(289), t8623, SITE(5319)); t8623; });
(void)({ const Value t8624 = c2_12710; ({ const Value t8625[] = {element(element(S44_12748, k_12762), 0.0)}; invoke(t8624, NM(291), SITE(5320), t8625, uint32_t(1)); }); });
}
}
if ((b_12720 <= a2_12719)) {
return undefined;
}
(void)f559(37.0, 0.0, 37.0, 5.4, ({ const Value t8626[] = {con_12724, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_12712, undefined, t8626, uint32_t(3)); }), undefined, c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
(void)f559(37.0, 5.4, 27.6, 5.3, ({ const Value t8627[] = {con_12724, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_12712, undefined, t8627, uint32_t(3)); }), Value(false), c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
if (less(get(L5_12713, NM(65), SITE(5321)), Value(0.01), 1)) {
{
(void)({ const Value t8629 = ({ const Value t8628[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_12713, NM(65), SITE(5322)))))}; call(css12_12711, undefined, t8628, uint32_t(2)); }); set(c2_12710, NM(27), t8629, SITE(5323)); t8629; });
{ double X_12763 = (std::ceil((a2_12719 / 12.0)) * 12.0);
for (; (X_12763 < b_12720); (void)(X_12763 = (X_12763 + 12.0))) {
(void)({ const Value t8631 = c2_12710; ({ const Value t8632[] = {({ const Value t8633[] = {Value(X_12763), Value(34.0)}; call(PX_12715, undefined, t8633, uint32_t(2)); }), ({ const Value t8634[] = {add(f558(Value(X_12763), world_12714), Value(5.1)), Value(34.0)}; call(PY_12716, undefined, t8634, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t8631, NM(46), SITE(5324), t8632, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f559(27.4, 5.3, 27.4, 6.3, con_12724, undefined, c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
(void)f559(27.4, 6.3, 40.0, 8.2, (less(get(K2_12707, NM(559), SITE(5328)), Value(0.2), 1) ? ({ const Value t8635[] = {get(L5_12713, NM(104), SITE(5325)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_12713, NM(502), SITE(5326))))))}; call(mixc18_12712, undefined, t8635, uint32_t(3)); }) : ({ const Value t8636 = L5_12713; ({ const Value t8637[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t8636, NM(193), SITE(5327), t8637, uint32_t(1)); }); })), undefined, c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
double m3_12726 = (num(f3_12717) / num(add(Value(27.4), dz_12718))); double blur3_12727 = ((num(get(K2_12707, NM(618), SITE(5329))) * m3_12726) * 0.5);
(void)({ const Value t8641 = ({ const Value t8638[] = {({ const Value t8639[] = {con_12724, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_12712, undefined, t8639, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t8640[] = {Value((blur3_12727 / 20.0))}; call(G.clamp4_264, undefined, t8640, uint32_t(1)); })))))}; call(css12_12711, undefined, t8638, uint32_t(2)); }); set(c2_12710, NM(27), t8641, SITE(5330)); t8641; });
(void)({ const Value t8642 = get(K2_12707, NM(190), SITE(5331)); set(c2_12710, NM(289), t8642, SITE(5332)); t8642; });
(void)({ const double t8643 = 0.8; set(c2_12710, NM(290), Value(t8643), SITE(5333)); t8643; });
{ double X_12764 = (std::ceil((a2_12719 / 7.0)) * 7.0);
for (; (X_12764 <= b_12720); (void)(X_12764 = (X_12764 + 7.0))) {
{
Value x_12765 = ({ const Value t8645[] = {Value(X_12764), Value(27.4)}; call(PX_12715, undefined, t8645, uint32_t(2)); }); Value y_12766 = ({ const Value t8646[] = {f558(Value(X_12764), world_12714), Value(27.4)}; call(PY_12716, undefined, t8646, uint32_t(2)); }); double w_12767 = ((0.42 * m3_12726) + blur3_12727);
(void)({ const Value t8647 = c2_12710; invoke(t8647, NM(119), SITE(5334), nullptr, uint32_t(0)); });
(void)({ const Value t8648 = c2_12710; ({ const Value t8649[] = {Value((num(x_12765) - (w_12767 / 2.0))), Value((num(y_12766) - (5.3 * m3_12726))), Value(w_12767), Value((5.3 * m3_12726))}; invoke(t8648, NM(120), SITE(5335), t8649, uint32_t(4)); }); });
(void)({ const Value t8650 = c2_12710; invoke(t8650, NM(204), SITE(5336), nullptr, uint32_t(0)); });
if ((blur3_12727 < 5.0)) {
(void)({ const Value t8651 = c2_12710; invoke(t8651, NM(291), SITE(5337), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w557(const Call& c) { (void)c;  return Value(f557(c[0], c[1], c[2])); }
// hard 47529
Value w615(const Call& c) { (void)c;   const Value F6_13097 = c.fn->held_()[0]; const Value d_13092 = c.fn->held_()[1]; Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13100 = num(c.fn->held_()[4]); Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
(void)f613(get(F6_13097, NM(563), SITE(5775)), d_13092, x_13101);
(void)({ double t9462 = ({ Value t9461 = f612(1.0, 1.45, d_13092); (num(t9461) * num(get(F6_13097, NM(319), SITE(5776)))); }); f610(t9462, f612(0.8, 1.5, d_13092), 0.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)f613(get(F6_13097, NM(359), SITE(5777)), d_13092, x_13101);
return undefined;
}
// trend 47671
Value w628(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13297 = c.fn->held_()[0]; const Value Ha_13226 = c.fn->held_()[1]; const double a2_13299 = num(c.fn->held_()[2]); const Value Hb_13227 = c.fn->held_()[3]; const Value L5_13225 = c.fn->held_()[4]; const double b_13300 = num(c.fn->held_()[5]);  Value x2_13302 = c[0]; 
return ({ Value t9993 = add(V5_13297, Value(({ double t9990 = (num(Ha_13226) - num(V5_13297)); (t9990 * (1.0 - num(({ const Value t9989[] = {x2_13302, Value(0.0), Value(a2_13299)}; call(G.ease_267, undefined, t9989, uint32_t(3)); })))); }))); add(t9993, Value(({ double t9992 = (num(Hb_13227) - num(V5_13297)); (t9992 * (1.0 - num(({ const Value t9991[] = {Value((num(L5_13225) - num(x2_13302))), Value(0.0), Value(b_13300)}; call(G.ease_267, undefined, t9991, uint32_t(3)); })))); }))); });
}
// function 47693
Value w633(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13239 = c.fn->held_()[1]; Box* b_13314 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13315 = c[0]; Value i_13316 = c[1]; 
if (({ double t10012 = std::fabs((num(x2_13315) - num(top3_13234->v))); (t10012 < std::fabs(({ Value t10011 = element(X_13239, b_13314->v); (num(t10011) - num(top3_13234->v)); }))); })) {
(void)(b_13314->v = i_13316);
}
return undefined;
}
// plain12 47739
Value f636(Value x2_13336, double m3_13241, Value X_13239, Value E2_13247, Value H7_13245, Value G23_13246) { Globals& G = *now_; 
double a2_13337 = 0.0; double b_13338 = m3_13241;
while ((({ double t10029 = b_13338; (t10029 - a2_13337); }) > 1.0)) {
{
double q2_13344 = double(i32(({ double t10030 = a2_13337; (t10030 + b_13338); })) >> (u32(1.0) & 31));
if (less(element(X_13239, q2_13344), x2_13336, 2)) {
(void)(a2_13337 = q2_13344);
} else {
(void)(b_13338 = q2_13344);
}
}
}
double i_13339 = (truthy(({ const Value t10034 = element(E2_13247, a2_13337); !truthy(t10034) ? t10034 : Value(less(x2_13336, ({ Value t10033 = element(X_13239, a2_13337); add(t10033, element(E2_13247, a2_13337)); }), 0)); })) ? a2_13337 : (truthy(({ const Value t10032 = element(E2_13247, b_13338); !truthy(t10032) ? t10032 : Value(less(x2_13336, Value(({ Value t10031 = element(X_13239, b_13338); (num(t10031) - num(element(E2_13247, b_13338))); })), 1)); })) ? b_13338 : (-1.0)));
if ((i_13339 < 0.0)) {
return listed({({ Value t10036 = element(H7_13245, a2_13337); add(t10036, Value(({ Value t10035 = element(G23_13246, a2_13337); (num(t10035) * (num(x2_13336) - num(element(X_13239, a2_13337)))); }))); }), element(G23_13246, a2_13337), Value(0.0)});
}
Value e_13340 = element(E2_13247, i_13339); Value t_13341 = ({ const Value t10037[] = {Value(({ Value t10038 = add(Value((num(x2_13336) - num(element(X_13239, i_13339)))), e_13340); (num(t10038) / (2.0 * num(e_13340))); }))}; call(G.clamp4_264, undefined, t10037, uint32_t(1)); }); Value g0_13342 = element(G23_13246, (i_13339 - 1.0)); double dg_13343 = (num(element(G23_13246, i_13339)) - num(g0_13342));
return listed({Value(({ double t10043 = ({ double t10040 = ({ Value t10039 = element(H7_13245, i_13339); (num(t10039) - (num(g0_13342) * num(e_13340))); }); (t10040 + (((num(g0_13342) * 2.0) * num(e_13340)) * num(t_13341))); }); (t10043 + ({ double t10042 = ((dg_13343 * 2.0) * num(e_13340)); (t10042 * num(({ const Value t10041[] = {t_13341}; call(G.area2_1407, undefined, t10041, uint32_t(1)); }))); })); })), add(g0_13342, Value((dg_13343 * num(({ const Value t10044[] = {t_13341}; call(G.S2_266, undefined, t10044, uint32_t(1)); }))))), Value(({ double t10046 = ({ double t10045 = ((dg_13343 * 6.0) * num(t_13341)); (t10045 * (1.0 - num(t_13341))); }); (t10046 / (2.0 * num(e_13340))); }))});
}
// tops2 48083
Value f743(Value a2_13701, Value b_13702, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value out10_13703 = Value(array());
Value c2_13704 = f736(a2_13701, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188);
{ double n3_13705 = 0.0;
for (; truthy(({ const bool t10464 = (n3_13705 < 9.0); !t10464 ? Value(t10464) : c2_13704; })); (n3_13705 = (n3_13705 + 1.0))) {
{
Value l_13706 = get(c2_13704, NM(703), SITE(6466));
{ double i_13707 = 0.0;
for (; ({ double t10466 = i_13707; less(Value(t10466), lengthOf(l_13706, SITE(6467)), 0); }); (i_13707 = (i_13707 + 1.0))) {
{
Value x02_13708 = ({ Value t10467 = get(c2_13704, NM(461), SITE(6468)); add(t10467, get(element(l_13706, i_13707), NM(7), SITE(6469))); }); Value x12_13709 = (({ double t10469 = (i_13707 + 1.0); less(Value(t10469), lengthOf(l_13706, SITE(6473)), 0); }) ? ({ Value t10468 = get(c2_13704, NM(461), SITE(6470)); add(t10468, get(element(l_13706, (i_13707 + 1.0)), NM(7), SITE(6471))); }) : get(c2_13704, NM(101), SITE(6472)));
if ((less(x12_13709, a2_13701, 2) || less(x02_13708, b_13702, 3))) {
continue;
}
Value made6_13710 = ({ const Value t10470 = get(element(l_13706, i_13707), NM(93), SITE(6474)); truthy(t10470) ? t10470 : (equal(get(element(l_13706, i_13707), NM(91), SITE(6475)), TX(613)) ? TX(613) : TX(43)); }); Value q2_13711 = ({ const Value t10471 = out10_13703; ({ const Value t10472[] = {Value((-1.0))}; invoke(t10471, NM(81), SITE(6476), t10472, uint32_t(1)); }); });
if (truthy(({ const Value t10474 = ({ const Value t10473 = q2_13711; !truthy(t10473) ? t10473 : Value(equal(get(q2_13711, NM(93), SITE(6477)), made6_13710)); }); !truthy(t10474) ? t10474 : Value(!equal(made6_13710, TX(46))); }))) {
(void)({ const Value t10475 = x12_13709; set(q2_13711, NM(129), t10475, SITE(6478)); t10475; });
} else {
(void)({ const Value t10476 = out10_13703; ({ const Value t10477[] = {made(SHAPE(111), {x02_13708, x12_13709, made6_13710, get(element(l_13706, i_13707), NM(91), SITE(6479)), get(element(l_13706, i_13707), NM(92), SITE(6480))})}; invoke(t10476, NM(2), SITE(6481), t10477, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13704, NM(101), SITE(6482)), b_13702, 3)) {
break;
}
(void)(c2_13704 = f736(add(get(c2_13704, NM(101), SITE(6483)), Value(1.0)), here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188));
}
} }
return out10_13703;
}
Value w743(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f743(c[0], c[1], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// function 48238
Value w776(const Call& c) { (void)c;   const double x_13816 = num(c.fn->held_()[0]);  Value w_13817 = c[0]; 
return Value((less(Value(x_13816), get(w_13817, NM(7), SITE(6578)), 3) && less(Value(x_13816), get(w_13817, NM(101), SITE(6579)), 0)));
}
// dressed 49411
Value f839(Value land3_14268, Value n3_14269, Value q2_14270) { Globals& G = *now_; if (missing(q2_14270)) q2_14270 = Value(object()); 
Value P15_14271 = ({ const Value t11211 = get(land3_14268, NM(200), SITE(7010)); truthy(t11211) ? t11211 : Value(object()); }); Value h4_14272 = Value(function(w840, "h4", 1, {n3_14269, land3_14268}, 2)); bool hot3_14274 = less(({ const Value t11212 = get(q2_14270, NM(608), SITE(7011)); !t11212.none() ? t11212 : Value(15.0); }), Value(21.0), 1); bool cold3_14275 = less(({ const Value t11213 = get(q2_14270, NM(608), SITE(7012)); !t11213.none() ? t11213 : Value(15.0); }), Value(8.0), 0); bool she_14276 = (Jmod(num(n3_14269), 2.0) == 1.0); bool kid3_14277 = (Jmod(num(n3_14269), 8.0) == 7.0); bool old3_14278 = (Jmod(num(n3_14269), 8.0) == 4.0);
Value o_14279 = made(SHAPE(130), {f841((kid3_14277 ? G.BRIGHT_1564 : ({ const Value t11214 = get(P15_14271, NM(587), SITE(7013)); truthy(t11214) ? t11214 : G.TOP2_1560; })), 1.0, h4_14272, n3_14269, land3_14268), f841(({ const Value t11215 = get(P15_14271, NM(258), SITE(7014)); truthy(t11215) ? t11215 : G.LEGS_1561; }), 2.0, h4_14272, n3_14269, land3_14268), (old3_14278 ? TX(639) : f841(({ const Value t11216 = get(P15_14271, NM(283), SITE(7015)); truthy(t11216) ? t11216 : G.HAIR_1562; }), 3.0, h4_14272, n3_14269, land3_14268)), f841(({ const Value t11217 = get(P15_14271, NM(284), SITE(7016)); truthy(t11217) ? t11217 : G.SKIN2_1563; }), 4.0, h4_14272, n3_14269, land3_14268), f841(listed({TX(640), TX(641), TX(642)}), 5.0, h4_14272, n3_14269, land3_14268), Value((kid3_14277 ? 0.66 : ((she_14276 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f840(Value(6.0), n3_14269, land3_14268))))))), Value(she_14276)});
if (she_14276) {
{
(void)({ const double t11218 = 1.0; put(o_14279, (less(f840(Value(7.0), n3_14269, land3_14268), Value(0.4), 0) ? TX(643) : (less(f840(Value(7.0), n3_14269, land3_14268), Value(0.7), 0) ? TX(644) : TX(645))), Value(t11218)); t11218; });
if ((({ Value t11219 = f840(Value(8.0), n3_14269, land3_14268); less(t11219, Value((equal(get(land3_14268, NM(80), SITE(7017)), TX(487)) ? 0.75 : 0.4)), 0); }) && !kid3_14277)) {
{
(void)({ const double t11220 = (0.6 + (0.35 * num(f840(Value(9.0), n3_14269, land3_14268)))); set(o_14279, NM(151), Value(t11220), SITE(7018)); t11220; });
(void)({ const Value t11221 = ((equal(get(land3_14268, NM(80), SITE(7020)), TX(487)) || hot3_14274) ? f841(G.BRIGHT_1564, 10.0, h4_14272, n3_14269, land3_14268) : get(o_14279, NM(258), SITE(7019))); set(o_14279, NM(258), t11221, SITE(7021)); t11221; });
}
}
}
} else {
if ((less(f840(Value(7.0), n3_14269, land3_14268), Value(0.2), 0) && !kid3_14277)) {
(void)({ const double t11222 = 1.0; set(o_14279, NM(786), Value(t11222), SITE(7022)); t11222; });
}
}
if ((hot3_14274 && !old3_14278)) {
{
(void)({ const double t11223 = 1.0; set(o_14279, NM(594), Value(t11223), SITE(7023)); t11223; });
if ((!truthy(get(o_14279, NM(151), SITE(7024))) && less(f840(Value(11.0), n3_14269, land3_14268), Value(0.45), 0))) {
(void)({ const double t11224 = 1.0; set(o_14279, NM(590), Value(t11224), SITE(7025)); t11224; });
}
}
}
if (cold3_14275) {
{
(void)({ const double t11225 = 0.25; set(o_14279, NM(787), Value(t11225), SITE(7026)); t11225; });
if (less(f840(Value(12.0), n3_14269, land3_14268), Value(0.6), 0)) {
{
(void)({ const double t11226 = 3.0; set(o_14279, NM(297), Value(t11226), SITE(7027)); t11226; });
(void)({ const Value t11227 = f841(G.BRIGHT_1564, 13.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(597), t11227, SITE(7028)); t11227; });
}
}
}
} else {
if (less(f840(Value(12.0), n3_14269, land3_14268), Value(0.22), 0)) {
{
(void)({ const double t11228 = ((equal(get(land3_14268, NM(80), SITE(7029)), TX(527)) && less(f840(Value(14.0), n3_14269, land3_14268), Value(0.5), 0)) ? 6.0 : (less(f840(Value(14.0), n3_14269, land3_14268), Value(0.6), 0) ? 1.0 : 2.0)); set(o_14279, NM(297), Value(t11228), SITE(7030)); t11228; });
(void)({ const Value t11229 = (equal(get(o_14279, NM(297), SITE(7031)), Value(6.0)) ? TX(646) : f841(G.BRIGHT_1564, 13.0, h4_14272, n3_14269, land3_14268)); set(o_14279, NM(597), t11229, SITE(7032)); t11229; });
}
}
}
if (truthy(get(q2_14270, NM(785), SITE(7033)))) {
(void)({ Value t11230 = get(q2_14270, NM(785), SITE(7034)); Value t11231 = made(SHAPE(131), {Value(she_14276), Value(kid3_14277), Value(old3_14278), Value(hot3_14274), Value(cold3_14275)}); f524(o_14279, t11230, h4_14272, t11231, G.BRIGHT_1564); });
}
if ((less(f840(Value(15.0), n3_14269, land3_14268), Value(0.3), 0) && !kid3_14277)) {
{
(void)({ const double t11232 = 1.0; set(o_14279, NM(788), Value(t11232), SITE(7035)); t11232; });
(void)({ const Value t11233 = f841(G.TOP2_1560, 16.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(789), t11233, SITE(7036)); t11233; });
}
}
if (less(f840(Value(17.0), n3_14269, land3_14268), Value(0.22), 0)) {
{
(void)({ const Value t11234 = f841(G.TOP2_1560, 18.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(790), t11234, SITE(7037)); t11234; });
(void)({ const Value t11235 = TX(510); set(o_14279, NM(84), t11235, SITE(7038)); t11235; });
}
}
if ((less(({ const Value t11236 = get(q2_14270, NM(542), SITE(7039)); truthy(t11236) ? t11236 : Value(0.0); }), Value(0.25), 1) && less(f840(Value(19.0), n3_14269, land3_14268), Value(0.62), 0))) {
{
(void)({ const double t11237 = 1.0; set(o_14279, NM(791), Value(t11237), SITE(7040)); t11237; });
(void)({ const Value t11238 = TX(647); set(o_14279, NM(84), t11238, SITE(7041)); t11238; });
(void)({ const Value t11239 = f841(listed({TX(648), TX(649), TX(650), TX(651), TX(652)}), 20.0, h4_14272, n3_14269, land3_14268); set(o_14279, NM(792), t11239, SITE(7042)); t11239; });
}
}
return o_14279;
}
// ink2 50953
Value f894(Value p_14764, Value f3_14765, double W9_14766, double A3_14767, Value c2_14738, Value al_14755, double w_14753) { if (missing(W9_14766)) W9_14766 = 1.0; if (missing(A3_14767)) A3_14767 = 1.0; 
if (!truthy(p_14764)) {
return undefined;
}
if (truthy(f3_14765)) {
{
(void)({ const Value t12261 = f3_14765; set(c2_14738, NM(27), t12261, SITE(7877)); t12261; });
(void)({ const Value t12262 = c2_14738; ({ const Value t12263[] = {p_14764}; invoke(t12262, NM(204), SITE(7878), t12263, uint32_t(1)); }); });
}
}
if (truthy(W9_14766)) {
{
(void)({ const double t12264 = (num(al_14755) * A3_14767); set(c2_14738, NM(30), Value(t12264), SITE(7879)); t12264; });
(void)({ const double t12265 = (w_14753 * W9_14766); set(c2_14738, NM(290), Value(t12265), SITE(7880)); t12265; });
(void)({ const Value t12266 = c2_14738; ({ const Value t12267[] = {p_14764}; invoke(t12266, NM(291), SITE(7881), t12267, uint32_t(1)); }); });
(void)({ const Value t12268 = al_14755; set(c2_14738, NM(30), t12268, SITE(7882)); t12268; });
}
}
return undefined;
}
// over6 51269
Value f906(Value c2_14871, Value o_14872, Value x_14873, double y_14874, double m3_14875, double a2_14876, Value dark5_14877, Value time_14878, Value art2_14879, Value line10_14880, Value tone3_14881) { Globals& G = *now_; 
if (!truthy(({ const Value t12383 = ({ const Value t12382 = ({ const Value t12381 = ({ const Value t12380 = ({ const Value t12379 = ({ const Value t12378 = get(o_14872, NM(839), SITE(7985)); truthy(t12378) ? t12378 : get(o_14872, NM(348), SITE(7986)); }); truthy(t12379) ? t12379 : get(o_14872, NM(390), SITE(7987)); }); truthy(t12380) ? t12380 : get(o_14872, NM(838), SITE(7988)); }); truthy(t12381) ? t12381 : get(o_14872, NM(840), SITE(7989)); }); truthy(t12382) ? t12382 : Value(less(get(o_14872, NM(822), SITE(7990)), Value(0.0), 1)); }); truthy(t12383) ? t12383 : get(o_14872, NM(32), SITE(7991)); }))) {
return undefined;
}
Value q2_14882 = (truthy(art2_14879) ? null : get(({ Value t12384 = get(o_14872, NM(152), SITE(7992)); f884(t12384, get(o_14872, NM(148), SITE(7993))); }), NM(149), SITE(7994))); double mid6_14883 = (truthy(art2_14879) ? (num(({ Value t12385 = get(art2_14879, NM(166), SITE(7995)); add(t12385, get(art2_14879, NM(394), SITE(7996))); })) / 2.0) : 0.0); double w_14884 = (1.0 / m3_14875);
(void)({ const Value t12386 = c2_14871; invoke(t12386, NM(35), SITE(7997), nullptr, uint32_t(0)); });
(void)({ const Value t12387 = c2_14871; ({ const Value t12388[] = {x_14873, Value(y_14874)}; invoke(t12387, NM(187), SITE(7998), t12388, uint32_t(2)); }); });
(void)({ const Value t12389 = c2_14871; ({ const Value t12390[] = {Value((-a2_14876))}; invoke(t12389, NM(279), SITE(7999), t12390, uint32_t(1)); }); });
(void)({ const Value t12391 = c2_14871; ({ const Value t12392[] = {Value((num(get(o_14872, NM(370), SITE(8000))) * m3_14875)), Value((-m3_14875))}; invoke(t12391, NM(188), SITE(8001), t12392, uint32_t(2)); }); });
(void)({ const Value t12393 = c2_14871; ({ const Value t12394[] = {Value((-mid6_14883)), Value(0.0)}; invoke(t12393, NM(187), SITE(8002), t12394, uint32_t(2)); }); });
(void)({ const Value t12396 = ({ const Value t12395 = TX(225); set(c2_14871, NM(325), t12395, SITE(8003)); t12395; }); set(c2_14871, NM(303), t12396, SITE(8004)); t12396; });
if (truthy(({ const Value t12398 = art2_14879; !truthy(t12398) ? t12398 : ({ const Value t12397 = get(o_14872, NM(839), SITE(8005)); truthy(t12397) ? t12397 : get(o_14872, NM(348), SITE(8006)); }); }))) {
{
Value x02_14886 = add(({ Value t12399 = get(element(get(art2_14879, NM(236), SITE(8007)), 0.0), NM(7), SITE(8008)); add(t12399, get(element(get(art2_14879, NM(236), SITE(8009)), 0.0), NM(61), SITE(8010))); }), Value(0.16)); double x12_14887 = (({ Value t12401 = get(({ Value t12400 = get(art2_14879, NM(236), SITE(8011)); element(t12400, (num(lengthOf(get(art2_14879, NM(236), SITE(8012)), SITE(8013))) - 1.0)); }), NM(7), SITE(8014)); (num(t12401) - num(get(element(get(art2_14879, NM(236), SITE(8015)), 0.0), NM(61), SITE(8016)))); }) - 0.16); double L5_14888 = (x12_14887 - num(x02_14886)); double h4_14889 = Jmin(0.62, (num(get(art2_14879, NM(42), SITE(8017))) * 0.47)); bool light5_14890 = less(({ const Value t12403 = ({ const Value t12402[] = {get(o_14872, NM(193), SITE(8018))}; call(G.hexOf_1697, undefined, t12402, uint32_t(1)); }); ({ const Value t12404[] = {Value(function(w907, "", 2, {}, 2))}; invoke(t12403, NM(132), SITE(8019), t12404, uint32_t(1)); }); }), Value(400.0), 1); Value col_14891 = ({ const Value t12405 = get(o_14872, NM(837), SITE(8020)); truthy(t12405) ? t12405 : (light5_14890 ? TX(752) : TX(739)); });
(void)({ const Value t12407 = ({ const Value t12406[] = {col_14891}; call(tone3_14881, undefined, t12406, uint32_t(1)); }); set(c2_14871, NM(27), t12407, SITE(8021)); t12407; });
(void)({ const double t12408 = 0.92; set(c2_14871, NM(30), Value(t12408), SITE(8022)); t12408; });
(void)({ const Value t12409 = c2_14871; invoke(t12409, NM(119), SITE(8023), nullptr, uint32_t(0)); });
if (truthy(get(o_14872, NM(348), SITE(8024)))) {
{
(void)({ const Value t12410 = c2_14871; ({ const Value t12411[] = {Value((num(x02_14886) - 0.1)), Value((h4_14889 + 0.02))}; invoke(t12410, NM(326), SITE(8025), t12411, uint32_t(2)); }); });
(void)({ const Value t12412 = c2_14871; ({ const Value t12413[] = {Value((x12_14887 + 0.1)), Value((h4_14889 + 0.05))}; invoke(t12412, NM(276), SITE(8026), t12413, uint32_t(2)); }); });
(void)({ const Value t12414 = c2_14871; ({ const Value t12415[] = {Value((x12_14887 + 0.1)), Value((h4_14889 + 0.13))}; invoke(t12414, NM(276), SITE(8027), t12415, uint32_t(2)); }); });
(void)({ const Value t12416 = c2_14871; ({ const Value t12417[] = {add(x02_14886, Value(0.1)), Value((h4_14889 + 0.14))}; invoke(t12416, NM(276), SITE(8028), t12417, uint32_t(2)); }); });
(void)({ const Value t12418 = c2_14871; ({ const Value t12419[] = {Value((num(x02_14886) - 0.1)), Value((h4_14889 + 0.24))}; invoke(t12418, NM(276), SITE(8029), t12419, uint32_t(2)); }); });
(void)({ const Value t12420 = c2_14871; invoke(t12420, NM(277), SITE(8030), nullptr, uint32_t(0)); });
(void)({ const Value t12421 = c2_14871; ({ const Value t12422[] = {add(x02_14886, Value(0.06)), Value(0.27), Value((L5_14888 - 0.12)), Value(0.1)}; invoke(t12421, NM(120), SITE(8031), t12422, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14872, NM(839), SITE(8032)), Value(1.0))) {
{
(void)({ const Value t12423 = c2_14871; ({ const Value t12424[] = {x02_14886, Value((h4_14889 - 0.2))}; invoke(t12423, NM(326), SITE(8033), t12424, uint32_t(2)); }); });
(void)({ const Value t12425 = c2_14871; ({ const Value t12426[] = {add(x02_14886, Value((L5_14888 * 0.46))), Value((h4_14889 - 0.06))}; invoke(t12425, NM(276), SITE(8034), t12426, uint32_t(2)); }); });
(void)({ const Value t12427 = c2_14871; ({ const Value t12428[] = {add(x02_14886, Value((L5_14888 * 0.4))), Value((h4_14889 + 0.05))}; invoke(t12427, NM(276), SITE(8035), t12428, uint32_t(2)); }); });
(void)({ const Value t12429 = c2_14871; ({ const Value t12430[] = {Value(x12_14887), Value((h4_14889 + 0.02))}; invoke(t12429, NM(276), SITE(8036), t12430, uint32_t(2)); }); });
(void)({ const Value t12431 = c2_14871; ({ const Value t12432[] = {add(x02_14886, Value((L5_14888 * 0.56))), Value((h4_14889 - 0.1))}; invoke(t12431, NM(276), SITE(8037), t12432, uint32_t(2)); }); });
(void)({ const Value t12433 = c2_14871; ({ const Value t12434[] = {add(x02_14886, Value((L5_14888 * 0.62))), Value((h4_14889 - 0.17))}; invoke(t12433, NM(276), SITE(8038), t12434, uint32_t(2)); }); });
(void)({ const Value t12435 = c2_14871; invoke(t12435, NM(277), SITE(8039), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14872, NM(839), SITE(8040)), Value(2.0))) {
{ double i_14894 = 0.0;
for (; (i_14894 < 4.0); (i_14894 = (i_14894 + 1.0))) {
{
Value X_14895 = ({ Value t12437 = add(x02_14886, Value(0.05)); add(t12437, Value((i_14894 * 0.2))); });
(void)({ const Value t12438 = c2_14871; ({ const Value t12439[] = {X_14895, Value((h4_14889 - 0.24))}; invoke(t12438, NM(326), SITE(8041), t12439, uint32_t(2)); }); });
(void)({ const Value t12440 = c2_14871; ({ const Value t12441[] = {add(X_14895, Value(0.1)), Value((h4_14889 - 0.24))}; invoke(t12440, NM(276), SITE(8042), t12441, uint32_t(2)); }); });
(void)({ const Value t12442 = c2_14871; ({ const Value t12443[] = {add(X_14895, Value(0.3)), Value((h4_14889 + 0.06))}; invoke(t12442, NM(276), SITE(8043), t12443, uint32_t(2)); }); });
(void)({ const Value t12444 = c2_14871; ({ const Value t12445[] = {add(X_14895, Value(0.2)), Value((h4_14889 + 0.06))}; invoke(t12444, NM(276), SITE(8044), t12445, uint32_t(2)); }); });
(void)({ const Value t12446 = c2_14871; invoke(t12446, NM(277), SITE(8045), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12447 = c2_14871; ({ const Value t12448[] = {Value((x12_14887 + 0.1)), Value((h4_14889 - 0.08))}; invoke(t12447, NM(326), SITE(8046), t12448, uint32_t(2)); }); });
(void)({ const Value t12449 = c2_14871; ({ const Value t12450[] = {add(x02_14886, Value((L5_14888 * 0.6))), Value((h4_14889 + 0.16)), add(x02_14886, Value((L5_14888 * 0.34))), Value((h4_14889 - 0.02))}; invoke(t12449, NM(327), SITE(8047), t12450, uint32_t(4)); }); });
(void)({ const Value t12451 = c2_14871; ({ const Value t12452[] = {add(x02_14886, Value((L5_14888 * 0.18))), Value((h4_14889 - 0.12)), x02_14886, Value((h4_14889 + 0.08))}; invoke(t12451, NM(327), SITE(8048), t12452, uint32_t(4)); }); });
(void)({ const Value t12453 = c2_14871; ({ const Value t12454[] = {add(x02_14886, Value((L5_14888 * 0.2))), Value((h4_14889 - 0.24)), add(x02_14886, Value((L5_14888 * 0.42))), Value((h4_14889 - 0.14))}; invoke(t12453, NM(327), SITE(8049), t12454, uint32_t(4)); }); });
(void)({ const Value t12455 = c2_14871; ({ const Value t12456[] = {add(x02_14886, Value((L5_14888 * 0.66))), Value((h4_14889 - 0.02)), Value((x12_14887 + 0.1)), Value((h4_14889 - 0.08))}; invoke(t12455, NM(327), SITE(8050), t12456, uint32_t(4)); }); });
(void)({ const Value t12457 = c2_14871; invoke(t12457, NM(277), SITE(8051), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12458 = c2_14871; invoke(t12458, NM(204), SITE(8052), nullptr, uint32_t(0)); });
(void)({ const double t12459 = 1.0; set(c2_14871, NM(30), Value(t12459), SITE(8053)); t12459; });
}
}
if (truthy(({ const Value t12460 = get(o_14872, NM(390), SITE(8054)); !truthy(t12460) ? t12460 : art2_14879; }))) {
{
Value X_14896 = get(art2_14879, NM(394), SITE(8055)); Value h4_14897 = add(get(get(art2_14879, NM(841), SITE(8056)), NM(8), SITE(8057)), Value(0.17));
(void)({ const Value t12461 = line10_14880; set(c2_14871, NM(289), t12461, SITE(8058)); t12461; });
(void)({ const Value t12463 = ({ const Value t12462[] = {get(o_14872, NM(193), SITE(8059))}; call(tone3_14881, undefined, t12462, uint32_t(1)); }); set(c2_14871, NM(27), t12463, SITE(8060)); t12463; });
(void)({ const double t12464 = (1.1 * w_14884); set(c2_14871, NM(290), Value(t12464), SITE(8061)); t12464; });
(void)({ const Value t12465 = c2_14871; invoke(t12465, NM(119), SITE(8062), nullptr, uint32_t(0)); });
(void)({ const Value t12466 = c2_14871; ({ const Value t12467[] = {add(X_14896, Value(0.3)), h4_14897}; invoke(t12466, NM(326), SITE(8063), t12467, uint32_t(2)); }); });
(void)({ const Value t12468 = c2_14871; ({ const Value t12469[] = {add(X_14896, Value(0.22)), add(h4_14897, Value(0.3))}; invoke(t12468, NM(276), SITE(8064), t12469, uint32_t(2)); }); });
(void)({ const Value t12470 = c2_14871; ({ const Value t12471[] = {add(X_14896, Value(0.4)), h4_14897}; invoke(t12470, NM(326), SITE(8065), t12471, uint32_t(2)); }); });
(void)({ const Value t12472 = c2_14871; ({ const Value t12473[] = {add(X_14896, Value(0.34)), add(h4_14897, Value(0.3))}; invoke(t12472, NM(276), SITE(8066), t12473, uint32_t(2)); }); });
(void)({ const Value t12474 = c2_14871; invoke(t12474, NM(291), SITE(8067), nullptr, uint32_t(0)); });
(void)({ const Value t12475 = c2_14871; invoke(t12475, NM(119), SITE(8068), nullptr, uint32_t(0)); });
(void)({ const Value t12476 = c2_14871; ({ const Value t12477[] = {Value((num(X_14896) - 0.02)), add(h4_14897, Value(0.36))}; invoke(t12476, NM(326), SITE(8069), t12477, uint32_t(2)); }); });
(void)({ const Value t12478 = c2_14871; ({ const Value t12479[] = {add(X_14896, Value(0.46)), add(h4_14897, Value(0.28))}; invoke(t12478, NM(276), SITE(8070), t12479, uint32_t(2)); }); });
(void)({ const Value t12480 = c2_14871; ({ const Value t12481[] = {add(X_14896, Value(0.44)), add(h4_14897, Value(0.35))}; invoke(t12480, NM(276), SITE(8071), t12481, uint32_t(2)); }); });
(void)({ const Value t12482 = c2_14871; ({ const Value t12483[] = {X_14896, add(h4_14897, Value(0.43))}; invoke(t12482, NM(276), SITE(8072), t12483, uint32_t(2)); }); });
(void)({ const Value t12484 = c2_14871; invoke(t12484, NM(277), SITE(8073), nullptr, uint32_t(0)); });
(void)({ const Value t12485 = c2_14871; invoke(t12485, NM(204), SITE(8074), nullptr, uint32_t(0)); });
(void)({ const Value t12486 = c2_14871; invoke(t12486, NM(291), SITE(8075), nullptr, uint32_t(0)); });
}
}
Value seat3_14885 = (truthy(art2_14879) ? get(art2_14879, NM(818), SITE(8076)) : made(SHAPE(33), {({ const Value t12490 = ({ Value t12488; t12488 = ({ const Value t12489 = get(q2_14882, NM(818), SITE(8077)); if (t12489.none()) goto L12487; element(t12489, 0.0); }); L12487: t12488; }); !t12490.none() ? t12490 : Value(0.0); }), ({ const Value t12494 = ({ Value t12492; t12492 = ({ const Value t12493 = get(q2_14882, NM(818), SITE(8078)); if (t12493.none()) goto L12491; element(t12493, 1.0); }); L12491: t12492; }); !t12494.none() ? t12494 : Value(1.0); })}));
if ((less(get(o_14872, NM(822), SITE(8079)), Value(0.0), 1) && !({ Value t12495 = get(o_14872, NM(152), SITE(8080)); isIn(t12495, G.RIDER_1660); }))) {
{
(void)({ const Value t12496 = line10_14880; set(c2_14871, NM(289), t12496, SITE(8081)); t12496; });
(void)({ const double t12497 = 0.075; set(c2_14871, NM(290), Value(t12497), SITE(8082)); t12497; });
(void)({ const Value t12498 = c2_14871; invoke(t12498, NM(119), SITE(8083), nullptr, uint32_t(0)); });
(void)({ const Value t12499 = c2_14871; ({ const Value t12500[] = {add(get(seat3_14885, NM(7), SITE(8084)), Value(0.16)), Value((num(get(seat3_14885, NM(8), SITE(8085))) - 0.02))}; invoke(t12499, NM(326), SITE(8086), t12500, uint32_t(2)); }); });
(void)({ const Value t12501 = c2_14871; ({ const Value t12502[] = {add(get(seat3_14885, NM(7), SITE(8087)), Value(0.34)), add(get(seat3_14885, NM(8), SITE(8088)), Value(0.2))}; invoke(t12501, NM(276), SITE(8089), t12502, uint32_t(2)); }); });
(void)({ const Value t12503 = c2_14871; ({ const Value t12504[] = {({ Value t12505 = add(get(seat3_14885, NM(7), SITE(8090)), Value(0.36)); add(t12505, Value((0.09 * std::sin((num(time_14878) * 9.0))))); }), add(get(seat3_14885, NM(8), SITE(8091)), Value(0.5))}; invoke(t12503, NM(276), SITE(8092), t12504, uint32_t(2)); }); });
(void)({ const Value t12506 = c2_14871; invoke(t12506, NM(291), SITE(8093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12511 = ({ const Value t12507 = get(o_14872, NM(838), SITE(8094)); !truthy(t12507) ? t12507 : get(o_14872, NM(98), SITE(8095)); }); !truthy(t12511) ? t12511 : ({ Value t12509; t12509 = ({ const Value t12510 = q2_14882; if (t12510.none()) goto L12508; get(t12510, NM(146), SITE(8096)); }); L12508: t12509; }); }))) {
{
const Value t12512 = listOf(get(q2_14882, NM(146), SITE(8097))); Value x02_14898 = element(t12512, 0.0); Value x12_14899 = element(t12512, 1.0); Value h4_14900 = element(t12512, 2.0); Value b_14901 = ({ Value t12513 = get(o_14872, NM(98), SITE(8098)); f902(t12513, time_14878, get(o_14872, NM(80), SITE(8099))); }); Value C22_14902 = ({ Value t12514 = G.COLS2_1695; element(t12514, get(o_14872, NM(98), SITE(8100))); }); double l_14903 = ((num(x12_14899) - num(x02_14898)) / 2.0); double k_14904 = Jmax(1.0, (1.4 / (l_14903 * m3_14875)));
{ double i_14905 = 0.0;
for (; (i_14905 < 2.0); (i_14905 = (i_14905 + 1.0))) {
{
Value X_14906 = add(add(x02_14898, Value((i_14905 * l_14903))), Value((l_14903 / 2.0)));
(void)({ const Value t12517 = ({ const Value t12516[] = {element(C22_14902, i_14905), Value((0.3 + (0.7 * num(element(b_14901, i_14905)))))}; call(G.rgba_1696, undefined, t12516, uint32_t(2)); }); set(c2_14871, NM(27), t12517, SITE(8101)); t12517; });
(void)({ const Value t12518 = c2_14871; ({ const Value t12519[] = {Value((num(X_14906) - ((l_14903 * 0.46) * k_14904))), Value((num(h4_14900) - 0.02)), Value(((l_14903 * 0.92) * k_14904)), Value(0.11)}; invoke(t12518, NM(46), SITE(8102), t12519, uint32_t(4)); }); });
if (less(element(b_14901, i_14905), Value(0.05), 1)) {
{
(void)({ const Value t12521 = ({ const Value t12520[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14901, i_14905))))}; call(G.rgba_1696, undefined, t12520, uint32_t(2)); }); set(c2_14871, NM(27), t12521, SITE(8103)); t12521; });
(void)({ const Value t12522 = c2_14871; ({ const Value t12523[] = {Value((num(X_14906) - (l_14903 * 0.25))), add(h4_14900, Value(0.01)), Value((l_14903 * 0.5)), Value(0.05)}; invoke(t12522, NM(46), SITE(8104), t12523, uint32_t(4)); }); });
double R6_14907 = ({ double t12524 = (0.5 + (1.1 * num(dark5_14877))); (t12524 * (0.6 + (0.4 * num(element(b_14901, i_14905))))); }); Value g_14908 = ({ const Value t12525 = c2_14871; ({ const Value t12526[] = {X_14906, add(h4_14900, Value(0.04)), Value(0.0), X_14906, add(h4_14900, Value(0.04)), Value(R6_14907)}; invoke(t12525, NM(44), SITE(8105), t12526, uint32_t(6)); }); });
(void)({ const Value t12527 = g_14908; ({ const Value t12528[] = {Value(0.0), ({ const Value t12529[] = {element(C22_14902, i_14905), Value(({ double t12530 = (0.35 + (0.35 * num(dark5_14877))); (t12530 * num(element(b_14901, i_14905))); }))}; call(G.rgba_1696, undefined, t12529, uint32_t(2)); })}; invoke(t12527, NM(45), SITE(8106), t12528, uint32_t(2)); }); });
(void)({ const Value t12531 = g_14908; ({ const Value t12532[] = {Value(1.0), ({ const Value t12533[] = {element(C22_14902, i_14905), Value(0.0)}; call(G.rgba_1696, undefined, t12533, uint32_t(2)); })}; invoke(t12531, NM(45), SITE(8107), t12532, uint32_t(2)); }); });
(void)({ const Value t12534 = g_14908; set(c2_14871, NM(27), t12534, SITE(8108)); t12534; });
(void)({ const Value t12535 = c2_14871; ({ const Value t12536[] = {Value((num(X_14906) - R6_14907)), Value((num(h4_14900) - R6_14907)), Value((R6_14907 * 2.0)), Value((R6_14907 * 2.0))}; invoke(t12535, NM(46), SITE(8109), t12536, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12538 = ({ const bool t12537 = (equal(get(o_14872, NM(98), SITE(8110)), TX(750)) && !truthy(get(o_14872, NM(757), SITE(8111)))); !t12537 ? Value(t12537) : get(q2_14882, NM(133), SITE(8112)); }); !truthy(t12538) ? t12538 : Value(less(element(b_14901, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12539 = TX(309); set(c2_14871, NM(27), t12539, SITE(8113)); t12539; });
(void)({ const Value t12540 = c2_14871; ({ const Value t12541[] = {Value((num(element(get(q2_14882, NM(133), SITE(8114)), 0.0)) - (2.0 * w_14884))), Value((num(element(get(q2_14882, NM(133), SITE(8115)), 1.0)) - (2.0 * w_14884))), Value((4.0 * w_14884)), Value((4.0 * w_14884))}; invoke(t12540, NM(46), SITE(8116), t12541, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12542 = get(o_14872, NM(32), SITE(8117)); !truthy(t12542) ? t12542 : Value((Jmod(num(time_14878), 0.8) < 0.4)); }))) {
{
const Value t12543 = listOf((truthy(art2_14879) ? listed({listed({get(art2_14879, NM(394), SITE(8118)), get(get(art2_14879, NM(841), SITE(8119)), NM(8), SITE(8120))}), listed({Value((num(get(art2_14879, NM(166), SITE(8121))) - 0.06)), get(get(art2_14879, NM(842), SITE(8122)), NM(8), SITE(8123))})}) : listed({get(q2_14882, NM(394), SITE(8124)), get(q2_14882, NM(133), SITE(8125))}))); Value e0_14909 = element(t12543, 0.0); Value e1_14910 = element(t12543, 1.0);
(void)({ const Value t12544 = TX(753); set(c2_14871, NM(27), t12544, SITE(8126)); t12544; });
for (Walk t12545(listed({e0_14909, e1_14910})); t12545.next();) { const Value t12546 = listOf(t12545.now()); Value X_14911 = element(t12546, 0.0); Value Y_14912 = element(t12546, 1.0);
(void)({ const Value t12547 = c2_14871; ({ const Value t12548[] = {Value((num(X_14911) - (1.4 * w_14884))), Value(((num(Y_14912) - (1.4 * w_14884)) - 0.06)), Value((2.8 * w_14884)), Value((2.8 * w_14884))}; invoke(t12547, NM(46), SITE(8127), t12548, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14872, NM(840), SITE(8128)))) {
(void)({ Value t12549 = add(get(seat3_14885, NM(7), SITE(8129)), Value(0.62)); Value t12550 = get(seat3_14885, NM(8), SITE(8130)); f908(c2_14871, t12549, t12550, w_14884, line10_14880, tone3_14881, get(o_14872, NM(840), SITE(8131)), time_14878); });
}
(void)({ const Value t12551 = c2_14871; invoke(t12551, NM(40), SITE(8132), nullptr, uint32_t(0)); });
return undefined;
}
// ball 58365
Value w1038(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4];   
return ({ const Value t14451[] = {add(x_15593, Value(0.06)), add(y_15594, Value(0.02)), Value(0.11), ({ const Value t14452[] = {({ const Value t14453 = get(o_15591, NM(792), SITE(9383)); truthy(t14453) ? t14453 : TX(845); })}; call(tint4_15585, undefined, t14452, uint32_t(1)); })}; call(disc2_15589, undefined, t14451, uint32_t(4)); });
}
// tray 58434
Value w1057(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14527 = (num(x_15593) - 0.1); Value t14528 = add(y_15594, Value(0.03)); f991(Value(t14527), t14528, 0.4, 0.03, ({ const Value t14526[] = {TX(655)}; call(tint4_15585, undefined, t14526, uint32_t(1)); }), undefined, area6_15588); });
for (Walk t14529(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14529.next();) { Value a2_15642 = t14529.now();
(void)({ Value t14531 = add(x_15593, a2_15642); Value t14532 = add(y_15594, Value(0.06)); f991(t14531, t14532, 0.06, 0.1, ({ const Value t14530[] = {TX(865)}; call(tint4_15585, undefined, t14530, uint32_t(1)); }), Value(false), area6_15588); });
}
return undefined;
}
// function 62966
Value w1273(const Call& c) { (void)c;   const Value K2_17104 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value B14_17130 = c.fn->held_()[2]; const Value T6_17122 = c.fn->held_()[3]; const Value look7_17119 = c.fn->held_()[4]; const Value me_17106 = c.fn->held_()[5];   
return f1276(K2_17104, i_17105, B14_17130, T6_17122, look7_17119, me_17106);
}
// function 64911
static Sleeper g1472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17757 = c.fn->held_()[0]; const Value S44_17755 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22100 = m3_17757; ({ const Value t22101[] = {add(element(get(S44_17755, NM(545), SITE(14024)), 1.0), Value(1.0)), get(m3_17757, NM(522), SITE(14025)), made(SHAPE(271), {Value(3.0)})}; invoke(t22100, NM(1136), SITE(14026), t22101, uint32_t(3)); }); })});
(void)({ const bool t22102 = true; set(m3_17757, NM(1144), Value(t22102), SITE(14027)); t22102; });
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65027
Value w1493(const Call& c) { (void)c;     Value a2_17803 = c[0]; 
return ({ const Value t22358 = a2_17803; ({ const Value t22359[] = {TX(1183), Value(2.0)}; invoke(t22358, NM(1140), SITE(14209), t22359, uint32_t(2)); }); });
}
// function 65720
static Sleeper g1588(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_18022 = c.fn->held_()[0]; const Value S44_18017 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23948 = o_18022; ({ const Value t23949[] = {add(get(S44_18017, NM(7), SITE(15247)), Value(2.0)), get(S44_18017, NM(522), SITE(15248))}; invoke(t23948, NM(1136), SITE(15249), t23949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23950 = o_18022; ({ const Value t23951[] = {TX(1213), Value(2.0)}; invoke(t23950, NM(1140), SITE(15250), t23951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23952 = o_18022; invoke(t23952, NM(143), SITE(15251), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65822
Value w1611(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18043 = c.fn->held_()[0]; const Value n3_18047 = c.fn->held_()[1];  Value a2_18067 = c[0]; Value i_18068 = c[1]; 
(void)({ const bool t24263 = false; set(a2_18067, NM(1167), Value(t24263), SITE(15468)); t24263; });
(void)({ const double t24264 = (num(D11_18043) - (num(i_18068) * 0.6)); set(a2_18067, NM(7), Value(t24264), SITE(15469)); t24264; });
(void)({ const Value t24265 = get(G.Z_2175, NM(784), SITE(15470)); set(a2_18067, NM(522), t24265, SITE(15471)); t24265; });
(void)({ const Value t24267 = (truthy(({ const Value t24266 = i_18068; truthy(t24266) ? t24266 : Value(equal(n3_18047, Value(1.0))); })) ? TX(1599) : TX(1595)); set(a2_18067, NM(84), t24267, SITE(15472)); t24267; });
(void)({ const double t24268 = (-1.0); set(a2_18067, NM(370), Value(t24268), SITE(15473)); t24268; });
return undefined;
}
// function 66454
static Sleeper g1668(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18193 = c[0]; 
Value v_18194 = (co_await Each{({ const Value t25434 = S44_18193; ({ const Value t25435[] = {made(SHAPE(334), {TX(1565), TX(1618)})}; invoke(t25434, NM(1146), SITE(16312), t25435, uint32_t(1)); }); })});
if (!truthy(v_18194)) {
co_return undefined;
}
Value l_18195 = Value(array());
{ Box* i_18196 = box(Value(0.0));
for (bool t25436 = false;; t25436 = true) { if (t25436) { i_18196 = box(i_18196->v); (i_18196->v = Value((num(i_18196->v) + 1.0)));
 } if (!less(i_18196->v, Value(7.0), 0)) break;
{
Value a2_18197 = ({ const Value t25437 = S44_18193; ({ const Value t25438[] = {({ const Value t25439 = S44_18193; ({ const Value t25440[] = {({ const Value t25441 = S44_18193; ({ const Value t25442[] = {TX(1403), TX(1172), TX(1169), TX(1123), TX(1346), TX(1122)}; invoke(t25441, NM(1137), SITE(16313), t25442, uint32_t(6)); }); })}; invoke(t25439, NM(425), SITE(16314), t25440, uint32_t(1)); }); }), Value(({ Value t25443 = add(get(v_18194, NM(7), SITE(16315)), Value(0.1)); (num(t25443) - (num(i_18196->v) * 0.08)); })), get(v_18194, NM(271), SITE(16316))}; invoke(t25437, NM(691), SITE(16317), t25438, uint32_t(3)); }); });
(void)({ const Value t25444 = l_18195; ({ const Value t25445[] = {a2_18197}; invoke(t25444, NM(2), SITE(16318), t25445, uint32_t(1)); }); });
(void)({ const Value t25446 = S44_18193; ({ const Value t25447[] = {({ const Value t25448 = Value(function(w1669, "", 0, {a2_18197, v_18194, Value(reinterpret_cast<uint64_t>(i_18196), 0), S44_18193}, 0)); call(t25448, undefined, nullptr, uint32_t(0)); })}; invoke(t25446, NM(453), SITE(16319), t25447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25449 = S44_18193; ({ const Value t25450[] = {Value(0.8)}; invoke(t25449, NM(859), SITE(16320), t25450, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25451 = S44_18193; ({ const Value t25452[] = {TX(1416), Value((-14.0)), element(l_18195, 1.0)}; invoke(t25451, NM(1122), SITE(16321), t25452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25453 = S44_18193; ({ const Value t25454[] = {Value(17.0)}; invoke(t25453, NM(859), SITE(16322), t25454, uint32_t(1)); }); })});
for (Walk t25455(l_18195); t25455.next();) { Value a2_18198 = t25455.now();
(void)({ const Value t25456 = S44_18193; ({ const Value t25457[] = {({ const Value t25458 = Value(function(w1670, "", 0, {a2_18198, v_18194}, 0)); call(t25458, undefined, nullptr, uint32_t(0)); })}; invoke(t25456, NM(453), SITE(16323), t25457, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25459 = S44_18193; ({ const Value t25460[] = {Value(function(w1671, "", 0, {l_18195}, 2)), Value(20.0)}; invoke(t25459, NM(1151), SITE(16324), t25460, uint32_t(2)); }); })});
(void)({ const Value t25461 = v_18194; invoke(t25461, NM(1148), SITE(16325), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25462 = S44_18193; ({ const Value t25463[] = {Value(1.2)}; invoke(t25462, NM(859), SITE(16326), t25463, uint32_t(1)); }); })});
(void)({ const Value t25464 = v_18194; invoke(t25464, NM(1149), SITE(16327), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66836
static Sleeper g1711(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18307 = c[0]; 
Value l_18308 = ({ const Value t26122 = global(NM(122), SITE(16724)); ({ const Value t26123[] = {made(SHAPE(6), {({ const Value t26124 = S44_18307; ({ const Value t26125[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t26124, NM(1137), SITE(16725), t26125, uint32_t(3)); }); })}), Value(function(w1712, "", 2, {S44_18307}, 2))}; invoke(t26122, NM(123), SITE(16726), t26123, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26126 = S44_18307; ({ Arr* t26127 = array(1); spread(t26127, ({ const Value t26128 = l_18308; ({ const Value t26129[] = {Value(function(w1713, "", 2, {}, 2))}; invoke(t26128, NM(16), SITE(16727), t26129, uint32_t(1)); }); })); const Value t26127r = invoke(t26126, NM(292), SITE(16728), t26127->a, uint32_t(t26127->n)); keep(t26127); t26127r; }); })});
(void)({ const Value t26130 = l_18308; ({ const Value t26131[] = {Value(function(w1714, "", 2, {}, 2))}; invoke(t26130, NM(21), SITE(16729), t26131, uint32_t(1)); }); });
{ double i_18315 = 0.0;
for (; (i_18315 < 3.0); (i_18315 = (i_18315 + 1.0))) {
{
(void)(co_await Each{({ const Value t26133 = S44_18307; ({ Arr* t26134 = array(1); spread(t26134, ({ const Value t26135 = l_18308; ({ const Value t26136[] = {Value(function(w1715, "", 2, {S44_18307}, 2))}; invoke(t26135, NM(16), SITE(16730), t26136, uint32_t(1)); }); })); const Value t26134r = invoke(t26133, NM(292), SITE(16731), t26134->a, uint32_t(t26134->n)); keep(t26134); t26134r; }); })});
}
} }
(void)(co_await Each{({ const Value t26137 = S44_18307; ({ Arr* t26138 = array(1); spread(t26138, ({ const Value t26139 = l_18308; ({ const Value t26140[] = {Value(function(w1716, "", 1, {}, 2))}; invoke(t26139, NM(16), SITE(16732), t26140, uint32_t(1)); }); })); const Value t26138r = invoke(t26137, NM(292), SITE(16733), t26138->a, uint32_t(t26138->n)); keep(t26138); t26138r; }); })});
co_return undefined;
}
Value w1711(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1711(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 67008
static Sleeper g1740(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18369 = c.fn->held_()[1]; const Value b_18370 = c.fn->held_()[2];  
while (truthy(on14_18371->v)) {
{
(void)({ const Value t26554 = l_18369; ({ const Value t26555[] = {Value(function(w1741, "", 2, {b_18370}, 2))}; invoke(t26554, NM(21), SITE(16994), t26555, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1740(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1740(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67529
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18551 = c[0]; Value i_18552 = c[1]; 
return ({ const Value t27653 = a2_18551; ({ const Value t27654[] = {Value(({ double t27655 = G.BOARD2_2134; (t27655 + (truthy(i_18552) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2169}; invoke(t27653, NM(1136), SITE(17712), t27654, uint32_t(3)); }); });
}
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
// stand9 74800
Value f2008(Value r4_20089, double gen_20090, Value first4_20091, Value stay_20034, bool swift_20047, Value a2_20029, Value H7_20028, Value f3_20020, Value dz_20021, Value st6_20023, Value S03_20035, Value w_20018, double soon2_20040, Value carX_20027, Value box11_20016, Value right3_20017, bool begun_20038, Value STILL2_20037, Value da_20036, Value calm2_20045, double half0_20048) { Globals& G = *now_; 
if (truthy(({ const Value t32266 = stay_20034; !truthy(t32266) ? t32266 : Value(!truthy(gen_20090)); }))) {
(void)f2006(r4_20089, H7_20028, begun_20038, swift_20047, a2_20029, stay_20034, STILL2_20037, da_20036, dz_20021);
}
Value N8_20092 = f2002(r4_20089, gen_20090, stay_20034, STILL2_20037, da_20036, dz_20021, H7_20028); Value l_20093 = Value(array()); Value out10_20094 = made(SHAPE(388), {l_20093, get(N8_20092, NM(124), SITE(20785)), get(N8_20092, NM(604), SITE(20786)), Value((!truthy(stay_20034) || (less(get(N8_20092, NM(124), SITE(20787)), Value(0.02), 1) && less(get(N8_20092, NM(124), SITE(20788)), Value(0.98), 0)))), Value((!!truthy(stay_20034) || swift_20047))}); Value am_20095 = element(a2_20029, get(r4_20089, NM(83), SITE(20789)));
if (truthy(({ const Value t32271 = ({ const double t32268 = gen_20090; !truthy(t32268) ? Value(t32268) : Value((({ Value t32267 = get(N8_20092, NM(124), SITE(20790)); (num(t32267) * num(get(N8_20092, NM(604), SITE(20791)))); }) < (-1100.0))); }); truthy(t32271) ? t32271 : Value((!less(am_20095, Value(0.015), 1) && !({ Value t32270 = ({ Value t32269 = get(H7_20028, NM(780), SITE(20792)); element(t32269, get(r4_20089, NM(1291), SITE(20793))); }); less(t32270, Value((num(get(H7_20028, NM(610), SITE(20794))) - 2.0)), 3); }))); }))) {
return out10_20094;
}
Value z_20096 = get(N8_20092, NM(883), SITE(20795)); double m3_20097 = (num(f3_20020) / num(add(z_20096, dz_20021))); Value gap3_20098 = get(r4_20089, NM(359), SITE(20796)); Value dr_20099 = ({ Value t32276 = ({ Value t32274 = ({ Value t32272 = get(H7_20028, NM(1308), SITE(20797)); element(t32272, get(r4_20089, NM(1309), SITE(20798))); }); add(t32274, Value(((({ Value t32273 = get(st6_20023, NM(174), SITE(20799)); (num(t32273) * num((truthy(stay_20034) ? Value((num(get(r4_20089, NM(522), SITE(20800))) * 0.12)) : z_20096))); }) * 0.5) * 0.8))); }); add(t32276, Value((num(gap3_20098) * num(({ const Value t32275[] = {get(H7_20028, NM(516), SITE(20801)), add(Value(3100.0), get(r4_20089, NM(1291), SITE(20802)))}; call(G.hash_268, undefined, t32275, uint32_t(2)); }))))); }); Value s1_20100 = add(S03_20035, get(N8_20092, NM(171), SITE(20803))); Value flow2_20101 = add(s1_20100, dr_20099); Value was_20102 = ({ Value t32277 = get(H7_20028, NM(563), SITE(20804)); element(t32277, get(r4_20089, NM(1291), SITE(20805))); });
if (!truthy(stay_20034)) {
{
if ((!equal(was_20102, ({ 0.0; undefined; })) && less(get(H7_20028, NM(1315), SITE(20806)), Value(0.0), 1))) {
(void)({ Value t32280 = get(H7_20028, NM(643), SITE(20808)); Value t32281 = get(r4_20089, NM(1291), SITE(20809)); ({ const double t32279 = ({ double t32278 = (num(flow2_20101) - num(was_20102)); (t32278 / num(get(H7_20028, NM(1315), SITE(20807)))); }); put(t32280, t32281, Value(t32279)); t32279; }); });
}
(void)({ Value t32283 = get(H7_20028, NM(563), SITE(20810)); ({ const Value t32282 = flow2_20101; put(t32283, get(r4_20089, NM(1291), SITE(20811)), t32282); t32282; }); });
if (!less(Value(({ double t32286 = (num(({ const Value t32285 = ({ Value t32284 = get(H7_20028, NM(643), SITE(20812)); element(t32284, get(r4_20089, NM(1291), SITE(20813))); }); !t32285.none() ? t32285 : Value(0.0); })) * m3_20097); (t32286 * G.IDLE2_2353); })), w_20018, 1)) {
(void)({ const bool t32287 = true; set(out10_20094, NM(1314), Value(t32287), SITE(20814)); t32287; });
}
}
}
double more8_20103 = (2.0 + std::ceil((((((num(element(get(r4_20089, NM(4), SITE(20815)), 1.0)) * m3_20097) * 1.1) + soon2_20040) / m3_20097) / num(gap3_20098)))); double i0_20104 = (std::floor(((num(flow2_20101) - ((num(carX_20027) - num(get(box11_20016, NM(7), SITE(20816)))) / m3_20097)) / num(gap3_20098))) - more8_20103); double i1_20105 = (std::ceil((num(add(flow2_20101, Value(((num(right3_20017) - num(carX_20027)) / m3_20097)))) / num(gap3_20098))) + more8_20103);
Value wait_20106 = null;
{ double i_20107 = i0_20104;
for (; (i_20107 <= i1_20105); (i_20107 = (i_20107 + 1.0))) {
{
double I2_20108 = ({ double t32289 = i_20107; (t32289 + (num(get(N8_20092, NM(126), SITE(20817))) * 7919.0)); }); Value h4_20109 = Value(function(w2009, "h4", 1, {H7_20028, r4_20089, Value(I2_20108)}, 2)); double die2_20110 = ({ Value t32291 = f2009(Value(0.0), H7_20028, r4_20089, I2_20108); (num(t32291) / num(({ const Value t32290 = get(r4_20089, NM(87), SITE(20818)); truthy(t32290) ? t32290 : Value(1.0); }))); });
if ((die2_20110 > 1.0)) {
continue;
}
double id_20111 = ((num(get(r4_20089, NM(1291), SITE(20819))) * 1000000.0) + Jmod((Jmod(I2_20108, 100000.0) + 100000.0), 100000.0)); Value u_20112 = f2009(Value(2.0), H7_20028, r4_20089, I2_20108); Value was__20113 = ({ const Value t32292 = H7_20028; ({ const Value t32293[] = {Value(id_20111)}; invoke(t32292, NM(1316), SITE(20820), t32293, uint32_t(1)); }); });
Value k_20114 = Value(0.0);
if (equal(get(r4_20089, NM(83), SITE(20821)), TX(1800))) {
(void)(k_20114 = (truthy(({ const Value t32299 = was__20113; !truthy(t32299) ? t32299 : ({ const bool t32298 = less(get(was__20113, NM(296), SITE(20825)), Value(0.0), 1); t32298 ? Value(t32298) : get(was__20113, NM(737), SITE(20826)); }); })) ? get(was__20113, NM(692), SITE(20822)) : ({ Value t32297 = ({ const Value t32294[] = {({ Value t32295 = get(H7_20028, NM(516), SITE(20823)); add(t32295, get(r4_20089, NM(1291), SITE(20824))); }), Value(I2_20108)}; call(G.buildOf_2342, undefined, t32294, uint32_t(2)); }); f2007(t32297, add(carX_20027, Value(((({ double t32296 = (i_20107 * num(gap3_20098)); (t32296 + (((num(f2009(Value(1.0), H7_20028, r4_20089, I2_20108)) - 0.5) * num(gap3_20098)) * 0.42)); }) - num(flow2_20101)) * m3_20097))), Value(id_20111), H7_20028); })));
}
Value B14_20115 = ({ Value t32300 = G.BUILD_2340; element(t32300, k_20114); }); Value W_2_20116 = ({ const Value t32301 = get(B14_20115, NM(4), SITE(20827)); truthy(t32301) ? t32301 : get(r4_20089, NM(4), SITE(20828)); }); Value ww_20117 = (equal(get(r4_20089, NM(83), SITE(20832)), TX(1804)) ? Value(({ Value t32303 = element(get(r4_20089, NM(4), SITE(20829)), 0.0); (num(t32303) / (1.0 - (num(u_20112) * (1.0 - ({ Value t32302 = element(get(r4_20089, NM(4), SITE(20830)), 0.0); (num(t32302) / num(element(get(r4_20089, NM(4), SITE(20831)), 1.0))); }))))); })) : ({ const Value t32304[] = {element(W_2_20116, 0.0), element(W_2_20116, 1.0), Value(Jpow(num(u_20112), 1.5))}; call(G.mix3_265, undefined, t32304, uint32_t(3)); })); Value hh_20118 = (equal(get(r4_20089, NM(83), SITE(20838)), TX(1804)) ? Value(({ Value t32306 = get(r4_20089, NM(140), SITE(20833)); (num(t32306) * num(({ const Value t32305[] = {Value(0.78), Value(1.16), f2009(Value(3.0), H7_20028, r4_20089, I2_20108)}; call(G.mix3_265, undefined, t32305, uint32_t(3)); }))); })) : (truthy(get(B14_20115, NM(226), SITE(20837))) ? Value((num(({ const Value t32307[] = {element(get(B14_20115, NM(226), SITE(20834)), 0.0), element(get(B14_20115, NM(226), SITE(20835)), 1.0), f2009(Value(3.0), H7_20028, r4_20089, I2_20108)}; call(G.mix3_265, undefined, t32307, uint32_t(3)); })) / num(ww_20117))) : get(r4_20089, NM(140), SITE(20836)))); Value kin5_20119 = f1997(get(H7_20028, NM(516), SITE(20839)), r4_20089, I2_20108, ww_20117, B14_20115); Value at19_20120 = ({ double t32309 = ({ double t32308 = (i_20107 * num(gap3_20098)); (t32308 + (((num(f2009(Value(1.0), H7_20028, r4_20089, I2_20108)) - 0.5) * num(gap3_20098)) * 0.42)); }); add(Value(t32309), (truthy(was__20113) ? get(was__20113, NM(442), SITE(20840)) : Value(0.0))); }); Value X_20121 = add(carX_20027, Value(((num(at19_20120) - num(flow2_20101)) * m3_20097))); double half6_20122 = ((num(ww_20117) * m3_20097) / 2.0); double R6_20123 = ({ double t32310 = (num(get(kin5_20119, NM(214), SITE(20841))) * m3_20097); (t32310 + (std::fabs((num(X_20121) - num(carX_20027))) * 0.3)); });
if ((({ Value t32311 = add(X_20121, Value(R6_20123)); less(t32311, Value((num(get(box11_20016, NM(7), SITE(20842))) - soon2_20040)), 0); }) || ({ double t32312 = (num(X_20121) - R6_20123); less(Value(t32312), add(right3_20017, Value(soon2_20040)), 1); }))) {
continue;
}
Value want_20124 = ({ const Value t32313[] = {Value((((num(am_20095) * 1.12) - die2_20110) / 0.16))}; call(G.clamp4_264, undefined, t32313, uint32_t(1)); });
if (equal(get(r4_20089, NM(83), SITE(20843)), TX(1800))) {
{
double free4_20128 = 1.0;
for (Walk t32314(({ const Value t32315 = first4_20091; truthy(t32315) ? t32315 : Value(array()); })); t32314.next();) { Value q3_20129 = t32314.now();
(void)(free4_20128 = ({ double t32319 = free4_20128; (t32319 * (1.0 - std::exp((-Jpow(({ double t32318 = (num(X_20121) - num(get(q3_20129, NM(481), SITE(20844)))); (t32318 / ({ double t32317 = (({ Value t32316 = get(q3_20129, NM(1303), SITE(20845)); (num(t32316) * num(get(q3_20129, NM(302), SITE(20846)))); }) * 0.78); (t32317 + ((num(ww_20117) * m3_20097) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_20124 = Value(({ Value t32321 = want_20124; (num(t32321) * num(({ const Value t32320[] = {Value(free4_20128), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32320, uint32_t(3)); }))); })));
}
} else {
(void)(want_20124 = Value(({ Value t32322 = want_20124; (num(t32322) * f2004(X_20121, z_20096, get(r4_20089, NM(83), SITE(20847)), calm2_20045, stay_20034)); })));
}
if ((less(want_20124, Value(0.0), 2) && !truthy(({ const Value t32323 = get(H7_20028, NM(1317), SITE(20848)); ({ const Value t32324[] = {Value(id_20111)}; invoke(t32323, NM(84), SITE(20849), t32324, uint32_t(1)); }); })))) {
continue;
}
Value q2_20125 = ({ const Value t32325 = H7_20028; ({ const Value t32326[] = {Value(id_20111)}; invoke(t32325, NM(1318), SITE(20850), t32326, uint32_t(1)); }); }); Value e_20126 = made(SHAPE(389), {q2_20125, Value(id_20111), Value(I2_20108), X_20121, ww_20117, hh_20118, Value(m3_20097), z_20096, Value(half6_20122), kin5_20119, h4_20109});
(void)({ const Value t32327 = k_20114; set(q2_20125, NM(692), t32327, SITE(20851)); t32327; });
if (truthy(({ const Value t32328 = H7_20028; ({ const Value t32329[] = {q2_20125, get(r4_20089, NM(83), SITE(20852)), want_20124, ({ const Value t32331 = get(out10_20094, NM(446), SITE(20853)); !truthy(t32331) ? t32331 : Value(({ double t32330 = (num(X_20121) - half6_20122); f2005(t32330, add(X_20121, Value(half6_20122)), stay_20034, carX_20027, half0_20048, box11_20016, right3_20017); })); }), Value(swift_20047), get(out10_20094, NM(1314), SITE(20854)), ({ const Value t32333 = get(out10_20094, NM(446), SITE(20855)); !truthy(t32333) ? t32333 : Value(({ double t32332 = (num(X_20121) - R6_20123); f2005(t32332, add(X_20121, Value(R6_20123)), stay_20034, carX_20027, half0_20048, box11_20016, right3_20017); })); })}; invoke(t32328, NM(1319), SITE(20856), t32329, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_20106) || ({ Value t32334 = get(e_20126, NM(481), SITE(20857)); less(t32334, get(wait_20106, NM(481), SITE(20858)), 1); }))) {
(void)(wait_20106 = e_20126);
}
}
}
if (less(get(q2_20125, NM(296), SITE(20859)), Value(0.0), 1)) {
{
(void)({ const bool t32335 = false; set(q2_20125, NM(737), Value(t32335), SITE(20860)); t32335; });
(void)({ Value t32337 = get(H7_20028, NM(780), SITE(20862)); Value t32338 = get(r4_20089, NM(1291), SITE(20863)); ({ const Value t32336 = get(H7_20028, NM(610), SITE(20861)); put(t32337, t32338, t32336); t32336; }); });
(void)({ const Value t32339 = l_20093; ({ const Value t32340[] = {e_20126}; invoke(t32339, NM(2), SITE(20864), t32340, uint32_t(1)); }); });
if (equal(get(r4_20089, NM(83), SITE(20865)), TX(1800))) {
(void)({ const Value t32341 = get(H7_20028, NM(1298), SITE(20866)); ({ const Value t32342[] = {listed({X_20121, Value(id_20111), k_20114})}; invoke(t32341, NM(2), SITE(20867), t32342, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_20106)) {
{
Value e_20130 = wait_20106; Value X_20131 = add(add(right3_20017, get(e_20130, NM(295), SITE(20868))), Value(1.0));
Value k_20132 = (equal(get(r4_20089, NM(83), SITE(20872)), TX(1800)) ? ({ Value t32343 = get(get(e_20130, NM(779), SITE(20869)), NM(692), SITE(20870)); f2007(t32343, X_20131, get(e_20130, NM(80), SITE(20871)), H7_20028); }) : Value(0.0));
if (!equal(k_20132, get(get(e_20130, NM(779), SITE(20873)), NM(692), SITE(20874)))) {
{
(void)({ const Value t32344 = k_20132; set(get(e_20130, NM(779), SITE(20875)), NM(692), t32344, SITE(20876)); t32344; });
(void)({ const bool t32345 = true; set(get(e_20130, NM(779), SITE(20877)), NM(737), Value(t32345), SITE(20878)); t32345; });
}
} else {
if (!truthy(({ const Value t32346 = l_20093; ({ const Value t32347[] = {Value(function(w2010, "", 1, {X_20131, gap3_20098, Value(m3_20097)}, 2))}; invoke(t32346, NM(73), SITE(20879), t32347, uint32_t(1)); }); }))) {
{
if (equal(get(r4_20089, NM(83), SITE(20880)), TX(1800))) {
(void)({ const Value t32348 = get(H7_20028, NM(1298), SITE(20881)); ({ const Value t32349[] = {listed({X_20131, get(e_20130, NM(80), SITE(20882)), k_20132})}; invoke(t32348, NM(2), SITE(20883), t32349, uint32_t(1)); }); });
}
(void)({ const Value t32350 = get(e_20130, NM(779), SITE(20884)); const Value t32352 = get(t32350, NM(442), SITE(20885)); const Value t32353 = add(t32352, Value(((num(X_20131) - num(get(e_20130, NM(481), SITE(20886)))) / m3_20097))); set(t32350, NM(442), t32353, SITE(20887)); t32353; });
(void)({ const double t32354 = 1.0; set(get(e_20130, NM(779), SITE(20888)), NM(296), Value(t32354), SITE(20889)); t32354; });
(void)({ const double t32355 = 1.0; set(get(e_20130, NM(779), SITE(20890)), NM(116), Value(t32355), SITE(20891)); t32355; });
(void)({ const Value t32356 = X_20131; set(e_20130, NM(481), t32356, SITE(20892)); t32356; });
(void)({ Value t32358 = get(H7_20028, NM(780), SITE(20894)); Value t32359 = get(r4_20089, NM(1291), SITE(20895)); ({ const Value t32357 = get(H7_20028, NM(610), SITE(20893)); put(t32358, t32359, t32357); t32357; }); });
(void)({ const Value t32360 = l_20093; ({ const Value t32361[] = {e_20130}; invoke(t32360, NM(2), SITE(20896), t32361, uint32_t(1)); }); });
}
}
}
}
}
return out10_20094;
}
// function 75815
Value w2035(const Call& c) { (void)c;     Value q2_20424 = c[0]; 
return listed({get(q2_20424, NM(199), SITE(21194)), get(q2_20424, NM(114), SITE(21195))});
}
// starSide 78775
Value f2063(Value p_20583, Value s2_20584) { Globals& G = *now_; if (missing(s2_20584)) s2_20584 = Value(object()); 
Value hot3_20585 = ({ const Value t33111 = get(s2_20584, NM(585), SITE(21376)); truthy(t33111) ? t33111 : Value(0.0); });
(void)({ const Value t33112 = p_20583; ({ const Value t33113[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1885), G.INK5_2494, Value(0.06)}; invoke(t33112, NM(61), SITE(21377), t33113, uint32_t(7)); }); });
(void)({ const Value t33114 = p_20583; ({ const Value t33115[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1842), G.INK5_2494, Value(0.02)}; invoke(t33114, NM(61), SITE(21378), t33115, uint32_t(7)); }); });
(void)({ const Value t33116 = p_20583; ({ const Value t33117[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1876), Value(0.075)}; invoke(t33116, NM(496), SITE(21379), t33117, uint32_t(3)); }); });
for (Walk t33118(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t33118.next();) { Value a2_20600 = t33118.now();
if ((less(a2_20600, Value(8.0), 0) || equal(a2_20600, Value(8.0)))) {
(void)f2064(((num(a2_20600) * num(G.TAU30_2493)) / 9.0), p_20583, hot3_20585, s2_20584);
}
}
for (Walk t33119(listed({Value(4.0), Value(3.0)})); t33119.next();) { Value a2_20601 = t33119.now();
(void)f2064(((num(a2_20601) * num(G.TAU30_2493)) / 9.0), p_20583, hot3_20585, s2_20584);
}
for (Walk t33120(listed({Value(2.0)})); t33120.next();) { Value a2_20602 = t33120.now();
(void)f2064(((num(a2_20602) * num(G.TAU30_2493)) / 9.0), p_20583, hot3_20585, s2_20584);
}
(void)({ const Value t33121 = p_20583; ({ const Value t33122[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t33123 = p_20583; ({ const Value t33124[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1869)}), listed({Value(0.6), TX(1863)}), listed({Value(1.0), TX(1832)})}; invoke(t33123, NM(127), SITE(21380), t33124, uint32_t(7)); }); })}; invoke(t33121, NM(124), SITE(21381), t33122, uint32_t(2)); }); });
(void)({ const Value t33125 = p_20583; ({ const Value t33126[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2494, Value(0.006)}; invoke(t33125, NM(117), SITE(21382), t33126, uint32_t(3)); }); });
(void)({ const Value t33127 = p_20583; ({ const Value t33128[] = {Value(0.46), Value(0.0), Value(function(w2066, "", 1, {}, 2)), Value((-0.12))}; invoke(t33127, NM(638), SITE(21383), t33128, uint32_t(4)); }); });
if (!equal(get(s2_20584, NM(1399), SITE(21384)), Value(0.0))) {
{
(void)({ const Value t33129 = p_20583; ({ const Value t33130[] = {Value((-0.02)), Value((-0.54)), Value(function(w2067, "", 1, {hot3_20585}, 2))}; invoke(t33129, NM(638), SITE(21385), t33130, uint32_t(3)); }); });
if (less(hot3_20585, Value(0.5), 0)) {
(void)({ const Value t33131 = p_20583; ({ const Value t33132[] = {Value(0.1), Value((-0.4)), Value(function(w2068, "", 1, {}, 2)), Value((-0.75))}; invoke(t33131, NM(638), SITE(21386), t33132, uint32_t(4)); }); });
} else {
(void)({ const Value t33133 = p_20583; ({ const Value t33134[] = {Value(0.1), Value((-0.4)), Value(function(w2069, "", 1, {}, 2)), Value(0.0)}; invoke(t33133, NM(638), SITE(21387), t33134, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2063(const Call& c) { (void)c;  return Value(f2063(c[0], c[1])); }
// verge2 79690
Value w2129(const Call& c) { (void)c;     Value world_21081 = c[0]; Value s2_21082 = c[1]; Value t34015 = c[2]; if (t34015.undef()) t34015 = Value(object()); const Value t34016 = t34015; needObject(t34016); Value t34017 = get(t34016, NM(559), SITE(21839)); if (t34017.undef()) t34017 = Value(0.0); Value white2_21083 = t34017; Value t34018 = get(t34016, NM(729), SITE(21840)); if (t34018.undef()) t34018 = Value(0.0); Value wet7_21084 = t34018; 
Value L5_21085 = get(world_21081, NM(104), SITE(21841));
if (truthy(({ const Value t34021 = get(L5_21085, NM(601), SITE(21842)); !truthy(t34021) ? t34021 : Value(!truthy(({ const Value t34019 = L5_21085; ({ const Value t34020[] = {world_21081, s2_21082}; invoke(t34019, NM(601), SITE(21843), t34020, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_21083, Value(0.3), 1)) {
return TX(1953);
}
Value R6_21086 = ({ const Value t34022 = world_21081; ({ const Value t34023[] = {s2_21082}; invoke(t34022, NM(665), SITE(21844), t34023, uint32_t(1)); }); });
if (truthy(get(R6_21086, NM(1415), SITE(21845)))) {
return ((less(wet7_21084, Value(0.5), 1) && !equal(get(R6_21086, NM(1415), SITE(21847)), TX(613))) ? TX(1954) : get(R6_21086, NM(1415), SITE(21846)));
}
if (truthy(get(R6_21086, NM(719), SITE(21848)))) {
return (equal(get(L5_21085, NM(80), SITE(21852)), TX(48)) ? TX(613) : (less(wet7_21084, Value(0.5), 1) ? TX(1954) : (truthy(({ const bool t34026 = equal(get(L5_21085, NM(80), SITE(21849)), TX(487)); !t34026 ? Value(t34026) : ({ const Value t34024 = regex(TX(1957), "i"); ({ const Value t34025[] = {get(R6_21086, NM(91), SITE(21850))}; invoke(t34024, NM(72), SITE(21851), t34025, uint32_t(1)); }); }); })) ? TX(1955) : TX(1956))));
}
if (truthy(({ const Value t34030 = get(R6_21086, NM(1416), SITE(21853)); truthy(t34030) ? t34030 : ({ const Value t34029 = ({ const Value t34027 = regex(TX(1958), "i"); ({ const Value t34028[] = {get(R6_21086, NM(91), SITE(21854))}; invoke(t34027, NM(72), SITE(21855), t34028, uint32_t(1)); }); }); !truthy(t34029) ? t34029 : Value(equal(get(L5_21085, NM(80), SITE(21856)), TX(47))); }); }))) {
return TX(1955);
}
return (less(wet7_21084, Value(0.5), 1) ? TX(1954) : TX(1120));
}
// mid6 80372
double f2197(Value q2_21440) { Globals& G = *now_; 
return ({ double t34669 = ({ double t34668 = G.OURS_289; (t34668 + ({ double t34667 = G.LANE_288; (t34667 * (num(get(q2_21440, NM(126), SITE(22315))) - 0.5)); })); }); (t34669 + (num(get(q2_21440, NM(1430), SITE(22316))) / 2.0)); });
}
Value w2197(const Call& c) { (void)c;  return Value(f2197(c[0])); }
// function 80471
Value w2227(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21507 = c.fn->held_()[0];  Value i_21516 = c[0]; 
return ({ const Value t34717[] = {element(get(R6_21507, NM(1262), SITE(22355)), i_21516)}; call(G.nearOf_298, undefined, t34717, uint32_t(1)); });
}
// function 81005
Value w2249(const Call& c) { Globals& G = *now_; (void)c;   const double b_21875 = num(c.fn->held_()[0]);  Value u_21879 = c[0]; 
double o_21880 = (({ double t35515 = Jround(({ Value t35514 = ({ const Value t35513[] = {u_21879}; call(G.clamp4_264, undefined, t35513, uint32_t(1)); }); (num(t35514) * (G.TX_2609 - 1.0)); })); (t35515 * num(G.NV_2583)); }) * 3.0);
return ({ Value t35516 = f2244(o_21880, Value(0.8), undefined); f2248(t35516, f2244(o_21880, Value(13.0), undefined), b_21875); });
}
// lightning 82175
Value f2277(Value world_22169, Value land3_22170, Value time_22171, Value here3_22172) { 
double often3_22173 = (({ Value t35935 = get(here3_22172, NM(1271), SITE(22920)); !equal(t35935, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22172, NM(1271), SITE(22916)))) : ((less(get(here3_22172, NM(542), SITE(22918)), Value(0.75), 0) || less(get(here3_22172, NM(608), SITE(22919)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22172, NM(542), SITE(22917))) - 0.55))));
if ((often3_22173 <= 0.0)) {
return null;
}
double n3_22174 = std::floor((num(time_22171) / 11.0));
if (less(f2278(1300.0, world_22169, n3_22174), Value(often3_22173), 1)) {
return null;
}
double u_22176 = ({ double t35936 = (num(time_22171) - (n3_22174 * 11.0)); (t35936 - (9.0 * num(f2278(1301.0, world_22169, n3_22174)))); });
if (((u_22176 < 0.0) || (u_22176 > 0.55))) {
return null;
}
double dist_22177 = (700.0 + (7000.0 * Jpow(num(f2278(1302.0, world_22169, n3_22174)), 1.4)));
if (!equal(get(land3_22170, NM(1459), SITE(22921)), Value(n3_22174))) {
{
(void)({ const double t35937 = n3_22174; set(land3_22170, NM(1459), Value(t35937), SITE(22922)); t35937; });
(void)({ const Value t35940 = ({ const Value t35939 = land3_22170; Value t35938 = get(t35939, NM(1457), SITE(22923)); if (!truthy(t35938)) { t35938 = Value(array()); set(t35939, NM(1457), t35938, SITE(22924)); } t35938; }); ({ const Value t35941[] = {made(SHAPE(423), {TX(1968), Value(dist_22177), Value(((num(f2278(1303.0, world_22169, n3_22174)) * 1.6) - 0.8))})}; invoke(t35940, NM(2), SITE(22925), t35941, uint32_t(1)); }); });
}
}
return made(SHAPE(424), {f2278(1303.0, world_22169, n3_22174), Value(dist_22177), Value((std::exp(((-u_22176) * 7.0)) * (((u_22176 > 0.12) && (u_22176 < 0.2)) ? 0.25 : 1.0))), Value(n3_22174)});
}
// flat12 84304
Value f2403(Value sh4_23493, Value T7_23494, Value whole3_23490) { 
return (truthy(({ const Value t39711 = whole3_23490; !truthy(t39711) ? t39711 : Value(less(T7_23494, Value(80.0), 0)); })) ? ({ const Value t39710 = sh4_23493; Value t39709 = get(t39710, NM(424), SITE(25250)); if (!truthy(t39709)) { t39709 = f35(sh4_23493, undefined); set(t39710, NM(424), t39709, SITE(25251)); } t39709; }) : sh4_23493);
}
// near32 82288
Value f2604(Value key7_24833, Box* now5_22262, Box* RG_22193, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* doy_22226) { Globals& G = *now_; 
return ({ const Value t43286[] = {f2603(element(element(RG_22193->v, ra_22232->v), key7_24833), doy_22226), f2603(element(element(RG_22193->v, rb_22233->v), key7_24833), doy_22226), rt_22234->v}; call(G.mixc3_2579, undefined, t43286, uint32_t(3)); });
}
// sees3 82312
Value f2615(Value q2_24857, Box* moves_24853) { 
return Value(function(w2616, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24853), 0), q2_24857}, 2));
}
// lamped 82841
Value f2638(Value p_24975, Value q2_24976, double k2_24977) { Globals& G = *now_; 
return (truthy(k2_24977) ? ({ const Value t43530[] = {p_24975, ({ const Value t43531[] = {({ const Value t43532[] = {q2_24976}; call(G.hex5_2577, undefined, t43532, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2105, undefined, t43531, uint32_t(2)); }), Value((0.7 * k2_24977))}; call(G.mixc3_2579, undefined, t43530, uint32_t(3)); }) : p_24975);
}
// function 86428
Value w2701(const Call& c) { (void)c;   Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25255 = c.fn->held_()[1]; const Value laneZ2_22447 = c.fn->held_()[2]; const Value world_22181 = c.fn->held_()[3]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22180 = c.fn->held_()[7]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22182 = c.fn->held_()[28]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2545(o_25255, f2699(o_25255, world_22181), undefined, world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, PY_22216, vel_22188, headlamp_22454, glare2_22254, thick_22256, c2_22179, L5_22237, time_22194, own9_22187, mo_22186, veh_22452, carX_22210, s2_22202, yh_22212, H0_22209, need3_22245, bore2_22244, SOFT11_22240, onGround_22243, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, near14_22331, clearOf_22338, kit__22287, eye5_22208, note2_22285, rests_22183, LIT6_22322, facing_22224, w_22184);
}
// function 89940
Value w2776(const Call& c) { (void)c;   const Value x_25663 = c.fn->held_()[0];  const Value t44607 = listOf(c[0]); Value a2_25665 = element(t44607, 0.0); Value r4_25666 = element(t44607, 1.0); 
return listed({Value((num(a2_25665) - num(x_25663))), r4_25666});
}
// crust 92009
Value f2853(Value K2_26178) { Globals& G = *now_; 
const Value t45727 = K2_26178; needObject(t45727); Value c2_26179 = get(t45727, NM(186), SITE(28975)); Value css12_26180 = get(t45727, NM(479), SITE(28976)); Value L5_26181 = get(t45727, NM(207), SITE(28977)); Value mixc18_26182 = get(t45727, NM(480), SITE(28978)); Value sd_26183 = get(get(K2_26178, NM(515), SITE(28979)), NM(516), SITE(28980)); Value zs_26184 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26185 = ({ const Value t45728[] = {K2_26178, TX(2100)}; call(G.share3_2917, undefined, t45728, uint32_t(2)); }); Value land3_26186 = get(K2_26178, NM(104), SITE(28981)); Value edge8_26187 = ({ const Value t45729[] = {({ const Value t45730 = L5_26181; ({ const Value t45731[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45730, NM(193), SITE(28982), t45731, uint32_t(1)); }); }), get(L5_26181, NM(104), SITE(28983)), Value(0.3)}; call(mixc18_26182, undefined, t45729, uint32_t(3)); }); Value l_26188 = Value(array());

{ double e_26194 = 0.0;
for (; (e_26194 < 13.0); (e_26194 = (e_26194 + 1.0))) {
{
Value z_26195 = element(zs_26184, e_26194); double G23_26196 = (5.6 + (num(z_26195) * 0.034)); double m3_26197 = ({ Value t45733 = get(K2_26178, NM(116), SITE(28984)); (num(t45733) / num(add(z_26195, get(K2_26178, NM(517), SITE(28985))))); }); Value xl_26198 = ({ const Value t45734 = K2_26178; ({ const Value t45735[] = {get(K2_26178, NM(103), SITE(28986)), z_26195}; invoke(t45734, NM(523), SITE(28987), t45735, uint32_t(2)); }); }); double j0_26199 = (std::floor((({ Value t45736 = get(K2_26178, NM(103), SITE(28988)); (num(t45736) - (((num(xl_26198) - num(get(get(K2_26178, NM(488), SITE(28989)), NM(7), SITE(28990)))) + 20.0) / m3_26197)); }) / G23_26196)) - 1.0); double j1_26200 = (std::ceil((num(({ Value t45737 = get(K2_26178, NM(103), SITE(28991)); add(t45737, Value(((num(add(get(K2_26178, NM(526), SITE(28992)), Value(20.0))) - num(xl_26198)) / m3_26197))); })) / G23_26196)) + 1.0);
(void)({ const Value t45738 = c2_26179; invoke(t45738, NM(119), SITE(28993), nullptr, uint32_t(0)); });
double any2_26202 = 0.0;
{ double j_26205 = j0_26199;
for (; (j_26205 <= j1_26200); (j_26205 = (j_26205 + 1.0))) {
{
const Value t45741 = listOf(({ double t45740 = e_26194; f2854(t45740, j_26205, z_26195, sd_26183, zs_26184); })); Value X_26206 = element(t45741, 0.0); Value z1_26207 = element(t45741, 1.0);
if ((less(({ const Value t45742[] = {X_26206}; call(on14_26185, undefined, t45742, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26206) - num(get(K2_26178, NM(103), SITE(28994))))) > 1500.0))) {
continue;
}
const Value t45744 = listOf(({ double t45743 = e_26194; f2854(t45743, (j_26205 + 1.0), z_26195, sd_26183, zs_26184); })); Value Xb_26208 = element(t45744, 0.0); Value zb_26209 = element(t45744, 1.0); double G24_26210 = (5.6 + (num(element(zs_26184, (e_26194 + 1.0))) * 0.034)); double k_26211 = Jround(({ double t45745 = (num(X_26206) / G24_26210); (t45745 - (0.5 * double(i32((e_26194 + 1.0)) & i32(1.0)))); })); const Value t45747 = listOf(({ double t45746 = (e_26194 + 1.0); f2854(t45746, k_26211, element(zs_26184, (e_26194 + 1.0)), sd_26183, zs_26184); })); Value Xc_26212 = element(t45747, 0.0); Value zc_26213 = element(t45747, 1.0); Value x_26214 = ({ const Value t45748 = K2_26178; ({ const Value t45749[] = {X_26206, z1_26207}; invoke(t45748, NM(523), SITE(28995), t45749, uint32_t(2)); }); }); Value yy_26215 = f2855(X_26206, z1_26207, K2_26178, land3_26186);
(void)({ const Value t45750 = c2_26179; ({ const Value t45751[] = {({ const Value t45752 = K2_26178; ({ const Value t45753[] = {Xb_26208, zb_26209}; invoke(t45752, NM(523), SITE(28996), t45753, uint32_t(2)); }); }), f2855(Xb_26208, zb_26209, K2_26178, land3_26186)}; invoke(t45750, NM(326), SITE(28997), t45751, uint32_t(2)); }); });
(void)({ const Value t45754 = c2_26179; ({ const Value t45755[] = {x_26214, yy_26215}; invoke(t45754, NM(276), SITE(28998), t45755, uint32_t(2)); }); });
if ((e_26194 < 12.0)) {
(void)({ const Value t45756 = c2_26179; ({ const Value t45757[] = {({ const Value t45758 = K2_26178; ({ const Value t45759[] = {Xc_26212, zc_26213}; invoke(t45758, NM(523), SITE(28999), t45759, uint32_t(2)); }); }), f2855(Xc_26212, zc_26213, K2_26178, land3_26186)}; invoke(t45756, NM(276), SITE(29000), t45757, uint32_t(2)); }); });
}
(void)(any2_26202 = 1.0);
}
} }
if (!truthy(any2_26202)) {
continue;
}
(void)({ const Value t45762 = ({ const Value t45760[] = {edge8_26187, Value(({ double t45761 = (0.5 * (1.0 - (e_26194 / 17.0))); (t45761 * (1.0 - (num(get(K2_26178, NM(618), SITE(29001))) * 0.5))); }))}; call(css12_26180, undefined, t45760, uint32_t(2)); }); set(c2_26179, NM(289), t45762, SITE(29002)); t45762; });
(void)({ const double t45763 = Jmax(0.7, (0.12 * m3_26197)); set(c2_26179, NM(290), Value(t45763), SITE(29003)); t45763; });
(void)({ const Value t45764 = c2_26179; invoke(t45764, NM(291), SITE(29004), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26188; undefined; });
return undefined;
}
// area6 92206
Value f2879(Value l_26411, Value q2_26412, Value c2_26394, Value o_26393, Value x_26390, Value m3_26392, Value y_26391) { 
(void)({ const Value t46092 = c2_26394; invoke(t46092, NM(119), SITE(29214), nullptr, uint32_t(0)); });
{ double i_26413 = 0.0;
for (; ({ double t46094 = i_26413; less(Value(t46094), lengthOf(l_26411, SITE(29215)), 0); }); (i_26413 = (i_26413 + 1.0))) {
(void)({ const Value t46095 = c2_26394; const Value t46096 = element(t46095, (truthy(i_26413) ? TX(257) : TX(258))); ({ const Value t46097[] = {f2877(element(element(l_26411, i_26413), 0.0), x_26390, m3_26392), Value(f2878(element(element(l_26411, i_26413), 1.0), y_26391, m3_26392))}; call(t46096, t46095, t46097, uint32_t(2)); }); });
} }
(void)({ const Value t46098 = c2_26394; invoke(t46098, NM(277), SITE(29216), nullptr, uint32_t(0)); });
(void)({ const Value t46099 = q2_26412; set(c2_26394, NM(27), t46099, SITE(29217)); t46099; });
(void)({ const Value t46100 = c2_26394; invoke(t46100, NM(204), SITE(29218), nullptr, uint32_t(0)); });
if (less(get(o_26393, NM(522), SITE(29219)), Value(1000.0), 0)) {
(void)({ const Value t46101 = c2_26394; invoke(t46101, NM(291), SITE(29220), nullptr, uint32_t(0)); });
}
return undefined;
}
// fire2 98131
Value f3000(Value K2_27180, Value P15_27181, double x_27182, double k_27183) { Globals& G = *now_; if (missing(k_27183)) k_27183 = 1.0; 
const Value t47834 = K2_27180; needObject(t47834); Value c2_27184 = get(t47834, NM(186), SITE(30214)); Value L5_27185 = get(t47834, NM(207), SITE(30215)); Value time_27186 = get(t47834, NM(507), SITE(30216)); double t_27187 = ((num(time_27186) * 7.0) + (x_27182 * 3.0));
{
double a2_27188 = ((0.14 + (0.3 * num(get(L5_27185, NM(65), SITE(30217))))) * (0.85 + (0.15 * std::sin(t_27187))));
(void)({ const Value t47835 = c2_27184; invoke(t47835, NM(35), SITE(30218), nullptr, uint32_t(0)); });
(void)({ const Value t47836 = c2_27184; ({ const Value t47837[] = {({ const Value t47838 = P15_27181; ({ const Value t47839[] = {Value(x_27182)}; invoke(t47838, NM(481), SITE(30219), t47839, uint32_t(1)); }); }), ({ const Value t47840 = P15_27181; ({ const Value t47841[] = {Value(0.05)}; invoke(t47840, NM(485), SITE(30220), t47841, uint32_t(1)); }); })}; invoke(t47836, NM(187), SITE(30221), t47837, uint32_t(2)); }); });
(void)({ const Value t47842 = c2_27184; ({ const Value t47843[] = {Value(1.0), Value(0.13)}; invoke(t47842, NM(188), SITE(30222), t47843, uint32_t(2)); }); });
(void)({ const Value t47844[] = {K2_27180, Value(0.0), Value(0.0), Value(((5.5 * k_27183) * num(get(P15_27181, NM(302), SITE(30223))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27188)}; call(G.glow2_2850, undefined, t47844, uint32_t(6)); });
(void)({ const Value t47845 = c2_27184; invoke(t47845, NM(40), SITE(30224), nullptr, uint32_t(0)); });
(void)({ const Value t47846[] = {K2_27180, ({ const Value t47847 = P15_27181; ({ const Value t47848[] = {Value(x_27182)}; invoke(t47847, NM(481), SITE(30225), t47848, uint32_t(1)); }); }), ({ const Value t47849 = P15_27181; ({ const Value t47850[] = {Value((0.9 * k_27183))}; invoke(t47849, NM(485), SITE(30226), t47850, uint32_t(1)); }); }), Value(((1.5 * k_27183) * num(get(P15_27181, NM(302), SITE(30227))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27188 * 0.8))}; call(G.glow2_2850, undefined, t47846, uint32_t(6)); });
}
(void)({ const Value t47851 = P15_27181; ({ const Value t47852[] = {listed({listed({listed({Value((x_27182 - (0.5 * k_27183))), Value(0.02)}), listed({Value((x_27182 + (0.4 * k_27183))), Value(0.2)})}), listed({listed({Value((x_27182 + (0.5 * k_27183))), Value(0.02)}), listed({Value((x_27182 - (0.35 * k_27183))), Value(0.2)})})}), ({ const Value t47853 = K2_27180; ({ const Value t47854[] = {({ const Value t47855 = K2_27180; ({ const Value t47856[] = {({ const Value t47857 = get(K2_27180, NM(207), SITE(30228)); ({ const Value t47858[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47857, NM(193), SITE(30229), t47858, uint32_t(1)); }); }), get(get(K2_27180, NM(207), SITE(30230)), NM(104), SITE(30231)), Value(0.2)}; invoke(t47855, NM(480), SITE(30232), t47856, uint32_t(3)); }); })}; invoke(t47853, NM(479), SITE(30233), t47854, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27181, NM(302), SITE(30234))))))}; invoke(t47851, NM(210), SITE(30235), t47852, uint32_t(3)); }); });
for (Walk t47859(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47859.next();) { const Value t47860 = listOf(t47859.now()); Value a2_27189 = element(t47860, 0.0); Value h4_27190 = element(t47860, 1.0); Value w_27191 = element(t47860, 2.0); Value col_27192 = element(t47860, 3.0);
{
double H7_27193 = ({ double t47861 = (num(h4_27190) * k_27183); (t47861 * (0.8 + (0.25 * std::sin((t_27187 + (num(a2_27189) * 30.0)))))); }); double W9_27194 = (num(w_27191) * k_27183);
(void)({ const Value t47862 = P15_27181; ({ const Value t47863[] = {listed({listed({Value((num(add(Value(x_27182), a2_27189)) - W9_27194)), Value(0.1)}), listed({Value((num(add(Value(x_27182), a2_27189)) - (W9_27194 * 0.7))), Value((H7_27193 * 0.5))}), listed({({ Value t47864 = add(Value(x_27182), a2_27189); add(t47864, Value((0.05 * std::sin(((t_27187 * 1.3) + (num(a2_27189) * 9.0)))))); }), Value((H7_27193 + 0.1))}), listed({add(add(Value(x_27182), a2_27189), Value((W9_27194 * 0.8))), Value((H7_27193 * 0.45))}), listed({add(add(Value(x_27182), a2_27189), Value(W9_27194)), Value(0.1)})}), ({ const Value t47865 = K2_27180; ({ const Value t47866[] = {col_27192, Value(0.9)}; invoke(t47865, NM(479), SITE(30236), t47866, uint32_t(2)); }); }), Value(false)}; invoke(t47862, NM(487), SITE(30237), t47863, uint32_t(3)); }); });
}
}
if (less(get(L5_27185, NM(65), SITE(30238)), Value(0.01), 1)) {
{ double j_27195 = 0.0;
for (; (j_27195 < 5.0); (j_27195 = (j_27195 + 1.0))) {
{
Value u_27196 = f379(time_27186, 0.5, j_27195, Value(5.0), undefined);
(void)({ const Value t47871 = ({ const Value t47868 = K2_27180; ({ const Value t47869[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47870 = ((1.0 - num(u_27196)) * 0.8); (t47870 * num(get(L5_27185, NM(65), SITE(30239)))); }))}; invoke(t47868, NM(479), SITE(30240), t47869, uint32_t(2)); }); }); set(c2_27184, NM(27), t47871, SITE(30241)); t47871; });
(void)({ const Value t47872 = c2_27184; ({ const Value t47873[] = {({ const Value t47874 = P15_27181; ({ const Value t47875[] = {Value((x_27182 + (0.3 * std::sin(({ double t47876 = (j_27195 * 5.0); (t47876 + (num(u_27196) * 4.0)); })))))}; invoke(t47874, NM(481), SITE(30242), t47875, uint32_t(1)); }); }), ({ const Value t47877 = P15_27181; ({ const Value t47878[] = {Value((0.5 + ((num(u_27196) * 2.4) * k_27183)))}; invoke(t47877, NM(485), SITE(30243), t47878, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47872, NM(46), SITE(30244), t47873, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// graze 98299
Value f3002(Value K2_27230, Value q2_27231, Value T6_27232, Value kind3_27233, Value n3_27234, double wide4_27235, Value o_27236) { Globals& G = *now_; if (missing(o_27236)) o_27236 = Value(object()); 
double dir_27237 = (less(({ const Value t47961 = T6_27232; ({ const Value t47962[] = {Value(31.0)}; invoke(t47961, NM(61), SITE(30299), t47962, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27238 = box(Value(0.0));
for (bool t47963 = false;; t47963 = true) { if (t47963) { j_27238 = box(j_27238->v); (j_27238->v = Value((num(j_27238->v) + 1.0)));
 } if (!less(j_27238->v, n3_27234, 0)) break;
{
Value r4_27239 = Value(function(w3003, "r4", 1, {q2_27231, Value(reinterpret_cast<uint64_t>(j_27238), 0)}, 2)); Value k_27240 = (truthy(({ const Value t47965 = global(NM(122), SITE(30301)); ({ const Value t47966[] = {kind3_27233}; invoke(t47965, NM(773), SITE(30302), t47966, uint32_t(1)); }); })) ? element(kind3_27233, ({ Value t47964 = j_27238->v; Jmod(num(t47964), num(lengthOf(kind3_27233, SITE(30300)))); })) : kind3_27233); Value X0_27241 = ({ Value t47968 = ({ Value t47967 = get(q2_27231, NM(103), SITE(30303)); add(t47967, Value((((num(add(j_27238->v, Value(0.5))) / num(n3_27234)) - 0.5) * wide4_27235))); }); add(t47968, Value(((((num(f3003(Value(1.0), q2_27231, j_27238)) - 0.5) * wide4_27235) / num(n3_27234)) * 0.7))); }); Value z_27242 = ({ Value t47970 = get(q2_27231, NM(522), SITE(30304)); add(t47970, Value(({ double t47969 = (num(f3003(Value(2.0), q2_27231, j_27238)) - 0.5); (t47969 * (less(get(q2_27231, NM(522), SITE(30306)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27231, NM(522), SITE(30305))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27243 = (13.0 + (12.0 * num(f3003(Value(3.0), q2_27231, j_27238)))); Value u_27244 = ({ double t47971 = (num(get(K2_27230, NM(507), SITE(30307))) / P15_27243); add(Value(t47971), f3003(Value(4.0), q2_27231, j_27238)); }); double i_27245 = std::floor(num(u_27244)); double t_27246 = (num(u_27244) - i_27245); double W9_27247 = 0.34; Value st6_27248 = ({ const Value t47972 = get(o_27236, NM(655), SITE(30308)); !t47972.none() ? t47972 : Value(2.4); }); double dn_27249 = ((Jmod(i_27245, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27250 = ({ double t47973 = (((Jmod(i_27245, 8.0) < 4.0) ? Jmod(i_27245, 8.0) : (8.0 - Jmod(i_27245, 8.0))) * num(st6_27248)); (t47973 - (2.0 * num(st6_27248))); }); Value go4_27251 = ({ const Value t47974[] = {Value(t_27246), Value(0.0), Value(W9_27247)}; call(G.ease_267, undefined, t47974, uint32_t(3)); }); Value X_27252 = add(X0_27241, Value((dir_27237 * (base11_27250 + ((dn_27249 * num(go4_27251)) * num(st6_27248)))))); bool on14_27253 = (t_27246 < W9_27247);
double d_27254 = ((dir_27237 * dn_27249) * ((less(f3003(Value(5.0), q2_27231, j_27238), Value(0.22), 0) && !truthy(get(o_27236, NM(1670), SITE(30309)))) ? (-1.0) : 1.0)); bool back6_27255 = !(d_27254 == (dir_27237 * dn_27249));
if (!truthy(({ const Value t47975[] = {K2_27230, X_27252, z_27242}; call(G.sees_3124, undefined, t47975, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47976 = K2_27230; ({ const Value t47977[] = {k_27240, X_27252, z_27242, ({ Obj* t47978 = object(6); t47978->put(NM(370), Value(d_27254)); t47978->put(NM(784), (on14_27253 ? Value(((num(go4_27251) * num(st6_27248)) * (back6_27255 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47978->put(NM(1006), Value((on14_27253 ? 0.12 : (truthy(get(o_27236, NM(145), SITE(30310))) ? 0.0 : (less(f3003(Value((6.0 + Jmod(i_27245, 5.0))), q2_27231, j_27238), Value(0.72), 0) ? ({ Value t47981 = ({ const Value t47979[] = {Value(t_27246), Value(W9_27247), Value((W9_27247 + 0.14))}; call(G.ease_267, undefined, t47979, uint32_t(3)); }); (num(t47981) * num(({ const Value t47980[] = {Value(t_27246), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47980, uint32_t(3)); }))); }) : 0.06))))); t47978->put(NM(999), Value(({ double t47982 = (num(get(K2_27230, NM(507), SITE(30311))) * 1.3); (t47982 + (num(j_27238->v) * 2.0)); }))); t47978->put(NM(152), Value(({ Value t47986 = ({ const Value t47983 = get(o_27236, NM(152), SITE(30312)); truthy(t47983) ? t47983 : Value(1.0); }); (num(t47986) * (({ Value t47985 = f3003(Value(9.0), q2_27231, j_27238); less(t47985, ({ const Value t47984 = get(o_27236, NM(1065), SITE(30313)); !t47984.none() ? t47984 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f3003(Value(10.0), q2_27231, j_27238)))))); }))); copyInto(t47978, ({ const Value t47992 = ({ Value t47988; t47988 = ({ const Value t47989 = o_27236; const Value t47990 = get(t47989, NM(1179), SITE(30314)); if (t47990.none()) goto L47987; ({ const Value t47991[] = {j_27238->v, r4_27239}; call(t47990, t47989, t47991, uint32_t(2)); }); }); L47987: t47988; }); truthy(t47992) ? t47992 : Value(object()); })); Value{t47978}; })}; invoke(t47976, NM(1161), SITE(30315), t47977, uint32_t(4)); }); });
}
} }
return undefined;
}
// G23 99936
double f3050(double n3_27571, double a2_27572, Value world_27547) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48749[] = {get(world_27547, NM(516), SITE(30772)), Value((1821.0 + n3_27571)), Value((a2_27572 * 1.7))}; call(G.noise_269, undefined, t48749, uint32_t(3)); })));
}
// ok2 103480
Value f3173(double X_28596, Value K2_28580) { Globals& G = *now_; 
return ({ const Value t50912 = ({ const Value t50909[] = {K2_28580, Value(X_28596)}; call(G.homeAt_996, undefined, t50909, uint32_t(2)); }); !truthy(t50912) ? t50912 : ({ const Value t50910 = K2_28580; ({ const Value t50911[] = {Value(X_28596), Value(14.0)}; invoke(t50910, NM(530), SITE(32048), t50911, uint32_t(2)); }); }); });
}
// dome3 103739
Value f3178(double y02_28660, double y12_28661, double k_28662, Value col_28663, Value P15_28639, double a2_28640, double w_28651, Value h4_28641, bool fine2_28646) { Globals& G = *now_; 
return ({ const Value t51003 = P15_28639; ({ const Value t51004[] = {listed({listed({Value((a2_28640 - (w_28651 * k_28662))), Value((num(h4_28641) * y02_28660))}), listed({Value((a2_28640 - ((w_28651 * k_28662) * 0.96))), Value((num(h4_28641) * num(({ const Value t51005[] = {Value(y02_28660), Value(y12_28661), Value(0.5)}; call(G.mix3_265, undefined, t51005, uint32_t(3)); })))), Value((a2_28640 - ((w_28651 * k_28662) * 0.34))), Value((num(h4_28641) * num(({ const Value t51006[] = {Value(y02_28660), Value(y12_28661), Value(0.82)}; call(G.mix3_265, undefined, t51006, uint32_t(3)); }))))}), listed({Value((a2_28640 - (w_28651 * 0.035))), Value((num(h4_28641) * y12_28661))}), listed({Value((a2_28640 + (w_28651 * 0.035))), Value((num(h4_28641) * y12_28661))}), listed({Value((a2_28640 + ((w_28651 * k_28662) * 0.34))), Value((num(h4_28641) * num(({ const Value t51007[] = {Value(y02_28660), Value(y12_28661), Value(0.82)}; call(G.mix3_265, undefined, t51007, uint32_t(3)); }))))}), listed({Value((a2_28640 + ((w_28651 * k_28662) * 0.96))), Value((num(h4_28641) * num(({ const Value t51008[] = {Value(y02_28660), Value(y12_28661), Value(0.5)}; call(G.mix3_265, undefined, t51008, uint32_t(3)); })))), Value((a2_28640 + (w_28651 * k_28662))), Value((num(h4_28641) * y02_28660))})}), col_28663, Value(fine2_28646)}; invoke(t51003, NM(722), SITE(32106), t51004, uint32_t(3)); }); });
}
// r4 108420
Value f3280(double n3_29555, Value sd_29536, Value i_29533) { Globals& G = *now_; 
return ({ const Value t52983[] = {sd_29536, Value((3320.0 + n3_29555)), i_29533}; call(G.hash_268, undefined, t52983, uint32_t(3)); });
}
// function 112381
Value w3364(const Call& c) { (void)c;   const double x_30424 = num(c.fn->held_()[0]);  Value __30425 = c[0]; Value e_30426 = c[1]; 
return listed({listed({Value(((x_30424 - 0.7) + (num(e_30426) * 0.35))), Value(0.1)}), listed({Value(((x_30424 - 0.7) + (num(e_30426) * 0.35))), Value(2.7)})});
}
// function 117190
Value w3445(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_31045 = c.fn->held_()[0];  Value B14_31047 = c[0]; 
return ({ const Value t56208 = G.TOWER2_3665; const Value t56209 = element(t56208, get(D11_31045, NM(83), SITE(35081))); ({ const Value t56210[] = {B14_31047, get(D11_31045, NM(4), SITE(35082)), get(D11_31045, NM(140), SITE(35083)), get(D11_31045, NM(1731), SITE(35084))}; call(t56209, t56208, t56210, uint32_t(4)); }); });
}
// thing2 117592
Value f3481(Value k_31337, Value X_31338, Value z_31339, Value w_31340, Value h4_31341, Value sd_31342, Value draw5_31343, Value seen4_31318, Value K2_31308, Value Q6_31309) { Globals& G = *now_; 
if (f3478(X_31338, z_31339, w_31340, K2_31308, Q6_31309)) {
(void)({ const Value t56919[] = {K2_31308, glue({k_31337, TX(254), w_31340, TX(254), h4_31341, TX(254), sd_31342}), Value((num(w_31340) * 1.5)), Value((-0.3)), Value(((num(h4_31341) * 1.25) + 1.0)), ({ const Value t56920 = K2_31308; ({ const Value t56921[] = {X_31338, z_31339}; invoke(t56920, NM(523), SITE(35559), t56921, uint32_t(2)); }); }), ({ const Value t56922 = K2_31308; ({ const Value t56923[] = {add(({ const Value t56924 = Q6_31309; ({ const Value t56925[] = {X_31338}; invoke(t56924, NM(611), SITE(35560), t56925, uint32_t(1)); }); }), Value(0.3)), z_31339}; invoke(t56922, NM(524), SITE(35561), t56923, uint32_t(2)); }); }), Value(({ Value t56926 = get(K2_31308, NM(116), SITE(35562)); (num(t56926) / num(add(z_31339, get(K2_31308, NM(517), SITE(35563))))); })), Value(function(w3482, "", 1, {draw5_31343, w_31340, h4_31341, sd_31342}, 2))}; call(G.lay2_7829, undefined, t56919, uint32_t(9)); });
}
return undefined;
}
Value w3481(const Call& c) { (void)c; const Value seen4_31318 = c.fn->held_()[0]; const Value K2_31308 = c.fn->held_()[1]; const Value Q6_31309 = c.fn->held_()[2]; return Value(f3481(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31318, K2_31308, Q6_31309)); }
// function 117847
Value w3524(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31489 = c.fn->held_()[0]; const double X_31494 = num(c.fn->held_()[1]); const Value r4_31493 = c.fn->held_()[2];   
return ({ const Value t57286 = U2_31489; ({ const Value t57287[] = {TX(2328), Value(X_31494), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57288[] = {Value(1.0)}; call(r4_31493, undefined, t57288, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3665, NM(1749), SITE(35750))}; invoke(t57286, NM(1152), SITE(35751), t57287, uint32_t(7)); }); });
}
// r4 118205
Value f3559(double n3_31742, Value Q6_31726, Value z_31727, Box* i_31733) { Globals& G = *now_; 
return ({ const Value t57948[] = {get(Q6_31726, NM(516), SITE(36090)), Value((7620.0 + n3_31742)), Value(double(i32(num(z_31727)) | i32(0.0))), i_31733->v}; call(G.hash_268, undefined, t57948, uint32_t(4)); });
}
// pond 118699
Value f3605(Value K2_32093, Value Q6_32094, Value z_32095) { Globals& G = *now_; 
double X_32096 = ({ Value t58806 = get(get(Q6_32094, NM(473), SITE(36651)), NM(331), SITE(36652)); (num(t58806) - (num(get(get(Q6_32094, NM(473), SITE(36653)), NM(329), SITE(36654))) * 0.3)); });
if (truthy(get(K2_32093, NM(1728), SITE(36655)))) {
{
(void)({ const Value t58807 = K2_32093; ({ const Value t58808[] = {TX(2347), made(SHAPE(577), {Value(X_32096), z_32095, Value(150.0)})}; invoke(t58807, NM(1728), SITE(36656), t58808, uint32_t(2)); }); });
return undefined;
}
}
double m3_32097 = ({ Value t58809 = get(K2_32093, NM(116), SITE(36657)); (num(t58809) / num(add(z_32095, get(K2_32093, NM(517), SITE(36658))))); }); double w_32098 = 150.0; Value x_32099 = ({ const Value t58810 = K2_32093; ({ const Value t58811[] = {Value(X_32096), z_32095}; invoke(t58810, NM(523), SITE(36659), t58811, uint32_t(2)); }); }); Value y_32100 = ({ const Value t58812 = K2_32093; ({ const Value t58813[] = {({ const Value t58814 = Q6_32094; ({ const Value t58815[] = {Value(X_32096)}; invoke(t58814, NM(611), SITE(36660), t58815, uint32_t(1)); }); }), z_32095}; invoke(t58812, NM(524), SITE(36661), t58813, uint32_t(2)); }); });
if ((less(x_32099, Value((num(get(get(K2_32093, NM(488), SITE(36662)), NM(7), SITE(36663))) - (w_32098 * m3_32097))), 0) || less(x_32099, add(get(K2_32093, NM(526), SITE(36664)), Value((w_32098 * m3_32097))), 1))) {
return undefined;
}
(void)({ const Value t58816 = get(K2_32093, NM(186), SITE(36665)); invoke(t58816, NM(119), SITE(36666), nullptr, uint32_t(0)); });
(void)({ const Value t58817 = get(K2_32093, NM(186), SITE(36667)); ({ const Value t58818[] = {x_32099, add(y_32100, Value((3.0 * m3_32097))), Value((w_32098 * m3_32097)), Value(Jmax(2.0, (9.0 * m3_32097))), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t58817, NM(324), SITE(36668), t58818, uint32_t(7)); }); });
(void)({ Value t58826 = get(K2_32093, NM(186), SITE(36673)); ({ const Value t58825 = ({ const Value t58819 = K2_32093; ({ const Value t58820[] = {({ const Value t58821 = K2_32093; ({ const Value t58822[] = {({ const Value t58823 = get(K2_32093, NM(207), SITE(36669)); ({ const Value t58824[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58823, NM(193), SITE(36670), t58824, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58821, NM(480), SITE(36671), t58822, uint32_t(3)); }); })}; invoke(t58819, NM(479), SITE(36672), t58820, uint32_t(1)); }); }); set(t58826, NM(27), t58825, SITE(36674)); t58825; }); });
(void)({ const Value t58827 = get(K2_32093, NM(186), SITE(36675)); invoke(t58827, NM(204), SITE(36676), nullptr, uint32_t(0)); });
return undefined;
}
// nearGlass 118728
Value f3614(Value K2_32121) { Globals& G = *now_; 
Value t_32122 = ({ const Value t58879[] = {get(K2_32121, NM(515), SITE(36719)), get(K2_32121, NM(103), SITE(36720))}; call(G.underAt_3630, undefined, t58879, uint32_t(2)); });
if (truthy(t_32122)) {
{
for (Walk t58880(get(t_32122, NM(102), SITE(36721))); t58880.next();) { Value h4_32123 = t58880.now();
if ((({ Value t58881 = get(h4_32123, NM(129), SITE(36722)); less(t58881, get(K2_32121, NM(613), SITE(36723)), 1); }) && ({ Value t58882 = get(h4_32123, NM(60), SITE(36724)); less(t58882, get(K2_32121, NM(614), SITE(36725)), 0); }))) {
(void)f3606(K2_32121, ({ const Value t58883[] = {get(K2_32121, NM(515), SITE(36726)), h4_32123}; call(G.hallPlace_3712, undefined, t58883, uint32_t(2)); }));
}
}
}
}
for (Walk t58884(({ const Value t58885[] = {get(K2_32121, NM(515), SITE(36727)), get(K2_32121, NM(613), SITE(36728)), get(K2_32121, NM(614), SITE(36729))}; call(G.domesNear_3641, undefined, t58885, uint32_t(3)); })); t58884.next();) { Value d_32124 = t58884.now();
(void)f3606(K2_32121, ({ const Value t58886[] = {get(K2_32121, NM(515), SITE(36730)), d_32124}; call(G.domePlace_3713, undefined, t58886, uint32_t(2)); }));
}
for (Walk t58887(({ const Value t58888[] = {get(K2_32121, NM(515), SITE(36731)), Value((num(get(K2_32121, NM(103), SITE(36732))) - 60.0)), add(get(K2_32121, NM(103), SITE(36733)), Value(60.0))}; call(G.domesNear_3641, undefined, t58888, uint32_t(3)); })); t58887.next();) { Value d_32125 = t58887.now();
(void)f3592(K2_32121, ({ const Value t58889[] = {get(K2_32121, NM(515), SITE(36734)), d_32125}; call(G.domePlace_3713, undefined, t58889, uint32_t(2)); }), TX(1129));
}
return undefined;
}
// G23 119602
Value f3665(Value X2_32564, Value K2_32551) { 
return ({ const Value t59701 = get(K2_32551, NM(515), SITE(37237)); ({ const Value t59702[] = {X2_32564}; invoke(t59701, NM(42), SITE(37238), t59702, uint32_t(1)); }); });
}
// rock 121507
Value f3748(Value K2_33182, Value x_33183, double y_33184, double R6_33185, Value sd_33186, double a2_33187, Value col_33188, Value ink2_33189) { Globals& G = *now_; 
const Value t61077 = K2_33182; needObject(t61077); Value c2_33190 = get(t61077, NM(186), SITE(38067)); Value css12_33191 = get(t61077, NM(479), SITE(38068)); Value mixc18_33192 = get(t61077, NM(480), SITE(38069)); Value L5_33193 = get(t61077, NM(207), SITE(38070)); Value l_33194 = ({ const Value t61078[] = {sd_33186, Value(9.0), Value(1.0)}; call(G.pts2_3883, undefined, t61078, uint32_t(3)); }); double C7_33195 = std::cos(a2_33187); double S44_33196 = std::sin(a2_33187); Value q2_33197 = ({ const Value t61079 = l_33194; ({ const Value t61080[] = {Value(function(w3749, "", 1, {x_33183, Value(C7_33195), Value(S44_33196), Value(R6_33185), Value(y_33184)}, 2))}; invoke(t61079, NM(16), SITE(38071), t61080, uint32_t(1)); }); });
(void)({ const Value t61081 = c2_33190; invoke(t61081, NM(119), SITE(38072), nullptr, uint32_t(0)); });
(void)({ const Value t61082 = q2_33197; ({ const Value t61083[] = {Value(function(w3750, "", 2, {c2_33190}, 2))}; invoke(t61082, NM(21), SITE(38073), t61083, uint32_t(1)); }); });
(void)({ const Value t61084 = c2_33190; invoke(t61084, NM(277), SITE(38074), nullptr, uint32_t(0)); });
(void)({ const Value t61086 = ({ const Value t61085[] = {col_33188}; call(css12_33191, undefined, t61085, uint32_t(1)); }); set(c2_33190, NM(27), t61086, SITE(38075)); t61086; });
(void)({ const Value t61087 = c2_33190; invoke(t61087, NM(204), SITE(38076), nullptr, uint32_t(0)); });
if ((R6_33185 > 3.0)) {
{
(void)({ const Value t61088 = c2_33190; invoke(t61088, NM(35), SITE(38077), nullptr, uint32_t(0)); });
(void)({ const Value t61089 = c2_33190; invoke(t61089, NM(121), SITE(38078), nullptr, uint32_t(0)); });
Value s2_33202 = ({ const Value t61090 = get(L5_33193, NM(271), SITE(38079)); truthy(t61090) ? t61090 : Value(0.5); });
(void)({ const Value t61091 = c2_33190; invoke(t61091, NM(119), SITE(38080), nullptr, uint32_t(0)); });
(void)({ const Value t61092 = c2_33190; ({ const Value t61093[] = {Value((num(x_33183) - ((num(s2_33202) * R6_33185) * 0.9))), Value((y_33184 + (R6_33185 * 0.55))), Value((R6_33185 * 1.05)), Value((R6_33185 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t61092, NM(324), SITE(38081), t61093, uint32_t(7)); }); });
(void)({ const Value t61096 = ({ const Value t61094[] = {({ const Value t61095[] = {col_33188, G.BLACK20_3853, Value(0.6)}; call(mixc18_33192, undefined, t61095, uint32_t(3)); }), Value(0.62)}; call(css12_33191, undefined, t61094, uint32_t(2)); }); set(c2_33190, NM(27), t61096, SITE(38082)); t61096; });
(void)({ const Value t61097 = c2_33190; invoke(t61097, NM(204), SITE(38083), nullptr, uint32_t(0)); });
if ((R6_33185 > 9.0)) {
{
(void)({ const Value t61100 = ({ const Value t61098[] = {({ const Value t61099[] = {col_33188, G.BLACK20_3853, Value(0.5)}; call(mixc18_33192, undefined, t61099, uint32_t(3)); }), Value(0.6)}; call(css12_33191, undefined, t61098, uint32_t(2)); }); set(c2_33190, NM(289), t61100, SITE(38084)); t61100; });
(void)({ const double t61101 = 0.8; set(c2_33190, NM(290), Value(t61101), SITE(38085)); t61101; });
{ double e_33203 = 0.0;
for (; (e_33203 < 4.0); (e_33203 = (e_33203 + 1.0))) {
{
double u_33204 = ((num(({ const Value t61103[] = {sd_33186, Value(e_33203), Value(5.0)}; call(G.hash_268, undefined, t61103, uint32_t(3)); })) - 0.5) * 1.1); double v_33205 = ((num(({ const Value t61104[] = {sd_33186, Value(e_33203), Value(6.0)}; call(G.hash_268, undefined, t61104, uint32_t(3)); })) - 0.5) * 1.1); double r4_33206 = ((0.08 + (0.12 * num(({ const Value t61105[] = {sd_33186, Value(e_33203), Value(7.0)}; call(G.hash_268, undefined, t61105, uint32_t(3)); })))) * R6_33185);
(void)({ const Value t61106 = c2_33190; invoke(t61106, NM(119), SITE(38086), nullptr, uint32_t(0)); });
(void)({ const Value t61107 = c2_33190; ({ const Value t61108[] = {add(x_33183, Value((((u_33204 * C7_33195) - (v_33205 * S44_33196)) * R6_33185))), Value((y_33184 + (((u_33204 * S44_33196) + (v_33205 * C7_33195)) * R6_33185))), Value(r4_33206), Value((r4_33206 * 0.8)), Value(a2_33187), Value(0.0), Value(G.TAU53_3850)}; invoke(t61107, NM(324), SITE(38087), t61108, uint32_t(7)); }); });
(void)({ const Value t61109 = c2_33190; invoke(t61109, NM(291), SITE(38088), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t61110 = c2_33190; invoke(t61110, NM(40), SITE(38089), nullptr, uint32_t(0)); });
(void)({ const Value t61111 = c2_33190; invoke(t61111, NM(119), SITE(38090), nullptr, uint32_t(0)); });
(void)({ const Value t61112 = q2_33197; ({ const Value t61113[] = {Value(function(w3751, "", 2, {c2_33190}, 2))}; invoke(t61112, NM(21), SITE(38091), t61113, uint32_t(1)); }); });
(void)({ const Value t61114 = c2_33190; invoke(t61114, NM(277), SITE(38092), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61115 = ink2_33189; set(c2_33190, NM(289), t61115, SITE(38093)); t61115; });
(void)({ const double t61116 = 0.8; set(c2_33190, NM(290), Value(t61116), SITE(38094)); t61116; });
(void)({ const Value t61117 = c2_33190; invoke(t61117, NM(291), SITE(38095), nullptr, uint32_t(0)); });
return undefined;
}
// wob 122789
double f3787(Value i_33469, Value sd_33433, Value n3_33416, Value i0_33418, Value dx_33421, Value z_33417) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61683[] = {sd_33433, add(Value(3510.0), n3_33416), Value(({ double t61684 = (num(add(i0_33418, i_33469)) * num(dx_33421)); (t61684 / (30.0 + (num(z_33417) * 0.1))); }))}; call(G.noise_269, undefined, t61683, uint32_t(3)); })));
}
// function 122792
Value w3788(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_33445 = c.fn->held_()[0]; const Value o_33470 = c.fn->held_()[1]; const Value H22_33436 = c.fn->held_()[2]; const Value Y_33423 = c.fn->held_()[3]; const Value c2_33424 = c.fn->held_()[4]; const Value x02_33420 = c.fn->held_()[5]; const Value SP_33422 = c.fn->held_()[6]; const Value sd_33433 = c.fn->held_()[7]; const Value n3_33416 = c.fn->held_()[8]; const Value i0_33418 = c.fn->held_()[9]; const Value dx_33421 = c.fn->held_()[10]; const Value z_33417 = c.fn->held_()[11]; const Value here3_33438 = c.fn->held_()[12];  Value l_33473 = c[0]; 
{ double r4_33474 = 1.0;
for (; less(Value(r4_33474), G23_33445, 0); (r4_33474 = (r4_33474 + 1.0))) {
{
bool pen__33475 = false;
{ double e_33476 = 0.0;
for (; ({ double t61687 = e_33476; less(Value(t61687), lengthOf(l_33473, SITE(38429)), 0); }); (e_33476 = (e_33476 + 1.0))) {
{
Value i_33477 = element(l_33473, e_33476); double v_33478 = (num(({ Value t61688 = add(Value(r4_33474), o_33470); add(t61688, Value(f3787(i_33477, sd_33433, n3_33416, i0_33418, dx_33421, z_33417))); })) / num(G23_33445)); double k_33479 = (((v_33478 * v_33478) * 0.45) + (v_33478 * 0.55)); double g_33480 = (({ Value t61689 = element(H22_33436, i_33477); (num(t61689) - num(element(Y_33423, i_33477))); }) / num(G23_33445));
if (((v_33478 < 0.0) || (v_33478 > 1.0))) {
{
(void)(pen__33475 = false);
continue;
}
}
if ((g_33480 < 1.3)) {
{
if (pen__33475) {
{
Value q2_33481 = ({ double t61690 = (num(i_33477) - 1.0); f3785(Value(t61690), i_33477, (1.3 * num(G23_33445)), here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); });
if (truthy(q2_33481)) {
(void)({ const Value t61691 = c2_33424; ({ const Value t61692[] = {element(q2_33481, 0.0), ({ const Value t61693[] = {element(q2_33481, 1.0), element(q2_33481, 2.0), Value(k_33479)}; call(G.mix3_265, undefined, t61693, uint32_t(3)); })}; invoke(t61691, NM(276), SITE(38430), t61692, uint32_t(2)); }); });
}
}
}
(void)(pen__33475 = false);
continue;
}
}
if (truthy(({ const bool t61694 = !pen__33475; !t61694 ? Value(t61694) : Value(e_33476); }))) {
{
Value q2_33482 = ({ double t61695 = (num(i_33477) - 1.0); f3785(i_33477, Value(t61695), (1.3 * num(G23_33445)), here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); });
if (truthy(q2_33482)) {
{
(void)({ const Value t61696 = c2_33424; ({ const Value t61697[] = {element(q2_33482, 0.0), ({ const Value t61698[] = {element(q2_33482, 1.0), element(q2_33482, 2.0), Value(k_33479)}; call(G.mix3_265, undefined, t61698, uint32_t(3)); })}; invoke(t61696, NM(326), SITE(38431), t61697, uint32_t(2)); }); });
(void)(pen__33475 = true);
}
}
}
}
(void)({ const Value t61699 = c2_33424; const Value t61700 = element(t61699, (pen__33475 ? TX(257) : TX(258))); ({ const Value t61701[] = {add(x02_33420, Value((num(i_33477) * num(SP_33422)))), ({ const Value t61702[] = {element(Y_33423, i_33477), element(H22_33436, i_33477), Value(k_33479)}; call(G.mix3_265, undefined, t61702, uint32_t(3)); })}; call(t61700, t61699, t61701, uint32_t(2)); }); });
(void)(pen__33475 = true);
}
} }
}
} }
return undefined;
}
// function 123557
Value w3856(const Call& c) { (void)c;     Value v_34049 = c[0]; 
return Value((num(v_34049) * 0.74));
}
// old2 129875
Value f4122(Value sc_36065, Value L5_36066, Value out10_36067) { Globals& G = *now_; 
Value w_36068 = get(sc_36065, NM(4), SITE(41459));
if (truthy(({ const bool t67604 = !equal(get(get(w_36068, NM(104), SITE(41460)), NM(80), SITE(41461)), TX(47)); t67604 ? Value(t67604) : get(w_36068, NM(457), SITE(41462)); }))) {
return undefined;
}
double G23_36069 = 13.0; double deck4_36070 = 4.6; double O2_36071 = (-74.0); double half6_36072 = 3.0; Value col_36073 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_36074 = construct(global(NM(653), SITE(41463)), nullptr, uint32_t(0));
for (Walk t67605(({ const Value t67606 = w_36068; ({ const Value t67607[] = {get(out10_36067, NM(103), SITE(41464)), ({ Value t67608 = get(out10_36067, NM(103), SITE(41465)); add(t67608, get(out10_36067, NM(85), SITE(41466))); }), TX(592)}; invoke(t67606, NM(100), SITE(41467), t67607, uint32_t(3)); }); })); t67605.next();) { Value b_36087 = t67605.now();
{
if (((!truthy(get(b_36087, NM(137), SITE(41468))) || !less(get(b_36087, NM(85), SITE(41469)), Value(1450.0), 1)) || ({ Value t67609 = get(b_36087, NM(101), SITE(41470)); less(t67609, get(out10_36067, NM(103), SITE(41471)), 0); }))) {
continue;
}
Value gone2_36088 = ({ Value t67612 = get(b_36087, NM(103), SITE(41472)); add(t67612, Value(({ Value t67611 = get(b_36087, NM(85), SITE(41473)); (num(t67611) * (0.38 + (0.24 * num(({ const Value t67610[] = {Value(double(i32(num(get(b_36087, NM(103), SITE(41474)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67610, uint32_t(2)); }))))); }))); });
{ double i_36091 = std::ceil((num(get(out10_36067, NM(103), SITE(41475))) / G23_36069));
for (; ({ double t67615 = (i_36091 * G23_36069); less(Value(t67615), ({ Value t67614 = get(out10_36067, NM(103), SITE(41476)); add(t67614, get(out10_36067, NM(85), SITE(41477))); }), 0); }); (i_36091 = (i_36091 + 1.0))) {
{
double X_36092 = (i_36091 * G23_36069);
if ((less(Value(X_36092), add(get(b_36087, NM(103), SITE(41478)), Value(40.0)), 0) || (X_36092 > (num(get(b_36087, NM(101), SITE(41479))) - 40.0)))) {
continue;
}
double top3_36093 = (f4125(X_36092, gone2_36088, G23_36069) ? 2.0 : (deck4_36070 - 0.9));
(void)({ Value t67616 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67617 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67618 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67616, t67617, t67618, f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.78), L5_36066, col_36073); });
(void)({ Value t67619 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 - half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67620 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67621 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67619, t67620, t67621, f4123(Value((X_36092 - 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.66), L5_36066, col_36073); });
(void)({ Value t67622 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 - half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67623 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67624 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67622, t67623, t67624, f4123(Value((X_36092 + 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.66), L5_36066, col_36073); });
(void)({ Value t67625 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); Value t67626 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); Value t67627 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67625, t67626, t67627, f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.95), L5_36066, col_36073); });
double a2_36094 = X_36092; double c2_36095 = (X_36092 + G23_36069);
if (((f4125(a2_36094, gone2_36088, G23_36069) || f4125(c2_36095, gone2_36088, G23_36069)) || (c2_36095 > (num(get(b_36087, NM(101), SITE(41480))) - 40.0)))) {
continue;
}
for (Walk t67628(listed({listed({Value(((O2_36071 + half6_36072) + 0.2)), Value(0.9)}), listed({Value(((O2_36071 - half6_36072) - 0.2)), Value(0.8)})})); t67628.next();) { const Value t67629 = listOf(t67628.now()); Value o_36096 = element(t67629, 0.0); Value k_36097 = element(t67629, 1.0);
(void)({ Value t67630 = f4123(Value(a2_36094), o_36096, Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67631 = f4123(Value(c2_36095), o_36096, Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67632 = f4123(Value(c2_36095), o_36096, Value(deck4_36070), C7_36074, sc_36065, out10_36067); f4124(t67630, t67631, t67632, f4123(Value(a2_36094), o_36096, Value(deck4_36070), C7_36074, sc_36065, out10_36067), k_36097, L5_36066, col_36073); });
}
(void)({ Value t67633 = f4123(Value(a2_36094), Value(((O2_36071 - half6_36072) - 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067); Value t67634 = f4123(Value(c2_36095), Value(((O2_36071 - half6_36072) - 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067); Value t67635 = f4123(Value(c2_36095), Value(((O2_36071 + half6_36072) + 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067); f4124(t67633, t67634, t67635, f4123(Value(a2_36094), Value(((O2_36071 + half6_36072) + 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067), Value(1.02), L5_36066, col_36073); });
(void)({ Value t67636 = f4123(Value(a2_36094), Value((O2_36071 - half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67637 = f4123(Value(c2_36095), Value((O2_36071 - half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67638 = f4123(Value(c2_36095), Value((O2_36071 + half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); f4124(t67636, t67637, t67638, f4123(Value(a2_36094), Value((O2_36071 + half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067), Value(0.5), L5_36066, col_36073); });
for (Walk t67639(listed({Value((O2_36071 + half6_36072)), Value((O2_36071 - half6_36072))})); t67639.next();) { Value o_36098 = t67639.now();
{
for (Walk t67640(listed({Value(0.55), Value(1.0)})); t67640.next();) { Value y_36099 = t67640.now();
(void)({ const Value t67641 = L5_36066; ({ const Value t67642[] = {f4123(Value(a2_36094), o_36098, Value((num(add(Value(deck4_36070), y_36099)) - 0.05)), C7_36074, sc_36065, out10_36067), f4123(Value(c2_36095), o_36098, Value((num(add(Value(deck4_36070), y_36099)) - 0.05)), C7_36074, sc_36065, out10_36067), f4123(Value(c2_36095), o_36098, add(add(Value(deck4_36070), y_36099), Value(0.04)), C7_36074, sc_36065, out10_36067), f4123(Value(a2_36094), o_36098, add(add(Value(deck4_36070), y_36099), Value(0.04)), C7_36074, sc_36065, out10_36067), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67641, NM(767), SITE(41481), t67642, uint32_t(6)); }); });
}
for (Walk t67643(listed({Value(a2_36094), Value((a2_36094 + (G23_36069 / 2.0)))})); t67643.next();) { Value X2_36100 = t67643.now();
(void)({ const Value t67644 = L5_36066; ({ const Value t67645[] = {f4123(Value((num(X2_36100) - 0.05)), o_36098, Value(deck4_36070), C7_36074, sc_36065, out10_36067), f4123(add(X2_36100, Value(0.05)), o_36098, Value(deck4_36070), C7_36074, sc_36065, out10_36067), f4123(add(X2_36100, Value(0.05)), o_36098, Value((deck4_36070 + 1.1)), C7_36074, sc_36065, out10_36067), f4123(Value((num(X2_36100) - 0.05)), o_36098, Value((deck4_36070 + 1.1)), C7_36074, sc_36065, out10_36067), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67644, NM(767), SITE(41482), t67645, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 130055
Value w4138(const Call& c) { (void)c;     Value l_36225 = c[0]; 
return ({ const Value t68033 = l_36225; ({ const Value t68034[] = {Value(function(w4139, "", 1, {}, 2))}; invoke(t68033, NM(16), SITE(41766), t68034, uint32_t(1)); }); });
}
// inside9 130093
double f4144(Value F6_36261, Value e_36262) { Globals& G = *now_; 
Value n3_36263 = get(F6_36261, NM(1502), SITE(41796)); Value a2_36264 = ({ const Value t68062 = ({ Value t68061 = G.ROWS_3_4188; element(t68061, add(n3_36263, Value(1.0))); }); !t68062.none() ? t68062 : Value(0.0); }); Value b_36265 = element(G.ROWS_3_4188, n3_36263);
return ({ double t68065 = ({ Value t68063 = get(e_36262, NM(103), SITE(41797)); (num(t68063) - num(get(F6_36261, NM(117), SITE(41798)))); }); double t68066 = ({ Value t68064 = get(F6_36261, NM(61), SITE(41799)); (num(t68064) - num(get(e_36262, NM(103), SITE(41800)))); }); double t68067 = (num(get(e_36262, NM(522), SITE(41801))) - Jmax(57.0, num(a2_36264))); Jmin(Jmin(Jmin(t68065, t68066), t68067), (num(b_36265) - num(get(e_36262, NM(522), SITE(41802))))); });
}
// function 130184
Value w4172(const Call& c) { (void)c;   const double sg_36335 = num(c.fn->held_()[0]); const double m3_36337 = num(c.fn->held_()[1]);  Value v_36341 = c[0]; 
return Value((0.5 + (((0.49 * sg_36335) * num(v_36341)) / m3_36337)));
}
// on14 130298
double f4215(Value p_36520, double dx_36455, double dz_36456) { 
return ({ double t68498 = (num(element(p_36520, 0.0)) * dx_36455); (t68498 + (num(element(p_36520, 2.0)) * dz_36456)); });
}
// r4 130875
Value f4311(Value e_37335, Value sd_37304, Value P15_37309, Box* i_37324, Box* j_37325) { Globals& G = *now_; 
return ({ const Value t69798[] = {sd_37304, add(Value(1870.0), e_37335), ({ double t69799 = (num(get(P15_37309, NM(532), SITE(43109))) * 512.0); add(Value(t69799), i_37324->v); }), j_37325->v}; call(G.hash_268, undefined, t69798, uint32_t(4)); });
}
// flat12 135172
Value f4512(Value p_38894, Value f3_38895, double S03_38830, Value S110_38831, double step5_38835, Value P15_38828, Value at19_38829, Value V5_38834) { Globals& G = *now_; 
Value a2_38896 = Value(1000000000000.0); Value b_38897 = Value((-1000000000000.0));
for (Walk t72295(p_38894); t72295.next();) { Value q2_38901 = t72295.now();
{
(void)(a2_38896 = ({ const Value t72296[] = {a2_38896, element(q2_38901, 0.0)}; call(G.min10_4418, undefined, t72296, uint32_t(2)); }));
(void)(b_38897 = ({ const Value t72297[] = {b_38897, element(q2_38901, 0.0)}; call(G.max10_4419, undefined, t72297, uint32_t(2)); }));
}
}
(void)(a2_38896 = ({ const Value t72298[] = {a2_38896, Value(S03_38830)}; call(G.max10_4419, undefined, t72298, uint32_t(2)); }));
(void)(b_38897 = ({ const Value t72299[] = {b_38897, S110_38831}; call(G.min10_4418, undefined, t72299, uint32_t(2)); }));
if ((({ Value t72300 = b_38897; (num(t72300) - num(a2_38896)); }) < 0.02)) {
return undefined;
}
Value S44_38898 = listed({a2_38896, b_38897});
for (Walk t72301(p_38894); t72301.next();) { Value q2_38902 = t72301.now();
if ((({ Value t72302 = element(q2_38902, 0.0); less(t72302, a2_38896, 1); }) && ({ Value t72303 = element(q2_38902, 0.0); less(t72303, b_38897, 0); }))) {
(void)({ const Value t72304 = S44_38898; ({ const Value t72305[] = {element(q2_38902, 0.0)}; invoke(t72304, NM(2), SITE(44365), t72305, uint32_t(1)); }); });
}
}
{ double s2_38903 = (num(({ const Value t72307[] = {Value((num(a2_38896) / step5_38835))}; call(G.ceil_4421, undefined, t72307, uint32_t(1)); })) * step5_38835);
for (; ({ double t72308 = s2_38903; less(Value(t72308), b_38897, 0); }); (void)(s2_38903 = (s2_38903 + step5_38835))) {
if (({ double t72309 = s2_38903; less(Value(t72309), a2_38896, 1); })) {
(void)({ const Value t72310 = S44_38898; ({ const Value t72311[] = {Value(s2_38903)}; invoke(t72310, NM(2), SITE(44366), t72311, uint32_t(1)); }); });
}
} }
(void)({ const Value t72312 = S44_38898; ({ const Value t72313[] = {Value(function(w4513, "", 2, {}, 2))}; invoke(t72312, NM(78), SITE(44367), t72313, uint32_t(1)); }); });
Value c2_38900 = f4502(f3_38895, undefined);
{ double i_38915 = 1.0;
for (; ({ double t72315 = i_38915; less(Value(t72315), lengthOf(S44_38898, SITE(44368)), 0); }); (i_38915 = (i_38915 + 1.0))) {
{
Value s2_38916 = element(S44_38898, (i_38915 - 1.0)); Value e_38917 = element(S44_38898, i_38915);
if (((num(e_38917) - num(s2_38916)) < 0.001)) {
continue;
}
Value g_38918 = ({ const Value t72316[] = {Value(0.0005), Value(((num(e_38917) - num(s2_38916)) / 4.0))}; call(G.min10_4418, undefined, t72316, uint32_t(2)); }); Value q2_38919 = f4514(add(s2_38916, g_38918), p_38894); Value r4_38920 = f4514(Value((num(e_38917) - num(g_38918))), p_38894);
if ((!truthy(q2_38919) || !truthy(r4_38920))) {
continue;
}
Value l0_38921 = f4500(s2_38916, element(q2_38919, 0.0), P15_38828, S03_38830, step5_38835, at19_38829); Value l1_38922 = f4500(s2_38916, element(q2_38919, 1.0), P15_38828, S03_38830, step5_38835, at19_38829); Value r0_38923 = f4500(e_38917, element(r4_38920, 0.0), P15_38828, S03_38830, step5_38835, at19_38829); Value r12_38924 = f4500(e_38917, element(r4_38920, 1.0), P15_38828, S03_38830, step5_38835, at19_38829);
for (Walk t72317(listed({l1_38922, l0_38921, r0_38923, l1_38922, r0_38923, r12_38924})); t72317.next();) { Value v_38925 = t72317.now();
(void)f4501(v_38925, 0.0, 0.0, 0.0, c2_38900, V5_38834);
}
}
} }
return undefined;
}
// house6 135718
Value f4562(Value sc_39416, Value L5_39417, Value i_39418, Value at19_39419, Value out10_39420) { Globals& G = *now_; 
Value w_39421 = get(sc_39416, NM(4), SITE(44683)); Value m3_39422 = get(i_39418, NM(103), SITE(44684)); Value look7_39423 = ({ const Value t72952 = get(get(w_39421, NM(104), SITE(44685)), NM(756), SITE(44686)); truthy(t72952) ? t72952 : Value(object()); }); Value seed2_39424 = ({ const Value t72953 = get(i_39418, NM(516), SITE(44687)); truthy(t72953) ? t72953 : Value(1.0); });
if (!equal(get(i_39418, NM(83), SITE(44688)), TX(54))) {
{
(void)f4552(({ const Value t72954[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t72954, uint32_t(4)); }), L5_39417, sc_39416, i_39418, out10_39420);
return undefined;
}
}
const Value t72956 = ({ const Value t72955[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t72955, uint32_t(4)); }); needObject(t72956); Value a2_39426 = get(t72956, NM(60), SITE(44689)); Value flat12_39427 = get(t72956, NM(212), SITE(44690)); Value box11_39428 = get(t72956, NM(488), SITE(44691));
Value acc_39429 = ({ const Value t72957[] = {w_39421, i_39418, ({ const Value t72958 = get(look7_39423, NM(1101), SITE(44692)); truthy(t72958) ? t72958 : G.ACCENT2_4466; })}; call(G.accentOf_1252, undefined, t72957, uint32_t(3)); }); const Value t72964 = listOf((truthy(({ const Value t72963[] = {w_39421, i_39418}; call(G.inIndia_1251, undefined, t72963, uint32_t(2)); })) ? listed({TX(577), element(G.INDIA_1250, 1.0), element(G.INDIA_1250, 0.0), element(G.INDIA_1250, 2.0), element(get(G.ROOFS5_4464, NM(1434), SITE(44693)), 4.0)}) : ((equal(get(get(w_39421, NM(104), SITE(44698)), NM(80), SITE(44699)), TX(49)) && equal(({ const Value t72962[] = {TX(49), i_39418}; call(G.kindOf2_1242, undefined, t72962, uint32_t(2)); }), TX(2608))) ? listed({TX(577), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39421, NM(104), SITE(44696)), NM(80), SITE(44697)), TX(49)) && equal(({ const Value t72961[] = {TX(49), i_39418}; call(G.kindOf2_1242, undefined, t72961, uint32_t(2)); }), TX(25))) ? listed({TX(577), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72960 = ({ Value t72959 = G.ROOFS5_4464; element(t72959, get(get(w_39421, NM(104), SITE(44694)), NM(80), SITE(44695))); }); truthy(t72960) ? t72960 : G.FLAT2_4465; }))))); Value shape12_39430 = element(t72964, 0.0); Value roof6_39431 = element(t72964, 1.0); Value band0_39432 = element(t72964, 2.0); Value band22_39433 = element(t72964, 3.0); Value post2_39434 = element(t72964, 4.0); Value band7_39435 = (truthy(({ const Value t72966 = band0_39432; !truthy(t72966) ? t72966 : Value(less(({ const Value t72965[] = {seed2_39424, Value(3.0)}; call(G.hash_268, undefined, t72965, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39432 : acc_39429); Value body3_39436 = ({ const Value t72970 = ({ Value t72968; t72968 = ({ const Value t72969 = get(look7_39423, NM(821), SITE(44700)); if (t72969.none()) goto L72967; element(t72969, 0.0); }); L72967: t72968; }); truthy(t72970) ? t72970 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39437 = ({ const Value t72976 = ({ const Value t72975 = ({ const Value t72971[] = {w_39421, i_39418}; call(G.capColour_1253, undefined, t72971, uint32_t(2)); }); truthy(t72975) ? t72975 : ({ Value t72973; t72973 = ({ const Value t72974 = get(look7_39423, NM(821), SITE(44701)); if (t72974.none()) goto L72972; element(t72974, 1.0); }); L72972: t72973; }); }); truthy(t72976) ? t72976 : acc_39429; }); double P15_39438 = G.PUMP_4460; Value bare6_39439 = ({ const Value t72977 = get(look7_39423, NM(294), SITE(44702)); truthy(t72977) ? t72977 : Value(equal(shape12_39430, TX(364))); });
Value from4_39440 = get(L5_39417, NM(126), SITE(44703)); Value had_39441 = lengthOf(get(out10_39420, NM(197), SITE(44704)), SITE(44705));
(void)({ const Value t72978[] = {Value((num(m3_39422) - 16.4)), add(m3_39422, Value(16.4)), Value((P15_39438 - 0.62)), Value((P15_39438 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4453}; call(box11_39428, undefined, t72978, uint32_t(7)); });
for (Walk t72979(listed({Value((-16.0)), Value(16.0)})); t72979.next();) { Value e_39448 = t72979.now();
{
(void)({ const Value t72980[] = {Value((num(add(m3_39422, e_39448)) - 0.07)), add(add(m3_39422, e_39448), Value(0.07)), Value((P15_39438 - 0.07)), Value((P15_39438 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39428, undefined, t72980, uint32_t(7)); });
}
}
Value kind3_39442 = ({ const Value t72981[] = {get(get(w_39421, NM(104), SITE(44706)), NM(80), SITE(44707)), i_39418}; call(G.kindOf2_1242, undefined, t72981, uint32_t(2)); }); Value T03_39443 = ({ const Value t72982[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t72982, uint32_t(4)); });
if (truthy(({ const Value t72983 = element(G.OLDPUMP_1178, kind3_39442); truthy(t72983) ? t72983 : Value(equal(kind3_39442, TX(1109))); }))) {
{ double q2_39449 = 0.0;
for (; ({ double t72985 = q2_39449; less(Value(t72985), get(G.STOP_1423, NM(1099), SITE(44708)), 0); }); (q2_39449 = (q2_39449 + 1.0))) {
(void)({ Value t72987 = ({ const Value t72986[] = {i_39418, Value(q2_39449)}; call(G.dockAt_1429, undefined, t72986, uint32_t(2)); }); f4350(T03_39443, L5_39417, kind3_39442, t72987, q2_39449); });
} }
} else {
if (truthy(({ const bool t72988 = !equal(shape12_39430, TX(364)); t72988 ? Value(t72988) : element(G.SLABS_1177, kind3_39442); }))) {
{ double q2_39450 = 0.0;
for (; ({ double t72990 = q2_39450; less(Value(t72990), get(G.STOP_1423, NM(1099), SITE(44709)), 0); }); (q2_39450 = (q2_39450 + 1.0))) {
{
Value s2_39451 = ({ const Value t72991[] = {i_39418, Value(q2_39450)}; call(G.dockAt_1429, undefined, t72991, uint32_t(2)); });
(void)({ const Value t72992[] = {Value((num(s2_39451) - 0.45)), add(s2_39451, Value(0.45)), Value((P15_39438 - 0.27)), Value((P15_39438 + 0.27)), Value(0.15), Value(1.7), body3_39436}; call(box11_39428, undefined, t72992, uint32_t(7)); });
(void)({ const Value t72993[] = {Value((num(s2_39451) - 0.47)), add(s2_39451, Value(0.47)), Value((P15_39438 - 0.29)), Value((P15_39438 + 0.29)), Value(1.62), Value(1.92), stripe_39437}; call(box11_39428, undefined, t72993, uint32_t(7)); });
for (Walk t72994(listed({Value((-1.0)), Value(1.0)})); t72994.next();) { Value e_39452 = t72994.now();
{

(void)({ double t72995 = (num(s2_39451) - 0.3); Value t72996 = add(s2_39451, Value(0.3)); f4564(t72995, t72996, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39438, e_39452, L5_39417, a2_39426); });
double up6_39454 = (P15_39438 + (num(e_39452) * 0.3)); double off3_39455 = (P15_39438 + (num(e_39452) * 0.32));
(void)({ double t72997 = (num(s2_39451) - 0.24); Value t72998 = add(s2_39451, Value(0.24)); f4564(t72997, t72998, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
(void)({ double t72999 = (num(s2_39451) - 0.24); Value t73000 = add(s2_39451, Value(0.02)); f4564(t72999, t73000, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
for (Walk t73001(listed({Value(0.09), Value(0.16), Value(0.23)})); t73001.next();) { Value h4_39463 = t73001.now();
(void)({ double t73002 = (num(add(s2_39451, h4_39463)) - 0.02); Value t73003 = add(add(s2_39451, h4_39463), Value(0.02)); f4564(t73002, t73003, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
}
for (Walk t73004(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t73004.next();) { const Value t73005 = listOf(t73004.now()); Value h4_39464 = element(t73005, 0.0); Value x_39465 = element(t73005, 1.0); Value c2_39466 = element(t73005, 2.0);
{
(void)({ double t73006 = (num(add(s2_39451, h4_39464)) - 0.075); Value t73007 = add(add(s2_39451, h4_39464), Value(0.075)); f4564(t73006, t73007, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39438, e_39452, L5_39417, a2_39426); });
(void)({ double t73008 = (num(add(s2_39451, h4_39464)) - 0.035); f4564(t73008, add(add(s2_39451, h4_39464), Value(0.035)), 0.72, 1.06, c2_39466, 3.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
Value H7_39467 = listed({listed({x_39465, Value(1.62)}), listed({x_39465, Value(0.62)}), listed({Value((num(x_39465) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39465, h4_39464)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39464) * 1.02)), Value(0.46)}), listed({h4_39464, Value(0.72)})});
{ double n3_39468 = 1.0;
for (; ({ double t73010 = n3_39468; less(Value(t73010), lengthOf(H7_39467, SITE(44710)), 0); }); (n3_39468 = (n3_39468 + 1.0))) {
{
const Value t73011 = listOf(element(H7_39467, (n3_39468 - 1.0))); Value x02_39469 = element(t73011, 0.0); Value y02_39470 = element(t73011, 1.0); const Value t73012 = listOf(element(H7_39467, n3_39468)); Value x12_39471 = element(t73012, 0.0); Value y12_39472 = element(t73012, 1.0); double l_39473 = ({ double t73013 = (num(x12_39471) - num(x02_39469)); Jhypot(t73013, (num(y12_39472) - num(y02_39470))); }); double nx_39474 = (((num(y12_39472) - num(y02_39470)) / l_39473) * 0.017); double ny_39475 = (((-(num(x12_39471) - num(x02_39469))) / l_39473) * 0.017); Value q3_39476 = listed({({ const Value t73014[] = {add(add(s2_39451, x02_39469), Value(nx_39474)), Value(off3_39455), add(y02_39470, Value(ny_39475))}; call(a2_39426, undefined, t73014, uint32_t(3)); }), ({ const Value t73015[] = {Value((num(add(s2_39451, x02_39469)) - nx_39474)), Value(off3_39455), Value((num(y02_39470) - ny_39475))}; call(a2_39426, undefined, t73015, uint32_t(3)); }), ({ const Value t73016[] = {Value((num(add(s2_39451, x12_39471)) - nx_39474)), Value(off3_39455), Value((num(y12_39472) - ny_39475))}; call(a2_39426, undefined, t73016, uint32_t(3)); }), ({ const Value t73017[] = {add(add(s2_39451, x12_39471), Value(nx_39474)), Value(off3_39455), add(y12_39472, Value(ny_39475))}; call(a2_39426, undefined, t73017, uint32_t(3)); })});
(void)({ const Value t73018 = L5_39417; ({ Arr* t73019 = array(3); spread(t73019, (less(e_39452, Value(0.0), 0) ? ({ const Value t73020 = q3_39476; invoke(t73020, NM(59), SITE(44711), nullptr, uint32_t(0)); }) : q3_39476)); t73019->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t73019->push(Value(3.0)); const Value t73019r = invoke(t73018, NM(767), SITE(44712), t73019->a, uint32_t(t73019->n)); keep(t73019); t73019r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39477 = 0.0;
for (; ({ double t73022 = q2_39477; less(Value(t73022), get(G.STOP_1423, NM(1099), SITE(44713)), 0); }); (q2_39477 = (q2_39477 + 1.0))) {
{
Value s2_39478 = ({ const Value t73023[] = {i_39418, Value(q2_39477)}; call(G.dockAt_1429, undefined, t73023, uint32_t(2)); });
for (Walk t73024(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t73024.next();) { const Value t73025 = listOf(t73024.now()); Value e_39479 = element(t73025, 0.0); Value h4_39480 = element(t73025, 1.0); Value c2_39481 = element(t73025, 2.0);
{
(void)({ const Value t73026[] = {Value((num(add(s2_39478, e_39479)) - 0.013)), add(add(s2_39478, e_39479), Value(0.013)), Value((P15_39438 - 0.013)), Value((P15_39438 + 0.013)), add(h4_39480, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39428, undefined, t73026, uint32_t(7)); });
(void)({ const Value t73027[] = {Value((num(add(s2_39478, e_39479)) - 0.035)), add(add(s2_39478, e_39479), Value(0.035)), Value((P15_39438 - 0.035)), Value((P15_39438 + 0.035)), h4_39480, add(h4_39480, Value(0.24)), c2_39481}; call(box11_39428, undefined, t73027, uint32_t(7)); });
}
}
(void)({ const Value t73028[] = {Value((num(s2_39478) - 1.1)), add(s2_39478, Value(1.1)), Value((P15_39438 - 0.25)), Value((P15_39438 + 0.25)), Value(4.9), Value(5.4), stripe_39437, Value(17.0)}; call(box11_39428, undefined, t73028, uint32_t(8)); });
for (Walk t73029(({ Value t73031 = G.DIGIT_4469; element(t73031, q2_39477); })); t73029.next();) { const Value t73030 = listOf(t73029.now()); Value x02_39482 = element(t73030, 0.0); Value y02_39483 = element(t73030, 1.0); Value x12_39484 = element(t73030, 2.0); Value y12_39485 = element(t73030, 3.0);
(void)({ const Value t73032 = L5_39417; ({ const Value t73033[] = {({ const Value t73034[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x12_39484))), y02_39483}; call(a2_39426, undefined, t73034, uint32_t(3)); }), ({ const Value t73035[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x02_39482))), y02_39483}; call(a2_39426, undefined, t73035, uint32_t(3)); }), ({ const Value t73036[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x02_39482))), y12_39485}; call(a2_39426, undefined, t73036, uint32_t(3)); }), ({ const Value t73037[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x12_39484))), y12_39485}; call(a2_39426, undefined, t73037, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t73032, NM(767), SITE(44714), t73033, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4354(({ const Value t73038[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t73038, uint32_t(4)); }), sc_39416, L5_39417, i_39418, out10_39420, acc_39429)) {
{
const Value t73039 = G.PLAIN5_4316; needObject(t73039); Value o0_39486 = get(t73039, NM(1095), SITE(44715)); Value o1_39487 = get(t73039, NM(1096), SITE(44716)); Value x_39488 = get(t73039, NM(7), SITE(44717)); Value top3_39489 = (equal(shape12_39430, TX(364)) ? get(G.PLAIN5_4316, NM(227), SITE(44718)) : get(G.PLAIN5_4316, NM(13), SITE(44719)));
if (truthy(bare6_39439)) {
for (Walk t73040(listed({Value((-9.9)), Value(9.9)})); t73040.next();) { Value s2_39490 = t73040.now();
(void)({ const Value t73041[] = {Value((num(add(m3_39422, s2_39490)) - 0.2)), add(add(m3_39422, s2_39490), Value(0.2)), Value((P15_39438 - 0.2)), Value((P15_39438 + 0.2)), Value(0.15), top3_39489, post2_39434}; call(box11_39428, undefined, t73041, uint32_t(7)); });
}
} else {
for (Walk t73042(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t73042.next();) { Value s2_39491 = t73042.now();
(void)({ const Value t73043[] = {Value((num(add(m3_39422, Value((num(s2_39491) * 0.99)))) - 0.15)), add(add(m3_39422, Value((num(s2_39491) * 0.99))), Value(0.15)), Value((P15_39438 - 0.15)), Value((P15_39438 + 0.15)), Value(0.15), top3_39489, post2_39434}; call(box11_39428, undefined, t73043, uint32_t(7)); });
}
}
if (equal(shape12_39430, TX(574))) {
{
Value c2_39492 = f4563(roof6_39431, sc_39416); double mid6_39493 = (num(add(o0_39486, o1_39487)) / 2.0); Value r4_39494 = add(top3_39489, Value(2.4));
(void)({ const Value t73044 = L5_39417; ({ const Value t73045[] = {({ const Value t73046[] = {Value((num(m3_39422) - num(x_39488))), Value((num(o0_39486) - 0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73046, uint32_t(3)); }), ({ const Value t73047[] = {Value((num(m3_39422) - num(x_39488))), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73047, uint32_t(3)); }), ({ const Value t73048[] = {add(m3_39422, x_39488), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73048, uint32_t(3)); }), ({ const Value t73049[] = {add(m3_39422, x_39488), Value((num(o0_39486) - 0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73049, uint32_t(3)); }), c2_39492, Value(3.0)}; invoke(t73044, NM(767), SITE(44720), t73045, uint32_t(6)); }); });
(void)({ const Value t73050 = L5_39417; ({ const Value t73051[] = {({ const Value t73052[] = {Value((num(m3_39422) - num(x_39488))), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73052, uint32_t(3)); }), ({ const Value t73053[] = {Value((num(m3_39422) - num(x_39488))), add(o1_39487, Value(0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73053, uint32_t(3)); }), ({ const Value t73054[] = {add(m3_39422, x_39488), add(o1_39487, Value(0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73054, uint32_t(3)); }), ({ const Value t73055[] = {add(m3_39422, x_39488), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73055, uint32_t(3)); }), listed({Value((num(element(c2_39492, 0.0)) * 0.8)), Value((num(element(c2_39492, 1.0)) * 0.8)), Value((num(element(c2_39492, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73050, NM(767), SITE(44721), t73051, uint32_t(6)); }); });
for (Walk t73056(listed({Value(((-num(x_39488)) + 0.3)), Value((num(x_39488) - 0.3))})); t73056.next();) { Value e_39495 = t73056.now();
(void)({ const Value t73057 = L5_39417; ({ const Value t73058[] = {({ const Value t73059[] = {add(m3_39422, e_39495), o0_39486, top3_39489}; call(a2_39426, undefined, t73059, uint32_t(3)); }), ({ const Value t73060[] = {add(m3_39422, e_39495), o1_39487, top3_39489}; call(a2_39426, undefined, t73060, uint32_t(3)); }), ({ const Value t73061[] = {add(m3_39422, e_39495), Value(mid6_39493), Value((num(r4_39494) - 0.2))}; call(a2_39426, undefined, t73061, uint32_t(3)); }), ({ const Value t73062[] = {add(m3_39422, e_39495), Value(mid6_39493), Value((num(r4_39494) - 0.2))}; call(a2_39426, undefined, t73062, uint32_t(3)); }), band7_39435, Value(3.0)}; invoke(t73057, NM(767), SITE(44722), t73058, uint32_t(6)); }); });
}
(void)({ const Value t73063[] = {Value((num(m3_39422) - num(x_39488))), Value(((num(m3_39422) - num(x_39488)) + 0.25)), o0_39486, o1_39487, Value((num(top3_39489) - 0.3)), top3_39489, post2_39434}; call(box11_39428, undefined, t73063, uint32_t(7)); });
}
} else {
if (equal(shape12_39430, TX(2609))) {
{
Value c2_39497 = f4563(roof6_39431, sc_39416); Value q2_39498 = listed({Value((num(element(roof6_39431, 0.0)) * 0.8)), Value((num(element(roof6_39431, 1.0)) * 0.8)), Value((num(element(roof6_39431, 2.0)) * 0.8))});
(void)({ const Value t73064 = L5_39417; ({ const Value t73065[] = {({ const Value t73066[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73066, uint32_t(3)); }), ({ const Value t73067[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73067, uint32_t(3)); }), ({ const Value t73068[] = {add(m3_39422, x_39488), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73068, uint32_t(3)); }), ({ const Value t73069[] = {add(m3_39422, x_39488), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73069, uint32_t(3)); }), c2_39497, Value(3.0)}; invoke(t73064, NM(767), SITE(44723), t73065, uint32_t(6)); }); });
(void)({ const Value t73070[] = {T03_39443, L5_39417, m3_39422, listed({listed({x_39488, o0_39486}), listed({x_39488, o1_39487}), listed({Value((-num(x_39488))), o1_39487}), listed({Value((-num(x_39488))), o0_39486})}), Value(function(w4566, "", 2, {top3_39489, o0_39486}, 2)), q2_39498, listed({Value((-num(x_39488))), x_39488, o0_39486, o1_39487}), Value(10.0)}; call(G.soffit_4300, undefined, t73070, uint32_t(8)); });
(void)({ const Value t73071 = L5_39417; ({ const Value t73072[] = {({ const Value t73073[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73073, uint32_t(3)); }), ({ const Value t73074[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73074, uint32_t(3)); }), ({ const Value t73075[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73075, uint32_t(3)); }), ({ const Value t73076[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73076, uint32_t(3)); }), band7_39435, Value(3.0)}; invoke(t73071, NM(767), SITE(44724), t73072, uint32_t(6)); }); });
(void)({ const Value t73077 = L5_39417; ({ const Value t73078[] = {({ const Value t73079[] = {add(m3_39422, x_39488), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73079, uint32_t(3)); }), ({ const Value t73080[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73080, uint32_t(3)); }), ({ const Value t73081[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73081, uint32_t(3)); }), ({ const Value t73082[] = {add(m3_39422, x_39488), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73082, uint32_t(3)); }), listed({Value((num(element(band7_39435, 0.0)) * 0.8)), Value((num(element(band7_39435, 1.0)) * 0.8)), Value((num(element(band7_39435, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73077, NM(767), SITE(44725), t73078, uint32_t(6)); }); });
(void)({ const Value t73083 = L5_39417; ({ const Value t73084[] = {({ const Value t73085[] = {add(m3_39422, x_39488), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73085, uint32_t(3)); }), ({ const Value t73086[] = {add(m3_39422, x_39488), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73086, uint32_t(3)); }), ({ const Value t73087[] = {add(m3_39422, x_39488), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73087, uint32_t(3)); }), ({ const Value t73088[] = {add(m3_39422, x_39488), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73088, uint32_t(3)); }), band7_39435, Value(3.0)}; invoke(t73083, NM(767), SITE(44726), t73084, uint32_t(6)); }); });
(void)({ const Value t73089 = L5_39417; ({ const Value t73090[] = {({ const Value t73091[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73091, uint32_t(3)); }), ({ const Value t73092[] = {add(m3_39422, x_39488), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73092, uint32_t(3)); }), ({ const Value t73093[] = {add(m3_39422, x_39488), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73093, uint32_t(3)); }), ({ const Value t73094[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73094, uint32_t(3)); }), listed({Value((num(element(band7_39435, 0.0)) * 0.8)), Value((num(element(band7_39435, 1.0)) * 0.8)), Value((num(element(band7_39435, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73089, NM(767), SITE(44727), t73090, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t73095[] = {Value((num(m3_39422) - num(x_39488))), add(m3_39422, x_39488), o0_39486, o1_39487, top3_39489, add(top3_39489, Value(0.75)), roof6_39431}; call(box11_39428, undefined, t73095, uint32_t(7)); });
if (less(get(sc_39416, NM(559), SITE(44728)), Value(0.2), 1)) {
(void)({ const Value t73096[] = {Value((num(m3_39422) - num(x_39488))), add(m3_39422, x_39488), o0_39486, o1_39487, f4563(roof6_39431, sc_39416), add(top3_39489, Value(0.76))}; call(flat12_39427, undefined, t73096, uint32_t(6)); });
}
Value T6_39502 = ({ const Value t73097[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t73097, uint32_t(4)); });
(void)({ const Value t73098[] = {T6_39502, L5_39417, Value(((num(m3_39422) - num(x_39488)) - 0.03)), add(add(m3_39422, x_39488), Value(0.03)), Value((num(o0_39486) - 0.03)), add(o1_39487, Value(0.03)), add(top3_39489, Value((truthy(band22_39433) ? 0.38 : 0.2))), add(top3_39489, Value((truthy(band22_39433) ? 0.62 : 0.52))), band7_39435}; call(G.ring4_4308, undefined, t73098, uint32_t(9)); });
if (truthy(band22_39433)) {
(void)({ const Value t73099[] = {T6_39502, L5_39417, Value(((num(m3_39422) - num(x_39488)) - 0.03)), add(add(m3_39422, x_39488), Value(0.03)), Value((num(o0_39486) - 0.03)), add(o1_39487, Value(0.03)), add(top3_39489, Value(0.12)), add(top3_39489, Value(0.3)), band22_39433}; call(G.ring4_4308, undefined, t73099, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39430, TX(2609))) {
(void)({ const Value t73100[] = {T03_39443, L5_39417, m3_39422, listed({listed({x_39488, o0_39486}), listed({x_39488, o1_39487}), listed({Value((-num(x_39488))), o1_39487}), listed({Value((-num(x_39488))), o0_39486})}), Value(function(w4567, "", 0, {top3_39489}, 2)), (equal(shape12_39430, TX(574)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39488))), x_39488, o0_39486, o1_39487}), Value(10.0)}; call(G.soffit_4300, undefined, t73100, uint32_t(8)); });
}
for (Walk t73101(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t73101.next();) { Value s2_39503 = t73101.now();
for (Walk t73102(listed({Value(9.4), Value(14.6)})); t73102.next();) { Value o_39504 = t73102.now();
{
{
double h4_39505 = (num((equal(shape12_39430, TX(2609)) ? add(top3_39489, Value(((num(o_39504) - num(o0_39486)) * 0.055))) : top3_39489)) - 0.02);
(void)({ const Value t73103[] = {L5_39417, listed({({ const Value t73104[] = {add(add(m3_39422, s2_39503), Value(0.8)), Value((num(o_39504) - 0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73104, uint32_t(3)); }), ({ const Value t73105[] = {add(add(m3_39422, s2_39503), Value(0.8)), add(o_39504, Value(0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73105, uint32_t(3)); }), ({ const Value t73106[] = {Value((num(add(m3_39422, s2_39503)) - 0.8)), add(o_39504, Value(0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73106, uint32_t(3)); }), ({ const Value t73107[] = {Value((num(add(m3_39422, s2_39503)) - 0.8)), Value((num(o_39504) - 0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73107, uint32_t(3)); })})}; call(G.pane8_4307, undefined, t73103, uint32_t(2)); });
}
(void)({ const Value t73108 = get(out10_39420, NM(197), SITE(44729)); ({ const Value t73109[] = {({ Obj* t73110 = object(7); t73110->put(NM(124), ({ const Value t73111[] = {add(m3_39422, s2_39503), o_39504, Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73111, uint32_t(3)); })); t73110->put(NM(61), Value(2.8)); t73110->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t73110->put(NM(60), Value(0.5)); t73110->put(NM(221), Value(7.0)); t73110->put(NM(769), ({ const Value t73112[] = {add(m3_39422, s2_39503), o_39504, Value(0.06)}; call(a2_39426, undefined, t73112, uint32_t(3)); })); copyInto(t73110, (equal(get(get(w_39421, NM(104), SITE(44730)), NM(80), SITE(44731)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t73110}; })}; invoke(t73108, NM(2), SITE(44732), t73109, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t73113[] = {L5_39417, from4_39440, ({ const Value t73114 = get(out10_39420, NM(197), SITE(44733)); ({ const Value t73115[] = {had_39441}; invoke(t73114, NM(74), SITE(44734), t73115, uint32_t(1)); }); }), ({ const Value t73116[] = {m3_39422, Value(G.PUMP_4460), Value(0.0)}; call(a2_39426, undefined, t73116, uint32_t(3)); })}; call(G.beneath_4306, undefined, t73113, uint32_t(4)); });
if (truthy(({ const Value t73117[] = {w_39421, i_39418}; call(G.hasWord_4320, undefined, t73117, uint32_t(2)); }))) {
(void)({ const Value t73118 = get(out10_39420, NM(637), SITE(44735)); ({ const Value t73119[] = {made(SHAPE(698), {TX(2610), i_39418, Value((num(m3_39422) - 8.0)), Value(1.0)})}; invoke(t73118, NM(2), SITE(44736), t73119, uint32_t(1)); }); });
}
Value R6_39444 = ({ const Value t73120[] = {w_39421, i_39418}; call(G.roomOf_2112, undefined, t73120, uint32_t(2)); }); double b0_39445 = (num((truthy(R6_39444) ? get(R6_39444, NM(60), SITE(44737)) : Value((-6.0)))) - 3.1); Value b1_39446 = add((truthy(R6_39444) ? get(R6_39444, NM(129), SITE(44738)) : Value(7.0)), Value(3.1));
(void)({ const Value t73121[] = {Value((num(m3_39422) - num(b1_39446))), Value((num(m3_39422) - b0_39445)), ({ const Value t73122[] = {i_39418, m3_39422}; call(G.tar4_4463, undefined, t73122, uint32_t(2)); }), Value((G.SHOP3_4461 + 0.1)), G.WALK3_4454, Value(0.14), Value(5.0)}; call(flat12_39427, undefined, t73121, uint32_t(7)); });
{
double e_39506 = (G.SHOP3_4461 + 0.1); Value k_39507 = listed({Value((num(element(G.WALK3_4454, 0.0)) * 0.8)), Value((num(element(G.WALK3_4454, 1.0)) * 0.8)), Value((num(element(G.WALK3_4454, 2.0)) * 0.8))});
(void)({ const Value t73123 = L5_39417; ({ const Value t73124[] = {({ const Value t73125[] = {Value((num(m3_39422) - num(b1_39446))), Value(e_39506), Value((-0.1))}; call(a2_39426, undefined, t73125, uint32_t(3)); }), ({ const Value t73126[] = {Value((num(m3_39422) - b0_39445)), Value(e_39506), Value((-0.1))}; call(a2_39426, undefined, t73126, uint32_t(3)); }), ({ const Value t73127[] = {Value((num(m3_39422) - b0_39445)), Value(e_39506), Value(0.14)}; call(a2_39426, undefined, t73127, uint32_t(3)); }), ({ const Value t73128[] = {Value((num(m3_39422) - num(b1_39446))), Value(e_39506), Value(0.14)}; call(a2_39426, undefined, t73128, uint32_t(3)); }), k_39507, Value(3.0)}; invoke(t73123, NM(767), SITE(44739), t73124, uint32_t(6)); }); });
for (Walk t73129(listed({Value((num(m3_39422) - num(b1_39446))), Value((num(m3_39422) - b0_39445))})); t73129.next();) { Value q2_39508 = t73129.now();
(void)({ const Value t73130 = L5_39417; ({ const Value t73131[] = {({ const Value t73132[] = {q2_39508, ({ const Value t73133[] = {i_39418, m3_39422}; call(G.tar4_4463, undefined, t73133, uint32_t(2)); }), Value((-0.1))}; call(a2_39426, undefined, t73132, uint32_t(3)); }), ({ const Value t73134[] = {q2_39508, Value(e_39506), Value((-0.1))}; call(a2_39426, undefined, t73134, uint32_t(3)); }), ({ const Value t73135[] = {q2_39508, Value(e_39506), Value(0.14)}; call(a2_39426, undefined, t73135, uint32_t(3)); }), ({ const Value t73136[] = {q2_39508, ({ const Value t73137[] = {i_39418, m3_39422}; call(G.tar4_4463, undefined, t73137, uint32_t(2)); }), Value(0.14)}; call(a2_39426, undefined, t73136, uint32_t(3)); }), k_39507, Value(3.0)}; invoke(t73130, NM(767), SITE(44740), t73131, uint32_t(6)); }); });
}
}
(void)({ const Value t73138 = get(out10_39420, NM(637), SITE(44741)); ({ const Value t73139[] = {made(SHAPE(699), {TX(1593), ({ const Value t73140 = G.BARE4_4458; ({ const Value t73141[] = {kind3_39442}; invoke(t73140, NM(84), SITE(44742), t73141, uint32_t(1)); }); }), i_39418, m3_39422, m3_39422, listed({Value(b0_39445), b1_39446, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(631), i_39418, Value((num(m3_39422) - 74.0)), Value(1.0)})}; invoke(t73138, NM(2), SITE(44743), t73139, uint32_t(2)); }); });
(void)({ const Value t73144 = ({ const Value t73143 = out10_39420; Value t73142 = get(t73143, NM(1534), SITE(44744)); if (!truthy(t73142)) { t73142 = Value(array()); set(t73143, NM(1534), t73142, SITE(44745)); } t73142; }); ({ const Value t73145[] = {made(SHAPE(700), {({ const Value t73146[] = {m3_39422, Value((G.SHOP3_4461 - 0.4)), Value(1.8)}; call(a2_39426, undefined, t73146, uint32_t(3)); })})}; invoke(t73144, NM(2), SITE(44746), t73145, uint32_t(1)); }); });
if (equal(get(get(w_39421, NM(104), SITE(44747)), NM(80), SITE(44748)), TX(531))) {
(void)({ const Value t73147[] = {({ const Value t73148[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t73148, uint32_t(4)); }), L5_39417, i_39418, G.tar4_4463, listed({Value(b0_39445), (equal(kind3_39442, TX(2184)) ? Value(13.4) : (equal(kind3_39442, TX(53)) ? Value(11.8) : b1_39446))})}; call(G.wall3_8094, undefined, t73147, uint32_t(5)); });
}
return undefined;
}
// function 138097
Value w4665(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40001 = c[0]; 
return listed({element(q2_40001, 0.0), element(q2_40001, 1.0), add(B14_39777->v, D11_39778->v)});
}
// flat12 138239
Value f4698(Value q2_40156) { 
return (truthy(get(q2_40156, NM(302), SITE(46145))) ? get(get(q2_40156, NM(302), SITE(46135)), NM(117), SITE(46136)) : listed({listed({get(get(q2_40156, NM(103), SITE(46137)), NM(321), SITE(46138)), get(get(q2_40156, NM(103), SITE(46139)), NM(368), SITE(46140)), get(get(q2_40156, NM(103), SITE(46141)), NM(322), SITE(46142)), get(get(q2_40156, NM(103), SITE(46143)), NM(369), SITE(46144))})}));
}
// function 138251
Value w4705(const Call& c) { (void)c;     Value q2_40173 = c[0]; 
return Value(!truthy(get(q2_40173, NM(1336), SITE(46202))));
}
// function 138316
Value w4710(const Call& c) { (void)c;     Value s2_40212 = c[0]; 
return get(s2_40212, NM(129), SITE(46208));
}
// function 140025
Value w4862(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40966 = c.fn->held_()[0]; const Value cache2_40971 = c.fn->held_()[1]; const Value sc_40964 = c.fn->held_()[2]; const Value S03_40968 = c.fn->held_()[3];  Value v_41157 = c[0]; 
return ({ Value t76390 = element(v_41157, 0.0); double t76391 = ({ double t76389 = (G.EL2_4613 - 0.15); (t76389 - num(element(v_41157, 2.0))); }); f4853(t76390, Value(t76391), element(v_41157, 1.0), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// function 140274
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41350 = c.fn->held_()[0]; const double o0_41343 = num(c.fn->held_()[1]); const Value A3_41337 = c.fn->held_()[2]; const Value m3_41339 = c.fn->held_()[3]; const Value e_41342 = c.fn->held_()[4];  const Value t76689 = listOf(c[0]); Value u_41351 = element(t76689, 0.0); Value v_41352 = element(t76689, 1.0); 
return ({ double t76693 = ({ double t76690 = (num(get(G.TOWER3_4411, NM(481), SITE(47676))) - 0.09); (t76690 - (0.02 * num(i_41350))); }); double t76694 = ({ double t76691 = (o0_41343 - num(get(G.TOWER3_4411, NM(638), SITE(47677)))); (t76691 + (num(u_41351) * num(get(G.TOWER3_4411, NM(61), SITE(47678))))); }); f4882(Value(t76693), t76694, ({ Value t76692 = get(G.TOWER3_4411, NM(8), SITE(47679)); add(t76692, Value((num(v_41352) * num(get(G.TOWER3_4411, NM(61), SITE(47680)))))); }), A3_41337, m3_41339, e_41342); });
}
// function 140804
Value w4954(const Call& c) { (void)c;   const Value near14_41816 = c.fn->held_()[0]; const Value hh_41815 = c.fn->held_()[1]; const double H7_41799 = num(c.fn->held_()[2]); const Value a0_41811 = c.fn->held_()[3]; const Value b0_41812 = c.fn->held_()[4];  Value p_41836 = c[0]; 
return Value((f4948(p_41836, hh_41815, H7_41799, a0_41811, b0_41812) - 0.3));
}
// W9 140955
Value f4991(Value p_42050, Value z_42051, Value S03_41994) { 
return listed({Value((num(({ double t77712 = Jmod(num(S03_41994), 4000.0); add(Value(t77712), get(p_42050, NM(103), SITE(48325))); })) - num(S03_41994))), z_42051});
}
// weld 144173
Value w5022(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42206 = c[0]; const Value t77822 = c[1]; needObject(t77822); Value own9_42207 = get(t77822, NM(459), SITE(48377)); Value S44_42208 = get(t77822, NM(863), SITE(48378)); Value high4_42209 = get(t77822, NM(227), SITE(48379)); Value A3_42210 = get(t77822, NM(271), SITE(48380)); Value ends4_42211 = get(t77822, NM(225), SITE(48381)); Value len3_42212 = get(t77822, NM(85), SITE(48382)); Value base11_42213 = get(t77822, NM(456), SITE(48383)); Value belt2_42214 = get(t77822, NM(138), SITE(48384)); Value body3_42215 = get(t77822, NM(6), SITE(48385)); Value trim2_42216 = get(t77822, NM(328), SITE(48386)); Value two11_42217 = get(t77822, NM(736), SITE(48387)); Value edge8_42218 = get(t77822, NM(452), SITE(48388)); Value first4_42219 = get(t77822, NM(177), SITE(48389)); Value last4_42220 = get(t77822, NM(1294), SITE(48390)); Value pipe6_42221 = get(t77822, NM(153), SITE(48391)); Value cuts2_42222 = get(t77822, NM(1480), SITE(48392)); Value joints_42223 = get(t77822, NM(1943), SITE(48393)); Value low9_42224 = get(t77822, NM(433), SITE(48394)); 
Value im_42225 = ({ const Value t77823 = c2_42206; ({ const Value t77824[] = {Value(0.0), Value(0.0), S44_42208, high4_42209}; invoke(t77823, NM(242), SITE(48395), t77824, uint32_t(4)); }); }); Value D11_42226 = get(im_42225, NM(235), SITE(48396)); Value body__42231 = f5026(body3_42215); Value trim__42232 = ({ const Value t77825 = trim2_42216; !truthy(t77825) ? t77825 : f5026(trim2_42216); });



if (truthy(low9_42224)) {
{ double X_42290 = Jmax(0.0, std::floor(num(f5024(Value(0.0), A3_42210))));
for (; ({ double t77827 = X_42290; less(Value(t77827), f5024(Value(48.0), A3_42210), 0); }); (X_42290 = (X_42290 + 1.0))) {
{
Value b_42291 = ({ const Value t77828[] = {Value(({ double t77830 = ({ double t77829 = X_42290; (t77829 - num(get(A3_42210, NM(7), SITE(48397)))); }); (t77830 / num(get(A3_42210, NM(152), SITE(48398)))); }))}; call(low9_42224, undefined, t77828, uint32_t(1)); });
if (equal(b_42291, null)) {
continue;
}
double q2_42292 = ({ double t77831 = X_42290; f5023(Value(t77831), f5025(add(b_42291, Value(1.6)), A3_42210), high4_42209, S44_42208); });
if (less(element(D11_42226, (q2_42292 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42293 = std::ceil(f5025(add(b_42291, Value(1.0)), A3_42210));
for (; ({ double t77833 = Y_42293; (t77833 < Jmin(num(high4_42209), f5025(Value((num(base11_42213) - 3.0)), A3_42210))); }); (Y_42293 = (Y_42293 + 1.0))) {
{
double i_42294 = (({ double t77834 = (Y_42293 * num(S44_42208)); (t77834 + X_42290); }) * 4.0);
(void)({ const Value t77835 = element(D11_42226, q2_42292); put(D11_42226, Value(i_42294), t77835); t77835; });
(void)({ const Value t77836 = element(D11_42226, (q2_42292 + 1.0)); put(D11_42226, Value((i_42294 + 1.0)), t77836); t77836; });
(void)({ const Value t77837 = element(D11_42226, (q2_42292 + 2.0)); put(D11_42226, Value((i_42294 + 2.0)), t77837); t77837; });
(void)({ const double t77838 = 255.0; put(D11_42226, Value((i_42294 + 3.0)), Value(t77838)); t77838; });
}
} }
}
} }
}
for (Walk t77839(cuts2_42222); t77839.next();) { const Value t77840 = listOf(t77839.now()); Value z0_42295 = element(t77840, 0.0); Value z1_42296 = element(t77840, 1.0); Value y02_42297 = element(t77840, 2.0); Value y12_42298 = element(t77840, 3.0);
{
Value a2_42300 = f5036(z0_42295, (-1.0), y02_42297, y12_42298, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208); Value b_42301 = f5036(z1_42296, 1.0, y02_42297, y12_42298, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208);
if ((!truthy(a2_42300) && !truthy(b_42301))) {
continue;
}
{ double Y_42311 = std::ceil(f5025(y12_42298, A3_42210));
for (; ({ double t77842 = Y_42311; (t77842 < f5025(y02_42297, A3_42210)); }); (Y_42311 = (Y_42311 + 1.0))) {
{
Value n3_42312 = ({ const Value t77843[] = {Value(Jround(((({ double t77845 = ({ Value t77844 = get(A3_42210, NM(8), SITE(48399)); (num(t77844) - Y_42311); }); (t77845 / num(get(A3_42210, NM(152), SITE(48400)))); }) - num(y02_42297)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42298) - num(y02_42297)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77843, uint32_t(3)); }); double X0_42313 = Jround(num(f5024(z0_42295, A3_42210))); double X1_42314 = Jround(num(f5024(z1_42296, A3_42210)));
{ double X_42315 = X0_42313;
for (; (X_42315 <= X1_42314); (X_42315 = (X_42315 + 1.0))) {
{
double i_42316 = (({ double t77847 = (Y_42311 * num(S44_42208)); (t77847 + X_42315); }) * 4.0); double u_42317 = ((X_42315 - X0_42313) / (X1_42314 - X0_42313));
if (less(element(D11_42226, (i_42316 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42318 = 0.0;
for (; (e_42318 < 3.0); (e_42318 = (e_42318 + 1.0))) {
(void)({ double t77855 = (i_42316 + e_42318); ({ const Value t77854 = ({ const Value t77849[] = {element(({ Value t77851 = ({ const Value t77850 = a2_42300; truthy(t77850) ? t77850 : b_42301; }); element(t77851, e_42318); }), n3_42312), element(({ Value t77853 = ({ const Value t77852 = b_42301; truthy(t77852) ? t77852 : a2_42300; }); element(t77853, e_42318); }), n3_42312), Value(u_42317)}; call(G.mix3_265, undefined, t77849, uint32_t(3)); }); put(D11_42226, Value(t77855), t77854); t77854; }); });
} }
(void)({ const double t77856 = 255.0; put(D11_42226, Value((i_42316 + 3.0)), Value(t77856)); t77856; });
}
} }
}
} }
}
}
{ Value y_42319 = base11_42213;
for (; ({ Value t77859 = y_42319; less(t77859, add(belt2_42214, Value((truthy(own9_42207) ? 60.0 : 0.0))), 0); }); (void)(y_42319 = ({ Value t77857 = y_42319; add(t77857, Value((1.0 / num(get(A3_42210, NM(152), SITE(48401)))))); }))) {
{
Value a2_42320 = ({ const Value t77860[] = {y_42319}; call(first4_42219, undefined, t77860, uint32_t(1)); }); Value b_42321 = ({ const Value t77861[] = {y_42319}; call(last4_42220, undefined, t77861, uint32_t(1)); });
if (equal(a2_42320, null)) {
continue;
}
Value z0_42322 = (({ Value t77863 = y_42319; less(t77863, element(pipe6_42221, 1.0), 0); }) ? Value(({ Value t77862 = add(a2_42320, Value(2.0)); Jmax(num(t77862), num(add(element(pipe6_42221, 0.0), Value(1.0)))); })) : add(a2_42320, Value(2.0)));
(void)({ Value t77865 = y_42319; f5029((-1.0), z0_42322, t77865, ({ Value t77864 = f5024(z0_42322, A3_42210); f5023(t77864, f5025(y_42319, A3_42210), high4_42209, S44_42208); }), D11_42226, high4_42209, S44_42208, A3_42210); });
(void)({ double t77867 = (num(b_42321) - 2.0); Value t77868 = add(len3_42212, Value(1.0)); Value t77869 = y_42319; f5029(t77867, t77868, t77869, ({ Value t77866 = f5024(Value((num(b_42321) - 2.0)), A3_42210); f5023(t77866, f5025(y_42319, A3_42210), high4_42209, S44_42208); }), D11_42226, high4_42209, S44_42208, A3_42210); });
}
} }
Value one11_42238 = listed({Value(0.0)});
for (Walk t77870(ends4_42211); t77870.next();) { Value q2_42336 = t77870.now();
{
double N8_42337 = std::floor((num(get(edge8_42218, NM(227), SITE(48402))) - num(base11_42213))); Value l_42338 = Value(array());
{ double n3_42347 = 0.0;
for (; (n3_42347 < N8_42337); (n3_42347 = (n3_42347 + 1.0))) {
{
Value y_42348 = add(add(base11_42213, Value(n3_42347)), Value(0.5)); Value z_42349 = ({ const Value t77872 = q2_42336; ({ const Value t77873[] = {y_42348}; invoke(t77872, NM(725), SITE(48403), t77873, uint32_t(1)); }); }); Value x_42350 = ({ const Value t77874 = q2_42336; ({ const Value t77875[] = {y_42348}; invoke(t77874, NM(62), SITE(48404), t77875, uint32_t(1)); }); }); Value p_42351 = f5027(y_42348, trim__42232, two11_42217, body__42231); Value r4_42352 = Value(array()); Value s2_42353 = Value(array());
{ double d2_42356 = 1.0;
for (; (d2_42356 < 6.0); (void)(d2_42356 = (d2_42356 + 0.5))) {
{
(void)({ const Value t77877 = r4_42352; ({ const Value t77878[] = {Value(({ Value t77882 = ({ Value t77880 = element(get(q2_42336, NM(7), SITE(48405)), 0.0); add(t77880, Value(({ double t77879 = (num(x_42350) - d2_42356); (t77879 * num(get(q2_42336, NM(152), SITE(48406)))); }))); }); f5023(t77882, ({ Value t77881 = get(q2_42336, NM(8), SITE(48407)); (num(t77881) - (num(y_42348) * num(get(q2_42336, NM(152), SITE(48408))))); }), high4_42209, S44_42208); }))}; invoke(t77877, NM(2), SITE(48409), t77878, uint32_t(1)); }); });
(void)({ const Value t77883 = s2_42353; ({ const Value t77884[] = {Value(({ Value t77886 = f5024(add(z_42349, Value(({ Value t77885 = get(q2_42336, NM(370), SITE(48410)); (num(t77885) * d2_42356); }))), A3_42210); f5023(t77886, f5025(y_42348, A3_42210), high4_42209, S44_42208); }))}; invoke(t77883, NM(2), SITE(48411), t77884, uint32_t(1)); }); });
}
} }
Value a2_42354 = f5030(r4_42352, p_42351, undefined, D11_42226); Value b_42355 = f5030(s2_42353, p_42351, undefined, D11_42226);
(void)({ const Value t77887 = l_42338; ({ const Value t77888[] = {(truthy(({ const Value t77891 = a2_42354; !truthy(t77891) ? t77891 : b_42355; })) ? ({ const Value t77889 = a2_42354; ({ const Value t77890[] = {Value(function(w5041, "", 2, {b_42355}, 2))}; invoke(t77889, NM(16), SITE(48412), t77890, uint32_t(1)); }); }) : null)}; invoke(t77887, NM(2), SITE(48413), t77888, uint32_t(1)); }); });
}
} }
Value d_42339 = f5031(l_42338, 4.0);
if (!truthy(d_42339)) {
continue;
}
double near14_42340 = 20.0; double far8_42341 = 30.0; Value W22_42342 = ({ const Value t77892[] = {Value(257.0)}; construct(global(NM(213), SITE(48414)), t77892, uint32_t(1)); });
{ double i_42360 = 0.0;
for (; (i_42360 < 257.0); (i_42360 = (i_42360 + 1.0))) {
(void)({ double t77896 = i_42360; ({ const double t77895 = (0.5 * num(({ const Value t77894[] = {Value((i_42360 / 256.0))}; call(G.soft8_4759, undefined, t77894, uint32_t(1)); }))); put(W22_42342, Value(t77896), Value(t77895)); t77895; }); });
} }
Value more8_42345 = ({ const Value t77897 = get(q2_42336, NM(7), SITE(48415)); ({ const Value t77898[] = {Value(function(w5044, "", 1, {q2_42336}, 2))}; invoke(t77897, NM(16), SITE(48416), t77898, uint32_t(1)); }); });
{ double Y_42363 = std::ceil(({ Value t77901 = get(q2_42336, NM(8), SITE(48417)); (num(t77901) - ({ Value t77900 = add(base11_42213, Value(N8_42337)); (num(t77900) * num(get(q2_42336, NM(152), SITE(48418)))); })); }));
for (; ({ double t77903 = Y_42363; (t77903 < ({ Value t77902 = get(q2_42336, NM(8), SITE(48419)); (num(t77902) - (num(base11_42213) * num(get(q2_42336, NM(152), SITE(48420))))); })); }); (Y_42363 = (Y_42363 + 1.0))) {
{
double y_42364 = ({ double t77905 = ({ Value t77904 = get(q2_42336, NM(8), SITE(48421)); (num(t77904) - Y_42363); }); (t77905 / num(get(q2_42336, NM(152), SITE(48422)))); }); Value n3_42365 = ({ const Value t77906[] = {Value(std::floor((y_42364 - num(base11_42213)))), Value(0.0), Value((N8_42337 - 1.0))}; call(G.clamp4_264, undefined, t77906, uint32_t(3)); });
if (!f5042(n3_42365, d_42339)) {
continue;
}
Value x_42366 = ({ const Value t77907 = q2_42336; ({ const Value t77908[] = {Value(y_42364)}; invoke(t77907, NM(62), SITE(48423), t77908, uint32_t(1)); }); }); Value p_42367 = f5027(Value(y_42364), trim__42232, two11_42217, body__42231); double a2_42368 = Jmax(0.0, ({ double t77909 = (num(x_42366) - near14_42340); (t77909 * num(get(q2_42336, NM(152), SITE(48424)))); })); double b_42369 = ({ Value t77910 = add(x_42366, Value(4.0)); (num(t77910) * num(get(q2_42336, NM(152), SITE(48425)))); });
for (Walk t77911(listed({Value(1.0), Value((-1.0))})); t77911.next();) { Value s2_42370 = t77911.now();
{ double v_42371 = std::floor(a2_42368);
for (; (v_42371 < b_42369); (v_42371 = (v_42371 + 1.0))) {
{
double X_42372 = Jround(num(({ Value t77913 = element(get(q2_42336, NM(7), SITE(48426)), 0.0); add(t77913, Value((num(s2_42370) * v_42371))); })));
if (({ double t77914 = std::fabs((X_42372 - num(element(get(q2_42336, NM(7), SITE(48427)), 0.0)))); (t77914 >= (num(get(q2_42336, NM(295), SITE(48428))) - 1.0)); })) {
break;
}
(void)({ double t77916 = (((Y_42363 * num(S44_42208)) + X_42372) * 4.0); Value t77917 = f5043(((num(x_42366) - ({ double t77915 = v_42371; (t77915 / num(get(q2_42336, NM(152), SITE(48429)))); })) / near14_42340), W22_42342); f5040(t77916, t77917, d_42339, n3_42365, p_42367, more8_42345, (less(Value(y_42364), add(belt2_42214, Value(3.0)), 1) ? 0.5 : 0.16), one11_42238, D11_42226); });
}
} }
}
}
} }
Value neg_42346 = ({ const Value t77918 = d_42339; ({ const Value t77919[] = {Value(function(w5045, "", 1, {}, 2))}; invoke(t77918, NM(16), SITE(48430), t77919, uint32_t(1)); }); });
{ double Y_42375 = std::ceil(f5025(add(base11_42213, Value(N8_42337)), A3_42210));
for (; ({ double t77921 = Y_42375; (t77921 < f5025(base11_42213, A3_42210)); }); (Y_42375 = (Y_42375 + 1.0))) {
{
double y_42376 = ({ double t77923 = ({ Value t77922 = get(A3_42210, NM(8), SITE(48431)); (num(t77922) - Y_42375); }); (t77923 / num(get(A3_42210, NM(152), SITE(48432)))); }); Value n3_42377 = ({ const Value t77924[] = {Value(std::floor((y_42376 - num(base11_42213)))), Value(0.0), Value((N8_42337 - 1.0))}; call(G.clamp4_264, undefined, t77924, uint32_t(3)); });
if (!f5042(n3_42377, d_42339)) {
continue;
}
Value z_42378 = ({ const Value t77925 = q2_42336; ({ const Value t77926[] = {Value(y_42376)}; invoke(t77925, NM(725), SITE(48433), t77926, uint32_t(1)); }); }); Value p_42379 = f5027(Value(y_42376), trim__42232, two11_42217, body__42231); Value a2_42380 = f5024(Value((less(get(q2_42336, NM(370), SITE(48434)), Value(0.0), 1) ? (num(z_42378) - 4.0) : (num(z_42378) - far8_42341))), A3_42210); Value b_42381 = f5024((less(get(q2_42336, NM(370), SITE(48435)), Value(0.0), 1) ? add(z_42378, Value(far8_42341)) : add(z_42378, Value(4.0))), A3_42210);
{ double X_42382 = Jmax(0.0, std::floor(num(a2_42380)));
for (; (X_42382 < Jmin(num(S44_42208), num(b_42381))); (X_42382 = (X_42382 + 1.0))) {
(void)({ double t77932 = (({ double t77928 = (Y_42375 * num(S44_42208)); (t77928 + X_42382); }) * 4.0); Value t77933 = f5043((({ double t77931 = (({ double t77930 = ({ double t77929 = X_42382; (t77929 - num(get(A3_42210, NM(7), SITE(48436)))); }); (t77930 / num(get(A3_42210, NM(152), SITE(48437)))); }) - num(z_42378)); (t77931 * num(get(q2_42336, NM(370), SITE(48438)))); }) / far8_42341), W22_42342); f5040(t77932, t77933, neg_42346, n3_42377, p_42379, one11_42238, (less(Value(y_42376), add(belt2_42214, Value(3.0)), 1) ? 0.5 : 0.16), one11_42238, D11_42226); });
} }
}
} }
}
}
{
double N8_42383 = std::floor(num(len3_42212)); Value l_42384 = Value(array()); Value h4_42385 = Value(array());
{ double n3_42388 = 0.0;
for (; (n3_42388 < N8_42383); (n3_42388 = (n3_42388 + 1.0))) {
{
Value y_42389 = ({ const Value t77935[] = {Value((n3_42388 + 0.5))}; call(edge8_42218, undefined, t77935, uint32_t(1)); });
(void)({ const Value t77936 = h4_42385; ({ const Value t77937[] = {y_42389}; invoke(t77936, NM(2), SITE(48439), t77937, uint32_t(1)); }); });
if (equal(y_42389, null)) {
{
(void)({ const Value t77938 = l_42384; ({ const Value t77939[] = {null}; invoke(t77938, NM(2), SITE(48440), t77939, uint32_t(1)); }); });
continue;
}
}
Value s2_42390 = Value(array());
{ double d2_42392 = 0.5;
for (; (d2_42392 < 5.0); (void)(d2_42392 = (d2_42392 + 0.5))) {
(void)({ const Value t77941 = s2_42390; ({ const Value t77942[] = {Value(({ Value t77943 = f5024(Value((n3_42388 + 0.5)), A3_42210); f5023(t77943, f5025(Value((num(y_42389) - d2_42392)), A3_42210), high4_42209, S44_42208); }))}; invoke(t77941, NM(2), SITE(48441), t77942, uint32_t(1)); }); });
} }
Value m3_42391 = f5030(s2_42390, f5027(y_42389, trim__42232, two11_42217, body__42231), undefined, D11_42226);
(void)({ const Value t77944 = l_42384; ({ const Value t77945[] = {({ const Value t77948 = m3_42391; !truthy(t77948) ? t77948 : ({ const Value t77946 = m3_42391; ({ const Value t77947[] = {Value(function(w5047, "", 2, {y_42389, trim__42232, two11_42217, body__42231}, 2))}; invoke(t77946, NM(16), SITE(48442), t77947, uint32_t(1)); }); }); })}; invoke(t77944, NM(2), SITE(48443), t77945, uint32_t(1)); }); });
}
} }
Value d_42386 = f5031(l_42384, 5.0); Value on14_42387 = ({ const Value t77949[] = {({ const Value t77950 = h4_42385; ({ const Value t77951[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t77950, NM(16), SITE(48444), t77951, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4760, undefined, t77949, uint32_t(2)); });
if (truthy(d_42386)) {
{ double X_42396 = Jmax(0.0, std::ceil(num(f5024(Value(0.0), A3_42210))));
for (; ({ double t77953 = X_42396; (t77953 < Jmin(num(S44_42208), num(f5024(Value(N8_42383), A3_42210)))); }); (X_42396 = (X_42396 + 1.0))) {
{
Value n3_42397 = ({ const Value t77954[] = {Value(std::floor(({ double t77956 = ({ double t77955 = X_42396; (t77955 - num(get(A3_42210, NM(7), SITE(48445)))); }); (t77956 / num(get(A3_42210, NM(152), SITE(48446)))); }))), Value(0.0), Value((N8_42383 - 1.0))}; call(G.clamp4_264, undefined, t77954, uint32_t(3)); }); Value y_42398 = element(h4_42385, n3_42397);
if (equal(y_42398, null)) {
continue;
}
Value p_42399 = f5027(y_42398, trim__42232, two11_42217, body__42231); Value w_42400 = ({ const Value t77957[] = {Value(((num(element(on14_42387, n3_42397)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77957, uint32_t(1)); });
{ double Y_42401 = std::floor(f5025(add(y_42398, Value(4.0)), A3_42210));
for (; ({ double t77959 = Y_42401; (t77959 < f5025(Value((num(y_42398) - 11.0)), A3_42210)); }); (Y_42401 = (Y_42401 + 1.0))) {
(void)({ double t77964 = (({ double t77960 = (Y_42401 * num(S44_42208)); (t77960 + X_42396); }) * 4.0); f5040(t77964, Value((num(w_42400) * num(({ const Value t77961[] = {Value(((num(y_42398) - ({ double t77963 = ({ Value t77962 = get(A3_42210, NM(8), SITE(48447)); (num(t77962) - Y_42401); }); (t77963 / num(get(A3_42210, NM(152), SITE(48448)))); })) / 11.0))}; call(G.soft8_4759, undefined, t77961, uint32_t(1)); })))), d_42386, n3_42397, p_42399, undefined, MISSING, one11_42238, D11_42226); });
} }
}
} }
}
}
if (truthy(({ const Value t77965 = own9_42207; !truthy(t77965) ? t77965 : Value(less(element(f5027(add(belt2_42214, Value(9.0)), trim__42232, two11_42217, body__42231), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42402 = element(ends4_42211, 0.0); Value more8_42403 = ({ const Value t77966 = get(q2_42402, NM(7), SITE(48449)); ({ const Value t77967[] = {Value(function(w5049, "", 1, {q2_42402}, 2))}; invoke(t77966, NM(16), SITE(48450), t77967, uint32_t(1)); }); }); double half6_42404 = ({ double t77971 = (num(get(q2_42402, NM(295), SITE(48451))) - 2.0); Jmin(t77971, ({ Value t77970 = ({ const Value t77968 = q2_42402; ({ const Value t77969[] = {belt2_42214}; invoke(t77968, NM(62), SITE(48452), t77969, uint32_t(1)); }); }); (num(t77970) * num(get(q2_42402, NM(152), SITE(48453)))); })); });
{ double Y_42406 = std::floor(({ Value t77974 = get(q2_42402, NM(8), SITE(48454)); (num(t77974) - ({ Value t77973 = add(get(edge8_42218, NM(227), SITE(48455)), Value(16.0)); (num(t77973) * num(get(q2_42402, NM(152), SITE(48456)))); })); }));
for (; ({ double t77977 = Y_42406; (t77977 < ({ Value t77976 = get(q2_42402, NM(8), SITE(48457)); (num(t77976) - ({ Value t77975 = add(belt2_42214, Value(1.0)); (num(t77975) * num(get(q2_42402, NM(152), SITE(48458)))); })); })); }); (Y_42406 = (Y_42406 + 1.0))) {
{
double y_42407 = ({ double t77979 = ({ Value t77978 = get(q2_42402, NM(8), SITE(48459)); (num(t77978) - Y_42406); }); (t77979 / num(get(q2_42402, NM(152), SITE(48460)))); }); Value p_42408 = f5027(Value(y_42407), trim__42232, two11_42217, body__42231); double w_42409 = (0.9 * num(({ const Value t77980[] = {Value((((y_42407 - num(belt2_42214)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77980, uint32_t(1)); })));
{ double X_42410 = std::ceil((-half6_42404));
for (; (X_42410 < half6_42404); (X_42410 = (X_42410 + 1.0))) {
{
double i_42411 = (({ double t77983 = (Y_42406 * num(S44_42208)); (t77983 + Jround(num(({ Value t77982 = element(get(q2_42402, NM(7), SITE(48461)), 0.0); add(t77982, Value(X_42410)); })))); }) * 4.0); double k_42412 = (f5028(Value(i_42411), p_42408, Value(0.6), D11_42226) * w_42409);
if ((k_42412 > 0.01)) {
{ double e_42413 = 0.0;
for (; (e_42413 < 3.0); (e_42413 = (e_42413 + 1.0))) {
{
double d_42414 = (({ Value t77985 = element(p_42408, e_42413); (num(t77985) - num(element(D11_42226, (i_42411 + e_42413)))); }) * k_42412);
for (Walk t77986(more8_42403); t77986.next();) { Value o_42415 = t77986.now();
(void)({ const Value t77987 = D11_42226; const Value t77988 = ({ Value t77991 = add(Value(i_42411), o_42415); add(t77991, Value(e_42413)); }); const Value t77989 = element(t77987, t77988); const Value t77990 = add(t77989, Value(d_42414)); put(t77987, t77988, t77990); t77990; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42416 = element(ends4_42211, 0.0); double half6_42417 = std::floor(num(add(({ const Value t77992 = q2_42416; ({ const Value t77993[] = {belt2_42214}; invoke(t77992, NM(62), SITE(48462), t77993, uint32_t(1)); }); }), Value(4.0)))); Value more8_42418 = ({ const Value t77994 = get(q2_42416, NM(7), SITE(48463)); ({ const Value t77995[] = {Value(function(w5050, "", 1, {q2_42416}, 2))}; invoke(t77994, NM(16), SITE(48464), t77995, uint32_t(1)); }); });
for (Walk t77996(joints_42223); t77996.next();) { const Value t77997 = listOf(t77996.now()); Value y_42420 = element(t77997, 0.0); Value s2_42421 = element(t77997, 1.0);
{
Value p_42422 = f5027(y_42420, trim__42232, two11_42217, body__42231); Value l_42423 = Value(array());
{ double x_42425 = 0.0;
for (; (x_42425 < half6_42417); (x_42425 = (x_42425 + 1.0))) {
{
Value g_42426 = Value(array());
{ double d2_42428 = 0.6;
for (; (d2_42428 < 4.0); (void)(d2_42428 = (d2_42428 + 0.7))) {
(void)({ const Value t78000 = g_42426; ({ const Value t78001[] = {Value(({ Value t78006 = ({ Value t78003 = element(get(q2_42416, NM(7), SITE(48465)), 0.0); add(t78003, Value(({ double t78002 = (x_42425 + 0.5); (t78002 * num(get(q2_42416, NM(152), SITE(48466)))); }))); }); f5023(t78006, ({ Value t78005 = get(q2_42416, NM(8), SITE(48467)); (num(t78005) - ({ double t78004 = (num(y_42420) - (num(s2_42421) * d2_42428)); (t78004 * num(get(q2_42416, NM(152), SITE(48468)))); })); }), high4_42209, S44_42208); }))}; invoke(t78000, NM(2), SITE(48469), t78001, uint32_t(1)); }); });
} }
Value m3_42427 = f5030(g_42426, p_42422, Value(0.6), D11_42226);
(void)({ const Value t78007 = l_42423; ({ const Value t78008[] = {({ const Value t78011 = m3_42427; !truthy(t78011) ? t78011 : ({ const Value t78009 = m3_42427; ({ const Value t78010[] = {Value(function(w5051, "", 2, {p_42422}, 2))}; invoke(t78009, NM(16), SITE(48470), t78010, uint32_t(1)); }); }); })}; invoke(t78007, NM(2), SITE(48471), t78008, uint32_t(1)); }); });
}
} }
Value d_42424 = ({ const bool t78014 = less(lengthOf(({ const Value t78012 = l_42423; ({ const Value t78013[] = {Value(function(w5052, "", 1, {}, 2))}; invoke(t78012, NM(70), SITE(48472), t78013, uint32_t(1)); }); }), SITE(48473)), Value((half6_42417 * 0.15)), 1); !t78014 ? Value(t78014) : f5031(l_42423, 3.0); });
if (truthy(d_42424)) {
{ double Y_42432 = std::floor(({ Value t78017 = get(q2_42416, NM(8), SITE(48474)); (num(t78017) - ({ Value t78016 = add(y_42420, Value((less(s2_42421, Value(0.0), 1) ? 3.0 : 12.0))); (num(t78016) * num(get(q2_42416, NM(152), SITE(48475)))); })); }));
for (; ({ double t78020 = Y_42432; (t78020 < ({ Value t78019 = get(q2_42416, NM(8), SITE(48476)); (num(t78019) - ({ double t78018 = (num(y_42420) - (less(s2_42421, Value(0.0), 1) ? 12.0 : 3.0)); (t78018 * num(get(q2_42416, NM(152), SITE(48477)))); })); })); }); (Y_42432 = (Y_42432 + 1.0))) {
{
Value w_42433 = ({ const Value t78021[] = {Value((((num(y_42420) - ({ double t78023 = ({ Value t78022 = get(q2_42416, NM(8), SITE(48478)); (num(t78022) - Y_42432); }); (t78023 / num(get(q2_42416, NM(152), SITE(48479)))); })) * num(s2_42421)) / 12.0))}; call(G.soft8_4759, undefined, t78021, uint32_t(1)); });
{ double X_42434 = std::ceil(((-half6_42417) * num(get(q2_42416, NM(152), SITE(48480)))));
for (; ({ double t78025 = X_42434; (t78025 < (half6_42417 * num(get(q2_42416, NM(152), SITE(48481))))); }); (X_42434 = (X_42434 + 1.0))) {
(void)({ double t78029 = (({ double t78027 = (Y_42432 * num(S44_42208)); (t78027 + Jround(num(({ Value t78026 = element(get(q2_42416, NM(7), SITE(48482)), 0.0); add(t78026, Value(X_42434)); })))); }) * 4.0); f5040(t78029, w_42433, d_42424, Value(Jmin((half6_42417 - 1.0), std::floor(({ double t78028 = std::fabs(X_42434); (t78028 / num(get(q2_42416, NM(152), SITE(48483)))); })))), p_42422, more8_42418, 0.6, one11_42238, D11_42226); });
} }
}
} }
}
}
}
}
(void)({ const Value t78030 = c2_42206; ({ const Value t78031[] = {im_42225, Value(0.0), Value(0.0)}; invoke(t78030, NM(243), SITE(48484), t78031, uint32_t(3)); }); });
return undefined;
}
// function 144782
Value w5126(const Call& c) { (void)c;   const Value u_42858 = c.fn->held_()[0];  Value v_42859 = c[0]; 
return Value((std::fabs((num(v_42859) - num(u_42858))) > 0.003));
}
// face7 144831
Value w5140(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42826 = c.fn->held_()[0]; const Value E2_42547 = c.fn->held_()[1]; const Value tub_42811 = c.fn->held_()[2]; const Value len3_42562 = c.fn->held_()[3]; const Value w_42560 = c.fn->held_()[4]; const Value big4_42550 = c.fn->held_()[5]; const Value side8_42546 = c.fn->held_()[6]; Box* trim2_42549 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42809 = c.fn->held_()[8]; const Value Hd_42583 = c.fn->held_()[9]; const double zH_42585 = num(c.fn->held_()[10]); const Value uH_42590 = c.fn->held_()[11]; const Value put7_42604 = c.fn->held_()[12]; const Value pz_42823 = c.fn->held_()[13]; const Value py2_42824 = c.fn->held_()[14]; const Value V5_42603 = c.fn->held_()[15]; const double tw_42566 = num(c.fn->held_()[16]); const double kE_42568 = num(c.fn->held_()[17]); const double S44_42556 = num(c.fn->held_()[18]); const double sideY_42565 = num(c.fn->held_()[19]); const double th2_42567 = num(c.fn->held_()[20]); const double TT_42558 = num(c.fn->held_()[21]); const double kS_42564 = num(c.fn->held_()[22]);  Value a2_42905 = c[0]; Value b_42906 = c[1]; Value c__42907 = c[2]; Value d_42908 = c[3]; Value na_42909 = c[4]; Value nb_42910 = c[5]; Value nc_42911 = c[6]; Value nd_42912 = c[7]; Value sx_42913 = c[8]; 
Value N8_42914 = ({ const Value t79477[] = {listed({({ Value t79480 = ({ Value t79479 = ({ Value t79478 = element(na_42909, 0.0); add(t79478, element(nb_42910, 0.0)); }); add(t79479, element(nc_42911, 0.0)); }); add(t79480, element(nd_42912, 0.0)); }), ({ Value t79483 = ({ Value t79482 = ({ Value t79481 = element(na_42909, 1.0); add(t79481, element(nb_42910, 1.0)); }); add(t79482, element(nc_42911, 1.0)); }); add(t79483, element(nd_42912, 1.0)); }), ({ Value t79486 = ({ Value t79485 = ({ Value t79484 = element(na_42909, 2.0); add(t79484, element(nb_42910, 2.0)); }); add(t79485, element(nc_42911, 2.0)); }); add(t79486, element(nd_42912, 2.0)); })})}; call(G.norm2_4766, undefined, t79477, uint32_t(1)); }); double s2_42915 = std::fabs(num(element(N8_42914, 0.0))); double back7_42916 = (-num(element(N8_42914, 2.0))); Value fore2_42917 = element(N8_42914, 2.0); double y_42918 = (num(({ Value t79489 = ({ Value t79488 = ({ Value t79487 = element(a2_42905, 1.0); add(t79487, element(b_42906, 1.0)); }); add(t79488, element(c__42907, 1.0)); }); add(t79489, element(d_42908, 1.0)); })) / 4.0); Value free4_42919 = ({ const Value t79492 = ({ const Value t79490 = lengthOf(open11_42826, SITE(49351)); !truthy(t79490) ? t79490 : Value((s2_42915 > 0.35)); }); !truthy(t79492) ? t79492 : f5138((num(({ Value t79491 = element(a2_42905, 2.0); add(t79491, element(c__42907, 2.0)); })) / 2.0), y_42918, open11_42826); });
double k_42920 = 0.0; Value f3_42921 = undefined; double mode_42922 = 0.0;
double zm_42923 = (num(({ Value t79493 = element(a2_42905, 2.0); add(t79493, element(c__42907, 2.0)); })) / 2.0); Value g_42924 = get(E2_42547, NM(1942), SITE(49352)); Value pit3_42925 = ({ const Value t79503 = ({ const Value t79500 = ({ const Value t79495 = ({ const Value t79494 = tub_42811; !truthy(t79494) ? t79494 : Value((s2_42915 < 0.9)); }); !truthy(t79495) ? t79495 : f5131(y_42918, zm_42923, tub_42811); }); !truthy(t79500) ? t79500 : Value(({ double t79499 = ({ double t79496 = std::fabs(num(element(a2_42905, 0.0))); Jmax(t79496, std::fabs(num(element(c__42907, 0.0)))); }); (t79499 < (({ double t79498 = ((num(({ const Value t79497[] = {get(E2_42547, NM(142), SITE(49353)), Value((zm_42923 / num(len3_42562)))}; call(G.line6_4765, undefined, t79497, uint32_t(2)); })) * num(w_42560)) / 2.0); (t79498 * num(get(tub_42811, NM(4), SITE(49354)))); }) + 2.0)); })); }); !truthy(t79503) ? t79503 : ({ const Value t79501 = listed({a2_42905, b_42906, c__42907, d_42908}); ({ const Value t79502[] = {Value(function(w5141, "", 1, {tub_42811}, 2))}; invoke(t79501, NM(73), SITE(49355), t79502, uint32_t(1)); }); }); }); double turn8_42926 = (truthy(({ const Value t79517 = ({ const Value t79516 = ({ const Value t79515 = ({ const Value t79514 = ({ const Value t79513 = g_42924; !truthy(t79513) ? t79513 : Value(less(Value(zm_42923), element(({ const Value t79511 = get(g_42924, NM(81), SITE(49359)); ({ const Value t79512[] = {Value((-1.0))}; invoke(t79511, NM(81), SITE(49360), t79512, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79514) ? t79514 : Value(less(Value(y_42918), element(get(g_42924, NM(8), SITE(49361)), 0.0), 1)); }); !truthy(t79515) ? t79515 : Value(less(Value(y_42918), element(get(g_42924, NM(8), SITE(49362)), 1.0), 0)); }); !truthy(t79516) ? t79516 : Value(less(element(N8_42914, 1.0), Value(0.92), 0)); }); !truthy(t79517) ? t79517 : Value(less(fore2_42917, Value(0.5), 0)); })) ? ((({ double t79510 = std::fabs(({ Value t79508 = ({ const Value t79504[] = {get(g_42924, NM(81), SITE(49356)), Value(({ Value t79505 = element(a2_42905, 2.0); Jmax(num(t79505), num(element(c__42907, 2.0))); }))}; call(G.line6_4765, undefined, t79504, uint32_t(2)); }); (num(t79508) - num(({ const Value t79506[] = {get(g_42924, NM(81), SITE(49357)), Value(({ Value t79507 = element(a2_42905, 2.0); Jmin(num(t79507), num(element(c__42907, 2.0))); }))}; call(G.line6_4765, undefined, t79506, uint32_t(2)); }))); })); (t79510 > (std::fabs(({ Value t79509 = element(a2_42905, 2.0); (num(t79509) - num(element(c__42907, 2.0))); })) * 0.85)); }) || less(Value(zm_42923), element(element(get(g_42924, NM(81), SITE(49358)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42925)) {
{
(void)(k_42920 = 4.0);
(void)(f3_42921 = Value(function(w5142, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42926)) {
{
(void)(f3_42921 = ((turn8_42926 == 1.0) ? Value(function(w5143, "", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)) : Value(function(w5144, "", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2))));
(void)(mode_42922 = ((turn8_42926 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79518 = free4_42919; !truthy(t79518) ? t79518 : Value((s2_42915 > Jmax(back7_42916, num(fore2_42917)))); }))) {
{
(void)(k_42920 = (({ Value t79519 = get(free4_42919, NM(7), SITE(49363)); less(t79519, Value((num(len3_42562) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42921 = Value(function(w5145, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42915 > Jmax(back7_42916, num(fore2_42917))) && (s2_42915 > (truthy(({ const Value t79520 = big4_42550; !truthy(t79520) ? t79520 : lengthOf(open11_42826, SITE(49364)); })) ? 0.62 : 0.35))) && !f5136((num(({ Value t79521 = element(a2_42905, 2.0); add(t79521, element(c__42907, 2.0)); })) / 2.0), y_42918, pz_42823, py2_42824))) {
(void)(f3_42921 = Value(function(w5146, "f3", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)));
} else {
if (less(Value(back7_42916), (less(Value(y_42918), add(({ const Value t79523 = get(E2_42547, NM(138), SITE(49366)); truthy(t79523) ? t79523 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79522 = get(E2_42547, NM(245), SITE(49365)); truthy(t79522) ? t79522 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42921 = Value(function(w5147, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42922 = 1.0);
}
} else {
if ((less(fore2_42917, Value((less(Value(y_42918), add(({ const Value t79524 = get(E2_42547, NM(138), SITE(49367)); truthy(t79524) ? t79524 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42917, Value((num(element(N8_42914, 1.0)) * 0.9)), 1) || less(Value(y_42918), add(({ const Value t79525 = get(E2_42547, NM(138), SITE(49368)); truthy(t79525) ? t79525 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42921 = Value(function(w5148, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42922 = 2.0);
}
} else {
{
(void)(k_42920 = (truthy(({ const Value t79532 = ({ const Value t79530 = get(side8_42546, NM(294), SITE(49371)); !truthy(t79530) ? t79530 : Value((y_42918 < (num(({ const Value t79529 = get(E2_42547, NM(138), SITE(49372)); truthy(t79529) ? t79529 : Value(90.0); })) * 0.62))); }); truthy(t79532) ? t79532 : Value(less(Value(y_42918), ({ const Value t79531 = get(E2_42547, NM(386), SITE(49373)); truthy(t79531) ? t79531 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79528 = trim2_42549->v; !truthy(t79528) ? t79528 : Value(less(Value(y_42918), ({ const Value t79527 = ({ const Value t79526 = get(E2_42547, NM(736), SITE(49369)); truthy(t79526) ? t79526 : get(E2_42547, NM(138), SITE(49370)); }); truthy(t79527) ? t79527 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42921 = Value(function(w5149, "f3", 0, {}, 2)));
if (truthy(({ const Value t79538 = ({ const Value t79535 = bay4_42809; !truthy(t79535) ? t79535 : Value(({ double t79534 = (num(({ Value t79533 = element(a2_42905, 2.0); add(t79533, element(c__42907, 2.0)); })) / 2.0); (t79534 > (num(element(bay4_42809, 0.0)) - 2.0)); })); }); !truthy(t79538) ? t79538 : Value(({ double t79537 = (num(({ Value t79536 = element(a2_42905, 2.0); add(t79536, element(c__42907, 2.0)); })) / 2.0); less(Value(t79537), element(bay4_42809, 1.0), 0); })); }))) {
(void)(k_42920 = 4.0);
}
if (truthy(({ const Value t79543 = ({ const Value t79539 = Hd_42583; !truthy(t79539) ? t79539 : Value((k_42920 < 3.0)); }); !truthy(t79543) ? t79543 : Value((({ Value t79540 = element(a2_42905, 2.0); Value t79541 = element(b_42906, 2.0); Value t79542 = element(c__42907, 2.0); Jmin(Jmin(Jmin(num(t79540), num(t79541)), num(t79542)), num(element(d_42908, 2.0))); }) > (zH_42585 - 4.0))); }))) {
{
(void)(k_42920 = (truthy(({ const Value t79546 = trim2_42549->v; !truthy(t79546) ? t79546 : Value(less(Value(y_42918), (truthy(({ const Value t79545 = get(get(E2_42547, NM(164), SITE(49377)), NM(736), SITE(49378)); !truthy(t79545) ? t79545 : Value(less(element(N8_42914, 1.0), Value(0.45), 1)); })) ? get(get(E2_42547, NM(164), SITE(49374)), NM(736), SITE(49375)) : ({ const Value t79544 = get(E2_42547, NM(736), SITE(49376)); truthy(t79544) ? t79544 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42921 = uH_42590);
}
}
}
}
}
}
}
}
}
(void)({ sx_42913; undefined; });
Value T6_42927 = listed({listed({a2_42905, na_42909}), listed({b_42906, nb_42910}), listed({c__42907, nc_42911}), listed({a2_42905, na_42909}), listed({c__42907, nc_42911}), listed({d_42908, nd_42912})});
for (Walk t79547((less(sx_42913, Value(0.0), 1) ? T6_42927 : ({ const Value t79549 = T6_42927; invoke(t79549, NM(59), SITE(49379), nullptr, uint32_t(0)); }))); t79547.next();) { const Value t79548 = listOf(t79547.now()); Value p_42934 = element(t79548, 0.0); Value q2_42935 = element(t79548, 1.0);
(void)({ Value t79551 = ({ const Value t79550[] = {p_42934}; call(f3_42921, undefined, t79550, uint32_t(1)); }); double t79552 = k_42920; f5117(p_42934, t79551, Value(t79552), Value(mode_42922), q2_42935, V5_42603, len3_42562); });
}
return undefined;
}
// sheetOf3 144918
Value f5162(Value q2_42989, Value sx_42990, double i_42991, double j_42992, Box* trim2_42549, Value E2_42547, Value kind3_42832, double M7_42814, Value tub_42811, Value skin4_42831, Value own9_42557, double zH_42585, Value bay4_42809, Value Hd_42583, Value uH_42590, Value put7_42604, Value V5_42603, Value len3_42562, double kS_42564, double S44_42556, double sideY_42565, double TT_42558, double tw_42566, double kE_42568, double th2_42567) { 
if (truthy(({ const Value t79625 = ({ const Value t79612 = ({ const Value t79611 = trim2_42549->v; !truthy(t79611) ? t79611 : get(E2_42547, NM(1055), SITE(49409)); }); !truthy(t79612) ? t79612 : Value(!truthy(element(kind3_42832, i_42991))); }); !truthy(t79625) ? t79625 : Value(((j_42992 >= M7_42814) ? ({ Value t79615 = element(get(element(q2_42989, 0.0), NM(124), SITE(49410)), 2.0); less(t79615, element(({ const Value t79613 = get(E2_42547, NM(1055), SITE(49411)); ({ const Value t79614[] = {Value((-1.0))}; invoke(t79613, NM(81), SITE(49412), t79614, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79618 = element(get(element(q2_42989, 2.0), NM(124), SITE(49413)), 2.0); less(t79618, Value((num(element(({ const Value t79616 = get(E2_42547, NM(1055), SITE(49414)); ({ const Value t79617[] = {Value((-1.0))}; invoke(t79616, NM(81), SITE(49415), t79617, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79621 = element(get(element(q2_42989, 0.0), NM(124), SITE(49416)), 1.0); less(t79621, Value((num(({ const Value t79620 = ({ const Value t79619 = get(E2_42547, NM(736), SITE(49417)); truthy(t79619) ? t79619 : get(E2_42547, NM(138), SITE(49418)); }); truthy(t79620) ? t79620 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79624 = element(get(element(q2_42989, 3.0), NM(124), SITE(49419)), 1.0); less(t79624, Value((num(({ const Value t79623 = ({ const Value t79622 = get(E2_42547, NM(736), SITE(49420)); truthy(t79622) ? t79622 : get(E2_42547, NM(138), SITE(49421)); }); truthy(t79623) ? t79623 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79626 = listOf(f5015(q2_42989, Value(function(w5163, "", 1, {E2_42547}, 2)))); Value a3_42995 = element(t79626, 0.0); Value r5_42996 = element(t79626, 1.0);
(void)f5155(a3_42995, Value(0.0), sx_42990, Value(2.0), E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
return f5155(r5_42996, Value(0.0), sx_42990, Value(1.0), E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
}
if ((j_42992 >= M7_42814)) {
return (truthy(({ const Value t79629 = tub_42811; !truthy(t79629) ? t79629 : ({ const Value t79627 = q2_42989; ({ const Value t79628[] = {Value(function(w5164, "", 1, {tub_42811}, 2))}; invoke(t79627, NM(73), SITE(49422), t79628, uint32_t(1)); }); }); })) ? f5155(q2_42989, Value(0.0), sx_42990, Value(4.0), E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567) : f5155(q2_42989, element(kind3_42832, i_42991), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567));
}
if (({ Value t79630 = element(get(element(q2_42989, 0.0), NM(124), SITE(49423)), 1.0); less(t79630, get(E2_42547, NM(655), SITE(49424)), 1); })) {
{
Value X_42999 = ({ const Value t79631 = q2_42989; ({ const Value t79632[] = {Value(function(w5165, "", 1, {}, 2))}; invoke(t79631, NM(16), SITE(49425), t79632, uint32_t(1)); }); }); Value Y_43000 = ({ const Value t79633 = q2_42989; ({ const Value t79634[] = {Value(function(w5166, "", 1, {}, 2))}; invoke(t79633, NM(16), SITE(49426), t79634, uint32_t(1)); }); }); double wide4_43001 = ({ Value t79639 = ({ const Value t79635 = global(NM(14), SITE(49427)); ({ Arr* t79636 = array(1); spread(t79636, X_42999); const Value t79636r = invoke(t79635, NM(130), SITE(49428), t79636->a, uint32_t(t79636->n)); keep(t79636); t79636r; }); }); (num(t79639) - num(({ const Value t79637 = global(NM(14), SITE(49429)); ({ Arr* t79638 = array(1); spread(t79638, X_42999); const Value t79638r = invoke(t79637, NM(134), SITE(49430), t79638->a, uint32_t(t79638->n)); keep(t79638); t79638r; }); }))); });
if (((wide4_43001 > 6.0) && (wide4_43001 > (2.5 * ({ Value t79644 = ({ const Value t79640 = global(NM(14), SITE(49431)); ({ Arr* t79641 = array(1); spread(t79641, Y_43000); const Value t79641r = invoke(t79640, NM(130), SITE(49432), t79641->a, uint32_t(t79641->n)); keep(t79641); t79641r; }); }); (num(t79644) - num(({ const Value t79642 = global(NM(14), SITE(49433)); ({ Arr* t79643 = array(1); spread(t79643, Y_43000); const Value t79643r = invoke(t79642, NM(134), SITE(49434), t79643->a, uint32_t(t79643->n)); keep(t79643); t79643r; }); }))); }))))) {
return f5155(q2_42989, Value(0.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
}
}
const Value t79645 = listOf(f5015(q2_42989, Value(function(w5167, "", 1, {skin4_42831}, 2)))); Value a2_42993 = element(t79645, 0.0); Value r4_42994 = element(t79645, 1.0);
(void)f5155(a2_42993, Value(1.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
if (!truthy(r4_42994)) {
return undefined;
}
(void)({ const Value t79646 = ({ Value t79648 = r4_42994; f5015(t79648, Value(function(w5168, "", 1, {skin4_42831}, 2))); }); const Value t79647 = listOf(t79646); a2_42993 = element(t79647, 0.0); r4_42994 = element(t79647, 1.0); t79646; });
(void)f5155(a2_42993, Value(2.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
if (!truthy(r4_42994)) {
return undefined;
}
if (truthy(({ const Value t79651 = ({ const Value t79650 = ({ const Value t79649 = own9_42557; !truthy(t79649) ? t79649 : get(get(E2_42547, NM(164), SITE(49435)), NM(1970), SITE(49436)); }); !truthy(t79650) ? t79650 : Value((j_42992 >= (M7_42814 - num(get(get(E2_42547, NM(164), SITE(49437)), NM(1970), SITE(49438)))))); }); !truthy(t79651) ? t79651 : Value(less(element(get(element(r4_42994, 0.0), NM(124), SITE(49439)), 2.0), Value(zH_42585), 1)); }))) {
return f5155(r4_42994, Value(0.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
(void)({ const Value t79652 = ({ Value t79654 = r4_42994; f5015(t79654, Value(function(w5169, "", 1, {skin4_42831}, 2))); }); const Value t79653 = listOf(t79652); a2_42993 = element(t79653, 0.0); r4_42994 = element(t79653, 1.0); t79652; });
(void)({ Value t79655 = a2_42993; f5155(t79655, element(kind3_42832, i_42991), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567); });
(void)f5155(r4_42994, Value(3.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
return undefined;
}
// function 145035
Value w5194(const Call& c) { (void)c;   const Value a2_43123 = c.fn->held_()[0];  Value q2_43131 = c[0]; 
return Value(std::fabs(({ Value t79760 = element(q2_43131, 1.0); (num(t79760) - num(get(a2_43123, NM(61), SITE(49484)))); })));
}
// col 151236
Value f5349(Value c2_44227, double a2_44228, Value q2_44208) { if (missing(a2_44228)) a2_44228 = 1.0; 
return glue({TX(218), ({ const Value t81367 = ({ const Value t81365 = q2_44208; ({ const Value t81366[] = {c2_44227}; invoke(t81365, NM(372), SITE(50598), t81366, uint32_t(1)); }); }); ({ const Value t81368[] = {Value(function(w5350, "", 1, {}, 2))}; invoke(t81367, NM(16), SITE(50599), t81368, uint32_t(1)); }); }), TX(1), Value(a2_44228), TX(22)});
}
// function 154942
Value w5387(const Call& c) { (void)c;     Value v_44608 = c[0]; 
return Value((num(v_44608) * 0.92));
}
// function 156115
Value w5403(const Call& c) { (void)c;     Value g_44654 = c[0]; 
return lengthOf(get(g_44654, NM(1516), SITE(51080)), SITE(51081));
}
// field4 158074
Value f5454(Value me_45109, Value track3_45110, Value cars6_45111, double n3_45112, Value level2_45113, Value r4_45114) { Globals& G = *now_; 
Value T6_45115 = ({ const Value t83022[] = {get(me_45109, NM(532), SITE(51688)), track3_45110, get(me_45109, NM(2011), SITE(51689)), ({ const Value t83023 = get(me_45109, NM(449), SITE(51690)); truthy(t83023) ? t83023 : Value(1.0); })}; call(G.taken_5309, undefined, t83022, uint32_t(4)); }); double want_45116 = (num(T6_45115) * ({ Value t83026 = add(Value(1.0), element(G.BIAS_5300, level2_45113)); (num(t83026) - ({ Value t83025 = ({ const Value t83024[] = {get(track3_45110, NM(85), SITE(51691)), get(me_45109, NM(532), SITE(51692))}; call(G.longer2_5296, undefined, t83024, uint32_t(2)); }); (num(t83025) * num(get(element(G.LONG10_5295, level2_45113), NM(1146), SITE(51693)))); })); })); Value two11_45117 = ({ const Value t83027[] = {get(me_45109, NM(532), SITE(51694))}; call(G.bike_5305, undefined, t83027, uint32_t(1)); }); Value l_45118 = Value(array()); Value out10_45119 = Value(array()); Value far8_45120 = Value(array());
if (({ Value t83028 = get(me_45109, NM(532), SITE(51695)); !equal(t83028, Value(G.LORRY_5302)); })) {
{
for (Walk t83029(cars6_45111); t83029.next();) { Value i_45123 = t83029.now();
if (truthy(({ const Value t83034 = ({ const bool t83032 = (!equal(i_45123, get(me_45109, NM(532), SITE(51696))) && !truthy(({ const Value t83030 = G.LAW2_5304; ({ const Value t83031[] = {i_45123}; invoke(t83030, NM(84), SITE(51697), t83031, uint32_t(1)); }); }))); !t83032 ? Value(t83032) : f5451(i_45123); }); !truthy(t83034) ? t83034 : Value(equal(({ const Value t83033[] = {i_45123}; call(G.bike_5305, undefined, t83033, uint32_t(1)); }), two11_45117)); }))) {
(void)({ const Value t83035 = l_45118; ({ const Value t83036[] = {made(SHAPE(806), {i_45123, get(f5451(i_45123), NM(2011), SITE(51698)), ({ const Value t83037[] = {i_45123, track3_45110}; call(G.taken_5309, undefined, t83037, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t83035, NM(2), SITE(51699), t83036, uint32_t(1)); }); });
}
}
}
}
Value near14_45121 = ({ const Value t83038 = l_45118; ({ const Value t83039[] = {Value(function(w5455, "", 1, {Value(want_45116)}, 2))}; invoke(t83038, NM(70), SITE(51700), t83039, uint32_t(1)); }); });
while (truthy(({ const bool t83040 = less(lengthOf(out10_45119, SITE(51701)), Value(n3_45112), 0); !t83040 ? Value(t83040) : lengthOf(near14_45121, SITE(51702)); }))) {
(void)({ const Value t83041 = out10_45119; ({ const Value t83042[] = {element(({ const Value t83043 = near14_45121; ({ const Value t83044[] = {Value(({ double t83046 = (num(lengthOf(near14_45121, SITE(51703))) - 1.0); Jmin(t83046, double(i32(({ Value t83045 = call(r4_45114, undefined, nullptr, uint32_t(0)); (num(t83045) * num(lengthOf(near14_45121, SITE(51704)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t83043, NM(540), SITE(51705), t83044, uint32_t(2)); }); }), 0.0)}; invoke(t83041, NM(2), SITE(51706), t83042, uint32_t(1)); }); });
}
if (less(lengthOf(out10_45119, SITE(51707)), Value(n3_45112), 0)) {
{
for (Walk t83047(l_45118); t83047.next();) { Value q2_45125 = t83047.now();
if ((!truthy(({ const Value t83048 = out10_45119; ({ const Value t83049[] = {q2_45125}; invoke(t83048, NM(443), SITE(51708), t83049, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_45125, NM(174), SITE(51709))) / want_45116) - 1.0)) < 0.2))) {
{
Value w_45126 = f5457(q2_45125, track3_45110, want_45116);
if (({ double t83050 = std::fabs(num(get(w_45126, NM(442), SITE(51710)))); (t83050 <= G.NEAR7_5301); })) {
(void)({ const Value t83051 = far8_45120; ({ const Value t83052[] = {w_45126}; invoke(t83051, NM(2), SITE(51711), t83052, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t83053 = far8_45120; ({ const Value t83054[] = {Value(function(w5456, "", 2, {}, 2))}; invoke(t83053, NM(78), SITE(51712), t83054, uint32_t(1)); }); });
while (truthy(({ const bool t83055 = less(lengthOf(out10_45119, SITE(51713)), Value(n3_45112), 0); !t83055 ? Value(t83055) : lengthOf(far8_45120, SITE(51714)); }))) {
(void)({ const Value t83056 = out10_45119; ({ const Value t83057[] = {({ const Value t83058 = far8_45120; invoke(t83058, NM(224), SITE(51715), nullptr, uint32_t(0)); })}; invoke(t83056, NM(2), SITE(51716), t83057, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_45119, SITE(51717)), Value(n3_45112), 0)) {
{
Value q2_45129 = made(SHAPE(806), {get(me_45109, NM(532), SITE(51718)), get(f5451(get(me_45109, NM(532), SITE(51719))), NM(2011), SITE(51720)), T6_45115, TX(2877), ({ const Value t83059 = get(me_45109, NM(449), SITE(51721)); truthy(t83059) ? t83059 : Value(1.0); })});
(void)({ const Value t83061 = ({ const Value t83060[] = {get(q2_45129, NM(532), SITE(51722)), track3_45110, get(q2_45129, NM(2011), SITE(51723)), get(q2_45129, NM(449), SITE(51724))}; call(G.taken_5309, undefined, t83060, uint32_t(4)); }); set(q2_45129, NM(174), t83061, SITE(51725)); t83061; });
(void)({ const Value t83062 = out10_45119; ({ const Value t83063[] = {q2_45129}; invoke(t83062, NM(2), SITE(51726), t83063, uint32_t(1)); }); });
}
}
{ double k_45130 = 0.0;
for (; ({ double t83065 = k_45130; less(Value(t83065), lengthOf(out10_45119, SITE(51727)), 0); }); (k_45130 = (k_45130 + 1.0))) {
{
Value q2_45131 = element(out10_45119, k_45130); double to2_45132 = (want_45116 * (1.0 + (0.012 * (num(call(r4_45114, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_45131, NM(174), SITE(51728))) / to2_45132) - 1.0)) > 0.003) && ({ Value t83066 = get(q2_45131, NM(532), SITE(51729)); !equal(t83066, get(me_45109, NM(532), SITE(51730))); }))) {
{
Value w_45133 = f5457(made(SHAPE(807), {get(q2_45131, NM(532), SITE(51731)), get(f5451(get(q2_45131, NM(532), SITE(51732))), NM(2011), SITE(51733))}), track3_45110, to2_45132);
if (({ double t83067 = std::fabs(num(get(w_45133, NM(442), SITE(51734)))); (t83067 < std::fabs(((num(get(q2_45131, NM(174), SITE(51735))) / to2_45132) - 1.0))); })) {
(void)({ const Value t83068 = w_45133; put(out10_45119, Value(k_45130), t83068); t83068; });
}
}
}
}
} }
Value who3_45122 = ({ const Value t83069 = G.DRIVERS_5299; invoke(t83069, NM(74), SITE(51736), nullptr, uint32_t(0)); });
for (Walk t83070(out10_45119); t83070.next();) { Value q2_45134 = t83070.now();
{
(void)({ const Value t83074 = element(({ const Value t83071 = who3_45122; ({ const Value t83072[] = {Value(double(i32(({ Value t83073 = call(r4_45114, undefined, nullptr, uint32_t(0)); (num(t83073) * num(lengthOf(who3_45122, SITE(51737)))); })) | i32(0.0))), Value(1.0)}; invoke(t83071, NM(540), SITE(51738), t83072, uint32_t(2)); }); }), 0.0); set(q2_45134, NM(425), t83074, SITE(51739)); t83074; });
(void)({ const Value t83075 = get(f5451(get(q2_45134, NM(532), SITE(51740))), NM(91), SITE(51741)); set(q2_45134, NM(91), t83075, SITE(51742)); t83075; });
}
}
return out10_45119;
}
// function 165196
Value w5478(const Call& c) { (void)c;   Box* m3_45236 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45245 = c[0]; 
return Value(({ Value t83282 = get(m3_45236->v, NM(2074), SITE(51882)); less(t83282, element(q2_45245, 0.0), 0); }));
}
// amends 171989
Value f5565(Value s2_45787, Value k_45788, Value id_45789, Box* own9_45673, Box* makeCar2_45687, Box* between6_45676, Box* pick7_45677, Box* worth3_45699, Box* stamp3_45672, Box* note2_45665, Box* carName2_45682, Box* low9_45691) { Globals& G = *now_; 
Value D11_45790 = element(G.DOOMED_131, k_45788); Value lost2_45791 = ({ const Value t84206[] = {s2_45787, id_45789}; call(own9_45673->v, undefined, t84206, uint32_t(2)); }); Value was_45792 = ({ const Value t84210 = ({ Value t84208; t84208 = ({ const Value t84209 = lost2_45791; if (t84209.none()) goto L84207; get(t84209, NM(441), SITE(52792)); }); L84207: t84208; }); !t84210.none() ? t84210 : Value(0.0); }); Value n3_45793 = ({ const Value t84211[] = {s2_45787, Value(19.0), Value(0.72)}; call(makeCar2_45687->v, undefined, t84211, uint32_t(3)); });
(void)({ const Value t84212 = global(NM(50), SITE(52793)); ({ const Value t84213[] = {n3_45793, made(SHAPE(840), {Value(Jmax(46.0, num(get(n3_45793, NM(2001), SITE(52794))))), Value(Jmax(40.0, num(get(n3_45793, NM(2008), SITE(52795))))), Value(Jmax(30.0, num(get(n3_45793, NM(2152), SITE(52796))))), Value(Jmax(45.0, num(get(n3_45793, NM(2154), SITE(52797))))), Value(Jmin(num(get(n3_45793, NM(6), SITE(52798))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t84214[] = {s2_45787, Value(0.0), Value(600.0)}; call(between6_45676->v, undefined, t84214, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(841), {TX(3025), Value(true), Value(true), Value(0.3)}), made(SHAPE(841), {TX(1214), Value(true), Value(true), Value(0.5)}), made(SHAPE(838), {({ const Value t84215[] = {s2_45787, listed({TX(3032), TX(3033), TX(3034)})}; call(pick7_45677->v, undefined, t84215, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3035)})}; invoke(t84212, NM(55), SITE(52799), t84213, uint32_t(2)); }); });
(void)({ const double t84216 = 290000.0; set(n3_45793, NM(1313), Value(t84216), SITE(52800)); t84216; });
(void)({ Value t84218 = get(n3_45793, NM(1845), SITE(52803)); ({ const double t84217 = Jmax(35.0, num(get(get(n3_45793, NM(1845), SITE(52801)), NM(12), SITE(52802)))); set(t84218, NM(12), Value(t84217), SITE(52804)); t84217; }); });
{ double g_45794 = 0.0;
for (; ((g_45794 < 12.0) && ({ Value t84221 = ({ const Value t84220[] = {n3_45793}; call(worth3_45699->v, undefined, t84220, uint32_t(1)); }); less(t84221, Value((0.85 * num(was_45792))), 1); })); (g_45794 = (g_45794 + 1.0))) {
{
(void)({ const double t84222 = Jmax(32.0, (num(get(n3_45793, NM(6), SITE(52805))) - 4.0)); set(n3_45793, NM(6), Value(t84222), SITE(52806)); t84222; });
(void)({ const Value t84223 = n3_45793; const Value t84225 = get(t84223, NM(2164), SITE(52807)); const Value t84226 = add(t84225, Value(20000.0)); set(t84223, NM(2164), t84226, SITE(52808)); t84226; });
}
} }
(void)({ const Value t84229 = ({ const Value t84227 = get(s2_45787, NM(1516), SITE(52809)); ({ const Value t84228[] = {Value(function(w5566, "", 1, {id_45789}, 2))}; invoke(t84227, NM(70), SITE(52810), t84228, uint32_t(1)); }); }); set(s2_45787, NM(1516), t84229, SITE(52811)); t84229; });
(void)({ const Value t84232 = ({ const Value t84230 = get(s2_45787, NM(2166), SITE(52812)); ({ const Value t84231[] = {Value(function(w5567, "", 1, {id_45789}, 2))}; invoke(t84230, NM(70), SITE(52813), t84231, uint32_t(1)); }); }); set(s2_45787, NM(2166), t84232, SITE(52814)); t84232; });
(void)({ const Value t84233 = get(s2_45787, NM(1516), SITE(52815)); ({ const Value t84234[] = {n3_45793}; invoke(t84233, NM(2), SITE(52816), t84234, uint32_t(1)); }); });
(void)f5600(s2_45787, TX(3036), made(SHAPE(842), {element(get(D11_45790, NM(1152), SITE(52817)), 0.0), element(get(D11_45790, NM(1152), SITE(52818)), 1.0)}));
(void)({ const Value t84237 = ({ const Value t84236 = get(s2_45787, NM(2158), SITE(52821)); Value t84235 = get(t84236, NM(2167), SITE(52819)); if (!truthy(t84235)) { t84235 = Value(array()); set(t84236, NM(2167), t84235, SITE(52820)); } t84235; }); ({ const Value t84238[] = {made(SHAPE(843), {k_45788, Value(0.0), add(({ const Value t84239[] = {s2_45787}; call(stamp3_45672->v, undefined, t84239, uint32_t(1)); }), Value(3.0))})}; invoke(t84237, NM(2), SITE(52822), t84238, uint32_t(1)); }); });
(void)({ const Value t84240[] = {s2_45787, get(D11_45790, NM(2168), SITE(52823))}; call(note2_45665->v, undefined, t84240, uint32_t(2)); });
(void)({ const Value t84241[] = {s2_45787, glue({TX(3037), ({ const Value t84242[] = {get(D11_45790, NM(6), SITE(52824))}; call(carName2_45682->v, undefined, t84242, uint32_t(1)); }), TX(3038), ({ const Value t84243[] = {element(get(D11_45790, NM(1152), SITE(52825)), 0.0)}; call(low9_45691->v, undefined, t84243, uint32_t(1)); }), TX(3039), element(get(D11_45790, NM(1152), SITE(52826)), 1.0)})}; call(note2_45665->v, undefined, t84241, uint32_t(2)); });
(void)f5564(s2_45787, k_45788);
return undefined;
}
// worthOf 171734
Value f5617(Value e_45940, Box* round53_45693) { Globals& G = *now_; 
return ({ const Value t84645[] = {Value((({ double t84649 = ({ double t84648 = ({ double t84647 = G.SHARE5_5704; (t84647 * num(get(get(get(({ Value t84646 = G.KITS_130; element(t84646, get(e_45940, NM(152), SITE(53275))); }), NM(123), SITE(53276)), NM(1533), SITE(53277)), NM(718), SITE(53278)))); }); (t84648 * (truthy(get(e_45940, NM(1892), SITE(53279))) ? 0.6 : 1.0)); }); (t84649 * num(get(e_45940, NM(2150), SITE(53280)))); }) / 100.0))}; call(round53_45693->v, undefined, t84645, uint32_t(1)); });
}
// willing 172013
Value f5657(Value s2_46040, Box* own9_45673, Box* stamp3_45672) { Globals& G = *now_; 
Value d_46041 = get(get(s2_46040, NM(2158), SITE(53543)), NM(2161), SITE(53544)); Value c2_46042 = ({ const Value t84972 = d_46041; !truthy(t84972) ? t84972 : ({ const Value t84971[] = {s2_46040, get(d_46041, NM(80), SITE(53545))}; call(own9_45673->v, undefined, t84971, uint32_t(2)); }); });
return ({ const Value t84983 = ({ const Value t84978 = ({ const Value t84977 = ({ const Value t84976 = ({ const bool t84973 = !!truthy(c2_46042); !t84973 ? Value(t84973) : f5602(s2_46040, c2_46042, stamp3_45672); }); !truthy(t84976) ? t84976 : Value(({ Value t84975 = get(c2_46042, NM(532), SITE(53546)); equal(t84975, get(({ Value t84974 = G.DOOMED_131; element(t84974, get(d_46041, NM(152), SITE(53547))); }), NM(6), SITE(53548))); })); }); !truthy(t84977) ? t84977 : Value(!truthy(get(c2_46042, NM(584), SITE(53549)))); }); !truthy(t84978) ? t84978 : Value(!truthy(get(c2_46042, NM(2189), SITE(53550)))); }); !truthy(t84983) ? t84983 : Value(({ Value t84982 = ({ Value t84980; t84980 = ({ const Value t84981 = get(s2_46040, NM(2190), SITE(53551)); if (t84981.none()) goto L84979; get(t84981, NM(220), SITE(53552)); }); L84979: t84980; }); !equal(t84982, get(c2_46042, NM(80), SITE(53553))); })); });
}
// text2 173180
Value f5702(Value s2_46190, Value id_46191, Box* ctx_46080, Value run9_46081, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value x_46192 = f5695(s2_46190, n3_46079, D11_46078); Value c2_46193 = element(G.SCENES_5718, id_46191);
return made(SHAPE(883), {id_46191, ({ const Value t85278[] = {get(c2_46193, NM(76), SITE(53879)), x_46192}; call(run9_46081, undefined, t85278, uint32_t(2)); }), ({ const Value t85279[] = {get(c2_46193, NM(107), SITE(53880)), x_46192}; call(run9_46081, undefined, t85279, uint32_t(2)); }), ({ const Value t85280[] = {get(c2_46193, NM(2236), SITE(53881)), x_46192}; call(run9_46081, undefined, t85280, uint32_t(2)); })});
}
Value w5702(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_46081 = c.fn->held_()[1]; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46078 = c.fn->held_()[3]; return Value(f5702(c[0], c[1], ctx_46080, run9_46081, n3_46079, D11_46078)); }
// may 173370
Value f5720(Value s2_46265, Value c2_46266, Value D11_46220, Value stamp3_46223, Value ready7_46233) { Globals& G = *now_; 
return (!truthy(c2_46266) ? TX(3285) : (!truthy(({ const Value t85352 = D11_46220; ({ const Value t85353[] = {get(c2_46266, NM(532), SITE(53957))}; invoke(t85352, NM(2247), SITE(53958), t85353, uint32_t(1)); }); })) ? TX(3286) : (!truthy(({ Value t85351 = G.SPEED3_5736; element(t85351, ({ const Value t85350[] = {get(c2_46266, NM(532), SITE(53956))}; call(G.bodyOf_127, undefined, t85350, uint32_t(1)); })); })) ? TX(3287) : (({ Value t85349 = get(c2_46266, NM(143), SITE(53955)); less(t85349, ({ const Value t85348[] = {s2_46265}; call(stamp3_46223, undefined, t85348, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(c2_46266, NM(2148), SITE(53954))) ? TX(3288) : (truthy(get(c2_46266, NM(2161), SITE(53953))) ? TX(3289) : (less(get(c2_46266, NM(1628), SITE(53952)), Value(800.0), 0) ? TX(3290) : (!truthy(({ const Value t85347[] = {s2_46265, c2_46266}; call(ready7_46233, undefined, t85347, uint32_t(2)); })) ? TX(3220) : (((less(get(c2_46266, NM(2001), SITE(53949)), Value(16.0), 0) || less(get(c2_46266, NM(2008), SITE(53950)), Value(16.0), 0)) || less(get(c2_46266, NM(2152), SITE(53951)), Value(10.0), 0)) ? TX(3291) : (less(get(get(c2_46266, NM(1845), SITE(53947)), NM(12), SITE(53948)), Value(12.0), 2) ? TX(3292) : TX(2)))))))))));
}
Value w5720(const Call& c) { (void)c; const Value D11_46220 = c.fn->held_()[0]; const Value stamp3_46223 = c.fn->held_()[1]; const Value ready7_46233 = c.fn->held_()[2]; return Value(f5720(c[0], c[1], D11_46220, stamp3_46223, ready7_46233)); }
// function 173566
Value w5760(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0]; const Value s2_46394 = c.fn->held_()[1];  Value v_46398 = c[0]; 
return ({ const Value t85750 = D11_46220; ({ const Value t85751[] = {s2_46394, v_46398}; invoke(t85750, NM(2273), SITE(54330), t85751, uint32_t(2)); }); });
}
// function 174037
Value w5789(const Call& c) { (void)c;     Value l_46527 = c[0]; 
return get(l_46527, NM(126), SITE(54659));
}
// memory 176087
Value f5925(Value s2_47013, Value id_47014, Value won_47015, Value car3_47016, Value e_47017) { Globals& G = *now_; 
Value m3_47018 = element(get(s2_47013, NM(2181), SITE(56477)), id_47014);
if (truthy(won_47015)) {
{
({ const Value t88005 = m3_47018; const Value t88007 = get(t88005, NM(117), SITE(56478)); const double t88008 = (num(t88007) + 1.0); set(t88005, NM(117), Value(t88008), SITE(56479)); t88008; });
(void)({ const Value t88009 = (less(get(m3_47018, NM(563), SITE(56481)), Value(0.0), 1) ? add(get(m3_47018, NM(563), SITE(56480)), Value(1.0)) : Value(1.0)); set(m3_47018, NM(563), t88009, SITE(56482)); t88009; });
(void)({ const double t88010 = Jmin(5.0, num(add(get(m3_47018, NM(2297), SITE(56483)), Value(1.0)))); set(m3_47018, NM(2297), Value(t88010), SITE(56484)); t88010; });
}
} else {
{
({ const Value t88011 = m3_47018; const Value t88013 = get(t88011, NM(4), SITE(56485)); const double t88014 = (num(t88013) + 1.0); set(t88011, NM(4), Value(t88014), SITE(56486)); t88014; });
(void)({ const double t88015 = (less(get(m3_47018, NM(563), SITE(56488)), Value(0.0), 0) ? (num(get(m3_47018, NM(563), SITE(56487))) - 1.0) : (-1.0)); set(m3_47018, NM(563), Value(t88015), SITE(56489)); t88015; });
(void)({ const double t88017 = Jmax(0.0, ({ Value t88016 = get(m3_47018, NM(2297), SITE(56490)); (num(t88016) - (less(get(m3_47018, NM(563), SITE(56491)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_47018, NM(2297), Value(t88017), SITE(56492)); t88017; });
}
}
if (truthy(({ const Value t88019 = ({ const Value t88018 = get(get(e_47017, NM(2211), SITE(56493)), NM(2105), SITE(56494)); !truthy(t88018) ? t88018 : Value(!truthy(get(e_47017, NM(2035), SITE(56495)))); }); !truthy(t88019) ? t88019 : element(G.RIVALS_5820, id_47014); }))) {
(void)({ const Value t88026 = ({ const Value t88020[] = {Value(({ double t88025 = ({ Value t88022 = get(get(e_47017, NM(2211), SITE(56496)), NM(2105), SITE(56497)); (num(t88022) * num(element(get(({ Value t88021 = G.T5_5772; element(t88021, get(element(G.RIVALS_5820, id_47014), NM(532), SITE(56498))); }), NM(2022), SITE(56499)), 0.0))); }); (t88025 / num(({ Value t88024 = get(({ Value t88023 = G.T5_5772; element(t88023, get(element(G.RIVALS_5820, id_47014), NM(532), SITE(56500))); }), NM(2022), SITE(56501)); element(t88024, get(e_47017, NM(1458), SITE(56502))); }))); }))}; call(G.r2_5753, undefined, t88020, uint32_t(1)); }); set(m3_47018, NM(446), t88026, SITE(56503)); t88026; });
}
Value t_47019 = get(({ const Value t88027 = get(e_47017, NM(2104), SITE(56504)); ({ const Value t88028[] = {Value((-1.0))}; invoke(t88027, NM(81), SITE(56505), t88028, uint32_t(1)); }); }), NM(2105), SITE(56506));
if (truthy(({ const Value t88029 = t_47019; !truthy(t88029) ? t88029 : Value(equal(get(e_47017, NM(1458), SITE(56507)), Value(0.0))); }))) {
(void)({ Value t88037 = get(s2_47013, NM(555), SITE(56514)); Value t88038 = get(car3_47016, NM(532), SITE(56515)); ({ const double t88036 = ({ Value t88035 = ({ const Value t88031 = ({ Value t88030 = get(s2_47013, NM(555), SITE(56508)); element(t88030, get(car3_47016, NM(532), SITE(56509))); }); !t88031.none() ? t88031 : Value(99.0); }); Jmin(num(t88035), ({ double t88034 = (num(t_47019) / num(element(get(({ Value t88032 = G.T5_5772; element(t88032, get(car3_47016, NM(532), SITE(56510))); }), NM(2022), SITE(56511)), 0.0))); (t88034 * num(element(get(({ Value t88033 = G.T5_5772; element(t88033, get(car3_47016, NM(532), SITE(56512))); }), NM(2022), SITE(56513)), 2.0))); })); }); put(t88037, t88038, Value(t88036)); t88036; }); });
}
return undefined;
}
// function 176263
Value w5937(const Call& c) { (void)c;     Value x_47065 = c[0]; 
return ({ const Value t88341 = regex(TX(3815), ""); ({ const Value t88342[] = {x_47065}; invoke(t88341, NM(72), SITE(56836), t88342, uint32_t(1)); }); });
}
// function 176524
Value w5969(const Call& c) { (void)c;   const Value car3_47158 = c.fn->held_()[0];  Value l_47161 = c[0]; 
return f5968(get(l_47161, NM(1146), SITE(57238)));
}
// function 176569
Value w5998(const Call& c) { (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value g_47217 = c[0]; 
return ({ Obj* t88968 = object(2); copyInto(t88968, g_47217); t88968->put(NM(2183), ({ const Value t88969 = get(g_47217, NM(2183), SITE(57427)); ({ const Value t88970[] = {Value(function(w5999, "", 1, {s2_47162}, 2))}; invoke(t88969, NM(16), SITE(57428), t88970, uint32_t(1)); }); })); Value{t88968}; });
}
// function 178609
Value w6129(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47706 = truthy(c.fn->held_()[0]); const Value t_47708 = c.fn->held_()[1];  Value p2_47714 = c[0]; 
return (clu_47706 ? ({ const Value t90090[] = {p2_47714, made(SHAPE(1008), {Value(less(t_47708, Value(2.5), 1))})}; call(G.clutch_2451, undefined, t90090, uint32_t(2)); }) : ({ const Value t90091[] = {p2_47714}; call(G.gears_2488, undefined, t90091, uint32_t(1)); }));
}
// function 179506
Value w6218(const Call& c) { (void)c;   const Value X_47998 = c.fn->held_()[0]; const Value y_48006 = c.fn->held_()[1]; const Value G23_47996 = c.fn->held_()[2]; const double down5_48005 = num(c.fn->held_()[3]); const Value show4_48007 = c.fn->held_()[4]; const Value hx7_48011 = c.fn->held_()[5]; const double dir_48002 = num(c.fn->held_()[6]); const Value hy2_48012 = c.fn->held_()[7]; const bool clu_48003 = truthy(c.fn->held_()[8]); const bool fresh5_48009 = truthy(c.fn->held_()[9]); const double nose2_48008 = num(c.fn->held_()[10]); const Value t_48004 = c.fn->held_()[11];  Value p_48013 = c[0]; 
(void)({ const Value t90778 = p_48013; ({ const Value t90779[] = {X_47998, Value(0.0), Value(function(w6219, "", 1, {y_48006}, 2))}; invoke(t90778, NM(638), SITE(58548), t90779, uint32_t(3)); }); });
(void)({ const Value t90780 = p_48013; ({ const Value t90781[] = {X_47998, y_48006, Value(function(w6220, "", 1, {G23_47996, Value(down5_48005)}, 2)), Value(0.0), get(G23_47996, NM(2418), SITE(58549)), Value(1.0)}; invoke(t90780, NM(638), SITE(58550), t90781, uint32_t(6)); }); });
if (truthy(show4_48007)) {
(void)({ const Value t90782 = p_48013; ({ const Value t90783[] = {add(hx7_48011, Value((dir_48002 * 0.04))), add(hy2_48012, Value(0.02)), Value(function(w6221, "", 1, {Value(clu_48003), Value(fresh5_48009)}, 2)), Value((clu_48003 ? 0.0 : (0.25 * dir_48002))), Value((clu_48003 ? 1.15 : 0.9))}; invoke(t90782, NM(638), SITE(58551), t90783, uint32_t(5)); }); });
}
if (truthy(({ const Value t90785 = ({ const Value t90784 = show4_48007; !truthy(t90784) ? t90784 : Value((nose2_48008 > 0.5)); }); !truthy(t90785) ? t90785 : Value(!clu_48003); }))) {
{ double n3_48017 = 0.0;
for (; (n3_48017 < 3.0); (n3_48017 = (n3_48017 + 1.0))) {
(void)({ const Value t90787 = p_48013; ({ const Value t90788[] = {listed({listed({add(hx7_48011, Value((dir_48002 * (0.02 + (n3_48017 * 0.03))))), add(hy2_48012, Value(0.06))}), listed({add(hx7_48011, Value((dir_48002 * (0.03 + (n3_48017 * 0.03))))), ({ Value t90790 = add(hy2_48012, Value(0.1)); add(t90790, Value((0.02 * std::sin(({ double t90789 = (num(t_48004) * 6.0); (t90789 + n3_48017); }))))); })})}), TX(4393), Value(0.006)}; invoke(t90787, NM(117), SITE(58552), t90788, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179850
Value w6235(const Call& c) { (void)c;   const Value R6_48096 = c.fn->held_()[0];  Value q2_48124 = c[0]; 
return Value((num(q2_48124) * (0.86 + (0.28 * num(call(R6_48096, undefined, nullptr, uint32_t(0)))))));
}
// inG 179862
bool f6242(Value a2_48138, Value y_48139, double E2_48135, double W9_48111) { 
return (less(y_48139, Value(E2_48135), 0) || less(y_48139, Value(((E2_48135 + (((W9_48111 / 2.0) - std::fabs((num(a2_48138) - (W9_48111 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 179903
Value w6246(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1]; const Value d_48098 = c.fn->held_()[2];  Value p2_48152 = c[0]; 
(void)({ const Value t91140 = p2_48152; ({ const Value t91141[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t91142[] = {get(D11_48097, NM(328), SITE(58760))}; call(dim15_48099, undefined, t91142, uint32_t(1)); })}; invoke(t91140, NM(61), SITE(58761), t91141, uint32_t(5)); }); });
(void)({ const Value t91143 = p2_48152; ({ const Value t91144[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t91145[] = {get(D11_48097, NM(1083), SITE(58762))}; call(dim15_48099, undefined, t91145, uint32_t(1)); })}; invoke(t91143, NM(61), SITE(58763), t91144, uint32_t(5)); }); });
(void)({ const Value t91146 = p2_48152; ({ const Value t91147[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_48098, Value(0.5), 0) ? TX(4420) : ({ const Value t91148[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_48099, undefined, t91148, uint32_t(1)); }))}; invoke(t91146, NM(61), SITE(58764), t91147, uint32_t(5)); }); });
for (Walk t91149(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t91149.next();) { const Value t91150 = listOf(t91149.now()); Value a2_48153 = element(t91150, 0.0); Value b_48154 = element(t91150, 1.0);
(void)({ const Value t91151 = p2_48152; ({ const Value t91152[] = {a2_48153, b_48154, Value(0.25), Value(0.72), Value(0.0), TX(4421)}; invoke(t91151, NM(61), SITE(58765), t91152, uint32_t(6)); }); });
}
(void)({ const Value t91153 = p2_48152; ({ const Value t91154[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t91155[] = {TX(4162)}; call(dim15_48099, undefined, t91155, uint32_t(1)); })}; invoke(t91153, NM(171), SITE(58766), t91154, uint32_t(4)); }); });
(void)({ const Value t91156 = p2_48152; ({ const Value t91157[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t91158[] = {TX(4162)}; call(dim15_48099, undefined, t91158, uint32_t(1)); })}; invoke(t91156, NM(61), SITE(58767), t91157, uint32_t(5)); }); });
(void)({ const Value t91159 = p2_48152; ({ const Value t91160[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t91161[] = {TX(4422)}; call(dim15_48099, undefined, t91161, uint32_t(1)); })}; invoke(t91159, NM(61), SITE(58768), t91160, uint32_t(5)); }); });
return undefined;
}
// function 180755
Value w6313(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48337 = c.fn->held_()[0]; const double L5_48334 = num(c.fn->held_()[1]);   
return ({ const Value t91927[] = {p3_48337, Value(L5_48334), TX(376)}; call(G.spanner_2463, undefined, t91927, uint32_t(3)); });
}
// function 181054
Value w6340(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p3_48394 = c[0]; 
(void)({ const Value t92085 = p3_48394; ({ const Value t92086[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4633), Value(0.008)}; invoke(t92085, NM(117), SITE(59241), t92086, uint32_t(3)); }); });
(void)({ const Value t92087 = p3_48394; ({ const Value t92088[] = {TX(4634), TX(4633)}; invoke(t92087, NM(473), SITE(59242), t92088, uint32_t(2)); }); });
(void)({ const Value t92089 = p3_48394; ({ const Value t92090[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4635), Value(0.0)}; invoke(t92089, NM(171), SITE(59243), t92090, uint32_t(5)); }); });
(void)({ const Value t92091 = p3_48394; ({ const Value t92092[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92091, NM(124), SITE(59244), t92092, uint32_t(3)); }); });
(void)({ const Value t92093 = p3_48394; ({ const Value t92094[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92093, NM(124), SITE(59245), t92094, uint32_t(3)); }); });
if ((Jmod(num(t_48384), 6.0) < 0.2)) {
for (Walk t92095(listed({Value((-0.008)), Value(0.008)})); t92095.next();) { Value d_48395 = t92095.now();
(void)({ const Value t92096 = p3_48394; ({ const Value t92097[] = {d_48395, Value((-0.168)), Value(0.004), TX(4485), Value(0.0)}; invoke(t92096, NM(171), SITE(59246), t92097, uint32_t(5)); }); });
}
}
return undefined;
}
// function 181293
Value w6349(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48429 = c.fn->held_()[0];  Value p2_48432 = c[0]; 
if (equal(n3_48429, Value(0.0))) {
{
(void)({ const Value t92179 = p2_48432; ({ const Value t92180[] = {({ const Value t92181 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92182[] = {Value(function(w6350, "", 1, {}, 2))}; invoke(t92181, NM(16), SITE(59284), t92182, uint32_t(1)); }); }), TX(1867), G.INK14_6241, Value(0.003)}; invoke(t92179, NM(124), SITE(59285), t92180, uint32_t(4)); }); });
}
}
if (equal(n3_48429, Value(1.0))) {
{
(void)({ const Value t92183 = p2_48432; ({ const Value t92184[] = {Value(0.0), Value(0.0), Value(0.015), TX(1842), G.INK14_6241, Value(0.003)}; invoke(t92183, NM(171), SITE(59286), t92184, uint32_t(6)); }); });
(void)({ const Value t92185 = p2_48432; ({ const Value t92186[] = {({ const Value t92187 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92188[] = {Value(function(w6351, "", 1, {}, 2))}; invoke(t92187, NM(16), SITE(59287), t92188, uint32_t(1)); }); }), TX(4655), Value(0.0)}; invoke(t92185, NM(124), SITE(59288), t92186, uint32_t(3)); }); });
}
}
if (equal(n3_48429, Value(2.0))) {
{
(void)({ const Value t92189 = p2_48432; ({ const Value t92190[] = {Value(0.0), Value(0.0), Value(0.015), TX(1866), G.INK14_6241, Value(0.003)}; invoke(t92189, NM(171), SITE(59289), t92190, uint32_t(6)); }); });
(void)({ const Value t92191 = p2_48432; ({ const Value t92192[] = {Value(0.0), Value(0.0), Value(function(w6352, "", 1, {}, 2)), Value(0.5)}; invoke(t92191, NM(638), SITE(59290), t92192, uint32_t(4)); }); });
}
}
if (equal(n3_48429, Value(3.0))) {
{
(void)({ const Value t92193 = p2_48432; ({ const Value t92194[] = {Value(0.0), Value(0.0), Value(0.009), TX(4656), G.INK14_6241, Value(0.003)}; invoke(t92193, NM(171), SITE(59291), t92194, uint32_t(6)); }); });
for (Walk t92195(listed({Value((-1.0)), Value(1.0)})); t92195.next();) { Value d_48436 = t92195.now();
(void)({ const Value t92196 = p2_48432; ({ const Value t92197[] = {Value((num(d_48436) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4657), G.INK14_6241, Value(0.003)}; invoke(t92196, NM(472), SITE(59292), t92197, uint32_t(7)); }); });
}
}
}
return undefined;
}
// view 181923
Value w6395(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48539 = num(c.fn->held_()[0]); const Value P15_48537 = c.fn->held_()[1];  Value t_48551 = c[0]; 
return (less(t_48551, Value(t1_48539), 0) ? listed({({ const Value t92566[] = {Value((num(get(P15_48537, NM(186), SITE(59459))) - 1.4)), Value((num(get(P15_48537, NM(186), SITE(59460))) - 0.3)), ({ const Value t92567[] = {t_48551, Value(2.0), Value(t1_48539)}; call(G.S37_6242, undefined, t92567, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92566, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48537, NM(186), SITE(59461))) - 0.2)), Value(1.15), Value(1.35)}));
}
// at 182079
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48662 = c.fn->held_()[0]; const bool v_48661 = truthy(c.fn->held_()[1]); const Value d_48658 = c.fn->held_()[2]; const Value G23_48660 = c.fn->held_()[3];  Value t_48666 = c[0]; 
Value y_48667 = ({ Value t92731 = listed({listed({Value(0.0), X_48662, TX(509)}), listed({Value(1.4), X_48662, (v_48661 ? TX(1567) : TX(1386))}), listed({Value(4.6), X_48662, TX(1446)})}); f6115(t_48666, TX(3155), t92731, made(SHAPE(273), {Value((-1.0))})); }); Value m3_48668 = ({ Value t92732 = listed({listed({Value(0.0), add(X_48662, Value(0.85)), TX(1400)})}); f6115(t_48666, TX(3161), t92732, made(SHAPE(273), {Value((-1.0))})); });
(void)({ const Value t92733 = made(SHAPE(1065), {Value(((less(t_48666, Value(3.0), 1) && less(t_48666, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48666) * 4.0)))) : 0.0))}); set(m3_48668, NM(892), t92733, SITE(59603)); t92733; });
if ((equal(get(d_48658, NM(152), SITE(59604)), TX(2748)) || equal(get(d_48658, NM(152), SITE(59605)), TX(4700)))) {
return ({ Obj* t92734 = object(4); t92734->put(NM(2428), null); t92734->put(NM(2426), listed({m3_48668, y_48667})); copyInto(t92734, ({ const Value t92735[] = {d_48658, G23_48660, t_48666, Value(equal(get(d_48658, NM(152), SITE(59606)), TX(4700)))}; call(G.dead_6270, undefined, t92735, uint32_t(4)); })); t92734->put(NM(1180), Value(function(w6428, "fx", 2, {d_48658, G23_48660, t_48666}, 2))); Value{t92734}; });
}
return made(SHAPE(1066), {null, listed({m3_48668, y_48667}), ({ Obj* t92736 = object(4); t92736->put(NM(164), Value((v_48661 ? 1.0 : 0.0))); t92736->put(NM(294), Value(!v_48661)); copyInto(t92736, (v_48661 ? Value(object()) : ({ const Value t92737[] = {d_48658}; call(G.lying4_6265, undefined, t92737, uint32_t(1)); }))); t92736->put(NM(2450), Value((v_48661 ? 0.0 : (0.012 * std::sin((num(t_48666) * 34.0)))))); Value{t92736}; }), listed({({ const Value t92738[] = {d_48658, G23_48660, Value(G.CHIN_6263)}; call(G.ghost_6267, undefined, t92738, uint32_t(3)); })}), listed({Value(function(w6429, "", 1, {Value(v_48661), G23_48660, t_48666}, 2))})});
}
// booth 182473
Value f6541(Value c2_49030, Value from4_49031, Value wild3_49032) { Globals& G = *now_; 
const Value t93365 = c2_49030; needObject(t93365); Value G23_49033 = get(t93365, NM(678), SITE(60054)); Value col_49034 = (truthy(wild3_49032) ? get(({ Value t93368 = G.WILD_374; element(t93368, ({ const Value t93366 = get(c2_49030, NM(1232), SITE(60055)); ({ const Value t93367[] = {Value(2.0)}; invoke(t93366, NM(74), SITE(60056), t93367, uint32_t(1)); }); })); }), NM(186), SITE(60057)) : get(({ const Value t93369[] = {get(G23_49033, NM(532), SITE(60058)), get(c2_49030, NM(1232), SITE(60059))}; call(G.paintOf_378, undefined, t93369, uint32_t(2)); }), NM(186), SITE(60060))); double A3_49035 = 1.52; double B14_49036 = 3.08; Value way4_49037 = f6529(G23_49033, 0.16, A3_49035, (A3_49035 + 0.06), (B14_49036 - 0.06)); Value look7_49038 = (truthy(wild3_49032) ? made(SHAPE(1112), {TX(4777), Value(0.0), TX(4778), Value(0.95)}) : made(SHAPE(1113), {TX(4779), Value(0.45), TX(4450)})); Value base11_49039 = ({ Obj* t93370 = object(4); copyInto(t93370, G.WHITE35_6293); copyInto(t93370, look7_49038); t93370->put(NM(914), Value(1.0)); t93370->put(NM(792), TX(4780)); Value{t93370}; }); double wx_49040 = (num(get(G23_49033, NM(394), SITE(60061))) - 0.8); double high4_49041 = Jmax(2.95, num(add(get(G23_49033, NM(227), SITE(60062)), Value(0.75)))); Value lx2_49042 = ({ Value t93371 = get(G23_49033, NM(166), SITE(60063)); add(t93371, Value((truthy(get(G23_49033, NM(589), SITE(60064))) ? 0.75 : 0.62))); });
Value host5_49043 = made(SHAPE(1114), {get(c2_49030, NM(425), SITE(60065)), Value((wx_49040 + 0.4)), Value((-1.0)), TX(1400), Value(1.0), Value(1.0)});
Value scene3_49044 = Value(function(w6542, "scene3", 7, {G23_49033, Value(high4_49041), Value(wx_49040), host5_49043}, 2));
return made(SHAPE(1100), {TX(528), Value(4.9), listed({Value(0.16), Value((B14_49036 - 0.02))}), listed({Value(A3_49035), Value(B14_49036)}), Value(function(w6543, "view", 1, {G23_49033, Value(B14_49036)}, 2)), listed({listed({Value(0.5), get(c2_49030, NM(425), SITE(60066)), (truthy(wild3_49032) ? TX(2238) : TX(4781))})}), listed({listed({Value(0.0), TX(4781), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1217), Value(0.0), Value(0.5), Value((A3_49035 - 0.02))}), listed({Value((A3_49035 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((B14_49036 - 0.06))}), listed({Value((B14_49036 + 0.15)), TX(4251)})}), Value(function(w6544, "at", 1, {Value(B14_49036), way4_49037, base11_49039, Value(A3_49035), from4_49031, scene3_49044, host5_49043, G23_49033, col_49034, lx2_49042}, 0))});
}
// function 182656
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49173 = num(c.fn->held_()[0]);  Value p2_49187 = c[0]; 
return ({ const Value t93685[] = {p2_49187, made(SHAPE(1124), {Value(R6_49173), null, Value(1.0)})}; call(G.hub_2441, undefined, t93685, uint32_t(2)); });
}
// function 182800
Value w6613(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49328 = c[0]; 
return ({ const Value t93910[] = {p2_49328}; call(G.silencer_2453, undefined, t93910, uint32_t(1)); });
}
// function 185261
Value w6684(const Call& c) { (void)c;     Value q2_49641 = c[0]; 
return element(q2_49641, 1.0);
}
// function 195169
Value w6849(const Call& c) { (void)c;     const Value t96049 = listOf(c[0]); Value q2_50302 = element(t96049, 0.0); Value n3_50303 = element(t96049, 1.0); Value k_50304 = c[1]; 
return glue({TX(5097), q2_50302, TX(5098), add(k_50304, Value(1.0)), TX(3104), add(k_50304, Value(2.0)), TX(2835), element(listed({TX(5099), TX(3557), TX(3062), TX(5100)}), q2_50302), TX(67), Value(double(i32(num(n3_50303)) | i32(0.0))), TX(66)});
}
// back 89
Value w6962(const Call& c) { (void)c; Value self = c.self;    Value kind3_50608 = c[0]; Value v_50609 = c[1]; 
const Value t98033 = listOf(element(get(self, NM(779), SITE(64316)), kind3_50608)); Value k_50610 = element(t98033, 0.0); Value t98034 = element(t98033, 2.0); if (t98034.undef()) t98034 = Value(0.0); Value p_50611 = t98034;
return Value(((num(v_50609) - num(p_50611)) / num(k_50610)));
}
// function 1109
Value w7106(const Call& c) { (void)c;   const double dot4_51132 = num(c.fn->held_()[0]); const double minus_51133 = num(c.fn->held_()[1]); const double n3_51131 = num(c.fn->held_()[2]); const double fs_51126 = num(c.fn->held_()[3]); const Value cw_51122 = c.fn->held_()[4]; const Value x_51116 = c.fn->held_()[5];  const Value t99307 = listOf(c[0]); Value unit5_51134 = element(t99307, 2.0); Value dec_51135 = element(t99307, 3.0); Value top3_51136 = element(t99307, 4.0); Value t99308 = element(t99307, 7.0); if (t99308.undef()) t99308 = Value(0.0); Value low9_51137 = t99308; 

return Value(Jmin(fs_51126, ({ double t99312 = ((num(cw_51122) - num(get(({ const Value t99309 = x_51116; ({ const Value t99310[] = {unit5_51134}; invoke(t99309, NM(28), SITE(65550), t99310, uint32_t(1)); }); }), NM(29), SITE(65551)))) - 11.0); (t99312 / ({ Value t99311 = f7107(top3_51136, dec_51135, dot4_51132, minus_51133, n3_51131); Jmax(num(t99311), num(f7107(low9_51137, dec_51135, dot4_51132, minus_51133, n3_51131))); })); })));
}
// function 1767
Value w7191(const Call& c) { (void)c;   const Value p_51599 = c.fn->held_()[0];  Value n3_51603 = c[0]; Value i_51604 = c[1]; 
double x_51605 = ((-99.0) + (num(i_51604) * 66.0));
(void)({ const Value t100290 = p_51599; ({ const Value t100291[] = {Value((x_51605 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(685), TX(5622)}; invoke(t100290, NM(488), SITE(66282), t100291, uint32_t(7)); }); });
(void)({ const Value t100292 = p_51599; ({ const Value t100293[] = {n3_51603, Value(x_51605), Value(66.0), Value(7.0), TX(5629), made(SHAPE(1311), {Value(5.6), Value(44.0)})}; invoke(t100292, NM(440), SITE(66283), t100293, uint32_t(6)); }); });
{ double k_51606 = 0.0;
for (; (k_51606 <= 5.0); (k_51606 = (k_51606 + 1.0))) {
(void)({ const Value t100295 = p_51599; ({ const Value t100296[] = {((less(i_51604, Value(3.0), 0) && (k_51606 > 3.0)) ? TX(5624) : TX(5625)), Value(1.3), Value(((x_51605 - 20.0) + (k_51606 * 8.0))), Value(81.0), Value(((x_51605 - 20.0) + (k_51606 * 8.0))), Value((truthy(Jmod(k_51606, 5.0)) ? 77.5 : 75.0))}; invoke(t100295, NM(49), SITE(66284), t100296, uint32_t(6)); }); });
} }
return undefined;
}
// function 3166
Value w7299(const Call& c) { (void)c;   const Value p_52379 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value Y_52382 = c.fn->held_()[2];  const Value t102379 = listOf(c[0]); Value x_52403 = element(t102379, 0.0); Value y_52404 = element(t102379, 1.0); Value n4_52405 = element(t102379, 2.0); Value b_52406 = element(t102379, 3.0); Value i_52407 = c[1]; 
double r4_52408 = (less(i_52407, Value(3.0), 1) ? 17.0 : (truthy(i_52407) ? 12.2 : 16.0));
(void)({ const Value t102380 = p_52379; ({ const Value t102381[] = {x_52403, y_52404, Value((r4_52408 + 0.8)), TX(5909)}; invoke(t102380, NM(349), SITE(67493), t102381, uint32_t(4)); }); });
(void)({ const Value t102382 = p_52379; ({ const Value t102383[] = {x_52403, y_52404, Value(r4_52408), TX(4786), TX(6034)}; invoke(t102382, NM(930), SITE(67494), t102383, uint32_t(5)); }); });
(void)({ const Value t102384 = p_52379; ({ const Value t102385[] = {x_52403, y_52404, Value((r4_52408 + 0.3)), Value(0.7), TX(6035)}; invoke(t102384, NM(48), SITE(67495), t102385, uint32_t(5)); }); });
{ double k_52409 = 0.0;
for (; (k_52409 <= 8.0); (k_52409 = (k_52409 + 1.0))) {
{
Value g_52410 = ({ const Value t102387[] = {Value(((-52.0) + (k_52409 * 13.0)))}; call(clk2_51402, undefined, t102387, uint32_t(1)); }); double c2_52411 = std::cos(num(g_52410)); double s2_52412 = std::sin(num(g_52410)); bool h4_52413 = (((!equal(i_52407, Value(0.0)) && !equal(i_52407, Value(2.0))) && (k_52409 == 8.0)) || (equal(i_52407, Value(2.0)) && (k_52409 == 0.0)));
(void)({ const Value t102388 = p_52379; ({ const Value t102389[] = {(h4_52413 ? TX(6037) : Y_52382), Value((truthy(Jmod(k_52409, 4.0)) ? 1.2 : 2.0)), add(x_52403, Value((c2_52411 * (r4_52408 - 1.6)))), add(y_52404, Value((s2_52412 * (r4_52408 - 1.6)))), add(x_52403, Value((c2_52411 * (r4_52408 - (truthy(Jmod(k_52409, 4.0)) ? 3.0 : 4.6))))), add(y_52404, Value((s2_52412 * (r4_52408 - (truthy(Jmod(k_52409, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102388, NM(49), SITE(67496), t102389, uint32_t(6)); }); });
}
} }
(void)({ const Value t102390 = p_52379; ({ const Value t102391[] = {n4_52405, x_52403, add(y_52404, Value((r4_52408 * 0.6))), Value(((less(i_52407, Value(0.0), 1) && less(i_52407, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52382, made(SHAPE(1311), {Value(3.6), Value((r4_52408 * 1.4))})}; invoke(t102390, NM(440), SITE(67497), t102391, uint32_t(6)); }); });
return undefined;
}
// live 5223
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value p_53376 = c[0]; Value S44_53377 = c[1]; Value D11_53378 = c[2]; Value v_53379 = c[3]; 
Value t_53380 = get(v_53379, NM(174), SITE(68806));
(void)({ const Value t104456 = p_53376; ({ const Value t104457[] = {get(v_53379, NM(38), SITE(68807)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104458 = v_53379; ({ const Value t104459[] = {TX(6237), TX(6240)}; invoke(t104458, NM(190), SITE(68808), t104459, uint32_t(2)); }); }), ({ Obj* t104460 = object(2); copyInto(t104460, G.SQUARE_169); t104460->put(NM(1961), Value(29.0)); Value{t104460}; })}; invoke(t104456, NM(2747), SITE(68809), t104457, uint32_t(6)); }); });
(void)({ const Value t104461 = p_53376; ({ const Value t104462[] = {Value(0.0), Value(0.0), ({ const Value t104463 = p_53376; ({ const Value t104464[] = {S44_53377, get(v_53379, NM(0), SITE(68810))}; invoke(t104463, NM(1510), SITE(68811), t104464, uint32_t(2)); }); }), TX(5537), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104461, NM(1520), SITE(68812), t104462, uint32_t(8)); }); });
(void)({ const Value t104465 = p_53376; ({ const Value t104466[] = {Value(0.0), Value(0.0), Value(13.0), TX(5527)}; invoke(t104465, NM(349), SITE(68813), t104466, uint32_t(4)); }); });
(void)({ const Value t104467 = p_53376; ({ const Value t104468[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5656)}; invoke(t104467, NM(48), SITE(68814), t104468, uint32_t(5)); }); });
(void)({ const Value t104469[] = {p_53376, get(v_53379, NM(1119), SITE(68815)), Value(118.0), Value(2.0), Value(24.0), TX(6241), Value(28.0)}; call(G.num2_173, undefined, t104469, uint32_t(7)); });
(void)({ const Value t104470 = p_53376; ({ const Value t104471[] = {get(v_53379, NM(2755), SITE(68816)), Value(118.0), Value(19.0), Value(8.0), TX(6239)}; invoke(t104470, NM(39), SITE(68817), t104471, uint32_t(5)); }); });
for (Walk t104472(listed({listed({Value((-18.0)), ({ const Value t104474[] = {t_53380}; call(G.oilT_155, undefined, t104474, uint32_t(1)); }), Value(less(get(t_53380, NM(2544), SITE(68818)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104475[] = {t_53380}; call(G.water_156, undefined, t104475, uint32_t(1)); }), Value(less(get(t_53380, NM(2710), SITE(68819)), Value(108.0), 1))})})); t104472.next();) { const Value t104473 = listOf(t104472.now()); Value y_53381 = element(t104473, 0.0); Value f3_53382 = element(t104473, 1.0); Value hot3_53383 = element(t104473, 2.0);
{ double i_53384 = 0.0;
for (; (i_53384 < 7.0); (i_53384 = (i_53384 + 1.0))) {
(void)({ const Value t104477 = p_53376; ({ const Value t104478[] = {Value(((-133.0) + (i_53384 * 4.6))), Value((num(y_53381) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53384 / 7.0)), f3_53382, 0) ? (truthy(hot3_53383) ? TX(5497) : TX(6242)) : TX(6243))}; invoke(t104477, NM(120), SITE(68820), t104478, uint32_t(5)); }); });
} }
}
return undefined;
}
// k 5300
Value f7476(double cx_53414, double cy_53415, double r4_53416, double a0_53417, double a1_53418, double n3_53419, Value red_53420, Value p_53411) { Globals& G = *now_; 
(void)({ const Value t104599 = p_53411; ({ const Value t104600[] = {Value(cx_53414), Value(cy_53415), Value(r4_53416), TX(5517)}; invoke(t104599, NM(349), SITE(68906), t104600, uint32_t(4)); }); });
(void)({ const Value t104601 = p_53411; ({ const Value t104602[] = {Value(cx_53414), Value(cy_53415), Value((r4_53416 - 0.8)), Value(1.2), TX(5883)}; invoke(t104601, NM(48), SITE(68907), t104602, uint32_t(5)); }); });
(void)({ const Value t104603 = p_53411; ({ const Value t104604[] = {Value(cx_53414), Value(cy_53415), Value((r4_53416 - 3.4)), TX(5806), TX(5699)}; invoke(t104603, NM(930), SITE(68908), t104604, uint32_t(5)); }); });
{ double i_53421 = 0.0;
for (; (i_53421 <= n3_53419); (i_53421 = (i_53421 + 1.0))) {
{
Value a2_53422 = ({ const Value t104606[] = {({ const Value t104607[] = {Value(a0_53417), Value(a1_53418), Value((i_53421 / n3_53419))}; call(G.mix_138, undefined, t104607, uint32_t(3)); })}; call(G.clk_137, undefined, t104606, uint32_t(1)); }); double c2_53423 = std::cos(num(a2_53422)); double q2_53424 = std::sin(num(a2_53422)); double l_53425 = (truthy(Jmod(i_53421, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104608 = p_53411; ({ const Value t104609[] = {(truthy(({ const Value t104610 = red_53420; !truthy(t104610) ? t104610 : Value((i_53421 >= (n3_53419 - 1.0))); })) ? TX(5646) : TX(6268)), Value((truthy(Jmod(i_53421, 2.0)) ? 1.3 : 2.4)), Value((cx_53414 + (c2_53423 * (r4_53416 - 5.0)))), Value((cy_53415 + (q2_53424 * (r4_53416 - 5.0)))), Value((cx_53414 + (c2_53423 * ((r4_53416 - 5.0) - l_53425)))), Value((cy_53415 + (q2_53424 * ((r4_53416 - 5.0) - l_53425))))}; invoke(t104608, NM(49), SITE(68909), t104609, uint32_t(6)); }); });
}
} }
return undefined;
}
// D11 6149
Value f7532(double r4_53776, Value c2_53777, Value e_53778, Value x_53772) { Globals& G = *now_; 
(void)({ const Value t105899 = x_53772; invoke(t105899, NM(119), SITE(69705), nullptr, uint32_t(0)); });
(void)({ const Value t105900 = x_53772; ({ const Value t105901[] = {Value(0.0), Value(22.0), Value(r4_53776), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105900, NM(275), SITE(69706), t105901, uint32_t(5)); }); });
(void)({ const Value t105902 = x_53772; ({ const Value t105903[] = {Value(r4_53776), Value(74.0), Value((r4_53776 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105902, NM(2767), SITE(69707), t105903, uint32_t(5)); }); });
(void)({ const Value t105904 = x_53772; ({ const Value t105905[] = {Value(((-r4_53776) + 20.0)), Value(74.0)}; invoke(t105904, NM(276), SITE(69708), t105905, uint32_t(2)); }); });
(void)({ const Value t105906 = x_53772; ({ const Value t105907[] = {Value((-r4_53776)), Value(74.0), Value((-r4_53776)), Value(30.0), Value(12.0)}; invoke(t105906, NM(2767), SITE(69709), t105907, uint32_t(5)); }); });
(void)({ const Value t105908 = x_53772; invoke(t105908, NM(277), SITE(69710), nullptr, uint32_t(0)); });
(void)({ const Value t105909 = c2_53777; set(x_53772, NM(27), t105909, SITE(69711)); t105909; });
(void)({ const Value t105910 = x_53772; invoke(t105910, NM(204), SITE(69712), nullptr, uint32_t(0)); });
if (truthy(e_53778)) {
{
(void)({ const Value t105911 = e_53778; set(x_53772, NM(289), t105911, SITE(69713)); t105911; });
(void)({ const double t105912 = 1.4; set(x_53772, NM(290), Value(t105912), SITE(69714)); t105912; });
(void)({ const Value t105913 = x_53772; invoke(t105913, NM(291), SITE(69715), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cell 6723
Value w7604(const Call& c) { (void)c; Value self = c.self;    Value p_54047 = c[0]; Value f3_54048 = c[1]; Value c2_54049 = c[2]; 
(void)({ const Value t106697 = p_54047; ({ const Value t106698[] = {Value((num(({ const Value t106699 = self; ({ const Value t106700[] = {f3_54048}; invoke(t106699, NM(481), SITE(70241), t106700, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_54049}; invoke(t106697, NM(120), SITE(70242), t106698, uint32_t(5)); }); });
return undefined;
}
// on 7644
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value p_54567 = c[0]; Value v_54568 = c[1]; 
(void)f8(p_54567, 0.0, 0.0, 5.0, ({ Value t107895 = get(v_54568, NM(1119), SITE(71418)); (num(t107895) / num(get(v_54568, NM(2790), SITE(71419)))); }), TX(309), TX(6726));
(void)({ const Value t107896 = p_54567; ({ const Value t107897[] = {get(v_54568, NM(1119), SITE(71420)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107896, NM(2681), SITE(71421), t107897, uint32_t(5)); }); });
(void)({ const Value t107898 = p_54567; ({ const Value t107899[] = {get(G.U_21, NM(126), SITE(71422)), Value(0.0), Value(2.7), Value(1.05), TX(6239)}; invoke(t107898, NM(2791), SITE(71423), t107899, uint32_t(5)); }); });
return undefined;
}
// function 8023
Value w7745(const Call& c) { (void)c;     Value c3_54709 = c[0]; 
return Value(equal(get(c3_54709, NM(152), SITE(71686)), TX(54)));
}
// write 8289
Value w7781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54858 = c[0]; Value s2_54859 = c[1]; Value x_54860 = c[2]; Value y_54861 = c[3]; Value h4_54862 = c[4]; Value col_54863 = c[5]; Value st6_54864 = c[6]; 
if (({ double t108555 = (num(h4_54862) * num(get(p_54858, NM(2789), SITE(72044)))); (t108555 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108556 = regex(TX(6775), ""); ({ const Value t108557[] = {s2_54859}; invoke(t108556, NM(72), SITE(72045), t108557, uint32_t(1)); }); }))) {
(void)({ const Value t108558 = p_54858; ({ const Value t108559[] = {s2_54859, x_54860, y_54861, h4_54862, col_54863, st6_54864}; invoke(t108558, NM(2747), SITE(72046), t108559, uint32_t(6)); }); });
} else {
(void)({ const Value t108560 = p_54858; ({ const Value t108561[] = {s2_54859, x_54860, y_54861, h4_54862, col_54863}; invoke(t108560, NM(2791), SITE(72047), t108561, uint32_t(5)); }); });
}
(void)({ const Value t108562 = get(self, NM(1311), SITE(72048)); ({ const Value t108563[] = {listed({get(self, NM(81), SITE(72049)), s2_54859, x_54860, y_54861, Value((num(h4_54862) * num(get(p_54858, NM(2789), SITE(72050)))))})}; invoke(t108562, NM(2), SITE(72051), t108563, uint32_t(1)); }); });
return Value(true);
}
// function 8799
Value w7841(const Call& c) { (void)c;   const Value b_55153 = c.fn->held_()[0]; const Value a2_55155 = c.fn->held_()[1]; const Value i_55154 = c.fn->held_()[2];  Value v_55156 = c[0]; 
return Value((less(v_55156, b_55153, 2) && less(v_55156, ({ const Value t109410 = element(a2_55155, (num(i_55154) - 1.0)); truthy(t109410) ? t109410 : Value(0.0); }), 1)));
}
// noise2 9042
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55280 = c[0]; Value k_55281 = c[1]; Value x_55282 = c[2]; Value y_55283 = c[3]; 
double i_55284 = std::floor(num(x_55282)); double j_55285 = std::floor(num(y_55283)); Value u_55286 = ({ const Value t109724[] = {Value((num(x_55282) - i_55284))}; call(G.S2_266, undefined, t109724, uint32_t(1)); });
return Value(((num(({ const Value t109725[] = {({ const Value t109726[] = {({ const Value t109727[] = {seed2_55280, k_55281, Value(i_55284), Value(j_55285)}; call(G.hash_268, undefined, t109727, uint32_t(4)); }), ({ const Value t109728[] = {seed2_55280, k_55281, Value((i_55284 + 1.0)), Value(j_55285)}; call(G.hash_268, undefined, t109728, uint32_t(4)); }), u_55286}; call(G.mix3_265, undefined, t109726, uint32_t(3)); }), ({ const Value t109729[] = {({ const Value t109730[] = {seed2_55280, k_55281, Value(i_55284), Value((j_55285 + 1.0))}; call(G.hash_268, undefined, t109730, uint32_t(4)); }), ({ const Value t109731[] = {seed2_55280, k_55281, Value((i_55284 + 1.0)), Value((j_55285 + 1.0))}; call(G.hash_268, undefined, t109731, uint32_t(4)); }), u_55286}; call(G.mix3_265, undefined, t109729, uint32_t(3)); }), ({ const Value t109732[] = {Value((num(y_55283) - j_55285))}; call(G.S2_266, undefined, t109732, uint32_t(1)); })}; call(G.mix3_265, undefined, t109725, uint32_t(3)); })) * 2.0) - 1.0));
}
// noon 10191
Value w7947(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// draw 10433
Value w7964(const Call& c) { (void)c;     Value x_55841 = c[0]; Value w_55842 = c[1]; Value h4_55843 = c[2]; Value r4_55844 = c[3]; 
double W9_55845 = 160.0; double H7_55846 = Jround(((160.0 * num(h4_55843)) / num(w_55842))); Value o_55847 = ({ const Value t110777 = x_55841; ({ const Value t110778[] = {Value(W9_55845), Value(H7_55846)}; invoke(t110777, NM(887), SITE(73924), t110778, uint32_t(2)); }); }); Value q2_55848 = ({ const Value t110779 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110780[] = {Value(function(w7965, "", 0, {r4_55844}, 2))}; invoke(t110779, NM(16), SITE(73925), t110780, uint32_t(1)); }); });
{ double j_55850 = 0.0;
for (; (j_55850 < H7_55846); (j_55850 = (j_55850 + 1.0))) {
{ double i_55851 = 0.0;
for (; (i_55851 < W9_55845); (i_55851 = (i_55851 + 1.0))) {
{
double u_55852 = (i_55851 / 26.0); double v_55853 = (j_55850 / 26.0);
for (Walk t110783(q2_55848); t110783.next();) { const Value t110784 = listOf(t110783.now()); Value a2_55857 = element(t110784, 0.0); Value b_55858 = element(t110784, 1.0); Value c3_55859 = element(t110784, 2.0); Value d_55860 = element(t110784, 3.0);
{
double U2_55861 = ({ double t110785 = u_55852; (t110785 + (0.8 * std::sin(num(add(Value(((v_55853 * num(c3_55859)) * 1.4)), a2_55857))))); });
(void)(v_55853 = ({ double t110786 = v_55853; (t110786 + (0.8 * std::sin(num(add(Value(((u_55852 * num(d_55860)) * 1.4)), b_55858))))); }));
(void)(u_55852 = U2_55861);
}
}
double t_55854 = ({ double t110787 = (u_55852 * 0.55); (t110787 + (v_55853 * 0.4)); }); double k_55855 = (({ double t110788 = (j_55850 * W9_55845); (t110788 + i_55851); }) * 4.0); double dark5_55856 = (0.62 + (0.2 * std::sin(v_55853)));
(void)({ const double t110789 = ((255.0 * dark5_55856) * (0.36 + (0.34 * std::cos((6.283 * t_55854))))); put(get(o_55847, NM(235), SITE(73926)), Value(k_55855), Value(t110789)); t110789; });
(void)({ const double t110790 = ((255.0 * dark5_55856) * (0.36 + (0.34 * std::cos((6.283 * (t_55854 + 0.33)))))); put(get(o_55847, NM(235), SITE(73927)), Value((k_55855 + 1.0)), Value(t110790)); t110790; });
(void)({ const double t110791 = ((255.0 * dark5_55856) * (0.45 + (0.36 * std::cos((6.283 * (t_55854 + 0.62)))))); put(get(o_55847, NM(235), SITE(73928)), Value((k_55855 + 2.0)), Value(t110791)); t110791; });
(void)({ const double t110792 = 255.0; put(get(o_55847, NM(235), SITE(73929)), Value((k_55855 + 3.0)), Value(t110792)); t110792; });
}
} }
} }
Value c2_55849 = ({ const Value t110793 = global(NM(5), SITE(73930)); ({ const Value t110794[] = {TX(19)}; invoke(t110793, NM(41), SITE(73931), t110794, uint32_t(1)); }); });
(void)({ const double t110795 = W9_55845; set(c2_55849, NM(29), Value(t110795), SITE(73932)); t110795; });
(void)({ const double t110796 = H7_55846; set(c2_55849, NM(42), Value(t110796), SITE(73933)); t110796; });
(void)({ const Value t110799 = ({ const Value t110797 = c2_55849; ({ const Value t110798[] = {TX(20)}; invoke(t110797, NM(43), SITE(73934), t110798, uint32_t(1)); }); }); ({ const Value t110800[] = {o_55847, Value(0.0), Value(0.0)}; invoke(t110799, NM(243), SITE(73935), t110800, uint32_t(3)); }); });
(void)({ const Value t110801 = TX(364); set(x_55841, NM(416), t110801, SITE(73936)); t110801; });
(void)({ const Value t110802 = x_55841; ({ const Value t110803[] = {c2_55849, Value(0.0), Value(0.0), w_55842, h4_55843}; invoke(t110802, NM(47), SITE(73937), t110803, uint32_t(5)); }); });
return undefined;
}
// draw 10516
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value x_55913 = c[0]; Value w_55914 = c[1]; Value h4_55915 = c[2]; Value r4_55916 = c[3]; 
(void)({ const Value t110886 = TX(6884); set(x_55913, NM(27), t110886, SITE(73978)); t110886; });
(void)({ const Value t110887 = x_55913; ({ const Value t110888[] = {Value(0.0), Value(0.0), w_55914, h4_55915}; invoke(t110887, NM(46), SITE(73979), t110888, uint32_t(4)); }); });
(void)({ const Value t110889[] = {x_55913, w_55914, h4_55915, r4_55916, listed({TX(6885), TX(6886), TX(6887)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110889, uint32_t(7)); });
{ double i_55917 = 0.0;
for (; (i_55917 < 300.0); (i_55917 = (i_55917 + 1.0))) {
{
(void)({ const Value t110892 = ({ Value t110891 = listed({TX(6888), TX(6889), TX(6890)}); element(t110891, Jmod(i_55917, 3.0)); }); set(x_55913, NM(27), t110892, SITE(73980)); t110892; });
(void)({ const double t110893 = 0.55; set(x_55913, NM(30), Value(t110893), SITE(73981)); t110893; });
(void)({ const Value t110894 = x_55913; invoke(t110894, NM(119), SITE(73982), nullptr, uint32_t(0)); });
(void)({ const Value t110895 = x_55913; ({ const Value t110896[] = {Value((num(call(r4_55916, undefined, nullptr, uint32_t(0))) * num(w_55914))), Value((num(h4_55915) * (1.0 - Jpow(num(call(r4_55916, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55916, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110895, NM(275), SITE(73983), t110896, uint32_t(5)); }); });
(void)({ const Value t110897 = x_55913; invoke(t110897, NM(204), SITE(73984), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110898 = 1.0; set(x_55913, NM(30), Value(t110898), SITE(73985)); t110898; });
return undefined;
}
// function 10668
Value w8002(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55995 = c.fn->held_()[0]; const Value brand_55996 = c.fn->held_()[1];  Value P15_55997 = c[0]; Value w_55998 = c[1]; Value h4_55999 = c[2]; 
(void)({ const Value t111022 = P15_55997; ({ const Value t111023[] = {({ const Value t111024[] = {Value((-4.0)), Value((-4.0)), add(w_55998, Value(4.0)), add(h4_55999, Value(4.0))}; call(G.bx_400, undefined, t111024, uint32_t(4)); }), q2_55995}; invoke(t111022, NM(116), SITE(74036), t111023, uint32_t(2)); }); });
(void)({ const Value t111025 = P15_55997; ({ const Value t111026[] = {({ const Value t111027[] = {Value((-4.0)), Value((-4.0)), add(w_55998, Value(4.0)), add(h4_55999, Value(4.0))}; call(G.bx_400, undefined, t111027, uint32_t(4)); }), Value(0.0), h4_55999, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t111025, NM(127), SITE(74037), t111026, uint32_t(4)); }); });
(void)({ const Value t111028 = P15_55997; ({ const Value t111029[] = {({ const Value t111030[] = {Value(0.0), Value((num(h4_55999) * 0.47)), w_55998, Value((num(h4_55999) * 0.56))}; call(G.bx_400, undefined, t111030, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t111028, NM(116), SITE(74038), t111029, uint32_t(3)); }); });
(void)({ const Value t111031 = P15_55997; ({ const Value t111032[] = {({ const Value t111033[] = {Value(0.6), Value(0.6), Value((num(w_55998) - 0.6)), Value((num(h4_55999) - 0.6))}; call(G.bx_400, undefined, t111033, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t111031, NM(117), SITE(74039), t111032, uint32_t(4)); }); });
if (truthy(brand_55996)) {
{
(void)({ const Value t111034 = P15_55997; ({ const Value t111035[] = {({ const Value t111036[] = {Value((num(w_55998) * 0.1)), Value((num(h4_55999) * 0.64)), Value((num(w_55998) * 0.44)), Value((num(h4_55999) * 0.84))}; call(G.bx_400, undefined, t111036, uint32_t(4)); }), brand_55996}; invoke(t111034, NM(116), SITE(74040), t111035, uint32_t(2)); }); });
(void)({ const Value t111037 = P15_55997; ({ const Value t111038[] = {({ const Value t111039[] = {Value((num(w_55998) * 0.56)), Value((num(h4_55999) * 0.14)), Value((num(w_55998) * 0.9)), Value((num(h4_55999) * 0.2))}; call(G.bx_400, undefined, t111039, uint32_t(4)); }), brand_55996, Value(0.8)}; invoke(t111037, NM(116), SITE(74041), t111038, uint32_t(3)); }); });
(void)({ const Value t111040 = P15_55997; ({ const Value t111041[] = {({ const Value t111042[] = {Value((num(w_55998) * 0.56)), Value((num(h4_55999) * 0.26)), Value((num(w_55998) * 0.8)), Value((num(h4_55999) * 0.32))}; call(G.bx_400, undefined, t111042, uint32_t(4)); }), brand_55996, Value(0.8)}; invoke(t111040, NM(116), SITE(74042), t111041, uint32_t(3)); }); });
}
}
for (Walk t111043(listed({Value(0.27), Value(0.73)})); t111043.next();) { Value x_56000 = t111043.now();
(void)({ const Value t111044 = P15_55997; ({ const Value t111045[] = {glue({TX(89), Value((num(w_55998) * num(x_56000))), TX(6903), Value((num(w_55998) * num(x_56000))), TX(1), add(h4_55999, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t111044, NM(117), SITE(74043), t111045, uint32_t(4)); }); });
}
return undefined;
}
// e 11335
Value f8088(Value s2_56340, Value q2_56335) { 
double l_56341 = ({ const double t111658 = ({ double t111657 = ({ Value t111655 = element(s2_56340, 0.0); (num(t111655) - num(element(q2_56335, 0.0))); }); Jhypot(t111657, ({ Value t111656 = element(s2_56340, 1.0); (num(t111656) - num(element(q2_56335, 1.0))); })); }); truthy(t111658) ? t111658 : 1.0; }); double k_56342 = (Jmin(num(element(q2_56335, 2.0)), (l_56341 / 2.0)) / l_56341);
return listed({({ Value t111660 = element(q2_56335, 0.0); add(t111660, Value((({ Value t111659 = element(s2_56340, 0.0); (num(t111659) - num(element(q2_56335, 0.0))); }) * k_56342))); }), ({ Value t111662 = element(q2_56335, 1.0); add(t111662, Value((({ Value t111661 = element(s2_56340, 1.0); (num(t111661) - num(element(q2_56335, 1.0))); }) * k_56342))); })});
}
// nose 13322
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56699 = c[0]; 
(void)({ Value t113687 = ({ const Value t113686[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113686, uint32_t(4)); }); f97(P15_56699, t113687, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113688 = P15_56699; ({ const Value t113689[] = {TX(143), ({ const Value t113690[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113690, uint32_t(5)); })}; invoke(t113688, NM(133), SITE(74809), t113689, uint32_t(2)); }); });
(void)({ const Value t113691 = P15_56699; ({ const Value t113692[] = {({ const Value t113693[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113693, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113691, NM(117), SITE(74810), t113692, uint32_t(4)); }); });
(void)({ const Value t113694[] = {P15_56699, ({ const Value t113695[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113695, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113694, uint32_t(4)); });
(void)({ const Value t113696[] = {P15_56699, Value(38.0)}; call(G.keip_516, undefined, t113696, uint32_t(2)); });
return undefined;
}
// nose 14121
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56837 = c[0]; 
(void)({ const Value t114375 = P15_56837; ({ const Value t114376[] = {({ const Value t114377[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114377, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114375, NM(116), SITE(75013), t114376, uint32_t(3)); }); });
(void)f130(P15_56837, made(SHAPE(1430), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8292, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114378[] = {P15_56837, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t114378, uint32_t(5)); });
(void)({ const Value t114379[] = {P15_56837, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114379, uint32_t(4)); });
return undefined;
}
// front 16518
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57348 = c[0]; 
Value B14_57349 = ({ const Value t117326[] = {G.S22_584, TX(7382)}; call(G.hull_578, undefined, t117326, uint32_t(2)); });
(void)({ const Value t117327 = P15_57348; ({ const Value t117328[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t117327, NM(150), SITE(76019), t117328, uint32_t(3)); }); });
(void)({ const Value t117329 = P15_57348; ({ const Value t117330[] = {({ const Value t117331[] = {TX(7383)}; call(G.m_577, undefined, t117331, uint32_t(1)); }), TX(70)}; invoke(t117329, NM(116), SITE(76020), t117330, uint32_t(2)); }); });
(void)({ const Value t117332 = P15_57348; ({ const Value t117333[] = {B14_57349}; invoke(t117332, NM(116), SITE(76021), t117333, uint32_t(1)); }); });
(void)({ const Value t117334[] = {P15_57348, B14_57349, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t117334, uint32_t(6)); });
(void)({ const Value t117335 = P15_57348; ({ const Value t117336[] = {({ const Value t117337[] = {TX(7384)}; call(G.m_577, undefined, t117337, uint32_t(1)); }), TX(70)}; invoke(t117335, NM(116), SITE(76022), t117336, uint32_t(2)); }); });
(void)({ const Value t117338 = P15_57348; ({ const Value t117339[] = {({ const Value t117340[] = {TX(7385)}; call(G.m_577, undefined, t117340, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117338, NM(127), SITE(76023), t117339, uint32_t(4)); }); });
(void)({ const Value t117341 = P15_57348; ({ const Value t117342[] = {({ const Value t117343[] = {TX(7386)}; call(G.s_576, undefined, t117343, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117341, NM(128), SITE(76024), t117342, uint32_t(4)); }); });
Value K2_57350 = ({ const Value t117344[] = {TX(7387)}; call(G.m_577, undefined, t117344, uint32_t(1)); });
(void)({ const Value t117345 = P15_57348; ({ const Value t117346[] = {K2_57350, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117345, NM(127), SITE(76025), t117346, uint32_t(4)); }); });
(void)({ const Value t117347 = P15_57348; ({ const Value t117348[] = {({ const Value t117349[] = {TX(7388)}; call(G.s_576, undefined, t117349, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117347, NM(135), SITE(76026), t117348, uint32_t(4)); }); });
(void)({ const Value t117350 = P15_57348; ({ const Value t117351[] = {({ const Value t117352[] = {TX(7389)}; call(G.s_576, undefined, t117352, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117350, NM(128), SITE(76027), t117351, uint32_t(4)); }); });
(void)({ const Value t117353 = P15_57348; ({ const Value t117354[] = {({ const Value t117355[] = {TX(7390)}; call(G.s_576, undefined, t117355, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117353, NM(135), SITE(76028), t117354, uint32_t(4)); }); });
(void)({ const Value t117356 = P15_57348; ({ const Value t117357[] = {({ const Value t117358[] = {TX(7391)}; call(G.s_576, undefined, t117358, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117356, NM(117), SITE(76029), t117357, uint32_t(4)); }); });
(void)({ const Value t117359 = P15_57348; ({ const Value t117360[] = {({ const Value t117361[] = {TX(7392)}; call(G.s_576, undefined, t117361, uint32_t(1)); }), TX(70)}; invoke(t117359, NM(129), SITE(76030), t117360, uint32_t(2)); }); });
(void)({ const Value t117362 = P15_57348; ({ const Value t117363[] = {({ const Value t117364[] = {TX(7393)}; call(G.s_576, undefined, t117364, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117362, NM(129), SITE(76031), t117363, uint32_t(3)); }); });
Value L5_57351 = ({ const Value t117365[] = {TX(7394)}; call(G.s_576, undefined, t117365, uint32_t(1)); });
(void)({ const Value t117366 = P15_57348; ({ const Value t117367[] = {L5_57351, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117366, NM(129), SITE(76032), t117367, uint32_t(2)); }); });
(void)({ const Value t117368 = P15_57348; ({ const Value t117369[] = {L5_57351, Value(0.4), TX(123), Value(0.9)}; invoke(t117368, NM(128), SITE(76033), t117369, uint32_t(4)); }); });
(void)({ const Value t117370 = P15_57348; ({ const Value t117371[] = {L5_57351, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117370, NM(135), SITE(76034), t117371, uint32_t(4)); }); });
(void)({ const Value t117372 = P15_57348; ({ const Value t117373[] = {TX(117), ({ const Value t117374[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117374, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117372, NM(133), SITE(76035), t117373, uint32_t(3)); }); });
(void)({ const Value t117375 = P15_57348; ({ const Value t117376[] = {({ const Value t117377[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117377, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117375, NM(128), SITE(76036), t117376, uint32_t(4)); }); });
(void)({ const Value t117378 = P15_57348; ({ const Value t117379[] = {TX(7020), ({ const Value t117380[] = {TX(7395)}; call(G.s_576, undefined, t117380, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117378, NM(133), SITE(76037), t117379, uint32_t(3)); }); });
{ double y_57353 = 67.6;
for (; (y_57353 < 76.4); (void)(y_57353 = (y_57353 + 1.45))) {
(void)({ const Value t117382 = P15_57348; ({ const Value t117383[] = {glue({TX(7396), Value(y_57353), TX(7397), Value(y_57353)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117382, NM(128), SITE(76038), t117383, uint32_t(4)); }); });
} }
(void)({ const Value t117384 = P15_57348; ({ const Value t117385[] = {TX(143), ({ const Value t117386[] = {TX(7398)}; call(G.s_576, undefined, t117386, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117384, NM(133), SITE(76039), t117385, uint32_t(3)); }); });
(void)({ const Value t117387[] = {P15_57348, B14_57349, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117387, uint32_t(6)); });
(void)({ const Value t117388[] = {P15_57348, B14_57349, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117388, uint32_t(6)); });
(void)({ const Value t117389 = P15_57348; ({ const Value t117390[] = {({ const Value t117391[] = {TX(7399)}; call(G.s_576, undefined, t117391, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117389, NM(117), SITE(76040), t117390, uint32_t(4)); }); });
Value M7_57352 = ({ const Value t117392[] = {TX(7400)}; call(G.m_577, undefined, t117392, uint32_t(1)); });
(void)({ const Value t117393 = P15_57348; ({ const Value t117394[] = {M7_57352, TX(70)}; invoke(t117393, NM(116), SITE(76041), t117394, uint32_t(2)); }); });
(void)({ const Value t117395 = P15_57348; ({ const Value t117396[] = {M7_57352, Value(0.5), TX(123), Value(0.8)}; invoke(t117395, NM(117), SITE(76042), t117396, uint32_t(4)); }); });
(void)({ const Value t117397 = P15_57348; ({ const Value t117398[] = {({ const Value t117399[] = {TX(7401)}; call(G.s_576, undefined, t117399, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117397, NM(135), SITE(76043), t117398, uint32_t(4)); }); });
{ double x_57354 = 32.0;
for (; (x_57354 < 70.0); (void)(x_57354 = (x_57354 + 2.4))) {
(void)({ const Value t117401 = P15_57348; ({ const Value t117402[] = {glue({TX(89), Value(x_57354), TX(7402), Value(x_57354), TX(7403)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117401, NM(128), SITE(76044), t117402, uint32_t(4)); }); });
} }
(void)({ const Value t117403 = P15_57348; ({ const Value t117404[] = {({ const Value t117405[] = {TX(7404)}; call(G.m_577, undefined, t117405, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117403, NM(116), SITE(76045), t117404, uint32_t(2)); }); });
(void)({ const Value t117406 = P15_57348; ({ const Value t117407[] = {({ const Value t117408[] = {TX(7405)}; call(G.s_576, undefined, t117408, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117406, NM(128), SITE(76046), t117407, uint32_t(4)); }); });
(void)({ const Value t117409 = P15_57348; ({ const Value t117410[] = {({ const Value t117411[] = {TX(7406)}; call(G.s_576, undefined, t117411, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117409, NM(128), SITE(76047), t117410, uint32_t(4)); }); });
(void)({ const Value t117412 = P15_57348; ({ const Value t117413[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117412, NM(136), SITE(76048), t117413, uint32_t(4)); }); });
(void)({ const Value t117414 = P15_57348; ({ const Value t117415[] = {({ const Value t117416[] = {TX(7407)}; call(G.s_576, undefined, t117416, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117414, NM(128), SITE(76049), t117415, uint32_t(4)); }); });
return undefined;
}
// function 20014
Value w8611(const Call& c) { (void)c;   const Value at19_58050 = c.fn->held_()[0];  Value q2_58058 = c[0]; 
return ({ const Value t121656 = (truthy(get(q2_58058, NM(270), SITE(77648))) ? ({ const Value t121654 = get(q2_58058, NM(268), SITE(77645)); ({ const Value t121655[] = {Value(0.0), Value(4.0)}; invoke(t121654, NM(74), SITE(77646), t121655, uint32_t(2)); }); }) : get(q2_58058, NM(268), SITE(77647))); ({ const Value t121657[] = {Value(function(w8612, "", 1, {at19_58050}, 2))}; invoke(t121656, NM(16), SITE(77649), t121657, uint32_t(1)); }); });
}
// function 23884
Value w8655(const Call& c) { (void)c;   const Value c2_58198 = c.fn->held_()[0];  const Value t121964 = listOf(c[0]); Value x_58208 = element(t121964, 0.0); Value y_58209 = element(t121964, 1.0); Value i_58210 = c[1]; 
return (truthy(i_58210) ? ({ const Value t121965 = c2_58198; ({ const Value t121966[] = {x_58208, y_58209}; invoke(t121965, NM(276), SITE(77776), t121966, uint32_t(2)); }); }) : ({ const Value t121967 = c2_58198; ({ const Value t121968[] = {x_58208, y_58209}; invoke(t121967, NM(326), SITE(77777), t121968, uint32_t(2)); }); }));
}
// rubyOf 24004
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58245 = c[0]; Value b_58246 = c[1]; 
return ({ const Value t122068 = G.RUBY_713; const Value t122069 = add(q2_58245, b_58246); Value t122067 = element(t122068, t122069); if (t122067.none()) { t122067 = add(TX(1791), ({ const Value t122075 = ({ const Value t122073 = ({ Arr* t122070 = array(2); spread(t122070, ({ const Value t122071 = listed({q2_58245, b_58246}); ({ const Value t122072[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t122071, NM(16), SITE(77878), t122072, uint32_t(1)); }); })); t122070->push(Value(1.0)); const Value t122070r = call(G.ruby_390, undefined, t122070->a, uint32_t(t122070->n)); keep(t122070); t122070r; }); ({ const Value t122074[] = {Value(function(w8677, "", 1, {}, 2))}; invoke(t122073, NM(16), SITE(77879), t122074, uint32_t(1)); }); }); ({ const Value t122076[] = {TX(2)}; invoke(t122075, NM(17), SITE(77880), t122076, uint32_t(1)); }); })); put(t122068, t122069, t122067); } t122067; });
}
// function 24018
Value w8680(const Call& c) { (void)c;     Value a2_58259 = c[0]; Value b2_58260 = c[1]; 
return add(a2_58259, element(b2_58260, 0.0));
}
// T44 34440
Value w9112(const Call& c) { (void)c;     Value P15_60573 = c[0]; 
return ({ const Value t137824 = get(get(P15_60573, NM(171), SITE(83695)), NM(417), SITE(83696)); truthy(t137824) ? t137824 : (truthy(get(get(P15_60573, NM(171), SITE(83697)), NM(328), SITE(83698))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// ring 35677
Value w9236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61263 = c[0]; Value t140001 = c[1]; if (t140001.undef()) t140001 = Value(0.4); Value w_61264 = t140001; Value t140002 = c[2]; if (t140002.undef()) t140002 = TX(70); Value col_61265 = t140002; Value t140003 = c[3]; if (t140003.undef()) t140003 = Value(0.8); Value a2_61266 = t140003; Value t140004 = c[4]; if (t140004.undef()) t140004 = Value(0.0); Value o_61267 = t140004; 
(void)({ const Value t140005 = get(self, NM(892), SITE(84324)); ({ const Value t140006[] = {({ const Value t140007 = self; ({ const Value t140008[] = {t_61263, Value(true), o_61267}; invoke(t140007, NM(473), SITE(84325), t140008, uint32_t(3)); }); }), w_61264, col_61265, a2_61266}; invoke(t140005, NM(117), SITE(84326), t140006, uint32_t(4)); }); });
return undefined;
}
// function 35802
Value w9268(const Call& c) { (void)c;     Value p_61448 = c[0]; 
return element(p_61448, 0.0);
}
// door 36037
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61487 = c[0]; 
(void)({ const Value t140577 = D11_61487; ({ const Value t140578[] = {TX(11368), TX(120)}; invoke(t140577, NM(116), SITE(84641), t140578, uint32_t(2)); }); });
(void)({ const Value t140579 = D11_61487; ({ const Value t140580[] = {({ const Value t140581 = D11_61487; ({ const Value t140582[] = {Value(0.0), Value(7.0)}; invoke(t140581, NM(1274), SITE(84642), t140582, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140579, NM(127), SITE(84643), t140580, uint32_t(2)); }); });
(void)({ const Value t140583 = D11_61487; ({ const Value t140584[] = {TX(11369), Value(0.55), TX(70), Value(0.9)}; invoke(t140583, NM(117), SITE(84644), t140584, uint32_t(4)); }); });
(void)({ const Value t140585 = D11_61487; ({ const Value t140586[] = {TX(11370), Value(0.4), TX(70), Value(0.7)}; invoke(t140585, NM(48), SITE(84645), t140586, uint32_t(4)); }); });
(void)({ const Value t140587 = D11_61487; ({ const Value t140588[] = {({ const Value t140589 = D11_61487; ({ const Value t140590[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140589, NM(15), SITE(84646), t140590, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140587, NM(116), SITE(84647), t140588, uint32_t(4)); }); });
(void)({ const Value t140591 = D11_61487; ({ const Value t140592[] = {TX(11371), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140591, NM(117), SITE(84648), t140592, uint32_t(5)); }); });
(void)({ const Value t140593[] = {D11_61487, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140593, uint32_t(6)); });
(void)({ const Value t140594 = D11_61487; ({ const Value t140595[] = {TX(11372), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140594, NM(116), SITE(84649), t140595, uint32_t(4)); }); });
(void)({ const Value t140596 = D11_61487; ({ const Value t140597[] = {TX(11373), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140596, NM(117), SITE(84650), t140597, uint32_t(5)); }); });
return undefined;
}
// door 36661
Value w9322(const Call& c) { (void)c;     Value D11_61620 = c[0]; 
(void)({ const Value t141383 = D11_61620; ({ const Value t141384[] = {TX(11480), Value(0.45), TX(70), Value(0.75)}; invoke(t141383, NM(117), SITE(85021), t141384, uint32_t(4)); }); });
for (Walk t141385(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141385.next();) { Value h4_61621 = t141385.now();
{
(void)({ const Value t141386 = D11_61620; ({ const Value t141387[] = {listed({listed({Value(8.0), h4_61621}), listed({Value(60.0), h4_61621})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141386, NM(117), SITE(85022), t141387, uint32_t(4)); }); });
(void)({ const Value t141388 = D11_61620; ({ const Value t141389[] = {listed({listed({Value(8.0), add(h4_61621, Value(0.5))}), listed({Value(60.0), add(h4_61621, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141388, NM(117), SITE(85023), t141389, uint32_t(4)); }); });
}
}
(void)({ const Value t141390 = D11_61620; ({ const Value t141391[] = {({ const Value t141392 = D11_61620; ({ const Value t141393[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141392, NM(488), SITE(85024), t141393, uint32_t(5)); }); }), TX(70)}; invoke(t141390, NM(116), SITE(85025), t141391, uint32_t(2)); }); });
(void)({ const Value t141394 = D11_61620; ({ const Value t141395[] = {({ const Value t141396 = D11_61620; ({ const Value t141397[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141396, NM(488), SITE(85026), t141397, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141394, NM(116), SITE(85027), t141395, uint32_t(4)); }); });
(void)({ const Value t141398 = D11_61620; ({ const Value t141399[] = {TX(11481), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141398, NM(116), SITE(85028), t141399, uint32_t(4)); }); });
(void)({ const Value t141400 = D11_61620; ({ const Value t141401[] = {TX(11482), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141400, NM(117), SITE(85029), t141401, uint32_t(5)); }); });
(void)({ const Value t141402 = D11_61620; ({ const Value t141403[] = {TX(11483), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141402, NM(116), SITE(85030), t141403, uint32_t(4)); }); });
(void)({ const Value t141404 = D11_61620; ({ const Value t141405[] = {TX(11484), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141404, NM(117), SITE(85031), t141405, uint32_t(5)); }); });
return undefined;
}
// toFro 38346
Value w9407(const Call& c) { (void)c;     Value K2_61958 = c[0]; Value reach9_61959 = c[1]; Value speed_61960 = c[2]; Value t142547 = c[3]; if (t142547.undef()) t142547 = Value(0.0); Value ph_61961 = t142547; 
double T6_61962 = ((num(reach9_61959) * 2.0) / num(speed_61960)); double u_61963 = Jmod(num(add(Value((num(get(K2_61958, NM(507), SITE(85687))) / T6_61962)), ph_61961)), 2.0); double go4_61964 = ((u_61963 < 1.0) ? u_61963 : (2.0 - u_61963));
return made(SHAPE(1511), {Value((((go4_61964 - 0.5) * 2.0) * num(reach9_61959))), Value(((u_61963 < 1.0) ? 1.0 : (-1.0))), Value(((go4_61964 * num(reach9_61959)) * 2.0))});
}
// fill 38670
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_62035 = c[0]; Value r4_62036 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_62035, ({ 0.0; undefined; }))) {
return (equal(r4_62036, ({ 0.0; undefined; })) ? ({ const Value t142645 = get(G.P2_1043, NM(204), SITE(85749)); ({ const Value t142646[] = {self, q2_62035}; invoke(t142645, NM(467), SITE(85750), t142646, uint32_t(2)); }); }) : ({ const Value t142647 = get(G.P2_1043, NM(204), SITE(85751)); ({ const Value t142648[] = {self, q2_62035, r4_62036}; invoke(t142647, NM(467), SITE(85752), t142648, uint32_t(3)); }); }));
}
(void)({ const Value t142649 = get(G.P2_1043, NM(204), SITE(85753)); ({ const Value t142650[] = {self}; invoke(t142649, NM(467), SITE(85754), t142650, uint32_t(1)); }); });
if ((!truthy(G.off_1051) && ({ Value t142651 = G.x1_1048; less(t142651, G.x0_1046, 1); }))) {
(void)f460(false);
}
return undefined;
}
// pumpsOf 40938
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value type_63103 = c[0]; Value t145273 = c[1]; if (t145273.undef()) t145273 = Value(0.0); Value nth2_63104 = t145273; 
Value p_63105 = ({ const Value t145274[] = {TX(487), type_63103}; call(G.peopleOf_1184, undefined, t145274, uint32_t(2)); });
return (truthy(({ const Value t145280 = ({ const Value t145275 = G.THATCH_1185; ({ const Value t145276[] = {type_63103}; invoke(t145275, NM(84), SITE(87526), t145276, uint32_t(1)); }); }); truthy(t145280) ? t145280 : ({ const Value t145279 = ({ const Value t145277 = G.REED_1186; ({ const Value t145278[] = {type_63103}; invoke(t145277, NM(84), SITE(87527), t145278, uint32_t(1)); }); }); !truthy(t145279) ? t145279 : Value(double(i32(num(nth2_63104)) & i32(1.0))); }); })) ? TX(1106) : ((((equal(p_63105, TX(1323)) || equal(p_63105, TX(1330))) && !equal(type_63103, TX(11654))) && !truthy(double(i32(num(nth2_63104)) & i32(1.0)))) ? TX(179) : TX(528)));
}
// kh 40953
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value p_63118 = c[0]; 
return ({ const Value t145296[] = {Value((Jround((num(p_63118) * 25.0)) * 100.0)), TX(1)}; call(G.dots_1192, undefined, t145296, uint32_t(2)); });
}
// kindOf2 41145
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63185 = c[0]; Value i_63186 = c[1]; 
return (equal(land3_63185, TX(49)) ? ({ const Value t145400[] = {i_63186}; call(G.german_1221, undefined, t145400, uint32_t(1)); }) : (equal(land3_63185, TX(531)) ? ({ const Value t145405 = ({ const Value t145401 = G.NEWER_1241; ({ const Value t145402[] = {i_63186}; invoke(t145401, NM(1433), SITE(87600), t145402, uint32_t(1)); }); }); truthy(t145405) ? t145405 : (truthy(({ const Value t145403 = G.LARKS_1214; ({ const Value t145404[] = {get(i_63186, NM(623), SITE(87601))}; invoke(t145403, NM(84), SITE(87602), t145404, uint32_t(1)); }); })) ? TX(532) : TX(2)); }) : (equal(land3_63185, TX(487)) ? (truthy(({ const bool t145407 = equal(get(i_63186, NM(623), SITE(87605)), TX(11666)); !t145407 ? Value(t145407) : get(i_63186, NM(177), SITE(87606)); })) ? TX(529) : ({ const Value t145406[] = {get(i_63186, NM(623), SITE(87603)), get(i_63186, NM(716), SITE(87604))}; call(G.pumpsOf_1187, undefined, t145406, uint32_t(2)); })) : (truthy(({ const bool t145419 = (equal(land3_63185, TX(48)) && equal(get(i_63186, NM(610), SITE(87607)), Value(0.0))); !t145419 ? Value(t145419) : ({ const Value t145418 = ({ const Value t145414 = G.TOWNS2_1212; ({ const Value t145415[] = {get(i_63186, NM(623), SITE(87608))}; invoke(t145414, NM(84), SITE(87609), t145415, uint32_t(1)); }); }); truthy(t145418) ? t145418 : ({ const Value t145416 = G.OPEN2_1213; ({ const Value t145417[] = {get(i_63186, NM(623), SITE(87610))}; invoke(t145416, NM(84), SITE(87611), t145417, uint32_t(1)); }); }); }); })) ? TX(530) : ({ const Value t145413 = ({ Value t145409; t145409 = ({ const Value t145410 = G.NEWER_1241; const Value t145411 = element(t145410, land3_63185); if (t145411.none()) goto L145408; ({ const Value t145412[] = {i_63186}; call(t145411, t145410, t145412, uint32_t(1)); }); }); L145408: t145409; }); truthy(t145413) ? t145413 : TX(2); })))));
}
// function 42228
Value w9810(const Call& c) { (void)c;   const Value c2_63815 = c.fn->held_()[0];  Value p_63833 = c[0]; 
return ({ const Value t147102 = c2_63815; ({ const Value t147103[] = {({ Value t147104 = element(p_63833, 0.0); add(t147104, Value((num(element(p_63833, 2.0)) / 2.0))); }), element(p_63833, 1.0)}; invoke(t147102, NM(276), SITE(88681), t147103, uint32_t(2)); }); });
}
// tourers 43299
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64295 = c[0]; Value q2_64296 = c[1]; Value T6_64297 = c[2]; 
const Value t148667 = K2_64295; needObject(t148667); Value c2_64298 = get(t148667, NM(186), SITE(89868));
{ double j_64299 = 0.0;
for (; (j_64299 < 4.0); (j_64299 = (j_64299 + 1.0))) {
{
Value a2_64300 = ({ const Value t148669[] = {K2_64295, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t148670 = T6_64297; ({ const Value t148671[] = {Value(1.0)}; invoke(t148670, NM(61), SITE(89869), t148671, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148669, uint32_t(5)); }); double X_64301 = ({ Value t148674 = ({ Value t148672 = get(q2_64296, NM(103), SITE(89870)); add(t148672, get(a2_64300, NM(7), SITE(89871))); }); (num(t148674) - (({ Value t148673 = get(a2_64300, NM(370), SITE(89872)); (num(t148673) * j_64299); }) * 3.4)); }); const Value t148677 = listOf(({ const Value t148675 = T6_64297; ({ const Value t148676[] = {Value(X_64301)}; invoke(t148675, NM(81), SITE(89873), t148676, uint32_t(1)); }); })); Value x_64302 = element(t148677, 0.0); Value y_64303 = element(t148677, 1.0);
(void)({ const Value t148678 = K2_64295; ({ const Value t148679[] = {Value(X_64301), get(q2_64296, NM(522), SITE(89874)), ({ Obj* t148680 = object(7); copyInto(t148680, ({ const Value t148681 = K2_64295; ({ const Value t148682[] = {({ Value t148683 = get(q2_64296, NM(532), SITE(89875)); add(t148683, Value(j_64299)); })}; invoke(t148681, NM(578), SITE(89876), t148682, uint32_t(1)); }); })); t148680->put(NM(784), Value(({ double t148684 = (num(get(a2_64300, NM(762), SITE(89877))) * 4.0); (t148684 + j_64299); }))); t148680->put(NM(370), get(a2_64300, NM(370), SITE(89878))); t148680->put(NM(84), TX(1074)); t148680->put(NM(297), Value(3.0)); t148680->put(NM(597), ({ Value t148685 = G.HATS_1298; element(t148685, j_64299); })); t148680->put(NM(790), TX(843)); Value{t148680}; })}; invoke(t148678, NM(579), SITE(89879), t148679, uint32_t(3)); }); });
(void)({ const Value t148688 = ({ const Value t148686 = T6_64297; ({ const Value t148687[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t148686, NM(204), SITE(89880), t148687, uint32_t(1)); }); }); set(c2_64298, NM(289), t148688, SITE(89881)); t148688; });
(void)({ const double t148689 = 1.0; set(c2_64298, NM(290), Value(t148689), SITE(89882)); t148689; });
(void)({ const Value t148690 = c2_64298; invoke(t148690, NM(119), SITE(89883), nullptr, uint32_t(0)); });
(void)({ const Value t148691 = c2_64298; ({ const Value t148692[] = {Value((num(x_64302) - (0.85 * num(get(T6_64297, NM(302), SITE(89884)))))), add(y_64303, Value(0.4))}; invoke(t148691, NM(326), SITE(89885), t148692, uint32_t(2)); }); });
(void)({ const Value t148693 = c2_64298; ({ const Value t148694[] = {add(x_64302, Value((0.85 * num(get(T6_64297, NM(302), SITE(89886)))))), add(y_64303, Value(0.4))}; invoke(t148693, NM(276), SITE(89887), t148694, uint32_t(2)); }); });
(void)({ const Value t148695 = c2_64298; invoke(t148695, NM(291), SITE(89888), nullptr, uint32_t(0)); });
}
} }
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
// fountain 45740
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65532 = c[0]; Value X_65533 = c[1]; Value z_65534 = c[2]; Value h4_65535 = c[3]; 
double m3_65536 = ({ Value t152025 = get(K2_65532, NM(116), SITE(91912)); (num(t152025) / num(add(z_65534, get(K2_65532, NM(517), SITE(91913))))); }); Value P15_65537 = f419(K2_65532, made(SHAPE(76), {({ const Value t152026 = K2_65532; ({ const Value t152027[] = {X_65533, z_65534}; invoke(t152026, NM(523), SITE(91914), t152027, uint32_t(2)); }); }), add(({ const Value t152028 = K2_65532; ({ const Value t152029[] = {({ const Value t152030 = get(K2_65532, NM(515), SITE(91915)); ({ const Value t152031[] = {X_65533}; invoke(t152030, NM(42), SITE(91916), t152031, uint32_t(1)); }); }), z_65534}; invoke(t152028, NM(524), SITE(91917), t152029, uint32_t(2)); }); }), Value(2.0)), Value(m3_65536), ({ const Value t152032[] = {K2_65532}; call(G.near_1101, undefined, t152032, uint32_t(1)); }), get(K2_65532, NM(190), SITE(91918)), Value(function(w10037, "r", 0, {h4_65535}, 2))}), undefined);
(void)({ const Value t152033 = P15_65537; ({ const Value t152034[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152033, NM(488), SITE(91919), t152034, uint32_t(5)); }); });
(void)({ const Value t152035 = P15_65537; ({ const Value t152036[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152035, NM(496), SITE(91920), t152036, uint32_t(5)); }); });
(void)({ const Value t152037 = P15_65537; ({ const Value t152038[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152037, NM(488), SITE(91921), t152038, uint32_t(5)); }); });
(void)({ const Value t152039 = P15_65537; ({ const Value t152040[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65536)))}; invoke(t152039, NM(210), SITE(91922), t152040, uint32_t(3)); }); });
(void)({ const Value t152041 = P15_65537; ({ const Value t152042[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152041, NM(487), SITE(91923), t152042, uint32_t(2)); }); });
(void)({ const Value t152043 = P15_65537; ({ const Value t152044[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152043, NM(487), SITE(91924), t152044, uint32_t(2)); }); });
(void)({ const Value t152045 = P15_65537; ({ const Value t152046[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152045, NM(349), SITE(91925), t152046, uint32_t(4)); }); });
if (less(get(get(K2_65532, NM(504), SITE(91926)), NM(608), SITE(91927)), Value(1.0), 1)) {
for (Walk t152047(listed({Value((-1.0)), Value(1.0)})); t152047.next();) { Value d_65538 = t152047.now();
{
(void)({ const Value t152048 = get(P15_65537, NM(186), SITE(91928)); invoke(t152048, NM(119), SITE(91929), nullptr, uint32_t(0)); });
(void)({ const Value t152049 = get(P15_65537, NM(186), SITE(91930)); ({ const Value t152050[] = {({ const Value t152051 = P15_65537; ({ const Value t152052[] = {Value((num(d_65538) * 0.5))}; invoke(t152051, NM(481), SITE(91931), t152052, uint32_t(1)); }); }), ({ const Value t152053 = P15_65537; ({ const Value t152054[] = {Value(3.6)}; invoke(t152053, NM(485), SITE(91932), t152054, uint32_t(1)); }); })}; invoke(t152049, NM(326), SITE(91933), t152050, uint32_t(2)); }); });
(void)({ const Value t152055 = get(P15_65537, NM(186), SITE(91934)); ({ const Value t152056[] = {({ const Value t152057 = P15_65537; ({ const Value t152058[] = {Value((num(d_65538) * 1.7))}; invoke(t152057, NM(481), SITE(91935), t152058, uint32_t(1)); }); }), ({ const Value t152059 = P15_65537; ({ const Value t152060[] = {Value(3.8)}; invoke(t152059, NM(485), SITE(91936), t152060, uint32_t(1)); }); }), ({ const Value t152061 = P15_65537; ({ const Value t152062[] = {Value((num(d_65538) * 2.1))}; invoke(t152061, NM(481), SITE(91937), t152062, uint32_t(1)); }); }), ({ const Value t152063 = P15_65537; ({ const Value t152064[] = {Value(1.1)}; invoke(t152063, NM(485), SITE(91938), t152064, uint32_t(1)); }); })}; invoke(t152055, NM(327), SITE(91939), t152056, uint32_t(4)); }); });
(void)({ Value t152070 = get(P15_65537, NM(186), SITE(91944)); ({ const Value t152069 = ({ const Value t152065 = K2_65532; ({ const Value t152066[] = {({ const Value t152067 = K2_65532; ({ const Value t152068[] = {get(get(K2_65532, NM(207), SITE(91940)), NM(506), SITE(91941)), G.WHITE3_1030, Value(0.5)}; invoke(t152067, NM(480), SITE(91942), t152068, uint32_t(3)); }); }), Value(0.7)}; invoke(t152065, NM(479), SITE(91943), t152066, uint32_t(2)); }); }); set(t152070, NM(289), t152069, SITE(91945)); t152069; }); });
(void)({ const double t152071 = 1.2; set(get(P15_65537, NM(186), SITE(91946)), NM(290), Value(t152071), SITE(91947)); t152071; });
(void)({ const Value t152072 = get(P15_65537, NM(186), SITE(91948)); invoke(t152072, NM(291), SITE(91949), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// species 45834
Value w10061(const Call& c) { (void)c;     Value r4_65604 = c[0]; 
return (less(r4_65604, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// farmshop 46670
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65864 = c[0]; Value q2_65865 = c[1]; Value T6_65866 = c[2]; 
Value P15_65867 = f419(K2_65864, T6_65866, undefined);
(void)({ const Value t152803 = P15_65867; ({ const Value t152804[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.5)}; invoke(t152803, NM(494), SITE(92420), t152804, uint32_t(8)); }); });
(void)({ const Value t152805 = P15_65867; ({ const Value t152806[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t152805, NM(488), SITE(92421), t152806, uint32_t(5)); }); });
(void)({ const Value t152807 = P15_65867; ({ const Value t152808[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_65865, NM(532), SITE(92422))}; invoke(t152807, NM(495), SITE(92423), t152808, uint32_t(9)); }); });
(void)({ const Value t152809 = P15_65867; ({ const Value t152810[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_65865, NM(532), SITE(92424)), Value(1.0))}; invoke(t152809, NM(495), SITE(92425), t152810, uint32_t(9)); }); });
(void)({ const Value t152811 = P15_65867; ({ const Value t152812[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t152811, NM(488), SITE(92426), t152812, uint32_t(5)); }); });
(void)({ const Value t152813 = P15_65867; ({ const Value t152814[] = {TX(11764), Value(0.0), Value(3.17), Value(0.56)}; invoke(t152813, NM(39), SITE(92427), t152814, uint32_t(4)); }); });
bool fall3_65868 = (less(({ const Value t152815[] = {K2_65864}; call(G.doyOf_1039, undefined, t152815, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t152816[] = {K2_65864}; call(G.doyOf_1039, undefined, t152816, uint32_t(1)); }), Value(325.0), 0));
{ double e_65869 = 0.0;
for (; (e_65869 < 5.0); (e_65869 = (e_65869 + 1.0))) {
if (fall3_65868) {
(void)({ const Value t152818 = P15_65867; ({ const Value t152819[] = {Value((3.7 + (e_65869 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t152820 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t152820, double(i32(e_65869) & i32(1.0))); })}; invoke(t152818, NM(490), SITE(92428), t152819, uint32_t(5)); }); });
} else {
if ((e_65869 < 3.0)) {
{
(void)({ const Value t152821 = P15_65867; ({ const Value t152822[] = {Value((3.4 + (e_65869 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t152821, NM(488), SITE(92429), t152822, uint32_t(5)); }); });
(void)({ const Value t152823[] = {({ Obj* t152824 = object(2); copyInto(t152824, P15_65867); t152824->put(NM(349), Value(function(w10115, "disc", 5, {P15_65867}, 2))); Value{t152824}; }), Value((3.52 + (e_65869 * 1.15))), Value(0.78), Value(6.0), ({ Value t152825 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t152825, e_65869); }), Value(0.11)}; call(G.heap_1395, undefined, t152823, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t152826 = P15_65867; ({ const Value t152827[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t152826, NM(487), SITE(92430), t152827, uint32_t(2)); }); });
(void)({ const Value t152828 = P15_65867; ({ const Value t152829[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_65867, NM(190), SITE(92431)), Value(0.9)}; invoke(t152828, NM(210), SITE(92432), t152829, uint32_t(3)); }); });
if (truthy(({ const Value t152830[] = {K2_65864}; call(G.out_1386, undefined, t152830, uint32_t(1)); }))) {
{
(void)({ const Value t152831[] = {K2_65864, q2_65865, Value(2.2), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one4_1388, undefined, t152831, uint32_t(4)); });
if (less(({ const Value t152832 = T6_65866; ({ const Value t152833[] = {Value(3.0)}; invoke(t152832, NM(61), SITE(92433), t152833, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152834[] = {K2_65864, q2_65865, Value((-4.8)), made(SHAPE(273), {Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152834, uint32_t(5)); });
}
}
}
return undefined;
}
// species 47353
Value w10163(const Call& c) { (void)c;     Value r4_66152 = c[0]; 
return (less(r4_66152, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66152, Value(0.62), 0) ? listed({TX(1982), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// woodAt 48695
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value w_66259 = c[0]; Value X_66260 = c[1]; Value d_66261 = c[2]; Value side8_66262 = c[3]; 
Value e_66263 = f814(w_66259, X_66260, side8_66262);
return (less(e_66263, Value(900.0), 1) ? Value(0.0) : ({ const Value t153766[] = {d_66261, Value((num(e_66263) - 1.0)), add(e_66263, Value(3.5))}; call(G.ease_267, undefined, t153766, uint32_t(3)); }));
}
// railOff 48739
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66272 = c[0]; Value side8_66273 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t153773[] = {q2_66272, side8_66273}; call(G.paved_1511, undefined, t153773, uint32_t(2)); })))));
}
// function 50770
Value w10424(const Call& c) { (void)c;   const Value a2_67247 = c.fn->held_()[0]; const Value b_67248 = c.fn->held_()[1]; const Value n3_67249 = c.fn->held_()[2];  Value __67250 = c[0]; Value i_67251 = c[1]; 
return glue({TX(89), ({ const Value t155520 = add(a2_67247, Value((((num(b_67248) - num(a2_67247)) * num(i_67251)) / num(n3_67249)))); ({ const Value t155521[] = {Value(2.0)}; invoke(t155520, NM(437), SITE(94179), t155521, uint32_t(1)); }); }), TX(11817)});
}
// function 52219
Value w10521(const Call& c) { (void)c;   const Value T6_67608 = c.fn->held_()[0];  Value a2_67620 = c[0]; Value b_67621 = c[1]; 
return Value(({ double t156584 = ({ double t156582 = ({ double t156581 = (truthy(get(a2_67620, NM(838), SITE(95224))) ? 0.0 : 10000.0); (t156581 + std::fabs(({ Value t156580 = get(a2_67620, NM(103), SITE(95225)); (num(t156580) - num(get(T6_67608, NM(103), SITE(95226)))); }))); }); (t156582 - (truthy(get(b_67621, NM(838), SITE(95227))) ? 0.0 : 10000.0)); }); (t156584 - std::fabs(({ Value t156583 = get(b_67621, NM(103), SITE(95228)); (num(t156583) - num(get(T6_67608, NM(103), SITE(95229)))); }))); }));
}
// ahead 52630
Value w10577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67813 = c[0]; Value s2_67814 = c[1]; Value v_67815 = c[2]; Value st6_67816 = c[3]; Value open11_67817 = c[4]; Value time_67818 = c[5]; 
Value T6_67819 = get(self, NM(807), SITE(95668)); Value l_67820 = get(T6_67819, NM(117), SITE(95669));
Value hit3_67821 = null; double gap3_67822 = 0.0; double half6_67823 = 0.0;
for (Walk t157024(l_67820); t157024.next();) { Value o_67827 = t157024.now();
if ((((less(get(o_67827, NM(370), SITE(95670)), Value(0.0), 1) && !truthy(get(o_67827, NM(757), SITE(95671)))) && less(get(o_67827, NM(81), SITE(95672)), Value(0.7), 0)) && less(v_67815, add(get(o_67827, NM(296), SITE(95673)), Value(0.6)), 1))) {
{
double h4_67828 = (num(({ Value t157025 = get(o_67827, NM(85), SITE(95674)); add(t157025, get(T6_67819, NM(85), SITE(95675))); })) / 2.0); double g_67829 = ((num(get(o_67827, NM(103), SITE(95676))) - num(s2_67814)) - h4_67828);
if ((((g_67829 > ((-2.0) * h4_67828)) && (g_67829 < Jmax(16.0, ((num(v_67815) - num(get(o_67827, NM(296), SITE(95677)))) * 4.0)))) && (!truthy(hit3_67821) || (g_67829 < gap3_67822)))) {
{
(void)(hit3_67821 = o_67827);
(void)(gap3_67822 = g_67829);
(void)(half6_67823 = h4_67828);
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95678)))) {
{
Value c2_67830 = get(self, NM(1254), SITE(95679)); Value o_67831 = get(c2_67830, NM(171), SITE(95680));
if (truthy(({ const bool t157032 = ((!truthy(({ const Value t157026 = l_67820; ({ const Value t157027[] = {o_67831}; invoke(t157026, NM(443), SITE(95681), t157027, uint32_t(1)); }); })) || ({ Value t157028 = get(o_67831, NM(103), SITE(95682)); less(t157028, Value((num(s2_67814) - 25.0)), 0); })) || less(time_67818, add(get(c2_67830, NM(1246), SITE(95683)), Value(3.0)), 1)); t157032 ? Value(t157032) : ({ const Value t157031 = get(c2_67830, NM(860), SITE(95684)); !truthy(t157031) ? t157031 : Value(!truthy(({ const Value t157029 = l_67820; ({ const Value t157030[] = {get(c2_67830, NM(860), SITE(95685))}; invoke(t157029, NM(443), SITE(95686), t157030, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t157033 = null; set(self, NM(1254), t157033, SITE(95687)); t157033; });
(void)({ const Value t157034 = ({ 0.0; undefined; }); set(o_67831, NM(3016), t157034, SITE(95688)); t157034; });
if (truthy(get(c2_67830, NM(641), SITE(95689)))) {
(void)({ const double t157035 = 0.0; set(get(c2_67830, NM(641), SITE(95690)), NM(3017), Value(t157035), SITE(95691)); t157035; });
}
}
} else {
{
double r4_67832 = (num(get(c2_67830, NM(1246), SITE(95692))) - num(time_67818)); double d_67833 = ({ double t157037 = (num(get(o_67831, NM(103), SITE(95693))) - num(s2_67814)); (t157037 - (num(({ Value t157036 = get(o_67831, NM(85), SITE(95694)); add(t157036, get(T6_67819, NM(85), SITE(95695))); })) / 2.0)); });
if ((r4_67832 > 0.8)) {
{
(void)({ const Value t157040 = ({ const Value t157038[] = {Value(((d_67833 / r4_67832) - num(v_67815))), Value((num(get(c2_67830, NM(296), SITE(95696))) * 0.72)), Value(({ Value t157039 = get(c2_67830, NM(13), SITE(95697)); Jmin(num(t157039), (num(get(c2_67830, NM(296), SITE(95698))) * 1.25)); }))}; call(G.clamp4_264, undefined, t157038, uint32_t(3)); }); set(o_67831, NM(3016), t157040, SITE(95699)); t157040; });
if (truthy(get(c2_67830, NM(641), SITE(95700)))) {
(void)({ Value t157043 = get(c2_67830, NM(641), SITE(95703)); ({ const Value t157042 = ({ Value t157041 = get(o_67831, NM(3016), SITE(95701)); add(t157041, get(c2_67830, NM(2057), SITE(95702))); }); set(t157043, NM(3016), t157042, SITE(95704)); t157042; }); });
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95705)))) {
return undefined;
}
}
}
double rel_67824 = (truthy(hit3_67821) ? (num(v_67815) - num(get(hit3_67821, NM(296), SITE(95706)))) : 0.0); Value tail4_67825 = (truthy(hit3_67821) ? ({ const Value t157044 = self; ({ const Value t157045[] = {Value(gap3_67822), Value(half6_67823), Value(rel_67824)}; invoke(t157044, NM(394), SITE(95707), t157045, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67826 = ({ const Value t157046 = hit3_67821; !truthy(t157046) ? t157046 : Value(((gap3_67822 < (rel_67824 * 3.6)) || less(get(T6_67819, NM(143), SITE(95708)), Value(0.1), 1))); });
if (truthy(busy3_67826)) {
{
Value due2_67834 = ({ const Value t157052 = ({ const Value t157051 = ({ const Value t157050 = ({ const Value t157049 = ({ const Value t157048 = ({ const Value t157047 = open11_67817; !truthy(t157047) ? t157047 : Value(less(get(self, NM(113), SITE(95709)), Value(0.0), 0)); }); !truthy(t157048) ? t157048 : Value(equal(get(T6_67819, NM(809), SITE(95710)), Value(1.0))); }); !truthy(t157049) ? t157049 : Value(less(get(T6_67819, NM(143), SITE(95711)), Value(0.6), 0)); }); !truthy(t157050) ? t157050 : Value((rel_67824 > 2.5)); }); !truthy(t157051) ? t157051 : Value(less(tail4_67825, Value(9.0), 0)); }); !truthy(t157052) ? t157052 : Value(less(tail4_67825, Value(1.0), 1)); });
if (truthy(due2_67834)) {
{
Value p_67835 = ({ const Value t157053 = get(T6_67819, NM(762), SITE(95712)); ({ const Value t157054[] = {add(s2_67814, Value(60.0))}; invoke(t157053, NM(81), SITE(95713), t157054, uint32_t(1)); }); }); bool three3_67836 = less(({ const Value t157055 = self; invoke(t157055, NM(1391), SITE(95714), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t157056 = self; ({ const Value t157057[] = {s2_67814, v_67815, st6_67816, hit3_67821, tail4_67825, Value(three3_67836)}; invoke(t157056, NM(1621), SITE(95715), t157057, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67835; undefined; });
}
}
{ double i_67837 = (num(lengthOf(l_67820, SITE(95716))) - 1.0);
for (; (i_67837 >= 0.0); (i_67837 = (i_67837 - 1.0))) {
{
Value o_67838 = element(l_67820, i_67837); double d_67839 = (num(get(o_67838, NM(103), SITE(95717))) - num(s2_67814));
if ((((((less(get(o_67838, NM(370), SITE(95718)), Value(0.0), 0) && !truthy(get(o_67838, NM(757), SITE(95719)))) && !truthy(get(o_67838, NM(790), SITE(95720)))) && !truthy(get(o_67838, NM(838), SITE(95721)))) && (d_67839 > ({ double t157059 = G.FAR_1779; (t157059 + (num(v_67815) * 0.3)); }))) && ({ double t157060 = (d_67839 / num(add(v_67815, get(o_67838, NM(296), SITE(95722))))); less(Value(t157060), add(tail4_67825, Value(1.6)), 0); }))) {
(void)({ const Value t157061 = l_67820; ({ const Value t157062[] = {Value(i_67837), Value(1.0)}; invoke(t157061, NM(540), SITE(95723), t157062, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t157068 = ({ const Value t157065 = ({ const Value t157064 = ({ const Value t157063 = open11_67817; !truthy(t157063) ? t157063 : Value(less(get(self, NM(1563), SITE(95724)), Value(0.0), 0)); }); !truthy(t157064) ? t157064 : Value(less(get(T6_67819, NM(143), SITE(95725)), Value(0.1), 0)); }); !truthy(t157065) ? t157065 : Value(less(get(T6_67819, NM(143), SITE(95726)), Value((-0.1)), 1)); }); !truthy(t157068) ? t157068 : Value(!truthy(({ const Value t157066 = l_67820; ({ const Value t157067[] = {Value(function(w10578, "", 1, {s2_67814, v_67815}, 2))}; invoke(t157066, NM(73), SITE(95727), t157067, uint32_t(1)); }); }))); }))) {
(void)({ const Value t157069 = self; ({ const Value t157070[] = {s2_67814, v_67815, st6_67816}; invoke(t157069, NM(3018), SITE(95728), t157070, uint32_t(3)); }); });
}
}
return undefined;
}
// function 52691
Value w10584(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67851 = c.fn->held_()[0]; const Value v_67852 = c.fn->held_()[1];  Value o2_67866 = c[0]; 
return Value((((less(get(o2_67866, NM(370), SITE(95794)), Value(0.0), 0) && !truthy(get(o2_67866, NM(757), SITE(95795)))) && less(get(o2_67866, NM(103), SITE(95796)), s2_67851, 1)) && ({ double t157142 = (num(get(o2_67866, NM(103), SITE(95797))) - num(s2_67851)); (t157142 < ({ double t157141 = G.FAR_1779; (t157141 + (num(v_67852) * 0.3)); })); })));
}
// function 52861
Value w10599(const Call& c) { (void)c;   const Value o_67944 = c.fn->held_()[0];  Value q2_67948 = c[0]; 
return ({ const Value t157362 = ({ const Value t157360 = ({ const Value t157358 = get(q2_67948, NM(20), SITE(96026)); !truthy(t157358) ? t157358 : Value(less(get(q2_67948, NM(370), SITE(96027)), Value(0.0), 1)); }); !truthy(t157360) ? t157360 : Value(({ Value t157359 = get(q2_67948, NM(103), SITE(96028)); less(t157359, get(o_67944, NM(103), SITE(96029)), 1); })); }); !truthy(t157362) ? t157362 : Value((({ Value t157361 = get(q2_67948, NM(103), SITE(96030)); (num(t157361) - num(get(o_67944, NM(103), SITE(96031)))); }) < 30.0)); });
}
// nose 53313
Value w10635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68121 = c[0]; Value dz_68122 = c[1]; 
double d_68123 = (std::fabs(num(dz_68122)) / G.LANE_288); double a2_68124 = ({ double t157808 = ({ Value t157806 = ({ const Value t157805[] = {o_68121, Value(2.0)}; call(G.sway_1808, undefined, t157805, uint32_t(2)); }); (num(t157806) * num(get(self, NM(183), SITE(96515)))); }); (t157808 * num(({ const Value t157807 = self; invoke(t157807, NM(3034), SITE(96516), nullptr, uint32_t(0)); }))); }); Value r4_68125 = ({ const Value t157809 = self; ({ const Value t157810[] = {o_68121}; invoke(t157809, NM(1723), SITE(96517), t157810, uint32_t(1)); }); }); double k_68126 = 0.98;
if (truthy(({ const Value t157814 = ({ const Value t157811[] = {o_68121}; call(G.two5_1617, undefined, t157811, uint32_t(1)); }); !truthy(t157814) ? t157814 : Value(({ Value t157813 = get(o_68121, NM(296), SITE(96518)); less(t157813, ({ const Value t157812[] = {o_68121}; call(G.walk_1623, undefined, t157812, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157815 = self; ({ const Value t157816[] = {o_68121, Value((std::fabs(num(dz_68122)) * 0.97)), dz_68122, Value(a2_68124)}; invoke(t157815, NM(3035), SITE(96519), t157816, uint32_t(4)); }); });
}
return add(({ Value t157820 = ({ const Value t157817 = self; ({ const Value t157818[] = {o_68121, dz_68122, Value(a2_68124)}; invoke(t157817, NM(1173), SITE(96520), t157818, uint32_t(3)); }); }); add(t157820, Value(((d_68123 < (((k_68126 * num(r4_68125)) * num(r4_68125)) / a2_68124)) ? (2.0 * std::sqrt(((d_68123 * k_68126) / a2_68124))) : ({ double t157819 = (d_68123 / num(r4_68125)); (t157819 + ((k_68126 * num(r4_68125)) / a2_68124)); })))); }), Value(0.04));
}
// S_ 54524
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value z_68778 = c[0]; Value q2_68779 = c[1]; 
return Value((less(z_68778, Value(({ double t159586 = G.OURS_289; (t159586 - (G.LANE_288 * 0.3)); })), 0) || less(z_68778, ({ Value t159589 = ({ const Value t159587[] = {q2_68779}; call(G.base_295, undefined, t159587, uint32_t(1)); }); add(t159589, Value(({ double t159588 = G.LANE_288; (t159588 * ((num(get(q2_68779, NM(302), SITE(98282))) - 1.0) + 0.3)); }))); }), 1)));
}
// aside 55372
Value w10808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69147 = c[0]; 
return Value(Jmax(0.0, ({ double t160746 = (Jmin(0.47, num(({ const Value t160743 = self; ({ const Value t160744[] = {o_69147}; invoke(t160743, NM(1447), SITE(99473), t160744, uint32_t(1)); }); }))) + 0.03); (t160746 - std::fabs(({ double t160745 = Jmax(0.0, num(get(self, NM(143), SITE(99474)))); (t160745 - num(get(o_69147, NM(81), SITE(99475)))); }))); })));
}
// brink 55740
Value w10840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69300 = c[0]; Value v_69301 = c[1]; Value side8_69302 = c[2]; 
Value E2_69303 = get(self, NM(518), SITE(100167)); Value w_69304 = get(self, NM(4), SITE(100168)); double l_69305 = (num(get(self, NM(85), SITE(100169))) / 2.0); double d_69306 = (less(v_69301, Value(0.0), 0) ? (-1.0) : 1.0); double a2_69307 = std::fabs(num(v_69301)); double far8_69308 = ((l_69305 + 6.0) + (a2_69307 * 4.2)); double rate_69309 = (Jmin(2.0, (0.11 * a2_69307)) * num(({ const Value t161248[] = {Value(a2_69307), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t161248, uint32_t(3)); })));
double y_69310 = 99.0;
{ double x_69311 = (-l_69305);
for (; ; (void)(x_69311 = Jmin(far8_69308, (x_69311 + 9.0)))) {
{
Value X_69312 = add(s2_69300, Value((d_69306 * x_69311))); Value q2_69313 = ({ const Value t161250 = w_69304; ({ const Value t161251[] = {X_69312}; invoke(t161250, NM(661), SITE(100170), t161251, uint32_t(1)); }); });
(void)(y_69310 = ({ double t161259 = y_69310; Jmin(t161259, num(({ Value t161258 = ({ double t161256 = (less(side8_69302, Value(0.0), 1) ? (30.0 - num(({ const Value t161252[] = {q2_69313}; call(G.nearOf_298, undefined, t161252, uint32_t(1)); }))) : (num(({ const Value t161253[] = {q2_69313}; call(G.farOf_299, undefined, t161253, uint32_t(1)); })) - 30.0)); add(Value(t161256), (truthy(E2_69303) ? ({ const Value t161254 = E2_69303; ({ const Value t161255[] = {X_69312, side8_69302}; invoke(t161254, NM(214), SITE(100171), t161255, uint32_t(2)); }); }) : Value(1.0))); }); add(t161258, Value((truthy(({ const double t161257 = rate_69309; !truthy(t161257) ? Value(t161257) : Value((x_69311 > a2_69307)); })) ? (rate_69309 * ((x_69311 / a2_69307) - 1.0)) : 0.0))); }))); }));
if ((x_69311 >= far8_69308)) {
break;
}
}
} }
return Value(y_69310);
}
// things 56955
Value w10879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69635 = c[0]; 
Value k_69636 = ({ const Value t162469[] = {Value((num(s2_69635) / 1000.0))}; call(G.floor_1910, undefined, t162469, uint32_t(1)); });
return ({ const Value t162470 = self; ({ const Value t162471[] = {get(self, NM(1302), SITE(101682)), k_69636, Value(function(w10880, "", 0, {k_69636, self}, 2)), Value(40.0)}; invoke(t162470, NM(400), SITE(101683), t162471, uint32_t(4)); }); });
}
// low 57574
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value t_70273 = c[0]; 
return made(SHAPE(1732), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t163626[] = {Value((num(t_70273) * 4.0))}; call(G.sin4_1932, undefined, t163626, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// spray 57576
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value t_70275 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t163628[] = {Value((num(t_70275) * 2.0))}; call(G.sin4_1932, undefined, t163628, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// function 58576
Value w11118(const Call& c) { (void)c;   const Value s2_70345 = c.fn->held_()[0];  Value i_70347 = c[0]; 
return ({ const Value t163753[] = {({ Value t163754 = element(s2_70345, i_70347); add(t163754, element(s2_70345, i_70347)); }), Value(16.0)}; call(global(NM(414), SITE(102094)), undefined, t163753, uint32_t(2)); });
}
// iguana 61247
Value w11161(const Call& c) { (void)c;      
return Value(0.24);
}
// colour 61622
Value w11179(const Call& c) { (void)c;     Value q2_70622 = c[0]; 
return ({ const Value t164203 = ({ const Value t164202 = ({ const Value t164201 = ({ const Value t164200 = ({ const Value t164198 = global(NM(122), SITE(102323)); ({ const Value t164199[] = {q2_70622}; invoke(t164198, NM(773), SITE(102324), t164199, uint32_t(1)); }); }); !truthy(t164200) ? t164200 : Value(equal(lengthOf(q2_70622, SITE(102325)), Value(3.0))); }); !truthy(t164201) ? t164201 : Value(equal(Value(kindOf(element(q2_70622, 0.0))), TX(1963))); }); !truthy(t164202) ? t164202 : Value(equal(Value(kindOf(element(q2_70622, 1.0))), TX(1963))); }); !truthy(t164203) ? t164203 : Value(equal(Value(kindOf(element(q2_70622, 2.0))), TX(1963))); });
}
// passhotel 62369
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70811 = c[0]; Value i_70812 = c[1]; Value B14_70813 = c[2]; Value T6_70814 = c[3]; 
Value P15_70815 = get(T6_70814, NM(892), SITE(102846)); Value wall6_70816 = ({ Value t164906 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164906, Jmod(num(get(i_70812, NM(516), SITE(102847))), 3.0)); }); Value foot8_70817 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70818 = ({ Value t164907 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164907, Jmod(double(i32(num(get(i_70812, NM(516), SITE(102848)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70819 = ({ const Value t164908[] = {K2_70811, T6_70814, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2093, undefined, t164908, uint32_t(3)); });
(void)({ const Value t164909 = B14_70813; ({ const Value t164910[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164911[] = {wall6_70816}; call(P15_70815, undefined, t164911, uint32_t(1)); })}; invoke(t164909, NM(120), SITE(102849), t164910, uint32_t(5)); }); });
(void)({ const Value t164912 = B14_70813; ({ const Value t164913[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164914[] = {foot8_70817}; call(P15_70815, undefined, t164914, uint32_t(1)); }), Value(false)}; invoke(t164912, NM(120), SITE(102850), t164913, uint32_t(6)); }); });
(void)({ const Value t164915 = B14_70813; ({ const Value t164916[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70819}; invoke(t164915, NM(509), SITE(102851), t164916, uint32_t(2)); }); });
{ double e_70821 = 0.0;
for (; (e_70821 < 4.0); (e_70821 = (e_70821 + 1.0))) {
{
double x_70822 = (3.9 + (e_70821 * 2.5));
if ((e_70821 == 3.0)) {
{
(void)({ const Value t164918 = B14_70813; ({ const Value t164919[] = {Value((x_70822 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164920[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70815, undefined, t164920, uint32_t(1)); })}; invoke(t164918, NM(120), SITE(102852), t164919, uint32_t(5)); }); });
(void)({ const Value t164921 = B14_70813; ({ const Value t164922[] = {listed({listed({listed({Value((x_70822 + 0.8)), Value(0.0)}), listed({Value((x_70822 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164921, NM(210), SITE(102853), t164922, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164923 = B14_70813; ({ const Value t164924[] = {Value(x_70822), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164925[] = {K2_70811, T6_70814, Value((0.2 + (0.2 * e_70821)))}; call(G.lit4_2089, undefined, t164925, uint32_t(3)); })}; invoke(t164923, NM(120), SITE(102854), t164924, uint32_t(5)); }); });
for (Walk t164926(listed({Value((-0.42)), Value(1.1)})); t164926.next();) { Value u_70823 = t164926.now();
(void)({ const Value t164927 = B14_70813; ({ const Value t164928[] = {add(Value(x_70822), u_70823), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164929[] = {shut3_70818}; call(P15_70815, undefined, t164929, uint32_t(1)); }), Value(false)}; invoke(t164927, NM(120), SITE(102855), t164928, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164930 = B14_70813; ({ const Value t164931[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164932[] = {wall6_70816}; call(P15_70815, undefined, t164932, uint32_t(1)); })}; invoke(t164930, NM(120), SITE(102856), t164931, uint32_t(5)); }); });
(void)({ const Value t164933 = B14_70813; ({ const Value t164934[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164935[] = {foot8_70817}; call(P15_70815, undefined, t164935, uint32_t(1)); }), Value(false)}; invoke(t164933, NM(120), SITE(102857), t164934, uint32_t(6)); }); });
(void)({ const Value t164936 = B14_70813; ({ const Value t164937[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70819}; invoke(t164936, NM(509), SITE(102858), t164937, uint32_t(2)); }); });
(void)({ const Value t164938 = B14_70813; ({ const Value t164939[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164940[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70815, undefined, t164940, uint32_t(1)); })}; invoke(t164938, NM(120), SITE(102859), t164939, uint32_t(5)); }); });
(void)({ const Value t164941 = T6_70814; ({ const Value t164942[] = {B14_70813}; invoke(t164941, NM(647), SITE(102860), t164942, uint32_t(1)); }); });
{ double f3_70824 = 0.0;
for (; (f3_70824 < 2.0); (f3_70824 = (f3_70824 + 1.0))) {
{ double e_70825 = 0.0;
for (; (e_70825 < 5.0); (e_70825 = (e_70825 + 1.0))) {
{
double x_70826 = ((-8.6) + (e_70825 * 2.35)); double y_70827 = (4.15 + (f3_70824 * 2.35));
(void)({ const Value t164945 = B14_70813; ({ const Value t164946[] = {Value(x_70826), Value(y_70827), Value(1.0), Value(1.35), ({ const Value t164947[] = {K2_70811, T6_70814, add(Value(0.1), ({ const Value t164948[] = {get(i_70812, NM(516), SITE(102861)), Value(e_70825), Value(f3_70824)}; call(G.hash_268, undefined, t164948, uint32_t(3)); }))}; call(G.lit4_2089, undefined, t164947, uint32_t(3)); })}; invoke(t164945, NM(120), SITE(102862), t164946, uint32_t(5)); }); });
(void)({ const Value t164949 = B14_70813; ({ const Value t164950[] = {listed({listed({listed({Value((x_70826 + 0.5)), Value(y_70827)}), listed({Value((x_70826 + 0.5)), Value((y_70827 + 1.35))})})}), Value(0.7)}; invoke(t164949, NM(210), SITE(102863), t164950, uint32_t(2)); }); });
for (Walk t164951(listed({Value((-0.42)), Value(1.0)})); t164951.next();) { Value u_70828 = t164951.now();
(void)({ const Value t164952 = B14_70813; ({ const Value t164953[] = {add(Value(x_70826), u_70828), Value(y_70827), Value(0.42), Value(1.35), ({ const Value t164954[] = {shut3_70818}; call(P15_70815, undefined, t164954, uint32_t(1)); }), Value(false)}; invoke(t164952, NM(120), SITE(102864), t164953, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70820 = ({ const Value t164955[] = {get(K2_70811, NM(515), SITE(102865)), get(i_70812, NM(103), SITE(102866))}; call(G.peopleAt_1189, undefined, t164955, uint32_t(2)); });
(void)({ const Value t164956[] = {K2_70811, B14_70813, T6_70814, ({ Value t164957 = listed({TX(11898), TX(11899), ((equal(who3_70820, TX(1161)) || equal(who3_70820, TX(1179))) ? TX(11900) : TX(11901))}); element(t164957, Jmod(double(i32(num(get(i_70812, NM(516), SITE(102867)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2090, undefined, t164956, uint32_t(8)); });
if (!truthy(get(T6_70814, NM(656), SITE(102868)))) {
{
double w_70829 = (-Jsign(num(({ const Value t164961 = ({ Value t164959; t164959 = ({ const Value t164960 = get(K2_70811, NM(504), SITE(102869)); if (t164960.none()) goto L164958; get(t164960, NM(505), SITE(102870)); }); L164958: t164959; }); truthy(t164961) ? t164961 : Value(1.0); })))); double t_70830 = (num(get(K2_70811, NM(507), SITE(102871))) * 3.0);
Value red_70831 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70832 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70833 = (equal(who3_70820, TX(1161)) || equal(who3_70820, TX(1179))); bool south_70834 = (equal(who3_70820, TX(1119)) || equal(who3_70820, TX(625)));
(void)({ const Value t164962 = listed({listed({Value((-11.4)), (south_70834 ? listed({WH_70832, red_70831}) : listed({red_70831, WH_70832, red_70831}))}), listed({Value((-15.0)), (south_70834 ? null : listed({red_70831, WH_70832, red_70831}))})}); ({ const Value t164963[] = {Value(function(w11236, "", 2, {B14_70813, Value(t_70830), Value(w_70829), P15_70815, Value(swiss_70833), red_70831, WH_70832}, 2))}; invoke(t164962, NM(21), SITE(102872), t164963, uint32_t(1)); }); });
(void)({ const Value t164964 = B14_70813; ({ const Value t164965[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164964, NM(120), SITE(102873), t164965, uint32_t(5)); }); });
{ double e_70852 = 0.0;
for (; (e_70852 < 4.0); (e_70852 = (e_70852 + 1.0))) {
{ double g_70853 = 0.0;
for (; ({ double t164968 = g_70853; (t164968 < (9.0 - e_70852)); }); (g_70853 = (g_70853 + 1.0))) {
(void)({ const Value t164969 = B14_70813; ({ const Value t164970[] = {Value(({ double t164971 = (14.8 + (g_70853 * 0.28)); (t164971 + (e_70852 * 0.14)); })), Value((0.16 + (e_70852 * 0.26))), Value(0.14), ({ const Value t164972[] = {(truthy(double(i32(e_70852) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70815, undefined, t164972, uint32_t(1)); })}; invoke(t164969, NM(349), SITE(102874), t164970, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70811, NM(559), SITE(102875)), Value(0.4), 0)) {
(void)({ const Value t164973[] = {B14_70813, T6_70814, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2094, undefined, t164973, uint32_t(4)); });
}
}
}
return undefined;
}
// palm 62741
Value w11261(const Call& c) { (void)c;     Value B14_70998 = c[0]; Value T6_70999 = c[1]; Value x_71000 = c[2]; Value h4_71001 = c[3]; Value t_71002 = c[4]; 
(void)({ const Value t165496 = B14_70998; ({ const Value t165497[] = {listed({listed({Value((num(x_71000) - 0.17)), Value(0.0)}), listed({Value((num(x_71000) - 0.02)), Value((num(h4_71001) * 0.5))}), listed({add(x_71000, Value(0.2)), h4_71001}), listed({add(x_71000, Value(0.36)), h4_71001}), listed({add(x_71000, Value(0.16)), Value((num(h4_71001) * 0.5))}), listed({add(x_71000, Value(0.15)), Value(0.0)})}), ({ const Value t165498 = T6_70999; ({ const Value t165499[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165498, NM(892), SITE(103102), t165499, uint32_t(1)); }); })}; invoke(t165496, NM(509), SITE(103103), t165497, uint32_t(2)); }); });
{ double e_71003 = 0.0;
for (; (e_71003 < 11.0); (e_71003 = (e_71003 + 1.0))) {
{
double s2_71004 = (truthy(double(i32(e_71003) & i32(1.0))) ? (-1.0) : 1.0); double f3_71005 = (std::floor((e_71003 / 2.0)) / 5.0); double l_71006 = (2.7 - (0.9 * std::fabs((f3_71005 - 0.4)))); double up6_71007 = (1.7 - (2.3 * f3_71005)); double d_71008 = ((1.15 + (0.5 * f3_71005)) + (0.05 * std::sin(({ double t165501 = (num(t_71002) * 1.3); (t165501 + e_71003); })))); Value p_71010 = Value(array());
{ double g_71013 = 0.0;
for (; (g_71013 < 6.0); (g_71013 = (g_71013 + 1.0))) {
(void)({ const Value t165503 = p_71010; ({ const Value t165504[] = {f11262((g_71013 / 5.0), 0.0, x_71000, s2_71004, l_71006, f3_71005, h4_71001, up6_71007, d_71008)}; invoke(t165503, NM(2), SITE(103104), t165504, uint32_t(1)); }); });
} }
{ double g_71014 = 4.0;
for (; (g_71014 > 0.0); (g_71014 = (g_71014 - 1.0))) {
(void)({ const Value t165506 = p_71010; ({ const Value t165507[] = {({ double t165508 = (g_71014 / 5.0); f11262(t165508, ((0.42 * std::sin(((g_71014 / 5.0) * M_PI))) + 0.08), x_71000, s2_71004, l_71006, f3_71005, h4_71001, up6_71007, d_71008); })}; invoke(t165506, NM(2), SITE(103105), t165507, uint32_t(1)); }); });
} }
(void)({ const Value t165509 = B14_70998; ({ const Value t165510[] = {p_71010, ({ const Value t165511 = T6_70999; ({ const Value t165512[] = {(truthy(Jmod(e_71003, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t165511, NM(892), SITE(103106), t165512, uint32_t(1)); }); }), Value(false)}; invoke(t165509, NM(509), SITE(103107), t165510, uint32_t(3)); }); });
}
} }
(void)({ const Value t165513 = B14_70998; ({ const Value t165514[] = {add(x_71000, Value(0.28)), Value((num(h4_71001) - 0.1)), Value(0.2), ({ const Value t165515 = T6_70999; ({ const Value t165516[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t165515, NM(892), SITE(103108), t165516, uint32_t(1)); }); })}; invoke(t165513, NM(349), SITE(103109), t165514, uint32_t(4)); }); });
return undefined;
}
// function 63286
Value w11312(const Call& c) { (void)c;     Value g2_71188 = c[0]; 
return Value(equal(get(g2_71188, NM(753), SITE(103582)), TX(1391)));
}
// function 64136
Value w11377(const Call& c) { (void)c;     Value a2_71440 = c[0]; 
return ({ const Value t167174 = a2_71440; ({ const Value t167175[] = {Value(1.0)}; invoke(t167174, NM(143), SITE(104554), t167175, uint32_t(1)); }); });
}
// function 68789
Value w11468(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0];  Value b_71705 = c[0]; 
return ({ const Value t168837 = Value(function(w11469, "", 0, {b_71705, S44_71690}, 0)); call(t168837, undefined, nullptr, uint32_t(0)); });
}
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
// stone 70945
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72414 = c[0]; Value a2_72415 = c[1]; Value x_72416 = c[2]; Value y_72417 = c[3]; Value m3_72418 = c[4]; Value t_72419 = c[5]; Value line10_72420 = c[6]; 
Value P15_72421 = ({ const Value t171259[] = {K2_72414, a2_72415, x_72416, y_72417, m3_72418, line10_72420}; call(G.pen2_2236, undefined, t171259, uint32_t(6)); }); Value k_72422 = ({ const Value t171260 = get(a2_72415, NM(111), SITE(107822)); truthy(t171260) ? t171260 : Value(1.0); });
if (truthy(get(a2_72415, NM(66), SITE(107823)))) {
{
Value g_72423 = ({ const Value t171261 = get(K2_72414, NM(186), SITE(107824)); ({ const Value t171262[] = {x_72416, Value((num(y_72417) - (0.08 * num(m3_72418)))), Value(0.0), x_72416, Value((num(y_72417) - (0.08 * num(m3_72418)))), Value((0.9 * num(m3_72418)))}; invoke(t171261, NM(44), SITE(107825), t171262, uint32_t(6)); }); });
(void)({ const Value t171263 = g_72423; ({ const Value t171264[] = {Value(0.0), TX(11964)}; invoke(t171263, NM(45), SITE(107826), t171264, uint32_t(2)); }); });
(void)({ const Value t171265 = g_72423; ({ const Value t171266[] = {Value(1.0), TX(11965)}; invoke(t171265, NM(45), SITE(107827), t171266, uint32_t(2)); }); });
(void)({ const Value t171267 = g_72423; set(get(K2_72414, NM(186), SITE(107828)), NM(27), t171267, SITE(107829)); t171267; });
(void)({ const Value t171268 = get(K2_72414, NM(186), SITE(107830)); ({ const Value t171269[] = {Value((num(x_72416) - (0.9 * num(m3_72418)))), Value((num(y_72417) - num(m3_72418))), Value((1.8 * num(m3_72418))), Value((1.8 * num(m3_72418)))}; invoke(t171268, NM(46), SITE(107831), t171269, uint32_t(4)); }); });
}
}
(void)({ const Value t171270 = P15_72421; ({ const Value t171271[] = {listed({listed({Value(((-0.17) * num(k_72422))), Value(0.0)}), listed({Value(((-0.19) * num(k_72422))), Value(0.1)}), listed({Value(((-0.09) * num(k_72422))), Value(0.19)}), listed({Value((0.1 * num(k_72422))), Value(0.18)}), listed({Value((0.18 * num(k_72422))), Value(0.09)}), listed({Value((0.15 * num(k_72422))), Value(0.0)})}), (truthy(get(a2_72415, NM(66), SITE(107833))) ? TX(11966) : ({ const Value t171272[] = {({ const Value t171273 = get(a2_72415, NM(792), SITE(107832)); truthy(t171273) ? t171273 : TX(11967); })}; call(t_72419, undefined, t171272, uint32_t(1)); }))}; invoke(t171270, NM(509), SITE(107834), t171271, uint32_t(2)); }); });
return undefined;
}
// fires 72944
Value w11848(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2448;
}
// function 73005
Value w11885(const Call& c) { (void)c;   const Value P15_73247 = c.fn->held_()[0]; const Value g_73249 = c.fn->held_()[1];  Value x_73251 = c[0]; Value y_73252 = c[1]; 
(void)(x_73251 = Value((num(x_73251) * num(P15_73247))));
(void)(y_73252 = Value((num(y_73252) * num(P15_73247))));
double i_73253 = std::floor(num(x_73251)); double j_73254 = std::floor(num(y_73252));
double m3_73255 = 9.0;
{ double b_73256 = (-1.0);
for (; (b_73256 < 2.0); (b_73256 = (b_73256 + 1.0))) {
{ double a2_73257 = (-1.0);
for (; (a2_73257 < 2.0); (a2_73257 = (a2_73257 + 1.0))) {
{
double o_73258 = (({ double t172957 = (Jmod(num(add(Value((j_73254 + b_73256)), P15_73247)), num(P15_73247)) * num(P15_73247)); (t172957 + Jmod(num(add(Value((i_73253 + a2_73257)), P15_73247)), num(P15_73247))); }) * 2.0); double dx_73259 = ({ Value t172959 = ({ double t172958 = (i_73253 + a2_73257); add(Value(t172958), element(g_73249, o_73258)); }); (num(t172959) - num(x_73251)); }); double dy_73260 = ({ Value t172961 = ({ double t172960 = (j_73254 + b_73256); add(Value(t172960), element(g_73249, (o_73258 + 1.0))); }); (num(t172961) - num(y_73252)); }); double d_73261 = ((dx_73259 * dx_73259) + (dy_73260 * dy_73260));
if ((d_73261 < m3_73255)) {
(void)(m3_73255 = d_73261);
}
}
} }
} }
return Value(m3_73255);
}
// arc 73410
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73472 = c[0]; Value seed2_73473 = c[1]; Value ph_73474 = c[2]; 
Value r4_73475 = ({ const Value t173328[] = {seed2_73473, Value(19.0)}; call(G.dice3_2294, undefined, t173328, uint32_t(2)); }); Value s2_73476 = ({ const Value t173329[] = {seed2_73473, Value(6.0)}; call(G.hash_268, undefined, t173329, uint32_t(2)); }); double mid6_73477 = (num(W9_73472) * num(({ const Value t173330[] = {Value(0.35), Value(0.65)}; call(r4_73475, undefined, t173330, uint32_t(2)); }))); Value bow4_73478 = ({ const Value t173331[] = {Value(0.24), Value(0.36)}; call(r4_73475, undefined, t173331, uint32_t(2)); }); Value tilt2_73479 = ({ const Value t173332[] = {Value((-0.1)), Value(0.1)}; call(r4_73475, undefined, t173332, uint32_t(2)); }); Value steps3_73480 = ({ const Value t173333[] = {Value(2.2), Value(3.4)}; call(r4_73475, undefined, t173333, uint32_t(2)); });
return Value(function(w11910, "", 2, {Value(mid6_73477), W9_73472, s2_73476, ph_73474, bow4_73478, tilt2_73479, steps3_73480}, 2));
}
// wisp 73476
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73567 = c[0]; Value seed2_73568 = c[1]; Value ph_73569 = c[2]; 
Value r4_73570 = ({ const Value t173466[] = {seed2_73568, Value(18.0)}; call(G.dice3_2294, undefined, t173466, uint32_t(2)); }); Value l_73571 = Value(array()); double n3_73572 = (3.0 + double(i32((num(call(r4_73570, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73573 = ({ const Value t173467[] = {Value((-0.42)), Value(0.42)}; call(r4_73570, undefined, t173467, uint32_t(2)); }); Value q0_73574 = ({ const Value t173468[] = {Value(0.0), Value(9.0)}; call(r4_73570, undefined, t173468, uint32_t(2)); });
{ double i_73575 = 0.0;
for (; (i_73575 < n3_73572); (i_73575 = (i_73575 + 1.0))) {
(void)({ const Value t173470 = l_73571; ({ const Value t173471[] = {listed({Value((num(W9_73567) * num(({ const Value t173472[] = {Value(0.28), Value(0.72)}; call(r4_73570, undefined, t173472, uint32_t(2)); })))), ({ const Value t173473[] = {Value(0.3), Value(0.7)}; call(r4_73570, undefined, t173473, uint32_t(2)); }), Value((num(W9_73567) * num(({ const Value t173474[] = {Value(0.22), Value(0.42)}; call(r4_73570, undefined, t173474, uint32_t(2)); })))), ({ const Value t173475[] = {Value(0.07), Value(0.17)}; call(r4_73570, undefined, t173475, uint32_t(2)); }), add(ang_73573, ({ const Value t173476[] = {Value((-0.16)), Value(0.16)}; call(r4_73570, undefined, t173476, uint32_t(2)); })), ({ const Value t173477[] = {Value((-0.6)), Value(0.6)}; call(r4_73570, undefined, t173477, uint32_t(2)); }), ({ const Value t173478[] = {Value(0.55), Value(1.0)}; call(r4_73570, undefined, t173478, uint32_t(2)); }), ({ const Value t173479[] = {Value(0.0), Value(9.0)}; call(r4_73570, undefined, t173479, uint32_t(2)); }), ({ const Value t173480[] = {Value((-0.5)), Value(0.5)}; call(r4_73570, undefined, t173480, uint32_t(2)); })})}; invoke(t173470, NM(2), SITE(109058), t173471, uint32_t(1)); }); });
} }
return Value(function(w11917, "", 2, {q0_73574, ph_73569, l_73571}, 2));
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
// tube 77944
Value w12212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75766 = c[0]; Value s2_75767 = c[1]; Value w_75768 = c[2]; 
(void)({ const Value t178682 = self; ({ const Value t178683[] = {q2_75766, G.INK4_2425, add(w_75768, Value((1.6 / num(get(self, NM(152), SITE(113354))))))}; invoke(t178682, NM(117), SITE(113355), t178683, uint32_t(3)); }); });
(void)({ const Value t178684 = self; ({ const Value t178685[] = {q2_75766, s2_75767, w_75768}; invoke(t178684, NM(117), SITE(113356), t178685, uint32_t(3)); }); });
return undefined;
}
// function 78101
Value w12234(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75874 = c.fn->held_()[0]; const Value R6_75872 = c.fn->held_()[1]; const Value s2_75871 = c.fn->held_()[2];   
(void)({ const Value t178861 = p2_75874; ({ const Value t178862[] = {Value(0.0), Value(0.0), R6_75872, (truthy(get(s2_75871, NM(1398), SITE(113482))) ? ({ const Value t178863 = p2_75874; ({ const Value t178864[] = {Value((-num(R6_75872))), R6_75872, R6_75872, Value((-num(R6_75872))), listed({Value(0.0), TX(12081)}), listed({Value(0.45), TX(4354)}), listed({Value(1.0), TX(12082)})}; invoke(t178863, NM(127), SITE(113480), t178864, uint32_t(7)); }); }) : ({ const Value t178865 = p2_75874; ({ const Value t178866[] = {Value((-num(R6_75872))), R6_75872, R6_75872, Value((-num(R6_75872))), listed({Value(0.0), TX(12083)}), listed({Value(0.5), TX(12084)}), listed({Value(1.0), TX(12085)})}; invoke(t178865, NM(127), SITE(113481), t178866, uint32_t(7)); }); }))}; invoke(t178861, NM(171), SITE(113483), t178862, uint32_t(4)); }); });
(void)({ const Value t178867 = p2_75874; ({ const Value t178868[] = {Value(0.0), Value(0.0), Value((num(R6_75872) * 0.62)), TX(1843)}; invoke(t178867, NM(171), SITE(113484), t178868, uint32_t(4)); }); });
if (!truthy(get(s2_75871, NM(1398), SITE(113485)))) {
for (Walk t178869(listed({Value(0.72), Value(0.8), Value(0.9)})); t178869.next();) { Value q2_75875 = t178869.now();
(void)({ const Value t178870 = p2_75874; ({ const Value t178871[] = {Value(0.0), Value(0.0), Value((num(R6_75872) * num(q2_75875))), Value(0.0), Value(G.TAU29_2421), TX(12086), Value(0.003)}; invoke(t178870, NM(275), SITE(113486), t178871, uint32_t(7)); }); });
}
} else {
{ double n3_75876 = 0.0;
for (; (n3_75876 < 10.0); (n3_75876 = (n3_75876 + 1.0))) {
(void)({ const Value t178873 = p2_75874; ({ const Value t178874[] = {Value(((std::cos(((({ double t178875 = n3_75876; (t178875 * G.TAU29_2421); }) / 10.0) + 0.3)) * num(R6_75872)) * 0.82)), Value(((std::sin(((({ double t178876 = n3_75876; (t178876 * G.TAU29_2421); }) / 10.0) + 0.3)) * num(R6_75872)) * 0.82)), Value(0.006), TX(12087), Value(0.0)}; invoke(t178873, NM(171), SITE(113487), t178874, uint32_t(5)); }); });
} }
}
return undefined;
}
// jack 78124
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value p_75883 = c[0]; Value t178891 = c[1]; if (t178891.undef()) t178891 = Value(0.14); Value h4_75884 = t178891; Value t178892 = c[2]; if (t178892.undef()) t178892 = Value(0.0); Value u_75885 = t178892; 
(void)({ const Value t178893 = p_75883; ({ const Value t178894[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12077), Value(1.0), Value(0.02)}; invoke(t178893, NM(61), SITE(113495), t178894, uint32_t(7)); }); });
(void)({ const Value t178895 = p_75883; ({ const Value t178896[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5932)}; invoke(t178895, NM(171), SITE(113496), t178896, uint32_t(4)); }); });
(void)({ const Value t178897 = p_75883; ({ const Value t178898[] = {Value(0.47), Value(0.04), Value(0.035), TX(5932)}; invoke(t178897, NM(171), SITE(113497), t178898, uint32_t(4)); }); });
(void)({ const Value t178899 = p_75883; ({ const Value t178900[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75884) - 0.03))})}), TX(4133), Value(0.045)}; invoke(t178899, NM(496), SITE(113498), t178900, uint32_t(3)); }); });
(void)({ const Value t178901 = p_75883; ({ const Value t178902[] = {Value((-0.03)), Value((num(h4_75884) - 0.012)), Value(0.06), Value(0.02), TX(1843)}; invoke(t178901, NM(472), SITE(113499), t178902, uint32_t(5)); }); });
(void)({ const Value t178903 = p_75883; ({ const Value t178904[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75885))))})}), G.STEEL4_2430, Value(0.022)}; invoke(t178903, NM(496), SITE(113500), t178904, uint32_t(3)); }); });
(void)({ const Value t178905 = p_75883; ({ const Value t178906[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75885))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75885))))})}), G.BLACK6_2435, Value(0.034)}; invoke(t178905, NM(117), SITE(113501), t178906, uint32_t(3)); }); });
return undefined;
}
// engineSize 78147
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75892 = c[0]; 
Value i_75893 = ({ const Value t178919[] = {place9_75892}; call(G.engineOf_128, undefined, t178919, uint32_t(1)); }); const Value t178921 = listOf(({ const Value t178920 = element(G.ENGINES_2445, i_75893); truthy(t178920) ? t178920 : listed({Value(4.0), TX(1828)}); })); Value n3_75894 = element(t178921, 0.0); Value k_75895 = element(t178921, 1.0); Value across4_75896 = element(t178921, 2.0); Value bank7_75897 = ((equal(k_75895, TX(1829)) || equal(k_75895, TX(1830))) ? Value((num(n3_75894) / 2.0)) : n3_75894);
return (truthy(({ const Value t178922 = across4_75896; !truthy(t178922) ? t178922 : Value(equal(k_75895, TX(1828))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75895, TX(1848)) ? listed({Value((0.26 + (0.13 * num(n3_75894)))), Value(0.46)}) : (equal(k_75895, TX(1830)) ? listed({Value((0.3 + (0.12 * num(bank7_75897)))), Value(0.4)}) : (equal(k_75895, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75895, TX(1829)) ? listed({Value((truthy(across4_75896) ? 0.5 : (0.26 + (0.115 * num(bank7_75897))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75897)))), Value(0.6)}))))));
}
// compressor 78325
Value w12250(const Call& c) { (void)c;     Value p_75936 = c[0]; Value t179052 = c[1]; if (t179052.undef()) t179052 = Value(object()); Value s2_75937 = t179052; 
double j_75938 = (truthy(get(s2_75937, NM(220), SITE(113572))) ? (std::sin((num(get(s2_75937, NM(174), SITE(113571))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t179053 = p_75936; ({ const Value t179054[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t179053, NM(239), SITE(113573), t179054, uint32_t(3)); }); });
(void)({ const Value t179055 = p_75936; ({ const Value t179056[] = {Value(0.86), Value(0.09), Value(0.085), TX(661)}; invoke(t179055, NM(171), SITE(113574), t179056, uint32_t(4)); }); });
(void)({ const Value t179057 = p_75936; ({ const Value t179058[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5932)}; invoke(t179057, NM(61), SITE(113575), t179058, uint32_t(5)); }); });
(void)({ const Value t179059 = p_75936; ({ const Value t179060[] = {Value(0.0), Value(j_75938), Value(function(w12251, "", 1, {s2_75937}, 2))}; invoke(t179059, NM(638), SITE(113576), t179060, uint32_t(3)); }); });
return undefined;
}
// function 79672
Value w12392(const Call& c) { (void)c;   Box* seed2_76373 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_76373->v = Value(({ Value t180125 = seed2_76373->v; double(i32(num(t180125)) ^ i32(double(int32_t(u32(num(seed2_76373->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_76373->v = Value(({ Value t180126 = seed2_76373->v; double(i32(num(t180126)) ^ i32(double(u32(num(seed2_76373->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_76373->v = Value(({ Value t180127 = seed2_76373->v; double(i32(num(t180127)) ^ i32(double(int32_t(u32(num(seed2_76373->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_76373->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// ease6 79679
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value x_76377 = c[0]; Value a2_76378 = c[1]; Value b_76379 = c[2]; 
(void)(x_76377 = ({ const Value t180130[] = {Value(({ double t180131 = (num(x_76377) - num(a2_76378)); (t180131 / (num(b_76379) - num(a2_76378))); }))}; call(G.clamp11_2547, undefined, t180130, uint32_t(1)); }));
return Value(({ double t180133 = ({ Value t180132 = x_76377; (num(t180132) * num(x_76377)); }); (t180133 * (3.0 - (2.0 * num(x_76377)))); }));
}
// function 80754
Value w12456(const Call& c) { (void)c;     Value v_76804 = c[0]; 
return Value(std::exp((-Jpow((num(v_76804) / 62.0), 1.9))));
}
// at19 81970
Value f12526(double i_77217, double d_77218, double n3_77214, double w_77215, Value s2_77211) { Globals& G = *now_; 
double u_77219 = (i_77217 / n3_77214); double y_77220 = (0.055 + (0.93 * Jpow(u_77219, 0.93)));
return listed({Value(((w_77215 * Jpow((1.0 - u_77219), 0.86)) * (0.78 + (0.44 * num(({ const Value t181876[] = {s2_77211, Value(i_77217), Value(d_77218)}; call(G.hash_268, undefined, t181876, uint32_t(3)); })))))), Value(y_77220)});
}
// function 88669
Value w12732(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78414 = c.fn->held_()[0]; const double H7_78415 = num(c.fn->held_()[1]); const double rise_78418 = num(c.fn->held_()[2]);  Value e_78429 = c[0]; 
return listed({listed({Value(({ double t184802 = (num(w_78414) / 2.0); (t184802 - (0.75 * std::cos(((num(e_78429) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78415 + (rise_78418 * 0.3)) - (0.75 * std::sin(((num(e_78429) * G.TAU7_1029) / 6.0)))))}), listed({Value(({ double t184803 = (num(w_78414) / 2.0); (t184803 + (0.75 * std::cos(((num(e_78429) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78415 + (rise_78418 * 0.3)) + (0.75 * std::sin(((num(e_78429) * G.TAU7_1029) / 6.0)))))})});
}
// ashore 88772
Value w12736(const Call& c) { (void)c;     Value f3_78451 = c[0]; 
return ({ const Value t184830 = global(NM(50), SITE(117066)); ({ const Value t184831[] = {Value(function(w12737, "", 3, {f3_78451}, 2)), made(SHAPE(1002), {f3_78451})}; invoke(t184830, NM(55), SITE(117067), t184831, uint32_t(2)); }); });
}
// night_ 90618
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79141 = c[0]; Value r4_79142 = c[1]; Value t186130 = c[2]; if (t186130.undef()) t186130 = Value(1.0); Value from4_79143 = t186130; Value t186131 = c[3]; if (t186131.undef()) t186131 = Value((-5.0)); Value to2_79144 = t186131; 
return ({ const Value t186132[] = {get(get(K2_79141, NM(207), SITE(117810)), NM(577), SITE(117811)), r4_79142, from4_79143, to2_79144, Value(1.2)}; call(G.lampAt_2614, undefined, t186132, uint32_t(5)); });
}
// function 91082
Value w12943(const Call& c) { (void)c;   const Value c2_79401 = c.fn->held_()[0]; const Value P15_79405 = c.fn->held_()[1];  Value p_79413 = c[0]; Value e_79414 = c[1]; 
return ({ const Value t187207 = c2_79401; const Value t187208 = element(t187207, (truthy(e_79414) ? TX(257) : TX(258))); ({ const Value t187209[] = {({ const Value t187210 = P15_79405; ({ const Value t187211[] = {element(p_79413, 0.0)}; invoke(t187210, NM(481), SITE(118452), t187211, uint32_t(1)); }); }), ({ const Value t187212 = P15_79405; ({ const Value t187213[] = {element(p_79413, 1.0)}; invoke(t187212, NM(485), SITE(118453), t187213, uint32_t(1)); }); })}; call(t187208, t187207, t187209, uint32_t(2)); }); });
}
// function 91151
Value w12951(const Call& c) { (void)c;     Value a2_79455 = c[0]; 
return listed({listed({a2_79455, Value(0.0)}), listed({a2_79455, Value(6.0)})});
}
// dip 93217
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value z_80190 = c[0]; 
return Value((232.0 * num(({ const Value t188959[] = {z_80190, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188959, uint32_t(3)); }))));
}
// rooted 93771
Value w13158(const Call& c) { (void)c;     Value K2_80310 = c[0]; Value i_80311 = c[1]; Value draw5_80312 = c[2]; 
const Value t189106 = K2_80310; needObject(t189106); Value c2_80313 = get(t189106, NM(186), SITE(119677)); double z_80314 = Jmax(53.0, (num(get(i_80311, NM(522), SITE(119678))) - 3.0));
(void)({ const Value t189107 = c2_80313; invoke(t189107, NM(35), SITE(119679), nullptr, uint32_t(0)); });
(void)({ const Value t189108 = c2_80313; invoke(t189108, NM(119), SITE(119680), nullptr, uint32_t(0)); });
(void)({ const Value t189109 = c2_80313; ({ const Value t189110[] = {Value((num(get(get(K2_80310, NM(488), SITE(119681)), NM(7), SITE(119682))) - 60.0)), Value((num(get(get(K2_80310, NM(488), SITE(119683)), NM(8), SITE(119684))) - 10.0))}; invoke(t189109, NM(326), SITE(119685), t189110, uint32_t(2)); }); });
{ double x_80315 = (num(get(get(K2_80310, NM(488), SITE(119686)), NM(7), SITE(119687))) - 60.0);
for (; ({ double t189112 = x_80315; less(Value(t189112), add(get(K2_80310, NM(526), SITE(119688)), Value(60.0)), 2); }); (void)(x_80315 = (x_80315 + 12.0))) {
{
Value X_80316 = ({ Value t189118 = get(K2_80310, NM(103), SITE(119689)); add(t189118, Value(({ double t189117 = ({ double t189115 = x_80315; (t189115 - num(({ const Value t189113 = K2_80310; ({ const Value t189114[] = {get(K2_80310, NM(103), SITE(119690)), Value(z_80314)}; invoke(t189113, NM(523), SITE(119691), t189114, uint32_t(2)); }); }))); }); (t189117 / ({ Value t189116 = get(K2_80310, NM(116), SITE(119692)); (num(t189116) / num(add(Value(z_80314), get(K2_80310, NM(517), SITE(119693))))); })); }))); });
(void)({ const Value t189119 = c2_80313; ({ const Value t189120[] = {Value(x_80315), add(({ const Value t189121 = K2_80310; ({ const Value t189122[] = {({ const Value t189123 = get(K2_80310, NM(104), SITE(119694)); ({ const Value t189124[] = {X_80316, Value(z_80314)}; invoke(t189123, NM(81), SITE(119695), t189124, uint32_t(2)); }); }), Value(z_80314)}; invoke(t189121, NM(524), SITE(119696), t189122, uint32_t(2)); }); }), Value(1.0))}; invoke(t189119, NM(276), SITE(119697), t189120, uint32_t(2)); }); });
}
} }
(void)({ const Value t189125 = c2_80313; ({ const Value t189126[] = {add(get(K2_80310, NM(526), SITE(119698)), Value(60.0)), Value((num(get(get(K2_80310, NM(488), SITE(119699)), NM(8), SITE(119700))) - 10.0))}; invoke(t189125, NM(276), SITE(119701), t189126, uint32_t(2)); }); });
(void)({ const Value t189127 = c2_80313; invoke(t189127, NM(277), SITE(119702), nullptr, uint32_t(0)); });
(void)({ const Value t189128 = c2_80313; invoke(t189128, NM(121), SITE(119703), nullptr, uint32_t(0)); });
(void)call(draw5_80312, undefined, nullptr, uint32_t(0));
(void)({ const Value t189129 = c2_80313; invoke(t189129, NM(40), SITE(119704), nullptr, uint32_t(0)); });
return undefined;
}
// function 93891
Value w13175(const Call& c) { (void)c;   const double x_80414 = num(c.fn->held_()[0]); const double d_80413 = num(c.fn->held_()[1]);  const Value t189364 = listOf(c[0]); Value a2_80420 = element(t189364, 0.0); Value b_80421 = element(t189364, 1.0); 
return listed({Value((x_80414 + (num(a2_80420) * d_80413))), Value((num(b_80421) - 0.4))});
}
// cliffhouse 94113
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80569 = c[0]; Value i_80570 = c[1]; Value T6_80571 = c[2]; 
Value P15_80572 = ({ const Value t189753[] = {K2_80569, T6_80571, made(SHAPE(1560), {({ const Value t189754 = K2_80569; ({ const Value t189755[] = {Value(0.95), get(T6_80571, NM(302), SITE(120026))}; invoke(t189754, NM(34), SITE(120027), t189755, uint32_t(2)); }); }), Value((less(({ const Value t189756 = T6_80571; ({ const Value t189757[] = {Value(1.0)}; invoke(t189756, NM(61), SITE(120028), t189757, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189753, uint32_t(3)); }); Value s2_80573 = get(i_80570, NM(516), SITE(120029)); Value l_80574 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80576 = 0.0;
for (; (e_80576 <= 10.0); (e_80576 = (e_80576 + 1.0))) {
(void)({ const Value t189759 = l_80574; ({ const Value t189760[] = {listed({Value(((-66.0) + (e_80576 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t189761[] = {s2_80573, Value(e_80576)}; call(G.hash_268, undefined, t189761, uint32_t(2)); })))))})}; invoke(t189759, NM(2), SITE(120030), t189760, uint32_t(1)); }); });
} }
(void)({ const Value t189762 = l_80574; ({ const Value t189763[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t189762, NM(2), SITE(120031), t189763, uint32_t(7)); }); });
(void)({ const Value t189764[] = {K2_80569, P15_80572, l_80574, G.RED11_3004, Value(9.0), Value(0.28)}; call(G.beds_3014, undefined, t189764, uint32_t(6)); });
(void)({ const Value t189765 = P15_80572; ({ const Value t189766[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t189765, NM(487), SITE(120032), t189766, uint32_t(3)); }); });
Value st6_80575 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80577 = 0.0;
for (; (e_80577 < 9.0); (e_80577 = (e_80577 + 1.0))) {
{
double a2_80578 = ((-40.0) + (e_80577 * 9.4)); double h4_80579 = (4.0 + (6.0 * num(({ const Value t189768[] = {s2_80573, Value(e_80577), Value(4.0)}; call(G.hash_268, undefined, t189768, uint32_t(3)); })))); double w_80580 = (6.0 + (2.6 * num(({ const Value t189769[] = {s2_80573, Value(e_80577), Value(5.0)}; call(G.hash_268, undefined, t189769, uint32_t(3)); }))));
if ((e_80577 == 3.0)) {
{
(void)({ const Value t189770 = P15_80572; ({ const Value t189771[] = {Value(a2_80578), Value(14.0), Value(6.0), Value(13.0), st6_80575, Value(5.0)}; invoke(t189770, NM(496), SITE(120033), t189771, uint32_t(6)); }); });
(void)({ const Value t189772 = P15_80572; ({ const Value t189773[] = {Value((a2_80578 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189772, NM(495), SITE(120034), t189773, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t189774 = P15_80572; ({ const Value t189775[] = {Value(a2_80578), Value(14.0), Value(w_80580), Value(h4_80579), (truthy(double(i32(e_80577) & i32(1.0))) ? st6_80575 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t189774, NM(488), SITE(120035), t189775, uint32_t(5)); }); });
(void)({ const Value t189776 = P15_80572; ({ const Value t189777[] = {Value((a2_80578 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80579 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189776, NM(495), SITE(120036), t189777, uint32_t(10)); }); });
}
} }
(void)({ const Value t189778 = P15_80572; ({ const Value t189779[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t189778, NM(210), SITE(120037), t189779, uint32_t(3)); }); });
(void)({ const Value t189780 = P15_80572; ({ const Value t189781[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t189780, NM(493), SITE(120038), t189781, uint32_t(3)); }); });
return undefined;
}
// runwayjets 94808
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80962 = c[0]; Value i_80963 = c[1]; Value T6_80964 = c[2]; 
Value P15_80965 = ({ const Value t190939[] = {K2_80962, T6_80964, made(SHAPE(965), {({ const Value t190940 = K2_80962; ({ const Value t190941[] = {Value(1.1), get(T6_80964, NM(302), SITE(120783))}; invoke(t190940, NM(34), SITE(120784), t190941, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t190939, uint32_t(3)); });
(void)({ const Value t190942 = P15_80965; ({ const Value t190943[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190942, NM(488), SITE(120785), t190943, uint32_t(6)); }); });
{ double e_80967 = (-12.0);
for (; (e_80967 < 13.0); (e_80967 = (e_80967 + 1.0))) {
(void)({ const Value t190945 = P15_80965; ({ const Value t190946[] = {Value((e_80967 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80967) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190945, NM(133), SITE(120786), t190946, uint32_t(6)); }); });
} }
(void)({ const Value t190947 = P15_80965; ({ const Value t190948[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190947, NM(488), SITE(120787), t190948, uint32_t(5)); }); });
(void)({ const Value t190949 = P15_80965; ({ const Value t190950[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80963, NM(516), SITE(120788))}; invoke(t190949, NM(495), SITE(120789), t190950, uint32_t(9)); }); });
{ double e_80968 = 0.0;
for (; (e_80968 < 3.0); (e_80968 = (e_80968 + 1.0))) {
(void)({ const Value t190952[] = {P15_80965, Value((20.0 + (e_80968 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_3017, undefined, t190952, uint32_t(4)); });
} }
if (!truthy(({ const Value t190953[] = {K2_80962}; call(G.day6_3003, undefined, t190953, uint32_t(1)); }))) {
return undefined;
}
double t_80966 = Jmod(num(get(K2_80962, NM(507), SITE(120790))), 34.0);
{ double e_80969 = 0.0;
for (; (e_80969 < 2.0); (e_80969 = (e_80969 + 1.0))) {
{
double u_80970 = (t_80966 - (e_80969 * 2.4));
if (((u_80970 < 0.0) || (u_80970 > 15.0))) {
continue;
}
double x_80971 = ((-230.0) + ((5.4 * u_80970) * u_80970)); double up6_80972 = Jmax(0.0, (x_80971 + 20.0)); double a2_80973 = (0.32 * num(({ const Value t190955[] = {Value(up6_80972), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190955, uint32_t(3)); }))); double y_80974 = ((-0.4) + ((up6_80972 * up6_80972) * 0.00062)); double al_80975 = ({ Value t190958 = ({ const Value t190956[] = {Value(u_80970), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190956, uint32_t(3)); }); (num(t190958) * (1.0 - num(({ const Value t190957[] = {Value(up6_80972), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190957, uint32_t(3)); })))); });
if ((al_80975 < 0.02)) {
continue;
}
(void)({ const Value t190959 = get(K2_80962, NM(186), SITE(120791)); const Value t190961 = get(t190959, NM(30), SITE(120792)); const double t190962 = (num(t190961) * al_80975); set(t190959, NM(30), Value(t190962), SITE(120793)); t190962; });
{ double q2_80976 = 7.0;
for (; (q2_80976 > 0.0); (q2_80976 = (q2_80976 - 1.0))) {
(void)({ Value t190971 = get(K2_80962, NM(186), SITE(120794)); Value t190972 = ({ const Value t190964 = P15_80965; ({ const Value t190965[] = {Value(((x_80971 - 8.0) - (q2_80976 * 5.0)))}; invoke(t190964, NM(481), SITE(120795), t190965, uint32_t(1)); }); }); Value t190973 = ({ const Value t190966 = P15_80965; ({ const Value t190967[] = {Value(((y_80974 + 1.4) - ((a2_80973 * q2_80976) * 4.0)))}; invoke(t190966, NM(485), SITE(120796), t190967, uint32_t(1)); }); }); double t190974 = ({ double t190968 = (0.7 + (q2_80976 * 0.28)); (t190968 * num(get(P15_80965, NM(302), SITE(120797)))); }); Value t190975 = ({ const Value t190969 = K2_80962; ({ const Value t190970[] = {get(get(K2_80962, NM(207), SITE(120798)), NM(506), SITE(120799)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190969, NM(480), SITE(120800), t190970, uint32_t(3)); }); }); double t190976 = (0.22 * (1.0 - (q2_80976 / 8.0))); f417(t190971, t190972, t190973, t190974, t190975, Value(t190976), Value(q2_80976)); });
} }
(void)({ const Value t190977[] = {P15_80965, Value(x_80971), Value(y_80974), Value(1.0), Value(a2_80973)}; call(G.fighter_3017, undefined, t190977, uint32_t(5)); });
(void)({ const Value t190978 = P15_80965; ({ const Value t190979[] = {Value((x_80971 - 9.0)), Value((y_80974 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190978, NM(498), SITE(120801), t190979, uint32_t(5)); }); });
(void)({ const Value t190980 = P15_80965; ({ const Value t190981[] = {Value((x_80971 - (8.8 * std::cos(a2_80973)))), Value(((y_80974 + 1.5) - (8.8 * std::sin(a2_80973)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190980, NM(349), SITE(120802), t190981, uint32_t(5)); }); });
(void)({ const Value t190982 = get(K2_80962, NM(186), SITE(120803)); const Value t190984 = get(t190982, NM(30), SITE(120804)); const double t190985 = (num(t190984) / al_80975); set(t190982, NM(30), Value(t190985), SITE(120805)); t190985; });
}
} }
return undefined;
}
// function 95140
Value w13291(const Call& c) { (void)c;   const double a2_81181 = num(c.fn->held_()[0]); const Value h4_81183 = c.fn->held_()[1]; const double w_81182 = num(c.fn->held_()[2]);  Value __81184 = c[0]; Value k_81185 = c[1]; 
return listed({listed({Value(a2_81181), Value(((num(k_81185) * num(h4_81183)) / 6.0))}), listed({Value((a2_81181 + w_81182)), Value(((num(k_81185) * num(h4_81183)) / 6.0))})});
}
// function 95824
Value w13375(const Call& c) { (void)c;     const Value t192651 = listOf(c[0]); Value a2_81636 = element(t192651, 0.0); Value b_81637 = element(t192651, 1.0); 
return listed({a2_81636, Value((5.6 - num(b_81637)))});
}
// javelinas 96455
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82032 = c[0]; Value q2_82033 = c[1]; Value T6_82034 = c[2]; 
(void)({ const Value t193667[] = {K2_82032, q2_82033, TX(81), Value((4.0 + double(i32((num(({ const Value t193668 = T6_82034; ({ const Value t193669[] = {Value(1.0)}; invoke(t193668, NM(61), SITE(122480), t193669, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2013), {listed({TX(12968), TX(12969)}), Value(0.72), TX(12970)})}; call(G.flock_3038, undefined, t193667, uint32_t(6)); });
return undefined;
}
// waterfall 99464
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83747 = c[0]; Value i_83748 = c[1]; Value T6_83749 = c[2]; 
if (!truthy(({ const Value t197783[] = {K2_83747, i_83748, Value((-130.0)), Value(130.0)}; call(G.wide2_3142, undefined, t197783, uint32_t(4)); }))) {
return undefined;
}
const Value t197784 = K2_83747; needObject(t197784); Value c2_83750 = get(t197784, NM(186), SITE(124997)); Value L5_83751 = get(t197784, NM(207), SITE(124998)); Value css12_83752 = get(t197784, NM(479), SITE(124999)); const Value t197785 = T6_83749; needObject(t197785); Value m3_83753 = get(t197785, NM(302), SITE(125000)); Value X_83754 = get(t197785, NM(481), SITE(125001)); Value r4_83755 = get(t197785, NM(61), SITE(125002)); double y_83756 = ({ Value t197789 = get(T6_83749, NM(8), SITE(125003)); Jmin(num(t197789), num(({ const Value t197786 = K2_83747; ({ const Value t197787[] = {Value(({ Value t197788 = get(K2_83747, NM(873), SITE(125004)); (num(t197788) - (0.11 * num(get(i_83748, NM(522), SITE(125005))))); })), get(i_83748, NM(522), SITE(125006))}; invoke(t197786, NM(524), SITE(125007), t197787, uint32_t(2)); }); }))); }); double h4_83757 = (70.0 + (70.0 * num(({ const Value t197790[] = {Value(1.0)}; call(r4_83755, undefined, t197790, uint32_t(1)); })))); double w_83758 = (90.0 + (50.0 * num(({ const Value t197791[] = {Value(2.0)}; call(r4_83755, undefined, t197791, uint32_t(1)); })))); double full_83759 = (0.4 + (0.6 * num(({ const Value t197792[] = {K2_83747}; call(G.green2_3151, undefined, t197792, uint32_t(1)); })))); double n3_83761 = 18.0;
(void)({ const Value t197793 = c2_83750; invoke(t197793, NM(119), SITE(125008), nullptr, uint32_t(0)); });
{ double e_83766 = 0.0;
for (; (e_83766 <= n3_83761); (e_83766 = (e_83766 + 1.0))) {
{
double a2_83767 = (((e_83766 / n3_83761) * 2.0) - 1.0);
(void)({ const Value t197795 = c2_83750; ({ const Value t197796[] = {add(X_83754, Value((((a2_83767 * w_83758) * ((std::fabs(a2_83767) > 0.98) ? 1.22 : 1.0)) * num(m3_83753)))), Value((y_83756 - (((std::fabs(a2_83767) > 0.98) ? 0.0 : f13784(a2_83767, h4_83757, i_83748)) * num(m3_83753))))}; invoke(t197795, NM(276), SITE(125009), t197796, uint32_t(2)); }); });
}
} }
(void)({ const Value t197797 = c2_83750; ({ const Value t197798[] = {add(X_83754, Value(((w_83758 * 1.5) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197797, NM(276), SITE(125010), t197798, uint32_t(2)); }); });
(void)({ const Value t197799 = c2_83750; ({ const Value t197800[] = {Value((num(X_83754) - ((w_83758 * 1.5) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197799, NM(276), SITE(125011), t197800, uint32_t(2)); }); });
(void)({ const Value t197801 = c2_83750; invoke(t197801, NM(277), SITE(125012), nullptr, uint32_t(0)); });
(void)({ const Value t197807 = ({ const Value t197802 = T6_83749; ({ const Value t197803[] = {({ const Value t197804 = K2_83747; ({ const Value t197805[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t197806[] = {K2_83747}; call(G.green2_3151, undefined, t197806, uint32_t(1)); }))))}; invoke(t197804, NM(480), SITE(125013), t197805, uint32_t(3)); }); })}; invoke(t197802, NM(484), SITE(125014), t197803, uint32_t(1)); }); }); set(c2_83750, NM(27), t197807, SITE(125015)); t197807; });
(void)({ const Value t197808 = c2_83750; invoke(t197808, NM(204), SITE(125016), nullptr, uint32_t(0)); });
(void)({ const Value t197809 = c2_83750; invoke(t197809, NM(35), SITE(125017), nullptr, uint32_t(0)); });
(void)({ const Value t197810 = c2_83750; invoke(t197810, NM(121), SITE(125018), nullptr, uint32_t(0)); });
{ double q2_83768 = 0.0;
for (; (q2_83768 < 5.0); (q2_83768 = (q2_83768 + 1.0))) {
{
(void)({ const Value t197812 = c2_83750; invoke(t197812, NM(119), SITE(125019), nullptr, uint32_t(0)); });
double b_83769 = (0.16 + (q2_83768 * 0.2));
{ double e_83770 = 0.0;
for (; (e_83770 <= n3_83761); (e_83770 = (e_83770 + 1.0))) {
{
double a2_83771 = (((e_83770 / n3_83761) * 2.0) - 1.0);
(void)({ const Value t197814 = c2_83750; const Value t197815 = element(t197814, (truthy(e_83770) ? TX(257) : TX(258))); ({ const Value t197816[] = {add(X_83754, Value((((a2_83771 * w_83758) * 1.3) * num(m3_83753)))), Value((y_83756 - (({ double t197819 = (f13784(a2_83771, h4_83757, i_83748) * b_83769); (t197819 + (2.0 * num(({ const Value t197817[] = {({ Value t197818 = get(i_83748, NM(516), SITE(125020)); add(t197818, Value(q2_83768)); }), Value(9.0), Value((a2_83771 * 8.0))}; call(G.noise_269, undefined, t197817, uint32_t(3)); })))); }) * num(m3_83753))))}; call(t197815, t197814, t197816, uint32_t(2)); }); });
}
} }
(void)({ const Value t197821 = ({ const Value t197820[] = {G.BLACK10_3111, Value(0.16)}; call(css12_83752, undefined, t197820, uint32_t(2)); }); set(c2_83750, NM(289), t197821, SITE(125021)); t197821; });
(void)({ const double t197822 = (((truthy(double(i32(q2_83768) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83753)) + 0.5); set(c2_83750, NM(290), Value(t197822), SITE(125022)); t197822; });
(void)({ const Value t197823 = c2_83750; invoke(t197823, NM(291), SITE(125023), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t197824 = c2_83750; invoke(t197824, NM(40), SITE(125024), nullptr, uint32_t(0)); });
(void)({ const Value t197825 = c2_83750; invoke(t197825, NM(119), SITE(125025), nullptr, uint32_t(0)); });
{ double e_83772 = 0.0;
for (; (e_83772 <= 26.0); (e_83772 = (e_83772 + 1.0))) {
{
double a2_83773 = (((e_83772 / 26.0) * 2.0) - 1.0);
(void)({ const Value t197827 = c2_83750; ({ const Value t197828[] = {add(X_83754, Value((((a2_83773 * w_83758) * 1.5) * num(m3_83753)))), Value((y_83756 - (((18.0 + (9.0 * num(({ const Value t197829[] = {get(i_83748, NM(516), SITE(125026)), Value(e_83772)}; call(G.hash_268, undefined, t197829, uint32_t(2)); })))) * (1.0 - (a2_83773 * a2_83773))) * num(m3_83753))))}; invoke(t197827, NM(276), SITE(125027), t197828, uint32_t(2)); }); });
}
} }
(void)({ const Value t197830 = c2_83750; ({ const Value t197831[] = {add(X_83754, Value(((w_83758 * 3.4) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197830, NM(276), SITE(125028), t197831, uint32_t(2)); }); });
(void)({ const Value t197832 = c2_83750; ({ const Value t197833[] = {add(X_83754, Value(((w_83758 * 5.0) * num(m3_83753)))), Value((y_83756 + (90.0 * num(m3_83753))))}; invoke(t197832, NM(276), SITE(125029), t197833, uint32_t(2)); }); });
(void)({ const Value t197834 = c2_83750; ({ const Value t197835[] = {Value((num(X_83754) - ((w_83758 * 5.0) * num(m3_83753)))), Value((y_83756 + (90.0 * num(m3_83753))))}; invoke(t197834, NM(276), SITE(125030), t197835, uint32_t(2)); }); });
(void)({ const Value t197836 = c2_83750; ({ const Value t197837[] = {Value((num(X_83754) - ((w_83758 * 3.4) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197836, NM(276), SITE(125031), t197837, uint32_t(2)); }); });
(void)({ const Value t197838 = c2_83750; invoke(t197838, NM(277), SITE(125032), nullptr, uint32_t(0)); });
(void)({ const Value t197844 = ({ const Value t197839 = T6_83749; ({ const Value t197840[] = {({ const Value t197841 = K2_83747; ({ const Value t197842[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t197843[] = {K2_83747}; call(G.green2_3151, undefined, t197843, uint32_t(1)); })))))}; invoke(t197841, NM(480), SITE(125033), t197842, uint32_t(3)); }); })}; invoke(t197839, NM(484), SITE(125034), t197840, uint32_t(1)); }); }); set(c2_83750, NM(27), t197844, SITE(125035)); t197844; });
(void)({ const Value t197845 = c2_83750; invoke(t197845, NM(204), SITE(125036), nullptr, uint32_t(0)); });
double H7_83762 = f13784(0.0, h4_83757, i_83748); Value white2_83763 = ({ const Value t197846[] = {({ const Value t197847 = K2_83747; ({ const Value t197848[] = {({ const Value t197849 = K2_83747; ({ const Value t197850[] = {get(L5_83751, NM(506), SITE(125037)), get(L5_83751, NM(104), SITE(125038)), Value(0.4)}; invoke(t197849, NM(480), SITE(125039), t197850, uint32_t(3)); }); }), G.WHITE12_3109, Value((0.06 + (0.81 * num(get(L5_83751, NM(502), SITE(125040))))))}; invoke(t197847, NM(480), SITE(125041), t197848, uint32_t(3)); }); }), Value(0.92)}; call(css12_83752, undefined, t197846, uint32_t(2)); }); double W9_83764 = Jmax(1.3, ((4.0 * num(m3_83753)) * full_83759));
(void)({ const Value t197851 = TX(225); set(c2_83750, NM(325), t197851, SITE(125042)); t197851; });
(void)({ const Value t197852 = white2_83763; set(c2_83750, NM(289), t197852, SITE(125043)); t197852; });
(void)({ const double t197853 = W9_83764; set(c2_83750, NM(290), Value(t197853), SITE(125044)); t197853; });
(void)({ const Value t197854 = c2_83750; invoke(t197854, NM(119), SITE(125045), nullptr, uint32_t(0)); });
(void)({ const Value t197855 = c2_83750; ({ const Value t197856[] = {X_83754, Value((y_83756 - (H7_83762 * num(m3_83753))))}; invoke(t197855, NM(326), SITE(125046), t197856, uint32_t(2)); }); });
{
double q2_83774 = (((less(({ const Value t197857[] = {Value(7.0)}; call(r4_83755, undefined, t197857, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83753)); double yb_83775 = (y_83756 - ((H7_83762 * 0.55) * num(m3_83753)));
(void)({ const Value t197858 = c2_83750; ({ const Value t197859[] = {X_83754, Value((yb_83775 - ((H7_83762 * 0.2) * num(m3_83753)))), add(X_83754, Value((q2_83774 * 0.5))), Value(yb_83775)}; invoke(t197858, NM(327), SITE(125047), t197859, uint32_t(4)); }); });
(void)({ const Value t197860 = c2_83750; ({ const Value t197861[] = {add(X_83754, Value(q2_83774)), Value((yb_83775 + ((H7_83762 * 0.2) * num(m3_83753)))), add(X_83754, Value((0.8 * num(m3_83753)))), Value((y_83756 - (14.0 * num(m3_83753))))}; invoke(t197860, NM(327), SITE(125048), t197861, uint32_t(4)); }); });
}
(void)({ const Value t197862 = c2_83750; invoke(t197862, NM(291), SITE(125049), nullptr, uint32_t(0)); });
(void)({ const double t197863 = (W9_83764 * 0.45); set(c2_83750, NM(290), Value(t197863), SITE(125050)); t197863; });
(void)({ const Value t197867 = ({ const Value t197864[] = {({ const Value t197865 = K2_83747; ({ const Value t197866[] = {get(L5_83751, NM(506), SITE(125051)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t197865, NM(480), SITE(125052), t197866, uint32_t(3)); }); }), Value(0.7)}; call(css12_83752, undefined, t197864, uint32_t(2)); }); set(c2_83750, NM(289), t197867, SITE(125053)); t197867; });
(void)({ const Value t197868 = c2_83750; ({ const Value t197869[] = {listed({Value(4.0), Value(6.0)})}; invoke(t197868, NM(445), SITE(125054), t197869, uint32_t(1)); }); });
(void)({ const double t197870 = ((-num(get(K2_83747, NM(507), SITE(125055)))) * 22.0); set(c2_83750, NM(3329), Value(t197870), SITE(125056)); t197870; });
(void)({ const Value t197871 = c2_83750; invoke(t197871, NM(119), SITE(125057), nullptr, uint32_t(0)); });
(void)({ const Value t197872 = c2_83750; ({ const Value t197873[] = {X_83754, Value((y_83756 - (H7_83762 * num(m3_83753))))}; invoke(t197872, NM(326), SITE(125058), t197873, uint32_t(2)); }); });
(void)({ const Value t197874 = c2_83750; ({ const Value t197875[] = {add(X_83754, Value((0.8 * num(m3_83753)))), Value((y_83756 - (14.0 * num(m3_83753))))}; invoke(t197874, NM(276), SITE(125059), t197875, uint32_t(2)); }); });
(void)({ const Value t197876 = c2_83750; invoke(t197876, NM(291), SITE(125060), nullptr, uint32_t(0)); });
(void)({ const Value t197877 = c2_83750; ({ const Value t197878[] = {Value(array())}; invoke(t197877, NM(445), SITE(125061), t197878, uint32_t(1)); }); });
(void)({ const Value t197879 = TX(241); set(c2_83750, NM(325), t197879, SITE(125062)); t197879; });
{ double e_83776 = 0.0;
for (; (e_83776 < 7.0); (e_83776 = (e_83776 + 1.0))) {
{
Value u_83777 = ({ Value t197881 = get(K2_83747, NM(507), SITE(125063)); f379(t197881, 0.12, e_83776, Value(7.0), undefined); });
(void)({ const Value t197885 = ({ const Value t197882[] = {({ const Value t197883 = K2_83747; ({ const Value t197884[] = {get(L5_83751, NM(506), SITE(125064)), G.WHITE12_3109, Value((0.06 + (0.54 * num(get(L5_83751, NM(502), SITE(125065))))))}; invoke(t197883, NM(480), SITE(125066), t197884, uint32_t(3)); }); }), Value(((0.22 * full_83759) * (1.0 - num(u_83777))))}; call(css12_83752, undefined, t197882, uint32_t(2)); }); set(c2_83750, NM(27), t197885, SITE(125067)); t197885; });
(void)({ const Value t197886 = c2_83750; invoke(t197886, NM(119), SITE(125068), nullptr, uint32_t(0)); });
(void)({ const Value t197887 = c2_83750; ({ const Value t197888[] = {add(X_83754, Value((((e_83776 - 3.0) * 4.0) * num(m3_83753)))), Value((y_83756 - ((12.0 + (num(u_83777) * 24.0)) * num(m3_83753)))), Value(((5.0 + (8.0 * num(u_83777))) * num(m3_83753))), Value(0.0), Value(G.TAU39_3108)}; invoke(t197887, NM(275), SITE(125069), t197888, uint32_t(5)); }); });
(void)({ const Value t197889 = c2_83750; invoke(t197889, NM(204), SITE(125070), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 100218
Value w13829(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value X_84021 = c.fn->held_()[1]; const Value z_84022 = c.fn->held_()[2]; const Value o_84023 = c.fn->held_()[3];   
return ({ const Value t198657 = K2_84002; ({ const Value t198658[] = {X_84021, z_84022, o_84023}; invoke(t198657, NM(579), SITE(125549), t198658, uint32_t(3)); }); });
}
// firewood 100472
Value w13868(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84126 = c[0]; 
const Value t198905 = S44_84126; needObject(t198905); Value P15_84127 = get(t198905, NM(892), SITE(125679)); Value mat5_84128 = get(t198905, NM(484), SITE(125680)); Value r4_84129 = get(t198905, NM(61), SITE(125681)); Value K2_84130 = get(t198905, NM(1204), SITE(125682));
{ double e_84131 = 0.0;
for (; (e_84131 < 4.0); (e_84131 = (e_84131 + 1.0))) {
{
double x_84132 = ((-2.0) + (e_84131 * 0.92)); double y_84133 = ((e_84131 == 3.0) ? 0.5 : 0.0); double w_84134 = 0.8;
(void)({ const Value t198907 = P15_84127; ({ const Value t198908[] = {listed({listed({Value((x_84132 - (w_84134 / 2.0))), Value(y_84133)}), listed({Value(((x_84132 - (w_84134 / 2.0)) - 0.04)), Value((y_84133 + 0.5))}), listed({Value(((x_84132 + (w_84134 / 2.0)) + 0.04)), Value((y_84133 + 0.52))}), listed({Value((x_84132 + (w_84134 / 2.0))), Value(y_84133)})}), ({ const Value t198909[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198910[] = {Value(e_84131)}; call(r4_84129, undefined, t198910, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_84128, undefined, t198909, uint32_t(1)); })}; invoke(t198907, NM(487), SITE(125683), t198908, uint32_t(2)); }); });
if (truthy(get(S44_84126, NM(34), SITE(125684)))) {
{
Value l_84135 = Value(array());
{ double k_84136 = 0.0;
for (; (k_84136 < 5.0); (k_84136 = (k_84136 + 1.0))) {
(void)({ const Value t198912 = l_84135; ({ const Value t198913[] = {listed({listed({Value((x_84132 - (w_84134 / 2.0))), Value(((y_84133 + 0.08) + (k_84136 * 0.09)))}), listed({Value((x_84132 + (w_84134 / 2.0))), Value(((y_84133 + 0.1) + (k_84136 * 0.085)))})})}; invoke(t198912, NM(2), SITE(125685), t198913, uint32_t(1)); }); });
} }
(void)({ const Value t198914 = P15_84127; ({ const Value t198915[] = {l_84135, ({ const Value t198916[] = {S44_84126, Value(0.28)}; call(G.K__3168, undefined, t198916, uint32_t(2)); }), Value(0.7)}; invoke(t198914, NM(210), SITE(125686), t198915, uint32_t(3)); }); });
(void)({ const Value t198917 = P15_84127; ({ const Value t198918[] = {listed({listed({listed({Value((x_84132 - 0.2)), Value(y_84133)}), listed({Value((x_84132 - 0.2)), Value((y_84133 + 0.5))})}), listed({listed({Value((x_84132 + 0.22)), Value(y_84133)}), listed({Value((x_84132 + 0.22)), Value((y_84133 + 0.5))})})}), ({ const Value t198919[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_84128, undefined, t198919, uint32_t(1)); }), Value(1.1)}; invoke(t198917, NM(210), SITE(125687), t198918, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198920 = S44_84126; ({ const Value t198921[] = {Value(function(w13869, "", 0, {P15_84127, mat5_84128}, 2))}; invoke(t198920, NM(233), SITE(125688), t198921, uint32_t(1)); }); });
(void)({ const Value t198922 = S44_84126; ({ const Value t198923[] = {Value(function(w13870, "", 0, {K2_84130, S44_84126}, 2))}; invoke(t198922, NM(233), SITE(125689), t198923, uint32_t(1)); }); });
return undefined;
}
// X 101124
double f13956(Value y_84523, double form2_84509, double lean6_84512) { 
return ((form2_84509 == 1.0) ? 0.0 : ((lean6_84512 * num(y_84523)) * num(y_84523)));
}
// lampRow 102020
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84731 = c[0]; Value P15_84732 = c[1]; Value l_84733 = c[2]; Value q2_84734 = c[3]; Value t200226 = c[4]; if (t200226.undef()) t200226 = Value(1.0); Value a2_84735 = t200226; Value t200227 = c[5]; if (t200227.undef()) t200227 = Value(0.9); Value r4_84736 = t200227; 
Value n3_84737 = get(get(K2_84731, NM(207), SITE(126390)), NM(65), SITE(126391));
if (less(n3_84737, Value(0.01), 0)) {
return undefined;
}
const Value t200228 = K2_84731; needObject(t200228); Value c2_84738 = get(t200228, NM(186), SITE(126392)); Value w_84739 = ({ const Value t200229[] = {Value((0.14 * num(get(P15_84732, NM(302), SITE(126393))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t200229, uint32_t(3)); });
for (Walk t200230(l_84733); t200230.next();) { const Value t200231 = listOf(t200230.now()); Value x_84740 = element(t200231, 0.0); Value y_84741 = element(t200231, 1.0);
{
if (truthy(r4_84736)) {
(void)({ const Value t200232[] = {K2_84731, ({ const Value t200233 = P15_84732; ({ const Value t200234[] = {x_84740}; invoke(t200233, NM(481), SITE(126394), t200234, uint32_t(1)); }); }), ({ const Value t200235 = P15_84732; ({ const Value t200236[] = {y_84741}; invoke(t200235, NM(485), SITE(126395), t200236, uint32_t(1)); }); }), Value(((num(r4_84736) * num(get(P15_84732, NM(302), SITE(126396)))) + 3.0)), q2_84734, Value(((0.32 * num(n3_84737)) * num(a2_84735)))}; call(G.glow3_3199, undefined, t200232, uint32_t(6)); });
}
(void)({ const Value t200241 = ({ const Value t200237 = K2_84731; ({ const Value t200238[] = {({ const Value t200239 = K2_84731; ({ const Value t200240[] = {q2_84734, G.WHITE14_3188, Value(0.3)}; invoke(t200239, NM(480), SITE(126397), t200240, uint32_t(3)); }); }), Value((num(n3_84737) * num(a2_84735)))}; invoke(t200237, NM(479), SITE(126398), t200238, uint32_t(2)); }); }); set(c2_84738, NM(27), t200241, SITE(126399)); t200241; });
(void)({ const Value t200242 = c2_84738; ({ const Value t200243[] = {Value(({ Value t200246 = ({ const Value t200244 = P15_84732; ({ const Value t200245[] = {x_84740}; invoke(t200244, NM(481), SITE(126400), t200245, uint32_t(1)); }); }); (num(t200246) - (num(w_84739) / 2.0)); })), Value(({ Value t200249 = ({ const Value t200247 = P15_84732; ({ const Value t200248[] = {y_84741}; invoke(t200247, NM(485), SITE(126401), t200248, uint32_t(1)); }); }); (num(t200249) - (num(w_84739) / 2.0)); })), w_84739, w_84739}; invoke(t200242, NM(46), SITE(126402), t200243, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 103527
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85691 = c[0]; Value i_85692 = c[1]; Value B14_85693 = c[2]; Value T6_85694 = c[3]; 
Value P15_85695 = ({ const Value t203117[] = {K2_85691, ({ const Value t203118 = B14_85693; ({ const Value t203119[] = {Value(0.0)}; invoke(t203118, NM(481), SITE(128345), t203119, uint32_t(1)); }); }), ({ const Value t203120 = B14_85693; ({ const Value t203121[] = {Value(0.0)}; invoke(t203120, NM(485), SITE(128346), t203121, uint32_t(1)); }); }), get(B14_85693, NM(302), SITE(128347)), get(T6_85694, NM(190), SITE(128348))}; call(G.pen5_3198, undefined, t203117, uint32_t(5)); }); Value r4_85696 = Value(function(w14112, "r4", 1, {i_85692}, 2)); Value mat5_85697 = Value(function(w14113, "mat5", 1, {K2_85691, T6_85694}, 2)); Value acc_85698 = ({ const Value t203122 = K2_85691; ({ const Value t203123[] = {({ const Value t203124 = T6_85694; ({ const Value t203125[] = {get(T6_85694, NM(1089), SITE(128349))}; invoke(t203124, NM(892), SITE(128350), t203125, uint32_t(1)); }); })}; invoke(t203122, NM(479), SITE(128351), t203123, uint32_t(1)); }); }); const Value t203126 = K2_85691; needObject(t203126); Value c2_85699 = get(t203126, NM(186), SITE(128352)); Value L5_85700 = get(t203126, NM(207), SITE(128353));
(void)({ const double t203127 = 1.0; set(c2_85699, NM(290), Value(t203127), SITE(128354)); t203127; });
(void)({ const Value t203128 = P15_85695; ({ const Value t203129[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14113(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85691, T6_85694)}; invoke(t203128, NM(488), SITE(128355), t203129, uint32_t(5)); }); });
(void)({ const Value t203130 = P15_85695; ({ const Value t203131[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14113(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85691, T6_85694)}; invoke(t203130, NM(487), SITE(128356), t203131, uint32_t(2)); }); });
(void)({ const Value t203132 = P15_85695; ({ const Value t203133[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85698}; invoke(t203132, NM(488), SITE(128357), t203133, uint32_t(5)); }); });
(void)({ const Value t203134 = P15_85695; ({ const Value t203135[] = {({ const Value t203136 = get(i_85692, NM(91), SITE(128358)); truthy(t203136) ? t203136 : TX(13168); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t203137 = get(i_85692, NM(91), SITE(128359)); truthy(t203137) ? t203137 : TX(13168); }), SITE(128360)))))), ({ const Value t203138 = K2_85691; ({ const Value t203139[] = {G.WHITE14_3188, Value(0.95)}; invoke(t203138, NM(479), SITE(128361), t203139, uint32_t(2)); }); })}; invoke(t203134, NM(39), SITE(128362), t203135, uint32_t(5)); }); });
(void)({ const Value t203140 = T6_85694; ({ const Value t203141[] = {B14_85693}; invoke(t203140, NM(647), SITE(128363), t203141, uint32_t(1)); }); });
{ double e_85704 = 0.0;
for (; (e_85704 < 3.0); (e_85704 = (e_85704 + 1.0))) {
{ double q2_85705 = 0.0;
for (; ({ double t203144 = q2_85705; (t203144 < (4.0 - e_85704)); }); (q2_85705 = (q2_85705 + 1.0))) {
(void)({ const Value t203145 = P15_85695; ({ const Value t203146[] = {Value(({ double t203147 = ((-6.3) + (q2_85705 * 0.42)); (t203147 + (e_85704 * 0.21)); })), Value((e_85704 * 0.32)), Value(0.38), Value(0.3), f14113(({ Value t203149 = G.FRUIT3_3260; element(t203149, Jmod(({ double t203148 = q2_85705; (t203148 + e_85704); }), 5.0)); }), K2_85691, T6_85694), Value(true)}; invoke(t203145, NM(488), SITE(128364), t203146, uint32_t(6)); }); });
} }
} }
Value pot2_85701 = get(({ const Value t203150[] = {Value(3.0)}; call(G.areca_3214, undefined, t203150, uint32_t(1)); }), NM(51), SITE(128365));
for (Walk t203151(listed({Value((-8.6)), Value(9.2)})); t203151.next();) { Value a2_85706 = t203151.now();
{
(void)({ const Value t203152 = P15_85695; ({ const Value t203153[] = {Value((num(a2_85706) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14113(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85691, T6_85694)}; invoke(t203152, NM(488), SITE(128366), t203153, uint32_t(5)); }); });
for (Walk t203154(pot2_85701); t203154.next();) { Value g_85707 = t203154.now();
(void)({ const Value t203155 = P15_85695; ({ const Value t203156[] = {({ const Value t203157 = g_85707; ({ const Value t203158[] = {Value(function(w14114, "", 1, {a2_85706}, 2))}; invoke(t203157, NM(16), SITE(128367), t203158, uint32_t(1)); }); }), f14113(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85691, T6_85694), Value(false)}; invoke(t203155, NM(487), SITE(128368), t203156, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t203159[] = {get(K2_85691, NM(515), SITE(128369)), get(i_85692, NM(103), SITE(128370))}; call(G.peopleAt_1189, undefined, t203159, uint32_t(2)); }), TX(1297))) {
(void)({ const Value t203160 = G.littles6_3266; ({ const Value t203161[] = {K2_85691, made(SHAPE(2091), {get(i_85692, NM(516), SITE(128371)), add(get(i_85692, NM(103), SITE(128372)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t203162 = P15_85695; ({ const Value t203163[] = {Value(11.4)}; invoke(t203162, NM(481), SITE(128373), t203163, uint32_t(1)); }); }), ({ const Value t203164 = P15_85695; ({ const Value t203165[] = {Value(0.0)}; invoke(t203164, NM(485), SITE(128374), t203165, uint32_t(1)); }); }), get(B14_85693, NM(302), SITE(128375)), get(T6_85694, NM(190), SITE(128376)), mat5_85697, Value(function(w14115, "shade", 0, {}, 0)), r4_85696})}; invoke(t203160, NM(3334), SITE(128377), t203161, uint32_t(3)); }); });
}
if (less(f14112(Value(4.0), i_85692), Value(0.8), 0)) {
{ double e_85710 = 0.0;
for (; (e_85710 < 3.0); (e_85710 = (e_85710 + 1.0))) {
(void)({ const Value t203167[] = {P15_85695, Value(((-3.0) + (e_85710 * 0.6))), f14113(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85691, T6_85694)}; call(G.stool_3263, undefined, t203167, uint32_t(3)); });
} }
}
if (less(get(L5_85700, NM(65), SITE(128378)), Value(0.01), 1)) {
(void)({ const Value t203168[] = {K2_85691, P15_85695, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t203170 = G.NEON3_3193; element(t203170, ({ Value t203169 = listed({TX(57), TX(59), TX(2256)}); element(t203169, Jmod(num(get(i_85692, NM(516), SITE(128379))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t203168, uint32_t(5)); });
}
return undefined;
}
// function 103682
Value w14127(const Call& c) { (void)c;     Value s2_85759 = c[0]; 
return f9(s2_85759, 0.155, 0.0125, 5.0, undefined);
}
// function 104722
Value w14178(const Call& c) { (void)c;   const double u_86147 = num(c.fn->held_()[0]);  Value y_86155 = c[0]; 
double q2_86156 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_86155) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_86156) * u_86147)), Value((num(y_86155) * u_86147))}), listed({Value((q2_86156 * u_86147)), Value((num(y_86155) * u_86147))})});
}
// oxcart 105164
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86470 = c[0]; Value q2_86471 = c[1]; Value T6_86472 = c[2]; 
double dir_86473 = (less(({ const Value t205401 = T6_86472; ({ const Value t205402[] = {Value(1.0)}; invoke(t205401, NM(61), SITE(129680), t205402, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86474 = (Jmod((Jmod(({ double t205405 = (num(get(K2_86470, NM(507), SITE(129681))) * 1.0); (t205405 + (num(({ const Value t205403 = T6_86472; ({ const Value t205404[] = {Value(2.0)}; invoke(t205403, NM(61), SITE(129682), t205404, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86475 = add(get(q2_86471, NM(103), SITE(129683)), Value((dir_86473 * u_86474))); const Value t205407 = listOf(({ const Value t205406[] = {K2_86470, X_86475, get(q2_86471, NM(522), SITE(129684))}; call(G.foot4_3249, undefined, t205406, uint32_t(3)); })); Value x_86476 = element(t205407, 0.0); Value y_86477 = element(t205407, 1.0); Value m3_86478 = element(t205407, 2.0); Value P15_86479 = ({ const Value t205408[] = {K2_86470, x_86476, y_86477, m3_86478, get(T6_86472, NM(190), SITE(129685)), Value(dir_86473)}; call(G.pen5_3198, undefined, t205408, uint32_t(6)); }); Value f3_86480 = get(T6_86472, NM(204), SITE(129686)); Value a2_86481 = get(get(K2_86470, NM(186), SITE(129687)), NM(30), SITE(129688)); bool hay_86482 = less(({ const Value t205409 = T6_86472; ({ const Value t205410[] = {Value(3.0)}; invoke(t205409, NM(61), SITE(129689), t205410, uint32_t(1)); }); }), Value(0.55), 0); const Value t205411 = K2_86470; needObject(t205411); Value c2_86483 = get(t205411, NM(186), SITE(129690));
(void)({ const double t205413 = (num(a2_86481) * num(({ const Value t205412[] = {Value(std::fabs(u_86474)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205412, uint32_t(3)); }))); set(c2_86483, NM(30), Value(t205413), SITE(129691)); t205413; });
for (Walk t205414(listed({Value(1.0), Value(0.0)})); t205414.next();) { Value e_86485 = t205414.now();
(void)({ const Value t205415 = K2_86470; ({ const Value t205416[] = {TX(13183), add(X_86475, Value((dir_86473 * (2.7 + (num(e_86485) * 0.25))))), ({ Value t205417 = get(q2_86471, NM(522), SITE(129692)); add(t205417, Value((num(e_86485) * 0.9))); }), made(SHAPE(2087), {Value(dir_86473), add(Value((u_86474 * 1.5)), e_86485), (truthy(e_86485) ? TX(12541) : TX(13184)), add(Value((num(get(K2_86470, NM(507), SITE(129693))) * 1.2)), e_86485), TX(13185)})}; invoke(t205415, NM(1161), SITE(129694), t205416, uint32_t(4)); }); });
}
(void)({ const Value t205418 = P15_86479; ({ const Value t205419[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t205420[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86480, undefined, t205420, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86478))))}; invoke(t205418, NM(210), SITE(129695), t205419, uint32_t(3)); }); });
(void)({ const Value t205421 = P15_86479; ({ const Value t205422[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t205423[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86480, undefined, t205423, uint32_t(1)); })}; invoke(t205421, NM(488), SITE(129696), t205422, uint32_t(5)); }); });
if (hay_86482) {
(void)({ const Value t205424 = P15_86479; ({ const Value t205425[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t205426[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86480, undefined, t205426, uint32_t(1)); })}; invoke(t205424, NM(722), SITE(129697), t205425, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205427 = P15_86479; ({ const Value t205428[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t205429[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86480, undefined, t205429, uint32_t(1)); }), Value(1.2)}; invoke(t205427, NM(210), SITE(129698), t205428, uint32_t(3)); }); });
{ double e_86486 = 0.0;
for (; (e_86486 < 2.0); (e_86486 = (e_86486 + 1.0))) {
{
(void)({ const Value t205431 = P15_86479; ({ const Value t205432[] = {listed({listed({Value(((-1.6) + (e_86486 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86486 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86486 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86486 * 0.8))), Value(1.0)})}), ({ const Value t205433[] = {({ Value t205434 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t205434, e_86486); })}; call(f3_86480, undefined, t205433, uint32_t(1)); })}; invoke(t205431, NM(487), SITE(129699), t205432, uint32_t(2)); }); });
(void)({ const Value t205435 = P15_86479; ({ const Value t205436[] = {Value(((-1.37) + (e_86486 * 0.8))), Value(1.9), Value(0.13), ({ const Value t205437[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86480, undefined, t205437, uint32_t(1)); })}; invoke(t205435, NM(349), SITE(129700), t205436, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t205438 = P15_86479; ({ const Value t205439[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t205440[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86480, undefined, t205440, uint32_t(1)); })}; invoke(t205438, NM(487), SITE(129701), t205439, uint32_t(2)); }); });
(void)({ const Value t205441 = P15_86479; ({ const Value t205442[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t205443[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86480, undefined, t205443, uint32_t(1)); })}; invoke(t205441, NM(349), SITE(129702), t205442, uint32_t(4)); }); });
(void)({ const Value t205444[] = {K2_86470, ({ const Value t205445 = P15_86479; ({ const Value t205446[] = {Value(1.1)}; invoke(t205445, NM(481), SITE(129703), t205446, uint32_t(1)); }); }), y_86477, m3_86478, Value(1.94), Value(0.25)}; call(G.cone4_3247, undefined, t205444, uint32_t(6)); });
double R6_86484 = 0.74;
(void)({ const Value t205447 = P15_86479; ({ const Value t205448[] = {Value((-0.5)), Value(R6_86484), Value(R6_86484), null, Value(true)}; invoke(t205447, NM(349), SITE(129704), t205448, uint32_t(5)); }); });
(void)({ const Value t205449 = P15_86479; ({ const Value t205450[] = {Value((-0.5)), Value(R6_86484), Value((R6_86484 - 0.1)), null, Value(true)}; invoke(t205449, NM(349), SITE(129705), t205450, uint32_t(5)); }); });
(void)({ const Value t205451 = P15_86479; ({ const Value t205452[] = {Value((-0.5)), Value(R6_86484), Value(0.13), ({ const Value t205453[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86480, undefined, t205453, uint32_t(1)); })}; invoke(t205451, NM(349), SITE(129706), t205452, uint32_t(4)); }); });
(void)({ const Value t205454 = P15_86479; ({ const Value t205455[] = {({ const Value t205456 = global(NM(122), SITE(129707)); ({ const Value t205457[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14214, "", 2, {Value(u_86474), Value(R6_86484)}, 2))}; invoke(t205456, NM(123), SITE(129708), t205457, uint32_t(2)); }); }), ({ const Value t205458[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86480, undefined, t205458, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86478))))}; invoke(t205454, NM(210), SITE(129709), t205455, uint32_t(3)); }); });
(void)({ const Value t205459 = a2_86481; set(c2_86483, NM(30), t205459, SITE(129710)); t205459; });
return undefined;
}
// function 105232
Value w14219(const Call& c) { (void)c;     Value a2_86518 = c[0]; 
return listed({listed({a2_86518, Value(0.0)}), listed({a2_86518, Value(2.0)})});
}
// teeth 106462
Value f14313(double a2_87165, Value b_87166, Value y_87167, Value q2_87168, Value P15_87161) { 
{ double x_87169 = a2_87165;
for (; ({ double t207381 = x_87169; (t207381 < (num(b_87166) - 0.5)); }); (void)(x_87169 = (x_87169 + 1.6))) {
(void)({ const Value t207382 = P15_87161; ({ const Value t207383[] = {Value(x_87169), y_87167, Value(0.9), Value(1.0), q2_87168}; invoke(t207382, NM(488), SITE(130831), t207383, uint32_t(5)); }); });
} }
return undefined;
}
// kinds 108501
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87778 = c[0]; 
return ({ Value t208831 = G.POOL_3395; element(t208831, (equal(get(R6_87778, NM(256), SITE(131711)), TX(53)) ? TX(2) : ({ const Value t208830 = get(R6_87778, NM(256), SITE(131709)); truthy(t208830) ? t208830 : (equal(get(R6_87778, NM(91), SITE(131710)), TX(13220)) ? TX(486) : TX(2)); }))); });
}
// without2 108735
Value w14523(const Call& c) { (void)c;     Value l_87971 = c[0]; Value k_87972 = restArgs(c, 1); 
return ({ const Value t209229 = l_87971; ({ const Value t209230[] = {Value(function(w14524, "", 1, {k_87972}, 2))}; invoke(t209229, NM(70), SITE(131877), t209230, uint32_t(1)); }); });
}
// species 109215
Value w14539(const Call& c) { (void)c;     Value r4_87988 = c[0]; 
return (less(r4_87988, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87988, Value(0.7), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// condo 110083
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88172 = c[0]; Value i_88173 = c[1]; Value T6_88174 = c[2]; 
const Value t209526 = T6_88174; needObject(t209526); Value r4_88175 = get(t209526, NM(61), SITE(132053)); Value P15_88176 = ({ const Value t209527[] = {K2_88172, i_88173, T6_88174}; call(G.begin_3445, undefined, t209527, uint32_t(3)); }); Value mat5_88177 = ({ const Value t209528[] = {K2_88172}; call(G.near6_3195, undefined, t209528, uint32_t(1)); }); double fl_88178 = (7.0 + double(i32((num(({ const Value t209529[] = {Value(1.0)}; call(r4_88175, undefined, t209529, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_88179 = 3.2; double w_88180 = (24.0 + (12.0 * num(({ const Value t209530[] = {Value(2.0)}; call(r4_88175, undefined, t209530, uint32_t(1)); })))); Value wall6_88181 = ({ const Value t209531[] = {({ Value t209533 = G.PASTEL_3438; element(t209533, double(i32((num(({ const Value t209532[] = {Value(3.0)}; call(r4_88175, undefined, t209532, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_88177, undefined, t209531, uint32_t(1)); }); Value band7_88182 = ({ const Value t209534[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_88177, undefined, t209534, uint32_t(1)); }); double top3_88183 = (4.0 + (fl_88178 * H7_88179)); double a2_88184 = ((-w_88180) / 2.0);
(void)({ const Value t209535 = P15_88176; ({ const Value t209536[] = {Value(a2_88184), Value(0.0), Value(w_88180), Value(top3_88183), wall6_88181}; invoke(t209535, NM(488), SITE(132054), t209536, uint32_t(5)); }); });
(void)({ const Value t209537 = P15_88176; ({ const Value t209538[] = {Value((a2_88184 - 1.0)), Value(0.0), Value((w_88180 + 2.0)), Value(3.6), ({ const Value t209539[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_88177, undefined, t209539, uint32_t(1)); })}; invoke(t209537, NM(488), SITE(132055), t209538, uint32_t(5)); }); });
(void)({ const Value t209540 = P15_88176; ({ const Value t209541[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t209542 = K2_88172; ({ const Value t209543[] = {({ const Value t209544 = K2_88172; ({ const Value t209545[] = {({ const Value t209546 = get(K2_88172, NM(207), SITE(132056)); ({ const Value t209547[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t209546, NM(193), SITE(132057), t209547, uint32_t(1)); }); }), G.WARM18_3435, Value((0.75 * num(get(get(K2_88172, NM(207), SITE(132058)), NM(65), SITE(132059)))))}; invoke(t209544, NM(480), SITE(132060), t209545, uint32_t(3)); }); })}; invoke(t209542, NM(479), SITE(132061), t209543, uint32_t(1)); }); })}; invoke(t209540, NM(488), SITE(132062), t209541, uint32_t(5)); }); });
{ double e_88185 = 0.0;
for (; (e_88185 < fl_88178); (e_88185 = (e_88185 + 1.0))) {
{
double y_88186 = (4.0 + (e_88185 * H7_88179));
{ double q2_88187 = 0.0;
for (; (q2_88187 < 4.0); (q2_88187 = (q2_88187 + 1.0))) {
{
double x_88188 = ((a2_88184 + 1.0) + ((q2_88187 * (w_88180 - 2.0)) / 4.0)); double W9_88189 = (((w_88180 - 2.0) / 4.0) - 1.0);
(void)({ const Value t209550 = P15_88176; ({ const Value t209551[] = {Value(x_88188), Value((y_88186 + 0.1)), Value(W9_88189), Value(2.3), ({ const Value t209552[] = {K2_88172, ({ const Value t209553[] = {get(i_88173, NM(516), SITE(132063)), Value(e_88185), Value(q2_88187)}; call(G.hash_268, undefined, t209553, uint32_t(3)); })}; call(G.pane7_3197, undefined, t209552, uint32_t(2)); }), Value(false)}; invoke(t209550, NM(488), SITE(132064), t209551, uint32_t(6)); }); });
}
} }
(void)({ const Value t209554 = P15_88176; ({ const Value t209555[] = {Value((a2_88184 - 0.8)), Value((y_88186 - 0.16)), Value((w_88180 + 1.6)), Value(0.3), band7_88182}; invoke(t209554, NM(488), SITE(132065), t209555, uint32_t(5)); }); });
if (less(get(P15_88176, NM(302), SITE(132066)), Value(3.0), 1)) {
(void)({ const Value t209556 = P15_88176; ({ const Value t209557[] = {listed({listed({listed({Value((a2_88184 - 0.7)), Value((y_88186 + 0.9))}), listed({Value(((a2_88184 + w_88180) + 0.7)), Value((y_88186 + 0.9))})})}), ({ const Value t209558 = K2_88172; ({ const Value t209559[] = {get(K2_88172, NM(49), SITE(132067)), Value(0.5)}; invoke(t209558, NM(479), SITE(132068), t209559, uint32_t(2)); }); }), Value(0.7)}; invoke(t209556, NM(210), SITE(132069), t209557, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t209560 = P15_88176; ({ const Value t209561[] = {Value((a2_88184 + (w_88180 * 0.3))), Value(top3_88183), Value((w_88180 * 0.4)), Value(3.4), wall6_88181}; invoke(t209560, NM(488), SITE(132070), t209561, uint32_t(5)); }); });
(void)({ const Value t209562 = P15_88176; ({ const Value t209563[] = {Value((a2_88184 - 0.5)), Value((top3_88183 - 0.1)), Value((w_88180 + 1.0)), Value(0.7), band7_88182}; invoke(t209562, NM(488), SITE(132071), t209563, uint32_t(5)); }); });
if (less(({ const Value t209564[] = {Value(4.0)}; call(r4_88175, undefined, t209564, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t209565[] = {K2_88172, P15_88176, ({ Value t209566 = listed({TX(13336), TX(13337), TX(13338), TX(13339)}); element(t209566, Jmod(num(get(i_88173, NM(516), SITE(132072))), 4.0)); }), Value(0.0), Value((top3_88183 + 1.0)), Value(1.5), ({ const Value t209567 = K2_88172; ({ const Value t209568[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t209570 = G.NEON3_3193; element(t209570, ({ Value t209569 = G.TUBES_3440; element(t209569, Jmod(num(get(i_88173, NM(516), SITE(132073))), 7.0)); })); }), get(get(K2_88172, NM(207), SITE(132074)), NM(65), SITE(132075))}; invoke(t209567, NM(480), SITE(132076), t209568, uint32_t(3)); }); })}; call(G.neonText2_3201, undefined, t209565, uint32_t(7)); });
}
(void)({ const Value t209571[] = {K2_88172, P15_88176, listed({listed({Value(a2_88184), Value((top3_88183 + 0.6))}), listed({Value((a2_88184 + w_88180)), Value((top3_88183 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3258, undefined, t209571, uint32_t(4)); });
for (Walk t209572(listed({listed({Value((a2_88184 - 5.0)), Value(9.0)}), listed({Value((a2_88184 - 2.4)), Value(7.4)}), listed({Value(((a2_88184 + w_88180) + 3.0)), Value(8.6)})})); t209572.next();) { const Value t209573 = listOf(t209572.now()); Value x_88190 = element(t209573, 0.0); Value h4_88191 = element(t209573, 1.0);
(void)({ double t209575 = double(i32(num(add(get(i_88173, NM(516), SITE(132077)), x_88190))) | i32(0.0)); f3305(K2_88172, P15_88176, x_88190, h4_88191, Value(t209575), ({ const Value t209574[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88177, undefined, t209574, uint32_t(1)); }), undefined); });
}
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
// deerherd 111399
Value w14712(const Call& c) { (void)c;     Value K2_89136 = c[0]; Value q2_89137 = c[1]; Value T6_89138 = c[2]; 
{ double j_89139 = 0.0;
for (; (j_89139 < 3.0); (j_89139 = (j_89139 + 1.0))) {
(void)({ const Value t212604 = K2_89136; ({ const Value t212605[] = {TX(2034), ({ Value t212606 = get(q2_89137, NM(103), SITE(133947)); add(t212606, Value((j_89139 * 4.0))); }), ({ Value t212607 = get(q2_89137, NM(522), SITE(133948)); add(t212607, Value((j_89139 * 2.0))); }), made(SHAPE(2128), {Value((less(({ const Value t212608 = T6_89138; ({ const Value t212609[] = {Value((4.0 + j_89139))}; invoke(t212608, NM(61), SITE(133949), t212609, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212610 = (num(get(K2_89136, NM(507), SITE(133950))) * 0.3); (t212610 + (j_89139 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13430)})}; invoke(t212604, NM(1161), SITE(133951), t212605, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 111794
Value f14743(Value q2_89304, Value K2_89293, Value T6_89296) { 
return ({ const Value t213180 = K2_89293; ({ const Value t213181[] = {({ const Value t213182 = T6_89296; ({ const Value t213183[] = {q2_89304}; invoke(t213182, NM(892), SITE(134349), t213183, uint32_t(1)); }); })}; invoke(t213180, NM(479), SITE(134350), t213181, uint32_t(1)); }); });
}
// P04 111925
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89316 = c[0]; Value T6_89317 = c[1]; Value t213184 = c[2]; if (t213184.undef()) t213184 = Value(1.0); Value dir_89318 = t213184; 
(void)({ const double t213185 = 0.9; set(get(K2_89316, NM(186), SITE(134351)), NM(290), Value(t213185), SITE(134352)); t213185; });
return ({ const Value t213186[] = {K2_89316, get(T6_89317, NM(481), SITE(134353)), add(get(T6_89317, NM(8), SITE(134354)), Value(1.0)), get(T6_89317, NM(302), SITE(134355)), get(T6_89317, NM(49), SITE(134356)), dir_89318}; call(G.pen5_3198, undefined, t213186, uint32_t(6)); });
}
// season2 111935
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89326 = c[0]; 
Value d_89327 = ({ const Value t213197[] = {K2_89326}; call(G.doyOf2_3511, undefined, t213197, uint32_t(1)); });
return Value(({ double t213200 = (1.0 - num(({ const Value t213198[] = {d_89327, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t213198, uint32_t(3)); }))); Jmax(t213200, num(({ const Value t213199[] = {d_89327, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t213199, uint32_t(3)); }))); }));
}
// stiltcabin 113679
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90253 = c[0]; Value i_90254 = c[1]; Value T6_90255 = c[2]; 
Value P15_90256 = ({ const Value t216047[] = {K2_90253, T6_90255}; call(G.P04_3508, undefined, t216047, uint32_t(2)); }); const Value t216048 = T6_90255; needObject(t216048); Value mat5_90257 = get(t216048, NM(484), SITE(135859)); Value r4_90258 = get(t216048, NM(61), SITE(135860)); Value wd_90259 = ({ const Value t216049[] = {({ Value t216050 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t216050, Jmod(num(get(i_90254, NM(516), SITE(135861))), 3.0)); })}; call(mat5_90257, undefined, t216049, uint32_t(1)); }); Value tin_90260 = ({ const Value t216051[] = {({ Value t216052 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t216052, Jmod(double(i32(num(get(i_90254, NM(516), SITE(135862)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_90257, undefined, t216051, uint32_t(1)); });
(void)({ const double t216053 = 0.9; set(get(K2_90253, NM(186), SITE(135863)), NM(290), Value(t216053), SITE(135864)); t216053; });
(void)({ const Value t216054 = P15_90256; ({ const Value t216055[] = {({ const Value t216056 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t216057[] = {Value(function(w14885, "", 1, {}, 2))}; invoke(t216056, NM(16), SITE(135865), t216057, uint32_t(1)); }); }), wd_90259, Value(Jmax(1.6, (0.3 * num(get(P15_90256, NM(302), SITE(135866))))))}; invoke(t216054, NM(210), SITE(135867), t216055, uint32_t(3)); }); });
(void)({ const Value t216058 = P15_90256; ({ const Value t216059[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_90259}; invoke(t216058, NM(488), SITE(135868), t216059, uint32_t(5)); }); });
(void)({ const Value t216060 = P15_90256; ({ const Value t216061[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_90259}; invoke(t216060, NM(488), SITE(135869), t216061, uint32_t(5)); }); });
if (less(get(P15_90256, NM(302), SITE(135870)), Value(3.0), 1)) {
(void)({ const Value t216062 = P15_90256; ({ const Value t216063[] = {({ const Value t216064[] = {P15_90256, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3548, undefined, t216064, uint32_t(6)); }), ({ const Value t216065[] = {K2_90253, Value(0.14)}; call(G.dark3_3510, undefined, t216065, uint32_t(2)); }), Value(0.7)}; invoke(t216062, NM(210), SITE(135871), t216063, uint32_t(3)); }); });
}
(void)({ const Value t216066 = P15_90256; ({ const Value t216067[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_90260}; invoke(t216066, NM(487), SITE(135872), t216067, uint32_t(2)); }); });
(void)({ const Value t216068 = P15_90256; ({ const Value t216069[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_90259, Value(1.5)}; invoke(t216068, NM(210), SITE(135873), t216069, uint32_t(3)); }); });
for (Walk t216070(listed({Value((-4.8)), Value(1.4)})); t216070.next();) { Value x_90262 = t216070.now();
(void)({ const Value t216071 = P15_90256; ({ const Value t216072[] = {x_90262, Value(3.2), Value(1.4), Value(1.2), ({ const Value t216073[] = {K2_90253, ({ const Value t216074[] = {add(x_90262, Value(9.0))}; call(r4_90258, undefined, t216074, uint32_t(1)); })}; call(G.pane7_3197, undefined, t216073, uint32_t(2)); })}; invoke(t216071, NM(488), SITE(135874), t216072, uint32_t(5)); }); });
}
(void)({ const Value t216075 = P15_90256; ({ const Value t216076[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t216077[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_90257, undefined, t216077, uint32_t(1)); })}; invoke(t216075, NM(488), SITE(135875), t216076, uint32_t(5)); }); });
(void)({ const Value t216078 = P15_90256; ({ const Value t216079[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t216080[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_90257, undefined, t216080, uint32_t(1)); })}; invoke(t216078, NM(722), SITE(135876), t216079, uint32_t(3)); }); });
(void)({ const Value t216081 = P15_90256; ({ const Value t216082[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_90259, Value(Jmax(1.5, (0.3 * num(get(P15_90256, NM(302), SITE(135877))))))}; invoke(t216081, NM(210), SITE(135878), t216082, uint32_t(3)); }); });
(void)({ const Value t216083[] = {K2_90253, P15_90256, Value((-21.0)), Value(5.0), ({ const Value t216084[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_90257, undefined, t216084, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t216083, uint32_t(6)); });
(void)({ const Value t216085[] = {K2_90253, P15_90256, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3501, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t216085, uint32_t(6)); });
if (less(get(get(K2_90253, NM(207), SITE(135879)), NM(65), SITE(135880)), Value(0.02), 1)) {
{
(void)({ Value t216089 = get(K2_90253, NM(186), SITE(135884)); ({ const Value t216088 = ({ const Value t216086 = K2_90253; ({ const Value t216087[] = {G.WARM19_3501, Value((0.14 * num(get(get(K2_90253, NM(207), SITE(135881)), NM(65), SITE(135882)))))}; invoke(t216086, NM(479), SITE(135883), t216087, uint32_t(2)); }); }); set(t216089, NM(27), t216088, SITE(135885)); t216088; }); });
(void)({ const Value t216090 = get(K2_90253, NM(186), SITE(135886)); ({ const Value t216091[] = {({ const Value t216092 = P15_90256; ({ const Value t216093[] = {Value(3.6)}; invoke(t216092, NM(481), SITE(135887), t216093, uint32_t(1)); }); }), ({ const Value t216094 = P15_90256; ({ const Value t216095[] = {Value(0.0)}; invoke(t216094, NM(485), SITE(135888), t216095, uint32_t(1)); }); }), Value((2.0 * num(get(P15_90256, NM(302), SITE(135889))))), Value((3.0 * num(get(P15_90256, NM(302), SITE(135890)))))}; invoke(t216090, NM(46), SITE(135891), t216091, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t216098 = less(({ const Value t216096[] = {Value(3.0)}; call(r4_90258, undefined, t216096, uint32_t(1)); }), Value(0.7), 0); !t216098 ? Value(t216098) : ({ const Value t216097[] = {K2_90253}; call(G.day13_3513, undefined, t216097, uint32_t(1)); }); }))) {
{
(void)({ const Value t216099[] = {K2_90253, P15_90256, Value((-15.6)), Value(0.6), ({ const Value t216100[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_90257, undefined, t216100, uint32_t(1)); }), ({ const Value t216101[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90257, undefined, t216101, uint32_t(1)); })}; call(G.body_3518, undefined, t216099, uint32_t(6)); });
(void)({ const Value t216102 = P15_90256; ({ const Value t216103[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t216104[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_90257, undefined, t216104, uint32_t(1)); }), Value(0.9)}; invoke(t216102, NM(210), SITE(135892), t216103, uint32_t(3)); }); });
}
}
for (Walk t216105(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t216105.next();) { const Value t216106 = listOf(t216105.now()); Value x_90263 = element(t216106, 0.0); Value h4_90264 = element(t216106, 1.0);
(void)({ double t216108 = double(i32(num(add(get(i_90254, NM(516), SITE(135893)), x_90263))) & i32(1023.0)); f3305(K2_90253, P15_90256, x_90263, h4_90264, Value(t216108), ({ const Value t216107[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_90257, undefined, t216107, uint32_t(1)); }), TX(13482)); });
}
return undefined;
}
// function 114520
Value w14976(const Call& c) { (void)c;     Value q2_90716 = c[0]; 
return Value((!equal(element(q2_90716, 0.0), TX(13513)) && !equal(element(q2_90716, 0.0), TX(1478))));
}
// species 114680
Value w14985(const Call& c) { (void)c;     Value r4_90725 = c[0]; 
return (less(r4_90725, Value(0.4), 0) ? listed({TX(2243), Value(9.0), Value(15.0)}) : (less(r4_90725, Value(0.62), 0) ? listed({TX(13515), Value(13.0), Value(22.0)}) : (less(r4_90725, Value(0.9), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// function 114839
Value w14995(const Call& c) { (void)c;     Value e_90735 = c[0]; 
return Value(less(get(get(e_90735, NM(504), SITE(136541)), NM(542), SITE(136542)), Value(0.3), 0));
}
// charOf 116261
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value w_91257 = c[0]; Value t_91258 = c[1]; 
return ({ const Value t218115 = t_91258; Value t218114 = get(t218115, NM(3350), SITE(137058)); if (!truthy(t218114)) { t218114 = element(({ Value t218123 = ({ const Value t218118 = ({ const Value t218116 = G.CHARS_3670; ({ const Value t218117[] = {Value(function(w15122, "", 2, {w_91257}, 2))}; invoke(t218116, NM(16), SITE(137060), t218117, uint32_t(1)); }); }); ({ const Value t218119[] = {Value(function(w15123, "", 2, {}, 2))}; invoke(t218118, NM(78), SITE(137061), t218119, uint32_t(1)); }); }); element(t218123, Jmod(num(get(({ const Value t218120 = w_91257; ({ const Value t218121[] = {Value((num(({ Value t218122 = get(t_91258, NM(103), SITE(137062)); add(t218122, get(t_91258, NM(101), SITE(137063))); })) / 2.0))}; invoke(t218120, NM(455), SITE(137064), t218121, uint32_t(1)); }); }), NM(80), SITE(137065))), 6.0)); }), 1.0); set(t218115, NM(3350), t218114, SITE(137059)); } t218114; });
}
// hoop 116570
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91462 = c[0]; 
(void)({ const Value t218585 = B14_91462; ({ const Value t218586[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t218585, NM(49), SITE(137249), t218586, uint32_t(3)); }); });
(void)({ const Value t218587 = B14_91462; ({ const Value t218588[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3668, Value(0.6)}; invoke(t218587, NM(488), SITE(137250), t218588, uint32_t(6)); }); });
(void)({ const Value t218589 = B14_91462; ({ const Value t218590[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t218589, NM(49), SITE(137251), t218590, uint32_t(3)); }); });
for (Walk t218591(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t218591.next();) { Value x_91463 = t218591.now();
(void)({ const Value t218592 = B14_91462; ({ const Value t218593[] = {listed({listed({x_91463, Value(6.2)}), listed({Value((1.32 + ((num(x_91463) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3668, Value(0.03), Value(0.8)}; invoke(t218592, NM(49), SITE(137252), t218593, uint32_t(4)); }); });
}
(void)({ const Value t218594 = B14_91462; ({ const Value t218595[] = {TX(13591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t218594, NM(39), SITE(137253), t218595, uint32_t(5)); }); });
return undefined;
}
// lamp5 116659
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91508 = c[0]; Value x_91509 = c[1]; Value y_91510 = c[2]; Value t218712 = c[3]; if (t218712.undef()) t218712 = Value(2.2); Value r4_91511 = t218712; Value t218713 = c[4]; if (t218713.undef()) t218713 = Value(0.5); Value a2_91512 = t218713; 
if (less(get(get(get(E2_91508, NM(1204), SITE(137301)), NM(207), SITE(137302)), NM(65), SITE(137303)), Value(0.03), 1)) {
(void)({ const Value t218714[] = {get(E2_91508, NM(1204), SITE(137304)), ({ const Value t218715 = get(E2_91508, NM(892), SITE(137305)); ({ const Value t218716[] = {x_91509}; invoke(t218715, NM(481), SITE(137306), t218716, uint32_t(1)); }); }), ({ const Value t218717 = get(E2_91508, NM(892), SITE(137307)); ({ const Value t218718[] = {y_91510}; invoke(t218717, NM(485), SITE(137308), t218718, uint32_t(1)); }); }), Value((num(r4_91511) * num(get(E2_91508, NM(302), SITE(137309))))), G.WARM21_3648, Value((num(a2_91512) * num(get(get(get(E2_91508, NM(1204), SITE(137310)), NM(207), SITE(137311)), NM(65), SITE(137312)))))}; call(G.glow3_3199, undefined, t218714, uint32_t(6)); });
}
return undefined;
}
// function 119362
Value w15317(const Call& c) { (void)c;     Value p_91969 = c[0]; 
return ({ const Value t219706 = p_91969; ({ const Value t219707[] = {Value(0.0), Value(4.0)}; invoke(t219706, NM(74), SITE(137987), t219707, uint32_t(2)); }); });
}
// tex 123068
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93560 = c[0]; Value kind3_93561 = c[1]; Value px3_93562 = c[2]; 
Value key7_93563 = ({ Value t223420 = add(kind3_93561, px3_93562); add(t223420, Value(equal(get(get(K2_93560, NM(186), SITE(140049)), NM(537), SITE(140050)), Value(true)))); });
if (isIn(key7_93563, G.TEX_3991)) {
return element(G.TEX_3991, key7_93563);
}
Value o_93564 = ({ const Value t223421[] = {Value((16.0 * num(px3_93562))), Value((32.0 * num(px3_93562)))}; call(G.can3_3992, undefined, t223421, uint32_t(2)); }); Value g_93565 = ({ Value t223423; t223423 = ({ const Value t223424 = o_93564; if (t223424.none()) goto L223422; const Value t223425 = get(t223424, NM(43), SITE(140051)); if (t223425.none()) goto L223422; ({ const Value t223426[] = {TX(20)}; call(t223425, t223424, t223426, uint32_t(1)); }); }); L223422: t223423; });
if ((!truthy(g_93565) || !truthy(get(get(K2_93560, NM(186), SITE(140052)), NM(3263), SITE(140053))))) {
return ({ const Value t223427 = null; put(G.TEX_3991, key7_93563, t223427); t223427; });
}

{ double e_93570 = 0.0;
for (; (e_93570 < 32.0); (e_93570 = (e_93570 + 1.0))) {
{ double k_93571 = 0.0;
for (; (k_93571 < 16.0); (k_93571 = (k_93571 + 1.0))) {
{
Value v_93572 = ({ double t223430 = e_93570; f15608(t223430, k_93571, 1.0); }); double x_93573 = (k_93571 * num(px3_93562)); double y_93574 = (e_93570 * num(px3_93562));
if (equal(kind3_93561, TX(2398))) {
{
(void)({ const Value t223431 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(2791)}); set(g_93565, NM(27), t223431, SITE(140054)); t223431; });
(void)({ const Value t223432 = g_93565; ({ const Value t223433[] = {Value((x_93573 + (num(px3_93562) * 0.2))), Value((y_93574 + (num(px3_93562) * 0.24))), Value((num(px3_93562) * 0.6)), Value((num(px3_93562) * 0.54))}; invoke(t223432, NM(46), SITE(140055), t223433, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93561, TX(2399))) {
{
(void)({ const Value t223434 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93572)))) | i32(0.0))), TX(13664)}); set(g_93565, NM(27), t223434, SITE(140056)); t223434; });
(void)({ const Value t223435 = g_93565; ({ const Value t223436[] = {Value(x_93573), Value((y_93574 + (num(px3_93562) * 0.3))), px3_93562, Value((num(px3_93562) * 0.5))}; invoke(t223435, NM(46), SITE(140057), t223436, uint32_t(4)); }); });
if (less(px3_93562, Value(7.0), 1)) {
{
(void)({ const Value t223437 = TX(13665); set(g_93565, NM(27), t223437, SITE(140058)); t223437; });
(void)({ const Value t223438 = g_93565; ({ const Value t223439[] = {Value(x_93573), Value((y_93574 + (num(px3_93562) * 0.3))), Value((num(px3_93562) * 0.06)), Value((num(px3_93562) * 0.5))}; invoke(t223438, NM(46), SITE(140059), t223439, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93561, TX(2397))) {
{
(void)({ const Value t223440 = (less(v_93572, Value(0.5), 0) ? glue({TX(13666), Value((0.05 + (0.2 * num(v_93572)))), TX(22)}) : glue({TX(13667), Value((0.12 * (num(v_93572) - 0.5))), TX(22)})); set(g_93565, NM(27), t223440, SITE(140060)); t223440; });
(void)({ const Value t223441 = g_93565; ({ const Value t223442[] = {Value(x_93573), Value(y_93574), px3_93562, px3_93562}; invoke(t223441, NM(46), SITE(140061), t223442, uint32_t(4)); }); });
(void)({ const Value t223443 = TX(13668); set(g_93565, NM(27), t223443, SITE(140062)); t223443; });
(void)({ const Value t223444 = g_93565; ({ const Value t223445[] = {Value(x_93573), Value(y_93574), Value(Jmax(0.6, (num(px3_93562) * 0.07))), px3_93562}; invoke(t223444, NM(46), SITE(140063), t223445, uint32_t(4)); }); });
(void)({ const Value t223446 = g_93565; ({ const Value t223447[] = {Value(x_93573), Value((y_93574 + (num(px3_93562) * 0.82))), px3_93562, Value((num(px3_93562) * 0.18))}; invoke(t223446, NM(46), SITE(140064), t223447, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93561, TX(2400))) {
{
(void)({ const Value t223448 = TX(13669); set(g_93565, NM(27), t223448, SITE(140065)); t223448; });
(void)({ const Value t223449 = g_93565; ({ const Value t223450[] = {Value((x_93573 + (num(px3_93562) * 0.05))), Value((y_93574 + (num(px3_93562) * 0.1))), Value((num(px3_93562) * 0.9)), Value((num(px3_93562) * 0.5))}; invoke(t223449, NM(46), SITE(140066), t223450, uint32_t(4)); }); });
(void)({ const Value t223451 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(467)}); set(g_93565, NM(27), t223451, SITE(140067)); t223451; });
(void)({ const Value t223452 = g_93565; ({ const Value t223453[] = {Value((x_93573 + (num(px3_93562) * 0.02))), Value((y_93574 + (num(px3_93562) * 0.56))), Value((num(px3_93562) * 0.96)), Value((num(px3_93562) * 0.3))}; invoke(t223452, NM(46), SITE(140068), t223453, uint32_t(4)); }); });
if (less(v_93572, Value(0.16), 0)) {
{
(void)({ const Value t223455 = ({ Value t223454 = listed({TX(13670), TX(13671), TX(13672)}); element(t223454, Jmod(k_93571, 3.0)); }); set(g_93565, NM(27), t223455, SITE(140069)); t223455; });
(void)({ const Value t223456 = g_93565; ({ const Value t223457[] = {Value((x_93573 + (num(px3_93562) * 0.2))), Value((y_93574 + (num(px3_93562) * 0.5))), Value((num(px3_93562) * 0.5)), Value((num(px3_93562) * 0.24))}; invoke(t223456, NM(46), SITE(140070), t223457, uint32_t(4)); }); });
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
return ({ Value t223461 = G.TEX_3991; ({ const Value t223460 = ({ const Value t223458 = get(K2_93560, NM(186), SITE(140071)); ({ const Value t223459[] = {o_93564, TX(12329)}; invoke(t223458, NM(3263), SITE(140072), t223459, uint32_t(2)); }); }); put(t223461, key7_93563, t223460); t223460; }); });
}
// function 124268
Value w15654(const Call& c) { (void)c;   const double a2_93778 = num(c.fn->held_()[0]); const double W9_93776 = num(c.fn->held_()[1]); const Value b_93768 = c.fn->held_()[2]; const Value h4_93769 = c.fn->held_()[3];  Value __93780 = c[0]; Value i_93781 = c[1]; 
return listed({listed({Value(((a2_93778 + 0.2) + ((num(i_93781) * (W9_93776 - 0.4)) / 4.0))), add(b_93768, Value((num(h4_93769) * 0.36)))}), listed({Value(((a2_93778 + 0.2) + ((num(i_93781) * (W9_93776 - 0.4)) / 4.0))), add(b_93768, Value((num(h4_93769) * 0.7)))})});
}
// function 124545
Value w15665(const Call& c) { (void)c;   const Value K2_93832 = c.fn->held_()[0]; const Value z_93834 = c.fn->held_()[1];  Value x_93840 = c[0]; 
return ({ const Value t223839 = get(K2_93832, NM(104), SITE(140240)); ({ const Value t223840[] = {x_93840, z_93834}; invoke(t223839, NM(81), SITE(140241), t223840, uint32_t(2)); }); });
}
// factoryhall 125461
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94087 = c[0]; Value i_94088 = c[1]; Value T6_94089 = c[2]; 
Value P15_94090 = ({ const Value t224502[] = {K2_94087, T6_94089}; call(G.at10_4036, undefined, t224502, uint32_t(2)); }); Value q2_94091 = get(T6_94089, NM(484), SITE(140597)); Value s2_94092 = get(i_94088, NM(516), SITE(140598));
(void)({ const Value t224503 = P15_94090; ({ const Value t224504[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t224505[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_94091, undefined, t224505, uint32_t(1)); })}; invoke(t224503, NM(488), SITE(140599), t224504, uint32_t(5)); }); });
(void)({ const Value t224506 = P15_94090; ({ const Value t224507[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t224508[] = {({ Value t224510 = G.BAND_3915; element(t224510, ({ const Value t224509[] = {s2_94092, Value(7.0)}; call(G.mod2_3982, undefined, t224509, uint32_t(2)); })); })}; call(q2_94091, undefined, t224508, uint32_t(1)); }), Value(false)}; invoke(t224506, NM(488), SITE(140600), t224507, uint32_t(6)); }); });
(void)({ const Value t224511 = P15_94090; ({ const Value t224512[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t224513[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_94091, undefined, t224513, uint32_t(1)); })}; invoke(t224511, NM(488), SITE(140601), t224512, uint32_t(5)); }); });
(void)({ const Value t224514 = P15_94090; ({ const Value t224515[] = {({ Value t224517 = listed({TX(13694), TX(13695), TX(13696)}); element(t224517, ({ const Value t224516[] = {s2_94092, Value(3.0)}; call(G.mod2_3982, undefined, t224516, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t224518[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_94091, undefined, t224518, uint32_t(1)); })}; invoke(t224514, NM(39), SITE(140602), t224515, uint32_t(5)); }); });
(void)({ const Value t224519[] = {K2_94087, P15_94090, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_94092, made(SHAPE(2217), {Value(0.9)})}; call(G.panes4_3935, undefined, t224519, uint32_t(10)); });
(void)({ const Value t224520 = P15_94090; ({ const Value t224521[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t224522[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_94091, undefined, t224522, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_94090, NM(302), SITE(140603))))))}; invoke(t224520, NM(210), SITE(140604), t224521, uint32_t(3)); }); });
(void)({ const Value t224523[] = {K2_94087, P15_94090, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_94092}; call(G.steam_3977, undefined, t224523, uint32_t(8)); });
(void)({ const Value t224524[] = {K2_94087, P15_94090, ({ const Value t224525 = global(NM(122), SITE(140605)); ({ const Value t224526[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15698, "", 2, {}, 2))}; invoke(t224525, NM(123), SITE(140606), t224526, uint32_t(2)); }); }), s2_94092}; call(G.trees_4041, undefined, t224524, uint32_t(4)); });
return undefined;
}
// posts 126217
Value w15766(const Call& c) { (void)c;     Value K2_94635 = c[0]; Value a2_94636 = c[1]; Value b_94637 = c[2]; Value z_94638 = c[3]; Value S44_94639 = c[4]; Value h0_94640 = c[5]; Value h1_94641 = c[6]; Value col_94642 = c[7]; Value w_94643 = c[8]; 
const Value t226118 = K2_94635; needObject(t226118); Value c2_94644 = get(t226118, NM(186), SITE(141410)); Value PX_94645 = get(t226118, NM(523), SITE(141411)); Value PY_94646 = get(t226118, NM(524), SITE(141412)); Value world_94647 = get(t226118, NM(515), SITE(141413));
(void)({ const Value t226119 = c2_94644; invoke(t226119, NM(119), SITE(141414), nullptr, uint32_t(0)); });
{ Value X_94648 = Value((std::ceil((num(a2_94636) / num(S44_94639))) * num(S44_94639)));
for (; less(X_94648, b_94637, 2); (void)(X_94648 = add(X_94648, S44_94639))) {
{
Value x_94649 = ({ const Value t226121[] = {X_94648, z_94638}; call(PX_94645, undefined, t226121, uint32_t(2)); });
(void)({ const Value t226122 = c2_94644; ({ const Value t226123[] = {x_94649, ({ const Value t226124[] = {add(({ const Value t226125 = world_94647; ({ const Value t226126[] = {X_94648}; invoke(t226125, NM(42), SITE(141415), t226126, uint32_t(1)); }); }), h0_94640), z_94638}; call(PY_94646, undefined, t226124, uint32_t(2)); })}; invoke(t226122, NM(326), SITE(141416), t226123, uint32_t(2)); }); });
(void)({ const Value t226127 = c2_94644; ({ const Value t226128[] = {x_94649, ({ const Value t226129[] = {add(({ const Value t226130 = world_94647; ({ const Value t226131[] = {X_94648}; invoke(t226130, NM(42), SITE(141417), t226131, uint32_t(1)); }); }), h1_94641), z_94638}; call(PY_94646, undefined, t226129, uint32_t(2)); })}; invoke(t226127, NM(276), SITE(141418), t226128, uint32_t(2)); }); });
}
} }
(void)({ const Value t226132 = col_94642; set(c2_94644, NM(289), t226132, SITE(141419)); t226132; });
(void)({ const Value t226133 = w_94643; set(c2_94644, NM(290), t226133, SITE(141420)); t226133; });
(void)({ const Value t226134 = c2_94644; invoke(t226134, NM(291), SITE(141421), nullptr, uint32_t(0)); });
return undefined;
}
// road5 127696
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95570 = c[0]; Value o_95571 = c[1]; 
(void)({ const Value t228753[] = {K2_95570, o_95571}; call(G.centre_8022, undefined, t228753, uint32_t(2)); });
(void)f3913(K2_95570, o_95571);
(void)f4022(K2_95570);
(void)f3922(K2_95570);
return undefined;
}
// grown4 130463
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value name_96283 = c[0]; Value r4_96284 = c[1]; Value steep3_96285 = c[2]; Value d_96286 = c[3]; 
if (truthy(({ const Value t229959 = G.SHRUB_4260; ({ const Value t229960[] = {name_96283}; invoke(t229959, NM(84), SITE(143783), t229960, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_96284))));
}
const Value t229962 = listOf(({ const Value t229961 = element(G.SPAN4_4258, name_96283); truthy(t229961) ? t229961 : listed({Value(6.6), Value(11.4)}); })); Value a2_96287 = element(t229962, 0.0); Value b_96288 = element(t229962, 1.0);
return ({ const Value t229963[] = {Value(({ double t229964 = (equal(name_96283, TX(2389)) ? 4.4 : 3.0); (t229964 + (2.0 * num(r4_96284))); })), Value(({ double t229969 = ({ double t229968 = ({ Value t229966 = ({ const Value t229965[] = {a2_96287, b_96288, r4_96284}; call(G.mix3_265, undefined, t229965, uint32_t(3)); }); (num(t229966) * (1.0 + (0.8 * num(element(G.SINK_4257, name_96283))))); }); (t229968 * (1.0 - (0.5 * num(({ const Value t229967[] = {steep3_96285, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229967, uint32_t(3)); }))))); }); (t229969 * (1.0 + (num(d_96286) * 0.003))); })), ({ const Value t229970[] = {d_96286, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229970, uint32_t(3)); })}; call(G.mix3_265, undefined, t229963, uint32_t(3)); });
}
// rise 131852
double f16216(double e_96953) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96953 / 74.0), 2.0))));
}
// dim10 132909
Value w16254(const Call& c) { (void)c;     Value c2_97202 = c[0]; Value f3_97203 = c[1]; 
return listed({Value((num(element(c2_97202, 0.0)) * num(f3_97203))), Value((num(element(c2_97202, 1.0)) * num(f3_97203))), Value((num(element(c2_97202, 2.0)) * num(f3_97203)))});
}
// power 133490
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97676 = c[0]; Value d_97677 = c[1]; 
(void)({ const Value t232067 = self; ({ const Value t232068[] = {X_97676, d_97677}; invoke(t232067, NM(81), SITE(144888), t232068, uint32_t(2)); }); });
(void)({ const Value t232069 = self; ({ const Value t232070[] = {X_97676, add(X_97676, Value(1.5)), d_97677, add(d_97677, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t232069, NM(488), SITE(144889), t232070, uint32_t(7)); }); });
(void)({ const Value t232071 = self; ({ const Value t232072[] = {add(X_97676, Value(0.15)), add(X_97676, Value(0.7)), add(d_97677, Value(0.1)), add(d_97677, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t232071, NM(488), SITE(144890), t232072, uint32_t(7)); }); });
(void)({ const Value t232073 = self; ({ const Value t232074[] = {add(X_97676, Value(0.82)), add(X_97676, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97677) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t232073, NM(568), SITE(144891), t232074, uint32_t(6)); }); });
(void)({ const Value t232075 = self; ({ const Value t232076[] = {add(X_97676, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97677) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t232075, NM(349), SITE(144892), t232076, uint32_t(5)); }); });
for (Walk t232077(listed({add(X_97676, Value(0.3)), add(X_97676, Value(1.2))})); t232077.next();) { Value q2_97678 = t232077.now();
(void)({ const Value t232078 = self; ({ const Value t232079[] = {q2_97678, Value(0.2), Value(0.2), add(d_97677, Value(0.05)), get(G.C2_4392, NM(995), SITE(144893))}; invoke(t232078, NM(349), SITE(144894), t232079, uint32_t(5)); }); });
}
(void)({ const Value t232080 = self; ({ const Value t232081[] = {add(X_97676, Value(0.35)), add(d_97677, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4392, NM(2491), SITE(144895))}; invoke(t232080, NM(700), SITE(144896), t232081, uint32_t(6)); }); });
(void)({ const Value t232082 = self; ({ const Value t232083[] = {add(X_97676, Value(1.75)), add(X_97676, Value(2.1)), add(d_97677, Value(0.2)), add(d_97677, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t232082, NM(488), SITE(144897), t232083, uint32_t(7)); }); });
(void)({ const Value t232084 = get(self, NM(1920), SITE(144898)); ({ const Value t232085[] = {made(SHAPE(2255), {add(X_97676, Value(0.35)), add(d_97677, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t232084, NM(2), SITE(144899), t232085, uint32_t(1)); }); });
return undefined;
}
// ladder 133512
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97684 = c[0]; Value d_97685 = c[1]; Value h4_97686 = c[2]; Value t232100 = c[3]; if (t232100.undef()) t232100 = add(d_97685, Value(0.7)); Value D11_97687 = t232100; 
for (Walk t232101(listed({Value(0.0), Value(0.42)})); t232101.next();) { Value e_97688 = t232101.now();
(void)({ const Value t232102 = self; ({ const Value t232103[] = {add(X_97684, e_97688), Value(0.0), d_97685, add(add(X_97684, e_97688), Value(0.12)), h4_97686, D11_97687, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t232102, NM(146), SITE(144909), t232103, uint32_t(8)); }); });
}
{ double i_97689 = 1.0;
for (; ({ double t232105 = i_97689; (t232105 < (num(h4_97686) / 0.32)); }); (i_97689 = (i_97689 + 1.0))) {
{
double u_97690 = ((i_97689 * 0.32) / num(h4_97686));
(void)({ const Value t232106 = self; ({ const Value t232107[] = {add(X_97684, Value((u_97690 * 0.12))), Value((i_97689 * 0.32)), Value((num(add(d_97685, Value(((num(D11_97687) - num(d_97685)) * u_97690)))) - 0.02)), add(add(X_97684, Value(0.42)), Value((u_97690 * 0.12))), Value((i_97689 * 0.32)), Value((num(add(d_97685, Value(((num(D11_97687) - num(d_97685)) * u_97690)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t232106, NM(146), SITE(144910), t232107, uint32_t(8)); }); });
}
} }
return undefined;
}
// horns 133520
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97691 = c[0]; Value d_97692 = c[1]; Value t232108 = c[2]; if (t232108.undef()) t232108 = Value(4.6); Value h4_97693 = t232108; Value t232109 = c[3]; if (t232109.undef()) t232109 = Value(2.0); Value n3_97694 = t232109; 
(void)({ const Value t232110 = self; ({ const Value t232111[] = {X_97691, d_97692}; invoke(t232110, NM(81), SITE(144911), t232111, uint32_t(2)); }); });
(void)({ const Value t232112 = self; ({ const Value t232113[] = {X_97691, d_97692, Value(0.0), h4_97693, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t232112, NM(700), SITE(144912), t232113, uint32_t(6)); }); });
{ double i_97695 = 0.0;
for (; less(Value(i_97695), n3_97694, 0); (i_97695 = (i_97695 + 1.0))) {
{
double e_97696 = (truthy(double(i32(i_97695) & i32(1.0))) ? 1.0 : (-1.0)); double y_97697 = ({ double t232115 = (num(h4_97693) - 0.35); (t232115 - (i_97695 * 0.42)); });
(void)({ const Value t232116 = self; ({ const Value t232117[] = {listed({listed({X_97691, Value((y_97697 - 0.09)), d_97692}), listed({add(X_97691, Value((e_97696 * 0.75))), Value((y_97697 - 0.34)), Value((num(d_97692) - 0.35))}), listed({add(X_97691, Value((e_97696 * 0.75))), Value((y_97697 + 0.34)), Value((num(d_97692) - 0.35))}), listed({X_97691, Value((y_97697 + 0.09)), d_97692})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t232116, NM(169), SITE(144913), t232117, uint32_t(2)); }); });
(void)({ const Value t232118 = self; ({ const Value t232119[] = {add(X_97691, Value((e_97696 * 0.76))), Value(y_97697), Value(0.35), Value((num(d_97692) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232118, NM(349), SITE(144914), t232119, uint32_t(5)); }); });
if (truthy(get(self, NM(1850), SITE(144915)))) {
(void)({ const Value t232120 = self; ({ const Value t232121[] = {add(X_97691, Value((e_97696 * 0.77))), Value((num(d_97692) - 0.7)), Value((num(d_97692) - 0.02)), Value((y_97697 - 0.33)), Value((y_97697 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232120, NM(271), SITE(144916), t232121, uint32_t(6)); }); });
}
(void)({ const Value t232122 = self; ({ const Value t232123[] = {Value((num(add(X_97691, Value((e_97696 * 0.02)))) - 0.1)), add(add(X_97691, Value((e_97696 * 0.02))), Value(0.1)), Value((num(d_97692) - 0.1)), add(d_97692, Value(0.1)), Value((y_97697 - 0.14)), Value((y_97697 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t232122, NM(488), SITE(144917), t232123, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 136211
Value w16513(const Call& c) { (void)c;   const Value s2_98678 = c.fn->held_()[0];  Value q2_98682 = c[0]; 
return Value(((!truthy(get(q2_98682, NM(102), SITE(146353))) && less(s2_98678, get(q2_98682, NM(103), SITE(146354)), 1)) && less(s2_98678, get(q2_98682, NM(101), SITE(146355)), 0)));
}
// dome 136672
Value w16610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99232 = c[0]; Value d_99233 = c[1]; 
const Value t235498 = k_99232; needObject(t235498); Value sc_99234 = get(t235498, NM(1254), SITE(146777)); Value L5_99235 = get(t235498, NM(207), SITE(146778)); Value F6_99236 = get(t235498, NM(514), SITE(146779)); Value pt_99237 = get(t235498, NM(3444), SITE(146780)); Value band7_99238 = get(t235498, NM(417), SITE(146781)); Value line10_99239 = get(t235498, NM(49), SITE(146782)); Value fine2_99240 = get(t235498, NM(285), SITE(146783)); Value out10_99241 = get(t235498, NM(143), SITE(146784)); Value S03_99242 = get(t235498, NM(3445), SITE(146785)); Value S110_99243 = get(t235498, NM(3446), SITE(146786)); Value M7_99244 = get(t235498, NM(1424), SITE(146787)); Value w_99245 = get(self, NM(4), SITE(146788)); double a2_99246 = Jmax(num(S03_99242), (({ Value t235499 = get(d_99233, NM(331), SITE(146789)); (num(t235499) - num(get(d_99233, NM(329), SITE(146790)))); }) + 1.0)); double b_99247 = Jmin(num(S110_99243), (num(({ Value t235500 = get(d_99233, NM(331), SITE(146791)); add(t235500, get(d_99233, NM(329), SITE(146792))); })) - 1.0)); Value G23_99248 = ({ const Value t235501 = w_99245; ({ const Value t235502[] = {get(d_99233, NM(331), SITE(146793))}; invoke(t235501, NM(42), SITE(146794), t235502, uint32_t(1)); }); }); double nu_99249 = 40.0; double nv_99250 = 7.0; Value stops2_99251 = ({ const Value t235503 = get(out10_99241, NM(100), SITE(146795)); ({ const Value t235504[] = {Value(function(w16611, "", 1, {}, 2))}; invoke(t235503, NM(70), SITE(146796), t235504, uint32_t(1)); }); }); Value stopNear_99252 = Value(function(w16612, "stopNear", 1, {stops2_99251}, 2));
if ((b_99247 > a2_99246)) {
{
Value l_99266 = ({ const Value t235505[] = {Value(a2_99246), Value(b_99247), Value((truthy(fine2_99240) ? 10.0 : 40.0)), ({ const Value t235506 = get(M7_99244, NM(2939), SITE(146797)); ({ const Value t235507[] = {Value(function(w16614, "", 1, {}, 2))}; invoke(t235506, NM(206), SITE(146798), t235507, uint32_t(1)); }); })}; call(line10_99239, undefined, t235505, uint32_t(4)); }); Value Z7_99268 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_99269 = ({ const Value t235510 = ({ const Value t235508 = Z7_99268; ({ const Value t235509[] = {Value(function(w16616, "", 2, {}, 2))}; invoke(t235508, NM(16), SITE(146799), t235509, uint32_t(1)); }); }); invoke(t235510, NM(59), SITE(146800), nullptr, uint32_t(0)); });
(void)({ const Value t235511 = rows6_99269; ({ const Value t235512[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t235511, NM(2), SITE(146801), t235512, uint32_t(1)); }); });
(void)({ const Value t235513 = self; ({ const Value t235514[] = {k_99232, l_99266, ({ const Value t235515[] = {made(SHAPE(1942), {w_99245}), ({ const Value t235516[] = {w_99245, d_99233, Value((-1.0))}; call(G.place32_3747, undefined, t235516, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235515, uint32_t(2)); }), rows6_99269, Value(2600.0), Value(0.0), stopNear_99252, Value(function(w16617, "", 3, {d_99233}, 2))}; invoke(t235513, NM(611), SITE(146802), t235514, uint32_t(8)); }); });
double p_99270 = Jmax(a2_99246, num(get(d_99233, NM(103), SITE(146803)))); double q2_99271 = Jmin(b_99247, num(get(d_99233, NM(101), SITE(146804))));
if ((q2_99271 > p_99270)) {
(void)({ const Value t235517 = self; ({ const Value t235518[] = {k_99232, d_99233, Value(p_99270), Value(q2_99271), Value(0.0), stopNear_99252}; invoke(t235517, NM(1819), SITE(146805), t235518, uint32_t(6)); }); });
}
(void)({ const Value t235519 = self; ({ const Value t235520[] = {k_99232, d_99233, l_99266, Value(a2_99246), Value(b_99247), Value(3.0)}; invoke(t235519, NM(459), SITE(146806), t235520, uint32_t(6)); }); });
}
}
Value C7_99254 = ({ const Value t235521[] = {({ const Value t235522[] = {get(d_99233, NM(331), SITE(146807))}; call(F6_99236, undefined, t235522, uint32_t(1)); }), Value((30.0 - num(get(d_99233, NM(1753), SITE(146808))))), Value(0.0)}; call(pt_99237, undefined, t235521, uint32_t(3)); }); Value pts3_99260 = construct(global(NM(653), SITE(146809)), nullptr, uint32_t(0));

{ double i_99317 = 0.0;
for (; (i_99317 < nu_99249); (i_99317 = (i_99317 + 1.0))) {
{
double u_99318 = ((((i_99317 + 0.5) / nu_99249) * M_PI) * 2.0);
if ((!f16624(({ Value t235524 = get(d_99233, NM(331), SITE(146810)); add(t235524, Value((num(get(d_99233, NM(329), SITE(146811))) * std::cos(u_99318)))); }), S03_99242, S110_99243) && ({ double t235526 = std::fabs(({ Value t235525 = get(d_99233, NM(331), SITE(146812)); (num(t235525) - (num(add(S03_99242, S110_99243)) / 2.0)); })); less(Value(t235526), add(get(d_99233, NM(329), SITE(146813)), Value(500.0)), 1); }))) {
continue;
}
{ double j_99319 = 0.0;
for (; (j_99319 < nv_99250); (j_99319 = (j_99319 + 1.0))) {
{
Value p_99320 = ({ double t235528 = i_99317; f16625(t235528, j_99319, nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); Value q2_99321 = ({ double t235529 = (i_99317 + 1.0); f16625(t235529, j_99319, nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); Value r4_99322 = ({ double t235530 = (i_99317 + 1.0); f16625(t235530, (j_99319 + 1.0), nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); Value g_99323 = ({ double t235531 = i_99317; f16625(t235531, (j_99319 + 1.0), nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); double X_99324 = (num(({ Value t235534 = ({ Value t235533 = ({ Value t235532 = element(p_99320, 3.0); add(t235532, element(q2_99321, 3.0)); }); add(t235533, element(r4_99322, 3.0)); }); add(t235534, element(g_99323, 3.0)); })) / 4.0);
if (!f16624(Value(X_99324), S03_99242, S110_99243)) {
continue;
}
bool main_99325 = !truthy(Jmod(i_99317, 4.0)); Value st6_99326 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_99327 = ({ const Value t235535[] = {get(d_99233, NM(516), SITE(146814)), Value(i_99317), Value(j_99319)}; call(G.hash_268, undefined, t235535, uint32_t(3)); });
if (truthy(({ const bool t235536 = main_99325; t235536 ? Value(t235536) : fine2_99240; }))) {
(void)f16626(p_99320, g_99323, (main_99325 ? (truthy(fine2_99240) ? 2.4 : 3.4) : 1.1), st6_99326, C7_99254, d_99233, L5_99235);
}
bool cut3_99329 = (((j_99319 == 0.0) && (({ Value t235537 = element(p_99320, 4.0); Jmin(num(t235537), num(element(q2_99321, 4.0))); }) < 4.6)) && (({ Value t235538 = element(p_99320, 4.0); Jmax(num(t235538), num(element(q2_99321, 4.0))); }) > (-9.6))); Value ts_99330 = (cut3_99329 ? ({ const Value t235541 = ({ const Value t235539 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t235540[] = {Value(function(w16629, "", 1, {p_99320, q2_99321}, 2))}; invoke(t235539, NM(16), SITE(146815), t235540, uint32_t(1)); }); }); ({ const Value t235542[] = {Value(function(w16630, "", 2, {}, 2))}; invoke(t235541, NM(78), SITE(146816), t235542, uint32_t(1)); }); }) : null); Value runs5_99331 = (cut3_99329 ? ({ const Value t235543 = listed({listed({Value(0.0), element(ts_99330, 0.0)}), listed({element(ts_99330, 1.0), Value(1.0)})}); ({ const Value t235544[] = {Value(function(w16631, "", 1, {}, 2))}; invoke(t235543, NM(70), SITE(146817), t235544, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t235546 = ({ const bool t235545 = (j_99319 == 0.0); t235545 ? Value(t235545) : fine2_99240; }); truthy(t235546) ? t235546 : Value((Jmod(j_99319, 2.0) == 0.0)); }))) {
for (Walk t235547(runs5_99331); t235547.next();) { const Value t235548 = listOf(t235547.now()); Value t0_99339 = element(t235548, 0.0); Value t1_99340 = element(t235548, 1.0);
(void)({ Value t235549 = f16628(p_99320, q2_99321, t0_99339); Value t235550 = f16628(p_99320, q2_99321, t1_99340); f16626(t235549, t235550, ((j_99319 == 0.0) ? 3.0 : (truthy(fine2_99240) ? 1.1 : 1.8)), st6_99326, C7_99254, d_99233, L5_99235); });
}
}
if (truthy(get(self, NM(211), SITE(146818)))) {
{
Value c2_99341 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_99342 = (0.035 + ((0.075 * num(die2_99327)) * num(die2_99327)));
if (!cut3_99329) {
(void)({ const Value t235551 = self; ({ const Value t235552[] = {p_99320, q2_99321, r4_99322, g_99323, c2_99341, Value(al_99342)}; invoke(t235551, NM(1067), SITE(146819), t235552, uint32_t(6)); }); });
} else {
{
for (Walk t235553(runs5_99331); t235553.next();) { const Value t235554 = listOf(t235553.now()); Value t02_99350 = element(t235554, 0.0); Value t12_99351 = element(t235554, 1.0);
(void)({ const Value t235555 = self; ({ const Value t235556[] = {f16628(p_99320, q2_99321, t02_99350), f16628(p_99320, q2_99321, t12_99351), f16628(g_99323, r4_99322, t12_99351), f16628(g_99323, r4_99322, t02_99350), c2_99341, Value(al_99342)}; invoke(t235555, NM(1067), SITE(146820), t235556, uint32_t(6)); }); });
}
const Value t235557 = listOf(ts_99330); Value t0_99343 = element(t235557, 0.0); Value t1_99344 = element(t235557, 1.0); Value A3_99345 = f16628(p_99320, q2_99321, t0_99343); Value B14_99346 = f16628(p_99320, q2_99321, t1_99344); Value C22_99347 = f16628(g_99323, r4_99322, t1_99344); Value D22_99348 = f16628(g_99323, r4_99322, t0_99343); double h4_99349 = (9.9 / Jmax(10.0, ({ Value t235558 = element(D22_99348, 1.0); (num(t235558) - num(element(A3_99345, 1.0))); })));
(void)({ const Value t235559 = self; ({ const Value t235560[] = {f16628(A3_99345, D22_99348, Value(h4_99349)), f16628(B14_99346, C22_99347, Value(h4_99349)), C22_99347, D22_99348, c2_99341, Value(al_99342)}; invoke(t235559, NM(1067), SITE(146821), t235560, uint32_t(6)); }); });
}
}
}
}
if ((main_99325 && (j_99319 < nv_99250))) {
(void)({ const Value t235561 = get(out10_99241, NM(197), SITE(146822)); ({ const Value t235562[] = {made(SHAPE(2288), {({ const Value t235563 = g_99323; ({ const Value t235564[] = {Value(0.0), Value(3.0)}; invoke(t235563, NM(74), SITE(146823), t235564, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t235565 = (i_99317 * 9.0); (t235565 + j_99319); }))})}; invoke(t235561, NM(2), SITE(146824), t235562, uint32_t(1)); }); });
}
if ((j_99319 == 0.0)) {
for (Walk t235566(runs5_99331); t235566.next();) { const Value t235567 = listOf(t235566.now()); Value t0_99352 = element(t235567, 0.0); Value t1_99353 = element(t235567, 1.0);
{
Value p__99354 = p_99320; Value q__99355 = q2_99321;
{
Value p2_99356 = f16628(p__99354, q__99355, t0_99352); Value q3_99357 = f16628(p__99354, q__99355, t1_99353);

(void)({ const Value t235568 = L5_99235; ({ const Value t235569[] = {f16632(p2_99356), f16632(q3_99357), f16633(q3_99357), f16633(p2_99356), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t235568, NM(767), SITE(146825), t235569, uint32_t(6)); }); });
Value o_99360 = f16623(p2_99356, f16621(f16619(p2_99356, C7_99254)), 6.0); Value e_99361 = f16623(q3_99357, f16621(f16619(q3_99357, C7_99254)), 6.0);
(void)({ const Value t235570 = L5_99235; ({ const Value t235571[] = {f16633(p2_99356), f16633(q3_99357), listed({element(e_99361, 0.0), Value((num(element(e_99361, 1.0)) - 3.0)), element(e_99361, 2.0)}), listed({element(o_99360, 0.0), Value((num(element(o_99360, 1.0)) - 3.0)), element(o_99360, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t235570, NM(767), SITE(146826), t235571, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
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
// function 138471
Value w16818(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_100212 = c.fn->held_()[0];  Value c2_100213 = c[0]; 
Value f3_100214 = f4572(get(c2_100213, NM(1884), SITE(147927)), H7_100212);
if ((!truthy(lengthOf(get(f3_100214, NM(117), SITE(147928)), SITE(147929))) || !truthy(({ const Value t236875 = get(f3_100214, NM(117), SITE(147930)); ({ const Value t236876[] = {Value(function(w16819, "", 1, {}, 2))}; invoke(t236875, NM(73), SITE(147931), t236876, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236877 = get(get(c2_100213, NM(1884), SITE(147932)), NM(477), SITE(147933)); set(f3_100214, NM(477), t236877, SITE(147934)); t236877; });
(void)({ const Value t236878 = get(get(c2_100213, NM(1884), SITE(147935)), NM(308), SITE(147936)); set(f3_100214, NM(308), t236878, SITE(147937)); t236878; });
(void)({ const Value t236880 = ({ Value t236879 = get(c2_100213, NM(775), SITE(147938)); f4712(t236879, c2_100213, f3_100214, G.sheet4_4547, H7_100212); }); set(f3_100214, NM(1538), t236880, SITE(147939)); t236880; });
if (truthy(({ const Value t236881 = get(f3_100214, NM(117), SITE(147940)); ({ const Value t236882[] = {Value(function(w16820, "", 1, {}, 2))}; invoke(t236881, NM(73), SITE(147941), t236882, uint32_t(1)); }); }))) {
{

(void)({ const Value t236885 = ({ const Value t236883 = get(f3_100214, NM(117), SITE(147942)); ({ const Value t236884[] = {Value(function(w16822, "", 1, {}, 2))}; invoke(t236883, NM(70), SITE(147943), t236884, uint32_t(1)); }); }); set(f3_100214, NM(117), t236885, SITE(147944)); t236885; });
if (!truthy(({ const Value t236886 = get(f3_100214, NM(117), SITE(147945)); ({ const Value t236887[] = {Value(function(w16823, "", 1, {}, 2))}; invoke(t236886, NM(73), SITE(147946), t236887, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236889 = ({ Value t236888 = get(c2_100213, NM(775), SITE(147947)); f4712(t236888, c2_100213, f3_100214, G.sheet4_4547, H7_100212); }); set(f3_100214, NM(1538), t236889, SITE(147948)); t236889; });
}
}
for (Walk t236890(get(f3_100214, NM(117), SITE(147949))); t236890.next();) { Value s2_100221 = t236890.now();
for (Walk t236891(listed({s2_100221, get(s2_100221, NM(491), SITE(147950)), get(s2_100221, NM(1274), SITE(147951))})); t236891.next();) { Value q2_100222 = t236891.now();
if (truthy(q2_100222)) {
(void)({ const Value t236892 = get(q2_100222, NM(186), SITE(147952)); set(q2_100222, NM(1886), t236892, SITE(147953)); t236892; });
}
}
}
return f3_100214;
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
// function 141883
Value w17042(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101201 = c.fn->held_()[0]; const Value b_101202 = c.fn->held_()[1]; const Value u_101200 = c.fn->held_()[2]; const Value m__101185 = c.fn->held_()[3];  Value v_101204 = c[0]; Value i_101205 = c[1]; 
return ({ const Value t239386[] = {v_101204, ({ const Value t239387[] = {element(get(a2_101201, NM(124), SITE(149908)), i_101205), element(get(b_101202, NM(124), SITE(149909)), i_101205), u_101200}; call(G.mix3_265, undefined, t239387, uint32_t(3)); }), m__101185}; call(G.mix3_265, undefined, t239386, uint32_t(3)); });
}
// function 142486
Value w17161(const Call& c) { (void)c;   Box* X_101726 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101727 = c[0]; 
return Value((({ Value t240224 = add(X_101726->v, Value(1.8)); less(t240224, get(q2_101727, NM(103), SITE(150636)), 1); }) && ({ Value t240225 = X_101726->v; less(t240225, add(get(q2_101727, NM(101), SITE(150637)), Value(0.1)), 0); })));
}
// wooded 142626
Value w17184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101875 = c[0]; Value S03_101876 = c[1]; Value S110_101877 = c[2]; Value tun_101878 = c[3]; Value all6_101879 = c[4]; Value RGN_101880 = c[5]; Value rl2_101881 = c[6]; 
Value w_101882 = get(self, NM(4), SITE(150817)); Value st6_101883 = get(self, NM(268), SITE(150818)); Value sd_101884 = get(w_101882, NM(516), SITE(150819)); Value g_101885 = ({ const Value t240418 = st6_101883; ({ const Value t240419[] = {Value(9.0), add(S03_101876, Value(50.0))}; invoke(t240418, NM(1809), SITE(150820), t240419, uint32_t(2)); }); });
if (!truthy(g_101885)) {
return undefined;
}
bool cedar_101886 = equal(get(get(w_101882, NM(104), SITE(150821)), NM(80), SITE(150822)), TX(531)); bool green5_101887 = (equal(get(get(w_101882, NM(104), SITE(150823)), NM(80), SITE(150824)), TX(56)) || equal(get(get(w_101882, NM(104), SITE(150825)), NM(80), SITE(150826)), TX(49))); Value thick_101888 = (cedar_101886 ? Value(0.85) : (green5_101887 ? Value((0.3 + (0.5 * num(({ const Value t240420[] = {({ const Value t240421[] = {add(S03_101876, Value(50.0))}; call(RGN_101880, undefined, t240421, uint32_t(1)); })}; call(G.clamp4_264, undefined, t240420, uint32_t(1)); }))))) : ({ const Value t240422[] = {Value((0.05 + (num(({ const Value t240423[] = {add(S03_101876, Value(50.0))}; call(RGN_101880, undefined, t240423, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t240422, uint32_t(3)); })));
for (Walk t240424(tun_101878); t240424.next();) { Value t_101889 = t240424.now();
{ Box* i_101890 = box(Value(std::ceil((({ double t240426 = Jmax(num(S03_101876), (num(get(t_101889, NM(103), SITE(150827))) - 12.0)); (t240426 - num(get(t_101889, NM(103), SITE(150828)))); }) / 8.0))));
for (bool t240425 = false;; t240425 = true) { if (t240425) { i_101890 = box(i_101890->v); (i_101890->v = Value((num(i_101890->v) + 1.0)));
 } if (!({ Value t240428 = ({ Value t240427 = get(t_101889, NM(103), SITE(150829)); add(t240427, Value((num(i_101890->v) * 8.0))); }); less(t240428, Value(Jmin(num(S110_101877), num(add(get(t_101889, NM(101), SITE(150830)), Value(12.0))))), 0); })) break;
{ Box* k_101891 = box(Value((-15.0)));
for (bool t240429 = false;; t240429 = true) { if (t240429) { k_101891 = box(k_101891->v); (k_101891->v = Value((num(k_101891->v) + 1.0)));
 } if (!less(k_101891->v, Value(15.0), 2)) break;
{
Value X_101893 = ({ Value t240431 = get(t_101889, NM(103), SITE(150831)); add(t240431, Value((num(({ Value t240430 = i_101890->v; add(t240430, Value((0.8 * (num(f17185(0.0, sd_101884, i_101890, k_101891, t_101889)) - 0.5)))); })) * 8.0))); }); double lat2_101894 = ((num(({ Value t240432 = k_101891->v; add(t240432, Value((0.8 * (num(f17185(1.0, sd_101884, i_101890, k_101891, t_101889)) - 0.5)))); })) * 10.5) - 3.0); double side8_101895 = ((lat2_101894 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101893, S03_101876, 0) || less(X_101893, S110_101877, 3)) || less(({ const Value t240433 = get(out10_101875, NM(1810), SITE(150832)); truthy(t240433) ? t240433 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101896 = ({ double t240434 = (num(X_101893) - num(get(t_101889, NM(103), SITE(150833)))); Jmin(t240434, (num(get(t_101889, NM(101), SITE(150834))) - num(X_101893))); });
if (((e_101896 > 170.0) || ({ Value t240436 = f17185(2.0, sd_101884, i_101890, k_101891, t_101889); less(t240436, Value((num(thick_101888) * (0.55 + (0.9 * num(({ const Value t240435[] = {sd_101884, Value(1230.0), Value(((num(X_101893) / 40.0) + (lat2_101894 / 55.0)))}; call(G.noise_269, undefined, t240435, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101897 = ({ const Value t240437 = self; ({ const Value t240438[] = {X_101893, out10_101875}; invoke(t240437, NM(178), SITE(150835), t240438, uint32_t(2)); }); }); Value edge8_101898 = ((side8_101895 < 0.0) ? get(p_101897, NM(768), SITE(150836)) : get(p_101897, NM(774), SITE(150837))); double o_101899 = std::fabs(lat2_101894);
if (truthy(({ const bool t240442 = ((less(Value(o_101899), add(edge8_101898, Value(7.0)), 0) && (e_101896 < 7.0)) || ((e_101896 < 1.0) && less(Value(o_101899), add(edge8_101898, Value(12.0)), 0))); t240442 ? Value(t240442) : ({ const Value t240441 = lengthOf(rl2_101881, SITE(150838)); !truthy(t240441) ? t240441 : Value(less(({ const Value t240439 = get(self, NM(342), SITE(150839)); ({ const Value t240440[] = {rl2_101881, X_101893, Value((30.0 - lat2_101894))}; invoke(t240439, NM(478), SITE(150840), t240440, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101900 = ({ Value t240447 = (less(Value(o_101899), add(edge8_101898, Value(0.6)), 0) ? ({ const Value t240443 = self; ({ const Value t240444[] = {p_101897, X_101893}; invoke(t240443, NM(159), SITE(150841), t240444, uint32_t(2)); }); }) : ({ const Value t240445 = self; ({ const Value t240446[] = {p_101897, Value(side8_101895), Value(o_101899), X_101893}; invoke(t240445, NM(775), SITE(150842), t240446, uint32_t(4)); }); })); (num(t240447) - (less(Value(o_101899), add(edge8_101898, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101900), add(get(p_101897, NM(552), SITE(150843)), Value(2.0)), 0) || ((side8_101895 < 0.0) && !equal(({ const Value t240448 = self; ({ const Value t240449[] = {X_101893, ({ const Value t240450 = self; ({ const Value t240451[] = {p_101897, Value(lat2_101894)}; invoke(t240450, NM(776), SITE(150844), t240451, uint32_t(2)); }); }), Value(h4_101900)}; invoke(t240448, NM(777), SITE(150845), t240449, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101901 = less(f17185(4.0, sd_101884, i_101890, k_101891, t_101889), Value(0.4), 0); Value q0_101902 = (cedar_101886 ? made(SHAPE(2331), {(leafy_101901 ? (less(f17185(5.0, sd_101884, i_101890, k_101891, t_101889), Value(0.7), 0) ? TX(2390) : TX(2446)) : TX(2389)), f17185(6.0, sd_101884, i_101890, k_101891, t_101889), Value(double(i32(num(k_101891->v)) & i32(1.0))), Value((leafy_101901 ? (9.0 + (5.0 * num(f17185(7.0, sd_101884, i_101890, k_101891, t_101889)))) : (14.0 + (7.0 * num(f17185(7.0, sd_101884, i_101890, k_101891, t_101889))))))}) : ({ const Value t240457 = ({ const Value t240452[] = {Value(({ double t240453 = Jround((num(X_101893) / 9.0)); (t240453 + (num(k_101891->v) * 31.0)); }))}; call(g_101885, undefined, t240452, uint32_t(1)); }); truthy(t240457) ? t240457 : ({ const bool t240456 = green5_101887; !t240456 ? Value(t240456) : ({ const Value t240454[] = {Value((({ double t240455 = Jround((num(X_101893) / 9.0)); (t240455 + (num(k_101891->v) * 31.0)); }) + 977.0))}; call(g_101885, undefined, t240454, uint32_t(1)); }); }); }));
if (!truthy(q0_101902)) {
continue;
}
Value q2_101903 = ({ const Value t240458 = st6_101883; ({ const Value t240459[] = {get(q0_101902, NM(91), SITE(150846)), Value(std::floor((num(get(q0_101902, NM(1137), SITE(150847))) * 4.0))), Value(double(i32(num(get(q0_101902, NM(580), SITE(150848)))) & i32(1.0))), ({ Value t240461 = (less(get(self, NM(559), SITE(150849)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240461, ({ const Value t240460 = get(st6_101883, NM(1468), SITE(150850)); truthy(t240460) ? t240460 : TX(2); })); })}; invoke(t240458, NM(500), SITE(150851), t240459, uint32_t(4)); }); }); double T6_101904 = ({ Value t240462 = get(q0_101902, NM(227), SITE(150852)); (num(t240462) * (0.75 + (0.4 * num(f17185(3.0, sd_101884, i_101890, k_101891, t_101889))))); }); double half6_101905 = ((T6_101904 * 0.5) / num(get(q2_101903, NM(111), SITE(150853)))); Value lb_101906 = ({ const Value t240463[] = {p_101897, Value(lat2_101894)}; call(G.lay3_4171, undefined, t240463, uint32_t(2)); }); Value x_101907 = ({ Value t240464 = get(p_101897, NM(7), SITE(150854)); add(t240464, element(lb_101906, 0.0)); }); Value z_101908 = ({ Value t240465 = get(p_101897, NM(522), SITE(150855)); add(t240465, element(lb_101906, 1.0)); }); double y02_101909 = (({ double t240466 = (h4_101900 - num(get(out10_101875, NM(8), SITE(150856)))); (t240466 - ((T6_101904 * 0.06) / num(get(q2_101903, NM(111), SITE(150857))))); }) - 0.3); double y12_101910 = (y02_101909 + (T6_101904 / num(get(q2_101903, NM(111), SITE(150858))))); Value u0_101911 = add(get(q2_101903, NM(125), SITE(150859)), Value(0.001)); Value u1_101912 = add(get(q2_101903, NM(125), SITE(150860)), Value(0.124)); Value v0_101913 = add(get(q2_101903, NM(296), SITE(150861)), Value(0.124)); Value v1_101914 = add(get(q2_101903, NM(296), SITE(150862)), Value(0.001)); Value a2_101915 = listed({Value((num(x_101907) - (num(get(p_101897, NM(186), SITE(150863))) * half6_101905))), Value(y02_101909), Value((num(z_101908) - (num(get(p_101897, NM(126), SITE(150864))) * half6_101905)))}); Value b_101916 = listed({add(x_101907, Value((num(get(p_101897, NM(186), SITE(150865))) * half6_101905))), Value(y02_101909), add(z_101908, Value((num(get(p_101897, NM(126), SITE(150866))) * half6_101905)))});
(void)({ const Value t240468 = add(({ const Value t240467 = get(out10_101875, NM(1810), SITE(150867)); truthy(t240467) ? t240467 : Value(0.0); }), Value(1.0)); set(out10_101875, NM(1810), t240468, SITE(150868)); t240468; });
(void)({ const Value t240469 = all6_101879; ({ const Value t240470[] = {listed({X_101893, ({ Arr* t240471 = array(24); spread(t240471, a2_101915); t240471->push(u0_101911); t240471->push(v0_101913); spread(t240471, b_101916); t240471->push(u1_101912); t240471->push(v0_101913); t240471->push(element(b_101916, 0.0)); t240471->push(Value(y12_101910)); t240471->push(element(b_101916, 2.0)); t240471->push(u1_101912); t240471->push(v1_101914); spread(t240471, a2_101915); t240471->push(u0_101911); t240471->push(v0_101913); t240471->push(element(b_101916, 0.0)); t240471->push(Value(y12_101910)); t240471->push(element(b_101916, 2.0)); t240471->push(u1_101912); t240471->push(v1_101914); t240471->push(element(a2_101915, 0.0)); t240471->push(Value(y12_101910)); t240471->push(element(a2_101915, 2.0)); t240471->push(u0_101911); t240471->push(v1_101914); Value{t240471}; })})}; invoke(t240469, NM(2), SITE(150869), t240470, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// led 143698
Value w17304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102749 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152965)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152961)), 1.0), NM(809), SITE(152962)), goal_102749) ? get(self, NM(174), SITE(152960)) : Value(0.0)) : Value((equal(({ Value t242338; t242338 = ({ const Value t242339 = element(get(self, NM(152), SITE(152963)), 0.0); if (t242339.none()) goto L242337; get(t242339, NM(809), SITE(152964)); }); L242337: t242338; }), goal_102749) ? 1.0 : 0.0)));
}
// round12 144128
Value w17360(const Call& c) { Globals& G = *now_; (void)c;     Value g_103001 = c[0]; Value y_103002 = c[1]; 
double d_103003 = ({ double t243029 = (num(element(get(g_103001, NM(8), SITE(153579)), 0.0)) - num(y_103002)); Jmax(t243029, (num(y_103002) - num(element(get(g_103001, NM(8), SITE(153580)), 1.0)))); });
return ((d_103003 <= 0.0) ? Value(1.0) : ({ const Value t243030[] = {Value((d_103003 / num(({ const Value t243031 = get(g_103001, NM(644), SITE(153581)); truthy(t243031) ? t243031 : Value(11.0); }))))}; call(G.soft8_4759, undefined, t243030, uint32_t(1)); }));
}
// function 146251
Value w17497(const Call& c) { (void)c;   const double way4_103472 = num(c.fn->held_()[0]); const Value chute2_103468 = c.fn->held_()[1]; const double v0_103471 = num(c.fn->held_()[2]);  Value v_103473 = c[0]; 
return Value(({ double t244122 = (less(v_103473, Value(30.0), 0) ? ((num(v_103473) * num(v_103473)) / 24.0) : 0.0); Jmax(t244122, (way4_103472 * (truthy(({ const Value t244121 = chute2_103468; !truthy(t244121) ? t244121 : Value(less(v_103473, Value(v0_103471), 0)); })) ? (num(v_103473) / v0_103471) : (((num(v_103473) * num(v_103473)) / v0_103471) / v0_103471)))); }));
}
// A_2 146531
Value w17536(const Call& c) { (void)c;     Value K2_103645 = c[0]; Value X_103646 = c[1]; 
return ({ const Value t244540 = get(K2_103645, NM(515), SITE(154944)); ({ const Value t244541[] = {X_103646}; invoke(t244540, NM(42), SITE(154945), t244541, uint32_t(1)); }); });
}
// P15 146558
Value f17545(Value u_103690, Value T6_103661, Value side8_103669, Value z_103675, Value w_103654, Value off3_103680, Value E2_103662, Value H7_103676) { Globals& G = *now_; 
Value p_103691 = ({ const Value t244600 = T6_103661; ({ const Value t244601[] = {u_103690, Value(object())}; invoke(t244600, NM(81), SITE(154989), t244601, uint32_t(2)); }); }); Value o_103692 = ({ const Value t244602 = T6_103661; ({ const Value t244603[] = {p_103691, u_103690, add(Value((less(side8_103669, Value(0.0), 0) ? (30.0 - num(z_103675)) : (num(add(Value((30.0 - num(({ const Value t244604[] = {({ const Value t244605 = w_103654; ({ const Value t244606[] = {u_103690}; invoke(t244605, NM(661), SITE(154990), t244606, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244604, uint32_t(1)); })))), z_103675)) - 35.6))), off3_103680)}; invoke(t244602, NM(2467), SITE(154991), t244603, uint32_t(3)); }); });
return listed({Value(({ Value t244608 = ({ Value t244607 = get(p_103691, NM(7), SITE(154992)); add(t244607, element(o_103692, 0.0)); }); (num(t244608) - num(element(E2_103662, 0.0))); })), Value(({ Value t244611 = add(({ const Value t244609 = w_103654; ({ const Value t244610[] = {u_103690}; invoke(t244609, NM(42), SITE(154993), t244610, uint32_t(1)); }); }), H7_103676); (num(t244611) - num(element(E2_103662, 1.0))); })), Value(({ Value t244613 = ({ Value t244612 = get(p_103691, NM(522), SITE(154994)); add(t244612, element(o_103692, 1.0)); }); (num(t244613) - num(element(E2_103662, 2.0))); }))});
}
// face7 146588
Value f17551(Value y_103750, Value z_103751, Value w0_103752, Value w1_103753, Value c2_103754, Value q2_103755, double o_103756, Value L5_103713, double g_103735, double back6_103723, Value C7_103718, Value U2_103716, Value V5_103717) { if (missing(o_103756)) o_103756 = 0.0; 
return ({ const Value t244676 = L5_103713; ({ const Value t244677[] = {f17549((g_103735 + (back6_103723 * o_103756)), y_103750, Value((-num(w0_103752))), C7_103718, U2_103716, V5_103717), f17549((g_103735 + (back6_103723 * o_103756)), y_103750, w0_103752, C7_103718, U2_103716, V5_103717), f17549((g_103735 + (back6_103723 * o_103756)), z_103751, w1_103753, C7_103718, U2_103716, V5_103717), f17549((g_103735 + (back6_103723 * o_103756)), z_103751, Value((-num(w1_103753))), C7_103718, U2_103716, V5_103717), c2_103754, q2_103755}; invoke(t244676, NM(767), SITE(155028), t244677, uint32_t(6)); }); });
}
// lift 147726
Value w17623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246030 = get(self, NM(220), SITE(156157)); ({ const double t246029 = ({ const double t246028 = (-1.0); put(get(self, NM(220), SITE(156156)), Value(1.0), Value(t246028)); t246028; }); put(t246030, Value(0.0), Value(t246029)); t246029; }); });
(void)({ Value t246033 = get(self, NM(473), SITE(156159)); ({ const double t246032 = ({ const double t246031 = 0.0; put(get(self, NM(473), SITE(156158)), Value(1.0), Value(t246031)); t246031; }); put(t246033, Value(0.0), Value(t246032)); t246032; }); });
return undefined;
}
// function 148387
Value w17672(const Call& c) { (void)c;   const Value f3_104563 = c.fn->held_()[0]; const Value p_104565 = c.fn->held_()[1]; Box* i_104564 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t246866 = listOf(c[0]); Value u_104566 = element(t246866, 0.0); Value v_104567 = element(t246866, 1.0); Value k_104568 = c[1]; 
return ({ const Value t246867 = f3_104563; ({ const Value t246868[] = {({ Arr* t246869 = array(3); spread(t246869, p_104565); t246869->push(u_104566); t246869->push(v_104567); Value{t246869}; }), Value((num(add(Value((num(i_104564->v) * 6.0)), k_104568)) * 5.0))}; invoke(t246867, NM(76), SITE(156948), t246868, uint32_t(2)); }); });
}
// css6 148658
Value w17693(const Call& c) { (void)c;     Value c2_104718 = c[0]; Value t247167 = c[1]; if (t247167.undef()) t247167 = Value(1.0); Value a2_104719 = t247167; 
return glue({TX(218), Value(double(i32(num(element(c2_104718, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104718, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104718, 2.0))) | i32(0.0))), TX(1), a2_104719, TX(22)});
}
// function 150093
Value w17824(const Call& c) { (void)c;     Value a2_105501 = c[0]; Value b_105502 = c[1]; 
return Value(({ Value t249512 = element(a2_105501, 0.0); (num(t249512) - num(element(b_105502, 0.0))); }));
}
// out10 150359
Value f17864(Value v_105697, Value L5_105676) { 
return ({ const Value t249837 = L5_105676; ({ const Value t249838[] = {v_105697}; invoke(t249837, NM(193), SITE(159497), t249838, uint32_t(1)); }); });
}
Value w17864(const Call& c) { (void)c; const Value L5_105676 = c.fn->held_()[0]; return Value(f17864(c[0], L5_105676)); }
// function 150471
Value w17872(const Call& c) { (void)c;   Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105732 = c.fn->held_()[1]; const Value C7_105735 = c.fn->held_()[2]; const double mid6_105737 = num(c.fn->held_()[3]);  Value c2_105777 = c[0]; 
return Value(((equal(get(c2_105777, NM(152), SITE(159977)), TX(5439)) && ({ Value t250254 = ({ Value t250253 = get(q2_105733->v, NM(868), SITE(159978)); add(t250253, Value(({ double t250252 = ({ Value t250251 = get(c2_105777, NM(61), SITE(159979)); (num(t250251) - num(get(c2_105777, NM(8), SITE(159980)))); }); (t250252 * num(get(q2_105733->v, NM(152), SITE(159981)))); }))); }); less(t250254, Value((num(get(box11_105732, NM(140), SITE(159982))) - 124.0)), 1); })) && (equal(get(C7_105735, NM(271), SITE(159991)), TX(9)) ? ({ double t250257 = (mid6_105737 + ({ double t250256 = ({ Value t250255 = get(c2_105777, NM(7), SITE(159983)); (num(t250255) - num(get(c2_105777, NM(61), SITE(159984)))); }); (t250256 * num(get(q2_105733->v, NM(152), SITE(159985)))); })); (t250257 < (num(get(box11_105732, NM(4), SITE(159986))) * 0.44)); }) : ({ double t250260 = (mid6_105737 + ({ Value t250259 = ({ Value t250258 = get(c2_105777, NM(7), SITE(159987)); add(t250258, get(c2_105777, NM(61), SITE(159988))); }); (num(t250259) * num(get(q2_105733->v, NM(152), SITE(159989)))); })); (t250260 > (num(get(box11_105732, NM(4), SITE(159990))) * 0.56)); }))));
}
// clear 150668
Value w17888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250326 = 0.0; set(self, NM(126), Value(t250326), SITE(160057)); t250326; });
(void)({ const double t250332 = ({ const double t250331 = ({ const double t250330 = ({ const double t250329 = ({ const double t250328 = ({ const double t250327 = 0.0; set(self, NM(512), Value(t250327), SITE(160058)); t250327; }); set(self, NM(915), Value(t250328), SITE(160059)); t250328; }); set(self, NM(3739), Value(t250329), SITE(160060)); t250329; }); set(self, NM(586), Value(t250330), SITE(160061)); t250330; }); set(self, NM(285), Value(t250331), SITE(160062)); t250331; }); set(self, NM(2989), Value(t250332), SITE(160063)); t250332; });
(void)({ const bool t250333 = true; set(self, NM(1398), Value(t250333), SITE(160064)); t250333; });
(void)({ const double t250334 = 0.0; set(self, NM(3740), Value(t250334), SITE(160065)); t250334; });
(void)({ const Value t250335 = get(self, NM(834), SITE(160066)); ({ const Value t250336[] = {Value(0.0)}; invoke(t250335, NM(204), SITE(160067), t250336, uint32_t(1)); }); });
(void)({ const Value t250337 = get(self, NM(3738), SITE(160068)); ({ const Value t250338[] = {Value(0.0)}; invoke(t250337, NM(204), SITE(160069), t250338, uint32_t(1)); }); });
return undefined;
}
// clip 152408
Value w18002(const Call& c) { (void)c;     Value x_106521 = c[0]; Value keys4_106522 = c[1]; Value first4_106523 = c[2]; 
return made(SHAPE(2459), {TX(14035), x_106521, keys4_106522, get(element(keys4_106522, (num(lengthOf(keys4_106522, SITE(161006))) - 1.0)), NM(174), SITE(161007)), first4_106523});
}
// getUp 152736
Value w18030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106653 = c[0]; 
return listed({({ const Value t252241[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5052), Value(34.0)}), listed({Value(0.44), Value(G.AN_5052), Value(6.0)}), TX(14033), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252241, uint32_t(10)); }), ({ const Value t252242[] = {Value((0.45 / num(w_106653))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5052), Value(0.0)}), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252242, uint32_t(10)); }), ({ const Value t252243[] = {Value((1.0 / num(w_106653))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14029), TX(14029), Value(180.0)}; call(G.key3_5078, undefined, t252243, uint32_t(10)); }), ({ const Value t252244[] = {Value((1.6 / num(w_106653))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14029), TX(14030), Value(180.0)}; call(G.key3_5078, undefined, t252244, uint32_t(10)); }), ({ const Value t252245[] = {Value((2.1 / num(w_106653))), Value((-0.4)), Value(G.STAND2_5056), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5052), Value(0.0)}), listed({Value(0.0), Value(G.AN_5052), Value(0.0)}), TX(2301), TX(2301), Value(180.0)}; call(G.key3_5078, undefined, t252245, uint32_t(10)); })});
}
// function 152896
Value w18051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106762 = c.fn->held_()[0];  Value q2_106765 = c[0]; 
(void)({ Value t252657 = get(self, NM(365), SITE(161714)); ({ const double t252656 = 0.0; put(t252657, add(i_106762, Value(9.0)), Value(t252656)); t252656; }); });
(void)({ const Value t252658 = TX(267); set(q2_106765, NM(84), t252658, SITE(161715)); t252658; });
return undefined;
}
// extras 153660
Value w18082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107139 = c[0]; Value v_107140 = c[1]; Value ox_107141 = c[2]; Value y_107142 = c[3]; Value k_107143 = c[4]; 
Value g_107144 = get(self, NM(3464), SITE(162890)); Value p_107145 = get(self, NM(2040), SITE(162891)); Value c2_107146 = get(self, NM(2210), SITE(162892)); Value d_107147 = get(self, NM(1083), SITE(162893)); Value t_107148 = get(self, NM(219), SITE(162894)); Value kind3_107149 = get(self, NM(83), SITE(162895));
(void)({ const Value t253897 = ({ const Value t253896 = TX(225); set(x_107139, NM(325), t253896, SITE(162896)); t253896; }); set(x_107139, NM(303), t253897, SITE(162897)); t253897; });
if (truthy(({ const bool t253898 = less(get(self, NM(3771), SITE(162898)), Value(0.02), 1); !t253898 ? Value(t253898) : get(self, NM(1082), SITE(162899)); }))) {
(void)({ const Value t253899 = self; ({ const Value t253900[] = {x_107139, ox_107141, y_107142, k_107143}; invoke(t253899, NM(3832), SITE(162900), t253900, uint32_t(4)); }); });
}
if (truthy(({ const bool t253901 = less(get(self, NM(164), SITE(162901)), Value(0.02), 1); !t253901 ? Value(t253901) : get(self, NM(1082), SITE(162902)); }))) {
(void)({ const Value t253902 = self; ({ const Value t253903[] = {x_107139, ox_107141, y_107142, k_107143}; invoke(t253902, NM(160), SITE(162903), t253903, uint32_t(4)); }); });
}
if (truthy(({ const Value t253907 = ({ const Value t253906 = ({ const Value t253905 = ({ const Value t253904 = c2_107146; !truthy(t253904) ? t253904 : Value(less(get(c2_107146, NM(1992), SITE(162904)), Value(45.0), 1)); }); !truthy(t253905) ? t253905 : get(c2_107146, NM(3259), SITE(162905)); }); !truthy(t253906) ? t253906 : d_107147; }); !truthy(t253907) ? t253907 : Value(!equal(kind3_107149, TX(529))); }))) {
{
Value s2_107152 = get(c2_107146, NM(516), SITE(162906)); Value X_107153 = add(ox_107141, Value(((num(element(d_107147, 1.0)) - 0.02) * num(k_107143)))); double Y_107154 = (num(y_107142) - ((num(get(g_107144, NM(227), SITE(162907))) * 0.8) * num(k_107143))); double r4_107155 = (0.3 * num(k_107143));
(void)({ const Value t253908 = get(G.C_30, NM(211), SITE(162908)); set(x_107139, NM(289), t253908, SITE(162909)); t253908; });
(void)({ const double t253909 = 0.7; set(x_107139, NM(30), Value(t253909), SITE(162910)); t253909; });
(void)({ const double t253910 = 0.7; set(x_107139, NM(290), Value(t253910), SITE(162911)); t253910; });
(void)({ const Value t253911 = x_107139; invoke(t253911, NM(119), SITE(162912), nullptr, uint32_t(0)); });
{ double i_107156 = 0.0;
for (; (i_107156 < 6.0); (i_107156 = (i_107156 + 1.0))) {
{
double a2_107157 = ({ double t253913 = (i_107156 * 1.05); (t253913 + (num(element(s2_107152, i_107156)) * 0.4)); }); double q2_107158 = (r4_107155 * (0.55 + (0.45 * std::fabs(num(element(s2_107152, Jmod((i_107156 + 2.0), 6.0)))))));
(void)({ const Value t253914 = x_107139; ({ const Value t253915[] = {X_107153, Value(Y_107154)}; invoke(t253914, NM(326), SITE(162913), t253915, uint32_t(2)); }); });
(void)({ const Value t253916 = x_107139; ({ const Value t253917[] = {add(X_107153, Value(((std::cos(a2_107157) * q2_107158) * 0.5))), Value((Y_107154 + ((std::sin(a2_107157) * q2_107158) * 0.32)))}; invoke(t253916, NM(276), SITE(162914), t253917, uint32_t(2)); }); });
(void)({ const Value t253918 = x_107139; ({ const Value t253919[] = {add(X_107153, Value((std::cos((a2_107157 + 0.25)) * q2_107158))), Value((Y_107154 + ((std::sin((a2_107157 + 0.25)) * q2_107158) * 0.55)))}; invoke(t253918, NM(276), SITE(162915), t253919, uint32_t(2)); }); });
}
} }
(void)({ const Value t253920 = x_107139; invoke(t253920, NM(291), SITE(162916), nullptr, uint32_t(0)); });
(void)({ const double t253921 = 1.0; set(x_107139, NM(30), Value(t253921), SITE(162917)); t253921; });
}
}
if (truthy(({ const Value t253923 = ({ const Value t253922 = get(self, NM(488), SITE(162918)); !truthy(t253922) ? t253922 : Value(equal(get(get(self, NM(488), SITE(162919)), NM(1230), SITE(162920)), Value(2.0))); }); !truthy(t253923) ? t253923 : Value(!truthy(get(get(self, NM(488), SITE(162921)), NM(3792), SITE(162922)))); }))) {
{
Value b_107159 = get(self, NM(488), SITE(162923)); Value drop4_107160 = ({ const Value t253924[] = {Value((num(get(b_107159, NM(174), SITE(162924))) / 0.15))}; call(G.clamp21_5037, undefined, t253924, uint32_t(1)); }); double a0_107161 = ({ Value t253925 = get(self, NM(435), SITE(162925)); (num(t253925) * (equal(get(self, NM(2009), SITE(162926)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_107162 = add(ox_107141, Value(((num(get(self, NM(435), SITE(162927))) * 0.12) * num(k_107143)))); double y12_107163 = (num(y_107142) - (0.28 * num(k_107143))); Value x2_107164 = add(ox_107141, Value(((a0_107161 - 0.15) * num(k_107143)))); double y2_107165 = (num(y_107142) - (num(({ const Value t253926[] = {Value(0.3), get(b_107159, NM(8), SITE(162928)), drop4_107160}; call(G.mix12_5038, undefined, t253926, uint32_t(3)); })) * num(k_107143)));
(void)({ const Value t253927 = TX(241); set(x_107139, NM(325), t253927, SITE(162929)); t253927; });
for (Walk t253928(listed({listed({TX(14055), Value(0.1)}), listed({TX(14056), Value(0.07)})})); t253928.next();) { const Value t253929 = listOf(t253928.now()); Value col_107166 = element(t253929, 0.0); Value w_107167 = element(t253929, 1.0);
{
(void)({ const Value t253930 = col_107166; set(x_107139, NM(289), t253930, SITE(162930)); t253930; });
(void)({ const double t253932 = ({ double t253931 = (less(w_107167, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t253931, (num(w_107167) * num(k_107143))); }); set(x_107139, NM(290), Value(t253932), SITE(162931)); t253932; });
(void)({ const Value t253933 = x_107139; invoke(t253933, NM(119), SITE(162932), nullptr, uint32_t(0)); });
(void)({ const Value t253934 = x_107139; ({ const Value t253935[] = {x12_107162, Value(y12_107163)}; invoke(t253934, NM(326), SITE(162933), t253935, uint32_t(2)); }); });
(void)({ const Value t253936 = x_107139; ({ const Value t253937[] = {x2_107164, Value(y2_107165)}; invoke(t253936, NM(276), SITE(162934), t253937, uint32_t(2)); }); });
(void)({ const Value t253938 = x_107139; invoke(t253938, NM(291), SITE(162935), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253939 = TX(14057); set(x_107139, NM(289), t253939, SITE(162936)); t253939; });
(void)({ const double t253940 = Jmax(1.0, (0.02 * num(k_107143))); set(x_107139, NM(290), Value(t253940), SITE(162937)); t253940; });
(void)({ const Value t253941 = x_107139; invoke(t253941, NM(119), SITE(162938), nullptr, uint32_t(0)); });
(void)({ const Value t253942 = x_107139; ({ const Value t253943[] = {x12_107162, Value((y12_107163 - (0.015 * num(k_107143))))}; invoke(t253942, NM(326), SITE(162939), t253943, uint32_t(2)); }); });
(void)({ const Value t253944 = x_107139; ({ const Value t253945[] = {x2_107164, Value((y2_107165 - (0.015 * num(k_107143))))}; invoke(t253944, NM(276), SITE(162940), t253945, uint32_t(2)); }); });
(void)({ const Value t253946 = x_107139; invoke(t253946, NM(291), SITE(162941), nullptr, uint32_t(0)); });
(void)({ const Value t253947 = TX(11934); set(x_107139, NM(27), t253947, SITE(162942)); t253947; });
(void)({ const Value t253948 = x_107139; invoke(t253948, NM(119), SITE(162943), nullptr, uint32_t(0)); });
(void)({ const Value t253949 = x_107139; ({ const Value t253950[] = {x2_107164, Value(y2_107165), Value(Jmax(1.6, (0.06 * num(k_107143)))), Value(0.0), Value(G.TAU63_5032)}; invoke(t253949, NM(275), SITE(162944), t253950, uint32_t(5)); }); });
(void)({ const Value t253951 = x_107139; invoke(t253951, NM(204), SITE(162945), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t253957 = ({ const Value t253954 = ({ const bool t253952 = ((less(get(self, NM(677), SITE(162946)), Value(1.0), 1) && !truthy(c2_107146)) && !equal(kind3_107149, TX(529))); !t253952 ? Value(t253952) : get(self, NM(101), SITE(162947)); }); !truthy(t253954) ? t253954 : Value(less(({ const Value t253953 = get(t_107148, NM(1913), SITE(162948)); truthy(t253953) ? t253953 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t253957) ? t253957 : Value(less(({ Value t253956 = get(self, NM(296), SITE(162949)); add(t253956, Value(std::fabs(num(({ const Value t253955 = get(t_107148, NM(127), SITE(162950)); truthy(t253955) ? t253955 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_107168 = ({ const Value t253958[] = {Value(({ double t253963 = ({ Value t253962 = ({ const Value t253959 = get(t_107148, NM(127), SITE(162951)); truthy(t253959) ? t253959 : Value(0.0); }); (num(t253962) * num(({ const Value t253961 = ({ const Value t253960 = get(get(self, NM(186), SITE(162952)), NM(3817), SITE(162953)); truthy(t253960) ? t253960 : element(G.CG_5106, kind3_107149); }); truthy(t253961) ? t253961 : Value(0.52); }))); }); (t253963 / num(get(self, NM(435), SITE(162954)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp21_5037, undefined, t253958, uint32_t(3)); }); double st6_107169 = (truthy(get(get(self, NM(186), SITE(162961)), NM(129), SITE(162962))) ? (1.0 - ({ Value t253964 = get(get(self, NM(186), SITE(162955)), NM(129), SITE(162956)); (num(t253964) / num(get(self, NM(435), SITE(162957)))); })) : (equal(kind3_107149, TX(13906)) ? 0.64 : (equal(get(self, NM(2009), SITE(162960)), Value(1.0)) ? 0.39 : (truthy(({ const Value t253965 = G.REAR_5047; ({ const Value t253966[] = {get(self, NM(532), SITE(162958))}; invoke(t253965, NM(84), SITE(162959), t253966, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_107170 = ({ const Value t253967[] = {add(Value(st6_107169), move3_107168)}; call(G.clamp21_5037, undefined, t253967, uint32_t(1)); });
(void)({ const double t253968 = 2.0; set(x_107139, NM(290), Value(t253968), SITE(162963)); t253968; });
(void)({ const Value t253969 = TX(241); set(x_107139, NM(325), t253969, SITE(162964)); t253969; });
{ double i_107171 = 0.0;
for (; (i_107171 < 2.0); (i_107171 = (i_107171 + 1.0))) {
{
Value q2_107172 = (truthy(i_107171) ? Value((1.0 - num(R6_107170))) : R6_107170); Value s2_107173 = ({ Value t253971 = get(self, NM(855), SITE(162965)); element(t253971, i_107171); }); Value m3_107174 = add(ox_107141, Value((num((truthy(i_107171) ? get(g_107144, NM(149), SITE(162966)) : get(g_107144, NM(148), SITE(162967)))) * num(k_107143)))); double L5_107175 = ((num(q2_107172) * 0.8) * Jmax(num(k_107143), 11.0));
if (less(q2_107172, Value(0.02), 0)) {
continue;
}
(void)({ const Value t253972 = (equal(s2_107173, Value(2.0)) ? get(G.C_30, NM(24), SITE(162968)) : (equal(s2_107173, Value(1.0)) ? get(G.C_30, NM(32), SITE(162969)) : TX(14058))); set(x_107139, NM(289), t253972, SITE(162970)); t253972; });
(void)({ const Value t253973 = x_107139; invoke(t253973, NM(119), SITE(162971), nullptr, uint32_t(0)); });
(void)({ const Value t253974 = x_107139; ({ const Value t253975[] = {Value((num(m3_107174) - (L5_107175 * 0.5))), add(y_107142, Value(1.0))}; invoke(t253974, NM(326), SITE(162972), t253975, uint32_t(2)); }); });
(void)({ const Value t253976 = x_107139; ({ const Value t253977[] = {add(m3_107174, Value((L5_107175 * 0.5))), add(y_107142, Value(1.0))}; invoke(t253976, NM(276), SITE(162973), t253977, uint32_t(2)); }); });
(void)({ const Value t253978 = x_107139; invoke(t253978, NM(291), SITE(162974), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253979 = TX(225); set(x_107139, NM(325), t253979, SITE(162975)); t253979; });
}
}
double f3_107150 = ({ Value t253980 = get(self, NM(79), SITE(162976)); Jmax(num(t253980), num(get(self, NM(3774), SITE(162977)))); }); Value n3_107151 = (less(get(t_107148, NM(2304), SITE(162979)), Value(0.05), 1) ? get(t_107148, NM(2304), SITE(162978)) : Value(0.0));
if (truthy(({ const bool t253981 = (f3_107150 > 0.05); t253981 ? Value(t253981) : n3_107151; }))) {
{ double j_107176 = 0.0;
for (; ({ double t253983 = j_107176; less(Value(t253983), lengthOf(get(g_107144, NM(1880), SITE(162980)), SITE(162981)), 0); }); (j_107176 = (j_107176 + 1.0))) {
{
if ((less(lengthOf(get(g_107144, NM(1880), SITE(162982)), SITE(162983)), Value(4.0), 1) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_107177 = ({ Value t253984 = get(g_107144, NM(1880), SITE(162984)); element(t253984, j_107176); }); double L5_107178 = ({ double t253986 = (({ double t253985 = ((f3_107150 * 0.55) + (num(n3_107151) * 0.7)); (t253985 * (0.7 + (0.5 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_107143), 12.0)); (t253986 * (less(lengthOf(get(g_107144, NM(1880), SITE(162985)), SITE(162986)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_107179 = Jmax(1.2, (0.05 * num(k_107143)));
(void)({ const Value t253987 = x_107139; invoke(t253987, NM(35), SITE(162987), nullptr, uint32_t(0)); });
(void)({ const Value t253988 = self; ({ const Value t253989[] = {get(q2_107177, NM(7), SITE(162988)), get(q2_107177, NM(8), SITE(162989))}; invoke(t253988, NM(1145), SITE(162990), t253989, uint32_t(2)); }); });
(void)({ const Value t253990 = x_107139; ({ const Value t253991[] = {add(ox_107141, Value((num(get(self, NM(185), SITE(162991))) * num(k_107143)))), Value((num(y_107142) - (num(get(self, NM(881), SITE(162992))) * num(k_107143))))}; invoke(t253990, NM(187), SITE(162993), t253991, uint32_t(2)); }); });
if (equal(kind3_107149, TX(770))) {
(void)({ const Value t253992 = x_107139; ({ const Value t253993[] = {Value((M_PI / 2.0))}; invoke(t253992, NM(279), SITE(162994), t253993, uint32_t(1)); }); });
}
{ double i_107180 = 0.0;
for (; (i_107180 < 2.0); (i_107180 = (i_107180 + 1.0))) {
{
double l_107181 = (L5_107178 * (truthy(i_107180) ? 0.55 : 1.0));
(void)({ const Value t253995 = (truthy(n3_107151) ? (truthy(i_107180) ? TX(14059) : get(G.C_30, NM(1119), SITE(162995))) : (truthy(i_107180) ? TX(328) : ((f3_107150 > 0.6) ? get(G.C_30, NM(1635), SITE(162996)) : get(G.C_30, NM(32), SITE(162997))))); set(x_107139, NM(289), t253995, SITE(162998)); t253995; });
(void)({ const double t253996 = (truthy(i_107180) ? 1.0 : 1.3); set(x_107139, NM(290), Value(t253996), SITE(162999)); t253996; });
(void)({ const Value t253997 = x_107139; invoke(t253997, NM(119), SITE(163000), nullptr, uint32_t(0)); });
(void)({ const Value t253998 = x_107139; ({ const Value t253999[] = {Value((-1.0)), Value((-W9_107179))}; invoke(t253998, NM(326), SITE(163001), t253999, uint32_t(2)); }); });
(void)({ const Value t254000 = x_107139; ({ const Value t254001[] = {Value(((-l_107181) * 0.55)), Value(((-W9_107179) * 1.8)), Value((-l_107181)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * W9_107179))}; invoke(t254000, NM(327), SITE(163002), t254001, uint32_t(4)); }); });
(void)({ const Value t254002 = x_107139; ({ const Value t254003[] = {Value(((-l_107181) * 0.55)), Value((W9_107179 * 1.8)), Value((-1.0)), Value(W9_107179)}; invoke(t254002, NM(327), SITE(163003), t254003, uint32_t(4)); }); });
(void)({ const Value t254004 = x_107139; invoke(t254004, NM(291), SITE(163004), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t254005 = x_107139; invoke(t254005, NM(40), SITE(163005), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(677), SITE(163006)), Value(1.0), 1) && !truthy(c2_107146)) && !truthy(get(self, NM(1092), SITE(163007))))) {
(void)({ const Value t254006 = self; ({ const Value t254007[] = {x_107139, ox_107141, y_107142, k_107143}; invoke(t254006, NM(743), SITE(163008), t254007, uint32_t(4)); }); });
}
return undefined;
}
// warm14 154965
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107863 = c[0]; 
(void)({ const Value t255743 = G.GL2_4867; invoke(t255743, NM(743), SITE(164510), nullptr, uint32_t(0)); });
if (truthy(worker_107863)) {
(void)call(G.warm13_4797, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// len2 156089
Value w18260(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108387 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(166437)), Value(1.0), 0) ? add(({ const Value t257602 = Value((num(mm_108387) / 25.4)); ({ const Value t257603[] = {Value(1.0)}; invoke(t257602, NM(437), SITE(166435), t257603, uint32_t(1)); }); }), TX(14127)) : add(({ const Value t257604 = Value((num(mm_108387) / 1000.0)); ({ const Value t257605[] = {Value(2.0)}; invoke(t257604, NM(437), SITE(166436), t257605, uint32_t(1)); }); }), TX(1967)));
}
// headOf2 156112
Value w18274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108401 = c[0]; 
return ({ const Value t257627 = ({ const Value t257626 = ({ Value t257620 = G.OWN8_5154; element(t257620, ({ const Value t257619 = get(c2_108401, NM(2001), SITE(166457)); !t257619.none() ? t257619 : get(c2_108401, NM(532), SITE(166458)); })); }); truthy(t257626) ? t257626 : ({ Value t257622; t257622 = ({ const Value t257625 = ({ const Value t257623 = G.HEADS_5153; ({ const Value t257624[] = {Value(function(w18275, "", 1, {c2_108401}, 2))}; invoke(t257623, NM(208), SITE(166459), t257624, uint32_t(1)); }); }); if (t257625.none()) goto L257621; element(t257625, 0.0); }); L257621: t257622; }); }); truthy(t257627) ? t257627 : G.FUN_5156; });
}
// say 157200
Value w18400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108698 = c[0]; Value t258508 = c[1]; if (t258508.undef()) t258508 = Value(array()); Value l_108699 = t258508; 
if (truthy(get(self, NM(450), SITE(167316)))) {
(void)({ const Value t258509 = get(self, NM(153), SITE(167317)); ({ const Value t258510[] = {({ Arr* t258511 = array(3); t258511->push(kind3_108698); t258511->push(get(self, NM(80), SITE(167318))); spread(t258511, l_108699); Value{t258511}; })}; invoke(t258509, NM(2356), SITE(167319), t258510, uint32_t(1)); }); });
}
return undefined;
}
// clamp27 157683
Value w18429(const Call& c) { (void)c;     Value x_108825 = c[0]; Value t258968 = c[1]; if (t258968.undef()) t258968 = Value(0.0); Value a2_108826 = t258968; Value t258969 = c[2]; if (t258969.undef()) t258969 = Value(1.0); Value b_108827 = t258969; 
return (less(x_108825, a2_108826, 0) ? a2_108826 : (less(x_108825, b_108827, 1) ? b_108827 : x_108825));
}
// function 159862
Value w18631(const Call& c) { (void)c;   const Value many4_109667 = c.fn->held_()[0];  Value v2_109675 = c[0]; 
return Value(equal(get(v2_109675, NM(51), SITE(170640)), many4_109667));
}
// function 159965
Value w18650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t261964 = false; set(self, NM(4054), Value(t261964), SITE(170776)); t261964; });
return undefined;
}
// function 160230
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value e_109833 = c[0]; 
return Value((({ Value t262429 = ({ const double t262426 = ({ Value t262424 = get(e_109833, NM(1751), SITE(171182)); (num(t262424) * double(less(get(e_109833, NM(140), SITE(171183)), Value(1000.0), 0))); }); truthy(t262426) ? Value(t262426) : ({ const Value t262425[] = {e_109833, TX(2215), TX(2077), TX(14447)}; call(G.at16_5367, undefined, t262425, uint32_t(4)); }); }); (num(t262429) * num(({ Value t262428 = ({ Value t262427 = get(e_109833, NM(502), SITE(171184)); add(t262427, get(e_109833, NM(426), SITE(171185))); }); add(t262428, Value((0.3 * num(get(e_109833, NM(549), SITE(171186)))))); }))); }) * 0.7));
}
// function 160294
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109893 = c[0]; 
return Value(({ Value t262880 = ({ const Value t262878[] = {e_109893, TX(594), TX(2103), TX(14464), TX(13074)}; call(G.at16_5367, undefined, t262878, uint32_t(5)); }); (num(t262880) * num(({ Value t262879 = get(e_109893, NM(549), SITE(171404)); add(t262879, Value((0.3 * num(get(e_109893, NM(426), SITE(171405)))))); }))); }));
}
// function 160323
Value w18779(const Call& c) { (void)c;     Value e_109920 = c[0]; 
return Value((({ Value t263043 = ({ const Value t263039 = e_109920; ({ const Value t263040[] = {TX(486), TX(600), TX(3654)}; invoke(t263039, NM(81), SITE(171487), t263040, uint32_t(3)); }); }); (num(t263043) * num(({ const Value t263041 = e_109920; ({ const Value t263042[] = {Value((-1.0)), Value(4.0)}; invoke(t263041, NM(624), SITE(171488), t263042, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160341
Value w18795(const Call& c) { (void)c;     Value e_109936 = c[0]; 
return Value((({ double t263153 = ({ double t263150 = ({ Value t263147 = ({ const Value t263145 = e_109936; ({ const Value t263146[] = {TX(2057), TX(600), TX(486)}; invoke(t263145, NM(81), SITE(171540), t263146, uint32_t(3)); }); }); (num(t263147) * (equal(get(e_109936, NM(623), SITE(171541)), TX(14476)) ? 0.2 : 1.0)); }); (t263150 * num(({ const Value t263148 = e_109936; ({ const Value t263149[] = {Value((-2.0)), Value(3.0)}; invoke(t263148, NM(624), SITE(171542), t263149, uint32_t(2)); }); }))); }); (t263153 * (0.5 + (0.5 * num(({ const Value t263151 = e_109936; ({ const Value t263152[] = {Value(60.0), Value(290.0)}; invoke(t263151, NM(652), SITE(171543), t263152, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 160461
Value w18898(const Call& c) { Globals& G = *now_; (void)c;     Value e_110042 = c[0]; 
return ({ const Value t263759 = ({ const Value t263758[] = {Value(18.0), Value(21.5)}; call(G.run6_5384, undefined, t263758, uint32_t(2)); }); ({ const Value t263760[] = {e_110042}; call(t263759, undefined, t263760, uint32_t(1)); }); });
}
// function 160541
Value w18933(const Call& c) { (void)c;     Value e_110082 = c[0]; 
return Value(({ double t264028 = ({ double t264027 = ({ Value t264024 = ({ const Value t264020 = e_110082; ({ const Value t264021[] = {TX(265), TX(179), TX(14445)}; invoke(t264020, NM(81), SITE(171942), t264021, uint32_t(3)); }); }); (num(t264024) * num(({ const Value t264022 = e_110082; ({ const Value t264023[] = {Value(3.0), Value(8.0)}; invoke(t264022, NM(624), SITE(171943), t264023, uint32_t(2)); }); }))); }); (t264027 * num(({ const Value t264025 = e_110082; ({ const Value t264026[] = {Value(65.0), Value(310.0)}; invoke(t264025, NM(652), SITE(171944), t264026, uint32_t(2)); }); }))); }); (t264028 * (truthy(get(e_110082, NM(4088), SITE(171945))) ? 0.05 : 0.4)); }));
}
// function 160637
Value w19023(const Call& c) { (void)c;     Value e_110172 = c[0]; 
return Value((({ double t264638 = ({ double t264637 = ({ Value t264634 = ({ const Value t264630 = e_110172; ({ const Value t264631[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t264630, NM(652), SITE(172284), t264631, uint32_t(3)); }); }); (num(t264634) * num(add(({ const Value t264632 = e_110172; ({ const Value t264633[] = {Value((-5.0)), Value(1.0)}; invoke(t264632, NM(624), SITE(172285), t264633, uint32_t(2)); }); }), Value(0.1)))); }); (t264637 * num(({ const Value t264635 = e_110172; ({ const Value t264636[] = {TX(14450)}; invoke(t264635, NM(81), SITE(172286), t264636, uint32_t(1)); }); }))); }); (t264638 * double((less(get(e_110172, NM(140), SITE(172287)), Value(2300.0), 0) && less(get(e_110172, NM(140), SITE(172288)), Value(900.0), 1)))); }) * 0.9));
}
// function 160640
Value w19034(const Call& c) { (void)c;     Value e_110183 = c[0]; 
return Value(({ double t264721 = ({ Value t264718 = ({ Value t264716 = ({ Value t264715 = get(e_110183, NM(549), SITE(172328)); add(t264715, get(e_110183, NM(426), SITE(172329))); }); add(t264716, Value((0.2 * num(get(e_110183, NM(502), SITE(172330)))))); }); (num(t264718) * (truthy(({ const Value t264717 = get(e_110183, NM(1449), SITE(172331)); truthy(t264717) ? t264717 : Value(less(get(e_110183, NM(542), SITE(172332)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t264721 * num(({ const Value t264719 = e_110183; ({ const Value t264720[] = {TX(3654), TX(634), TX(600)}; invoke(t264719, NM(81), SITE(172333), t264720, uint32_t(3)); }); }))); }));
}
// join 160892
Value w19073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110290 = c[0]; Value t265199 = c[1]; if (t265199.undef()) t265199 = null; Value wait_110291 = t265199; 
Value V5_110292 = element(G.VOX_5393, v_110290); Value m3_110293 = element(V5_110292, 7.0); const Value t265200 = listOf(element(V5_110292, 2.0)); Value a2_110294 = element(t265200, 0.0); Value b_110295 = element(t265200, 1.0); Value spot7_110296 = ({ const Value t265205 = get(m3_110293, NM(1059), SITE(172744)); !truthy(t265205) ? t265205 : ({ Value t265202; t265202 = element(({ const Value t265203 = get(self, NM(696), SITE(172745)); if (t265203.none()) goto L265201; ({ const Value t265204[] = {Value(function(w19074, "", 1, {m3_110293, b_110295, self}, 2))}; invoke(t265203, NM(70), SITE(172746), t265204, uint32_t(1)); }); }), 0.0); L265201: t265202; }); }); Value home2_110297 = ({ const Value t265208 = get(m3_110293, NM(690), SITE(172747)); !truthy(t265208) ? t265208 : ({ const Value t265206 = get(self, NM(454), SITE(172748)); ({ const Value t265207[] = {Value(function(w19075, "", 1, {b_110295, self}, 2))}; invoke(t265206, NM(70), SITE(172749), t265207, uint32_t(1)); }); }); }); Value at19_110298 = (truthy(({ Value t265212; t265212 = ({ const Value t265213 = home2_110297; if (t265213.none()) goto L265211; lengthOf(t265213, SITE(172752)); }); L265211: t265212; })) ? element(home2_110297, double(i32(({ Value t265210 = ({ const Value t265209 = self; invoke(t265209, NM(1391), SITE(172750), nullptr, uint32_t(0)); }); (num(t265210) * num(lengthOf(home2_110297, SITE(172751)))); })) | i32(0.0))) : null); Value all6_110299 = ({ const Value t265214 = self; ({ const Value t265215[] = {v_110290}; invoke(t265214, NM(3126), SITE(172753), t265215, uint32_t(1)); }); }); Value who3_110300 = (truthy(get(m3_110293, NM(425), SITE(172757))) ? ({ const Value t265220 = ({ Arr* t265216 = array(1); spread(t265216, ({ const Value t265217[] = {({ const Value t265218 = all6_110299; ({ const Value t265219[] = {Value(function(w19076, "", 1, {}, 2))}; invoke(t265218, NM(16), SITE(172754), t265219, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172755)), t265217, uint32_t(1)); })); Value{t265216}; }); ({ const Value t265221[] = {Value(function(w19077, "", 1, {self}, 2))}; invoke(t265220, NM(70), SITE(172756), t265221, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_110293, NM(2148), SITE(172758)))) {
(void)({ const Value t265224 = ({ Value t265223 = add(get(self, NM(174), SITE(172759)), Value(150.0)); add(t265223, Value((150.0 * num(({ const Value t265222 = self; invoke(t265222, NM(1391), SITE(172760), nullptr, uint32_t(0)); }))))); }); set(self, NM(4093), t265224, SITE(172761)); t265224; });
}
Value z_110301 = undefined; Value x_110302 = undefined; double vx_110303 = 0.0;
if (truthy(spot7_110296)) {
{
(void)(z_110301 = Value(({ double t265225 = (num(a2_110294) * 0.6); Jmax(t265225, num(get(spot7_110296, NM(522), SITE(172762)))); })));
(void)(x_110302 = get(spot7_110296, NM(103), SITE(172763)));
}
} else {
if (truthy(at19_110298)) {
{
(void)(z_110301 = Value(({ double t265228 = (num(a2_110294) * 0.6); Jmax(t265228, num(({ Value t265227 = get(at19_110298, NM(522), SITE(172764)); add(t265227, Value((120.0 * (num(({ const Value t265226 = self; invoke(t265226, NM(1391), SITE(172765), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_110302 = ({ Value t265230 = get(at19_110298, NM(103), SITE(172766)); add(t265230, Value((340.0 * (num(({ const Value t265229 = self; invoke(t265229, NM(1391), SITE(172767), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_110301 = Value((num(a2_110294) * ({ double t265232 = (num(b_110295) / num(a2_110294)); Jpow(t265232, num(({ const Value t265231 = self; invoke(t265231, NM(1391), SITE(172768), nullptr, uint32_t(0)); }))); }))));
(void)(x_110302 = ({ Value t265239 = ({ Value t265235 = get(self, NM(1912), SITE(172769)); add(t265235, Value(({ Value t265234 = z_110301; (num(t265234) * ((2.2 * num(({ const Value t265233 = self; invoke(t265233, NM(1391), SITE(172770), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t265239, Value(({ double t265238 = Jmin(400.0, (num(({ const Value t265236 = get(get(self, NM(472), SITE(172771)), NM(1992), SITE(172772)); truthy(t265236) ? t265236 : Value(0.0); })) * 8.0)); (t265238 * num(({ const Value t265237 = self; invoke(t265237, NM(1391), SITE(172773), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_110293, NM(1155), SITE(172774)))) {
{
(void)(vx_110303 = ({ Value t265243 = ({ const Value t265240 = self; ({ const Value t265241[] = {get(m3_110293, NM(1155), SITE(172775))}; invoke(t265240, NM(1500), SITE(172776), t265241, uint32_t(1)); }); }); (num(t265243) * (less(({ const Value t265242 = self; invoke(t265242, NM(1391), SITE(172777), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_110302 = Value(({ Value t265247 = get(self, NM(1912), SITE(172778)); (num(t265247) - ({ double t265246 = ({ double t265244 = Jsign(vx_110303); (t265244 * num(z_110301)); }); (t265246 * (1.1 + (0.5 * num(({ const Value t265245 = self; invoke(t265245, NM(1391), SITE(172779), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_110304 = ({ const Value t265248 = self; invoke(t265248, NM(1391), SITE(172780), nullptr, uint32_t(0)); }); Value t_110305 = get(self, NM(174), SITE(172781)); Value r4_110306 = made(SHAPE(2590), {v_110290, V5_110292, x_110302, z_110301, ({ const Value t265249 = get(m3_110293, NM(140), SITE(172782)); truthy(t265249) ? t265249 : Value(0.0); }), Value(vx_110303), Value((1.0 + ({ double t265251 = (equal(v_110290, TX(14497)) ? 0.1 : (truthy(({ const bool t265250 = equal(v_110290, TX(1496)); t265250 ? Value(t265250) : get(m3_110293, NM(425), SITE(172783)); })) ? 0.05 : 0.035)); (t265251 * ((2.0 * num(sd_110304)) - 1.0)); }))), (truthy(lengthOf(who3_110300, SITE(172786))) ? element(who3_110300, double(i32(({ Value t265253 = ({ const Value t265252 = self; invoke(t265252, NM(1391), SITE(172784), nullptr, uint32_t(0)); }); (num(t265253) * num(lengthOf(who3_110300, SITE(172785)))); })) | i32(0.0))) : null), Value(0.0), add(t_110305, Value((truthy(({ const Value t265255 = get(m3_110293, NM(1155), SITE(172788)); !truthy(t265255) ? t265255 : Value((std::fabs(vx_110303) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t265254 = self; invoke(t265254, NM(1391), SITE(172787), nullptr, uint32_t(0)); }))))))), add(t_110305, ({ const Value t265262 = wait_110291; !t265262.none() ? t265262 : Value(({ double t265261 = (less(lengthOf(get(self, NM(780), SITE(172791)), SITE(172792)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t265256 = self; invoke(t265256, NM(1391), SITE(172789), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t265257 = self; invoke(t265257, NM(1391), SITE(172790), nullptr, uint32_t(0)); }))))); (t265261 + ({ Value t265260 = ({ const Value t265258 = get(m3_110293, NM(3923), SITE(172793)); truthy(t265258) ? t265258 : Value(0.0); }); (num(t265260) * (less(get(self, NM(757), SITE(172795)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t265259 = self; invoke(t265259, NM(1391), SITE(172794), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t265263 = get(m3_110293, NM(3923), SITE(172796)); !truthy(t265263) ? t265263 : Value(less(get(self, NM(3138), SITE(172797)), t_110305, 1)); }))) {
(void)({ const double t265267 = ({ Value t265266 = get(r4_110306, NM(113), SITE(172798)); Jmax(num(t265266), num(({ Value t265265 = get(self, NM(3138), SITE(172799)); add(t265265, Value((12.0 * num(({ const Value t265264 = self; invoke(t265264, NM(1391), SITE(172800), nullptr, uint32_t(0)); }))))); }))); }); set(r4_110306, NM(113), Value(t265267), SITE(172801)); t265267; });
}
(void)({ const Value t265268 = get(self, NM(780), SITE(172802)); ({ const Value t265269[] = {r4_110306}; invoke(t265268, NM(2), SITE(172803), t265269, uint32_t(1)); }); });
(void)({ Value t265271; t265271 = ({ const Value t265272 = get(self, NM(171), SITE(172804)); const Value t265273 = get(t265272, NM(743), SITE(172805)); if (t265273.none()) goto L265270; ({ const Value t265274[] = {(truthy(get(r4_110306, NM(425), SITE(172807))) ? ({ const Value t265275 = all6_110299; ({ const Value t265276[] = {Value(function(w19079, "", 1, {r4_110306}, 2))}; invoke(t265275, NM(70), SITE(172806), t265276, uint32_t(1)); }); }) : all6_110299)}; call(t265273, t265272, t265274, uint32_t(1)); }); }); L265270: t265271; });
(void)({ Value t265278; t265278 = ({ const Value t265279 = self; const Value t265280 = get(t265279, NM(2104), SITE(172808)); if (t265280.none()) goto L265277; ({ const Value t265281[] = {made(SHAPE(2591), {t_110305, v_110290, Value(({ Value t265282 = x_110302; (num(t265282) - num(get(self, NM(1912), SITE(172809)))); })), z_110301})}; call(t265280, t265279, t265281, uint32_t(1)); }); }); L265277: t265278; });
return r4_110306;
}
// db2 161282
Value w19125(const Call& c) { (void)c;     Value x_110520 = c[0]; 
return Value(Jpow(10.0, (num(x_110520) / 20.0)));
}
// function 161634
Value w19162(const Call& c) { (void)c;     Value p_110653 = c[0]; 
return Value((!equal(get(p_110653, NM(2342), SITE(174014)), TX(622)) || equal(get(p_110653, NM(152), SITE(174015)), TX(14545))));
}
// toEar 162014
Value w19206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110784 = c[0]; Value z_110785 = c[1]; Value who3_110786 = c[2]; 
double d_110787 = Jmax(1.0, Jhypot(num(dx_110784), num(z_110785)));
return Value((!truthy(get(self, NM(149), SITE(174575))) ? (num(dx_110784) / d_110787) : ({ double t267065 = (((-num(get(self, NM(149), SITE(174571)))) * num(z_110785)) / d_110787); (t267065 * num((truthy(who3_110786) ? ({ const Value t267063 = who3_110786; Value t267062 = get(t267063, NM(144), SITE(174572)); if (!truthy(t267062)) { t267062 = Value((less(({ const Value t267064 = self; invoke(t267064, NM(1391), SITE(174574), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t267063, NM(144), t267062, SITE(174573)); } t267062; }) : Value(1.0)))); })));
}
// function 163051
Value w19376(const Call& c) { (void)c;     Value x_111380 = c[0]; 
return Value(!equal(x_111380, ({ 0.0; undefined; })));
}
// foot8 163419
Value f19410(Value a2_111538, Value b_111539, Value l_111540, Value al_111541, Value x_111508, Value k_111511) { if (missing(al_111541)) al_111541 = Value(0.4); 
return ({ double t269543 = Jmax(2.0, (0.07 * num(k_111511))); f2046(x_111508, a2_111538, b_111539, l_111540, Value(t269543), listed({Value(8.0), Value(12.0), Value(14.0)}), al_111541); });
}
Value w19410(const Call& c) { (void)c; const Value x_111508 = c.fn->held_()[0]; const Value k_111511 = c.fn->held_()[1]; return Value(f19410(c[0], c[1], c[2], c[3], x_111508, k_111511)); }
// dirt 164403
Value w19465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111904 = ({ Value t270586 = G.SITES_4406; element(t270586, ({ const Value t270585 = get(self, NM(4191), SITE(177552)); truthy(t270585) ? t270585 : ({ Value t270584 = G.LANDS3_4407; element(t270584, ({ const Value t270583 = get(get(self, NM(3870), SITE(177553)), NM(80), SITE(177554)); !t270583.none() ? t270583 : ({ Value t270580; t270580 = ({ const Value t270582 = ({ const Value t270581 = get(get(self, NM(3870), SITE(177555)), NM(515), SITE(177556)); if (t270581.none()) goto L270579; get(t270581, NM(104), SITE(177557)); }); if (t270582.none()) goto L270579; get(t270582, NM(80), SITE(177558)); }); L270579: t270580; }); })); }); })); });
return (truthy(({ Value t270592; t270592 = ({ const Value t270593 = S44_111904; if (t270593.none()) goto L270591; get(t270593, NM(93), SITE(177562)); }); L270591: t270592; })) ? ({ const Value t270589 = ({ const Value t270587[] = {({ const Value t270588[] = {get(S44_111904, NM(168), SITE(177559)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111904, NM(724), SITE(177560)), TX(2607)) ? 0.72 : 0.26))}; call(G.mixc3_2579, undefined, t270588, uint32_t(3)); })}; call(G.css2_2578, undefined, t270587, uint32_t(1)); }); ({ const Value t270590[] = {regex(TX(14636), ""), Value(function(w19466, "", 4, {}, 2))}; invoke(t270589, NM(1662), SITE(177561), t270590, uint32_t(2)); }); }) : null);
}
// function 165001
Value w19553(const Call& c) { (void)c;   const Value n3_112424 = c.fn->held_()[0];  Value q2_112428 = c[0]; 
double X_112429 = num(({ const Value t271702 = global(NM(14), SITE(178518)); ({ Arr* t271703 = array(1); spread(t271703, ({ const Value t271705 = ({ const Value t271704 = get(q2_112428, NM(124), SITE(178519)); truthy(t271704) ? t271704 : get(q2_112428, NM(117), SITE(178520)); }); ({ const Value t271706[] = {Value(function(w19554, "", 1, {}, 2))}; invoke(t271705, NM(16), SITE(178521), t271706, uint32_t(1)); }); })); const Value t271703r = invoke(t271702, NM(134), SITE(178522), t271703->a, uint32_t(t271703->n)); keep(t271703); t271703r; }); }));
return Value(((X_112429 >= (num(n3_112424) * 50.0)) && (X_112429 < ((num(n3_112424) * 50.0) + 50.0))));
}
// to2 165247
Value w19591(const Call& c) { (void)c;   const Value X_112555 = c.fn->held_()[0]; const Value s2_112557 = c.fn->held_()[1]; const Value side8_112558 = c.fn->held_()[2]; const double x02_112575 = num(c.fn->held_()[3]); const double x12_112576 = num(c.fn->held_()[4]); const double k_112579 = num(c.fn->held_()[5]); const Value y_112556 = c.fn->held_()[6]; const double y02_112577 = num(c.fn->held_()[7]); const double y12_112578 = num(c.fn->held_()[8]);  const Value t271958 = listOf(c[0]); Value p_112589 = element(t271958, 0.0); Value q2_112590 = element(t271958, 1.0); 
return listed({({ Value t271959 = add(X_112555, Value((num(s2_112557) / 2.0))); add(t271959, Value(((num(side8_112558) * (num(p_112589) - ((x02_112575 + x12_112576) / 2.0))) * k_112579))); }), Value(({ double t271960 = (num(y_112556) - (num(s2_112557) / 2.0)); (t271960 - ((num(q2_112590) - ((y02_112577 + y12_112578) / 2.0)) * k_112579)); }))});
}
// function 165773
Value w19630(const Call& c) { (void)c;   const Value s2_112708 = c.fn->held_()[0];  Value q2_112740 = c[0]; 
return Value(less(get(q2_112740, NM(103), SITE(179237)), s2_112708, 2));
}
// note2 168383
Value w19826(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113703 = c[0]; Value long4_113704 = c[1]; 
(void)({ const Value t275991 = made(SHAPE(2764), {k_113703, get(self, NM(507), SITE(182880)), long4_113704}); set(self, NM(781), t275991, SITE(182881)); t275991; });
return undefined;
}
// arrow 168419
Value w19831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113721 = c[0]; Value w_113722 = c[1]; Value y_113723 = c[2]; 
if (!truthy(get(self, NM(203), SITE(182941)))) {
return undefined;
}
Value D11_113724 = get(self, NM(1107), SITE(182942)); Value f3_113725 = get(self, NM(685), SITE(182943)); Value on14_113726 = ({ const Value t276048 = ({ const Value t276047 = get(D11_113724, NM(610), SITE(182944)); !truthy(t276047) ? t276047 : Value(!truthy(get(D11_113724, NM(638), SITE(182945)))); }); !truthy(t276048) ? t276048 : get(f3_113725, NM(756), SITE(182946)); });
(void)({ const Value t276053 = ({ Value t276052 = ({ const Value t276049 = get(self, NM(4260), SITE(182947)); truthy(t276049) ? t276049 : Value(0.0); }); add(t276052, Value((({ double t276051 = (truthy(on14_113726) ? 1.0 : 0.0); (t276051 - num(({ const Value t276050 = get(self, NM(4260), SITE(182948)); truthy(t276050) ? t276050 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4260), t276053, SITE(182949)); t276053; });
if (less(get(self, NM(4260), SITE(182950)), Value(0.03), 0)) {
return undefined;
}
bool lit8_113727 = (Jmod((num(get(self, NM(507), SITE(182951))) * 1.45), 1.0) < 0.55); double X_113728 = Jround((num(w_113722) / 2.0)); double Y_113729 = Jround(num(y_113723)); double d_113730 = (equal(({ Value t276055; t276055 = get(({ const Value t276056 = get(self, NM(515), SITE(182952)); if (t276056.none()) goto L276054; get(t276056, NM(104), SITE(182953)); }), NM(271), SITE(182954)); L276054: t276055; }), TX(13)) ? (-1.0) : 1.0);
(void)({ const Value t276057 = x_113721; invoke(t276057, NM(35), SITE(182955), nullptr, uint32_t(0)); });
(void)({ const double t276058 = (num(get(self, NM(4260), SITE(182956))) * 0.6); set(x_113721, NM(30), Value(t276058), SITE(182957)); t276058; });
(void)({ const Value t276059 = TX(14720); set(x_113721, NM(27), t276059, SITE(182958)); t276059; });
(void)({ const Value t276060 = x_113721; invoke(t276060, NM(119), SITE(182959), nullptr, uint32_t(0)); });
(void)({ const Value t276061 = x_113721; ({ const Value t276062[] = {Value((X_113728 + 4.0)), Value(Y_113729), Value(14.0), Value(0.0), Value(7.0)}; invoke(t276061, NM(275), SITE(182960), t276062, uint32_t(5)); }); });
(void)({ const Value t276063 = x_113721; invoke(t276063, NM(204), SITE(182961), nullptr, uint32_t(0)); });
(void)({ const double t276064 = (num(get(self, NM(4260), SITE(182962))) * (lit8_113727 ? 1.0 : 0.25)); set(x_113721, NM(30), Value(t276064), SITE(182963)); t276064; });
(void)({ const Value t276065 = TX(14721); set(x_113721, NM(27), t276065, SITE(182964)); t276065; });
(void)({ const Value t276066 = x_113721; invoke(t276066, NM(119), SITE(182965), nullptr, uint32_t(0)); });
(void)({ const Value t276067 = listed({listed({Value(9.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(0.0), Value((-3.0))}), listed({Value((-9.0)), Value((-3.0))}), listed({Value((-9.0)), Value(3.0)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(7.0)})}); ({ const Value t276068[] = {Value(function(w19832, "", 2, {x_113721, Value(X_113728), Value(d_113730), Value(Y_113729)}, 2))}; invoke(t276067, NM(21), SITE(182966), t276068, uint32_t(1)); }); });
(void)({ const Value t276069 = x_113721; invoke(t276069, NM(277), SITE(182967), nullptr, uint32_t(0)); });
(void)({ const Value t276070 = x_113721; invoke(t276070, NM(204), SITE(182968), nullptr, uint32_t(0)); });
(void)({ const Value t276071 = x_113721; invoke(t276071, NM(40), SITE(182969), nullptr, uint32_t(0)); });
return undefined;
}
// cell3 168944
double f19887(Value q2_114057, double tight2_114053) { 
return (equal(element(q2_114057, 0.0), TX(5459)) ? (56.0 - (tight2_114053 / 2.0)) : ((equal(element(q2_114057, 0.0), TX(5451)) || equal(element(q2_114057, 0.0), TX(5460))) ? 38.0 : (52.0 - (tight2_114053 * 1.25))));
}
// function 168967
Value w19893(const Call& c) { (void)c;     Value q3_114080 = c[0]; 
return element(q3_114080, 1.0);
}
// more 169360
Value w19929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_114203 = get(self, NM(129), SITE(184761));
while (less(get(self, NM(126), SITE(184762)), Value(16.0), 2)) {
{
Value v_114204 = (({ Value t277565 = get(self, NM(124), SITE(184764)); less(t277565, lengthOf(b_114203, SITE(184765)), 0); }) ? element(b_114203, get(self, NM(124), SITE(184763))) : Value(0.0));
if (equal(v_114204, Value(255.0))) {
{
if (equal(element(b_114203, add(get(self, NM(124), SITE(184766)), Value(1.0))), Value(0.0))) {
(void)({ const Value t277566 = self; const Value t277568 = get(t277566, NM(124), SITE(184767)); const Value t277569 = add(t277568, Value(2.0)); set(t277566, NM(124), t277569, SITE(184768)); t277569; });
} else {
(void)(v_114204 = Value(0.0));
}
}
} else {
({ const Value t277570 = self; const Value t277572 = get(t277570, NM(124), SITE(184769)); const double t277573 = (num(t277572) + 1.0); set(t277570, NM(124), Value(t277573), SITE(184770)); t277573; });
}
(void)({ const double t277575 = double(i32(({ double t277574 = double(int32_t(u32(num(get(self, NM(3259), SITE(184771)))) << (u32(8.0) & 31))); double(i32(t277574) | i32(num(v_114204))); })) & i32(16777215.0)); set(self, NM(3259), Value(t277575), SITE(184772)); t277575; });
(void)({ const Value t277576 = self; const Value t277578 = get(t277576, NM(126), SITE(184773)); const Value t277579 = add(t277578, Value(8.0)); set(t277576, NM(126), t277579, SITE(184774)); t277579; });
}
}
return undefined;
}
// fit 169755
Value w19986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t278071(get(self, NM(4294), SITE(185215))); t278071.next();) { Value p_114398 = t278071.now();
if (!truthy(get(p_114398, NM(1167), SITE(185216)))) {
for (Walk t278072(({ const Value t278073 = p_114398; ({ const Value t278074[] = {TX(14858)}; invoke(t278073, NM(2590), SITE(185217), t278074, uint32_t(1)); }); })); t278072.next();) { Value f3_114399 = t278072.now();
{
Value j_114400 = ({ Value t278075 = get(self, NM(4292), SITE(185218)); element(t278075, get(get(f3_114399, NM(105), SITE(185219)), NM(1962), SITE(185220))); });
if (truthy(({ const Value t278078 = j_114400; !truthy(t278078) ? t278078 : Value(({ Value t278077 = get(get(f3_114399, NM(105), SITE(185221)), NM(81), SITE(185222)); !equal(t278077, ({ Value t278076 = add(get(f3_114399, NM(3865), SITE(185223)), TX(2687)); add(t278076, get(f3_114399, NM(3907), SITE(185224))); })); })); }))) {
(void)({ const Value t278079 = self; ({ const Value t278080[] = {f3_114399, j_114400}; invoke(t278079, NM(204), SITE(185225), t278080, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// constructor 170091
Value w20009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_114569 = c[0]; Value t278441 = c[1]; if (t278441.undef()) t278441 = Value(function(w20010, "get", 0, {}, 2)); Value get_114570 = t278441; 
(void)({ const Value t278442 = h4_114569; set(self, NM(140), t278442, SITE(185528)); t278442; });
(void)({ const Value t278443 = get_114570; set(self, NM(75), t278443, SITE(185529)); t278443; });
(void)({ const Value t278445 = ({ Obj* t278444 = object(1); copyInto(t278444, G.STD_5635); Value{t278444}; }); set(self, NM(16), t278445, SITE(185530)); t278445; });
(void)({ const Value t278446 = TX(307); set(self, NM(632), t278446, SITE(185531)); t278446; });
(void)({ const double t278447 = 1.0; set(self, NM(722), Value(t278447), SITE(185532)); t278447; });
(void)({ const double t278448 = 0.06; set(self, NM(2373), Value(t278448), SITE(185533)); t278448; });
(void)({ const Value t278449 = Value(object()); set(self, NM(1313), t278449, SITE(185534)); t278449; });
(void)({ const Value t278450 = Value(object()); set(self, NM(296), t278450, SITE(185535)); t278450; });
(void)({ const Value t278451 = Value(object()); set(self, NM(698), t278451, SITE(185536)); t278451; });
(void)({ const Value t278452 = Value(object()); set(self, NM(1009), t278452, SITE(185537)); t278452; });
(void)({ const Value t278453 = Value(object()); set(self, NM(282), t278453, SITE(185538)); t278453; });
(void)({ const Value t278454 = Value(object()); set(self, NM(4301), t278454, SITE(185539)); t278454; });
(void)({ const Value t278455 = made(SHAPE(2781), {Value(true), Value(true)}); set(self, NM(4302), t278455, SITE(185540)); t278455; });
(void)({ const double t278456 = 0.0; set(self, NM(4303), Value(t278456), SITE(185541)); t278456; });
return self;
}
// behind 170843
Value w20075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114816 = c[0]; Value H7_114817 = c[1]; 
{ double j_114818 = 0.0;
for (; ({ double t279344 = j_114818; less(Value(t279344), get(H7_114817, NM(126), SITE(186319)), 0); }); (j_114818 = (j_114818 + 1.0))) {
{
Value q2_114819 = ({ Value t279345 = get(H7_114817, NM(292), SITE(186320)); element(t279345, j_114818); }); double g_114820 = ({ double t279348 = ({ Value t279346 = get(o_114816, NM(103), SITE(186321)); (num(t279346) - num(get(q2_114819, NM(103), SITE(186322)))); }); (t279348 - (num(({ Value t279347 = get(q2_114819, NM(85), SITE(186323)); add(t279347, get(o_114816, NM(85), SITE(186324))); })) / 2.0)); });
if ((((!equal(q2_114819, o_114816) && (g_114820 > (-1.0))) && (g_114820 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114819, NM(296), SITE(186325)))))))) && ({ double t279351 = std::fabs(({ Value t279349 = get(q2_114819, NM(8), SITE(186326)); (num(t279349) - num(get(o_114816, NM(8), SITE(186327)))); })); (t279351 < ((num(({ Value t279350 = get(q2_114819, NM(4), SITE(186328)); add(t279350, get(o_114816, NM(4), SITE(186329))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// constructor 171016
Value w20081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114879 = c[0]; Value track3_114880 = c[1]; 
Value q2_114881 = ({ const Value t279507 = f5451(get(p_114879, NM(532), SITE(186514))); set(self, NM(779), t279507, SITE(186515)); t279507; });
(void)({ const Value t279508[] = {self}; call(G.blank3_5673, undefined, t279508, uint32_t(1)); });
(void)({ const Value t279509 = track3_114880; set(self, NM(1565), t279509, SITE(186516)); t279509; });
(void)({ const Value t279510 = get(p_114879, NM(1291), SITE(186517)); set(self, NM(1291), t279510, SITE(186518)); t279510; });
(void)({ const Value t279511 = get(p_114879, NM(532), SITE(186519)); set(self, NM(532), t279511, SITE(186520)); t279511; });
(void)({ const Value t279514 = ({ const Value t279513 = get(p_114879, NM(425), SITE(186521)); truthy(t279513) ? t279513 : ({ Obj* t279512 = object(2); copyInto(t279512, G.QUIET2_5675); t279512->put(NM(91), get(p_114879, NM(91), SITE(186522))); Value{t279512}; }); }); set(self, NM(425), t279514, SITE(186523)); t279514; });
(void)({ const Value t279516 = ({ const Value t279515 = get(p_114879, NM(91), SITE(186524)); truthy(t279515) ? t279515 : get(get(self, NM(425), SITE(186525)), NM(91), SITE(186526)); }); set(self, NM(91), t279516, SITE(186527)); t279516; });
(void)({ const Value t279518 = ({ const Value t279517 = get(p_114879, NM(1146), SITE(186528)); truthy(t279517) ? t279517 : get(q2_114881, NM(91), SITE(186529)); }); set(self, NM(1146), t279518, SITE(186530)); t279518; });
(void)({ const Value t279520 = ({ const Value t279519 = get(p_114879, NM(2011), SITE(186531)); truthy(t279519) ? t279519 : get(q2_114881, NM(2011), SITE(186532)); }); set(self, NM(2011), t279520, SITE(186533)); t279520; });
(void)({ const Value t279522 = ({ const Value t279521 = get(p_114879, NM(449), SITE(186534)); truthy(t279521) ? t279521 : Value(1.0); }); set(self, NM(449), t279522, SITE(186535)); t279522; });
(void)({ const Value t279523 = get(q2_114881, NM(85), SITE(186536)); set(self, NM(85), t279523, SITE(186537)); t279523; });
(void)({ const Value t279524 = get(q2_114881, NM(62), SITE(186538)); set(self, NM(4), t279524, SITE(186539)); t279524; });
(void)({ const Value t279526 = ({ const Value t279525 = get(p_114879, NM(1232), SITE(186540)); truthy(t279525) ? t279525 : null; }); set(self, NM(1232), t279526, SITE(186541)); t279526; });
(void)({ const bool t279527 = !truthy(get(p_114879, NM(425), SITE(186542))); set(self, NM(1614), Value(t279527), SITE(186543)); t279527; });
(void)({ const Value t279528 = made(SHAPE(2789), {q2_114881, get(q2_114881, NM(2025), SITE(186544)), Value(1.0)}); set(self, NM(302), t279528, SITE(186545)); t279528; });
(void)({ const Value t279530 = ({ Value t279529 = get(self, NM(2011), SITE(186546)); f5452(q2_114881, track3_114880, Value(0.87), Value(0.7), t279529, get(track3_114880, NM(2020), SITE(186547)), undefined); }); set(self, NM(142), t279530, SITE(186548)); t279530; });
(void)({ const Value t279531 = global(NM(50), SITE(186549)); ({ const Value t279532[] = {self, made(SHAPE(2790), {Value(true), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t279533[] = {get(p_114879, NM(532), SITE(186550))}; call(G.softOf_5306, undefined, t279533, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-1000000000000000000.0)), get(q2_114881, NM(2025), SITE(186551)), Value(0.0)})}; invoke(t279531, NM(55), SITE(186552), t279532, uint32_t(2)); }); });
return self;
}
// rpm 171035
Value w20082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186553)), NM(0), SITE(186554));
}
// function 171248
Value w20104(const Call& c) { (void)c;     Value p2_114956 = c[0]; 
return get(p2_114956, NM(532), SITE(186892));
}
// function 171715
Value w20139(const Call& c) { (void)c;     Value n3_115109 = c[0]; Value x_115110 = c[1]; 
return add(n3_115109, get(x_115110, NM(718), SITE(187545)));
}
// ask 172226
Value w20151(const Call& c) { (void)c;      
return listed({TX(14956), listed({listed({TX(9), TX(14957), TX(14958)}), listed({TX(14959), TX(14960), TX(14961)})})});
}
// lines 172242
Value w20157(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14971)}), listed({TX(14972), TX(14973), TX(14974)}), listed({TX(2650), TX(14975), TX(14976)}), listed({TX(3161), TX(14977), TX(14978)}), listed({TX(14972), TX(14979), TX(14980)}), listed({TX(3161), TX(14981), TX(14982)}), listed({TX(2650), TX(14983), TX(3503)}), listed({TX(2), TX(14984)}), listed({TX(14972), TX(14985), TX(14318)}), listed({TX(2), TX(14986)})});
}
// act 172425
Value w20212(const Call& c) { (void)c;     Value x_115177 = c[0]; 
(void)({ const double t280354 = 1.0; set(get(x_115177, NM(116), SITE(187613)), NM(677), Value(t280354), SITE(187614)); t280354; });
return undefined;
}
// none 172637
Value w20280(const Call& c) { (void)c;      
return TX(15449);
}
// tease 172825
Value w20330(const Call& c) { (void)c;      
return TX(15660);
}
// with 173018
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value x_115346 = c[0]; 
return made(SHAPE(2815), {glue({TX(15899), (truthy(({ const Value t280487[] = {x_115346}; call(G.comes_5717, undefined, t280487, uint32_t(1)); })) ? TX(15900) : TX(2))})});
}
// function 173973
Value w20529(const Call& c) { (void)c;   const Value ground9_115580 = c.fn->held_()[0];  Value q2_115586 = c[0]; 
return Value(equal(({ const Value t280834 = get(q2_115586, NM(127), SITE(188132)); truthy(t280834) ? t280834 : TX(2); }), ground9_115580));
}
// function 174516
Value w20618(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115728 = c.fn->held_()[0];  Value c3_115730 = c[0]; 
return ({ const Value t281108 = ({ const Value t281107[] = {s2_115728, c3_115730}; call(G.fit2_5935, undefined, t281107, uint32_t(2)); }); !truthy(t281108) ? t281108 : Value((f5778(c3_115730) > 1200.0)); });
}
// buyback 175411
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116059 = c[0]; 
Value e_116060 = get(s2_116059, NM(2255), SITE(189287));
(void)({ const Value t282362[] = {({ const bool t282366 = equal(({ Value t282364; t282364 = ({ const Value t282365 = e_116060; if (t282365.none()) goto L282363; get(t282365, NM(1913), SITE(189288)); }); L282363: t282364; }), TX(3306)); !t282366 ? Value(t282366) : get(e_116060, NM(2375), SITE(189289)); }), TX(16226)}; call(G.need2_5943, undefined, t282362, uint32_t(2)); });
(void)({ const Value t282367[] = {s2_116059, get(e_116060, NM(2341), SITE(189290))}; call(G.cash_5946, undefined, t282367, uint32_t(2)); });
(void)f5774(s2_116059, Value((-num(get(e_116060, NM(2341), SITE(189291))))), TX(3299));
(void)({ const bool t282368 = false; set(e_116060, NM(2375), Value(t282368), SITE(189292)); t282368; });
(void)({ const Value t282370 = ({ const Value t282369[] = {s2_116059, get(e_116060, NM(2347), SITE(189293))}; call(G.nameOf2_5876, undefined, t282369, uint32_t(2)); }); set(e_116060, NM(2362), t282370, SITE(189294)); t282370; });
(void)({ const Value t282371 = get(e_116060, NM(1870), SITE(189295)); set(e_116060, NM(4366), t282371, SITE(189296)); t282371; });
(void)({ const Value t282373 = add(({ const Value t282372 = get(e_116060, NM(2334), SITE(189297)); truthy(t282372) ? t282372 : Value(0.0); }), Value(1.0)); set(e_116060, NM(2334), t282373, SITE(189298)); t282373; });
(void)({ const Value t282374 = get(e_116060, NM(2253), SITE(189299)); ({ const Value t282375[] = {TX(16227)}; invoke(t282374, NM(2), SITE(189300), t282375, uint32_t(1)); }); });
(void)({ const bool t282376 = true; set(e_116060, NM(2354), Value(t282376), SITE(189301)); t282376; });
(void)({ const Value t282377 = TX(3307); set(e_116060, NM(1913), t282377, SITE(189302)); t282377; });
(void)f5896(s2_116059);
return undefined;
}
// function 176641
Value w20902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116274 = c[0]; 
return ({ const Value t282892[] = {get(c2_116274, NM(532), SITE(189837))}; call(G.roadable_5843, undefined, t282892, uint32_t(1)); });
}
// function 176945
Value w21062(const Call& c) { (void)c;   const Value n3_116589 = c.fn->held_()[0];  Value x_116590 = c[0]; 
return Value(equal(element(x_116590, 0.0), n3_116589));
}
// count 177146
Value w21085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116661 = c[0]; Value t_116662 = c[1]; 
if (truthy(({ const bool t284553 = (({ Value t284546 = ({ const Value t284545 = global(NM(218), SITE(191602)); invoke(t284545, NM(219), SITE(191603), nullptr, uint32_t(0)); }); (num(t284546) - num(get(get(get(self, NM(3876), SITE(191604)), NM(863), SITE(191605)), NM(2546), SITE(191606)))); }) < 1200.0); t284553 ? Value(t284553) : ({ const Value t284552 = ({ const Value t284548 = get(r4_116661, NM(670), SITE(191607)); !truthy(t284548) ? t284548 : Value(({ Value t284547 = get(r4_116661, NM(4377), SITE(191608)); equal(t284547, ({ 0.0; undefined; })); })); }); !truthy(t284552) ? t284552 : Value((std::fabs(({ Value t284551 = get(t_116662, NM(2596), SITE(191609)); (num(t284551) - num(({ const Value t284549 = self; ({ const Value t284550[] = {r4_116661}; invoke(t284549, NM(685), SITE(191610), t284550, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_116663 = (({ Value t284555 = get(r4_116661, NM(4377), SITE(191613)); equal(t284555, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t284554 = get(t_116662, NM(2596), SITE(191611)); (num(t284554) - num(get(r4_116661, NM(4377), SITE(191612)))); }));
if ((d_116663 < 0.0)) {
(void)({ const Value t284556 = r4_116661; const Value t284558 = get(t284556, NM(2263), SITE(191614)); const double t284559 = (num(t284558) - d_116663); set(t284556, NM(2263), Value(t284559), SITE(191615)); t284559; });
} else {
(void)({ const Value t284560 = r4_116661; const Value t284562 = get(t284560, NM(2321), SITE(191616)); const Value t284563 = add(t284562, Value(d_116663)); set(t284560, NM(2321), t284563, SITE(191617)); t284563; });
}
(void)({ const Value t284564 = get(t_116662, NM(2596), SITE(191618)); set(r4_116661, NM(4377), t284564, SITE(191619)); t284564; });
return undefined;
}
// function 177188
Value w21093(const Call& c) { (void)c;   const Value S44_116675 = c.fn->held_()[0]; const Value host5_116674 = c.fn->held_()[1];   
return f21091(76.0, ({ const Value t284602 = ({ Value t284599; t284599 = ({ const Value t284601 = ({ const Value t284600 = get(S44_116675, NM(654), SITE(191690)); if (t284600.none()) goto L284598; get(t284600, NM(1146), SITE(191691)); }); if (t284601.none()) goto L284598; get(t284601, NM(1028), SITE(191692)); }); L284598: t284599; }); truthy(t284602) ? t284602 : Value(0.0); }), host5_116674);
}
// extras 178520
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8397;
}
// on5 178675
Value w21291(const Call& c) { (void)c;     Value t_117105 = c[0]; Value a2_117106 = c[1]; Value b_117107 = c[2]; 
return Value((less(t_117105, a2_117106, 3) && less(t_117105, b_117107, 0)));
}
// function 179279
Value w21336(const Call& c) { (void)c;     Value c2_117254 = c[0]; 
return ({ const Value t286051 = c2_117254; ({ const Value t286052[] = {TX(4253), Value(function(w21337, "", 1, {c2_117254}, 2))}; invoke(t286051, NM(2445), SITE(193004), t286052, uint32_t(2)); }); });
}
// function 179660
Value w21420(const Call& c) { (void)c;     Value p2_117475 = c[0]; 
(void)({ const Value t286561 = p2_117475; ({ const Value t286562[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4311)}; invoke(t286561, NM(61), SITE(193419), t286562, uint32_t(5)); }); });
(void)({ const Value t286563 = p2_117475; ({ const Value t286564[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4312), Value(0.0)}; invoke(t286563, NM(124), SITE(193420), t286564, uint32_t(3)); }); });
return undefined;
}
// at 179693
Value w21430(const Call& c) { (void)c;   const Value h4_117497 = c.fn->held_()[0]; const Value r4_117496 = c.fn->held_()[1];  Value t_117500 = c[0]; 
return made(SHAPE(2953), {({ const Value t286663 = h4_117497; ({ const Value t286664[] = {t_117500}; invoke(t286663, NM(81), SITE(193481), t286664, uint32_t(1)); }); }), listed({({ const Value t286665 = r4_117496; ({ const Value t286666[] = {t_117500}; invoke(t286665, NM(81), SITE(193482), t286666, uint32_t(1)); }); })})});
}
// LIVE 179759
Value w21472(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6183;
}
// things18 180287
Value w21523(const Call& c) { (void)c;      
return Value(array());
}
// function 180958
Value w21596(const Call& c) { (void)c;   const Value c2_117799 = c.fn->held_()[0];  Value p_117800 = c[0]; 
(void)({ const Value t287528 = p_117800; ({ const Value t287529[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17099), Value(1.0), Value(0.02)}; invoke(t287528, NM(61), SITE(194129), t287529, uint32_t(7)); }); });
(void)({ const Value t287530 = p_117800; ({ const Value t287531[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117799, NM(174), SITE(194130))), 8.0) < 0.14) ? TX(6563) : TX(17100)), Value(0.0)}; invoke(t287530, NM(171), SITE(194131), t287531, uint32_t(5)); }); });
return undefined;
}
// function 181207
Value w21642(const Call& c) { (void)c;     Value q2_117921 = c[0]; 
return Value(less(({ Value t287885 = ({ const Value t287879 = ({ Value t287877; t287877 = ({ const Value t287878 = get(q2_117921, NM(690), SITE(194407)); if (t287878.none()) goto L287876; get(t287878, NM(2294), SITE(194408)); }); L287876: t287877; }); truthy(t287879) ? t287879 : Value(0.0); }); add(t287885, ({ const Value t287884 = ({ Value t287881; t287881 = ({ const Value t287883 = ({ const Value t287882 = get(q2_117921, NM(690), SITE(194409)); if (t287882.none()) goto L287880; get(t287882, NM(1485), SITE(194410)); }); if (t287883.none()) goto L287880; lengthOf(t287883, SITE(194411)); }); L287880: t287881; }); truthy(t287884) ? t287884 : Value(0.0); })); }), Value(0.0), 1));
}
// function 181494
Value w21689(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118027 = c[0]; 
return ({ const Value t288260[] = {p3_118027, Value(0.56)}; call(G.sack_2512, undefined, t288260, uint32_t(2)); });
}
// function 181747
Value w21727(const Call& c) { Globals& G = *now_; (void)c;   const Value what_118156 = c.fn->held_()[0]; const Value t_118153 = c.fn->held_()[1];  Value p2_118161 = c[0]; 
(void)({ const Value t288621[] = {p2_118161, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2456, undefined, t288621, uint32_t(3)); });
(void)({ const Value t288622[] = {p2_118161, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2456, undefined, t288622, uint32_t(3)); });
(void)({ const Value t288623 = p2_118161; ({ const Value t288624[] = {Value(0.0), Value((-1.38)), Value(function(w21728, "", 1, {what_118156}, 2)), Value((0.04 * std::sin((num(t_118153) * 2.2))))}; invoke(t288623, NM(638), SITE(194842), t288624, uint32_t(4)); }); });
return undefined;
}
// function 181999
Value w21781(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118277 = c[0]; 
(void)({ const Value t288860 = p2_118277; ({ const Value t288861[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17240), G.INK14_6241, Value(0.08)}; invoke(t288860, NM(61), SITE(194976), t288861, uint32_t(7)); }); });
{ double a2_118278 = (-0.76);
for (; (a2_118278 < 0.8); (void)(a2_118278 = (a2_118278 + 0.09))) {
(void)({ const Value t288863 = p2_118277; ({ const Value t288864[] = {listed({listed({Value(a2_118278), Value((-0.38))}), listed({Value(a2_118278), Value(0.32)})}), TX(17241), Value(0.02)}; invoke(t288863, NM(117), SITE(194977), t288864, uint32_t(3)); }); });
} }
(void)({ const Value t288865 = p2_118277; ({ const Value t288866[] = {Value((-0.02)), Value((-0.02)), Value(function(w21782, "", 1, {}, 2)), Value(0.06)}; invoke(t288865, NM(638), SITE(194978), t288866, uint32_t(4)); }); });
(void)({ const Value t288867 = p2_118277; ({ const Value t288868[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4749), G.INK14_6241, Value(0.02)}; invoke(t288867, NM(61), SITE(194979), t288868, uint32_t(7)); }); });
return undefined;
}
// at 183304
Value w21838(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_118436 = num(c.fn->held_()[0]); const Value a2_118435 = c.fn->held_()[1];  Value t_118441 = c[0]; 
Value pose4_118442 = (less(t_118441, Value(4.0), 0) ? ({ const Value t289059[] = {Value((num(t_118441) / 4.0))}; call(G.clamp55_6323, undefined, t289059, uint32_t(1)); }) : Value((less(t_118441, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t289060[] = {Value(((num(t_118441) - 7.0) / 5.0))}; call(G.clamp55_6323, undefined, t289060, uint32_t(1)); })))))); Value x_118443 = ({ const Value t289061[] = {Value(hole5_118436), a2_118435, pose4_118442}; call(G.mix27_6324, undefined, t289061, uint32_t(3)); }); bool run9_118444 = ((less(t_118441, Value(4.0), 0) && (Jmod(num(t_118441), 1.4) < 1.0)) || less(t_118441, Value(7.0), 1));
return made(SHAPE(2983), {made(SHAPE(2984), {({ const Value t289062[] = {t_118441, Value(3.4), Value(10.0)}; call(G.on10_6328, undefined, t289062, uint32_t(3)); }), ({ const Value t289063[] = {t_118441, Value(6.4), Value(7.6)}; call(G.on10_6328, undefined, t289063, uint32_t(3)); })}), listed({Value(function(w21839, "", 1, {t_118441, a2_118435, x_118443, Value(run9_118444)}, 2))})});
}
// function 183358
Value w21853(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118483 = c[0]; 
return ({ const Value t289168[] = {p2_118483}; call(G.creeper_2444, undefined, t289168, uint32_t(1)); });
}
// function 183559
Value w21917(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118663 = c[0]; 
const Value t289659 = c2_118663; needObject(t289659); Value P15_118664 = get(t289659, NM(892), SITE(195582)); Value G23_118665 = get(t289659, NM(678), SITE(195583)); double d_118666 = (truthy(get(G23_118665, NM(148), SITE(195584))) ? (-1.0) : 1.0); double x_118667 = (truthy(get(G23_118665, NM(148), SITE(195588))) ? (num(get(G23_118665, NM(2149), SITE(195585))) - 0.55) : ({ double t289660 = (num(get(G23_118665, NM(166), SITE(195586))) - 0.15); Jmin(t289660, num(add(get(G23_118665, NM(2149), SITE(195587)), Value(0.62)))); })); Value w_118668 = ({ const Value t289661[] = {TX(3161), get(P15_118664, NM(690), SITE(195589))}; construct(G.Way2_6083, t289661, uint32_t(2)); });
(void)({ const Value t289664 = ({ const Value t289662 = w_118668; ({ const Value t289663[] = {Value(x_118667)}; invoke(t289662, NM(1136), SITE(195590), t289663, uint32_t(1)); }); }); ({ const Value t289665[] = {Value((-d_118666))}; invoke(t289664, NM(169), SITE(195591), t289665, uint32_t(1)); }); });
Value t0_118669 = get(w_118668, NM(174), SITE(195592));
(void)({ const Value t289672 = ({ const Value t289670 = ({ const Value t289668 = ({ const Value t289666 = w_118668; ({ const Value t289667[] = {TX(4670), Value(4.0), made(SHAPE(185), {TX(4835), TX(4382)})}; invoke(t289666, NM(1140), SITE(195593), t289667, uint32_t(3)); }); }); ({ const Value t289669[] = {TX(509), Value(1.6)}; invoke(t289668, NM(1140), SITE(195594), t289669, uint32_t(2)); }); }); ({ const Value t289671[] = {get(P15_118664, NM(690), SITE(195595))}; invoke(t289670, NM(1136), SITE(195596), t289671, uint32_t(1)); }); }); invoke(t289672, NM(101), SITE(195597), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118668, NM(174), SITE(195598)), listed({listed({add(t0_118669, Value(3.0)), TX(3161), TX(17287)})}), Value(array()), Value(function(w21918, "at", 1, {w_118668, Value(x_118667), Value(d_118666), G23_118665, t0_118669}, 2))});
}
// function 184161
Value w22015(const Call& c) { (void)c;      
return null;
}
// function 184226
Value w22025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118940 = c[0]; 
return ({ const Value t290406 = get(self, NM(4434), SITE(196223)); ({ const Value t290407[] = {n4_118940}; invoke(t290406, NM(84), SITE(196224), t290407, uint32_t(1)); }); });
}
// function 184676
Value w22085(const Call& c) { (void)c;     Value a2_119084 = c[0]; Value b_119085 = c[1]; 
return Value(({ double t291135 = ({ Value t291134 = ({ Value t291133 = get(a2_119084, NM(7), SITE(196994)); add(t291133, Value((num(get(a2_119084, NM(4), SITE(196995))) / 2.0))); }); (num(t291134) - num(get(b_119085, NM(7), SITE(196996)))); }); (t291135 - (num(get(b_119085, NM(4), SITE(196997))) / 2.0)); }));
}
// touch3 184735
Value w22094(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_119117 = c.fn->held_()[0];  Value id_119120 = c[0]; 
Value u_119121 = element(get(self, NM(1447), SITE(197170)), id_119120);
return Value((truthy(u_119121) ? (num(t_119117) - num(get(u_119121, NM(81), SITE(197171)))) : 99.0));
}
// function 185115
Value w22172(const Call& c) { (void)c;     Value l_119361 = c[0]; 
return Value(equal(get(l_119361, NM(1230), SITE(197894)), TX(3356)));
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
// back 185316
Value w22204(const Call& c) { (void)c;     Value p_119452 = c[0]; Value P15_119453 = c[1]; 
{ Box* n3_119454 = box(Value(0.0));
for (bool t292257 = false;; t292257 = true) { if (t292257) { n3_119454 = box(n3_119454->v); (n3_119454->v = Value((num(n3_119454->v) + 1.0)));
 } if (!less(n3_119454->v, Value(4.0), 0)) break;
(void)({ const Value t292258 = p_119452; ({ const Value t292259[] = {Value((num(get(P15_119453, NM(526), SITE(198105))) - 0.5)), Value((0.02 + (num(n3_119454->v) * 0.075))), Value(function(w22205, "", 1, {Value(reinterpret_cast<uint64_t>(n3_119454), 0)}, 2))}; invoke(t292258, NM(638), SITE(198106), t292259, uint32_t(3)); }); });
} }
return undefined;
}
// play 185727
Value w22271(const Call& c) { (void)c;   const Value d_119616 = c.fn->held_()[0];  Value c2_119618 = c[0]; 
return f6723(c2_119618, d_119616);
}
// st3 185957
Value w22306(const Call& c) { Globals& G = *now_; (void)c;     Value t_119681 = c[0]; Value a2_119682 = c[1]; Value b_119683 = c[2]; 
return ({ const Value t292842[] = {Value(({ double t292843 = (num(t_119681) - num(a2_119682)); (t292843 / (num(b_119683) - num(a2_119682))); }))}; call(G.ease28_6441, undefined, t292842, uint32_t(1)); });
}
// box 186172
Value w22337(const Call& c) { (void)c;     Value v_119846 = c[0]; 
return listed({Value(((0.62 - (num(v_119846) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119846) / 2.0)) + 0.4))});
}
// base 186174
Value w22339(const Call& c) { Globals& G = *now_; (void)c;     Value p_119848 = c[0]; Value b_119849 = c[1]; 
Value R6_119850 = ({ const Value t293104[] = {Value(41.0)}; call(G.rng7_6443, undefined, t293104, uint32_t(1)); });
(void)({ const Value t293105[] = {p_119848, b_119849}; call(G.sky_6454, undefined, t293105, uint32_t(2)); });
(void)({ const Value t293106 = get(p_119848, NM(7), SITE(198679)); invoke(t293106, NM(119), SITE(198680), nullptr, uint32_t(0)); });
(void)({ const Value t293107 = get(p_119848, NM(7), SITE(198681)); ({ const Value t293108[] = {element(b_119849, 0.0), Value(0.0)}; invoke(t293107, NM(326), SITE(198682), t293108, uint32_t(2)); }); });
{ Value a2_119855 = element(b_119849, 0.0);
for (; ({ Value t293110 = a2_119855; less(t293110, add(element(b_119849, 1.0), Value(0.3)), 2); }); (void)(a2_119855 = add(a2_119855, Value(0.3)))) {
(void)({ const Value t293111 = get(p_119848, NM(7), SITE(198683)); ({ const Value t293112[] = {a2_119855, Value(({ double t293114 = ({ double t293113 = (1.9 + (0.5 * std::sin(((num(a2_119855) * 0.31) + 1.0)))); (t293113 + (0.16 * std::sin((num(a2_119855) * 1.3)))); }); (t293114 + (0.05 * num(call(R6_119850, undefined, nullptr, uint32_t(0))))); }))}; invoke(t293111, NM(276), SITE(198684), t293112, uint32_t(2)); }); });
} }
(void)({ const Value t293115 = get(p_119848, NM(7), SITE(198685)); ({ const Value t293116[] = {add(element(b_119849, 1.0), Value(0.3)), Value(0.0)}; invoke(t293115, NM(276), SITE(198686), t293116, uint32_t(2)); }); });
(void)({ const Value t293117 = get(p_119848, NM(7), SITE(198687)); invoke(t293117, NM(277), SITE(198688), nullptr, uint32_t(0)); });
(void)({ const Value t293118 = TX(17476); set(get(p_119848, NM(7), SITE(198689)), NM(27), t293118, SITE(198690)); t293118; });
(void)({ const Value t293119 = get(p_119848, NM(7), SITE(198691)); invoke(t293119, NM(204), SITE(198692), nullptr, uint32_t(0)); });
if (less(element(b_119849, 1.0), Value(9.0), 1)) {
(void)({ const Value t293120[] = {p_119848, Value(9.1), Value(0.0), Value(5.4), R6_119850}; call(G.tree5_6457, undefined, t293120, uint32_t(5)); });
}
if (less(element(b_119849, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t293121[] = {p_119848, Value((-8.2)), Value(0.0), Value(6.0), R6_119850}; call(G.tree5_6457, undefined, t293121, uint32_t(5)); });
}
double A3_119851 = (-6.1); double B14_119852 = 7.3; double E2_119853 = 3.55;
(void)({ const Value t293122[] = {p_119848, Value(A3_119851), Value(G.FLOOR4_6470), Value((B14_119852 - A3_119851)), Value((E2_119853 - G.FLOOR4_6470)), Value(0.22), TX(17477), R6_119850, Value(0.3)}; call(G.planks2_6453, undefined, t293122, uint32_t(9)); });
(void)({ const Value t293123 = p_119848; ({ const Value t293124[] = {Value(A3_119851), Value(G.FLOOR4_6470), Value((B14_119852 - A3_119851)), Value(0.42), TX(17478), Value(0.0)}; invoke(t293123, NM(61), SITE(198693), t293124, uint32_t(6)); }); });
{ double a2_119856 = A3_119851;
for (; (a2_119856 < B14_119852); (void)(a2_119856 = ({ double t293125 = a2_119856; (t293125 + (0.4 + (0.2 * num(call(R6_119850, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t293127 = p_119848; ({ const Value t293128[] = {listed({listed({Value(a2_119856), Value(({ double t293129 = G.FLOOR4_6470; (t293129 + (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119856), Value(({ double t293130 = G.FLOOR4_6470; (t293130 + (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17479), Value(0.016)}; invoke(t293127, NM(117), SITE(198694), t293128, uint32_t(3)); }); });
} }
(void)({ const Value t293131 = p_119848; ({ const Value t293132[] = {listed({listed({Value(A3_119851), Value((G.FLOOR4_6470 + 0.2))}), listed({Value(B14_119852), Value((G.FLOOR4_6470 + 0.2))})}), TX(17480), Value(0.014)}; invoke(t293131, NM(117), SITE(198695), t293132, uint32_t(3)); }); });
(void)({ const Value t293133 = p_119848; ({ const Value t293134[] = {listed({listed({Value((A3_119851 - 0.4)), Value((E2_119853 - 0.12))}), listed({Value((B14_119852 + 0.4)), Value((E2_119853 - 0.12))}), listed({Value((B14_119852 - 0.1)), Value(6.1)}), listed({Value((A3_119851 + 0.1)), Value(6.1)})}), TX(17481)}; invoke(t293133, NM(124), SITE(198696), t293134, uint32_t(2)); }); });
{ double y_119857 = E2_119853; double i_119858 = 0.0;
for (; (y_119857 < 6.05); (void)(y_119857 = (y_119857 + 0.24)), (i_119858 = (i_119858 + 1.0))) {
{
double q2_119859 = (((y_119857 - E2_119853) / 2.6) * 0.45);
(void)({ const Value t293136 = p_119848; ({ const Value t293137[] = {listed({listed({Value(((A3_119851 - 0.4) + q2_119859)), Value(y_119857)}), listed({Value(((B14_119852 + 0.4) - q2_119859)), Value(y_119857)})}), TX(17482), Value(0.02)}; invoke(t293136, NM(117), SITE(198697), t293137, uint32_t(3)); }); });
{ double a2_119860 = (((A3_119851 - 0.3) + q2_119859) + (double(i32(i_119858) & i32(1.0)) * 0.13));
for (; (a2_119860 < ((B14_119852 + 0.3) - q2_119859)); (void)(a2_119860 = (a2_119860 + 0.26))) {
if ((({ double t293139 = a2_119860; (t293139 > (num(element(b_119849, 0.0)) - 0.3)); }) && ({ double t293140 = a2_119860; less(Value(t293140), add(element(b_119849, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t293141 = p_119848; ({ const Value t293142[] = {listed({listed({Value(a2_119860), Value(y_119857)}), listed({Value(a2_119860), Value((y_119857 + 0.22))})}), TX(17483), Value(0.012)}; invoke(t293141, NM(117), SITE(198698), t293142, uint32_t(3)); }); });
if (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t293143 = p_119848; ({ const Value t293144[] = {Value((a2_119860 + 0.02)), Value((y_119857 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17484) : TX(17485)), Value(0.0)}; invoke(t293143, NM(61), SITE(198699), t293144, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t293145 = p_119848; ({ const Value t293146[] = {Value((A3_119851 - 0.45)), Value((E2_119853 - 0.2)), Value(((B14_119852 - A3_119851) + 0.9)), Value(0.1), TX(5771)}; invoke(t293145, NM(61), SITE(198700), t293146, uint32_t(5)); }); });
(void)({ const Value t293147 = p_119848; ({ const Value t293148[] = {listed({listed({Value((B14_119852 + 0.1)), Value((E2_119853 - 0.16))}), listed({Value((B14_119852 + 0.1)), Value(0.3)})}), TX(5771), Value(0.09)}; invoke(t293147, NM(496), SITE(198701), t293148, uint32_t(3)); }); });
if (less(element(b_119849, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t293149 = p_119848; ({ const Value t293150[] = {Value((B14_119852 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17486), Value(1.0), Value(0.06)}; invoke(t293149, NM(61), SITE(198702), t293150, uint32_t(7)); }); });
for (Walk t293151(listed({Value(0.0), Value(0.32), Value(0.56)})); t293151.next();) { Value y_119861 = t293151.now();
(void)({ const Value t293152 = p_119848; ({ const Value t293153[] = {listed({listed({Value((B14_119852 - 0.1)), y_119861}), listed({Value((B14_119852 + 0.65)), y_119861})}), TX(17487), Value(0.03)}; invoke(t293152, NM(117), SITE(198703), t293153, uint32_t(3)); }); });
}
}
}
(void)({ const Value t293154 = p_119848; ({ const Value t293155[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293156 = G.D1_6468; (t293156 - G.D0_6467); })), Value(({ double t293157 = G.DH2_6469; (t293157 - G.FLOOR4_6470); })), TX(12279), Value(0.0)}; invoke(t293154, NM(61), SITE(198704), t293155, uint32_t(6)); }); });
(void)({ const Value t293158[] = {p_119848, Value(G.D0_6467), Value(0.3), Value(({ double t293159 = G.D1_6468; (t293159 - G.D0_6467); })), Value((G.DH2_6469 - 0.3)), Value(0.19), TX(17488), R6_119850, Value(0.26)}; call(G.planks2_6453, undefined, t293158, uint32_t(9)); });
(void)({ const Value t293160 = p_119848; ({ const Value t293161[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293162 = G.D1_6468; (t293162 - G.D0_6467); })), Value(0.48), ({ const Value t293163 = p_119848; ({ const Value t293164[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6470), listed({Value(0.0), TX(17489)}), listed({Value(1.0), TX(17490)})}; invoke(t293163, NM(127), SITE(198705), t293164, uint32_t(6)); }); }), Value(0.0)}; invoke(t293160, NM(61), SITE(198706), t293161, uint32_t(6)); }); });
{ double i_119862 = 0.0;
for (; (i_119862 < 190.0); (i_119862 = (i_119862 + 1.0))) {
{
Value a2_119863 = ({ const Value t293166[] = {Value(G.D0_6467), Value(G.D1_6468), call(R6_119850, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t293166, uint32_t(3)); }); double y_119864 = ({ double t293167 = G.FLOOR4_6470; (t293167 + (num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119865 = ((num(call(R6_119850, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t293168 = p_119848; ({ const Value t293169[] = {listed({listed({a2_119863, Value(y_119864)}), listed({add(a2_119863, Value((0.13 * std::cos(d_119865)))), Value((y_119864 + (0.03 * std::sin((d_119865 * 5.0)))))})}), ({ Value t293170 = listed({TX(17491), TX(17492), TX(17493)}); element(t293170, double(i32((num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t293168, NM(117), SITE(198707), t293169, uint32_t(3)); }); });
}
} }
(void)({ const Value t293171 = p_119848; ({ const Value t293172[] = {Value(G.D0_6467), Value(1.86), Value(({ double t293173 = G.D1_6468; (t293173 - G.D0_6467); })), Value(0.13), TX(17494)}; invoke(t293171, NM(61), SITE(198708), t293172, uint32_t(5)); }); });
for (Walk t293174(listed({Value((-1.5)), Value(1.2)})); t293174.next();) { Value a2_119866 = t293174.now();
{
(void)({ const Value t293175 = p_119848; ({ const Value t293176[] = {a2_119866, Value(0.3), Value(0.15), Value(2.6), TX(17495)}; invoke(t293175, NM(61), SITE(198709), t293176, uint32_t(5)); }); });
(void)({ const Value t293177 = p_119848; ({ const Value t293178[] = {listed({listed({add(a2_119866, Value(0.15)), Value(1.9)}), listed({add(a2_119866, Value(0.6)), Value(2.6)})}), TX(17495), Value(0.1)}; invoke(t293177, NM(117), SITE(198710), t293178, uint32_t(3)); }); });
}
}
(void)({ const Value t293179 = p_119848; ({ const Value t293180[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17496)}; invoke(t293179, NM(61), SITE(198711), t293180, uint32_t(5)); }); });
if (truthy(G.tins_2476)) { (void)({ const Value t293181 = p_119848; ({ const Value t293182[] = {Value((-2.4)), Value(2.04), Value(function(w22340, "", 1, {}, 2))}; invoke(t293181, NM(638), SITE(198712), t293182, uint32_t(3)); }); });
 }
(void)({ const Value t293183 = p_119848; ({ const Value t293184[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17497), Value(0.035)}; invoke(t293183, NM(117), SITE(198713), t293184, uint32_t(3)); }); });
for (Walk t293185(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t293185.next();) { Value d_119868 = t293185.now();
(void)({ const Value t293186 = p_119848; ({ const Value t293187[] = {listed({listed({Value(((-0.72) + (num(d_119868) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119868), Value(0.98)})}), TX(12100), Value(0.014)}; invoke(t293186, NM(117), SITE(198714), t293187, uint32_t(3)); }); });
}
(void)({ const Value t293188 = p_119848; ({ const Value t293189[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12100), Value(0.022)}; invoke(t293188, NM(117), SITE(198715), t293189, uint32_t(3)); }); });
(void)({ const Value t293190 = p_119848; ({ const Value t293191[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6437, TX(17498), Value(0.06)}; invoke(t293190, NM(275), SITE(198716), t293191, uint32_t(7)); }); });
(void)({ const Value t293192 = p_119848; ({ const Value t293193[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6437, TX(12279), Value(0.03)}; invoke(t293192, NM(275), SITE(198717), t293193, uint32_t(7)); }); });
(void)({ const Value t293194 = p_119848; ({ const Value t293195[] = {Value(2.35), Value(2.22), Value(function(w22341, "", 1, {}, 2))}; invoke(t293194, NM(638), SITE(198718), t293195, uint32_t(3)); }); });

(void)f22342(2.72, 0.2, p_119848, R6_119850);
(void)f22342(2.82, 0.66, p_119848, R6_119850);
(void)f22342(1.95, 0.22, p_119848, R6_119850);
(void)({ const Value t293196 = p_119848; ({ const Value t293197[] = {Value((G.D0_6467 - 3.3)), Value((G.DH2_6469 + 0.1)), Value((({ double t293198 = G.D1_6468; (t293198 - G.D0_6467); }) + 6.6)), Value(0.09), TX(6765)}; invoke(t293196, NM(61), SITE(198719), t293197, uint32_t(5)); }); });
for (Walk t293199(listed({listed({Value((G.D0_6467 - 3.25)), Value(3.15)}), listed({Value((G.D1_6468 + 0.1)), Value(3.15)})})); t293199.next();) { const Value t293200 = listOf(t293199.now()); Value a2_119876 = element(t293200, 0.0); Value w_119877 = element(t293200, 1.0);
{
(void)({ const Value t293201[] = {p_119848, a2_119876, Value((G.FLOOR4_6470 + 0.08)), w_119877, Value((G.DH2_6469 - 0.02)), Value(0.24), TX(17499), R6_119850, Value(0.25)}; call(G.planks2_6453, undefined, t293201, uint32_t(9)); });
for (Walk t293202(listed({listed({Value(0.06), Value(0.16), Value((num(w_119877) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119877) - 0.06)), Value(2.76)})})); t293202.next();) { const Value t293203 = listOf(t293202.now()); Value c2_119878 = element(t293203, 0.0); Value d_119879 = element(t293203, 1.0); Value e_119880 = element(t293203, 2.0); Value f3_119881 = element(t293203, 3.0);
(void)({ const Value t293204 = p_119848; ({ const Value t293205[] = {listed({listed({add(a2_119876, c2_119878), d_119879}), listed({add(a2_119876, e_119880), f3_119881})}), TX(17500), Value(0.11)}; invoke(t293204, NM(117), SITE(198720), t293205, uint32_t(3)); }); });
}
for (Walk t293206(listed({Value(0.02), Value(1.46), Value(2.78)})); t293206.next();) { Value y_119882 = t293206.now();
(void)({ const Value t293207 = p_119848; ({ const Value t293208[] = {a2_119876, Value((num(y_119882) - 0.05)), w_119877, Value(0.13), TX(17500), TX(17501), Value(0.0), Value(0.01)}; invoke(t293207, NM(61), SITE(198721), t293208, uint32_t(8)); }); });
}
for (Walk t293209(listed({Value(0.5), Value((num(w_119877) - 0.5))})); t293209.next();) { Value q2_119883 = t293209.now();
{
(void)({ const Value t293210 = p_119848; ({ const Value t293211[] = {Value((num(add(a2_119876, q2_119883)) - 0.03)), Value((G.DH2_6469 - 0.08)), Value(0.06), Value(0.24), TX(4291)}; invoke(t293210, NM(61), SITE(198722), t293211, uint32_t(5)); }); });
(void)({ const Value t293212 = p_119848; ({ const Value t293213[] = {add(a2_119876, q2_119883), Value((G.DH2_6469 + 0.16)), Value(0.07), TX(1843)}; invoke(t293212, NM(171), SITE(198723), t293213, uint32_t(4)); }); });
}
}
}
}
for (Walk t293214(listed({Value((G.D0_6467 - 0.1)), Value((G.D1_6468 - 0.04))})); t293214.next();) { Value a2_119884 = t293214.now();
(void)({ const Value t293215 = p_119848; ({ const Value t293216[] = {a2_119884, Value(G.FLOOR4_6470), Value(0.14), Value((G.DH2_6469 + 0.16)), TX(17502)}; invoke(t293215, NM(61), SITE(198724), t293216, uint32_t(5)); }); });
}
(void)({ const Value t293217 = p_119848; ({ const Value t293218[] = {Value((G.D0_6467 - 0.1)), Value((G.DH2_6469 - 0.02)), Value((({ double t293219 = G.D1_6468; (t293219 - G.D0_6467); }) + 0.2)), Value(0.14), TX(17502)}; invoke(t293217, NM(61), SITE(198725), t293218, uint32_t(5)); }); });
(void)({ const Value t293220[] = {p_119848, b_119849, Value(G.FLOOR4_6470), TX(17503), TX(17504), R6_119850, Value(20.0)}; call(G.wet6_6455, undefined, t293220, uint32_t(7)); });
for (Walk t293221(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t293221.next();) { Value y_119885 = t293221.now();
(void)({ const Value t293222 = p_119848; ({ const Value t293223[] = {({ const Value t293224 = global(NM(122), SITE(198726)); ({ const Value t293225[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22343, "", 2, {b_119849, y_119885}, 2))}; invoke(t293224, NM(123), SITE(198727), t293225, uint32_t(2)); }); }), TX(17505), Value(0.1)}; invoke(t293222, NM(117), SITE(198728), t293223, uint32_t(3)); }); });
}
(void)({ const Value t293226[] = {p_119848, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6456, undefined, t293226, uint32_t(2)); });
if (less(element(b_119849, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t293227 = p_119848; ({ const Value t293228[] = {Value(8.75), Value((-0.35)), Value(function(w22344, "", 1, {}, 2))}; invoke(t293227, NM(638), SITE(198729), t293228, uint32_t(3)); }); });
}
}
if (less(element(b_119849, 0.0), Value((-7.0)), 0)) {
{
for (Walk t293229(listed({Value(0.35), Value(0.75), Value(1.1)})); t293229.next();) { Value y_119889 = t293229.now();
(void)({ const Value t293230 = p_119848; ({ const Value t293231[] = {Value((-10.6)), y_119889, Value(4.1), Value(0.08), TX(17506)}; invoke(t293230, NM(61), SITE(198730), t293231, uint32_t(5)); }); });
}
for (Walk t293232(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t293232.next();) { Value a2_119890 = t293232.now();
(void)({ const Value t293233 = p_119848; ({ const Value t293234[] = {a2_119890, Value((-0.2)), Value(0.12), Value(1.5), TX(17506)}; invoke(t293233, NM(61), SITE(198731), t293234, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 186473
Value w22384(const Call& c) { Globals& G = *now_; (void)c;   const double g_120056 = num(c.fn->held_()[0]); const Value q2_120053 = c.fn->held_()[1];  Value p2_120057 = c[0]; 
(void)({ const Value t293619 = p2_120057; ({ const Value t293620[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_120056)) | i32(0.0))), TX(22)}), G.INK17_6438, Value(0.012)}; invoke(t293619, NM(124), SITE(198955), t293620, uint32_t(4)); }); });
(void)({ const Value t293621 = p2_120057; ({ const Value t293622[] = {get(q2_120053, NM(718), SITE(198956)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_120056)) | i32(0.0))), TX(22)})}; invoke(t293621, NM(174), SITE(198957), t293622, uint32_t(5)); }); });
return undefined;
}
// shop2 186540
Value f22390(double a2_120076, double w_120077, double h4_120078, Value c2_120079, Value name_120080, Value d_120081, Value p_120072) { 
(void)({ const Value t293793 = p_120072; ({ const Value t293794[] = {Value(a2_120076), Value(0.12), Value(w_120077), Value(h4_120078), c2_120079}; invoke(t293793, NM(61), SITE(199055), t293794, uint32_t(5)); }); });
{ double y_120082 = 3.2;
for (; (y_120082 < (h4_120078 - 0.6)); (void)(y_120082 = (y_120082 + 1.5))) {
{ double q2_120083 = 0.5;
for (; (q2_120083 < (w_120077 - 0.8)); (void)(q2_120083 = (q2_120083 + 1.3))) {
{
(void)({ const Value t293797 = p_120072; ({ const Value t293798[] = {Value(((a2_120076 + q2_120083) - 0.06)), Value((y_120082 - 0.1)), Value(0.92), Value(0.08), TX(17595), Value(0.0)}; invoke(t293797, NM(61), SITE(199056), t293798, uint32_t(6)); }); });
(void)({ const Value t293799 = p_120072; ({ const Value t293800[] = {Value((a2_120076 + q2_120083)), Value(y_120082), Value(0.8), Value(1.05), TX(17451), TX(17604), Value(0.0), Value(0.03)}; invoke(t293799, NM(61), SITE(199057), t293800, uint32_t(8)); }); });
(void)({ const Value t293801 = p_120072; ({ const Value t293802[] = {listed({listed({Value(((a2_120076 + q2_120083) + 0.4)), Value(y_120082)}), listed({Value(((a2_120076 + q2_120083) + 0.4)), Value((y_120082 + 1.05))})}), TX(17587), Value(0.035)}; invoke(t293801, NM(117), SITE(199058), t293802, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t293803 = p_120072; ({ const Value t293804[] = {Value((a2_120076 + 0.25)), Value(2.35), Value((w_120077 - 0.5)), Value(0.42), d_120081}; invoke(t293803, NM(61), SITE(199059), t293804, uint32_t(5)); }); });
(void)({ const Value t293805 = p_120072; ({ const Value t293806[] = {name_120080, Value((a2_120076 + (w_120077 / 2.0))), Value(2.45), Value(0.27), TX(4308)}; invoke(t293805, NM(174), SITE(199060), t293806, uint32_t(5)); }); });
(void)({ const Value t293807 = p_120072; ({ const Value t293808[] = {Value((a2_120076 + 0.35)), Value(0.5), Value((w_120077 - 1.6)), Value(1.75), TX(17605)}; invoke(t293807, NM(61), SITE(199061), t293808, uint32_t(5)); }); });
{ double y_120084 = 0.62;
for (; (y_120084 < 2.2); (void)(y_120084 = (y_120084 + 0.13))) {
(void)({ const Value t293810 = p_120072; ({ const Value t293811[] = {listed({listed({Value((a2_120076 + 0.35)), Value(y_120084)}), listed({Value(((a2_120076 + w_120077) - 1.25)), Value(y_120084)})}), TX(17606), Value(0.016)}; invoke(t293810, NM(117), SITE(199062), t293811, uint32_t(3)); }); });
} }
(void)({ const Value t293812 = p_120072; ({ const Value t293813[] = {Value(((a2_120076 + w_120077) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17607)}; invoke(t293812, NM(61), SITE(199063), t293813, uint32_t(5)); }); });
return undefined;
}
// wake 186811
Value w22426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120189 = c[0]; 
(void)({ const Value t294069 = self; invoke(t294069, NM(2349), SITE(199267), nullptr, uint32_t(0)); });
(void)({ const Value t294071 = ({ const Value t294070 = id_120189; set(self, NM(1294), t294070, SITE(199268)); t294070; }); set(self, NM(220), t294071, SITE(199269)); t294071; });
(void)({ const Value t294077 = (truthy(get(self, NM(757), SITE(199272))) ? element(G.END_6504, id_120189) : (equal(({ const Value t294076 = ({ Value t294073; t294073 = ({ const Value t294074 = get(self, NM(3876), SITE(199270)); const Value t294075 = get(t294074, NM(2584), SITE(199271)); if (t294075.none()) goto L294072; call(t294075, t294074, nullptr, uint32_t(0)); }); L294072: t294073; }); !t294076.none() ? t294076 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6505, id_120189) : Value(0.0))); set(self, NM(174), t294077, SITE(199273)); t294077; });
(void)({ const Value t294080 = ({ const Value t294078 = element(G.CUES_6509, id_120189); ({ const Value t294079[] = {Value(function(w22427, "", 1, {self}, 2))}; invoke(t294078, NM(686), SITE(199274), t294079, uint32_t(1)); }); }); set(self, NM(4045), t294080, SITE(199275)); t294080; });
if (less(get(self, NM(4045), SITE(199276)), Value(0.0), 0)) {
(void)({ const double t294081 = 99.0; set(self, NM(4045), Value(t294081), SITE(199277)); t294081; });
}
(void)({ const Value t294083 = ({ const Value t294082 = get(self, NM(757), SITE(199278)); !truthy(t294082) ? t294082 : Value(equal(id_120189, TX(3346))); }); set(self, NM(563), t294083, SITE(199279)); t294083; });
(void)({ const Value t294084 = (truthy(get(self, NM(563), SITE(199280))) ? Value((G.START5_6466 + 0.4)) : null); set(self, NM(4463), t294084, SITE(199281)); t294084; });
(void)({ const double t294085 = (truthy(get(self, NM(563), SITE(199282))) ? 9.0 : 0.0); set(self, NM(2377), Value(t294085), SITE(199283)); t294085; });
(void)({ const double t294086 = 0.0; set(self, NM(1576), Value(t294086), SITE(199284)); t294086; });
(void)({ const bool t294087 = true; set(self, NM(1398), Value(t294087), SITE(199285)); t294087; });
if (equal(id_120189, TX(3346))) {
{
(void)({ const Value t294092 = (truthy(({ Value t294089; t294089 = ({ const Value t294090 = get(get(self, NM(3876), SITE(199286)), NM(1148), SITE(199287)); if (t294090.none()) goto L294088; ({ const Value t294091[] = {get(get(get(self, NM(473), SITE(199288)), NM(2282), SITE(199289)), NM(2511), SITE(199290))}; invoke(t294090, NM(137), SITE(199291), t294091, uint32_t(1)); }); }); L294088: t294089; })) ? made(SHAPE(613), {Value(false)}) : null); set(self, NM(2149), t294092, SITE(199292)); t294092; });
}
}
(void)({ const Value t294093 = self; ({ const Value t294094[] = {id_120189}; invoke(t294093, NM(233), SITE(199293), t294094, uint32_t(1)); }); });
(void)({ const Value t294095 = self; invoke(t294095, NM(2184), SITE(199294), nullptr, uint32_t(0)); });
return undefined;
}
// function 187993
Value w22570(const Call& c) { (void)c;   const Value w_120830 = c.fn->held_()[0]; const Value h4_120831 = c.fn->held_()[1];  Value p2_120833 = c[0]; 
return ({ const Value t295784 = p2_120833; ({ const Value t295785[] = {Value(((-num(w_120830)) / 2.0)), Value((-num(h4_120831))), w_120830, h4_120831, TX(17778), Value(0.0)}; invoke(t295784, NM(61), SITE(200755), t295785, uint32_t(6)); }); });
}
// function 188266
Value w22610(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120955 = c.fn->held_()[0]; const Value b_120953 = c.fn->held_()[1];  Value p_120977 = c[0]; 
for (Walk t296170(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t296170.next();) { const Value t296171 = listOf(t296170.now()); Value a2_120978 = element(t296171, 0.0); Value W0_120979 = element(t296171, 1.0); Value H0_120980 = element(t296171, 2.0); Value r4_120981 = element(t296171, 3.0);
{
Value m3_120982 = add(a2_120978, Value((num(W0_120979) / 2.0)));
(void)({ const Value t296172 = p_120977; ({ const Value t296173[] = {listed({listed({Value((num(a2_120978) - 0.3)), Value((num(H0_120980) - 0.08))}), listed({m3_120982, add(add(H0_120980, r4_120981), Value(0.08))}), listed({add(add(a2_120978, W0_120979), Value(0.3)), Value((num(H0_120980) - 0.08))}), listed({add(add(a2_120978, W0_120979), Value(0.1)), Value((num(H0_120980) - 0.05))}), listed({m3_120982, Value((num(add(H0_120980, r4_120981)) - 0.5))}), listed({Value((num(a2_120978) - 0.1)), Value((num(H0_120980) - 0.05))})}), W9_120955, Value(0.0)}; invoke(t296172, NM(124), SITE(200991), t296173, uint32_t(3)); }); });
(void)({ const Value t296174 = p_120977; ({ const Value t296175[] = {Value((num(add(a2_120978, Value((num(W0_120979) * 0.68)))) - 0.04)), Value((num(add(H0_120980, Value((num(r4_120981) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120955, Value(0.0), Value(0.05)}; invoke(t296174, NM(61), SITE(200992), t296175, uint32_t(7)); }); });
}
}
(void)({ const Value t296176 = get(p_120977, NM(7), SITE(200993)); invoke(t296176, NM(119), SITE(200994), nullptr, uint32_t(0)); });
(void)({ const Value t296177 = get(p_120977, NM(7), SITE(200995)); ({ const Value t296178[] = {element(b_120953, 0.0), Value((-4.0))}; invoke(t296177, NM(326), SITE(200996), t296178, uint32_t(2)); }); });
{ Value a2_120983 = element(b_120953, 0.0);
for (; ({ Value t296180 = a2_120983; less(t296180, element(b_120953, 1.0), 2); }); (void)(a2_120983 = add(a2_120983, Value(0.15)))) {
(void)({ const Value t296181 = get(p_120977, NM(7), SITE(200997)); ({ const Value t296182[] = {a2_120983, Value(({ double t296183 = (0.2 + (0.05 * std::sin((num(a2_120983) * 1.7)))); (t296183 + (0.03 * std::sin((num(a2_120983) * 4.1)))); }))}; invoke(t296181, NM(276), SITE(200998), t296182, uint32_t(2)); }); });
} }
(void)({ const Value t296184 = get(p_120977, NM(7), SITE(200999)); ({ const Value t296185[] = {element(b_120953, 1.0), Value((-4.0))}; invoke(t296184, NM(276), SITE(201000), t296185, uint32_t(2)); }); });
(void)({ const Value t296186 = get(p_120977, NM(7), SITE(201001)); invoke(t296186, NM(277), SITE(201002), nullptr, uint32_t(0)); });
(void)({ Value t296190 = get(p_120977, NM(7), SITE(201004)); ({ const Value t296189 = ({ const Value t296187 = p_120977; ({ const Value t296188[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17825)}), listed({Value(1.0), TX(17826)})}; invoke(t296187, NM(127), SITE(201003), t296188, uint32_t(6)); }); }); set(t296190, NM(27), t296189, SITE(201005)); t296189; }); });
(void)({ const Value t296191 = get(p_120977, NM(7), SITE(201006)); invoke(t296191, NM(204), SITE(201007), nullptr, uint32_t(0)); });
{ double i_120984 = 0.0;
for (; (i_120984 < 26.0); (i_120984 = (i_120984 + 1.0))) {
(void)({ const Value t296193 = p_120977; ({ const Value t296194[] = {({ const Value t296195[] = {element(b_120953, 0.0), element(b_120953, 1.0), ({ const Value t296196[] = {Value(41.0), Value(i_120984)}; call(G.hash_268, undefined, t296196, uint32_t(2)); })}; call(G.mix36_6547, undefined, t296195, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t296197[] = {Value(42.0), Value(i_120984)}; call(G.hash_268, undefined, t296197, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t296198[] = {Value(43.0), Value(i_120984)}; call(G.hash_268, undefined, t296198, uint32_t(2)); }))))), Value(0.025), TX(17827), Value(0.0)}; invoke(t296193, NM(472), SITE(201008), t296194, uint32_t(6)); }); });
} }
{ Value a2_120985 = element(b_120953, 0.0);
for (; ({ Value t296200 = a2_120985; less(t296200, element(b_120953, 1.0), 0); }); (void)(a2_120985 = add(a2_120985, Value(0.16)))) {
if (((std::fabs(num(add(a2_120985, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120985) - 1.55)) > 0.12))) {
(void)({ const Value t296201 = p_120977; ({ const Value t296202[] = {a2_120985, Value(({ double t296204 = (1.14 + (0.06 * std::sin((num(a2_120985) * 3.0)))); (t296204 + (0.03 * num(({ const Value t296203[] = {Value(44.0), Value(Jround((num(a2_120985) * 9.0)))}; call(G.hash_268, undefined, t296203, uint32_t(2)); })))); })), Value(0.11), W9_120955, Value(0.0)}; invoke(t296201, NM(171), SITE(201009), t296202, uint32_t(5)); }); });
}
} }
{ double a2_120986 = std::ceil(num(element(b_120953, 0.0)));
for (; ({ double t296206 = a2_120986; less(Value(t296206), element(b_120953, 1.0), 0); }); (void)(a2_120986 = (a2_120986 + 1.5))) {
(void)({ const Value t296207 = p_120977; ({ const Value t296208[] = {Value((a2_120986 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120955, Value(0.0), Value(0.04)}; invoke(t296207, NM(61), SITE(201010), t296208, uint32_t(7)); }); });
} }
for (Walk t296209(listed({Value(0.42), Value(0.92)})); t296209.next();) { Value y_120987 = t296209.now();
(void)({ const Value t296210 = p_120977; ({ const Value t296211[] = {listed({listed({element(b_120953, 0.0), y_120987}), listed({element(b_120953, 1.0), y_120987})}), W9_120955, Value(0.045)}; invoke(t296210, NM(117), SITE(201011), t296211, uint32_t(3)); }); });
}
(void)({ const Value t296212 = p_120977; ({ const Value t296213[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120955, Value(0.0), Value(0.07)}; invoke(t296212, NM(61), SITE(201012), t296213, uint32_t(7)); }); });
(void)({ const Value t296214 = p_120977; ({ const Value t296215[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120955, Value(0.0), Value(0.05)}; invoke(t296214, NM(61), SITE(201013), t296215, uint32_t(7)); }); });
(void)({ const Value t296216 = p_120977; ({ const Value t296217[] = {TX(17828), W9_120955, Value(0.0)}; invoke(t296216, NM(473), SITE(201014), t296217, uint32_t(3)); }); });
return undefined;
}
// function 189773
Value w22844(const Call& c) { (void)c;   const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]); const double Y_121724 = num(c.fn->held_()[2]);  Value p2_121746 = c[0]; 
(void)({ const Value t298186 = p2_121746; ({ const Value t298187[] = {Value(0.0), Value(0.0), Value(W9_121725), Value(H7_121726), TX(17879), Value(0.0)}; invoke(t298186, NM(61), SITE(201854), t298187, uint32_t(6)); }); });
{ double i_121747 = 0.0;
for (; ((i_121747 * 0.19) < H7_121726); (i_121747 = (i_121747 + 1.0))) {
(void)({ const Value t298189 = p2_121746; ({ const Value t298190[] = {listed({listed({Value(0.0), Value(((i_121747 * 0.19) - Y_121724))}), listed({Value(W9_121725), Value(((i_121747 * 0.19) - Y_121724))})}), TX(17880), Value(0.004)}; invoke(t298189, NM(117), SITE(201855), t298190, uint32_t(3)); }); });
} }
return undefined;
}
// over 190979
Value w23019(const Call& c) { (void)c;     Value p_122289 = c[0]; 
(void)({ const Value t299584 = p_122289; ({ const Value t299585[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t299584, NM(470), SITE(202578), t299585, uint32_t(5)); }); });
(void)({ const Value t299586 = p_122289; ({ const Value t299587[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299586, NM(470), SITE(202579), t299587, uint32_t(5)); }); });
return undefined;
}
// dusk 191213
Value w23060(const Call& c) { (void)c;     Value q2_122384 = c[0]; 
Value e_122385 = ({ Value t299884; t299884 = ({ const Value t299887 = ({ const Value t299886 = ({ const Value t299885 = get(q2_122384, NM(267), SITE(202704)); if (t299885.none()) goto L299883; get(t299885, NM(103), SITE(202705)); }); if (t299886.none()) goto L299883; get(t299886, NM(2212), SITE(202706)); }); if (t299887.none()) goto L299883; get(t299887, NM(101), SITE(202707)); }); L299883: t299884; });
return made(SHAPE(3179), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4898), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5031), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18382), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w23061, "back", 3, {e_122385}, 2)), Value(function(w23062, "live", 3, {e_122385}, 2)), Value(function(w23064, "over", 1, {}, 2))});
}
// MUG 191506
Value w23100(const Call& c) { (void)c;     Value p_122514 = c[0]; Value a2_122515 = c[1]; Value b_122516 = c[2]; Value c2_122517 = c[3]; Value t300222 = c[4]; if (t300222.undef()) t300222 = Value(1.0); Value s2_122518 = t300222; 
return ({ const Value t300223 = p_122514; ({ const Value t300224[] = {a2_122515, b_122516, Value(function(w23101, "", 1, {c2_122517}, 2)), Value(0.0), s2_122518}; invoke(t300223, NM(638), SITE(202863), t300224, uint32_t(5)); }); });
}
// nevada 193039
Value w23394(const Call& c) { Globals& G = *now_; (void)c;     Value p_123471 = c[0]; 
(void)({ const Value t302709 = p_123471; ({ const Value t302710[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18785), G.INK23_6705, Value(0.008), Value(0.03)}; invoke(t302709, NM(61), SITE(204543), t302710, uint32_t(8)); }); });
(void)({ const Value t302711 = p_123471; ({ const Value t302712[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4133), G.INK23_6705, Value(0.006)}; invoke(t302711, NM(61), SITE(204544), t302712, uint32_t(7)); }); });
(void)({ const Value t302713 = p_123471; ({ const Value t302714[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4133), Value(0.016)}; invoke(t302713, NM(117), SITE(204545), t302714, uint32_t(3)); }); });
(void)({ const Value t302715 = p_123471; ({ const Value t302716[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4133), Value(0.016)}; invoke(t302715, NM(117), SITE(204546), t302716, uint32_t(3)); }); });
return undefined;
}
// back 193130
Value w23421(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123555 = c.fn->held_()[0];  Value p_123556 = c[0]; Value w_123557 = c[1]; Value h4_123558 = c[2]; 
(void)({ const Value t302867[] = {p_123556, w_123557, h4_123558, ({ Obj* t302868 = object(4); copyInto(t302868, G.DUSK_6757); t302868->put(NM(2526), ({ const Value t302869 = get(o_123555, NM(2526), SITE(204606)); !t302869.none() ? t302869 : Value(1.1); })); t302868->put(NM(2527), Value(0.36)); t302868->put(NM(507), listed({Value(8.0), Value(24.0)})); Value{t302868}; })}; call(G.strip4_6723, undefined, t302867, uint32_t(4)); });
(void)({ Value t302871; t302871 = ({ const Value t302872 = o_123555; const Value t302873 = get(t302872, NM(158), SITE(204607)); if (t302873.none()) goto L302870; ({ const Value t302874[] = {p_123556, w_123557, h4_123558}; call(t302873, t302872, t302874, uint32_t(3)); }); }); L302870: t302871; });
return undefined;
}
// function 193437
Value w23477(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123709 = c[0]; 
(void)({ const Value t303205 = p2_123709; ({ const Value t303206[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12077), G.INK23_6705, Value(0.014), Value(0.03)}; invoke(t303205, NM(61), SITE(204746), t303206, uint32_t(8)); }); });
(void)({ const Value t303207 = p2_123709; ({ const Value t303208[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18872), Value(0.0)}; invoke(t303207, NM(61), SITE(204747), t303208, uint32_t(6)); }); });
(void)({ const Value t303209 = p2_123709; ({ const Value t303210[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1843), G.INK23_6705, Value(0.008)}; invoke(t303209, NM(61), SITE(204748), t303210, uint32_t(7)); }); });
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
// put 193487
Value w23484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_123725 = c[0]; 
(void)({ const Value t303264 = get(self, NM(488), SITE(204772)); ({ const Value t303265[] = {TX(64), get(d_123725, NM(39), SITE(204773))}; invoke(t303264, NM(106), SITE(204774), t303265, uint32_t(2)); }); });
if (({ Value t303269 = ({ Value t303267; t303267 = ({ const Value t303268 = get(self, NM(473), SITE(204775)); if (t303268.none()) goto L303266; get(t303268, NM(221), SITE(204776)); }); L303266: t303267; }); equal(t303269, get(d_123725, NM(221), SITE(204777))); })) {
return undefined;
}
Value E2_123726 = ({ const Value t303273 = ({ const Value t303270 = G.SHOW3_6760; const Value t303271 = element(t303270, get(d_123725, NM(152), SITE(204778))); ({ const Value t303272[] = {d_123725}; call(t303271, t303270, t303272, uint32_t(1)); }); }); set(self, NM(679), t303273, SITE(204779)); t303273; });
(void)({ const Value t303279 = ({ Arr* t303274 = array(1); spread(t303274, ({ const Value t303275[] = {({ const Value t303277 = ({ const Value t303276 = get(E2_123726, NM(2358), SITE(204780)); truthy(t303276) ? t303276 : Value(array()); }); ({ const Value t303278[] = {Value(function(w23485, "", 1, {}, 2))}; invoke(t303277, NM(16), SITE(204781), t303278, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204782)), t303275, uint32_t(1)); })); Value{t303274}; }); set(self, NM(2131), t303279, SITE(204783)); t303279; });
(void)({ const Value t303280 = self; ({ const Value t303281[] = {d_123725, made(SHAPE(3126), {add(get(E2_123726, NM(101), SITE(204784)), Value(0.5)), ({ const Value t303283 = ({ const Value t303282 = get(E2_123726, NM(2358), SITE(204785)); truthy(t303282) ? t303282 : Value(array()); }); ({ const Value t303284[] = {Value(function(w23486, "", 1, {}, 2))}; invoke(t303283, NM(16), SITE(204786), t303284, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3155)})})}), Value(true)}; invoke(t303280, NM(1293), SITE(204787), t303281, uint32_t(3)); }); });
return undefined;
}
// bars6 193592
Value w23509(const Call& c) { (void)c;     Value c2_123774 = c[0]; 
return glue({TX(18894), ({ const Value t303377 = ({ const Value t303375 = listed({listed({TX(2814), get(c2_123774, NM(2001), SITE(204873))}), listed({TX(2832), get(c2_123774, NM(2008), SITE(204874))}), listed({TX(5161), get(c2_123774, NM(2152), SITE(204875))}), listed({TX(2847), ({ const Value t303374 = get(get(c2_123774, NM(1845), SITE(204876)), NM(12), SITE(204877)); !t303374.none() ? t303374 : get(c2_123774, NM(1845), SITE(204878)); })})}); ({ const Value t303376[] = {Value(function(w23510, "", 1, {}, 2))}; invoke(t303375, NM(16), SITE(204879), t303376, uint32_t(1)); }); }); ({ const Value t303378[] = {TX(2)}; invoke(t303377, NM(17), SITE(204880), t303378, uint32_t(1)); }); }), TX(2849)});
}
// began 193920
Value w23557(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(205383)), NM(2255), SITE(205384)))) {
(void)({ const bool t303860 = true; set(get(get(self, NM(103), SITE(205385)), NM(2255), SITE(205386)), NM(176), Value(t303860), SITE(205387)); t303860; });
}
(void)({ const Value t303861 = self; invoke(t303861, NM(35), SITE(205388), nullptr, uint32_t(0)); });
return undefined;
}
// lo 194048
double f23581(Value j_123907, Value pts3_123902) { 
return num(({ const Value t304136 = global(NM(14), SITE(205744)); ({ Arr* t304137 = array(1); spread(t304137, ({ const Value t304138 = pts3_123902; ({ const Value t304139[] = {Value(function(w23582, "", 1, {j_123907}, 2))}; invoke(t304138, NM(16), SITE(205745), t304139, uint32_t(1)); }); })); const Value t304137r = invoke(t304136, NM(134), SITE(205746), t304137->a, uint32_t(t304137->n)); keep(t304137); t304137r; }); }));
}
// over24 195265
Value w23805(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124338 = ({ const Value t305782 = listed({({ const Value t305780[] = {TX(5107)}; call(G.__6783, undefined, t305780, uint32_t(1)); }), ({ const Value t305781[] = {TX(5108)}; call(G.__6783, undefined, t305781, uint32_t(1)); })}); ({ const Value t305783[] = {Value(function(w23806, "", 1, {}, 2))}; invoke(t305782, NM(16), SITE(207325), t305783, uint32_t(1)); }); }); double foot8_124339 = ({ Value t305785 = global(NM(10), SITE(207326)); (num(t305785) - ({ Value t305784 = get(element(q2_124338, 0.0), NM(2096), SITE(207327)); Jmax(num(t305784), num(get(element(q2_124338, 1.0), NM(2096), SITE(207328)))); })); }); double top3_124340 = ({ Value t305787 = global(NM(10), SITE(207329)); (num(t305787) - ({ Value t305786 = get(element(q2_124338, 0.0), NM(13), SITE(207330)); Jmax(num(t305786), num(get(element(q2_124338, 1.0), NM(13), SITE(207331)))); })); });
return (truthy(({ const Value t305789 = ({ const Value t305788 = call(G.unseen_6872, undefined, nullptr, uint32_t(0)); !truthy(t305788) ? t305788 : Value((foot8_124339 > 90.0)); }); !truthy(t305789) ? t305789 : Value(((top3_124340 - foot8_124339) > 30.0)); })) ? made(SHAPE(1506), {Value(foot8_124339), Value(top3_124340)}) : null);
}
// cycWipe 195698
Value w23862(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t306109 = (equal(get(G.S43_6810, NM(1230), SITE(207650)), TX(2387)) || !truthy(({ const Value t306108[] = {get(G.S43_6810, NM(532), SITE(207651))}; call(G.paneOf_983, undefined, t306108, uint32_t(1)); }))); t306109 ? Value(t306109) : get(get(G.S43_6810, NM(1146), SITE(207652)), NM(411), SITE(207653)); }))) {
return undefined;
}
Value s2_124412 = ({ const Value t306110 = G.wipers_6940; invoke(t306110, NM(113), SITE(207654), nullptr, uint32_t(0)); });
(void)({ const Value t306111[] = {Value(10.0)}; call(G.buzz_6849, undefined, t306111, uint32_t(1)); });
(void)call(G.wipeKey_6945, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6791, NM(219), SITE(207655)), NM(449), SITE(207656)), Value(0.0), 1)) {
return ({ const Value t306112[] = {TX(19265), TX(2), Value(1400.0)}; call(G.say4_8514, undefined, t306112, uint32_t(3)); });
}
(void)({ const Value t306113[] = {s2_124412, TX(19266)}; call(G.showEar_6998, undefined, t306113, uint32_t(2)); });
return undefined;
}
// lampUp 195720
Value w23867(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t306143 = 0.0; set(G.lamps3_6948, NM(227), Value(t306143), SITE(207682)); t306143; });
return undefined;
}
// function 196223
Value w23946(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_124483 = c.fn->held_()[0];  Value e_124486 = c[0]; 
if (equal(get(G.S43_6810, NM(545), SITE(208092)), TX(3063))) {
{
(void)f23945(e_124486);
{ try {
(void)({ const Value t306548 = f3_124483; ({ const Value t306549[] = {get(e_124486, NM(2575), SITE(208093))}; invoke(t306548, NM(2576), SITE(208094), t306549, uint32_t(1)); }); });
}
 catch (Thrown& t306547) { (void)t306547; 
} }
}
}
return undefined;
}
// function 196412
Value w23991(const Call& c) { (void)c;   const Value q2_124543 = c.fn->held_()[0];  Value n3_124557 = c[0]; 
return ({ const Value t306716 = element(f23985(n3_124557, q2_124543), 1.0); invoke(t306716, NM(2208), SITE(208193), nullptr, uint32_t(0)); });
}
// function 196481
Value w24020(const Call& c) { (void)c;     Value o_124609 = c[0]; 
return ({ const Value t306937 = get(o_124609, NM(2105), SITE(208424)); ({ const Value t306938[] = {Value(2.0)}; invoke(t306937, NM(437), SITE(208425), t306938, uint32_t(1)); }); });
}
// rules 196649
Value w24085(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124694 = get(({ Value t307318 = G.LEVELS3_4808; element(t307318, get(G.S43_6810, NM(677), SITE(208720))); }), NM(76), SITE(208721));
return ({ const Value t307321 = ({ const Value t307319 = global(NM(50), SITE(208722)); ({ const Value t307320[] = {l_124694}; invoke(t307319, NM(112), SITE(208723), t307320, uint32_t(1)); }); }); ({ const Value t307322[] = {Value(function(w24086, "", 1, {l_124694}, 2))}; invoke(t307321, NM(529), SITE(208724), t307322, uint32_t(1)); }); });
}
// sound 196652
Value w24091(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307349 = ({ const bool t307344 = (equal(get(G.S43_6810, NM(2551), SITE(208746)), Value(0.9)) && !truthy(get(G.S43_6810, NM(2557), SITE(208747)))); !t307344 ? Value(t307344) : ({ const Value t307342 = ({ const Value t307340 = global(NM(50), SITE(208748)); ({ const Value t307341[] = {G.TALKS_6809}; invoke(t307340, NM(112), SITE(208749), t307341, uint32_t(1)); }); }); ({ const Value t307343[] = {Value(function(w24092, "", 1, {}, 2))}; invoke(t307342, NM(529), SITE(208750), t307343, uint32_t(1)); }); }); }); !truthy(t307349) ? t307349 : ({ const Value t307347 = ({ const Value t307345 = global(NM(50), SITE(208751)); ({ const Value t307346[] = {G.MIX3_6806}; invoke(t307345, NM(112), SITE(208752), t307346, uint32_t(1)); }); }); ({ const Value t307348[] = {Value(function(w24093, "", 1, {}, 2))}; invoke(t307347, NM(529), SITE(208753), t307348, uint32_t(1)); }); }); });
}
// on 197766
Value w24261(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7200, NM(220), SITE(209586));
}
// seen 197779
Value w24268(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t308366; t308366 = ({ const Value t308367 = get(G.rum_7199, NM(3876), SITE(209596)); if (t308367.none()) goto L308365; ({ const Value t308368[] = {TX(4932)}; invoke(t308367, NM(2819), SITE(209597), t308368, uint32_t(1)); }); }); L308365: t308366; });
}
 catch (Thrown& t308364) { (void)t308364; 
} }
(void)f6902();
if (equal(G.sheet9_7036, TX(19406))) {
(void)f6869(G.sheet9_7036, Value(true));
}
if (!truthy(get(G.pad2_7200, NM(220), SITE(209598)))) {
(void)({ const Value t308369[] = {null}; call(G.point_7181, undefined, t308369, uint32_t(1)); });
}
return undefined;
}
// function 197790
Value w24270(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308372 = equal(get(G.S43_6810, NM(1230), SITE(209600)), TX(3063)); !t308372 ? Value(t308372) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); });
}
// idleRev 198156
Value w24322(const Call& c) { Globals& G = *now_; (void)c;     Value t_124942 = c[0]; 
Value now5_124943 = ({ const Value t308598 = global(NM(218), SITE(209755)); invoke(t308598, NM(219), SITE(209756), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6810, NM(1230), SITE(209757)), TX(3063)) && !G.shut2_6825) && less(get(t_124942, NM(2543), SITE(209758)), Value(0.0), 1)) && equal(get(t_124942, NM(38), SITE(209759)), Value(0.0))) && !truthy(get(t_124942, NM(2608), SITE(209760)))) && less(get(G.S43_6810, NM(2027), SITE(209761)), Value(0.15), 1)) && (std::fabs(num(get(t_124942, NM(1992), SITE(209762)))) < 2.0)) && !truthy(get(get(G.S43_6810, NM(1146), SITE(209763)), NM(411), SITE(209764))))) {
(void)(G.revAt_7219 = now5_124943);
}
return Value(((num(now5_124943) - num(G.revAt_7219)) > 1000.0));
}
// function 198922
Value w24348(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308784 = G.tour_7129; invoke(t308784, NM(743), SITE(209992), nullptr, uint32_t(0)); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w26, "leafwork.js:46 function"},
{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)f96, "traffic.js:30 rl"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)f419, "germanykit.js:6 art"}, {(const void*)w419, "germanykit.js:6 art"},
{(const void*)w440, "germanykit.js:28 truss"},
{(const void*)f526, "pumproofs.js:48 wordOf"},
{(const void*)f557, "alpsview.js:183 gallery"}, {(const void*)w557, "alpsview.js:183 gallery"},
{(const void*)w615, "bends.js:19 hard"},
{(const void*)w628, "road.js:65 trend"},
{(const void*)w633, "road.js:73 function"},
{(const void*)f636, "road.js:86 plain12"},
{(const void*)f743, "road.js:190 tops2"}, {(const void*)w743, "road.js:190 tops2"},
{(const void*)w776, "road.js:222 function"},
{(const void*)f839, "townfolk.js:56 dressed"},
{(const void*)f894, "roadcars.js:96 ink2"},
{(const void*)f906, "roadcars.js:150 over6"},
{(const void*)w1038, "figure.js:211 ball"},
{(const void*)w1057, "figure.js:212 tray"},
{(const void*)w1273, "roadstop.js:55 function"},
{(const void*)g1472, "stationlocal.js:127 function"}, {(const void*)w1472, "stationlocal.js:127 function"},
{(const void*)w1493, "stationlocal.js:139 function"},
{(const void*)g1588, "stationwild.js:31 function"}, {(const void*)w1588, "stationwild.js:31 function"},
{(const void*)w1611, "stationwild.js:40 function"},
{(const void*)g1668, "stationwild.js:62 function"}, {(const void*)w1668, "stationwild.js:62 function"},
{(const void*)g1711, "stationrest.js:54 function"}, {(const void*)w1711, "stationrest.js:54 function"},
{(const void*)g1727, "stationrest.js:59 function"}, {(const void*)w1727, "stationrest.js:59 function"},
{(const void*)g1740, "stationrest.js:63 function"}, {(const void*)w1740, "stationrest.js:63 function"},
{(const void*)w1789, "stationmoonrest.js:32 function"},
{(const void*)g1899, "stationmoon.js:34 function"}, {(const void*)w1899, "stationmoon.js:34 function"},
{(const void*)f2008, "clouds.js:232 stand9"},
{(const void*)w2035, "weather.js:249 function"},
{(const void*)f2063, "shopwrecks.js:34 starSide"}, {(const void*)w2063, "shopwrecks.js:34 starSide"},
{(const void*)w2129, "roaddust.js:10 verge2"},
{(const void*)f2197, "roadpaint.js:76 mid6"}, {(const void*)w2197, "roadpaint.js:76 mid6"},
{(const void*)w2227, "roadpaint.js:95 function"},
{(const void*)w2249, "light.js:115 function"},
{(const void*)f2277, "roadview.js:171 lightning"},
{(const void*)f2403, "roadview.js:554 flat12"},
{(const void*)f2604, "roadview.js:206 near32"},
{(const void*)f2615, "roadview.js:218 sees3"},
{(const void*)f2638, "roadview.js:308 lamped"},
{(const void*)w2701, "roadview.js:838 function"},
{(const void*)w2776, "tow.js:9 function"},
{(const void*)f2853, "nevadaland.js:50 crust"},
{(const void*)f2879, "nevadaland.js:89 area6"},
{(const void*)f3000, "africahouses.js:33 fire2"},
{(const void*)f3002, "africalittles.js:6 graze"},
{(const void*)f3050, "africaview.js:134 G23"},
{(const void*)f3173, "asiaview.js:453 ok2"},
{(const void*)f3178, "asiaplaces.js:39 dome3"},
{(const void*)f3280, "asiabazaar.js:44 r4"},
{(const void*)w3364, "floridaplaces.js:104 function"},
{(const void*)w3445, "mooncity.js:38 function"},
{(const void*)f3481, "mooncity.js:95 thing2"}, {(const void*)w3481, "mooncity.js:95 thing2"},
{(const void*)w3524, "mooncity.js:128 function"},
{(const void*)f3559, "mooncity.js:177 r4"},
{(const void*)f3605, "mooncity.js:229 pond"},
{(const void*)f3614, "mooncity.js:232 nearGlass"},
{(const void*)f3665, "moonlockview.js:67 G23"},
{(const void*)f3748, "dreamview.js:131 rock"},
{(const void*)f3787, "japankit.js:158 wob"},
{(const void*)w3788, "japankit.js:158 function"},
{(const void*)w3856, "japantokyo.js:135 function"},
{(const void*)f4122, "bridges.js:52 old2"},
{(const void*)w4138, "earth.js:47 function"},
{(const void*)f4144, "earth.js:62 inside9"},
{(const void*)w4172, "earth.js:82 function"},
{(const void*)f4215, "earth.js:126 on14"},
{(const void*)f4311, "sown.js:49 r4"},
{(const void*)f4512, "mend.js:20 flat12"},
{(const void*)f4562, "stop.js:60 house6"},
{(const void*)w4665, "form3.js:127 function"},
{(const void*)f4698, "form3.js:174 flat12"},
{(const void*)w4705, "form3.js:178 function"},
{(const void*)w4710, "form3.js:190 function"},
{(const void*)w4862, "meet.js:56 function"},
{(const void*)w4884, "meet.js:111 function"},
{(const void*)w4954, "tokyo.js:35 function"},
{(const void*)f4991, "wetland.js:13 W9"},
{(const void*)w5022, "skin.js:17 weld"},
{(const void*)w5126, "solid.js:65 function"},
{(const void*)w5140, "solid.js:72 face7"},
{(const void*)f5162, "solid.js:81 sheetOf3"},
{(const void*)w5194, "solid.js:98 function"},
{(const void*)f5349, "fork.js:16 col"},
{(const void*)w5387, "crash.js:143 function"},
{(const void*)w5403, "order.js:11 function"},
{(const void*)f5454, "rivals.js:45 field4"},
{(const void*)w5478, "board.js:20 function"},
{(const void*)f5565, "builder.js:64 amends"},
{(const void*)f5617, "builder.js:18 worthOf"},
{(const void*)f5657, "builder.js:71 willing"},
{(const void*)f5702, "story.js:549 text2"}, {(const void*)w5702, "story.js:549 text2"},
{(const void*)f5720, "careerroad.js:20 may"}, {(const void*)w5720, "careerroad.js:20 may"},
{(const void*)w5760, "careerroad.js:70 function"},
{(const void*)w5789, "career.js:285 function"},
{(const void*)f5925, "career.js:807 memory"},
{(const void*)w5937, "career.js:849 function"},
{(const void*)w5969, "career.js:911 function"},
{(const void*)w5998, "career.js:937 function"},
{(const void*)w6129, "shopunder.js:28 function"},
{(const void*)w6218, "shopollie.js:144 function"},
{(const void*)w6235, "shopdrive.js:33 function"},
{(const void*)f6242, "shopdrive.js:36 inG"},
{(const void*)w6246, "shopdrive.js:37 function"},
{(const void*)w6313, "shophome.js:64 function"},
{(const void*)w6340, "shophome.js:111 function"},
{(const void*)w6349, "shopshed.js:17 function"},
{(const void*)w6395, "shopshed.js:164 view"},
{(const void*)w6427, "shopshed.js:208 at"},
{(const void*)f6541, "shoppaint.js:40 booth"},
{(const void*)w6571, "shopacts.js:39 function"},
{(const void*)w6613, "shopacts.js:91 function"},
{(const void*)w6684, "shopdeal.js:27 function"},
{(const void*)w6849, "main.js:199 function"},
{(const void*)w6962, "units.js:25 back"},
{(const void*)w7106, "draw.js:293 function"},
{(const void*)w7191, "dials2.js:63 function"},
{(const void*)w7299, "dials2.js:351 function"},
{(const void*)w7469, "dials.js:201 live"},
{(const void*)f7476, "dials.js:217 k"},
{(const void*)f7532, "dials.js:365 D11"},
{(const void*)w7604, "dials.js:445 cell"},
{(const void*)w7705, "clocks.js:71 on"},
{(const void*)w7745, "clocks.js:220 function"},
{(const void*)w7781, "clocks.js:279 write"},
{(const void*)w7841, "report.js:42 function"},
{(const void*)w7880, "noise.js:8 noise2"},
{(const void*)w7947, "shelter.js:17 noon"},
{(const void*)w7964, "paint.js:79 draw"},
{(const void*)w7976, "paint.js:86 draw"},
{(const void*)w8002, "loads.js:22 function"},
{(const void*)f8088, "traffic.js:15 e"},
{(const void*)w8236, "traffic.js:313 nose"},
{(const void*)w8291, "traffic.js:426 nose"},
{(const void*)w8478, "eight.js:123 front"},
{(const void*)w8611, "dusk.js:32 function"},
{(const void*)w8655, "carart.js:1455 function"},
{(const void*)w8674, "carart.js:1494 rubyOf"},
{(const void*)w8680, "carart.js:1495 function"},
{(const void*)w9112, "groupc.js:9 T44"},
{(const void*)w9236, "room.js:28 ring"},
{(const void*)w9268, "room.js:68 function"},
{(const void*)w9280, "young.js:47 door"},
{(const void*)w9322, "icons.js:16 door"},
{(const void*)w9407, "germanykit.js:42 toFro"},
{(const void*)w9425, "form.js:41 fill"},
{(const void*)w9617, "peoples.js:13 pumpsOf"},
{(const void*)w9624, "peoples.js:21 kh"},
{(const void*)w9659, "pumproofs.js:26 kindOf2"},
{(const void*)w9810, "alpsview.js:80 function"},
{(const void*)w9869, "alpsview.js:166 tourers"},
{(const void*)f9927, "germanysights.js:102 pil"},
{(const void*)w10036, "germanyland.js:162 fountain"},
{(const void*)w10061, "germanyregions.js:8 species"},
{(const void*)w10114, "germanylittles.js:71 farmshop"},
{(const void*)w10163, "europe.js:56 species"},
{(const void*)w10208, "groves.js:46 woodAt"},
{(const void*)w10211, "roadside.js:18 railOff"},
{(const void*)w10424, "roadcars.js:23 function"},
{(const void*)w10521, "roadfast.js:77 function"},
{(const void*)w10577, "roadclose.js:36 ahead"},
{(const void*)w10584, "roadclose.js:51 function"},
{(const void*)w10599, "roadclose.js:87 function"},
{(const void*)w10635, "roadroom.js:19 nose"},
{(const void*)w10729, "roadhand.js:199 S_"},
{(const void*)w10808, "traffic.js:80 aside"},
{(const void*)w10840, "traffic.js:158 brink"},
{(const void*)w10879, "roadage.js:53 things"},
{(const void*)w11063, "figure.js:86 low"},
{(const void*)w11065, "figure.js:88 spray"},
{(const void*)w11118, "fauna.js:10 function"},
{(const void*)w11161, "wildkin.js:139 iguana"},
{(const void*)w11179, "nature.js:16 colour"},
{(const void*)w11235, "stationkinds.js:51 passhotel"},
{(const void*)w11261, "stationkinds.js:151 palm"},
{(const void*)w11312, "roadstop.js:140 function"},
{(const void*)w11377, "stationlocal.js:38 function"},
{(const void*)w11468, "stationplays.js:112 function"},
{(const void*)g11486, "stationplays.js:122 function"}, {(const void*)w11486, "stationplays.js:122 function"},
{(const void*)w11688, "stationlife.js:252 stone"},
{(const void*)w11848, "shopthings.js:1 fires"},
{(const void*)w11885, "cloudpaint.js:11 function"},
{(const void*)w11909, "cloudpaint.js:138 arc"},
{(const void*)w11916, "cloudpaint.js:156 wisp"},
{(const void*)f12163, "weatherview.js:89 lay5"},
{(const void*)w12212, "shopthings.js:27 tube"},
{(const void*)w12234, "shopthings.js:54 function"},
{(const void*)w12237, "shopthings.js:59 jack"},
{(const void*)w12240, "shopthings.js:69 engineSize"},
{(const void*)w12250, "shopthings.js:95 compressor"},
{(const void*)w12392, "roaddust.js:6 function"},
{(const void*)w12394, "roaddust.js:6 ease6"},
{(const void*)w12456, "light.js:47 function"},
{(const void*)f12526, "roadview.js:137 at19"},
{(const void*)w12732, "alpsland.js:70 function"},
{(const void*)w12736, "alpsland.js:94 ashore"},
{(const void*)w12909, "nevadaview.js:156 night_"},
{(const void*)w12943, "nevadaview.js:233 function"},
{(const void*)w12951, "nevadaview.js:241 function"},
{(const void*)w13126, "nevadacanyon.js:10 dip"},
{(const void*)w13158, "nevadasights.js:12 rooted"},
{(const void*)w13175, "nevadasights.js:29 function"},
{(const void*)w13197, "nevadasights.js:53 cliffhouse"},
{(const void*)w13257, "nevadasights.js:125 runwayjets"},
{(const void*)w13291, "nevadasights.js:159 function"},
{(const void*)w13375, "nevadalittles.js:100 function"},
{(const void*)w13448, "nevadalittles.js:187 javelinas"},
{(const void*)w13783, "africaview.js:64 waterfall"},
{(const void*)w13829, "stalls.js:18 function"},
{(const void*)w13868, "africamarket.js:21 firewood"},
{(const void*)f13956, "asiaview.js:49 X"},
{(const void*)w14012, "asiaview.js:235 lampRow"},
{(const void*)w14111, "asiaview.js:461 shop"},
{(const void*)w14127, "asiaplaces.js:16 function"},
{(const void*)w14178, "asiaplaces.js:191 function"},
{(const void*)w14213, "asiaplaces.js:233 oxcart"},
{(const void*)w14219, "asiaplaces.js:239 function"},
{(const void*)f14313, "africaplaces.js:180 teeth"},
{(const void*)w14475, "asiabazaar.js:54 kinds"},
{(const void*)w14523, "asia.js:36 without2"},
{(const void*)w14539, "asia.js:89 species"},
{(const void*)w14595, "floridaview.js:132 condo"},
{(const void*)w14699, "floridaview.js:259 boatforsale"},
{(const void*)w14712, "floridaview.js:273 deerherd"},
{(const void*)f14743, "floridaview.js:353 mat5"},
{(const void*)w14746, "floridaplaces.js:7 P04"},
{(const void*)w14750, "floridaplaces.js:9 season2"},
{(const void*)w14884, "floridaplaces.js:245 stiltcabin"},
{(const void*)w14976, "florida.js:33 function"},
{(const void*)w14985, "florida.js:50 species"},
{(const void*)w14995, "florida.js:68 function"},
{(const void*)w15121, "moontown.js:9 charOf"},
{(const void*)w15160, "moontown.js:59 hoop"},
{(const void*)w15174, "moontown.js:73 lamp5"},
{(const void*)w15317, "moonlockview.js:25 function"},
{(const void*)w15607, "japantokyo.js:26 tex"},
{(const void*)w15654, "japantowns.js:12 function"},
{(const void*)w15665, "japansights.js:9 function"},
{(const void*)w15697, "japanplaces.js:37 factoryhall"},
{(const void*)w15766, "japanroad.js:13 posts"},
{(const void*)w15920, "japanview.js:19 road5"},
{(const void*)w16107, "gorge.js:31 grown4"},
{(const void*)f16216, "rails.js:42 rise"},
{(const void*)w16254, "sites.js:7 dim10"},
{(const void*)w16320, "sites.js:102 power"},
{(const void*)w16322, "sites.js:104 ladder"},
{(const void*)w16323, "sites.js:106 horns"},
{(const void*)w16513, "moon.js:26 function"},
{(const void*)w16610, "moon.js:125 dome"},
{(const void*)w16644, "moon.js:150 front"},
{(const void*)w16818, "houses.js:8 function"},
{(const void*)w16855, "lineup.js:34 step"},
{(const void*)w17042, "scene.js:198 function"},
{(const void*)w17161, "scene.js:297 function"},
{(const void*)w17184, "scene.js:327 wooded"},
{(const void*)w17304, "sky.js:44 led"},
{(const void*)w17360, "skin.js:8 round12"},
{(const void*)w17497, "rules.js:45 function"},
{(const void*)w17536, "herd.js:46 A_2"},
{(const void*)f17545, "moonview.js:11 P15"},
{(const void*)f17551, "moonview.js:23 face7"},
{(const void*)w17623, "rubber.js:9 lift"},
{(const void*)w17672, "fall.js:8 function"},
{(const void*)w17693, "rear.js:35 css6"},
{(const void*)w17824, "view.js:195 function"},
{(const void*)f17864, "cab.js:51 out10"}, {(const void*)w17864, "cab.js:51 out10"},
{(const void*)w17872, "cab.js:66 function"},
{(const void*)w17888, "glass.js:13 clear"},
{(const void*)w18002, "scene.js:250 clip"},
{(const void*)w18030, "scene.js:352 getUp"},
{(const void*)w18051, "scene.js:405 function"},
{(const void*)w18082, "scene.js:583 extras"},
{(const void*)w18166, "ride.js:5 warm14"},
{(const void*)w18260, "carbook.js:14 len2"},
{(const void*)w18274, "order.js:7 headOf2"},
{(const void*)w18400, "link.js:18 say"},
{(const void*)w18429, "wheel.js:9 clamp27"},
{(const void*)w18631, "crowd.js:241 function"},
{(const void*)w18650, "crowd.js:264 function"},
{(const void*)w18692, "surroundlife.js:24 function"},
{(const void*)w18752, "surroundlife.js:87 function"},
{(const void*)w18779, "surroundlife.js:115 function"},
{(const void*)w18795, "surroundlife.js:132 function"},
{(const void*)w18898, "surroundlife.js:212 function"},
{(const void*)w18933, "surround.js:66 function"},
{(const void*)w19023, "surround.js:161 function"},
{(const void*)w19034, "surround.js:164 function"},
{(const void*)w19073, "surround.js:221 join"},
{(const void*)w19125, "station.js:9 db2"},
{(const void*)w19162, "station.js:100 function"},
{(const void*)w19206, "station.js:172 toEar"},
{(const void*)w19376, "announcer.js:128 function"},
{(const void*)f19410, "stage.js:83 foot8"}, {(const void*)w19410, "stage.js:83 foot8"},
{(const void*)w19465, "venue.js:43 dirt"},
{(const void*)w19553, "venue.js:161 function"},
{(const void*)w19591, "board.js:39 to2"},
{(const void*)w19630, "roaddock.js:33 function"},
{(const void*)w19826, "tour.js:146 note2"},
{(const void*)w19831, "tour.js:162 arrow"},
{(const void*)f19887, "tour.js:293 cell3"},
{(const void*)w19893, "tour.js:299 function"},
{(const void*)w19929, "jpg.js:28 more"},
{(const void*)w19986, "hello.js:59 fit"},
{(const void*)w20009, "pad.js:31 constructor"},
{(const void*)w20075, "others.js:37 behind"},
{(const void*)w20081, "fed.js:18 constructor"},
{(const void*)w20082, "fed.js:22 rpm"},
{(const void*)w20104, "heat.js:39 function"},
{(const void*)w20139, "builder.js:10 function"},
{(const void*)w20151, "story.js:37 ask"},
{(const void*)w20157, "story.js:46 lines"},
{(const void*)w20212, "story.js:149 act"},
{(const void*)w20280, "story.js:272 none"},
{(const void*)w20330, "story.js:353 tease"},
{(const void*)w20388, "story.js:445 with"},
{(const void*)w20529, "career.js:247 function"},
{(const void*)w20618, "career.js:484 function"},
{(const void*)w20790, "career.js:633 buyback"},
{(const void*)w20902, "career.js:974 function"},
{(const void*)w21062, "careerrun.js:36 function"},
{(const void*)w21085, "careerrun.js:90 count"},
{(const void*)w21093, "careerrun.js:99 function"},
{(const void*)w21259, "shopollie.js:1 extras"},
{(const void*)w21291, "shopollie.js:5 on5"},
{(const void*)w21336, "shopollie.js:102 function"},
{(const void*)w21420, "shopollie.js:183 function"},
{(const void*)w21430, "shopollie.js:186 at"},
{(const void*)w21472, "shopdrive.js:1 LIVE"},
{(const void*)w21523, "shopdrive.js:70 things18"},
{(const void*)w21596, "shophome.js:97 function"},
{(const void*)w21642, "shophome.js:137 function"},
{(const void*)w21689, "shopshed.js:52 function"},
{(const void*)w21727, "shopshed.js:94 function"},
{(const void*)w21781, "shopshed.js:178 function"},
{(const void*)w21838, "shoplife.js:20 at"},
{(const void*)w21853, "shoplife.js:23 function"},
{(const void*)w21917, "shoplife.js:43 function"},
{(const void*)w22015, "shopsound.js:33 function"},
{(const void*)w22025, "shopsound.js:46 function"},
{(const void*)w22085, "shop.js:61 function"},
{(const void*)w22094, "shop.js:72 touch3"},
{(const void*)w22172, "shopview.js:35 function"},
{(const void*)w22196, "shopdeal.js:19 floor8"},
{(const void*)w22204, "shopdeal.js:42 back"},
{(const void*)w22271, "shopbig.js:65 play"},
{(const void*)w22306, "firstplaces.js:7 st3"},
{(const void*)w22337, "firstplaces.js:61 box"},
{(const void*)w22339, "firstplaces.js:62 base"},
{(const void*)w22384, "firstplaces.js:126 function"},
{(const void*)f22390, "firstplaces.js:144 shop2"},
{(const void*)w22426, "firstevening.js:47 wake"},
{(const void*)w22570, "tin.js:99 function"},
{(const void*)w22610, "lastweek.js:55 function"},
{(const void*)w22844, "weekcard.js:193 function"},
{(const void*)w23019, "storyart.js:122 over"},
{(const void*)w23060, "storyart.js:141 dusk"},
{(const void*)w23100, "storyart.js:169 MUG"},
{(const void*)w23394, "roadcards.js:45 nevada"},
{(const void*)w23421, "roadcards.js:61 back"},
{(const void*)w23477, "roadcards.js:103 function"},
{(const void*)w23479, "roadcards.js:105 back"},
{(const void*)w23484, "roadcards.js:111 put"},
{(const void*)w23509, "careerview.js:65 bars6"},
{(const void*)w23557, "careerview.js:126 began"},
{(const void*)f23581, "careerview.js:152 lo"},
{(const void*)w23805, "main.js:221 over24"},
{(const void*)w23862, "main.js:285 cycWipe"},
{(const void*)w23867, "main.js:287 lampUp"},
{(const void*)w23946, "main.js:352 function"},
{(const void*)w23991, "main.js:401 function"},
{(const void*)w24020, "main.js:427 function"},
{(const void*)w24085, "main.js:474 rules"},
{(const void*)w24091, "main.js:474 sound"},
{(const void*)w24261, "main.js:632 on"},
{(const void*)w24268, "main.js:633 seen"},
{(const void*)w24270, "main.js:634 function"},
{(const void*)w24322, "main.js:684 idleRev"},
{(const void*)w24348, "main.js:826 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
